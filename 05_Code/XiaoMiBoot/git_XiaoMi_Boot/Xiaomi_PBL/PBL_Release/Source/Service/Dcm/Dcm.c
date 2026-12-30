#include "Dcm.h"

#include "TimeMeasure.h"
#include "Dcm_Types.h"
#include "Dcm_Internel.h"
#include "Appl.h"
#include "MCuClockInfo.h"
#include "FBL.h"
#include "string.h"

boolean SendPending_Flag = FALSE;

typedef struct {

    Dcm_BuffType rxBuff;


    Dcm_BuffType txBuff;


    const Dcm_ServiceTableType * curServicePtr;


    boolean reqNew;


    boolean respFinished;

    uint16 pendingCount;


    uint16 p3cTimer;


    uint32 p2eTimer;

} Dcm_ComType;


typedef struct {

    Dcm_SessionType curSession;


    uint16 resetTimer;


    Dcm_SecurityType securityLevel;
    uint32 securityTimerList[DCM_SECURITY_NUM];
} Dcm_RunTimeType;

#define DCM_DEFAULTSESSION_REST_MASK (0x12348686U)



uint8 Dcm_MainRxBuff[DCM_RX_BUF_SIZE];

uint8 Dcm_MainTxBuff[DCM_TX_BUF_SIZE];
uint8 Serv3103Status = 0;
uint8 SignFailCnt_SBL = 0;
uint8 SignFailCnt_APP = 0;
uint8 SignFailCnt_CAL = 0;
boolean rsa_pass_flag = FALSE;


boolean CFTXSuccessFlag = FALSE; 

SERV3103FLAG  Serv3103Flag = {TRUE,TRUE};

#define FBL_JUMPAPPFLAG_START_SEC_BSSNOCLEAR
#include "MemMap.h"
uint32 Dcm_DefaultSessionResetFlag;
#define FBL_JUMPAPPFLAG_STOP_SEC_BSSNOCLEAR
#include "MemMap.h"




STATIC Dcm_ComType dcmComStatus;


STATIC Dcm_RunTimeType dcmRunTime;
typedef struct
{
    uint16 tx_done_length;
    uint16 rx_done_length;
}DCM_TP_RX_STATUS_TYPEDEF;

static DCM_TP_RX_STATUS_TYPEDEF dcm_cantp_status = {0};

TimeMeasure_Define ( P2eTimer );


STATIC void Dcm_ServiceStart ( void );
STATIC void Dcm_ServiceHandle ( void );
STATIC void Dcm_ServiceProcess ( void );
STATIC void Dcm_StopP3cTimer ( void );
STATIC void Dcm_P3cTimerCheck ( void );
STATIC void Dcm_StartP2eTimer ( uint16 timeout );
STATIC void Dcm_StopP2eTimer ( void );
STATIC void Dcm_P2eTimerCheck ( void );
STATIC void Dcm_StartTransmit ( void );
STATIC void Dcm_SecurityTimerCheck ( void );
STATIC void Dcm_StopResetTimer ( void );
STATIC void Dcm_ResetTimerCheck ( void );
STATIC void Dcm_TimerProc ( void );
void Dcm_Init ( void ) {

    Dcm_SetSessionMode ( DCM_SESSION_DEFAULT );


    Dcm_SetSecurityLevel ( DCM_SECURITY_LOCKED );


    Dcm_StartSecurityTimer ( 0x01U,DCM_SECURITY_TIME_ON_BOOT );
    Dcm_StartSecurityTimer ( 0x35U,DCM_SECURITY_TIME_ON_BOOT );


    Dcm_StopResetTimer();


    Dcm_ServiceFinish();


    Dcm_DspInit();

    return;
}
void Dcm_ProgramInit ( void ) {
	Dcm_StartP3cTimer();
	Dcm_SetSessionMode ( DCM_SESSION_PROGRAMMING );

    if ( FBL_NeedToReponseProgramSessionRequest() == TRUE ) {

        dcmComStatus.rxBuff.buffStatus = DCM_BUFF_FOR_TP;

        dcmComStatus.rxBuff.pduId = DCM_RX_PHY_PDU_ID;


        dcmComStatus.rxBuff.pduInfo.SduDataPtr[0] = 0x10u;
        dcmComStatus.rxBuff.pduInfo.SduDataPtr[1] = DCM_SESSION_PROGRAMMING;

        dcmComStatus.rxBuff.pduInfo.SduLength = 0x02u;
#if 0
        Dcm_StartSecurityTimer ( 0x00u );
#endif


        Dcm_ServiceStart();
    } else {
        Dcm_SetSessionMode ( DCM_SESSION_PROGRAMMING );
    }

    return;
}

void Dcm_SetDefaultSessionResetFlag ( void ) {
    Dcm_DefaultSessionResetFlag = DCM_DEFAULTSESSION_REST_MASK;
}

void Dcm_DefaultSessionResetInit ( void ) 
{
    if ( DCM_DEFAULTSESSION_REST_MASK == Dcm_DefaultSessionResetFlag ) 
    {
        Dcm_DefaultSessionResetFlag = 0U;
        Dcm_SetSessionMode ( DCM_SESSION_DEFAULT );
        dcmComStatus.rxBuff.buffStatus = DCM_BUFF_FOR_TP;
        dcmComStatus.rxBuff.pduId = DCM_RX_PHY_PDU_ID;
        dcmComStatus.rxBuff.pduInfo.SduDataPtr[0] = 0x10u;
        dcmComStatus.rxBuff.pduInfo.SduDataPtr[1] = DCM_SESSION_DEFAULT;
        dcmComStatus.rxBuff.pduInfo.SduLength = 0x02u;
#if 0
        Dcm_StartSecurityTimer ( 0x00u );
#endif
        Dcm_ServiceStart();
    }
    return;
}
void Dcm_MainFunction ( void ) {

    Dcm_TimerProc();


    Dcm_ServiceProcess();

    return;
}
#if 0
CanTp_BufReq_RetType Dcm_ProvideRxBuffer ( PduIdType pduId,
        PduLengthType pduLen,
        PduInfoType **sduInfo ) {
    CanTp_BufReq_RetType ret = BUFREQ_OK;


    if ( ( DCM_BUFF_FREE == dcmComStatus.rxBuff.buffStatus ) &&
            ( ( DCM_RX_PHY_PDU_ID == pduId ) ||
              ( DCM_RX_FUNC_PDU_ID == pduId ) ) ) {

        if ( pduLen <= DCM_RX_BUF_SIZE ) {

            dcmComStatus.rxBuff.buffStatus = DCM_BUFF_FOR_TP;
            dcmComStatus.rxBuff.pduId = pduId;
            dcmComStatus.rxBuff.pduInfo.SduLength = pduLen;
            *sduInfo = &dcmComStatus.rxBuff.pduInfo;
        } else {

            ret = BUFREQ_E_OVFL;
        }
    } else {

        ret = BUFREQ_E_NOT_OK;
    }

    return ret;
}
#endif
void Dcm_RxIndication ( PduIdType pduId, NotifResultType result ) {


    if ( DCM_BUFF_FOR_TP == dcmComStatus.rxBuff.buffStatus ) {

        if ( ( NTFRSLT_OK == result ) &&
                ( pduId == dcmComStatus.rxBuff.pduId ) ) {

            Dcm_ServiceStart();
        } else {

            Dcm_ServiceFinish();
        }
    }

    return;
}
#if 0
CanTp_BufReq_RetType Dcm_ProvideTxBuffer ( PduIdType pduId, PduInfoType **sduInfo ) {
    CanTp_BufReq_RetType ret = BUFREQ_OK;


    if ( ( DCM_BUFF_FOR_SERVICE == dcmComStatus.txBuff.buffStatus ) &&
            ( pduId == dcmComStatus.txBuff.pduId ) ) {

        *sduInfo = &dcmComStatus.txBuff.pduInfo;
        dcmComStatus.txBuff.buffStatus = DCM_BUFF_FOR_TP;
    } else {
        Dcm_ServiceFinish();
        ret = BUFREQ_E_NOT_OK;
    }

    return ret;
}
#endif
void Dcm_TxConfirmation ( PduIdType pduId, NotifResultType result ) {


    if ( ( NTFRSLT_OK == result ) &&
            ( pduId == dcmComStatus.txBuff.pduId ) &&
            ( FALSE == dcmComStatus.respFinished ) ) {




        dcmComStatus.txBuff.buffStatus = DCM_BUFF_FREE;
    } else {
        Dcm_ServiceFinish();
    }

#if 0

    if ( TRUE == Rest_Flag ) {
        Rest_Flag = FALSE;

        Wdg_SystemReset();
    }

#endif
    return;
}
void Dcm_ServiceFinish ( void ) {

    dcmComStatus.curServicePtr = NULL_PTR;


    dcmComStatus.rxBuff.pduInfo.SduDataPtr = Dcm_MainRxBuff;
    dcmComStatus.txBuff.pduInfo.SduDataPtr = Dcm_MainTxBuff;


    dcmComStatus.rxBuff.buffStatus = DCM_BUFF_FREE;
    dcmComStatus.txBuff.buffStatus = DCM_BUFF_FREE;


    dcmComStatus.reqNew = FALSE;
    dcmComStatus.respFinished = TRUE;


    dcmComStatus.pendingCount = 0x00u;

    dcm_cantp_status.tx_done_length = 0;
    dcm_cantp_status.rx_done_length = 0;

    Dcm_StopP2eTimer();


    if ( DCM_SESSION_DEFAULT == dcmRunTime.curSession ) {
        Dcm_StopP3cTimer();
    } else {
        Dcm_StartP3cTimer();
    }
    return;
}
void Dcm_SetSessionMode ( const Dcm_SessionType sessMode ) {

    dcmRunTime.curSession = sessMode;

    return;
}
Dcm_SessionType Dcm_GetSessionMode ( void ) {

    return dcmRunTime.curSession;
}
boolean Dcm_CheckSessionSupp ( const Dcm_SessionType * sessionTable ) {
    boolean ret = FALSE;
    uint8 sessionIndex = DCM_SESSION_SUPPORT_NUM;

    for ( sessionIndex = 0;
            ( sessionIndex < DCM_SESSION_SUPPORT_NUM ) && ( FALSE == ret );
            sessionIndex ++ ) {
        if ( dcmRunTime.curSession == sessionTable[sessionIndex] ) {
            ret = TRUE;
        }
    }
    //ret = TRUE;
    return ret;
}
void Dcm_SetSecurityLevel ( const Dcm_SecurityType secLev ) {

    dcmRunTime.securityLevel = secLev;

    return;
}
Dcm_SecurityType Dcm_GetSecurityLevel ( void ) {

    return dcmRunTime.securityLevel;
}
boolean Dcm_GetSecurityTimerExpired ( uint8 levelid  ) 
{
    boolean ret = TRUE;
    for(uint8 Index = 0U; Index < DCM_SECURITY_NUM;Index++)
    {
    	if(Dcm_SecurityRow[Index].reqSeedId == levelid)
    	{
    	    if ( dcmRunTime.securityTimerList[Index] > 0 ) 
            {
    	        ret = FALSE;
    	    }

    	}

        if(Dcm_SecurityRow[Index].sendKeyId == levelid)
    	{
    	    if ( dcmRunTime.securityTimerList[Index] > 0 ) 
            {
    	        ret = FALSE;
    	    }

    	}
    }

    return ret;
}
boolean Dcm_CheckSecuritySupp ( const Dcm_SecurityType * secLevTable ) {
    boolean ret = FALSE;
    uint8 secIndex;

    for ( secIndex = 0;
            ( secIndex < DCM_SECURITY_SUPPORT_NUM ) && ( FALSE == ret );
            secIndex ++ ) {
        if ( dcmRunTime.securityLevel == secLevTable[secIndex] ) {
            ret = TRUE;
        }
    }

    return ret;
}
void Dcm_StartSecurityTimer (uint8 levelid, uint32 timeOut ) 
{
    for(uint8 Index = 0U; Index < DCM_SECURITY_NUM;Index++)
    {
    	if(Dcm_SecurityRow[Index].reqSeedId == levelid)
    	{
    		dcmRunTime.securityTimerList[Index] = timeOut / DCM_MAIN_TICK;
    		Dcm_StartSecAttTimer (levelid, ( timeOut / DCM_MAIN_TICK ) );

    	}

        if(Dcm_SecurityRow[Index].sendKeyId == levelid)
    	{
    		dcmRunTime.securityTimerList[Index] = timeOut / DCM_MAIN_TICK;
    		Dcm_StartSecAttTimer (levelid, ( timeOut / DCM_MAIN_TICK ) );

    	}
    }

    return;
}
void Dcm_StartResetTimer ( uint16 timeOut ) {

    dcmRunTime.resetTimer = timeOut / DCM_MAIN_TICK;

    return;
}
void Dcm_SendRsp ( void ) {

    dcmComStatus.respFinished = TRUE;
    Dcm_StartTransmit();

    return;
}
void Dcm_SendNcr ( uint8 nrcCode ) {
    uint8* pduData = ( uint8* ) & ( dcmComStatus.txBuff.pduInfo.SduDataPtr[0] );


    if ( nrcCode != DCM_E_PENDING ) 
    {
        dcmComStatus.respFinished = TRUE;
    } 
    else 
    {
        dcmComStatus.pendingCount ++;
    }

    pduData[0] = DCM_RSP_SID_NRC;
    pduData[1] = dcmComStatus.rxBuff.pduInfo.SduDataPtr[0];
    pduData[2] = nrcCode;
    dcmComStatus.txBuff.pduInfo.SduLength = 0x03u;
    // if(nrcCode == DCM_E_PENDING)
    // {
    //     pduData[2] = nrcCode;
    // }
    if(DCM_RX_FUNC_PDU_ID == dcmComStatus.rxBuff.pduId)
    {
    	switch(nrcCode)
    	{
    	/*	ISO 14229-1:2013 7.5.1 IMPORTANT	*/
			case DCM_E_SERVICE_NOT_SUPPORTED:
			case DCM_E_SERVICE_NOT_SUPPORTED_INACTIVE_SESSION:
			case DCM_E_SUBFUNC_NOT_SUPPORTED:
			case DCM_E_SUBFUNC_NOT_SUPPORTED_INACTIVE_SESSION:
			case DCM_E_REQUEST_OUT_OF_RANGE:
			{
				Dcm_ServiceFinish();
			} break;
			default :
			{
				Dcm_StartTransmit();
			} break;
    	}
    }
    else
    {
		Dcm_StartTransmit();
    }

    return;
}

STATIC void Dcm_ServiceStart ( void ) {

    dcmComStatus.rxBuff.buffStatus = DCM_BUFF_FOR_SERVICE;


    Dcm_StartP2eTimer ( DCM_P2MAX_TIME - 3 );


    Dcm_StopP3cTimer();


    dcmComStatus.reqNew = TRUE;

    dcmComStatus.respFinished = FALSE;

    return;
}
STATIC void Dcm_ServiceHandle ( void ) {
    boolean SIDFind = FALSE;
    uint8 tableIndex = DCM_SERVICE_NUM;


    dcmComStatus.curServicePtr = Dcm_ServiceTable;


    while ( ( tableIndex > 0 ) && ( FALSE == SIDFind ) ) {
        tableIndex --;

        if ( ( dcmComStatus.curServicePtr->SID == dcmComStatus.rxBuff.pduInfo.SduDataPtr[0] ) &&
                ( ( 0x01 == dcmComStatus.rxBuff.pduId ) ||
                  ( ( 0x00 == dcmComStatus.rxBuff.pduId ) )||
                   ( ( 0x02 == dcmComStatus.rxBuff.pduId ) ) ) )
        {
            SIDFind = TRUE;
        } else {
            dcmComStatus.curServicePtr ++;
        }
    }


    if ( TRUE == SIDFind ) {

        if ( TRUE == Dcm_CheckSessionSupp ( dcmComStatus.curServicePtr->sessionSupp ) ) {

            dcmComStatus.curServicePtr->serviceFct ( &dcmComStatus.rxBuff, &dcmComStatus.txBuff );
        } else {

            Dcm_SendNcr ( DCM_E_SERVICE_NOT_SUPPORTED_INACTIVE_SESSION );
        }
    } else {

        if ( DCM_RX_FUNC_PDU_ID == dcmComStatus.rxBuff.pduId ) {

            Dcm_ServiceFinish();
        } else {

            Dcm_SendNcr ( DCM_E_SERVICE_NOT_SUPPORTED );
        }
    }

    return;
}
STATIC void Dcm_ServiceProcess ( void ) 
{
    if ( DCM_BUFF_FREE == dcmComStatus.txBuff.buffStatus ) 
    {
        if ( TRUE == dcmComStatus.reqNew ) 
        {
            dcmComStatus.reqNew = FALSE;
            Dcm_ServiceHandle();
        } 
        else 
        {
            if ( FALSE == dcmComStatus.respFinished ) 
            {
                FL_ResultType errorCode;
                boolean serviceFinished = FL_ServiceFinished ( &errorCode );
                if ( ( TRUE == serviceFinished ) &&
                        ( dcmComStatus.curServicePtr->pendingFct != NULL_PTR ) ) 
                {
                    dcmComStatus.curServicePtr->pendingFct ( errorCode,
                            &dcmComStatus.rxBuff,
                            &dcmComStatus.txBuff );
                }
            }
        }
    }

    return;
}
void Dcm_StartP3cTimer ( void ) {
    dcmComStatus.p3cTimer = DCM_P3MAX_TIME / DCM_MAIN_TICK;

    return;
}

boolean Dcm_P3TimerIsZero(void)
{
	boolean Ret;

	if(dcmComStatus.p3cTimer == 0U)
	{
		Ret = TRUE;
	}
	else
	{
		Ret = FALSE;
	}

	return Ret;
}

STATIC void Dcm_StopP3cTimer ( void ) {
    dcmComStatus.p3cTimer = 0;

    return;
}
STATIC void Dcm_P3cTimerCheck ( void ) {
    if ( dcmComStatus.p3cTimer > 0x00u ) {
        dcmComStatus.p3cTimer --;

        if ( 0x00u == dcmComStatus.p3cTimer ) {
            HardWare_Reset_Flag = TRUE;
            Appl_EcuReset();
        }
    }

    return;
}
STATIC void Dcm_StartP2eTimer ( uint16 timeout ) {
    TimeMeasure_Start ( P2eTimer );
    dcmComStatus.p2eTimer = CONVERT_SYSTIMER_MS_TWO_TICKS ( timeout );

    return;
}
STATIC void Dcm_StopP2eTimer ( void ) {
    dcmComStatus.p2eTimer = 0;

    return;
}
STATIC void Dcm_P2eTimerCheck ( void ) {
    if ( dcmComStatus.p2eTimer > 0x00u ) {
        TimeMeasure_Stop ( P2eTimer );

        if ( TimeMeasure_Info_P2eTimer.UsedTime >= dcmComStatus.p2eTimer ) {

            Dcm_StartP2eTimer ( DCM_P2SMAX_TIME >> 1U );

            if ( DCM_BUFF_FREE == dcmComStatus.txBuff.buffStatus ) {
                if ( dcmComStatus.pendingCount < DCM_PENDING_ATTEMPT_NUM )
                {
                    // if(PendingSendF == FALSE)
                    // {
                        Dcm_SendPendingNrc();
                    //}
                    
                } else {
                    Dcm_SendNcr ( DCM_E_GENERAL_REJECT );
                }
            }
        }
    }

    return;
}
STATIC void Dcm_StartTransmit ( void ) {
    dcmComStatus.txBuff.buffStatus = DCM_BUFF_FOR_SERVICE;

    dcmComStatus.txBuff.pduId = DCM_TX_PDU_ID;

    CanTp_Transmit ( dcmComStatus.txBuff.pduId, & ( dcmComStatus.txBuff.pduInfo ) );

    return;
}
STATIC void Dcm_SecurityTimerCheck ( void ) 
{
    for(uint8 Index = 0U; Index < DCM_SECURITY_NUM;Index++)
    {
        if ( dcmRunTime.securityTimerList[Index] > 0x00u ) 
        {
        	dcmRunTime.securityTimerList[Index]  --;
        } 
        else 
        {
            ;
        }
    }


    Dcm_SecAttTimerCheck();

    return;
}
STATIC void Dcm_StopResetTimer ( void ) {

    dcmRunTime.resetTimer = 0x00u;

    return;
}
STATIC void Dcm_ResetTimerCheck ( void ) {
    if ( dcmRunTime.resetTimer > 0x00u ) {
        dcmRunTime.resetTimer --;


        if ( 0x00u == dcmRunTime.resetTimer ) {
            //Disable_Wdg_F = TRUE;
            Appl_EcuReset();
        }
    }

    return;
}
STATIC void Dcm_TimerProc ( void ) {

    Dcm_SecurityTimerCheck();


    Dcm_P3cTimerCheck();


    Dcm_P2eTimerCheck();


    Dcm_ResetTimerCheck();

    return;
}

void Dcm_UpdateOnBootSecurityTime ( uint32 Time ) {
#if 0
    if ( Time < DCM_SECURITY_TIME_ON_BOOT ) {
        Dcm_StartSecurityTimer ( DCM_SECURITY_TIME_ON_BOOT - Time );
    } else {
        Dcm_StartSecurityTimer ( 0U );
    }
#endif
    Dcm_StartSecurityTimer (1U, DCM_SECURITY_TIME_ON_BOOT );
    Dcm_StartSecurityTimer (0x35U, DCM_SECURITY_TIME_ON_BOOT );
}

void Dcm_S3TimerUpdateForFUNC3E ( void ) {

    if ( DCM_SESSION_DEFAULT == dcmRunTime.curSession ) {
        Dcm_StopP3cTimer();
    } else {
        Dcm_StartP3cTimer();
    }
}

void Dcm_SendPendingNrc ( void ) {
    Dcm_SendNcr( DCM_E_PENDING );
    SendPending_Flag = TRUE;
    Reset_P2eTimer(); 

    while(SendPending_Flag == TRUE)
    {   
        Appl_UpdateTriggerCondition();
    }
}

uint32 Dcm_GetTxBufSize(void)
{
	return DCM_TX_BUF_SIZE;
}

void Reset_P2eTimer(void)
{
    Dcm_StartP2eTimer ( DCM_P2SMAX_TIME >> 1U );
}

/***********************************************************************************************************************
 Function name    : Dcm_Prv_StartOfReception
 Syntax           : Dcm_Prv_StartOfReception(id,&info,TpSduLength,&RxBufferSize)
 Description      : Dcm_StartOfReception : This call-back function is invoked by medium specific TP (CanTp/FrTp)
                    via PduR to inform the start of reception (i.e. receiving a Single Frame or First Frame indication)
 Parameter        : PduIdType, const PduInfoType*, PduLengthType, PduLengthType*
 Return value     : BufReq_ReturnType
***********************************************************************************************************************/
/*TRACE[SWS_Dcm_00094][SWS_Dcm_00833]*/
FUNC(BufReq_ReturnType,DCM_CODE) Dcm_StartOfReception(VAR(PduIdType, AUTOMATIC) id,
                P2CONST(PduInfoType, AUTOMATIC, DCM_APPL_DATA) info,VAR(PduLengthType, AUTOMATIC) TpSduLength,
                P2VAR(PduLengthType, AUTOMATIC, DCM_APPL_DATA) bufferSizePtr)
{
    BufReq_ReturnType ret = BUFREQ_E_NOT_OK;

    if ( ( DCM_BUFF_FREE == dcmComStatus.rxBuff.buffStatus ) &&
          ( ( DCM_RX_PHY_PDU_ID == id ) ||
            ( DCM_RX_FUNC_PDU_ID == id ) ) )
    {
        if(TpSduLength <= DCM_RX_BUF_SIZE)
        {
            *bufferSizePtr = DCM_RX_BUF_SIZE - dcm_cantp_status.rx_done_length;
            dcmComStatus.rxBuff.buffStatus = DCM_BUFF_FOR_TP;
            dcmComStatus.rxBuff.pduInfo.SduLength = TpSduLength;

            /*Invalid judgment criteria*/
            // if((id >= 0) && (id <= 3))
            {
                dcmComStatus.rxBuff.pduId = id;
            }

            ret = BUFREQ_OK;
        }
        else
        {
            ret = BUFREQ_E_OVFL;
        }
    }
    else
    {
        ret = BUFREQ_E_NOT_OK;
    }
    

    return ret;
}


/***********************************************************************************************************************
 Function name    : Dcm_CopyRxData
 Syntax           : Dcm_CopyRxData(id,&PduInfoPtr,&bufferSizePtr)
 Description      : This Call back API is invoked by the lower layer to copy the request in DCM
 Parameter        : PduIdType,const PduInfoType*, PduLengthType*
 Return value     : BufReq_ReturnType
***********************************************************************************************************************/
/*TRACE[SWS_Dcm_00556][SWS_Dcm_00831]*/
FUNC(BufReq_ReturnType,DCM_CODE) Dcm_CopyRxData( VAR(PduIdType, AUTOMATIC) id,
    P2CONST(PduInfoType, AUTOMATIC, DCM_APPL_DATA) PduInfoPtr,
    P2VAR(PduLengthType, AUTOMATIC, DCM_APPL_DATA) bufferSizePtr)
{
    BufReq_ReturnType ret = BUFREQ_E_NOT_OK;

    if(PduInfoPtr->SduLength == 0u)
    {
        *bufferSizePtr = DCM_RX_BUF_SIZE - dcm_cantp_status.rx_done_length;
        ret = BUFREQ_OK;
    }
    else
    {
        if(NULL_PTR != PduInfoPtr->SduDataPtr)
        {
            memcpy((void*)&(Dcm_MainRxBuff[dcm_cantp_status.rx_done_length]), (void*)PduInfoPtr->SduDataPtr, PduInfoPtr->SduLength);

            dcm_cantp_status.rx_done_length += PduInfoPtr->SduLength;
            *bufferSizePtr = DCM_RX_BUF_SIZE - dcm_cantp_status.rx_done_length;
            ret = BUFREQ_OK;
        }
    }

    return ret;
}

 /*
***********************************************************************************************************
*  Dcm_TpRxIndication :This function is called by the lower layer (in general the PDU Router):
*  - with Result = E_OK after the complete DCM I-PDU has successfully been received, i.e. at the very
*    end of the segmented TP receive cycle or after receiving an unsegmented N-PDU.
*  - with Result = E_NOT_OK it is indicated that an error (e.g. timeout) has occurred during
*    the reception of the DCM I-PDU. This passes the receive buffer back to DCM and allows error handling.
*    It is undefined which part of the buffer contains valid data in this case, so the DCM shall not evaluate
*    that buffer. By calling this service only the DCM is allowed to access the buffer.
*
*  \param:   id             ID of DCM I-PDU that has been received. Identifies the data that has been received.
*            result         Result of the N-PDU reception:
*                           E_OK if the complete N-PDU has been received.
*                           E_NOT_OK if an error occurred during reception, used to enable
*                           unlocking of the receive buffer.
*  \retval   None
*  \seealso
*  \usedresources
***********************************************************************************************************/
/*TRACE[SWS_Dcm_00093][SWS_Dcm_00345][SWS_Dcm_00111]*/
FUNC(void,DCM_CODE) Dcm_TpRxIndication (VAR(PduIdType, AUTOMATIC) id,VAR(Std_ReturnType, AUTOMATIC) result)
{
    if ((DCM_BUFF_FOR_TP == dcmComStatus.rxBuff.buffStatus) || \
        ((DCM_BUFF_FREE == dcmComStatus.rxBuff.buffStatus) && \
        (DCM_BUFF_FOR_TP == dcmComStatus.txBuff.buffStatus)))
    {
        /* Indication for MainBuff */
	    if (E_OK == result)
	    {
	        /* receive Ok */
            Dcm_ServiceStart();
	    }
	    else
	    {
	        /* receive failed */
            Dcm_ServiceFinish();
	    }
    }
}

/*********************************************************************************************************************
 * Dcm_CopyTxData : This call-back function is invoked by medium specific TP (CanTp/FrTp) via PduR to inform the
 * Dcm once upon reception of each segment. Within this call, the received data is copied from the receive TP buffer
 * to the DCM receive buffer.
 *
 * \param           id   : Address of global variable Passed by the appl
 *                  info :
 *                  retry:
 *                  availableDataPtr :
 *
 * \retval          BufReq_ReturnType:
 *
 *
 *
 * \seealso
 * \usedresources
 *********************************************************************************************************************/
/*TRACE[SWS_Dcm_00092][SWS_Dcm_00832]*/
FUNC(BufReq_ReturnType,DCM_CODE) Dcm_CopyTxData (
    VAR(PduIdType, AUTOMATIC) id,
   /*MR12 RULE 8.13 VIOLATION:The object addressed by the pointer parameter 'retry' is not made constant since it is mentioned in the SWS*/
    P2CONST(PduInfoType, AUTOMATIC, DCM_APPL_DATA) info,
    P2VAR(RetryInfoType, AUTOMATIC, DCM_APPL_DATA) retry,
    P2VAR(PduLengthType, AUTOMATIC, DCM_APPL_DATA) availableDataPtr )
{
    BufReq_ReturnType ret = BUFREQ_E_NOT_OK;
    uint16 tx_index = 0;

    if(info->SduLength == 0u)
    {
        *(availableDataPtr ) = dcmComStatus.txBuff.pduInfo.SduLength;
        ret = BUFREQ_OK;
    }
    else
    {
        /* If the requested Tx buffer is less than the available Tx buffer, copy the data */
        if(info->SduLength <= dcmComStatus.txBuff.pduInfo.SduLength)
        {
            if(dcmComStatus.txBuff.pduInfo.SduLength > 7)
            {
                tx_index = dcm_cantp_status.tx_done_length;
                dcm_cantp_status.tx_done_length += info->SduLength;
            }

            memcpy((void*)info->SduDataPtr, (void*)&dcmComStatus.txBuff.pduInfo.SduDataPtr[tx_index], info->SduLength);


            *(availableDataPtr ) = (uint16)(dcmComStatus.txBuff.pduInfo.SduLength - (uint16)(info->SduLength));

            ret = BUFREQ_OK;
        }
    }
    return ret;
}
/***********************************************************************************************************************
 Function name    : Dcm_TpTxConfirmation
 Syntax           : Dcm_TpTxConfirmation(DcmTxPduId,Result)
 Description      : This function is called by the lower layer (in general the PDU Router):
                    Result = E_OK after the complete DCM I-PDU has successfully been transmitted,i.e. at the very end
                    of the segmented TP transmit cycle.Within this function, the DCM shall unlock the transmit buffer.
                    Result = E_NOT_OK if an error (e.g. timeout) has occurred during the transmission of the DCM  I-PDU.
                    This enables unlocking of the transmit buffer and error handling.
 Parameter        : PduIdType, Std_ReturnType
 Return value     : None
***********************************************************************************************************************/
/*TRACE[SWS_Dcm_00351]*/
FUNC(void,DCM_CODE) Dcm_TpTxConfirmation (VAR(PduIdType,AUTOMATIC) id,VAR(Std_ReturnType,AUTOMATIC) result)
{
    /* service response finished */
    if((NTFRSLT_OK == result) && (FALSE == dcmComStatus.respFinished))
    {
    	/* 
    	** this case is only appear when send pending message and service is 
    	** not finished 
    	*/
        dcmComStatus.txBuff.buffStatus = DCM_BUFF_FREE;
    }
    else
    {
        Dcm_ServiceFinish();
    }

    if(SendPending_Flag == TRUE)
    {
        SendPending_Flag = FALSE;
    }
}
