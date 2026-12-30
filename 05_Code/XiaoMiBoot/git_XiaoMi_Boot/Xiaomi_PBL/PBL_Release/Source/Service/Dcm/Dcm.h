#ifndef DCM_H
#define DCM_H


#include "Std_Types.h"
#include "CanTp.h"




typedef uint8 Dcm_NrcType;
#define DCM_E_GENERAL_REJECT 0x10u
#define DCM_E_SERVICE_NOT_SUPPORTED 0x11u
#define DCM_E_SUBFUNC_NOT_SUPPORTED 0x12u
#define DCM_E_INCORRECT_MESSAGE_LENGTH_OR_INVALID_FORMAT 0x13u
#define DCM_E_RESPOSETOOLONG 0x14u   //Add by WY
#define DCM_E_BUSY_REPEAT_REQUEST 0x21u
#define DCM_E_CONDITION_NOT_CORRECT 0x22u
#define DCM_E_NOT_COMPLETED 0x23u
#define DCM_E_REQUEST_SEQUENCE_ERROR 0x24u
#define DCM_E_REQUEST_OUT_OF_RANGE 0x31u
#define DCM_E_SECURITY_ACCESS_DENIED 0x33u
#define DCM_E_INVALID_KEY 0x35u
#define DCM_E_EXCEEDED_NUMBER_OF_ATTEMPTS 0x36u

#define DCM_E_REQUIRED_TIME_DELAY_NOT_EXPIRED (0x37U)
#define DCM_E_UPLOAD_DOWNLOAD_NOT_ACCEPTED 0x70u
#define DCM_E_TRANSFER_DATA_SUSPENDED 0x71u
#define DCM_E_GENERAL_PROGRAMMING_FAILURE 0x72u
#define DCM_E_WRONG_BLOCK_SEQUENCE_COUNTER 0x73u
#define DCM_E_PENDING 0x78u
#define DCM_E_SUBFUNC_NOT_SUPPORTED_INACTIVE_SESSION 0x7Eu
#define DCM_E_SERVICE_NOT_SUPPORTED_INACTIVE_SESSION 0x7Fu
#define DCM_E_VOLTAGE_TOO_HIGH 0x92u
#define DCM_E_VOLTAGE_TOO_LOW 0x93u


#define DCM_RSP_SID_NRC 0x7Fu


#define DCM_RSP_REQUIRED 0x00u
#define DCM_RSP_NOT_REQUIRED 0x80u
#define DCM_RSP_CLEAR_REQUIRED 0x7Fu


typedef uint8 Dcm_SessionType;
#define DCM_SESSION_DEFAULT 0x01u
#define DCM_SESSION_PROGRAMMING 0x02u
//#define DCM_SESSION_EXTEND 0x03u
#define DCM_SESSION_EOL (0x61U)


typedef uint8 Dcm_ResetType;
#define DCM_HARD_RESET 0x01u


typedef uint8 Dcm_RoutineControlType;
#define DCM_START_ROUTINE 0x01u


typedef uint8 Dcm_ComControlType;
#define DCM_ENABLE_RXANDTX 0x00u
#define DCM_ENABLE_RXANDDISTX 0x01u

typedef uint8 Dcm_CommunicationType;
#define DCM_NORMAL_COM_MESSAGES 0x01u


typedef uint8 Dcm_DTCSettingType;
#define DCM_DTC_SETTING_ON 0x01u
#define DCM_DTC_SETTING_OFF 0x02u


typedef uint8 Dcm_SecurityType;
#define DCM_SECURITY_LOCKED 0x00u
#define DCM_SECURITY_LEV1 0x01u
#define DCM_SECURITY_LEV2 0x02u

#define DCM_ROUTINE_COMPLETED 0x00u
#define DCM_ROUTINE_ABORTED 0x01u
#define DCM_ROUTINE_EXECUTING 0x02u

#define RECV_MSG31_01020202 0U 

typedef enum {
    DCM_BUFF_FREE,

    DCM_BUFF_FOR_TP,

    DCM_BUFF_FOR_SERVICE

} Dcm_BuffStatusType;


typedef struct 
{
    Dcm_BuffStatusType buffStatus;
    PduIdType pduId;
    PduInfoType pduInfo;
} Dcm_BuffType;

typedef struct 
{
    uint8 VerCheckFlag;
    uint8 hahValueBufferFlag;
}SERV3103FLAG;

extern uint8 Serv3103Status;
extern SERV3103FLAG  Serv3103Flag;
extern uint8 SignFailCnt_SBL;
extern uint8 SignFailCnt_APP;
extern uint8 SignFailCnt_CAL;
extern boolean rsa_pass_flag;
extern boolean PendingSendF;
extern boolean CFTXSuccessFlag;

void Dcm_Init ( void );

void Dcm_ProgramInit ( void );

void Dcm_MainFunction ( void );

#if 0
CanTp_BufReq_RetType Dcm_ProvideRxBuffer ( PduIdType pduId,PduLengthType pduLen,PduInfoType **sduInfo );
CanTp_BufReq_RetType Dcm_ProvideTxBuffer ( PduIdType pduId,
        PduInfoType **sduInfo );

#endif
void Dcm_RxIndication ( PduIdType pduId,
                        NotifResultType result );



void Dcm_TxConfirmation ( PduIdType pduId,
                          NotifResultType result );

Dcm_SessionType Dcm_GetSessionMode ( void );

Dcm_SecurityType Dcm_GetSecurityLevel ( void );

extern void Dcm_StartResetTimer ( uint16 timeOut );
void Dcm_UpdateOnBootSecurityTime ( uint32 Time );
void Dcm_S3TimerUpdateForFUNC3E ( void );
void Dcm_SendPendingNrc ( void );
void Dcm_DefaultSessionResetInit ( void );
void Dcm_StartP3cTimer ( void );
//void Dcm_InitSecAttemptCount(void);
uint32 Dcm_GetTxBufSize(void);
void Reset_P2eTimer(void);
extern FUNC(BufReq_ReturnType,DCM_CODE) Dcm_StartOfReception
(
        VAR(PduIdType, AUTOMATIC) id,
        P2CONST(PduInfoType, AUTOMATIC, DCM_APPL_DATA) info,
        VAR(PduLengthType, AUTOMATIC) TpSduLength,
        P2VAR(PduLengthType, AUTOMATIC, DCM_APPL_DATA) bufferSizePtr
);
extern FUNC(BufReq_ReturnType,DCM_CODE) Dcm_CopyRxData
( 
        VAR(PduIdType, AUTOMATIC) id,
        P2CONST(PduInfoType, AUTOMATIC, DCM_APPL_DATA) PduInfoPtr,
        P2VAR(PduLengthType, AUTOMATIC, DCM_APPL_DATA) bufferSizePtr
);
extern FUNC(void,DCM_CODE) Dcm_TpRxIndication 
(
        VAR(PduIdType, AUTOMATIC) id,
        VAR(Std_ReturnType, AUTOMATIC) result
);
extern FUNC(BufReq_ReturnType,DCM_CODE) Dcm_CopyTxData 
(
        VAR(PduIdType, AUTOMATIC) id,
        P2CONST(PduInfoType, AUTOMATIC, DCM_APPL_DATA) info,
        P2VAR(RetryInfoType, AUTOMATIC, DCM_APPL_DATA) retry,
        P2VAR(PduLengthType, AUTOMATIC, DCM_APPL_DATA) availableDataPtr 
);
extern FUNC(void,DCM_CODE) Dcm_TpTxConfirmation 
(
        VAR(PduIdType,AUTOMATIC) id,
        VAR(Std_ReturnType,AUTOMATIC) result
);

#endif
