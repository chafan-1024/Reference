#ifndef WDG_17_SCU_PROTECT_H
#define WDG_17_SCU_PROTECT_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Wdg_17_Scu_Cfg.h"




#define OS_AREA_DRV_WDG (101U)
#if (WDG_USER_MODE_INIT_API_ENABLE == STD_ON)
#define WDG_INIT_RESETENDINIT() TRUSTED_ApplResetEndInit()
#define WDG_INIT_SETENDINIT() TRUSTED_ApplSetEndInit()
#define WDG_INIT_WRITE32(reg,value) OS_WritePeripheral32((OS_AREA_DRV_WDG),\
                           (volatile uint32*)(volatile void*)(&(reg)),(value))
#define WDG_INIT_MODIFY32(reg,clearmask,setmask) \
                     OS_ModifyPeripheral32((OS_AREA_DRV_WDG),\
            (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (WDG_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define WDG_INIT_USER_MODE_OS_API_WRITE32(reg,value) \
                    OS_WritePeripheral32((OS_AREA_DRV_WDG),\
                          (volatile uint32*)(volatile void*)(&(reg)),(value))
#define WDG_INIT_USER_MODE_OS_API_READ32(reg) \
                 OS_ReadPeripheral32((OS_AREA_DRV_WDG),\
                                   (volatile uint32*)(volatile void*)(&(reg)))
#endif
#endif

#if (WDG_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

#define WDG_RUNTIME_RESETENDINIT() TRUSTED_ApplResetEndInit()
#define WDG_RUNTIME_SETENDINIT() TRUSTED_ApplSetEndInit()
#define WDG_RUNTIME_WRITE32(reg,value) OS_WritePeripheral32((OS_AREA_DRV_WDG),\
                          (volatile uint32*)(volatile void*)(&(reg)),(value))
#define WDG_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                     OS_ModifyPeripheral32((OS_AREA_DRV_WDG),\
             (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (WDG_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define WDG_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value) \
                    OS_WritePeripheral32((OS_AREA_DRV_WDG),\
                          (volatile uint32*)(volatile void*)(&(reg)),(value))
#define WDG_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                            OS_ReadPeripheral32((OS_AREA_DRV_WDG),\
                                   (volatile uint32*)(volatile void*)(&(reg)))
#endif
#endif
#endif
