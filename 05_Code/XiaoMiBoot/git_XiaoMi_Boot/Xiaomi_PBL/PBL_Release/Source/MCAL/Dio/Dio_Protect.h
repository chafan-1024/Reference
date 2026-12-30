#ifndef DIO_PROTECT_CFG_H
#define DIO_PROTECT_CFG_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Dio_Cfg.h"




#define OS_AREA_DRV_DIO (120U)

#if (DIO_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
#if (DIO_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define DIO_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value) \
                                        OS_WritePeripheral32((OS_AREA_DRV_DIO),\
                             (volatile uint32*)(volatile void*)(&(reg)),(value))
#define DIO_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                                         OS_ReadPeripheral32((OS_AREA_DRV_DIO),\
                                     (volatile uint32*)(volatile void*)(&(reg)))
#endif
#endif
#endif
