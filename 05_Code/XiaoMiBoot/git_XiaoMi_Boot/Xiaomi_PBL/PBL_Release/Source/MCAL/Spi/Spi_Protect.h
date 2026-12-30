#ifndef SPI_PROTECT_CFG_H
#define SPI_PROTECT_CFG_H





#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#include "Spi_Cfg.h"




#define OS_AREA_DRV_SPI (101U)
#define OS_AREA_DRV_SPI_DMA (101U)
#define OS_AREA_DRV_SPI_IRQ (101U)
#define OS_AREA_DRV_SPI_PORT (101U)
#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)





#define SPI_INIT_RESETENDINIT() TRUSTED_ApplResetEndInit()





#define SPI_INIT_SETENDINIT() TRUSTED_ApplSetEndInit()





#define SPI_INIT_WRITE32(reg,value) \
                      OS_WritePeripheral32((OS_AREA_DRV_SPI),(volatile uint32*)\
                                             (volatile void*)(&(reg)),(value))





#define SPI_IRQ_INIT_WRITE32(reg,value) \
                 OS_WritePeripheral32((OS_AREA_DRV_SPI_IRQ),(volatile uint32*)\
                                             (volatile void*)(&(reg)),(value))





#define SPI_DMA_INIT_WRITE32(reg,value) \
                 OS_WritePeripheral32((OS_AREA_DRV_SPI_DMA),(volatile uint32*)\
                                             (volatile void*)(&(reg)),(value))





#define SPI_INIT_MODIFY32(reg,clearmask,setmask) \
                                       OS_ModifyPeripheral32((OS_AREA_DRV_SPI),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));





#define SPI_IRQ_INIT_MODIFY32(reg,clearmask,setmask) \
                                  OS_ModifyPeripheral32((OS_AREA_DRV_SPI_IRQ),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));





#define SPI_DMA_INIT_MODIFY32(reg,clearmask,setmask) \
                                   OS_ModifyPeripheral32((OS_AREA_DRV_SPI_DMA),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)





#define SPI_INIT_USER_MODE_OS_API_WRITE32(reg,value) \
                                        OS_WritePeripheral32((OS_AREA_DRV_SPI),\
                             (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_INIT_USER_MODE_OS_API_READ32(reg) \
                                         OS_ReadPeripheral32((OS_AREA_DRV_SPI),\
                                    (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_IRQ_INIT_USER_MODE_OS_API_READ32(reg) \
                                    OS_ReadPeripheral32((OS_AREA_DRV_SPI_IRQ),\
                                    (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_DMA_INIT_USER_MODE_OS_API_READ32(reg) \
                                   OS_ReadPeripheral32((OS_AREA_DRV_SPI_DMA),\
                                    (volatile uint32*)(volatile void*)(&(reg)))


#define SPI_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address)\
                        (TRUSTED_Mcal_GetDsprReMapAddress(address))
#endif
#endif

#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)





#define SPI_DEINIT_RESETENDINIT() TRUSTED_ApplResetEndInit()





#define SPI_DEINIT_SETENDINIT() TRUSTED_ApplSetEndInit()





#define SPI_DEINIT_WRITE32(reg,value) \
                                       OS_WritePeripheral32((OS_AREA_DRV_SPI),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_IRQ_DEINIT_WRITE32(reg,value) \
                                  OS_WritePeripheral32((OS_AREA_DRV_SPI_IRQ),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_DMA_DEINIT_WRITE32(reg,value) \
                                   OS_WritePeripheral32((OS_AREA_DRV_SPI_DMA),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                      OS_ModifyPeripheral32((OS_AREA_DRV_SPI),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));





#define SPI_IRQ_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                  OS_ModifyPeripheral32((OS_AREA_DRV_SPI_IRQ),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));





#define SPI_DMA_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                  OS_ModifyPeripheral32((OS_AREA_DRV_SPI_DMA),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));


#define SPI_DEINIT_MCAL_SETATOMIC(reg,val1,val2,val3) \
                                    (TRUSTED_Mcal_SetAtomic(reg,val1,val2,val3))
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)





#define SPI_DEINIT_USER_MODE_OS_API_WRITE32(reg,value) \
                                       OS_WritePeripheral32((OS_AREA_DRV_SPI),\
                             (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_PORT_DEINIT_USER_MODE_OS_API_WRITE32(reg,value) \
                                 OS_WritePeripheral32((OS_AREA_DRV_SPI_PORT),\
                             (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_DEINIT_USER_MODE_OS_API_READ32(reg) \
                                         OS_ReadPeripheral32((OS_AREA_DRV_SPI),\
                                     (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_IRQ_DEINIT_USER_MODE_OS_API_READ32(reg) \
                                     OS_ReadPeripheral32((OS_AREA_DRV_SPI_IRQ),\
                                     (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_DMA_DEINIT_USER_MODE_OS_API_READ32(reg) \
                                    OS_ReadPeripheral32((OS_AREA_DRV_SPI_DMA),\
                                     (volatile uint32*)(volatile void*)(&(reg)))


#define SPI_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address)\
                        (TRUSTED_Mcal_GetDsprReMapAddress(address))
#endif
#endif

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)





#define SPI_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                                       OS_ModifyPeripheral32((OS_AREA_DRV_SPI),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));





#define SPI_IRQ_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                                 OS_ModifyPeripheral32((OS_AREA_DRV_SPI_IRQ),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));


#define SPI_RUNTIME_MCAL_DMAGETTRANSREQLOSTFLAG(val) \
                                      (TRUSTED_Mcal_DmaGetTransReqLostFlag(val))


#define SPI_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS(val) \
                                     (TRUSTED_Mcal_DmaGetTransferIntStatus(val))


#define SPI_RUNTIME_MCAL_DMADISABLEINTR(val) (TRUSTED_Mcal_DmaDisableIntr(val))


#define SPI_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS(val) \
                                      (TRUSTED_Mcal_DmaChClrIntctEtrlFlags(val))


#define SPI_RUNTIME_MCAL_DMACHCLRINTRFLAGS(val) \
                                           (TRUSTED_Mcal_DmaChClrIntrFlags(val))


#define SPI_RUNTIME_MCAL_DMACLRERRFLAGS(val) (TRUSTED_Mcal_DmaClrErrFlags(val))


#define SPI_RUNTIME_MCAL_SETATOMIC(reg,val1,val2,val3) \
                                    (TRUSTED_Mcal_SetAtomic(reg,val1,val2,val3))


#define SPI_RUNTIME_MCAL_DMACFGINTCONTROL(channel,val) \
                                    (TRUSTED_Mcal_DmaCfgIntControl(channel,val))


#define SPI_RUNTIME_MCAL_DMAENABLECHINTRTRIGGER(channel) \
                                 (TRUSTED_Mcal_DmaEnableChIntrTrigger(channel))


#define SPI_RUNTIME_MCAL_DMADISABLECHINTRTRIGGER(channel) \
                                (TRUSTED_Mcal_DmaDisableChIntrTrigger(channel))


#define SPI_RUNTIME_MCAL_DMAENABLEINTR(channel) \
                                          (TRUSTED_Mcal_DmaEnableIntr(channel))


#define SPI_RUNTIME_MCAL_DMASETDESTADDR(channel,reg) \
                                      (TRUSTED_Mcal_DmaSetDestAddr(channel,reg))


#define SPI_RUNTIME_MCAL_DMASETADICR(channel,val) \
                                 (TRUSTED_Mcal_DmaSetAdicr(channel,val))


#define SPI_RUNTIME_MCAL_DMASETTXCOUNT(channel,val) \
                                  (TRUSTED_Mcal_DmaSetTxCount(channel,val))


#define SPI_RUNTIME_MCAL_DMASETDATAWIDTH(channel,val) \
                                 (TRUSTED_Mcal_DmaSetDataWidth(channel,val))


#define SPI_RUNTIME_MCAL_DMASETSOURCEADDR(channel,reg) \
                                  (TRUSTED_Mcal_DmaSetSourceAddr(channel,reg))


#define SPI_RUNTIME_MCAL_DMAENABLEHWTRANSFER(channel) \
                                (TRUSTED_Mcal_DmaEnableHwTransfer(channel))
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)





#define SPI_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value) \
                                       OS_WritePeripheral32((OS_AREA_DRV_SPI),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_PORT_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value) \
                                  OS_WritePeripheral32((OS_AREA_DRV_SPI_PORT),\
                            (volatile uint32*)(volatile void*)(&(reg)),(value))





#define SPI_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                                         OS_ReadPeripheral32((OS_AREA_DRV_SPI),\
                                     (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_DMA_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                                   OS_ReadPeripheral32((OS_AREA_DRV_SPI_DMA),\
                                     (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_IRQ_RUNTIME_USER_MODE_OS_API_READ32(reg) \
                                     OS_ReadPeripheral32((OS_AREA_DRV_SPI_IRQ),\
                                     (volatile uint32*)(volatile void*)(&(reg)))





#define SPI_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask) \
                                       OS_ModifyPeripheral32((OS_AREA_DRV_SPI),\
              (volatile uint32*)(volatile void*)(&(reg)),(clearmask),(setmask));


#define SPI_RUNTIME_USER_MODE_MCAL_DMASETTXCOUNT(channel,val)\
                    (TRUSTED_Mcal_DmaSetTxCount(channel,val))


#define SPI_RUNTIME_USER_MODE_MCAL_DMASETDATAWIDTH(channel,val)\
                    (TRUSTED_Mcal_DmaSetDataWidth(channel,val))


#define SPI_RUNTIME_USER_MODE_MCAL_DMAENABLEHWTRANSFER(channel)\
                        (TRUSTED_Mcal_DmaEnableHwTransfer(channel))
#endif
#endif
#endif
