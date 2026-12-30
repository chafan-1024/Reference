#ifndef WDG_17_SCU_DBG_H
#define WDG_17_SCU_DBG_H





#include "Wdg_17_Scu.h"





#if(WDG_MAXQM_TIMERS != 0U)
#if (WDG_DEBUG_SUPPORT == STD_ON)

#define WDG_17_SCU_START_SEC_VAR_16BIT
#include "MemMap.h"
extern uint16 Wdg_TimeoutCounter[WDG_MAX_TIMERS];
#define WDG_17_SCU_STOP_SEC_VAR_16BIT
#include "MemMap.h"

#define WDG_17_SCU_START_SEC_VAR_UNSPECIFIED
#include "MemMap.h"

extern Wdg_17_Scu_StatusType Wdg_17_Scu_DriverState[WDG_MAX_TIMERS];

extern WdgIf_ModeType Wdg_17_Scu_DriverMode[WDG_MAX_TIMERS];

#define WDG_17_SCU_STOP_SEC_VAR_UNSPECIFIED
#include "MemMap.h"
#endif
#endif
#endif
