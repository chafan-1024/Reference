#ifndef CAN_GENERALTYPES_H
#define CAN_GENERALTYPES_H




#include "Platform_Types.h"
#include "ComStack_Types.h"
typedef uint32 Can_IdType;



typedef struct Can_PduType {
    PduIdType swPduHandle;

    uint8 length;
    Can_IdType id;
    uint8 *sdu;
} Can_PduType;



typedef uint8 Can_HwHandleType;


typedef enum {
    CAN_T_START,
    CAN_T_STOP,
    CAN_T_SLEEP,
    CAN_T_WAKEUP

} Can_StateTransitionType;


typedef enum {
    CAN_OK,
    CAN_NOT_OK,
    CAN_BUSY

} Can_ReturnType;





typedef enum {
    CANTRCV_TRCVMODE_NORMAL,
    CANTRCV_TRCVMODE_SLEEP,
    CANTRCV_TRCVMODE_STANDBY
} CanTrcv_TrcvModeType;


typedef enum {
    CANTRCV_WUMODE_ENABLE,

    CANTRCV_WUMODE_CLEAR,

    CANTRCV_WUMODE_DISABLE

} CanTrcv_TrcvWakeupModeType;


typedef enum {
    CANTRCV_WU_ERROR,

    CANTRCV_WU_BY_BUS,
    CANTRCV_WU_BY_PIN,
    CANTRCV_WU_INTERNALLY,
    CANTRCV_WU_NOT_SUPPORTED,
    CANTRCV_WU_POWER_ON,
    CANTRCV_WU_RESET,
    CANTRCV_WU_BY_SYSERR

} CanTrcv_TrcvWakeupReasonType;


typedef uint8 Can_ErrorStateType;
#endif
