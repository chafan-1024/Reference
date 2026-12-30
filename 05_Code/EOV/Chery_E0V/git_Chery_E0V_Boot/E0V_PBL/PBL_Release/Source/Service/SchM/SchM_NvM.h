#ifndef SCHM_NVM_H_
#define SCHM_NVM_H_

#include "NvM.h"
#include "Mcal_TcLib.h"

#define SchM_Enter_NvM() Mcal_SuspendAllInterrupts()
#define SchM_Exit_NvM() Mcal_ResumeAllInterrupts()

#define SchM_Enter_NvM_NVM_EXCLUSIVE_AREA_0() Mcal_SuspendAllInterrupts()

#define SchM_Exit_NvM_NVM_EXCLUSIVE_AREA_0() Mcal_ResumeAllInterrupts()

#endif
