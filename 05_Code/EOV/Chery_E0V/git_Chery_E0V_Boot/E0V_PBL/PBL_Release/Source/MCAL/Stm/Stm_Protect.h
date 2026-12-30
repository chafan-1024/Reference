#ifndef STM_PROTECT_CFG_H
#define STM_PROTECT_CFG_H





#if 0

#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#endif
#include "Mcal_Options.h"




#define OS_AREA_DRV_STM (0x01U)

#if (STM_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
#define STM_RUNTIME_RESETENDINIT() TRUSTED_ApplResetEndInit()
#define STM_RUNTIME_SETENDINIT() TRUSTED_ApplSetEndInit()
#define STM_RUNTIME_WRITE32(reg,value) OS_WritePeripheral32(OS_AREA_DRV_STM,(volatile uint32*)(volatile void*)(&(reg)),(value))
#define STM_RUNTIME_MODIFY32(reg,clearmask,setmask) OS_ModifyPeripheral32(OS_AREA_DRV_STM,(volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#define STM_RUNTIME_RESETSAFETYENDINIT(Time) TRUSTED_ApplSafetyResetEndInit ((Time))
#define STM_RUNTIME_SETSAFETYENDINIT(void) TRUSTED_ApplSafetysetEndInit(void)
#if (STM_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define STM_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value) OS_WritePeripheral32(OS_AREA_DRV_STM,(volatile uint32*)(volatile void*)(&(reg)),(value))
#define STM_RUNTIME_USER_MODE_OS_API_READ32(reg) OS_ReadPeripheral32(OS_AREA_DRV_STM,(volatile uint32*)(volatile void*)(&(reg)))
#define STM_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) OS_ModifyPeripheral32(OS_AREA_DRV_STM,(volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif
#endif
