#ifndef COMSTACK_TYPES_H
#define COMSTACK_TYPES_H





#include "Std_Types.h"
#define COMSTACKTYPE_AR_MAJOR_VERSION 2
#define COMSTACKTYPE_AR_MINOR_VERSION 0
#define COMSTACKTYPE_AR_PATCH_VERSION 0


#define NTFRSLT_OK 0x00 //0x01        
#define NTFRSLT_E_NOT_OK 0x01 //0x00
#define NTFRSLT_E_TIMEOUT_A 0x02
#define NTFRSLT_E_TIMEOUT_BS 0x03
#define NTFRSLT_E_TIMEOUT_CR 0x04
#define NTFRSLT_E_WRONG_SN 0x05
#define NTFRSLT_E_INVALID_FS 0x06
#define NTFRSLT_E_UNEXP_PDU 0x07
#define NTFRSLT_E_WFT_OVRN 0x08
#define NTFRSLT_E_NO_BUFFER 0x09


#define BUSTRCV_NO_ERROR 0x00
#define BUSTRCV_E_ERROR 0x01







typedef uint8 PduIdType;



typedef uint16 PduLengthType;



typedef uint8 NotifResultType;


typedef uint8 BusTrcvErrorType;

typedef uint16 NetworkHandleType;

#if 0
typedef enum {
    BUFREQ_OK = 0,
    BUFREQ_NOT_OK = 1,
    BUFREQ_E_NOT_OK = BUFREQ_NOT_OK,
    BUFREQ_BUSY = 2,
    BUFREQ_E_BUSY = BUFREQ_BUSY,
    BUFREQ_OVFL = 3,
    BUFREQ_E_OVFL = BUFREQ_OVFL,
} BufReq_ReturnType;
#endif

typedef enum
{
    TP_STMIN = 0x00,
    TP_BS    = 0x01,
    TP_BC    = 0x02,
    TP_BFS   = 0x03
} TPParameterType;

/*TRACE[SWS_COMTYPE_00012]: BufReq_ReturnType-Variables*/
typedef enum
{
    BUFREQ_OK       = 0x00,
    BUFREQ_E_NOT_OK = 0x01,
    BUFREQ_E_BUSY   = 0x02,
    BUFREQ_E_OVFL   = 0x03
} BufReq_ReturnType;



typedef struct {
    uint8 *SduDataPtr;
    PduLengthType SduLength;
} PduInfoType;



typedef enum {
    TP_DATACONF,
    TP_DATARETRY,
    TP_CONFPENDING,
    TP_NORETRY,
} TpDataStateType;

typedef struct {
    TpDataStateType TpDataState;
    PduLengthType TxTpDataCnt;
} RetryInfoType;
#endif
