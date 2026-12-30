#ifndef WDG_17_SCU_SAFE_H
#define WDG_17_SCU_SAFE_H
#include "Wdg_17_Scu.h"
#define WDG_17_SCU_START_SEC_CODE
#include "MemMap.h"
#if (WDG_MAXSAFE_TIMERS != 0U)
extern void Wdg_lSafetyInit ( const Wdg_17_Scu_ConfigType* ConfigPtr,
                              uint16 ResetPassword, uint8 ServiceId );
#endif

#define WDG_17_SCU_STOP_SEC_CODE
#include "MemMap.h"
#endif
