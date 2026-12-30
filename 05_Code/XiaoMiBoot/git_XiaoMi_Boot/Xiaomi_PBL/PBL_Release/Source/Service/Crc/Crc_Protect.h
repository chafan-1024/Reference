#ifndef CRC_PROTECT_CFG_H
#define CRC_PROTECT_CFG_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Crc_Cfg.h"




#define OS_AREA_DRV_CRC (0x01U)

#if defined (CRC_USER_MODE_RUNTIME_API_ENABLE)
#if (CRC_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
#if (CRC_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#define CRC_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value) OS_WritePeripheral32(OS_AREA_DRV_CRC,(volatile uint32*)(volatile void*)(&(reg)),(value))
#define CRC_RUNTIME_USER_MODE_OS_API_READ32(reg) OS_ReadPeripheral32(OS_AREA_DRV_CRC,(volatile uint32*)(volatile void*)(&(reg)))
#define CRC_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) OS_ModifyPeripheral32(OS_AREA_DRV_CRC,(volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif
#endif

#endif
