#ifndef SCHM_WDG_H
#define SCHM_WDG_H





#include "Std_Types.h"
#define SchM_Enter_Wdg_17_Scu_TimerHandling() do \
  { \
  Mcal_SuspendAllInterrupts(); \
  } while(0U)

#define SchM_Enter_Wdg_17_Scu_Trigger() do \
  { \
  Mcal_SuspendAllInterrupts(); \
  } while(0U)

#define SchM_Enter_Wdg_17_Scu_ChangeMode() do \
  { \
  Mcal_SuspendAllInterrupts(); \
  } while(0U)

#define SchM_Exit_Wdg_17_Scu_TimerHandling() do \
  { \
  Mcal_ResumeAllInterrupts(); \
  } while(0U)

#define SchM_Exit_Wdg_17_Scu_Trigger() do \
  { \
  Mcal_ResumeAllInterrupts(); \
  } while(0U)

#define SchM_Exit_Wdg_17_Scu_ChangeMode() do \
  { \
  Mcal_ResumeAllInterrupts(); \
  } while(0U)

#define SchM_Enter_Wdg_17_Scu_SafetyInit() do \
  { \
  Mcal_SuspendAllInterrupts(); \
  } while(0U)

#define SchM_Enter_Wdg_17_Scu_SafetyTrigger() do \
  { \
  Mcal_SuspendAllInterrupts(); \
  } while(0U)

#define SchM_Enter_Wdg_17_Scu_SafetyOffMode() do \
  { \
  Mcal_SuspendAllInterrupts(); \
  } while(0U)

#define SchM_Exit_Wdg_17_Scu_SafetyInit() do \
  { \
  Mcal_ResumeAllInterrupts(); \
  } while(0U)

#define SchM_Exit_Wdg_17_Scu_SafetyTrigger() do \
  { \
  Mcal_ResumeAllInterrupts(); \
  } while(0U)

#define SchM_Exit_Wdg_17_Scu_SafetyOffMode() do \
  { \
  Mcal_ResumeAllInterrupts(); \
  } while(0U)




#endif
