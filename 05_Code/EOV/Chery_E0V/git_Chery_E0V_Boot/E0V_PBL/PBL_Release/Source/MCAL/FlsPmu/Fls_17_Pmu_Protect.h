#ifndef FLS_17_PMU_PROTECT_H
#define FLS_17_PMU_PROTECT_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Fls_17_Pmu_Cfg.h"




#define OS_AREA_DRV_FLS (101U)
#if (FLS_USER_MODE_INIT_API_ENABLE == STD_ON)
#define FLS_INIT_RESETENDINIT() TRUSTED_ApplResetEndInit()
#define FLS_INIT_SETENDINIT() TRUSTED_ApplSetEndInit()
#define FLS_INIT_WRITE32(reg,value) \
                            OS_WritePeripheral32((OS_AREA_DRV_FLS),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value));
#define FLS_INIT_MODIFY32(reg,clearmask,setmask) \
                                      OS_ModifyPeripheral32((OS_AREA_DRV_FLS),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (FLS_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define FLS_INIT_USER_MODE_OS_API_READ32(reg) \
       OS_ReadPeripheral32((OS_AREA_DRV_FLS),\
                                  (volatile uint32*)(volatile void*)(&(reg)))
#define FLS_INIT_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) \
              OS_ModifyPeripheral32((OS_AREA_DRV_FLS),\
             (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif

#if (FLS_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
#if (FLS_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define FLS_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                   OS_ReadPeripheral32((OS_AREA_DRV_FLS),\
                                    (volatile uint32*)(volatile void*)(&(reg)))
#define FLS_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) \
                 OS_ModifyPeripheral32((OS_AREA_DRV_FLS),\
            (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif
#endif
