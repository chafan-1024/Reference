

#ifndef CANTP_PRV_H
#define CANTP_PRV_H

#include "CanTp.h" /* CanTp.h must be included before CanTp_Types.h */
#if(CANTP_CYCLE_COUNTER != CANTP_ON)
#include "CanTp_Timer.h"              /*  External Timer Handling */
#endif
#include "CanTp_Types.h" /* TRACE[SWS_CanTp_00264] Indirect inclusion of ComStack_Types.h  */
#include "PduR_CanTp.h"
//#include "CanTp_Cfg_SchM.h"
#if(CANTP_SCHM_SUPPORT == CANTP_ON)
//#include "SchM_CanTp.h"  /* SchM version not checked as it is not provided in SchM_CanTp.h file */
#endif

#if (!defined(PDUR_AR_RELEASE_MAJOR_VERSION) || (PDUR_AR_RELEASE_MAJOR_VERSION != 4))
#error "AUTOSAR major version undefined or mismatched"
#endif
#if (!defined(PDUR_AR_RELEASE_MINOR_VERSION) || (PDUR_AR_RELEASE_MINOR_VERSION != 2))
#error "AUTOSAR minor version undefined or mismatched"
#endif
#include "CanIf.h"
#if (!defined(CANIF_AR_RELEASE_MAJOR_VERSION) || (CANIF_AR_RELEASE_MAJOR_VERSION != 4))
#error "AUTOSAR major version undefined or mismatched"
#endif
#if (!defined(CANIF_AR_RELEASE_MINOR_VERSION) || (CANIF_AR_RELEASE_MINOR_VERSION != 2))
#error "AUTOSAR minor version undefined or mismatched"
#endif
#if(CANTP_DEV_ERROR_DETECT == CANTP_ON)
#include "Det.h" /* TRACE[SWS_CanTp_00264] */
#if (!defined(DET_AR_RELEASE_MAJOR_VERSION) || (DET_AR_RELEASE_MAJOR_VERSION != 4))
#error "AUTOSAR major version undefined or mismatched"
#endif
#if (!defined(DET_AR_RELEASE_MINOR_VERSION) || (DET_AR_RELEASE_MINOR_VERSION != 2))
#error "AUTOSAR minor version undefined or mismatched"
#endif
#endif

 /**********************************************************************************************************************
 *    Internal Defines
 **********************************************************************************************************************/

/* Frame Types of CanTp Module */
#define CANTP_SF_HIGHNIBBLE                          (0x00u)
#define CANTP_FF_HIGHNIBBLE                          (0x10u)
#define CANTP_CF_HIGHNIBBLE                          (0x20u)
#define CANTP_FC_HIGHNIBBLE                          (0x30u)

#define CANTP_DEFAULT_CAN_DL                         (8u)
#define CANTP_DLCERROR                               (0xFFu)
#define CANTP_NO_ERROR                               (0u)

/* PCI Size of SF and FF are not fixed. they vary based on FD and SduLength. */
#define CANTP_CF_PCISIZE                             (1u)
#define CANTP_FC_PCISIZE                             (3u)

/* Table 9 - Summary of N_PCI bytes. This is used as PciId */
#define CANTP_NPCI_SFCAN                             (0u)
#define CANTP_NPCI_SFCANFD                           (1u)
#define CANTP_NPCI_FFCAN                             (2u)
#define CANTP_NPCI_FFCANFD                           (3u)
#define CANTP_NPCI_CF                                (4u)
#define CANTP_NPCI_FC                                (5u)
#define CANTP_NPCI_INVALID                           (6u)

/* Maximum Payload Supported by CanTp for Transfer */
#define CANTP_MAXFFDL                                (0xFFFu)
#define CANTP_MAXFDFFDL                              (0xFFFFFFFFu)
#define CANTP_MAXBLOCKSIZE                           (0xFFu)    /* Maximum Block Size on the bus */

#define CANTP_CANDL_ARRAY_SIZE                       (65u)      /* CAN_DL Table size for mapping */
#define CANTP_PCI_ARRAY_SIZE                         (6u)       /* PCI Table size for mapping */
#define CANTP_ADDRESS_ARRAY_SIZE                     (5u)       /* ADDRESS Table size for mapping */
#define CANTP_FDSFDL_PCI                             (1u)       /* SF_DL bytes in case of CAN-FD */

/* Address Type Format */
#define CANTP_STANDARD                               (0u)
#define CANTP_EXTENDED                               (1u)
#define CANTP_MIXED                                  (2u)

/* Buffer enquiry states */
#define CANTP_BUFFER_NOT_ASKED                       (0u)
#define CANTP_BUFFER_ASKED                           (1u)
#define CANTP_BUFFER_AVAILABLE                       (2u)

/* STMin and BS range of values */
#define CANTP_MILLISEC_MAX_RANGE                     (0x7Fu)
#define CANTP_MICROSEC_MIN_RANGE                     (0xF1u)
#define CANTP_MICROSEC_MAX_RANGE                     (0xF9u)
#define CANTP_MAX_BS_VALUE                           (0xFFu)

/* BitFields Mask */
#define CANTP_TRIGGER_TRANSMIT_ON                    (0x20u)
#define CANTP_TC_DISABLED                            (0x10u)
#define CANTP_PADDINGON                              (0x08u)
#define CANTP_FUNCTIONAL                             (0x04u)
#define CANTP_FC_DISABLED                            (0x02u)
#define CANTP_FD_ENABLED                             (0x01u)

/* Frame related defines */
#define CANTP_SINGLE_FRAME                           (0x00u)
#define CANTP_FIRST_FRAME                            (0x01u)
#define CANTP_CONSECUTIVE_FRAME                      (0x02u)
#define CANTP_FLOWCONTROL_FRAME                      (0x03u)
#define CANTP_NUMBER_OF_FRAME_TYPES                  (0x04u)
#define CANTP_FRAMETYPE_OFFSET                       (0x04u)
#define CANTP_LOWERNIBBLE_MASK                       (0x0Fu)

#define CANTP_INVALID_DL                             (0xFFu)
#define CANTP_INVALID_NOTIFY_VALUE                   (0xFFu)
#define CANTP_INVALID_CHANNEL                        (CANTP_MAX_CHANNEL_SIZE)

/* Idle Channel State */
#define CANTP_IDLE                                   (0u)
/* Transmission Channel States */
#define CANTP_TRANSMISSION                           (1u)
#define CANTP_TX_TRANSMISSION_REQUEST_ACCEPTED       (1u)
#define CANTP_TX_WAIT_FOR_TRANSMIT_CONFIRMATION      (2u)
#define CANTP_TX_WAIT_FOR_FLOWCONTROL_FRAME          (3u)
#define CANTP_TX_SEND_CONSECUTIVE_FRAME              (4u)
/* Reception Channel States */
#define CANTP_RECEPTION                              (2u)
#define CANTP_RX_RECEPTION_REQUEST_ACCEPTED          (5u)
#define CANTP_RX_SEND_FC                             (6u)
#define CANTP_RX_WAIT_FOR_FCTRANSMIT_CONFIRMATION    (7u)
#define CANTP_RX_WAIT_FOR_CONSECUTIVE_FRAME          (8u)

#define CANTP_NUMBER_OF_SUBSTATES                    (9u)

#define CANTP_TX_PDUR_CONFIRMATION                   (0u)
#define CANTP_RX_PDUR_CONFIRMATION                   (1u)
#define CANTP_NUMBER_OF_PDUR_CONFIRMATION_TYPES      (2u)

#define CANTP_TRIGGER_TX_CONFIRMATION                (0u)
#define CANTP_TRIGGER_RX_INDICATION                  (1u)
#define CANTP_NUMBER_OF_TRIGGER_POINTS               (2u)

/* Flow Control States */
#define CANTP_FC_CTS                                 (0u)
#define CANTP_FC_WAIT                                (1u)
#define CANTP_FC_OVERFLOW                            (2u)

/* Function like Macros */
#define CanTp_Prv_PduRConfirmation(Api, id, result)  CanTp_PduRConfirmationApis[Api](id, result)
#define CanTp_Prv_ActivateMainFunction(TriggerPoint) CanTp_SchMTriggerApis[TriggerPoint]()
#define CanTp_Prv_ProcessFrame(Context, PduInfoPtr)  CanTp_ProcessFrame[(Context)->FrameType](Context, PduInfoPtr)
#define CanTp_Prv_FrameType(id)                      CanTp_PciFrameType[CanTp_Channel[id].PciId]
#define CanTp_Prv_CreateFrame(id, PduInfoPtr)        CanTp_CreateFrame[CanTp_Prv_FrameType(id)](id, PduInfoPtr)
#define CanTp_Prv_ExecuteState(ChannelId)            CanTp_StateFunctions[CanTp_SubState[ChannelId]](ChannelId)
#define CanTp_Prv_GetTxChannelId(id)                 CanTp_CfgPtr->TxSdu[id].ChannelId
#define CanTp_Prv_GetRxChannelId(id)                 CanTp_CfgPtr->RxSdu[id].ChannelId
#define CanTp_Prv_GetState(ChannelId)           	 CanTp_State[CanTp_SubState[ChannelId]]
#define CanTp_Prv_GetRxCfgParam(id, param)           CanTp_CfgPtr->Param[CanTp_CfgPtr->RxSdu[id].ParamId].Param[param]
#define CanTp_Prv_GetRxCfgFcWaitMax(id)              CanTp_CfgPtr->Param[CanTp_CfgPtr->RxSdu[id].ParamId].FcWaitMax
#define CanTp_Prv_GetCfgAsArTicks(Connection)        CanTp_CfgPtr->TimeOut[(Connection)->TimeOutId].AsArTicks
#define CanTp_Prv_GetCfgBsBrTicks(Connection)        CanTp_CfgPtr->TimeOut[(Connection)->TimeOutId].BsBrTicks
#define CanTp_Prv_GetCfgCsCrTicks(Connection)        CanTp_CfgPtr->TimeOut[(Connection)->TimeOutId].CsCrTicks
#define CanTp_Prv_GetTxActiveBits(id)                CanTp_CfgPtr->TxSdu[CanTp_Channel[id].ActiveSduId].BitFields
#define CanTp_Prv_GetRxActiveBits(id)                CanTp_CfgPtr->RxSdu[CanTp_Channel[id].ActiveSduId].BitFields
#if(CANTP_DEV_ERROR_DETECT == CANTP_ON)
#define CanTp_Prv_ReportError(Api, Err)              (void)Det_ReportError(CANTP_MODULE_ID, CANTP_INSTANCE_ID, Api, Err)
#define CanTp_Prv_ReportRunTimeError(Api, Err)       (void)Det_ReportRuntimeError(CANTP_MODULE_ID, CANTP_INSTANCE_ID, \
                                                      Api, Err)
#else
#define CanTp_Prv_ReportError(Api, Err)
#define CanTp_Prv_ReportRunTimeError(Api, Err)
#endif
#if(CANTP_CHANGE_PARAMETER_API != STD_ON)
#define CanTp_Prv_RxParamInit()
#endif
#if(CANTP_CANFD_SUPPORT == CANTP_ON)
#define CanTp_Prv_GetTxDl(Connection)                ((Connection)->TX_DL)
#define CanTp_Prv_GetCanDl(FrameLength)              (CanTp_CanDlTable[FrameLength])
#define CanTp_Prv_GetRxDl(ChannelId)                 (CanTp_Channel[ChannelId].RX_DL)
#define CanTp_Prv_SetRxDl(ChannelId, Value)          (CanTp_Channel[ChannelId].RX_DL = (Value))
#define CanTp_Prv_IsRxDlInValid(RX_DL)               (((RX_DL) != 0x08) && ((RX_DL) != 0x0C) && ((RX_DL) != 0x10) &&\
                                                      ((RX_DL) != 0x14) && ((RX_DL) != 0x18) && ((RX_DL) != 0x20) &&\
                                                      ((RX_DL) != 0x30) && ((RX_DL) != 0x40))
#else
#define CanTp_Prv_GetTxDl(Connection)                (CANTP_DEFAULT_CAN_DL)
#define CanTp_Prv_GetCanDl(FrameLength)              (CANTP_DEFAULT_CAN_DL)
#define CanTp_Prv_GetRxDl(ChannelId)                 (CANTP_DEFAULT_CAN_DL)
#define CanTp_Prv_SetRxDl(ChannelId, Value)
#define CanTp_Prv_IsRxDlInValid(RX_DL)               (((RX_DL) != 0x08))
#endif
#if(CANTP_TX_BURST_MODE != CANTP_ON)
#define CanTp_Prv_QInit()
#define CanTp_Prv_PutInQ(ChannelId)
#define CanTp_Prv_GetFromQ(ChannelId)
#define CanTp_Prv_BurstMainFunction(Id, Point)
#endif
#define CanTp_Prv_BuildBugOn(condition)              ((void)sizeof(char[1 - 2*!!(condition)]))


#ifndef INLINE
#define INLINE    __inline__
#endif

#ifndef LOCAL_INLINE
#define LOCAL_INLINE   static __inline__
#endif
/***********************************************************************************************************************
 *    Internal Type definitions
 **********************************************************************************************************************/

typedef Std_ReturnType (*CanTp_CreateFrameType)(CanTp_ChannelIdType ChannelId, PduInfoType *PduInfoPtr);

typedef struct /* To be used in CanTp_RxIndication context */
{
	boolean IsFunctional;
	boolean IsPaddingOn;
	boolean IsFdEnabled;
    uint8 Address;
    uint8 FrameType;
	uint8 FlowStatus;
	uint8 SN;
    uint8 DataOffset;
	uint8 AddressFormatId;
	uint8 AddressSize;
	uint8 CAN_DL;
    CanTp_ChannelIdType ChannelId;
	CanTp_SduIdType SduId;
    PduIdType PduId;
    PduIdType PduRPduHandleId;
    PduLengthType SduLength;
}CanTp_RxContextType;

typedef struct  /* To be used in CanTp_MainFunction CanIf Transmission context */
{
    uint8 PduRApiId;
    uint8 PayLoadLength;
    uint8 BitFields;
    CanTp_ChannelIdType ChannelId;
    PduIdType TxConfirmationId;
    PduIdType PduId;
    PduIdType PduRPduHandleId;
    PduLengthType RemBufSize;
    CanTp_TickType Value;
    CanTp_TickType ElapsedValue;
    CanTp_TickType CsTicks;
}CanTp_TxContextType;

typedef void (*CanTp_ProcessFrameType)(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr);

#if(CANTP_TX_BURST_MODE == CANTP_ON)
typedef struct
{
    uint8 Head_u8;
    uint8 Tail_u8;
    CanTp_ChannelIdType Queue[CANTP_BURST_QUEUE_SIZE];
}CanTp_QType;
#endif

typedef struct
{
    uint8 Param[2];
}CanTp_ParamPairType;

typedef void (*CanTp_StateFuncType)(CanTp_ChannelIdType ChannelId);

typedef struct
{
    uint8 TxBufferStatus;                           /* Buffer enquiry State management */
    #if(CANTP_CANFD_SUPPORT == CANTP_ON)
    uint8 RX_DL;                                    /* CanFd Support: Receive Data Length */
    #endif
    uint8 PciId;                                    /* PCI mapping Id for Frame type under progress */
    uint8 FlowStatus;                               /* Flow Status of Flow Control Frames */
    uint8 SN;                                       /* Current Sequence Number */
    uint8 BS;                                       /* Block Size for transfer */
    CanTp_SduIdType ActiveSduId;                    /* Index of the currently active connection */
    uint16 FcWait;                                  /* No of FC WT Frames sent */
    PduLengthType BlockCfsRemaining;                /* Total no of CF before waiting/sending another FC */
    PduLengthType SduLengthRemaining;               /* Total no of CF required to be transferred */
    PduLengthType SduLength;                        /* Total Transfer Length during Transfer (Rx/Tx) */
    CanTp_TickType InitialTicks;                    /* Timestamp of Free Running Timer during events */
    CanTp_TickType STminTicks;                      /* STmin for this channel */
}CanTp_ChannelType;

typedef CanTp_ChannelType *CanTp_ChannelPtrType;
typedef void (*CanTp_PduRConfirmationApiType)(PduIdType id, Std_ReturnType result);
typedef void (*CanTp_SchMTriggerApiType)(void);
typedef Std_ReturnType (*CanTp_CanIfTransmitApiType)(PduIdType TxPduId, const PduInfoType* PduInfoPtr);

/***********************************************************************************************************************
 *    Module Specific External data
***********************************************************************************************************************/

#define CANTP_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "CanTp_MemMap.h"
extern CanTp_ChannelType CanTp_Channel[CANTP_MAX_CHANNEL_SIZE];
extern CanTp_ChannelIdType CanTp_TxConfirmationChannel[CANTP_MAX_NO_OF_TX_NPDU];
#if(CANTP_TX_BURST_MODE == CANTP_ON)
extern CanTp_QType CanTp_BurstQ;
#endif
#if(CANTP_CHANGE_PARAMETER_API == STD_ON)
extern CanTp_ParamPairType CanTp_ParamPair[CANTP_MAX_RX_CONNECTION_SIZE];        /* Parameter pair is STMin and BS */
#endif
#if(CANTP_CYCLE_COUNTER == CANTP_ON)
extern volatile CanTp_TickType CanTp_MainFunctionTicks;
#endif
extern const CanTp_ConfigType *CanTp_CfgPtr;
#define CANTP_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "CanTp_MemMap.h"

#define CANTP_START_SEC_VAR_CLEARED_8
#include "CanTp_MemMap.h"
extern uint8 CanTp_SubState[CANTP_MAX_CHANNEL_SIZE];
#define CANTP_STOP_SEC_VAR_CLEARED_8
#include "CanTp_MemMap.h"

#define CANTP_START_SEC_CONST_8
#include "CanTp_MemMap.h"
extern const uint8 CanTp_State[CANTP_NUMBER_OF_SUBSTATES];
extern const uint8 CanTp_AddressSize[CANTP_ADDRESS_ARRAY_SIZE]; /* [0->STANDARD][1->EXTENDED][2->MIXED] */
extern const uint8 CanTp_PciFrameType[CANTP_PCI_ARRAY_SIZE];
extern const uint8 CanTp_PciSize[CANTP_PCI_ARRAY_SIZE];
#if(CANTP_CANFD_SUPPORT == CANTP_ON)
extern const uint8 CanTp_CanDlTable[CANTP_CANDL_ARRAY_SIZE];
#endif
#define CANTP_STOP_SEC_CONST_8
#include "CanTp_MemMap.h"

#define CANTP_START_SEC_CONST_UNSPECIFIED
#include "CanTp_MemMap.h"
extern const CanTp_ProcessFrameType CanTp_ProcessFrame[CANTP_NUMBER_OF_FRAME_TYPES];
extern const CanTp_CreateFrameType CanTp_CreateFrame[CANTP_NUMBER_OF_FRAME_TYPES];
extern const CanTp_StateFuncType CanTp_StateFunctions[CANTP_NUMBER_OF_SUBSTATES];
extern const CanTp_PduRConfirmationApiType  CanTp_PduRConfirmationApis[CANTP_NUMBER_OF_PDUR_CONFIRMATION_TYPES];
#if((CANTP_SCHM_SUPPORT == CANTP_ON) && (CANTP_TX_BURST_MODE == CANTP_ON))
extern const CanTp_SchMTriggerApiType  CanTp_SchMTriggerApis[CANTP_NUMBER_OF_TRIGGER_POINTS];
#endif
#define CANTP_STOP_SEC_CONST_UNSPECIFIED
#include "CanTp_MemMap.h"

/***********************************************************************************************************************
 *    Module Specific External(private) functions
***********************************************************************************************************************/

extern void CanTp_GetElapsedValue(CanTp_TickType *Value, CanTp_TickType *ElapsedValue);
extern boolean CanTp_Prv_GetBit(uint8 Value, uint8 Mask);
extern void CanTp_IncrementCounter(void);
extern void CanTp_Prv_ArrayInit(uint8 *ArrayPtr, uint32 Length, uint8 Item);
extern boolean CanTp_Prv_IsNoDevError(uint32 id, uint8 ApiId, uint8 CanTpEInvalidId);
extern boolean CanTp_Prv_IsChangeParameterOk(TPParameterType parameter, uint16 value);
//extern void CanTp_Prv_RxParamInit(void);
extern PduLengthType CanTp_Prv_GetTxBlockCfs(CanTp_ChannelIdType ChannelId);
extern PduLengthType CanTp_Prv_GetRxBlockCfs(CanTp_ChannelIdType ChannelId);
//extern void CanTp_Prv_QInit(void);
extern Std_ReturnType CanTp_Prv_PutInQ(CanTp_ChannelIdType ChannelId);
extern Std_ReturnType CanTp_Prv_GetFromQ(CanTp_ChannelIdType *ChannelId);
extern void CanTp_Prv_TxPciInit(uint8 *PciId, PduIdType CanTpTxSduId, const PduInfoType *CanTpTxInfoPtr);
extern void CanTp_Prv_CanIfTransmit(const CanTp_TxContextType *Context, const PduInfoType *CanIfTxInfoPtr);
extern void CanTp_Prv_FcTransmit(const CanTp_TxContextType *Context, const PduInfoType* CanIfTxInfoPtr,
                                       boolean IsFcTransmitReady, CanTp_TickType Value);
extern Std_ReturnType CanTp_Prv_GetFcActiveChannel(CanTp_RxContextType *Context);     
extern uint8 CanTp_Prv_GetRxContext(CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr);
extern Std_ReturnType CanTp_Prv_RxSduLengthCheck(CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr);
extern Std_ReturnType CanTp_Prv_GetConnectionAcceptance(const CanTp_RxContextType *Context,
                                                              const PduInfoType *PduInfoPtr);     
extern void CanTp_Prv_SetTxBlockInfo(const CanTp_RxContextType *Context, const PduInfoType *PduInfoPtr);
extern uint8 CanTp_Prv_GetRxParam(CanTp_SduIdType id, TPParameterType parameter);
extern void CanTp_Prv_SetRxBlockInfo(CanTp_ChannelIdType ChannelId, const PduLengthType RemBufSize);                                                          
extern void CanTp_Prv_PageConfirmation(const CanTp_TxContextType *Context);
extern void CanTp_Prv_FcTxConfirmation(CanTp_ChannelIdType ChannelId);
extern void CanTp_Prv_PrepareFcTransmit(CanTp_ChannelIdType ChannelId);
extern void CanTp_Prv_PrepareFcRecieve(CanTp_ChannelIdType ChannelId);
extern void CanTp_Prv_LengthError(const CanTp_RxContextType *Context);


// #define CANTP_START_SEC_CODE
// #include "CanTp_MemMap.h"

// #if(CANTP_TX_BURST_MODE == CANTP_ON)
// extern void CanTp_Prv_BurstMainFunction(CanTp_ChannelIdType ChannelId, uint8 TriggerPoint);
// #endif

// #define CANTP_STOP_SEC_CODE
// #include "CanTp_MemMap.h"

/***********************************************************************************************************************
 *    Module Specific Inline functions
***********************************************************************************************************************/
/***********************************kxx***********/

#if(CANTP_CYCLE_COUNTER == CANTP_ON)

#endif

#if((CANTP_DEV_ERROR_DETECT == CANTP_ON) && (CANTP_VARIANT == CANTP_POST_BUILD_SELECTABLE))
/***********************************************************************************************************************
 Function name    : CanTp_Prv_PbCfgCheck
 Syntax           : CanTp_Prv_PbCfgCheck(CfgPtr)
 Description      : Function to check PostBuild Configuration Pointer validity.
 Parameter        : const CanTp_ConfigType*
 Return value     : Std_ReturnType
***********************************************************************************************************************/
LOCAL_INLINE Std_ReturnType CanTp_Prv_PbCfgCheck(const CanTp_ConfigType *CfgPtr)
{
    Std_ReturnType retval = E_NOT_OK;
    uint8 ConfigId;

    for(ConfigId = 0; ConfigId < CANTP_NO_OF_CANTPCONFIGSETS; ConfigId++)
    {
        if(CanTp_CfgPtrs[ConfigId] == CfgPtr)
        {
            retval = E_OK;
            break;
        }
    }

    return retval;
}


#endif

#endif  /* CANTP_PRV_H */
