#ifndef CAN_17_MCANP_DBG_H
#define CAN_17_MCANP_DBG_H





#include "CanIf.h"
#include "Can_17_MCanP.h"
#if (CAN_DEBUG_SUPPORT == STD_ON)

#define CAN_17_MCANP_START_SEC_VAR_8BIT
#include "MemMap.h"


extern uint8 Can_17_MCanP_InterruptDisableCount[CAN_NUM_CONTROLLER_MAX];

#if(CAN_WAKEUP_CONFIGURED == STD_ON)

extern uint8 Can_17_MCanP_ControllerWakeupStatus[CAN_NUM_CONTROLLER_MAX];
#endif


extern Can_17_MCanP_DriverStateType Can_17_MCanP_DriverState;

#define CAN_17_MCANP_STOP_SEC_VAR_8BIT
#include "MemMap.h"

#define CAN_17_MCANP_START_SEC_VAR_32BIT
#include "MemMap.h"


extern CanIf_ControllerModeType
Can_17_MCanP_ControllerMode[CAN_NUM_CONTROLLER_MAX];

#define CAN_17_MCANP_STOP_SEC_VAR_32BIT
#include "MemMap.h"

#endif
#endif
