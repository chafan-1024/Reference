#ifndef PORT_PROTECT_CFG_H
#define PORT_PROTECT_CFG_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Port_Cfg.h"




#define OS_AREA_DRV_PORT (124U)
#if (PORT_USER_MODE_INIT_API_ENABLE == STD_ON)
#define PORT_INIT_RESETENDINIT() TRUSTED_ApplResetEndInit()
#define PORT_INIT_SETENDINIT() TRUSTED_ApplSetEndInit()
#define PORT_INIT_WRITE32(reg,value) OS_WritePeripheral32((OS_AREA_DRV_PORT),\
                             (volatile uint32*)(volatile void*)(&(reg)),(value))
#define PORT_INIT_RESETSAFETYENDINIT_TIMED(Time) \
                                   TRUSTED_ApplSafetyResetEndInit_Timed((Time))
#define PORT_INIT_SETSAFETYENDINIT_TIMED() \
                                        TRUSTED_ApplSafetySetEndInit_Timed()

#if (PORT_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define PORT_INIT_USER_MODE_OS_API_WRITE32(reg, value) \
                                       OS_WritePeripheral32((OS_AREA_DRV_PORT),\
                             (volatile uint32*)(volatile void*)(&(reg)),(value))
#define PORT_INIT_USER_MODE_OS_API_READ32(reg) \
                                       OS_ReadPeripheral32((OS_AREA_DRV_PORT), \
                                     (volatile uint32*)(volatile void*)(&(reg)))

#endif
#endif

#if (PORT_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

#if (PORT_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)

#define PORT_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                                        OS_ReadPeripheral32((OS_AREA_DRV_PORT),\
                                     (volatile uint32*)(volatile void*)(&(reg)))
#define PORT_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) \
                    OS_ModifyPeripheral32((OS_AREA_DRV_PORT),(volatile uint32*)\
                                (volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif
#endif
