#ifndef SCHM_IOHWAB_H_
#define SCHM_IOHWAB_H_

#include "Mcal_TcLib.h"
#include "SchM_cfg.h"
#include "SchM.h"

#if (OS_SC3 == STD_ON) || (OS_SC4 == STD_ON)
#define SchM_Enter_IoHwAb_EA_0() SYS_CALL_SuspendOSInterrupts()
#define SchM_Exit_IoHwAb_EA_0() SYS_CALL_ResumeOSInterrupts()
#else
#define SchM_Enter_IoHwAb_EA_0() Mcal_SuspendAllInterrupts()
#define SchM_Exit_IoHwAb_EA_0() Mcal_ResumeAllInterrupts()
#endif

#define SCHM_MODULE_IOHWAB() SCHM_MODULE(IOHWAB,IoHwAb_MainFunction())


#endif
