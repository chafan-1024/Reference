
#include "CanTp.h"
#include "CanTp_Cbk.h"
#include "CanTp_Prv.h"


boolean ProcessRxFirstFrame = FALSE;

extern uint8 Busoff_Can_CanTp_Status;

#define CANTP_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "CanTp_MemMap.h"
CanTp_ChannelType CanTp_Channel[CANTP_MAX_CHANNEL_SIZE];
CanTp_ChannelIdType CanTp_TxConfirmationChannel[CANTP_MAX_NO_OF_TX_NPDU];
#if(CANTP_TX_BURST_MODE == CANTP_ON)
CanTp_QType CanTp_BurstQ;
#endif
#if(CANTP_CHANGE_PARAMETER_API == STD_ON)
CanTp_ParamPairType CanTp_ParamPair[CANTP_MAX_RX_CONNECTION_SIZE];                 /* Parameter pair is STMin and BS */
#endif
#if(CANTP_CYCLE_COUNTER == CANTP_ON)
volatile CanTp_TickType CanTp_MainFunctionTicks;
#endif
const CanTp_ConfigType *CanTp_CfgPtr;
#define CANTP_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "CanTp_MemMap.h"

#define CANTP_START_SEC_VAR_CLEARED_8
#include "CanTp_MemMap.h"
uint8 CanTp_SubState[CANTP_MAX_CHANNEL_SIZE];
#define CANTP_STOP_SEC_VAR_CLEARED_8
#include "CanTp_MemMap.h"

#define CANTP_START_SEC_CONST_8
#include "CanTp_MemMap.h"
const uint8 CanTp_State[CANTP_NUMBER_OF_SUBSTATES] = {0, 1, 1, 1, 1, 2, 2, 2, 2};   /* Channel SubState-State Mapping */
const uint8 CanTp_AddressSize[CANTP_ADDRESS_ARRAY_SIZE] = {0, 1, 1, 1, 0};          /* STANDARD-EXTENDED-MIXED */
const uint8 CanTp_PciFrameType[CANTP_PCI_ARRAY_SIZE] = {0, 0, 1, 1, 2, 3};          /* PCI Frame Type Mapping */
const uint8 CanTp_PciSize[CANTP_PCI_ARRAY_SIZE] = {1, 2, 2, 6, 1, 3};               /* PCI Size Mapping */
#if(CANTP_CANFD_SUPPORT == CANTP_ON)
const uint8 CanTp_CanDlTable[CANTP_CANDL_ARRAY_SIZE] =
{
	0x08,
	0x08,0x08,0x08,0x08,0x08,0x08,0x08,0x08,0x0c,0x0c,0x0c,0x0c,0x10,0x10,0x10,0x10,
	0x14,0x14,0x14,0x14,0x18,0x18,0x18,0x18,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,
	0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,0x30,
	0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40,0x40
}; /* CANFD Data Length Mapping table */
#endif
#define CANTP_STOP_SEC_CONST_8
#include "CanTp_MemMap.h"

#define CANTP_START_SEC_CODE
#include "CanTp_MemMap.h"

/*****************************************KXX****************************/
/***********************************************************************************************************************
 Function name    : CanTp_GetElapsedValue
 Syntax           : CanTp_GetElapsedValue(&Value, &ElapsedValue)
 Description      : Library function to emulate GetElapsedValue Api of Os.
 Parameter        : CanTp_TickType*, CanTp_TickType*
 Return value     : None
***********************************************************************************************************************/
void CanTp_GetElapsedValue(CanTp_TickType *Value, CanTp_TickType *ElapsedValue)
{
    CanTp_TickType ValueIn = *Value;

    *Value = CanTp_MainFunctionTicks;

    *ElapsedValue = *Value - ValueIn;  /* As both are positive, wrap-around case will be taken care automatically. */

}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetBit
 Syntax           : CanTp_Prv_GetBit(Value, Mask)
 Description      : Library function check whether particular Value bit pattern is same as to Mask.
 Parameter        : uint8, uint8
 Return value     : None
***********************************************************************************************************************/
 boolean CanTp_Prv_GetBit(uint8 Value, uint8 Mask)
{
    return ((Value & Mask) == Mask) ? TRUE : FALSE;
}

/***********************************************************************************************************************
 Function name    : CanTp_IncrementCounter
 Syntax           : CanTp_IncrementCounter()
 Description      : Library function to increment MainFunction ticks in case Cyclic timer is used.
 Parameter        : None
 Return value     : None
***********************************************************************************************************************/
 void CanTp_IncrementCounter(void)
{
    #if(CANTP_CYCLE_COUNTER == CANTP_ON)
    CanTp_MainFunctionTicks += 1;
    #endif
}


/***********************************************************************************************************************
 Function name    : CanTp_Prv_ArrayInit
 Syntax           : CanTp_Prv_ArrayInit(&Array[0], Length, Item)
 Description      : Library function to initilize array.
 Parameter        : uint8*, uint32, uint8
 Return value     : None
***********************************************************************************************************************/
 void CanTp_Prv_ArrayInit(uint8 *ArrayPtr, uint32 Length, uint8 Item)
{
    uint32 i;

    for(i = 0; i < Length; i++)
    {
        ArrayPtr[i] = Item;
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_IsNoDevError
 Syntax           : CanTp_Prv_IsNoDevError(id, TotalIds, ApiId, CanTpEInvalidId)
 Description      : Library function to check InitState and Invalid Id passed in CanTp Api by CanIf/PduR.
 Parameter        : uint32, uint32, uint8, uint8
 Return value     : boolean
***********************************************************************************************************************/
 boolean CanTp_Prv_IsNoDevError(uint32 id, uint8 ApiId, uint8 CanTpEInvalidId)
{
    uint8 ErrorId;
    uint32 TotalIds = 0;
    boolean Status = TRUE;

    if(CanTp_MainState != CANTP_ON)
    {   /* TRACE[SWS_CanTp_00031] */
        ErrorId = CANTP_E_UNINIT;
    }
    else
    {
        switch(ApiId)
        {
            case CANTP_CHANGEPARAMETER:
			case CANTP_READPARAMETER:
            case CANTP_CANCELRECEIVE:
                TotalIds = CanTp_CfgPtr->NumberOfRxSdus;
                break;
            case CANTP_TRANSMIT:
            case CANTP_CANCELTRANSMIT:
                TotalIds = CanTp_CfgPtr->NumberOfTxSdus; /* TRACE[SWS_CanTp_00254] */
                break;
			case CANTP_TXCONFIRMATION:
			case CANTP_TRIGGERTRANSMIT:
                TotalIds = CanTp_CfgPtr->NumberOfTxPdus;
				break;
			case CANTP_RXINDICATION:
                TotalIds = CanTp_CfgPtr->NumberOfRxPdus;
				break;
            default:    /* Wrong API ID */
                break;
        }

        if(id >= TotalIds)
        {
            ErrorId = CanTpEInvalidId;
        }
        else
        {
            ErrorId = CANTP_NO_ERROR;
        }
    }

    if(ErrorId != CANTP_NO_ERROR)
    {
        CanTp_Prv_ReportError(ApiId, ErrorId);
        Status = FALSE;
    }

    return Status;
}

#if(CANTP_CHANGE_PARAMETER_API == STD_ON)
/***********************************************************************************************************************
 Function name    : CanTp_Prv_IsChangeParameterOk
 Syntax           : CanTp_Prv_IsChangeParameterOk(parameter, value)
 Description      : Function to do parameter check in CanTp_ChangeParameter Api.
 Parameter        : TPParameterType, uint16
 Return value     : boolean
***********************************************************************************************************************/
 boolean CanTp_Prv_IsChangeParameterOk(TPParameterType parameter, uint16 value)
{
    uint8 ErrorId;
    boolean Status = TRUE;

    if((parameter != TP_BS) && (parameter != TP_STMIN))
    {
        ErrorId = CANTP_E_PARAM_ID;
    } /* MILLISEC_MAX_RANGE=0x7F , MICROSEC_MIN_RANGE = F1, MICROSEC_MAX_RANGE = F9 */
    else if((parameter == TP_STMIN) && (!(( value <= CANTP_MILLISEC_MAX_RANGE) || ((value >= CANTP_MICROSEC_MIN_RANGE)
            && ( value <= CANTP_MICROSEC_MAX_RANGE)))))
    {
        ErrorId = CANTP_E_PARAM_CONFIG;
    }
    else if((parameter == TP_BS) && (value > CANTP_MAX_BS_VALUE))  /*MAX_BS_VALUE = 0xFF*/
    {
        ErrorId = CANTP_E_PARAM_CONFIG;
    }
    else
    {
        ErrorId = CANTP_NO_ERROR;
    }

    if(ErrorId != CANTP_NO_ERROR)
    {
        CanTp_Prv_ReportRunTimeError(CANTP_CHANGEPARAMETER, ErrorId); /* TRACE[SWS_CanTp_00305] */
        Status = FALSE;
    }

    return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_RxParamInit
 Syntax           : CanTp_Prv_RxParamInit()
 Description      : Initialize STMin and BS for all the RX connections from configuration.
 Parameter        : None
 Return value     : None
***********************************************************************************************************************/
 void CanTp_Prv_RxParamInit(void)
{
    CanTp_SduIdType SduId;

    for(SduId = 0; SduId < CanTp_CfgPtr->NumberOfRxSdus; SduId++)
    {
        CanTp_ParamPair[SduId].Param[0] = CanTp_Prv_GetRxCfgParam(SduId, 0);
        CanTp_ParamPair[SduId].Param[1] = CanTp_Prv_GetRxCfgParam(SduId, 1);
    }
}
#endif

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetTxBlockCfs
 Syntax           : CanTp_Prv_GetTxBlockCfs(ChannelId)
 Description      : Initialize Total number of Consecutive Frames in a Block for Tx Connection.
 Parameter        : CanTp_ChannelIdType
 Return value     : PduLengthType
***********************************************************************************************************************/
 PduLengthType CanTp_Prv_GetTxBlockCfs(CanTp_ChannelIdType ChannelId)
{
    uint8 PayLoadLength;
	const CanTp_TxSduType *Connection = CanTp_CfgPtr->TxSdu + CanTp_Channel[ChannelId].ActiveSduId;
    uint8 TX_DL = CanTp_Prv_GetTxDl(Connection);
    uint8 AddressSize = CanTp_AddressSize[Connection->AddressFormatId];
    PduLengthType SduLength = CanTp_Channel[ChannelId].SduLengthRemaining;

    PayLoadLength = TX_DL - CANTP_CF_PCISIZE - AddressSize;
    return ((SduLength % PayLoadLength) == 0u) ? (SduLength / PayLoadLength) : ((SduLength / PayLoadLength) + 1u);
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetRxBlockCfs
 Syntax           : CanTp_Prv_GetRxBlockCfs(ChannelId)
 Description      : Initialize Total number of Consecutive Frames in a Block for Rx Connection.
 Parameter        : CanTp_ChannelIdType
 Return value     : PduLengthType
***********************************************************************************************************************/
 PduLengthType CanTp_Prv_GetRxBlockCfs(CanTp_ChannelIdType ChannelId)
{
    uint8 PayLoadLength;
	const CanTp_RxSduType *Connection = CanTp_CfgPtr->RxSdu + CanTp_Channel[ChannelId].ActiveSduId;
    uint8 RX_DL = CanTp_Prv_GetRxDl(ChannelId);
    uint8 AddressSize = CanTp_AddressSize[Connection->AddressFormatId];
    PduLengthType SduLength = CanTp_Channel[ChannelId].SduLengthRemaining;

    PayLoadLength = RX_DL - CANTP_CF_PCISIZE - AddressSize;
    return ((SduLength % PayLoadLength) == 0u) ? (SduLength / PayLoadLength) : ((SduLength / PayLoadLength) + 1u);
}

#if(CANTP_TX_BURST_MODE == CANTP_ON)
/***********************************************************************************************************************
 Function name    : CanTp_Prv_QInit
 Syntax           : CanTp_Prv_QInit()
 Description      : Initialize Burst Queue by making its Head and Tail equal.
 Parameter        : None
 Return value     : None
***********************************************************************************************************************/
 #if 0
 void CanTp_Prv_QInit(void)
{
    CanTp_BurstQ.Tail_u8 = 0;
    CanTp_BurstQ.Head_u8 = 0;
}
#endif
/***********************************************************************************************************************
 Function name    : CanTp_Prv_PutInQ
 Syntax           : CanTp_Prv_PutInQ(ChannelId)
 Description      : This function puts in queue the ChannelId later to be retrieved.
 Parameter        : CanTp_ChannelIdType
 Return value     : Std_ReturnType
***********************************************************************************************************************/
 Std_ReturnType CanTp_Prv_PutInQ(CanTp_ChannelIdType ChannelId)
{
    Std_ReturnType Status = E_NOT_OK;

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

    if((CanTp_BurstQ.Tail_u8 - CanTp_BurstQ.Head_u8) != CANTP_BURST_QUEUE_SIZE) /* only put into Q if it is not full */
    {
        Status = E_OK;
        CanTp_BurstQ.Tail_u8++;
        CanTp_BurstQ.Queue[CanTp_BurstQ.Tail_u8 % CANTP_BURST_QUEUE_SIZE] = ChannelId;
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();

    return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetFromQ
 Syntax           : CanTp_Prv_GetFromQ(ChannelId)
 Description      : This function gets the ChannelId from queue which was entered by CanTp_Prv_PutInQ.
 Parameter        : CanTp_ChannelIdType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
 Std_ReturnType CanTp_Prv_GetFromQ(CanTp_ChannelIdType *ChannelId)
{
    Std_ReturnType Status = E_NOT_OK;

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

    if((CanTp_BurstQ.Tail_u8 - CanTp_BurstQ.Head_u8) != 0) /* only take from Q if it is not empty */
    {
        Status = E_OK;
        CanTp_BurstQ.Head_u8++;
        *ChannelId = CanTp_BurstQ.Queue[CanTp_BurstQ.Head_u8 % CANTP_BURST_QUEUE_SIZE];
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();

    return Status;
}
#endif

/***********************************************************************************************************************
 Function name    : CanTp_Prv_TxPciInit
 Syntax           : CanTp_Prv_TxPciInit(PciId, CanTpTxSduId, CanTpTxInfoPtr)
 Description      : This function initializes the Protocol Control Information type. To be called in CanTp_Transmit Api.
 Parameter        : uint8*, PduIdType, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
 void CanTp_Prv_TxPciInit(uint8 *PciId, PduIdType CanTpTxSduId, const PduInfoType *CanTpTxInfoPtr)
{
    const CanTp_TxSduType *Connection = CanTp_CfgPtr->TxSdu + CanTpTxSduId;
    uint8 AddressLength;
    #if(CANTP_CANFD_SUPPORT == CANTP_ON)
    uint8 TX_DL = CanTp_Prv_GetTxDl(Connection);
    #endif

    AddressLength = CanTp_AddressSize[Connection->AddressFormatId];

    if((CanTpTxInfoPtr->SduLength + AddressLength + 1u) <= CANTP_DEFAULT_CAN_DL)
    {
        *PciId = CANTP_NPCI_SFCAN;
    }
    #if(CANTP_CANFD_SUPPORT == CANTP_ON)
    else if((TX_DL > CANTP_DEFAULT_CAN_DL) && ((CanTpTxInfoPtr->SduLength + AddressLength + 2u) <= TX_DL))
    {
        *PciId = CANTP_NPCI_SFCANFD;
    }
    else if((TX_DL > CANTP_DEFAULT_CAN_DL) && (CanTpTxInfoPtr->SduLength > CANTP_MAXFFDL))
    {
        *PciId = CANTP_NPCI_FFCANFD;
    }
    #endif
    else
    {
        *PciId = CANTP_NPCI_FFCAN;
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_CanIfTransmit
 Syntax           : CanTp_Prv_CanIfTransmit(&Context, &CanIfTxInfo)
 Description      : This is a wrapper function to CanIf_Transmit. It also abstracts negative reporting to PduR/DET and
                    provides internal stack buffer in case Trigger Transmit feature is disabled.
 Parameter        : const CanTp_TxContextType*, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
 void CanTp_Prv_CanIfTransmit(const CanTp_TxContextType *Context, const PduInfoType *CanIfTxInfoPtr)
{
    Std_ReturnType Result = E_NOT_OK;
    PduInfoType CanIfTxInfo;
    uint8 SduBuffer[CANTP_MAX_NPDU_LENGTH];

    CanIfTxInfo.SduLength = CanIfTxInfoPtr->SduLength;
    #if(CANTP_TRIGGER_TRANSMIT_API == CANTP_ON)
    if(CanTp_Prv_GetBit(Context->BitFields, CANTP_TRIGGER_TRANSMIT_ON))
    {
        CanIfTxInfo.SduDataPtr = CanIfTxInfoPtr->SduDataPtr;
        Result = E_OK;
    }
    else
    #endif
    {
        CanIfTxInfo.SduDataPtr = SduBuffer;
        Result = (CanTp_Prv_CreateFrame(Context->ChannelId, &CanIfTxInfo) == E_OK) ? E_OK : Result;
    }

    if(Result == E_OK)
    {
        uint8 SduData;
        SduData = (CanIfTxInfo.SduDataPtr[0]);
        if(SduData == 0x30)
        {
            CanTp_TxConfirmationChannel[Context->TxConfirmationId + 1] = Context->ChannelId; /* TRACE[SWS_CanTp_00248] */
        }
        else
        {
            CanTp_TxConfirmationChannel[Context->TxConfirmationId] = Context->ChannelId; /* TRACE[SWS_CanTp_00248] */
        }
        
        if(CanIf_Transmit(Context->PduId, &CanIfTxInfo) != E_OK)
        {   /*TRACE[SWS_CanTp_00342][SWS_CanTp_00343]CanTp shall terminate connection if E_NOT_OK */
            CanTp_Prv_PduRConfirmation(Context->PduRApiId, Context->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_COM);
            CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
            CanTp_TxConfirmationChannel[Context->TxConfirmationId] = CANTP_INVALID_CHANNEL;
        }

    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_FcTransmit
 Syntax           : CanTp_Prv_FcTransmit(&Context, &CanIfTxInfo, IsFcTransmitReady, Value)
 Description      : This is a wrapper function to FC Transmission. It abstracts the case of FC deactivation by moving
                    state to next level.
 Parameter        : const CanTp_TxContextType*, const PduInfoType*, boolean, CanTp_TickType
 Return value     : None
***********************************************************************************************************************/
 void CanTp_Prv_FcTransmit(const CanTp_TxContextType *Context, const PduInfoType* CanIfTxInfoPtr,
                                       boolean IsFcTransmitReady, CanTp_TickType Value)
{
    if(IsFcTransmitReady && (CanTp_SubState[Context->ChannelId] == CANTP_RX_SEND_FC))
    {   /* TRACE[SWS_CanTp_00341]If N_Br timer expires then reload the N_Br timer. */
        CanTp_Channel[Context->ChannelId].InitialTicks = Value;
        CanTp_Channel[Context->ChannelId].PciId = CANTP_NPCI_FC;
        CanTp_SubState[Context->ChannelId] = CANTP_RX_WAIT_FOR_FCTRANSMIT_CONFIRMATION;

        #if(CANTP_FC_DISABLE_SUPPORT == CANTP_ON)
        if(CanTp_Prv_GetBit(CanTp_Prv_GetRxActiveBits(Context->ChannelId), CANTP_FC_DISABLED))
        {
            if((CanTp_Channel[Context->ChannelId].FlowStatus != CANTP_FC_OVERFLOW) &&
               (CanTp_Channel[Context->ChannelId].SduLengthRemaining <= Context->RemBufSize))
            {
                CanTp_Channel[Context->ChannelId].BlockCfsRemaining = CanTp_Prv_GetRxBlockCfs(Context->ChannelId);
                CanTp_Channel[Context->ChannelId].STminTicks = CANTP_DEFAULT_STMIN_TICKS;
                CanTp_SubState[Context->ChannelId] = CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME;
            }
            else
            {
                CanTp_Prv_PduRConfirmation(Context->PduRApiId, Context->PduRPduHandleId, E_NOT_OK);
                CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
            }
        }
        else
        #endif
        {
            CanTp_Prv_CanIfTransmit(Context, CanIfTxInfoPtr);
        }
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetFcActiveChannel
 Syntax           : CanTp_Prv_GetFcActiveChannel(&Context)
 Description      : This function sets the context by extracting the relavant Channel attribute for RxConnection.
 Parameter        : CanTp_RxContextType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
 Std_ReturnType CanTp_Prv_GetFcActiveChannel(CanTp_RxContextType *Context)
{
    Std_ReturnType Status = E_NOT_OK;
    const CanTp_TxSduType *TxConnection;

    if(Context->SduId < CanTp_CfgPtr->NumberOfTxSdus)
    {
        TxConnection = CanTp_CfgPtr->TxSdu + Context->SduId;

        if(CanTp_SubState[TxConnection->ChannelId] == CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME)
        {  /* Context->ChannelId is to correspond to the intended Channel */
            Context->ChannelId = TxConnection->ChannelId;
            Status = E_OK;
        }
    }

    #if(CANTP_LEGACY_SHARED_FC_SUPPORT == STD_ON)
    if(Status == E_NOT_OK)
    {  /* This is for UDS-OBD shared FC case */
        uint8 i;
        CanTp_ChannelIdType ChannelId;
        CanTp_SduIdType SduId;
        const CanTp_SharedFcType *SharedFc = CanTp_CfgPtr->SharedFc;

        for(i = 0; i < CanTp_CfgPtr->NumberOfSharedFc; i++)
        {
            if((SharedFc[i].RxFcPduId == Context->PduId) && (SharedFc[i].TxSduId != Context->SduId))
            {
                ChannelId = CanTp_Prv_GetTxChannelId(SharedFc[i].TxSduId);
                /* Channel objects access outside lock is certified in State check inside CanTp_Prv_ProcessFrame() */
                SduId = CanTp_Channel[ChannelId].ActiveSduId;
                if((CanTp_SubState[ChannelId] == CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME) && (SharedFc[i].TxSduId == SduId))
                { /* Context->ChannelId is to correspond to the intended Channel */
                    Context->ChannelId = ChannelId;
                    Context->SduId = SduId;
                    Status = E_OK;
                    break;
                }
            }
        }

    }
    #endif

    return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetRxContext
 Syntax           : CanTp_Prv_GetRxContext(&Context, &PduInfo)
 Description      : This function sets the context by extracting the relavant attributes for RxConnection.
 Parameter        : CanTp_RxContextType*, const PduInfoType*
 Return value     : uint8
***********************************************************************************************************************/
 uint8 CanTp_Prv_GetRxContext(CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
    uint8 ErrorId = CANTP_E_PARAM_CONFIG;
    CanTp_SduIdType TxSduId;
    CanTp_SduIdType RxSduId;
    uint8 FrameType;
    uint8 *SduDataPtr;
	const CanTp_TxSduType *TxConnection;
	const CanTp_RxSduType *RxConnection;
    const CanTp_RxPduType *RxPdu = CanTp_CfgPtr->RxPdu + Context->PduId;

    if(PduInfoPtr->SduDataPtr == NULL_PTR)
    {
        ErrorId = CANTP_E_PARAM_POINTER;
    }
    else
    {
        SduDataPtr = PduInfoPtr->SduDataPtr;
        Context->Address = 0;
        RxSduId = RxPdu->RxSduId;
        TxSduId = RxPdu->TxSduId;

        if(RxPdu->GetSduPair != NULL_PTR)
        {  /* Check if Address Format is EXTENDED. if so then FrameType is not at 0th byte */
            Context->Address = *SduDataPtr;
            SduDataPtr++;
            RxPdu->GetSduPair(&TxSduId, &RxSduId, Context->Address); /* TRACE[SWS_CanTp_00284][SWS_CanTp_00095] */
        }

        FrameType = *SduDataPtr >> CANTP_FRAMETYPE_OFFSET;

        if(FrameType < CANTP_NUMBER_OF_FRAME_TYPES)
        {
            Context->FrameType = FrameType;

            if(FrameType == CANTP_FLOWCONTROL_FRAME)
            {
                Context->SduId = TxSduId;
                if(CanTp_Prv_GetFcActiveChannel(Context) == E_OK)
                {
                    TxConnection = CanTp_CfgPtr->TxSdu + Context->SduId;
                    Context->PduRPduHandleId = TxConnection->PduRPduHandleId;
                    Context->AddressSize = CanTp_AddressSize[TxConnection->AddressFormatId];
                    Context->IsPaddingOn = CanTp_Prv_GetBit(TxConnection->BitFields, CANTP_PADDINGON);
                    
                    //ErrorId = CANTP_NO_ERROR;
                    RxConnection = CanTp_CfgPtr->RxSdu + RxSduId;
                    Context->IsFunctional = CanTp_Prv_GetBit(RxConnection->BitFields, CANTP_FUNCTIONAL);
                    ErrorId = ((Context->IsFunctional) && (FrameType != CANTP_SINGLE_FRAME)) ?
                        CANTP_E_INVALID_TATYPE : CANTP_NO_ERROR; /* TRACE[SWS_CanTp_00093] */
                }
            }
            else
            {
                Context->SduId = RxSduId;
                if(Context->SduId < CanTp_CfgPtr->NumberOfRxSdus)
                {
                    RxConnection = CanTp_CfgPtr->RxSdu + RxSduId;
                    Context->ChannelId = RxConnection->ChannelId;
                    Context->PduRPduHandleId = RxConnection->PduRPduHandleId;
                    Context->AddressSize = CanTp_AddressSize[RxConnection->AddressFormatId];
                    Context->IsPaddingOn = CanTp_Prv_GetBit(RxConnection->BitFields, CANTP_PADDINGON);
                    Context->IsFdEnabled = CanTp_Prv_GetBit(RxConnection->BitFields, CANTP_FD_ENABLED);
                    Context->IsFunctional = CanTp_Prv_GetBit(RxConnection->BitFields, CANTP_FUNCTIONAL);
                    //Context->IsFunctional = FALSE; //add by kxx
                    ErrorId = ((Context->IsFunctional) && (FrameType != CANTP_SINGLE_FRAME)) ?
                            CANTP_E_INVALID_TATYPE : CANTP_NO_ERROR; /* TRACE[SWS_CanTp_00093] */
                }
            }
        }
    }

    return ErrorId;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_RxSduLengthCheck
 Syntax           : CanTp_Prv_RxSduLengthCheck(&Context, &PduInfo)
 Description      : Function to process SduLength check as per ISO_15765-2_2016-04.
                    Figure 9 - State flow - Verifying received CAN frames.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
 Std_ReturnType CanTp_Prv_RxSduLengthCheck(CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
    uint8 CAN_DL = CANTP_INVALID_DL;
    uint8 PciLowerNibble;
    uint8 *Data;
    uint8 DataOffset = 0;
    uint8 SF_DL = 0;                     /* Will be used only in case of SF */
    uint32 FF_DL = 0;                    /* Will be used only in case of FF */
    PduLengthType FF_DLmin;
    PduLengthType FfDlValue12bit;
	uint8 MaxCfSduLength;
	PduLengthType SduLengthRemaining;
	uint8 RX_DL;

	Data = PduInfoPtr->SduDataPtr + Context->AddressSize;
	PciLowerNibble = Data[0] & CANTP_LOWERNIBBLE_MASK;

	switch(Context->FrameType)
	{
		case CANTP_SINGLE_FRAME:
			if(PduInfoPtr->SduLength <= CANTP_DEFAULT_CAN_DL)
			{
				DataOffset = Context->AddressSize + CanTp_PciSize[CANTP_NPCI_SFCAN];
				SF_DL = PciLowerNibble;

				if((PciLowerNibble != 0u) && ((PciLowerNibble <= (CANTP_DEFAULT_CAN_DL - DataOffset))))
				{
					CAN_DL = ((Context->IsPaddingOn)) ? CANTP_DEFAULT_CAN_DL : (DataOffset + (uint8)PciLowerNibble);
				}
			}
			else
			{
                #if(CANTP_CANFD_SUPPORT == CANTP_ON)
				DataOffset = Context->AddressSize + CanTp_PciSize[CANTP_NPCI_SFCANFD];
				SF_DL = Data[1];

				if((PciLowerNibble == 0u) &&
				   (SF_DL > (7u - Context->AddressSize)) &&
				   (SF_DL <=  (PduInfoPtr->SduLength - DataOffset)) &&
				   ((Context->AddressSize + 2u + SF_DL) <= CANTP_MAX_NPDU_LENGTH))
				{   /* TRACE[SWS_CanTp_00344] */
					CAN_DL = ((Context->IsPaddingOn)) ? CanTp_Prv_GetCanDl(DataOffset + SF_DL) : (DataOffset + SF_DL);
				}
                #endif
			}
			break;

		case CANTP_FIRST_FRAME:/* To satisfy "Table 14-FF_DLmin" of ISO_15765-2 */
			CAN_DL = (uint8)(PduInfoPtr->SduLength);
			RX_DL = CanTp_Prv_IsRxDlInValid(CAN_DL) ? CANTP_INVALID_DL : CAN_DL; /* TRACE[SWS_CanTp_00350] */
			/* All 4 cases of "Table 14-FF_DLmin" of ISO_15765-2"Table 14-FF_DLmin" of ISO_15765-2  */
			FF_DLmin = RX_DL - Context->AddressSize - ((CAN_DL > CANTP_DEFAULT_CAN_DL) ? 1u : 0u);

			FfDlValue12bit = ((Data[0] & CANTP_LOWERNIBBLE_MASK) * 0x100u) + Data[1];

            if(FfDlValue12bit == 0u)
            {
                FF_DL = (Data[2] * 0x1000000u) + (Data[3] * 0x10000u) + (Data[4] * 0x100u) + Data[5];
                DataOffset = Context->AddressSize + CanTp_PciSize[CANTP_NPCI_FFCANFD];
                RX_DL = ((FF_DL > CANTP_MAXFDFFDL) || (FF_DL <= CANTP_MAXFFDL)) ? CANTP_INVALID_DL : RX_DL;
            }
            else
            {
                FF_DL = FfDlValue12bit;
                DataOffset = Context->AddressSize + CanTp_PciSize[CANTP_NPCI_FFCAN];
            }

			/* To satisfy "Table 14-FF_DLmin" of ISO_15765-2 and Physical Addressing need for Segmented Transfer */
			RX_DL = ((Context->IsFunctional) || (FF_DL < FF_DLmin)) ? CANTP_INVALID_DL : RX_DL;
			CAN_DL = RX_DL;
			break;

		case CANTP_CONSECUTIVE_FRAME:
			SduLengthRemaining = CanTp_Channel[Context->ChannelId].SduLengthRemaining;
			Context->SN = PciLowerNibble;
			RX_DL = CanTp_Prv_GetRxDl(Context->ChannelId);
			DataOffset = Context->AddressSize + CANTP_CF_PCISIZE;
			MaxCfSduLength = RX_DL - DataOffset;
			CAN_DL = (SduLengthRemaining < MaxCfSduLength) ? (uint8)(SduLengthRemaining + DataOffset) : RX_DL;
			CAN_DL = (Context->IsPaddingOn) ? CanTp_Prv_GetCanDl(CAN_DL) : CAN_DL;
			break;

		case CANTP_FLOWCONTROL_FRAME:
			Context->FlowStatus = PciLowerNibble;
            DataOffset = Context->AddressSize + 1; /* Offset for STMin/BS or for CF Data in CanTp_Prv_SetTxBlockInfo */
			CAN_DL = (Context->IsPaddingOn) ? CANTP_DEFAULT_CAN_DL : (CANTP_FC_PCISIZE  + Context->AddressSize);
			break;

		default:    /* Wrong Frame Type */
			break;
	}

	Context->CAN_DL = CAN_DL;
	Context->DataOffset = DataOffset;
	Context->SduLength = (Context->FrameType == CANTP_SINGLE_FRAME) ? SF_DL : (PduLengthType)FF_DL;

	return CanTp_Cfg_DlcCheck(PduInfoPtr->SduLength, Context->CAN_DL);
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetConnectionAcceptance
 Syntax           : CanTp_Prv_GetConnectionAcceptance(&Context, &PduInfo)
 Description      : Function to process first or single frame reception acceptance criteria in RxIndication
                    from Can Interface.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
 Std_ReturnType CanTp_Prv_GetConnectionAcceptance(const CanTp_RxContextType *Context,
                                                              const PduInfoType *PduInfoPtr)
{
    Std_ReturnType RetValue = E_NOT_OK;
    uint8 NewChannelState = CANTP_IDLE;
    uint8 OldChannelState = CanTp_Prv_GetState(Context->ChannelId);

    #if(CANTP_FD_CALLOUT_SUPPORT == STD_ON)/* indicate to application Flexible Data rate supported info */
    if((CanTp_FdCallOut(Context->PduId, PduInfoPtr, Context->IsFdEnabled)) == E_OK) /* FD supported ? */
    #else
    (void)PduInfoPtr;
    #endif
    {
        if(OldChannelState == CANTP_IDLE)
        {
            NewChannelState = CANTP_RX_RECEPTION_REQUEST_ACCEPTED;
        }
        else
        {
            if((OldChannelState == CANTP_RECEPTION)&&(CanTp_Channel[Context->ChannelId].ActiveSduId == Context->SduId))
            {   /* TRACE[SWS_CanTp_00124] Reject older and accept new one and free application buffer with E_NOT_OK  */
                NewChannelState = CANTP_RX_RECEPTION_REQUEST_ACCEPTED;
                CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
            }/* TRACE[SWS_CanTp_00287][SWS_CanTp_00288] */
        }

        if(NewChannelState == CANTP_RX_RECEPTION_REQUEST_ACCEPTED)
        {
            CanTp_SubState[Context->ChannelId] = CANTP_RX_RECEPTION_REQUEST_ACCEPTED;
            RetValue = E_OK;
        }
    }

    return RetValue;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_SetTxBlockInfo
 Syntax           : CanTp_Prv_SetTxBlockInfo(&Context, &PduInfo)
 Description      : Function to initialize the block related parameters for the Tx connection Channel which is recieved
                    in FC Frame.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
 void CanTp_Prv_SetTxBlockInfo(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
    uint8 *SduDataPtr;
    CanTp_ChannelPtrType Channel = &CanTp_Channel[Context->ChannelId];
    PduLengthType BlockCfsRemaining;

    SduDataPtr = PduInfoPtr->SduDataPtr + Context->DataOffset;

    #if(CANTP_DYNAMIC_FC_SUPPORT != CANTP_ON)
    if(Channel->STminTicks == CANTP_INVALID_STMIN_TICKS)
    #endif
    { /* FC-CTS received set Block Size and STmin */

        Channel->BS = *SduDataPtr;
        SduDataPtr++;

        if(*SduDataPtr <= CANTP_MILLISEC_MAX_RANGE) /* Adapt the STmin received in the FC frame to local */
        {
            Channel->STminTicks = (CanTp_TickType)CanTp_Cfg_GetUsToTicks(*SduDataPtr * 1000u);
        }
        else if((*SduDataPtr < CANTP_MICROSEC_MIN_RANGE) || (*SduDataPtr > CANTP_MICROSEC_MAX_RANGE))
        {
            Channel->STminTicks = (CanTp_TickType)CanTp_Cfg_GetUsToTicks(127000u);
        }
        else
        {
            Channel->STminTicks = (CanTp_TickType)CanTp_Cfg_GetUsToTicks((*SduDataPtr & CANTP_LOWERNIBBLE_MASK) * 100u);
        }
    }

    BlockCfsRemaining = CanTp_Prv_GetTxBlockCfs(Context->ChannelId); /* Estimated total block size in terms of Cfs */

    if((Channel->BS == 0u) || (Channel->BS > BlockCfsRemaining))
    {   /* If Block size is zero or greater than remaining CFs, then no more FCs */
        Channel->BlockCfsRemaining = BlockCfsRemaining;
    }
    else
    {
        Channel->BlockCfsRemaining = (uint16)Channel->BS; /* Wait for FC until block size */
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetRxParam
 Syntax           : CanTp_Prv_GetRxParam(id, parameter)
 Description      : Function to return the STMin and/or BS type.
 Parameter        : CanTp_SduIdType, TPParameterType
 Return value     : uint8
***********************************************************************************************************************/
uint8 CanTp_Prv_GetRxParam(CanTp_SduIdType id, TPParameterType parameter)
{
    uint8 value;

    value = (parameter == TP_STMIN)? (0u) : (1u);

    #if(CANTP_CHANGE_PARAMETER_API != STD_ON)
    return CanTp_Prv_GetRxCfgParam(id, value);
    #else
    return CanTp_ParamPair[id].Param[value];
    #endif
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_SetRxBlockInfo
 Syntax           : CanTp_Prv_SetRxBlockInfo(ChannelId, RemBufSize)
 Description      : Function to initialize the block related parameters for the Rx connection Channel based on the
                    Buffer Availability in PduR and configuration.
 Parameter        : CanTp_ChannelIdType, const PduLengthType
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_SetRxBlockInfo(CanTp_ChannelIdType ChannelId, const PduLengthType RemBufSize)
{
    uint8 BSMax;
    PduLengthType BlockCfsRemaining;
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    uint8 BS = Channel->BS;
    const CanTp_RxSduType *Connection = CanTp_CfgPtr->RxSdu + Channel->ActiveSduId;
    PduLengthType OneFramePayloadLength = CanTp_Prv_GetRxDl(ChannelId) -
                                          CanTp_AddressSize[Connection->AddressFormatId] - CANTP_CF_PCISIZE;

    /* This invalid value of STminTicks case is possible according to [SWS_CanTp_00082] */
    #if(CANTP_DYNAMIC_FC_SUPPORT != CANTP_ON)
    if(Channel->STminTicks == CANTP_INVALID_STMIN_TICKS) /* TRACE[SWS_CanTp_00067] */
    #endif
    {
        BSMax = CanTp_Prv_GetRxParam(Channel->ActiveSduId, TP_BS);

        if(RemBufSize >= Channel->SduLengthRemaining)
        {   /* Enough buffer to recieve all frames. */
            BS = BSMax;
        }
        else
        {   /* Enough buffer to recieve Block frames. */
            BS = (uint8)(RemBufSize/OneFramePayloadLength);
            BS = ((BSMax != 0u) && (BS > BSMax)) ? BSMax : BS;
        }
    }

    if(((BS == 0) && (RemBufSize < Channel->SduLengthRemaining)) ||
	   ((BS != 0) && (RemBufSize < (BS * OneFramePayloadLength)) && (RemBufSize < Channel->SduLengthRemaining)))
    {
        Channel->FlowStatus = CANTP_FC_WAIT;
    }
    else
    {
		BlockCfsRemaining = CanTp_Prv_GetRxBlockCfs(ChannelId);
        Channel->BlockCfsRemaining = (BS != 0u) ? BS : BlockCfsRemaining;
	    Channel->FlowStatus = CANTP_FC_CTS;
        #if(CANTP_DYNAMIC_FC_SUPPORT != CANTP_ON)
        Channel->STminTicks = 0;  /* BS locking for CANTP_DYNAMIC_FC_SUPPORT Disabled case  */
        #endif
    }

    Channel->BS = BS;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_PageConfirmation
 Syntax           : CanTp_Prv_PageConfirmation(&Context)
 Description      : This is a wrapper function to update for upper layer page refilling.
 Parameter        : const CanTp_TxContextType*
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_PageConfirmation(const CanTp_TxContextType *Context)
{
    PduInfoType SduInfo;
    PduLengthType RemBufSize;
    uint8 SduBuffer[CANTP_MAX_NPDU_LENGTH];

    if(CanTp_Channel[Context->ChannelId].TxBufferStatus == CANTP_BUFFER_NOT_ASKED)
    {
        SduInfo.SduLength = Context->PayLoadLength;
        SduInfo.SduDataPtr = SduBuffer;
        /* As Page confirmation is done only in case of not availability of buffer so void typecasting is ok. */
        (void)PduR_CanTpCopyTxData(Context->PduRPduHandleId, &SduInfo, NULL_PTR, &RemBufSize);
        CanTp_Channel[Context->ChannelId].TxBufferStatus = CANTP_BUFFER_ASKED;
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_FcTxConfirmation
 Syntax           : CanTp_Prv_FcTxConfirmation(ChannelId)
 Description      : Function to change channel state at confirmation recieved for FC in CanTp_TxConfirmation.
 Parameter        : PduIdType
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_FcTxConfirmation(CanTp_ChannelIdType ChannelId)
{
    const CanTp_ChannelType *Channel = CanTp_Channel + ChannelId;
    const CanTp_RxSduType *RxConnection = CanTp_CfgPtr->RxSdu + Channel->ActiveSduId;

    switch(Channel->FlowStatus)
    {
        case CANTP_FC_CTS:
            CanTp_SubState[ChannelId] = CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME;
            break;
        case CANTP_FC_WAIT:
            CanTp_SubState[ChannelId] = (Channel->SduLengthRemaining > 0u) ? CANTP_RX_SEND_FC : CANTP_IDLE;
            break;
        case CANTP_FC_OVERFLOW:
            CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, RxConnection->PduRPduHandleId, E_NOT_OK);
            CanTp_SubState[ChannelId] = CANTP_IDLE;
            break;
        default:    /* Wrong FlowStatus */
            break;
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_PrepareFcTransmit
 Syntax           : CanTp_Prv_PrepareFcTransmit(ChannelId)
 Description      : This function sets the context w.r.t. FC transmission for RxConnection of Active Channel.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_PrepareFcTransmit(CanTp_ChannelIdType ChannelId)
{
    if(CanTp_Channel[ChannelId].BlockCfsRemaining == 0u)
    { /* TRACE[SWS_CanTp_00082][SWS_CanTp_00278] */
        CanTp_Channel[ChannelId].FcWait = 0;
        CanTp_Channel[ChannelId].FlowStatus = CANTP_FC_WAIT;
        CanTp_SubState[ChannelId] = CANTP_RX_SEND_FC;
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_PrepareFcRecieve
 Syntax           : CanTp_Prv_PrepareFcRecieve(Channel)
 Description      : Function to advance the Channel to Next State from Flow control related State in case FC is
                    deactivated.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_PrepareFcRecieve(CanTp_ChannelIdType ChannelId)
{
	#if(CANTP_FC_DISABLE_SUPPORT == CANTP_ON)
    if(CanTp_Prv_GetBit(CanTp_Prv_GetTxActiveBits(ChannelId), CANTP_FC_DISABLED))
    {
        CanTp_Channel[ChannelId].BlockCfsRemaining = CanTp_Prv_GetTxBlockCfs(ChannelId);
        CanTp_Channel[ChannelId].STminTicks = CANTP_DEFAULT_STMIN_TICKS;
        CanTp_SubState[ChannelId] = CANTP_TX_SEND_CONSECUTIVE_FRAME;
    }
    else
    #endif
    {
        CanTp_SubState[ChannelId] = CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME;
    }

	CanTp_Channel[ChannelId].PciId = CANTP_NPCI_FC;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_LengthError
 Syntax           : CanTp_Prv_LengthError(&Context)
 Description      : Library function to abort connection in case dlc check failed.
 Parameter        : const CanTp_RxContextType*
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_LengthError(const CanTp_RxContextType *Context)
{
    uint8 Api;

    Api = (Context->FrameType == CANTP_FLOWCONTROL_FRAME) ? CANTP_TX_PDUR_CONFIRMATION : CANTP_RX_PDUR_CONFIRMATION;
    //SchM_Enter_CanTp_EXCLUSIVE_AREA();
    if((Context->IsPaddingOn) && ((CanTp_SubState[Context->ChannelId] == CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME) ||
       (CanTp_SubState[Context->ChannelId] == CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME)))
    {   /* TRACE[SWS_CanTp_00346][SWS_CanTp_00349] */
        CanTp_Prv_PduRConfirmation(Api, Context->PduRPduHandleId, E_NOT_OK);
        CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
    }
    //SchM_Exit_CanTp_EXCLUSIVE_AREA();

    if(Context->IsPaddingOn)
    {   /* TRACE[SWS_CanTp_00344][SWS_CanTp_00345] */
        CanTp_Prv_ReportError(CANTP_RXINDICATION, CANTP_E_PADDING);
    }
    else
    {  /* Implementation specific error just to indicate Length check failed. */
        CanTp_Prv_ReportRunTimeError(CANTP_RXINDICATION, CANTP_E_COM);
    }

}

/*****************************************KXX****************************/


/***********************************************************************************************************************
 Function name    : CanTp_Prv_GetTxBuffer
 Syntax           : CanTp_Prv_GetTxBuffer(&Context, &SduInfo)
 Description      : This is a wrapper function to negotiate the Tx Buffer for FF/CF/SF Transmission.
 Parameter        : const CanTp_TxContextType*, PduInfoType*
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_GetTxBuffer(const CanTp_TxContextType *Context, PduInfoType* SduInfoPtr)
{
    PduLengthType RemBufSize;

    if(Context->ElapsedValue < Context->CsTicks)
    {
        if(CanTp_Channel[Context->ChannelId].TxBufferStatus != CANTP_BUFFER_AVAILABLE)
        {
            switch(PduR_CanTpCopyTxData(Context->PduRPduHandleId, SduInfoPtr, NULL_PTR, &RemBufSize))
            {
                case BUFREQ_OK: /* Register message for transmission with CanIf */
                    if(RemBufSize >= Context->PayLoadLength)
                    {
                        CanTp_Channel[Context->ChannelId].TxBufferStatus = CANTP_BUFFER_AVAILABLE;
                    }
#if (CANTP_PAGE_CONFIRMATION == CANTP_ON)
                    else
                    {
                        CanTp_Prv_PageConfirmation(Context);
                    }
#endif
                    break;
                case BUFREQ_E_BUSY:
                    /* TRACE[SWS_CanTp_00184][SWS_CanTp_00089] If PduR returns E_BUSY, CanTp retry to copy data. */
                    break;
                default:  /* TRACE[SWS_CanTp_00087] */
                    CanTp_Prv_PduRConfirmation(Context->PduRApiId, Context->PduRPduHandleId, E_NOT_OK);
                    CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_COM);
                    CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
                    break;
            }
        }
    }
    else
    {
        if(CanTp_Channel[Context->ChannelId].TxBufferStatus != CANTP_BUFFER_AVAILABLE)
        {
            /* TRACE[SWS_CanTp_00167][SWS_CanTp_00280][SWS_CanTp_00229][SWS_CanTp_00205] */
            CanTp_Prv_PduRConfirmation(Context->PduRApiId, Context->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_TX_COM);
            CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
        }
    }
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_ProcessRxSingleFrame
 Syntax           : CanTp_Prv_ProcessRxSingleFrame(&Context, &PduInfo)
 Description      : Library function to process single frame reception in RxIndication from CanIf.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_ProcessRxSingleFrame(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
    Std_ReturnType Result;
	PduInfoType SduInfo;
	PduLengthType RemBufSize;
    BufReq_ReturnType RetValue;
    CanTp_TickType ElapsedValue;
    CanTp_TickType Value = 0;
    CanTp_ChannelType *Channel = &CanTp_Channel[Context->ChannelId];

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	SduInfo.SduDataPtr = PduInfoPtr->SduDataPtr + Context->DataOffset; /* TRACE[SWS_CanTp_00116] */
    SduInfo.SduLength = Context->SduLength;

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

	/* Accept the request for reception if old state is idle or reception(in reception case kill older one.) */
    if(CanTp_Prv_GetConnectionAcceptance(Context, PduInfoPtr) == E_OK)
    {
        Channel->ActiveSduId = Context->SduId;
        Channel->SduLength = Context->SduLength;
        Channel->SduLengthRemaining = Context->SduLength;

        /* RX_DL is set to have valid value to be used in CanTp_CancelReceive */
        CanTp_Prv_SetRxDl(Context->ChannelId, ((uint8)(PduInfoPtr->SduLength)));

        Channel->InitialTicks = Value;

        /* Request is accepted. indicate to upper layer and ask for buffer. check for sufficient
         * buffer availability. copy data. change state to idle. */
        /* TRACE[SWS_CanTp_00079][SWS_CanTp_00329] */
        RetValue = PduR_CanTpStartOfReception(Context->PduRPduHandleId, &SduInfo, Context->SduLength, &RemBufSize);

        switch(RetValue)
        {
            case BUFREQ_OK:
                if(RemBufSize >= Context->SduLength)
                {
                    RetValue = PduR_CanTpCopyRxData(Context->PduRPduHandleId, &SduInfo, &RemBufSize);
                    Result = (RetValue != BUFREQ_OK) ?  E_NOT_OK: E_OK;
                    CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, Result);
                }
                else
                {   /* TRACE[SWS_CanTp_00339] */
                    CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
                }
                break;
            case BUFREQ_E_OVFL: /* TRACE[SWS_CanTp_00353] */
                CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
                break;
            default: /* TRACE[SWS_CanTp_00081] */
                break;
        }

        CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_ProcessRxFirstFrame
 Syntax           : CanTp_Prv_ProcessRxFirstFrame(&Context, &PduInfo)
 Description      : Library function to process first frame reception in RxIndication from CanIf.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_ProcessRxFirstFrame(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
    CanTp_ChannelType *Channel = &CanTp_Channel[Context->ChannelId];
    PduInfoType SduInfo;
    PduLengthType RemBufSize;
    uint8 NewSubState = CANTP_IDLE;
    uint8 FlowStatus = CANTP_FC_WAIT;
    uint8 PayLoadLength;
    CanTp_TickType Value = 0;
    CanTp_TickType ElapsedValue;
    BufReq_ReturnType RetValue;
    uint8 ServTable[11] = {0x10, 0x11, 0x22, 0x27, 0x2e, 0x31, 0x34, 0x36, 0x37, 0x3e, 0x85};

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

    PayLoadLength = (uint8)(PduInfoPtr->SduLength - Context->DataOffset);

	SduInfo.SduDataPtr = PduInfoPtr->SduDataPtr + Context->DataOffset; /* TRACE[SWS_CanTp_00116] */
    SduInfo.SduLength = (PduLengthType)PayLoadLength;

    boolean found = FALSE;
    for (int i = 0; i < 11; i++) 
    {
        if (SduInfo.SduDataPtr[0] == ServTable[i]) 
        {
            found = TRUE;
            break;
        }
    }

    ProcessRxFirstFrame = found;

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

    /* Accept the request for reception if old state is idle or reception(in reception case kill older one.) */
    if(CanTp_Prv_GetConnectionAcceptance(Context, PduInfoPtr) == E_OK)
    {
        Channel->ActiveSduId = Context->SduId;
        Channel->SduLength = Context->SduLength;
        CanTp_Prv_SetRxDl(Context->ChannelId, ((uint8)(PduInfoPtr->SduLength)));

        Channel->InitialTicks = Value; /* TRACE[SWS_CanTp_00166] */

        /* Request is accepted. indicate to upper layer and ask for buffer.
         * check for sufficient buffer availability. copy data. change state to idle. */
        /* TRACE[SWS_CanTp_00079][SWS_CanTp_00329][SWS_CanTp_00277] */
        RetValue = PduR_CanTpStartOfReception(Context->PduRPduHandleId, &SduInfo, Context->SduLength, &RemBufSize);


        switch(RetValue) /* TRACE[SWS_CanTp_00064] */
        {
            case BUFREQ_OK:
                if(RemBufSize >= PayLoadLength) /* TRACE[SWS_CanTp_00080] */
                {
                    if(PduR_CanTpCopyRxData(Context->PduRPduHandleId, &SduInfo, &RemBufSize) != BUFREQ_OK)
                    {
                        CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
                        CanTp_Prv_ReportRunTimeError(CANTP_RXINDICATION, CANTP_E_COM);
                        NewSubState = CANTP_IDLE;
                    }
                    else
                    {
                        NewSubState = CANTP_RX_SEND_FC;
                        Channel->SduLengthRemaining = Context->SduLength - PayLoadLength;
                        Channel->BS = 0;
                        Channel->STminTicks = CANTP_INVALID_STMIN_TICKS;
                        Channel->FcWait = 0;
                        Channel->SN = 1;
                    }

                }
                else
                {   /* TRACE[SWS_CanTp_00339] */
                    CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
                    NewSubState = CANTP_IDLE;
                }
                break;
            case BUFREQ_E_OVFL: /* TRACE[SWS_CanTp_00318] */
                FlowStatus = CANTP_FC_OVERFLOW; /* Set FC status to OVFLW. The FC will be sent from the main function */
                NewSubState = CANTP_RX_SEND_FC;
                Channel->BS = 0;
                break;
            default:
                NewSubState = CANTP_IDLE; /* TRACE[SWS_CanTp_00081] */
                break;
        }

        if(CanTp_SubState[Context->ChannelId] == CANTP_RX_RECEPTION_REQUEST_ACCEPTED)
        {
            Channel->FlowStatus = FlowStatus;
            CanTp_SubState[Context->ChannelId] = NewSubState;
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_ProcessRxConsecutiveFrame
 Syntax           : CanTp_Prv_ProcessRxConsecutiveFrame(&Context, &PduInfo)
 Description      : Library function to process consecutive frame reception in RxIndication from CanIf.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_ProcessRxConsecutiveFrame(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
	PduInfoType SduInfo;
	PduLengthType RemBufSize;
	uint8 PayloadLength;
    CanTp_TickType ElapsedValue;
    BufReq_ReturnType RetValue;
    CanTp_ChannelPtrType Channel = &CanTp_Channel[Context->ChannelId];
    CanTp_TickType Value = Channel->InitialTicks; /* Channel objects access outside lock is certified in State check */
    Std_ReturnType NotifyValue = CANTP_INVALID_NOTIFY_VALUE;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

    PayloadLength = Context->CAN_DL - Context->DataOffset;

	SduInfo.SduDataPtr = PduInfoPtr->SduDataPtr + Context->DataOffset; /* TRACE[SWS_CanTp_00116] */

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

	if((CanTp_SubState[Context->ChannelId] == CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME) &&
	   (Context->SduId == Channel->ActiveSduId) && (Channel->BlockCfsRemaining > 0u))
	{
		#if(CANTP_STRICT_BSCRTIMEOUT_CHECK == CANTP_ON)
		if(ElapsedValue > CanTp_Prv_GetCfgCsCrTicks(CanTp_CfgPtr->RxSdu + Context->SduId))
		{ /* This time out check is only allowed if OS/Mcu supports the call of there Api in interrupt context */
			CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
			CanTp_Prv_ReportRunTimeError(CANTP_RXINDICATION, CANTP_E_RX_COM);
			CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
		}
		else
		#endif
		{
			NotifyValue = E_NOT_OK; /* TRACE[SWS_CanTp_00271][SWS_CanTp_00314] */

			if(Context->SN == Channel->SN) /* Received Sequence number should be expected Sequence Number else Error */
			{  /* TRACE[SWS_CanTp_00166][SWS_CanTp_00325][SWS_CanTp_00312] */
				Channel->InitialTicks = Value; /* This storage of time stamp is for next CF or FC initiation */

			    SduInfo.SduLength = (Channel->SduLengthRemaining > PayloadLength) ? PayloadLength :
			                         (uint8)Channel->SduLengthRemaining;
			    /* TRACE[SWS_CanTp_00269] */
				RetValue = PduR_CanTpCopyRxData(Context->PduRPduHandleId, &SduInfo, &RemBufSize);

				if(RetValue == BUFREQ_OK)
				{
					Channel->SN++;
					Channel->SN &= CANTP_LOWERNIBBLE_MASK;
					Channel->SduLengthRemaining -= SduInfo.SduLength;
					Channel->BlockCfsRemaining--;

					CanTp_Prv_PrepareFcTransmit(Context->ChannelId); /* If last CF of a block then prepare for FC */

                    NotifyValue = (Channel->SduLengthRemaining != 0u) ? CANTP_INVALID_NOTIFY_VALUE : E_OK;
				}
			}

			if(NotifyValue != CANTP_INVALID_NOTIFY_VALUE)
			{ /* TRACE[SWS_CanTp_00084] Terminate Transfer for invalid SN, completion of last CF or Rx not success. */
                CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Context->PduRPduHandleId, NotifyValue);
                CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
			}
		}
	}

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_ProcessRxFlowControlFrame
 Syntax           : CanTp_Prv_ProcessRxFlowControlFrame(&Context, &PduInfo)
 Description      : Library function to process Flow Control frame reception in RxIndication from CanIf.
 Parameter        : const CanTp_RxContextType*, const PduInfoType*
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_ProcessRxFlowControlFrame(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr)
{
	CanTp_ChannelPtrType Channel;
    CanTp_TickType Value;
    CanTp_TickType ElapsedValue;

	/* Select the Active channel which is waiting for Flow Control from normal or shared  */
    Channel = &CanTp_Channel[Context->ChannelId];
    Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    CanTp_GetElapsedValue(&Value, &ElapsedValue);

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

    /* check for the state to avoid unintentional reception.  */
    if(CanTp_SubState[Context->ChannelId] == CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME)
    {
        #if(CANTP_STRICT_BSCRTIMEOUT_CHECK == CANTP_ON)
        if(ElapsedValue > CanTp_Prv_GetCfgBsBrTicks(CanTp_CfgPtr->TxSdu + Channel->ActiveSduId))
        {  /* TRACE[SWS_CanTp_00229] timeout has happened so kill the reception  */
			CanTp_Prv_PduRConfirmation(CANTP_TX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
			CanTp_Prv_ReportRunTimeError(CANTP_RXINDICATION, CANTP_E_TX_COM);
			CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
        }
        else
        #endif
        {   /* TRACE[SWS_CanTp_00315] Restart the timer. Transmission side there is no FcWaitMax !!! */
            Channel->InitialTicks = Value; /* Store current time stamp to measure the Time Out. */

            switch(Context->FlowStatus)
            {
                case CANTP_FC_WAIT:
                    Channel->FlowStatus = CANTP_FC_WAIT;
                    break;
                case CANTP_FC_CTS:
                    Channel->FlowStatus = CANTP_FC_CTS;
                    CanTp_Prv_SetTxBlockInfo(Context, PduInfoPtr);
                    CanTp_SubState[Context->ChannelId] = CANTP_TX_SEND_CONSECUTIVE_FRAME;
                    break;
                default: /* TRACE[SWS_CanTp_00317][SWS_CanTp_00309][SWS_CanTp_00205] */
                    /* If Flow Control status is not FC_WAIT or FC_CTS then it is time to kill the Transmission */
                    CanTp_Prv_PduRConfirmation(CANTP_TX_PDUR_CONFIRMATION, Context->PduRPduHandleId, E_NOT_OK);
                    CanTp_SubState[Context->ChannelId] = CANTP_IDLE;
                    break;
            }
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_CreateTxSingleFrame
 Syntax           : CanTp_Prv_CreateTxSingleFrame(ChannelId, &PduInfo)
 Description      : Library function to assemble Single Frame in TriggerTransmit function from CanIf.
 Parameter        : CanTp_ChannelIdType, const PduInfoType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
static Std_ReturnType CanTp_Prv_CreateTxSingleFrame(CanTp_ChannelIdType ChannelId, PduInfoType *PduInfoPtr)
{
	PduInfoType SduInfo;
	PduLengthType RemBufSize;
	uint8 *SduDataPtr;
	uint8 DataOffset;
    uint8 PaddingOffset;
    uint8 CAN_DL;
    uint8 PciId;
    uint32 SduLength;
    uint32 SduLengthRemaining;
    Std_ReturnType Status = E_NOT_OK;
	CanTp_ChannelPtrType Channel = CanTp_Channel + ChannelId;
	const CanTp_TxSduType *Connection;

	if(CanTp_SubState[ChannelId] == CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION)
	{
	    Connection = CanTp_CfgPtr->TxSdu + Channel->ActiveSduId;
	    PciId = Channel->PciId;
	    SduLength = Channel->SduLength;
	    SduLengthRemaining = Channel->SduLengthRemaining;

		DataOffset = CanTp_AddressSize[Connection->AddressFormatId] + CanTp_PciSize[PciId];
	    CAN_DL = CanTp_Prv_GetTxDl(Connection);

	    SduDataPtr = PduInfoPtr->SduDataPtr + DataOffset;
	    SduInfo.SduDataPtr = SduDataPtr;
	    SduInfo.SduLength = (uint8)SduLengthRemaining;
	    PduInfoPtr->SduLength = 0;

	    /* Step1: TRACE[SWS_CanTp_00086][SWS_CanTp_00272]take the data bytes from PduR */
        if(PduR_CanTpCopyTxData(Connection->PduRPduHandleId, &SduInfo, NULL_PTR, &RemBufSize) != BUFREQ_OK)
        {
            CanTp_Prv_ReportRunTimeError(CANTP_TRIGGERTRANSMIT, CANTP_E_COM);
        }
        else
        {
            /* Step2: if padding is ON then assemble Padding bytes. */
            if(CanTp_Prv_GetBit(Connection->BitFields, CANTP_PADDINGON))
            {   /* TRACE[SWS_CanTp_00351] If data length which shall be transmitted via CanIf_Transmit() does not */
                CAN_DL = CanTp_Prv_GetCanDl(DataOffset + SduInfo.SduLength); /* TRACE[SWS_CanTp_00351] */
                PaddingOffset = (uint8)(DataOffset + SduInfo.SduLength);
                SduDataPtr = PduInfoPtr->SduDataPtr + PaddingOffset; /* TRACE[SWS_CanTp_00059][SWS_CanTp_00348] */
                CanTp_Prv_ArrayInit(SduDataPtr, CAN_DL - PaddingOffset, CANTP_PADDING_BYTE);
            }
            else
            {
                CAN_DL = (uint8)(DataOffset + SduInfo.SduLength);
            }

            SduDataPtr = PduInfoPtr->SduDataPtr;
            if(Connection->AddressFormatId != 0)
            {/* Step3: TRACE[SWS_CanTp_00281] Prepend the Address byte if extended addressing or Mixed addressing */
                *SduDataPtr = Connection->Address;
                SduDataPtr++;
            }

            /* Step4: PCI bytes calculation and assembly */
            if(PciId == CANTP_NPCI_SFCAN)
            {	/* SingleFrame (SF) (CAN_DL <= 8)  */
                *SduDataPtr = (uint8)SduLength;
            }
            else
            {
                #if(CANTP_CANFD_SUPPORT == CANTP_ON)
                if(PciId == CANTP_NPCI_SFCANFD)
                {   /* SingleFrame (SF) (CAN_DL > 8)  */
                    SduDataPtr[0] = 0x00;
                    SduDataPtr[1] = (uint8)SduLength;
                }
                #endif
            }

            PduInfoPtr->SduLength = CAN_DL;
            Status = E_OK;
        }
	}

	return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_CreateTxFirstFrame
 Syntax           : CanTp_Prv_CreateTxFirstFrame(ChannelId, &PduInfo)
 Description      : Library function to assemble First frame in TriggerTransmit function from CanIf.
 Parameter        : CanTp_ChannelIdType, const PduInfoType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
static Std_ReturnType CanTp_Prv_CreateTxFirstFrame(CanTp_ChannelIdType ChannelId, PduInfoType *PduInfoPtr)
{
	PduInfoType SduInfo;
	PduLengthType RemBufSize;
    uint32 SduLength;
	uint8 *SduDataPtr;
	uint8 DataOffset;
	uint8 CAN_DL;
	uint8 PciId;
	CanTp_ChannelPtrType Channel = CanTp_Channel + ChannelId;
    Std_ReturnType Status = E_NOT_OK;
	const CanTp_TxSduType *Connection;

    if(CanTp_SubState[ChannelId] == CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION)
    {
        Connection = CanTp_CfgPtr->TxSdu + Channel->ActiveSduId;
        PciId = Channel->PciId;
        DataOffset = CanTp_AddressSize[Connection->AddressFormatId] + CanTp_PciSize[PciId];
        CAN_DL = CanTp_Prv_GetTxDl(Connection);
        SduLength = Channel->SduLength;

        SduDataPtr = PduInfoPtr->SduDataPtr + DataOffset;
        SduInfo.SduDataPtr = SduDataPtr;
        SduInfo.SduLength = CAN_DL - DataOffset;
        PduInfoPtr->SduLength = 0;

        /* Step1: TRACE[SWS_CanTp_00086][SWS_CanTp_00272]take the data bytes from PduR */
        if(PduR_CanTpCopyTxData(Connection->PduRPduHandleId, &SduInfo, NULL_PTR, &RemBufSize) != BUFREQ_OK)
        {
            CanTp_Prv_ReportRunTimeError(CANTP_TRIGGERTRANSMIT, CANTP_E_COM);
        }
        else
        {
            SduDataPtr = PduInfoPtr->SduDataPtr;
            if(Connection->AddressFormatId != CANTP_STANDARD)
            {/* Step2: TRACE[SWS_CanTp_00281] Prepend the Address byte if extended addressing or Mixed addressing */
                *SduDataPtr = Connection->Address;
                SduDataPtr++;
            }

            /* Step3: PCI bytes calculation and assembly */
            if(PciId == CANTP_NPCI_FFCAN)
            {   /* FirstFrame (FF) (FF_DL <= 4095)  */
                SduDataPtr[0] = 0x10 + (uint8)(SduLength >> 0x08u);
                SduDataPtr[1] = (uint8)SduLength;
            }
            else
            {
                #if(CANTP_CANFD_SUPPORT == CANTP_ON)
                if(PciId == CANTP_NPCI_FFCANFD)
                {   /* FirstFrame (FF) (FF_DL > 4095)  */
                    SduDataPtr[0] = 0x10;
                    SduDataPtr[1] = 0x00;
                    SduDataPtr[2] = (uint8)(SduLength >> 0x18u);
                    SduDataPtr[3] = (uint8)(SduLength >> 0x10u);
                    SduDataPtr[4] = (uint8)(SduLength >> 0x08u);
                    SduDataPtr[5] = (uint8)SduLength;
                }
                #endif
            }

            PduInfoPtr->SduLength = CAN_DL;
            Status = E_OK;
        }
    }

    return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_CreateTxConsecutiveFrame
 Syntax           : CanTp_Prv_CreateTxConsecutiveFrame(ChannelId, &PduInfo)
 Description      : Library function to assemble consecutive Frame in TriggerTransmit function from CanIf.
 Parameter        : CanTp_ChannelIdType, const PduInfoType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
static Std_ReturnType CanTp_Prv_CreateTxConsecutiveFrame(CanTp_ChannelIdType ChannelId, PduInfoType *PduInfoPtr)
{
	PduLengthType RemBufSize;
	PduInfoType SduInfo;
    uint8 PaddingOffset;
	uint8 *SduDataPtr;
	uint8 DataOffset;
	uint8 CAN_DL;
    uint8 SN;
	uint8 MaxCopyLength;
	uint32 SduLengthRemaining;
	CanTp_ChannelPtrType Channel = CanTp_Channel + ChannelId;
    Std_ReturnType Status = E_NOT_OK;
	const CanTp_TxSduType *Connection;

    if(CanTp_SubState[ChannelId] == CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION)
    {
        Connection = CanTp_CfgPtr->TxSdu + Channel->ActiveSduId;
        SN = Channel->SN;
        SduLengthRemaining = Channel->SduLengthRemaining;

        DataOffset = CanTp_AddressSize[Connection->AddressFormatId] + CANTP_CF_PCISIZE;
        CAN_DL = CanTp_Prv_GetTxDl(Connection);
        MaxCopyLength = CAN_DL - DataOffset;
        SduInfo.SduDataPtr = PduInfoPtr->SduDataPtr + DataOffset;
        SduInfo.SduLength = (SduLengthRemaining > MaxCopyLength) ? MaxCopyLength : (uint8)SduLengthRemaining;
        PduInfoPtr->SduLength = 0;

        /* Step1: TRACE[SWS_CanTp_00086][SWS_CanTp_00272]take the data bytes from PduR */
        if(PduR_CanTpCopyTxData(Connection->PduRPduHandleId, &SduInfo, NULL_PTR, &RemBufSize) != BUFREQ_OK)
        {
            CanTp_Prv_ReportRunTimeError(CANTP_TRIGGERTRANSMIT, CANTP_E_COM);
        }
        else
        {
            if(SduLengthRemaining < MaxCopyLength)
            {   /* Step2: if padding is ON then assemble Padding bytes. */
                if(CanTp_Prv_GetBit(Connection->BitFields, CANTP_PADDINGON))
                {   /* TRACE[SWS_CanTp_00351] If data length which shall be transmitted via CanIf_Transmit() does not */
                    CAN_DL = CanTp_Prv_GetCanDl(DataOffset + SduInfo.SduLength); /* TRACE[SWS_CanTp_00351] */
                    PaddingOffset = (uint8)(DataOffset + SduInfo.SduLength);
                    SduDataPtr = PduInfoPtr->SduDataPtr + PaddingOffset; /* TRACE[SWS_CanTp_00059] */
                    CanTp_Prv_ArrayInit(SduDataPtr, CAN_DL - PaddingOffset, CANTP_PADDING_BYTE);
                }
                else
                {
                    CAN_DL = (uint8)(DataOffset + SduInfo.SduLength);
                }
            }

            SduDataPtr = PduInfoPtr->SduDataPtr;

            if(Connection->AddressFormatId != CANTP_STANDARD)
            {   /* Step3: TRACE[SWS_CanTp_00281] if Addressing is mixed or extended then assemble Addressing byte */
                *SduDataPtr = Connection->Address;
                SduDataPtr++;
            }

            *SduDataPtr = (CANTP_CF_HIGHNIBBLE | SN); /* Step4: assemble Sequence number */
            PduInfoPtr->SduLength = CAN_DL;
            Status = E_OK;
        }
    }

    return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_CreateTxFlowControlFrame
 Syntax           : CanTp_Prv_CreateTxFlowControlFrame(ChannelId, &PduInfo)
 Description      : TRACE[SWS_CanTp_00282] Library function to assemble flow control Frame in TriggerTransmit function
                    from CanIf. TxPduId is same as Channel Id (also TxFcNpduId)
 Parameter        : CanTp_ChannelIdType, const PduInfoType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
static Std_ReturnType CanTp_Prv_CreateTxFlowControlFrame(CanTp_ChannelIdType ChannelId, PduInfoType *PduInfoPtr)
{
	uint8 *SduDataPtr = PduInfoPtr->SduDataPtr;
    uint8 PaddingOffset;
	PduLengthType SduLength = CANTP_FC_PCISIZE;
    CanTp_ChannelPtrType Channel = CanTp_Channel + ChannelId;
    Std_ReturnType Status = E_NOT_OK;
    uint8 BS;
    uint8 STMin;
    uint8 FlowStatus;
    const CanTp_RxSduType *Connection;

	PduInfoPtr->SduLength = 0;

    if(CanTp_SubState[ChannelId] == CANTP_RX_WAIT_FOR_FCTRANSMIT_CONFIRMATION)
    {
        Connection = CanTp_CfgPtr->RxSdu + Channel->ActiveSduId;
        STMin = CanTp_Prv_GetRxParam(Channel->ActiveSduId, TP_STMIN);
        FlowStatus = Channel->FlowStatus;
        BS = Channel->BS;

        if(Connection->AddressFormatId != CANTP_STANDARD)
        {   /* Step1: TRACE[SWS_CanTp_00281][SWS_CanTp_00283] addressing byte for extended or mixed addressing. */
            *SduDataPtr = Connection->Address;
            SduDataPtr++;
            SduLength++;
        }

        *SduDataPtr =  (uint8)(CANTP_FC_HIGHNIBBLE | FlowStatus);
        SduDataPtr++;

        /* Step2: assemble block size from configuration */
        *SduDataPtr = BS;

        SduDataPtr++;
        /* Step3: assemble STMin value from configuration */
        *SduDataPtr = STMin;
        SduDataPtr++;

        if(CanTp_Prv_GetBit(Connection->BitFields, CANTP_PADDINGON)) /* Step4: assemble padding bytes if enabled. */
        {   /* TRACE[SWS_CanTp_00351] If the data length which shall be transmitted via CanIf_Transmit() does not */
            PaddingOffset = CanTp_AddressSize[Connection->AddressFormatId] + CANTP_FC_PCISIZE;
            /* TRACE[SWS_CanTp_00059][SWS_CanTp_00347] */
            CanTp_Prv_ArrayInit(SduDataPtr, CANTP_DEFAULT_CAN_DL - PaddingOffset, CANTP_PADDING_BYTE);
            SduLength = CANTP_DEFAULT_CAN_DL;
        }

        PduInfoPtr->SduLength = SduLength;
        Status = E_OK;
    }

    return Status;
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_TxSendConsecutiveFrame
 Syntax           : CanTp_Prv_TxSendConsecutiveFrame(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_TX_SEND_CONSECUTIVE_FRAME.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_TxSendConsecutiveFrame(CanTp_ChannelIdType ChannelId)
{
	uint8 CAN_DL;
    PduInfoType SduInfo;
	PduInfoType PduInfo;
    CanTp_ChannelIdType TxConfirmationChannel;
    const CanTp_TxSduType *Connection;
	uint8 MaxLength;
	CanTp_TxContextType Context;
    CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];

    Context.ChannelId = ChannelId;
    Context.PduRApiId = CANTP_TX_PDUR_CONFIRMATION;

    Context.Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */

    CanTp_GetElapsedValue(&(Context.Value), &(Context.ElapsedValue));

    SduInfo.SduLength = 0;
    SduInfo.SduDataPtr = NULL_PTR;

    PduInfo.SduDataPtr = NULL_PTR;

	//SchM_Enter_CanTp_EXCLUSIVE_AREA();

	Connection = (CanTp_SubState[ChannelId] == CANTP_TX_SEND_CONSECUTIVE_FRAME) ?
	             (CanTp_CfgPtr->TxSdu + Channel->ActiveSduId) : NULL_PTR;
	TxConfirmationChannel = (Connection != NULL_PTR) ? CanTp_TxConfirmationChannel[Connection->TxConfirmationId] : 0;

	if(TxConfirmationChannel == CANTP_INVALID_CHANNEL) /* It means confirmation is not pending for this Pdu. */
	{
        Context.PduRPduHandleId = Connection->PduRPduHandleId;
        Context.PduId = Connection->TxPduId;
        Context.TxConfirmationId = Connection->TxConfirmationId;
        CAN_DL = CanTp_Prv_GetTxDl(Connection);
        PduInfo.SduLength = CAN_DL;
        Context.CsTicks = CanTp_Prv_GetCfgCsCrTicks(Connection);
        Context.BitFields = Connection->BitFields;

        MaxLength = CAN_DL - CANTP_CF_PCISIZE - CanTp_AddressSize[Connection->AddressFormatId];
        Context.PayLoadLength = (Channel->SduLengthRemaining < MaxLength) ?
                                (uint8)(Channel->SduLengthRemaining) : MaxLength;

        CanTp_Prv_GetTxBuffer(&Context, &SduInfo);

        if((Channel->TxBufferStatus == CANTP_BUFFER_AVAILABLE) &&
           ((Context.ElapsedValue >= Channel->STminTicks) || (Channel->PciId != CANTP_NPCI_CF)))
        {
            Channel->PciId = CANTP_NPCI_CF;
            Channel->InitialTicks = Context.Value;
            CanTp_SubState[ChannelId] = CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION;
            CanTp_Prv_CanIfTransmit(&Context, &PduInfo);
            Channel->TxBufferStatus = CANTP_BUFFER_NOT_ASKED;
        }
	}

	//SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_TxWaitForFlowControlFrame
 Syntax           : CanTp_Prv_TxWaitForFlowControlFrame(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_TxWaitForFlowControlFrame(CanTp_ChannelIdType ChannelId)
{
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_TxSduType *Connection;
    CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    CanTp_TickType ElapsedValue;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	//SchM_Enter_CanTp_EXCLUSIVE_AREA();

    if(CanTp_SubState[ChannelId] == CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME)
    {
        Connection = CanTp_CfgPtr->TxSdu + Channel->ActiveSduId;
        if(ElapsedValue > CanTp_Prv_GetCfgBsBrTicks(Connection)) /* TRACE[SWS_CanTp_00315] */
        { /* TRACE[SWS_CanTp_00316][SWS_CanTp_00229][SWS_CanTp_00205][SWS_CanTp_00205] */
            CanTp_Prv_PduRConfirmation(CANTP_TX_PDUR_CONFIRMATION, Connection->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_TX_COM);
            CanTp_SubState[ChannelId] = CANTP_IDLE;
            // Canif_CancelTransmit(2);
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_TxWaitForTransmitConfirmation
 Syntax           : CanTp_Prv_TxWaitForTransmitConfirmation(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_TxWaitForTransmitConfirmation(CanTp_ChannelIdType ChannelId)
{
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_TxSduType *Connection;
    CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    CanTp_TickType ElapsedValue;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	//SchM_Enter_CanTp_EXCLUSIVE_AREA();

    if(CanTp_SubState[ChannelId] == CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION)
    {
        Connection = CanTp_CfgPtr->TxSdu + Channel->ActiveSduId;
        if(ElapsedValue > CanTp_Prv_GetCfgAsArTicks(Connection))
        {   /* TRACE[SWS_CanTp_00310][SWS_CanTp_00075][SWS_CanTp_00229][SWS_CanTp_00205] In case of N_As timeout Stop
               connection  */
            CanTp_Prv_PduRConfirmation(CANTP_TX_PDUR_CONFIRMATION, Connection->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_TX_COM);
            CanTp_CancelTransmit(Channel->ActiveSduId);
            // Canif_CancelTransmit(2);
            /* TRACE[SWS_CanTp_00248] */
            CanTp_TxConfirmationChannel[Connection->TxConfirmationId] = CANTP_INVALID_CHANNEL;
            CanTp_SubState[ChannelId] = CANTP_IDLE;
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_TxTransmissionRequestAccepted
 Syntax           : CanTp_Prv_TxTransmissionRequestAccepted(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_TX_TRANSMISSION_REQUEST_ACCEPTED.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_TxTransmissionRequestAccepted(CanTp_ChannelIdType ChannelId)
{
	uint8 CAN_DL;
	uint8 DataOffset;
    PduInfoType SduInfo;
	PduInfoType PduInfo;
    CanTp_ChannelIdType TxConfirmationChannel;
	CanTp_ChannelType *Channel = &CanTp_Channel[ChannelId];
    const CanTp_TxSduType *Connection;
    CanTp_TxContextType Context;

    Context.ChannelId = ChannelId;
    Context.PduRApiId = CANTP_TX_PDUR_CONFIRMATION;

    Context.Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */

    CanTp_GetElapsedValue(&(Context.Value), &(Context.ElapsedValue));

	SduInfo.SduLength = 0;
	SduInfo.SduDataPtr = NULL_PTR;

    PduInfo.SduDataPtr = NULL_PTR;

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

    Connection = (CanTp_SubState[ChannelId] == CANTP_TX_TRANSMISSION_REQUEST_ACCEPTED) ?
                 (CanTp_CfgPtr->TxSdu + Channel->ActiveSduId) : NULL_PTR;
    TxConfirmationChannel = (Connection != NULL_PTR) ? CanTp_TxConfirmationChannel[Connection->TxConfirmationId] : 0;

    if(TxConfirmationChannel == CANTP_INVALID_CHANNEL) /* It means confirmation is not pending for this Pdu. */
    {
        Context.PduRPduHandleId = Connection->PduRPduHandleId;
        Context.PduId = Connection->TxPduId;
        Context.TxConfirmationId = Connection->TxConfirmationId;
        Channel->BlockCfsRemaining = 0;
        Channel->SduLengthRemaining = Channel->SduLength;
        Channel->SN = 1;

        DataOffset = CanTp_AddressSize[Connection->AddressFormatId] + CanTp_PciSize[Channel->PciId];
        CAN_DL = CanTp_Prv_GetTxDl(Connection);
        PduInfo.SduLength = CAN_DL;
        Context.PayLoadLength = (Channel->PciId >= CANTP_NPCI_FFCAN) ? (CAN_DL - DataOffset) :
                                                                       (uint8)(Channel->SduLength);
        Context.CsTicks = CanTp_Prv_GetCfgCsCrTicks(Connection);
        Context.BitFields = Connection->BitFields;

        CanTp_Prv_GetTxBuffer(&Context, &SduInfo);

        if(Channel->TxBufferStatus == CANTP_BUFFER_AVAILABLE)
        {
            Channel->InitialTicks = Context.Value;
            CanTp_SubState[ChannelId] = CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION;
            CanTp_Prv_CanIfTransmit(&Context, &PduInfo);
            Channel->TxBufferStatus = CANTP_BUFFER_NOT_ASKED;
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_Idle
 Syntax           : CanTp_Prv_Idle(ChannelId)
 Description      : Dummy State function to handle for CanTp Channel w.r.t. State CANTP_IDLE.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_Idle(CanTp_ChannelIdType ChannelId)
{
	(void)ChannelId; /* Great to see you here. */
    
    CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_TxSduType *Connection;
    CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    CanTp_TickType ElapsedValue;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

    Connection = CanTp_CfgPtr->TxSdu + Channel->ActiveSduId;
    if(ElapsedValue > CanTp_Prv_GetCfgBsBrTicks(Connection) && (ProcessRxFirstFrame == FALSE)/*&& (Busoff_Can_CanTp_Status == 0)*/ ) 
    { 
        CanTp_TxConfirmationChannel[ChannelId] = CANTP_INVALID_CHANNEL;
    }

}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_RxReceptionRequestAccepted
 Syntax           : CanTp_Prv_RxReceptionRequestAccepted(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_RX_RECEPTION_REQUEST_ACCEPTED.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_RxReceptionRequestAccepted(CanTp_ChannelIdType ChannelId)
{
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_RxSduType *Connection;
    CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    CanTp_TickType ElapsedValue;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	//SchM_Enter_CanTp_EXCLUSIVE_AREA();

    if(CanTp_SubState[ChannelId] == CANTP_RX_RECEPTION_REQUEST_ACCEPTED)
    {
        Connection = CanTp_CfgPtr->RxSdu + Channel->ActiveSduId;
        if(ElapsedValue > CanTp_Prv_GetCfgBsBrTicks(Connection))
        {  /* TRACE[SWS_CanTp_00166][SWS_CanTp_00229] */
            CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Connection->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_RX_COM);
            CanTp_SubState[ChannelId] = CANTP_IDLE;
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_RxSendFlowControlFrame
 Syntax           : CanTp_Prv_RxSendFlowControlFrame(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_RX_SEND_FC.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_RxSendFlowControlFrame(CanTp_ChannelIdType ChannelId)
{
	PduInfoType PduInfo;
    PduInfoType SduInfo;
    CanTp_TickType ElapsedValue;
    CanTp_ChannelIdType TxConfirmationChannel;
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_RxSduType *Connection;
	CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    boolean IsFcReady = (Channel->FlowStatus > CANTP_FC_WAIT) ? TRUE : FALSE;
    CanTp_TxContextType Context;

    Context.ChannelId = ChannelId;
    Context.PduRApiId = CANTP_RX_PDUR_CONFIRMATION;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	SduInfo.SduLength = 0;
	SduInfo.SduDataPtr = NULL_PTR;

    PduInfo.SduLength = CANTP_DEFAULT_CAN_DL;
    PduInfo.SduDataPtr = NULL_PTR;

    //SchM_Enter_CanTp_EXCLUSIVE_AREA();

    Connection = (CanTp_SubState[ChannelId] == CANTP_RX_SEND_FC) ?
                 (CanTp_CfgPtr->RxSdu + Channel->ActiveSduId) : NULL_PTR;
    TxConfirmationChannel = (Connection != NULL_PTR) ? CanTp_TxConfirmationChannel[Connection->TxConfirmationId] : 0;

    if(TxConfirmationChannel == CANTP_INVALID_CHANNEL) /* It means confirmation is not pending for this Pdu. */
    {
        Channel->BlockCfsRemaining = 0;
        Context.PduRPduHandleId = Connection->PduRPduHandleId;
        Context.PduId = Connection->TxPduId;
        Context.TxConfirmationId = Connection->TxConfirmationId;
        Context.BitFields = Connection->BitFields;

        if(Channel->FlowStatus != CANTP_FC_OVERFLOW)
        {   /* TRACE[SWS_CanTp_00222] */
            if(PduR_CanTpCopyRxData(Context.PduRPduHandleId, &SduInfo, &(Context.RemBufSize)) != BUFREQ_OK)
            {
                CanTp_Prv_PduRConfirmation(Context.PduRApiId, Context.PduRPduHandleId, E_NOT_OK);
                CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_COM);
                CanTp_SubState[Context.ChannelId] = CANTP_IDLE;
                IsFcReady = FALSE;
            }
			else
			{
				if(Channel->FlowStatus != CANTP_FC_CTS)
				{
					/* TRACE[SWS_CanTp_00325] Preparation for N_Br Timer if required. */
					CanTp_Prv_SetRxBlockInfo(ChannelId, Context.RemBufSize);
					IsFcReady = (Channel->FlowStatus != CANTP_FC_CTS) ? IsFcReady : TRUE; /* TRACE[SWS_CanTp_00224] */
				}
			}

			if((Channel->FlowStatus == CANTP_FC_WAIT) && ((ElapsedValue >= CanTp_Prv_GetCfgBsBrTicks(Connection)) ||
			   (Channel->FcWait == 0)))
            {
                if(Channel->FcWait < CanTp_Prv_GetRxCfgFcWaitMax(Channel->ActiveSduId))
                {    /* TRACE[SWS_CanTp_00082][SWS_CanTp_00325][SWS_CanTp_00341]If N_Br timer expires reload N_Br */
                     Channel->FcWait++;
                     Channel->InitialTicks = Value;
                     IsFcReady = TRUE;
                }
                else
                {   /* TRACE[SWS_CanTp_00223] */
                    CanTp_Prv_PduRConfirmation(Context.PduRApiId, Context.PduRPduHandleId, E_NOT_OK);
                    CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_RX_COM);
                    CanTp_SubState[Context.ChannelId] = CANTP_IDLE;
                }
            }
        }

        CanTp_Prv_FcTransmit(&Context, &PduInfo, IsFcReady, Value);
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_RxWaitForFcTransmitConfirmation
 Syntax           : CanTp_Prv_RxWaitForFcTransmitConfirmation(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_RX_WAIT_FOR_FCTRANSMIT_CONFIRMATION.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_RxWaitForFcTransmitConfirmation(CanTp_ChannelIdType ChannelId)
{
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_RxSduType *Connection;
    CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
    CanTp_TickType ElapsedValue;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	//SchM_Enter_CanTp_EXCLUSIVE_AREA();

    if(CanTp_SubState[ChannelId] == CANTP_RX_WAIT_FOR_FCTRANSMIT_CONFIRMATION)
    {
        Connection = CanTp_CfgPtr->RxSdu + Channel->ActiveSduId;
        if(ElapsedValue > CanTp_Prv_GetCfgAsArTicks(Connection))
        {   /* TRACE[SWS_CanTp_00311][SWS_CanTp_00229] */
            CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Connection->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_RX_COM);
            CanTp_CancelTransmit(Channel->ActiveSduId);
            Canif_CancelTransmit(2);
            /* TRACE[SWS_CanTp_00248] */
            CanTp_TxConfirmationChannel[Connection->TxConfirmationId] = CANTP_INVALID_CHANNEL;
            CanTp_SubState[ChannelId] = CANTP_IDLE;
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

/***********************************************************************************************************************
 Function name    : CanTp_Prv_RxWaitForConsecutiveFrame
 Syntax           : CanTp_Prv_RxWaitForConsecutiveFrame(ChannelId)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME.
 Parameter        : CanTp_ChannelIdType
 Return value     : None
***********************************************************************************************************************/
static void CanTp_Prv_RxWaitForConsecutiveFrame(CanTp_ChannelIdType ChannelId)
{
	CanTp_ChannelPtrType Channel = &CanTp_Channel[ChannelId];
    const CanTp_RxSduType *Connection;
	CanTp_TickType Value = Channel->InitialTicks;  /* Channel objects access outside lock is certified in State check */
	CanTp_TickType ElapsedValue;

    CanTp_GetElapsedValue(&Value, &ElapsedValue);

	//SchM_Enter_CanTp_EXCLUSIVE_AREA();

	if(CanTp_SubState[ChannelId] == CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME)
	{
	    Connection = CanTp_CfgPtr->RxSdu + Channel->ActiveSduId;
        if(ElapsedValue > CanTp_Prv_GetCfgCsCrTicks(Connection))
        {   /* TRACE[SWS_CanTp_00313][SWS_CanTp_00229] */
            CanTp_Prv_PduRConfirmation(CANTP_RX_PDUR_CONFIRMATION, Connection->PduRPduHandleId, E_NOT_OK);
            CanTp_Prv_ReportRunTimeError(CANTP_MAINFUNCTION, CANTP_E_RX_COM);
            CanTp_SubState[ChannelId] = CANTP_IDLE;
        }
    }

    //SchM_Exit_CanTp_EXCLUSIVE_AREA();
}

#if(CANTP_TX_BURST_MODE == CANTP_ON)
/***********************************************************************************************************************
 Function name    : CanTp_Prv_BurstMainFunction
 Syntax           : CanTp_Prv_BurstMainFunction(ChannelId, TriggerPoint)
 Description      : State function to process and manipulate the state variables for CanTp Channel w.r.t. State
                    CANTP_TX_SEND_CONSECUTIVE_FRAME in burst mode.
 Parameter        : CanTp_ChannelIdType, uint8
 Return value     : None
***********************************************************************************************************************/
void CanTp_Prv_BurstMainFunction(CanTp_ChannelIdType ChannelId, uint8 TriggerPoint)
{
    if(ChannelId < CanTp_CfgPtr->NumberOfChannels)
    {
        if((CanTp_Channel[ChannelId].STminTicks == 0u)&&(CanTp_SubState[ChannelId] == CANTP_TX_SEND_CONSECUTIVE_FRAME))
        {
            if(CanTp_Prv_PutInQ(ChannelId) == E_OK)
            {
                #if(CANTP_SCHM_SUPPORT == CANTP_ON)
                CanTp_Prv_ActivateMainFunction(TriggerPoint);
                #else
                CanTp_MainFunction();
                (void)TriggerPoint;
                #endif
            }
        }
    }
}
#endif

#define CANTP_STOP_SEC_CODE
#include "CanTp_MemMap.h"

/***********************************************************************************************************************
Private Export Function Array definitions [not to be used outside CanTp Module]
***********************************************************************************************************************/

#define CANTP_START_SEC_CONST_UNSPECIFIED
#include "CanTp_MemMap.h"

/* Chanel State Structure Array containing the MainState and sub StateFunction */
const CanTp_StateFuncType CanTp_StateFunctions[CANTP_NUMBER_OF_SUBSTATES] =
{
    &CanTp_Prv_Idle,
    &CanTp_Prv_TxTransmissionRequestAccepted,
    &CanTp_Prv_TxWaitForTransmitConfirmation,
    &CanTp_Prv_TxWaitForFlowControlFrame,
	&CanTp_Prv_TxSendConsecutiveFrame,
	&CanTp_Prv_RxReceptionRequestAccepted,
	&CanTp_Prv_RxSendFlowControlFrame,
	&CanTp_Prv_RxWaitForFcTransmitConfirmation,
	&CanTp_Prv_RxWaitForConsecutiveFrame
};

/* Processing function Array to be used in RxIndication */
const CanTp_ProcessFrameType  CanTp_ProcessFrame[CANTP_NUMBER_OF_FRAME_TYPES] =
{
	&CanTp_Prv_ProcessRxSingleFrame,
	&CanTp_Prv_ProcessRxFirstFrame,
	&CanTp_Prv_ProcessRxConsecutiveFrame,
	&CanTp_Prv_ProcessRxFlowControlFrame
};

/* Frame Assembly function Array to be used in TriggerTransmit */
const CanTp_CreateFrameType  CanTp_CreateFrame[CANTP_NUMBER_OF_FRAME_TYPES] =
{
	&CanTp_Prv_CreateTxSingleFrame,
	&CanTp_Prv_CreateTxFirstFrame,
	&CanTp_Prv_CreateTxConsecutiveFrame,
	&CanTp_Prv_CreateTxFlowControlFrame
};

/* PduR Confirmation/Indication Api */
const CanTp_PduRConfirmationApiType  CanTp_PduRConfirmationApis[CANTP_NUMBER_OF_PDUR_CONFIRMATION_TYPES] =
{
    &PduR_CanTpTxConfirmation,
    &PduR_CanTpRxIndication     /* PduR_<User:Lo>RxConfirmation as per Harmonized Api specification of ComStack */
};

#if((CANTP_SCHM_SUPPORT == CANTP_ON) && (CANTP_TX_BURST_MODE == CANTP_ON))
/* Trigger Api */
const CanTp_SchMTriggerApiType  CanTp_SchMTriggerApis[CANTP_NUMBER_OF_TRIGGER_POINTS] =
{
    &SchM_ActMainFunction_CanTp_RxIndication,
    &SchM_ActMainFunction_CanTp_TxConfirmation
};
#endif

#define CANTP_STOP_SEC_CONST_UNSPECIFIED
#include "CanTp_MemMap.h"
