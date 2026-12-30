#ifndef CAN_PROTECT_CFG_H
#define CAN_PROTECT_CFG_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Can_17_MCanP_Cfg.h"




#define OS_AREA_DRV_CAN (101U)
#if (CAN_USER_MODE_INIT_API_ENABLE == STD_ON)


#define CAN_INIT_RESETENDINIT() (TRUSTED_ApplResetEndInit())


#define CAN_INIT_SETENDINIT() (TRUSTED_ApplSetEndInit())


#define CAN_INIT_WRITE32(reg,value) \
    OS_WritePeripheral32((OS_AREA_DRV_CAN),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))


#define CAN_INIT_MODIFY32(reg,clearmask,setmask) \
        OS_ModifyPeripheral32((OS_AREA_DRV_CAN),\
            (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)





#define CAN_INIT_USER_MODE_OS_API_WRITE32(reg,value) \
    OS_WritePeripheral32((OS_AREA_DRV_CAN),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define CAN_INIT_USER_MODE_OS_API_READ32(reg) \
                    OS_ReadPeripheral32((OS_AREA_DRV_CAN),\
                                    (volatile uint32*)(volatile void*)(&(reg)))





#define CAN_INIT_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) \
                                OS_ModifyPeripheral32((OS_AREA_DRV_CAN),\
             (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif

#if (CAN_USER_MODE_DEINIT_API_ENABLE == STD_ON)





#define CAN_DEINIT_RESETENDINIT() TRUSTED_ApplResetEndInit()





#define CAN_DEINIT_SETENDINIT() TRUSTED_ApplSetEndInit()





#define CAN_DEINIT_WRITE32(reg,value) \
                        OS_WritePeripheral32((OS_AREA_DRV_CAN),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define CAN_DEINIT_MODIFY32(reg,clearmask,setmask) \
                    OS_ModifyPeripheral32((OS_AREA_DRV_CAN),\
             (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)





#define CAN_DEINIT_USER_MODE_OS_API_READ32(reg) \
        OS_ReadPeripheral32((OS_AREA_DRV_CAN),\
                                    (volatile uint32*)(volatile void*)(&(reg)))
#endif
#endif

#if (CAN_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
#define CAN_RUNTIME_WRITE32(reg,value) \
        OS_WritePeripheral32((OS_AREA_DRV_CAN),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define CAN_RUNTIME_READ32(reg) \
        OS_ReadPeripheral32((OS_AREA_DRV_CAN),\
                                    (volatile uint32*)(volatile void*)(&(reg)))
#define CAN_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                        OS_ModifyPeripheral32((OS_AREA_DRV_CAN),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)





#define CAN_RUNTIME_USER_MODE_OS_API_WRITE32(reg,value) \
                OS_WritePeripheral32((OS_AREA_DRV_CAN),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define CAN_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                        OS_ReadPeripheral32((OS_AREA_DRV_CAN),\
                                    (volatile uint32*)(volatile void*)(&(reg)))





#define CAN_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) \
            OS_ModifyPeripheral32((OS_AREA_DRV_CAN),\
             (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#endif
#endif
#endif
