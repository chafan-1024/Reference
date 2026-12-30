#ifndef SPI_H
#define SPI_H






#include "Std_Types.h"

#include "Mcal.h"
#include "Mcal_DmaLib.h"


#include "Spi_Cfg.h"


#if (SPI_DEV_ERROR_DETECT == STD_ON)
#include "Det.h"
#endif

#if ((SPI_USER_MODE_INIT_API_ENABLE == STD_ON) || \
     (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) || \
     (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON) || \
     (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))
#include "Spi_Protect.h"
#endif




#define SPI_INSTANCE_ID ((uint8)0U)

#define SPI_VENDOR_ID (17U)
#define SPI_MODULE_ID (83U)





#ifndef SPI_PB_FIXEDADDR
#define SPI_PB_FIXEDADDR (STD_OFF)
#endif




#ifndef SPI_DMA_ADDRESS_ACCESS
#define SPI_DMA_ADDRESS_ACCESS (STD_ON)
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )




#define SPI_E_PARAM_CONFIG ((uint8)0x0F)


#define SPI_E_PARAM_CHANNEL ((uint8)0x0A)


#define SPI_E_PARAM_JOB ((uint8)0x0B)


#define SPI_E_PARAM_SEQ ((uint8)0x0C)


#define SPI_E_PARAM_LENGTH ((uint8)0x0D)


#define SPI_E_PARAM_UNIT ((uint8)0x0E)


#define SPI_E_PARAM_POINTER ((uint8)0x10)


#define SPI_E_UNINIT ((uint8)0x1A)


#define SPI_E_SEQ_PENDING ((uint8)0x2A)


#define SPI_E_SEQ_IN_PROCESS ((uint8)0x3A)


#define SPI_E_QUEUE_FULL ((uint8)0x5A)

#define SPI_E_ALREADY_INITIALIZED ((uint8)0x4A)


#define SPI_E_DMA_ADR_ALIGN_ERROR ((uint8)0x51)

#if (SPI_SAFETY_ENABLE == STD_ON)


#define SPI_E_PARAM_SRC_POINTER ((uint8)0xB1)


#define SPI_E_PARAM_DEST_POINTER ((uint8)0xB2)


#define SPI_E_PARAM_MODE ((uint8)0xB3)


#define SPI_E_PARAM_MODULE ((uint8)0xB4)


#define SPI_E_CLC_ERROR ((uint8)0xB5)


#define SPI_E_INTR_SRC_ERROR ((uint8)0xB6)

#endif





#define SPI_SID_INIT ((uint8)0x00)

#define SPI_SID_DEINIT ((uint8)0x01)

#define SPI_SID_WRITEIB ((uint8)0x02)

#define SPI_SID_ASYNCTRANSMIT ((uint8)0x03)

#define SPI_SID_READIB ((uint8)0x04)

#define SPI_SID_SETUPEB ((uint8)0x05)

#define SPI_SID_GETSTATUS ((uint8)0x06)

#define SPI_SID_GETJOBRESULT ((uint8)0x07)

#define SPI_SID_GETSEQUENCERESULT ((uint8)0x08)

#define SPI_SID_GETVERSIONINFO ((uint8)0x09)

#define SPI_SID_SYNCTRANSMIT ((uint8)0x0A)

#define SPI_SID_GETHWUNIITSTATUS ((uint8)0x0B)

#define SPI_SID_CANCEL ((uint8)0x0C)

#define SPI_SID_SETAYNCMODE ((uint8)0x0D)

#define SPI_SID_MAINFUNCTION ((uint8)0x10)

#define SPI_SID_ISRCHECKDMAERROR ((uint8)0x31)

#define SPI_SID_ISRDMAERROR ((uint8)0x32)

#define SPI_SID_ISRDMAQSPITX ((uint8)0x33)

#define SPI_SID_ISRDMAQSPIRX ((uint8)0x34)

#define SPI_SID_ISRQSPIPT ((uint8)0x35)

#define SPI_SID_ISRQSPIUSR ((uint8)0x36)

#define SPI_SID_ISRQSPIERROR ((uint8)0x37)

#define SPI_SID_ISRDMAQSPITXRUNTIME ((uint8)0x38)

#endif




#define SPI_ASYNC_MODE_POLLING (0U)


#define SPI_ASYNC_MODE_INTERRUPT (1U)


#if (SPI_SAFETY_ENABLE == STD_ON)
#define SPI_QM_MASTER (0U)
#define SPI_ASIL_MASTER (1U)
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)
#define SPI_QM_MASTER_MODULES_USED ( SPI_ASIL_MASTER_MODULE_USED ^ \
                                     SPI_MASTER_MODULES_USED )
#else
#define SPI_QM_MASTER_MODULES_USED ( SPI_MASTER_MODULES_USED )
#endif

#define SPI_QM_ASYNC_MASTER_MODULES_USED ( SPI_QM_MASTER_MODULES_USED & \
                                     SPI_ASYNC_MODULES )


#define SPI_JOB_PRIORITY_0 ((uint8)0)

#define SPI_JOB_PRIORITY_1 ((uint8)1)

#define SPI_JOB_PRIORITY_2 ((uint8)2)

#define SPI_JOB_PRIORITY_3 ((uint8)3)


#define SPI_QSPI_PARITY_EVEN ((uint8)0)
#define SPI_QSPI_PARITY_ODD ((uint8)1)
#define SPI_QSPI_PARITY_UNUSED ((uint8)2)
#define SPI_QSPI_PARITY_DISABLE ((uint8)0)
#define SPI_QSPI_PARITY_ENABLE ((uint8)1)

#define SPI_ISR_ACCESS ((uint8)0)
#define SPI_INIT_ACCESS ((uint8)1)
#define SPI_DEINIT_ACCESS ((uint8)2)
#define SPI_RUNTIME_ACCESS ((uint8)3)




#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)


#define SPI_SFR_INIT_RESETENDINIT() (SPI_INIT_RESETENDINIT())


#define SPI_SFR_INIT_SETENDINIT() (SPI_INIT_SETENDINIT())





#define SPI_SFR_INIT_WRITE32(reg,value) (SPI_INIT_WRITE32(reg,value))





#define SPI_IRQ_SFR_INIT_WRITE32(reg,value) (SPI_IRQ_INIT_WRITE32(reg,value))





#define SPI_DMA_SFR_INIT_WRITE32(reg,value) (SPI_DMA_INIT_WRITE32(reg,value))





#define SPI_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
                                  SPI_INIT_MODIFY32(reg,clearmask,setmask)





#define SPI_IRQ_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
                                  SPI_IRQ_INIT_MODIFY32(reg,clearmask,setmask)





#define SPI_DMA_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
                                  SPI_DMA_INIT_MODIFY32(reg,clearmask,setmask)
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define SPI_SFR_INIT_USER_MODE_WRITE32(reg,value) \
                             (SPI_INIT_USER_MODE_OS_API_WRITE32(reg,value))


#define SPI_SFR_INIT_USER_MODE_READ32(reg) \
                                         (SPI_INIT_USER_MODE_OS_API_READ32(reg))


#define SPI_IRQ_SFR_INIT_USER_MODE_READ32(reg) \
                                   (SPI_IRQ_INIT_USER_MODE_OS_API_READ32(reg))


#define SPI_DMA_SFR_INIT_USER_MODE_READ32(reg) \
                                    (SPI_DMA_INIT_USER_MODE_OS_API_READ32(reg))


#define SPI_SFR_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address) \
                   (SPI_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address))
#else


#define SPI_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_SFR_INIT_USER_MODE_READ32(reg) (reg)


#define SPI_IRQ_SFR_INIT_USER_MODE_READ32(reg) (reg)


#define SPI_DMA_SFR_INIT_USER_MODE_READ32(reg) (reg)


#define SPI_SFR_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address) \
                                    (Mcal_GetDsprReMapAddress(address))

#endif
#else


#define SPI_SFR_INIT_RESETENDINIT() (Mcal_ResetENDINIT())





#define SPI_SFR_INIT_WRITE32(reg,value) ((reg) = (value))





#define SPI_IRQ_SFR_INIT_WRITE32(reg,value) ((reg) = (value))





#define SPI_DMA_SFR_INIT_WRITE32(reg,value) ((reg) = (value))





#define SPI_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}





#define SPI_IRQ_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}





#define SPI_DMA_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}


#define SPI_SFR_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address) \
                                    (Mcal_GetDsprReMapAddress(address))


#define SPI_SFR_INIT_SETENDINIT() (Mcal_SetENDINIT())


#define SPI_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_SFR_INIT_USER_MODE_READ32(reg) (reg)


#define SPI_IRQ_SFR_INIT_USER_MODE_READ32(reg) (reg)


#define SPI_DMA_SFR_INIT_USER_MODE_READ32(reg) (reg)
#endif


#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)





#define SPI_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                                  SPI_RUNTIME_MODIFY32(reg,clearmask,setmask)





#define SPI_IRQ_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                                SPI_IRQ_RUNTIME_MODIFY32(reg,clearmask,setmask)


#define SPI_SFR_RUNTIME_MCAL_DMAGETTRANSREQLOSTFLAG(val) \
                                (SPI_RUNTIME_MCAL_DMAGETTRANSREQLOSTFLAG(val))


#define SPI_SFR_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS(val) \
                                (SPI_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS(val))


#define SPI_SFR_RUNTIME_MCAL_DMADISABLEINTR(val) \
                                    (SPI_RUNTIME_MCAL_DMADISABLEINTR(val))


#define SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS(val) \
                                (SPI_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS(val))


#define SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS(val) \
                                    (SPI_RUNTIME_MCAL_DMACHCLRINTRFLAGS(val))


#define SPI_SFR_RUNTIME_MCAL_DMACLRERRFLAGS(val) \
                                    (SPI_RUNTIME_MCAL_DMACLRERRFLAGS(val))


#define SPI_SFR_RUNTIME_MCAL_SETATOMIC(reg,val1,val2,val3) \
                        (SPI_RUNTIME_MCAL_SETATOMIC((reg),(val1),(val2),(val3)))


#define SPI_SFR_RUNTIME_MCAL_DMACFGINTCONTROL(channel,val) \
                                (SPI_RUNTIME_MCAL_DMACFGINTCONTROL(channel,val))


#define SPI_SFR_RUNTIME_MCAL_DMAENABLECHINTRTRIGGER(channel) \
                            (SPI_RUNTIME_MCAL_DMAENABLECHINTRTRIGGER(channel))


#define SPI_SFR_RUNTIME_MCAL_DMADISABLECHINTRTRIGGER(channel) \
                            (SPI_RUNTIME_MCAL_DMADISABLECHINTRTRIGGER(channel))


#define SPI_SFR_RUNTIME_MCAL_DMAENABLEINTR(channel) \
                                (SPI_RUNTIME_MCAL_DMAENABLEINTR(channel))


#define SPI_SFR_RUNTIME_MCAL_DMASETDESTADDR(channel,reg) \
                                (SPI_RUNTIME_MCAL_DMASETDESTADDR(channel,reg))


#define SPI_SFR_RUNTIME_MCAL_DMASETADICR(channel,val) \
                                (SPI_RUNTIME_MCAL_DMASETADICR(channel,val))


#define SPI_SFR_RUNTIME_MCAL_DMASETTXCOUNT(channel,val) \
                                (SPI_RUNTIME_MCAL_DMASETTXCOUNT(channel,val))


#define SPI_SFR_RUNTIME_MCAL_DMASETDATAWIDTH(channel,val) \
                                (SPI_RUNTIME_MCAL_DMASETDATAWIDTH(channel,val))


#define SPI_SFR_RUNTIME_MCAL_DMASETSOURCEADDR(channel,reg) \
                                (SPI_RUNTIME_MCAL_DMASETSOURCEADDR(channel,reg))


#define SPI_SFR_RUNTIME_MCAL_DMAENABLEHWTRANSFER(channel) \
                                (SPI_RUNTIME_MCAL_DMAENABLEHWTRANSFER(channel))
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define SPI_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) \
                             (SPI_RUNTIME_USER_MODE_OS_API_WRITE32(reg,value))


#define SPI_PORT_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) \
                        (SPI_PORT_RUNTIME_USER_MODE_OS_API_WRITE32(reg,value))


#define SPI_SFR_RUNTIME_USER_MODE_READ32(reg) \
                                     (SPI_RUNTIME_USER_MODE_OS_API_READ32(reg))


#define SPI_DMA_SFR_RUNTIME_USER_MODE_READ32(reg) \
                              (SPI_DMA_RUNTIME_USER_MODE_OS_API_READ32(reg))


#define SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32(reg) \
                                 (SPI_IRQ_RUNTIME_USER_MODE_OS_API_READ32(reg))





#define SPI_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
                  SPI_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask)


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMASETTXCOUNT(channel,val) \
                   (SPI_RUNTIME_USER_MODE_MCAL_DMASETTXCOUNT(channel,val))


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMASETDATAWIDTH(channel,val) \
                   (SPI_RUNTIME_USER_MODE_MCAL_DMASETDATAWIDTH(channel,val))


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMAENABLEHWTRANSFER(channel) \
                   (SPI_RUNTIME_USER_MODE_MCAL_DMAENABLEHWTRANSFER(channel))
#else


#define SPI_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_PORT_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)


#define SPI_DMA_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)


#define SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)





#define SPI_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
  { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask); \
                                                                (reg) = (val);}


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMASETTXCOUNT(channel,val) \
                                    (Mcal_DmaSetTxCount(channel,val))


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMASETDATAWIDTH(channel,val) \
                                    (Mcal_DmaSetDataWidth(channel,val))


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMAENABLEHWTRANSFER(channel) \
                                    (Mcal_DmaEnableHwTransfer(channel))
#endif
#else





#define SPI_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}





#define SPI_IRQ_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMASETTXCOUNT(channel,val) \
                                    (Mcal_DmaSetTxCount((channel),(val)))


#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMASETDATAWIDTH(channel,val) \
                                    (Mcal_DmaSetDataWidth((channel),(val)))





#define SPI_SFR_RUNTIME_USER_MODE_MCAL_DMAENABLEHWTRANSFER(channel) \
                                    Mcal_DmaEnableHwTransfer(channel)


#define SPI_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_PORT_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)


#define SPI_DMA_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)


#define SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)





#define SPI_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
      { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask); \
                                                                (reg) = (val);}


#define SPI_SFR_RUNTIME_MCAL_DMAGETTRANSREQLOSTFLAG(val) \
                                            (Mcal_DmaGetTransReqLostFlag(val))


#define SPI_SFR_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS(val) \
                                            (Mcal_DmaGetTransferIntStatus(val))


#define SPI_SFR_RUNTIME_MCAL_DMADISABLEINTR(val) \
                                            (Mcal_DmaDisableIntr(val))


#define SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS(val) \
                                            (Mcal_DmaChClrIntctEtrlFlags(val))


#define SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS(val) \
                                            (Mcal_DmaChClrIntrFlags(val))


#define SPI_SFR_RUNTIME_MCAL_DMACLRERRFLAGS(val) \
                                            (Mcal_DmaClrErrFlags(val))


#define SPI_SFR_RUNTIME_MCAL_SETATOMIC(reg,val1,val2,val3) \
                                    (Mcal_SetAtomic((reg),(val1),(val2),(val3)))


#define SPI_SFR_RUNTIME_MCAL_DMACFGINTCONTROL(channel,val) \
                                        (Mcal_DmaCfgIntControl((channel),(val)))


#define SPI_SFR_RUNTIME_MCAL_DMAENABLECHINTRTRIGGER(channel) \
                                          (Mcal_DmaEnableChIntrTrigger(channel))


#define SPI_SFR_RUNTIME_MCAL_DMADISABLECHINTRTRIGGER(channel) \
                                         (Mcal_DmaDisableChIntrTrigger(channel))


#define SPI_SFR_RUNTIME_MCAL_DMAENABLEINTR(channel) \
                                         (Mcal_DmaEnableIntr(channel))


#define SPI_SFR_RUNTIME_MCAL_DMASETDESTADDR(channel,reg) \
                                         (Mcal_DmaSetDestAddr((channel),(reg)))


#define SPI_SFR_RUNTIME_MCAL_DMASETADICR(channel,val) \
                                         (Mcal_DmaSetAdicr((channel),(val)))


#define SPI_SFR_RUNTIME_MCAL_DMASETTXCOUNT(channel,val) \
                                         (Mcal_DmaSetTxCount((channel),(val)))


#define SPI_SFR_RUNTIME_MCAL_DMASETDATAWIDTH(channel,val) \
                                         (Mcal_DmaSetDataWidth((channel),(val)))


#define SPI_SFR_RUNTIME_MCAL_DMASETSOURCEADDR(channel,reg) \
                                        (Mcal_DmaSetSourceAddr((channel),(reg)))


#define SPI_SFR_RUNTIME_MCAL_DMAENABLEHWTRANSFER(channel) \
                                         (Mcal_DmaEnableHwTransfer(channel))
#endif

#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)


#define SPI_SFR_DEINIT_RESETENDINIT() (SPI_DEINIT_RESETENDINIT())


#define SPI_SFR_DEINIT_SETENDINIT() (SPI_DEINIT_SETENDINIT())





#define SPI_SFR_DEINIT_WRITE32(reg,value) SPI_DEINIT_WRITE32(reg,value)





#define SPI_IRQ_SFR_DEINIT_WRITE32(reg,value) SPI_IRQ_DEINIT_WRITE32(reg,value)





#define SPI_DMA_SFR_DEINIT_WRITE32(reg,value) SPI_DMA_DEINIT_WRITE32(reg,value)





#define SPI_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                  SPI_DEINIT_MODIFY32(reg,clearmask,setmask)





#define SPI_IRQ_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                  SPI_IRQ_DEINIT_MODIFY32(reg,clearmask,setmask)





#define SPI_DMA_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                  SPI_DMA_DEINIT_MODIFY32(reg,clearmask,setmask)


#define SPI_SFR_DEINIT_MCAL_SETATOMIC(reg,val1,val2,val3) \
                        (SPI_DEINIT_MCAL_SETATOMIC((reg),(val1),(val2),(val3)))
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define SPI_SFR_DEINIT_USER_MODE_WRITE32(reg,value) \
                             (SPI_DEINIT_USER_MODE_OS_API_WRITE32(reg,value))


#define SPI_PORT_SFR_DEINIT_USER_MODE_WRITE32(reg,value) \
                       (SPI_PORT_DEINIT_USER_MODE_OS_API_WRITE32(reg,value))


#define SPI_SFR_DEINIT_USER_MODE_READ32(reg) \
                                      (SPI_DEINIT_USER_MODE_OS_API_READ32(reg))


#define SPI_IRQ_SFR_DEINIT_USER_MODE_READ32(reg) \
                                (SPI_IRQ_DEINIT_USER_MODE_OS_API_READ32(reg))


#define SPI_DMA_SFR_DEINIT_USER_MODE_READ32(reg) \
                                  (SPI_DMA_DEINIT_USER_MODE_OS_API_READ32(reg))


#define SPI_SFR_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address) \
                   (SPI_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address))
#else


#define SPI_SFR_DEINIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_PORT_SFR_DEINIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_SFR_DEINIT_USER_MODE_READ32(reg) (reg)


#define SPI_IRQ_SFR_DEINIT_USER_MODE_READ32(reg) (reg)


#define SPI_DMA_SFR_DEINIT_USER_MODE_READ32(reg) (reg)


#define SPI_SFR_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address) \
                                    (Mcal_GetDsprReMapAddress(address))
#endif
#else


#define SPI_SFR_DEINIT_RESETENDINIT() (Mcal_ResetENDINIT())





#define SPI_SFR_DEINIT_WRITE32(reg,value) ((reg) = (value))





#define SPI_IRQ_SFR_DEINIT_WRITE32(reg,value) ((reg) = (value))





#define SPI_DMA_SFR_DEINIT_WRITE32(reg,value) ((reg) = (value))





#define SPI_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}





#define SPI_IRQ_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}





#define SPI_DMA_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val; (val) = (reg); (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}


#define SPI_SFR_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS(address) \
                                    (Mcal_GetDsprReMapAddress(address))


#define SPI_SFR_DEINIT_SETENDINIT() (Mcal_SetENDINIT())


#define SPI_SFR_DEINIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_PORT_SFR_DEINIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define SPI_SFR_DEINIT_USER_MODE_READ32(reg) (reg)


#define SPI_IRQ_SFR_DEINIT_USER_MODE_READ32(reg) (reg)


#define SPI_DMA_SFR_DEINIT_USER_MODE_READ32(reg) (reg)





#define SPI_SFR_DEINIT_MCAL_SETATOMIC(reg,val1,val2,val3) \
                                Mcal_SetAtomic((reg),(val1),(val2),(val3))
#endif
typedef enum {
    SPI_UNINIT,
    SPI_IDLE,
    SPI_BUSY
} Spi_StatusType;
typedef enum {
    SPI_JOB_OK,
    SPI_JOB_PENDING,
    SPI_JOB_FAILED,
    SPI_JOB_QUEUED
} Spi_JobResultType;
typedef enum {
    SPI_SEQ_OK,
    SPI_SEQ_PENDING,
    SPI_SEQ_FAILED,
    SPI_SEQ_CANCELED
} Spi_SeqResultType;
typedef uint8 Spi_DataType;
typedef uint16 Spi_NumberOfDataType;







typedef uint8 Spi_ChannelType;







typedef uint16 Spi_JobType;







typedef uint8 Spi_SequenceType;
#if (SPI_LEVEL_DELIVERED == 2U)
typedef enum {
    SPI_POLLING_MODE = 0U,
    SPI_INTERRUPT_MODE = 1U
} Spi_AsyncModeType;
#endif






typedef enum {
    SPI_QM_SEQUENCE,
    SPI_ASIL_SEQUENCE,
} Spi_SafetySeqType;





typedef enum {
    SPI_QM_JOB,
    SPI_ASIL_JOB,
} Spi_SafetyJobType;





typedef void ( *Spi_NotifFunctionPtrType ) ( void );
typedef struct Spi_ChannelConfig {



    uint32 DefaultData;




    uint16 DataConfig;



    Spi_NumberOfDataType NoOfBuffers;



    uint8 ChannelBufferType;

#if (SPI_SAFETY_ENABLE == STD_ON)

    uint8 ChnlBufferMarker;
#endif

} Spi_ChannelConfigType;
typedef uint32 Spi_DelayConfigType;







typedef uint8 Spi_HWUnitType;
typedef struct Spi_JobConfig {


#if ( (SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U) )

    Spi_NotifFunctionPtrType JobEndNotification;
#endif


    const Spi_ChannelType *ChannelLinkPtr;
    uint32 BaudRateConfig;
    Spi_DelayConfigType TimeDelayConfig;


    uint16 CSPin;


    uint8 CSPolarity;




    uint8 ShiftClkConfig;


    uint8 JobPriority;


    Spi_HWUnitType HwUnit;


    uint8 ChannelBasedChipSelect;


    uint8 ParitySelection;

} Spi_JobConfigType;
typedef struct Spi_SequenceConfig {





#if ( (SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U) )

    Spi_NotifFunctionPtrType SeqEndNotification;
#endif


    const uint16 *JobLinkPtr;
#if ( (SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U)|| \
               (SPI_SLAVE_ENABLE == STD_ON) )




    const uint8 *SeqSharingJobs;
#endif

    uint16 JobsInParamSeq;
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
    uint8 InterruptibleSequence;
#endif

#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_ON)


    uint8 HwModuleUsed;
#endif
} Spi_SequenceConfigType;






typedef struct Spi_DmaConfigType {
    Dma_ChannelType TxDmaChannel;
    Dma_ChannelType RxDmaChannel;
} Spi_DmaConfigType;





typedef struct Spi_HWModuleConfig {

    const uint32 HWClkSetting;


    const uint32 HWCSPolaritySetting;


    const uint32 HWPinSetting;

    const Spi_DmaConfigType *SpiDmaConfigPtr;

} Spi_HWModuleConfigType;

#if (SPI_SAFETY_ENABLE == STD_ON)
typedef struct Spi_MapConfigType {





    Spi_JobType JobIndex[SPI_MAXIMUM_JOB];






    Spi_SequenceType SeqIndex[SPI_MAXIMUM_SEQUENCE];
} Spi_MapConfigType;
#endif

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)





typedef struct Spi_BaudrateEconType {

    uint32 EconVal;



    Spi_HWUnitType QSPIHwUnit;
} Spi_BaudrateEconType;
#endif
typedef struct Spi_ConfigType {

#if (SPI_SAFETY_ENABLE == STD_ON)
    uint32 SafetyMarker;
#endif


    const Spi_ChannelConfigType* SpiChannelConfigPtr;


    const Spi_JobConfigType* SpiJobConfigPtr;


    const Spi_SequenceConfigType* SpiSequenceConfigPtr;


    const Spi_HWModuleConfigType* HWModuleConfigPtr[SPI_MAX_HW_UNIT];


#if (SPI_SAFETY_ENABLE == STD_ON)
    const Spi_MapConfigType* SpiMapConfigPtr;
#endif

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

    const Spi_BaudrateEconType* SpiBaudrateEconPtr;
#endif


    Spi_JobType NoOfJobs;


    Spi_ChannelType NoOfChannels;


    Spi_SequenceType NoOfSequences;

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

    uint8 NoOfEconReg;
#endif

#if ( SPI_LEVEL_DELIVERED == 2U)

    Spi_SequenceType NoOfSyncSequences;
#endif
} Spi_ConfigType;


#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

typedef struct Spi_LastChannelDataType {
    uint32 *LastDataPtr;
    uint16 DataWidth;
} Spi_LastChannelDataType;

#endif
typedef struct Spi_JobAndSeqAccessType {
    Spi_JobType StartIndexExtractJobId;

    Spi_JobType EndIndex;





    Spi_JobType JobQueue[SPI_MAX_JOB_TRIG_Q_LENGTH];

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

    Spi_JobType CurrentJobIndex[SPI_MAXIMUM_SEQUENCE];

    Spi_JobType JobQueueRearrange[SPI_MAX_JOB_TRIG_Q_LENGTH];

    Spi_SequenceType JobLinkedSequenceRearrange[SPI_MAX_JOB_TRIG_Q_LENGTH];

#else





    Spi_JobType CurrentJobIndex;

#endif




    Spi_SequenceType JobLinkedSeq[SPI_MAX_JOB_TRIG_Q_LENGTH];

} Spi_JobAndSeqAccessType;






typedef struct Spi_ChnlAccessType {
#if (SPI_LEVEL_DELIVERED != 0U)

    Spi_DmaConfigType DmaChannelIdx;

    Spi_LastChannelDataType LastChannelData;


#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) ||\
                                            (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
    uint32 DMATXDummy;
#endif
#endif



    uint16 GpioPortPin;

#if (SPI_LEVEL_DELIVERED != 0U)

    uint8 CurrentChannelIndex;
#endif

} Spi_ChnlAccessType;





#if (SPI_SAFETY_ENABLE == STD_ON)
typedef struct Spi_AsilSeqStatusType {
    uint32 AsilSeqStatus;


#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
    uint32 AsilSeqCancelStatus;
#endif
} Spi_AsilSeqStatusType;
#endif






typedef struct Spi_QmSeqStatusType {
    uint32 QmSeqStatus;


#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
    uint32 QmSeqCancelStatus;
#endif
} Spi_QmSeqStatusType;





#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
typedef struct Spi_IBBufferAccessType {







    Spi_DataType IBBuffer[2U * SPI_MAXIMUM_IB_BUFFER_SIZE];



    uint16 IBBufferOffset[SPI_MAXIMUM_IB_CHANNELS];





    uint8 ChannelWriteLock[SPI_WRITELOCK_INDEX];
} Spi_IBBufferAccessType;
#endif




#define SPI_START_SEC_POSTBUILDCFG
#include "MemMap.h"

extern const Spi_ConfigType Spi_ConfigRoot[SPI_CONFIG_COUNT];
#define SPI_STOP_SEC_POSTBUILDCFG
#include "MemMap.h"




#if (SPI_PB_FIXEDADDR == STD_OFF)

#define SPI_START_SEC_VAR_32BIT
#include "MemMap.h"




extern const Spi_ConfigType* Spi_kConfigPtr;
#define SPI_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif

#if (SPI_PB_FIXEDADDR == STD_ON)
#define SPI_START_SEC_VAR_32BIT
#include "MemMap.h"

extern const Spi_ConfigType* const Spi_kConfigPtr;
#define SPI_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif


#if(((IFX_SPI_DEBUG_TX == STD_ON)||(IFX_SPI_DEBUG_ERR == STD_ON)) \
   || ((IFX_SPI_DEBUG_RST == STD_ON)||(IFX_SPI_DEBUG_CLC == STD_ON)))
#define SPI_START_SEC_VAR_32BIT
#include "MemMap.h"

extern uint32 Spi_IfxDebugStatus;

#define SPI_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif

#if(IFX_SPI_DEBUG_CLC == STD_ON)
#define SPI_START_SEC_VAR_32BIT
#include "MemMap.h"

extern uint32 Spi_IfxDebugClcSlave;

#define SPI_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif





#define SPI_START_SEC_CODE




#include "MemMap.h"
extern void Spi_Init ( const Spi_ConfigType* ConfigPtr );
#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_INITCHECK_API == STD_ON)
extern Std_ReturnType Spi_InitCheck ( const Spi_ConfigType* ConfigPtr );
#else


#define Spi_InitCheck(ConfigPtr) (ERROR_Spi_InitCheck_NOT_SELECTED)
#endif
#endif
extern Std_ReturnType Spi_DeInit ( void );
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
extern Std_ReturnType Spi_WriteIB
(
    Spi_ChannelType Channel,
    const Spi_DataType *DataBufferPtr
);
#else


#define Spi_WriteIB(Channel,DataBufferPtr) \
                                      (ERROR_Spi_WriteIB_NOT_SELECTED)
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
extern Std_ReturnType Spi_AsyncTransmit ( Spi_SequenceType Sequence );
#else


#define Spi_AsyncTransmit(Sequence) \
                                      (ERROR_Spi_AsyncTransmit_NOT_SELECTED)
#endif
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
extern Std_ReturnType Spi_ReadIB
(
    Spi_ChannelType Channel,
    Spi_DataType *DataBufferPtr
);
#else


#define Spi_ReadIB(Channel,DataBufferPtr) \
                                      (ERROR_Spi_ReadIB_NOT_SELECTED)

#endif
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
extern Std_ReturnType Spi_SetupEB
(
    Spi_ChannelType Channel,
    const Spi_DataType* SrcDataBufferPtr,
    Spi_DataType* DesDataBufferPtr,
    Spi_NumberOfDataType Length
);
#else


#define Spi_SetupEB(Channel,SrcDataBufferPtr,DesDataBufferPtr,Length) \
                                  (ERROR_Spi_SetupEB_NOT_SELECTED)
#endif
extern Spi_StatusType Spi_GetStatus ( void );
extern Spi_JobResultType Spi_GetJobResult ( Spi_JobType Job );
extern Spi_SeqResultType Spi_GetSequenceResult ( Spi_SequenceType Sequence );
#if (SPI_VERSION_INFO_API == STD_ON) && \
  (SPI_DEV_ERROR_DETECT == STD_ON)




#define Spi_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) == (NULL_PTR)) \
  { \
    Det_ReportError( \
                     (uint16)SPI_MODULE_ID, \
                     SPI_INSTANCE_ID, \
                     SPI_SID_GETVERSIONINFO, \
                     SPI_E_PARAM_POINTER \
                   ); \
  } \
  else \
  { \

\
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = SPI_MODULE_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = SPI_VENDOR_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
        ( uint8 ) SPI_SW_MAJOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
        ( uint8 ) SPI_SW_MINOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
        ( uint8 ) SPI_SW_PATCH_VERSION; \
} \
}
#elif (SPI_VERSION_INFO_API == STD_ON) && (SPI_DEV_ERROR_DETECT == STD_OFF)




#define Spi_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) != (NULL_PTR)) \
  { \

\
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = SPI_MODULE_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = SPI_VENDOR_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
        ( uint8 ) SPI_SW_MAJOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
        ( uint8 ) SPI_SW_MINOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
        ( uint8 ) SPI_SW_PATCH_VERSION; \
} \
}
#else


#define Spi_GetVersionInfo(VersionInfoPtr) \
                                      (ERROR_Spi_VersionInfo_NOT_SELECTED)
#endif
#if(((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U)) && \
     (SPI_LEVEL2_ASYNC_ONLY == STD_OFF))
extern Std_ReturnType Spi_SyncTransmit ( Spi_SequenceType Sequence );
#else


#define Spi_SyncTransmit(Sequence) \
                          (ERROR_Spi_SyncTransmit_NOT_SELECTED)

#endif
#if (SPI_HW_STATUS_API == STD_ON)
extern Spi_StatusType Spi_GetHWUnitStatus ( Spi_HWUnitType HWUnit );
#else


#define Spi_GetHWUnitStatus(HWUnit) \
                                (ERROR_Spi_GetHWUnitStatus_NOT_SELECTED)
#endif
#if (SPI_CANCEL_API == STD_ON)
extern void Spi_Cancel ( Spi_SequenceType Sequence );
#else


#define Spi_Cancel(Sequence) \
                       (ERROR_Spi_Cancel_NOT_SELECTED)
#endif
#if (SPI_LEVEL_DELIVERED == 2U)
extern Std_ReturnType Spi_SetAsyncMode ( Spi_AsyncModeType Mode );
#else


#define Spi_SetAsyncMode(Mode) \
                       (ERROR_Spi_SetAsyncMode_NOT_SELECTED)
#endif





#if ((SPI_LEVEL_DELIVERED != 0U) || (SPI_SLAVE_ENABLE == STD_ON) )
extern void Spi_IsrQspiError ( uint32 Module );
#endif

#if ((SPI_LEVEL_DELIVERED == 1U)||(SPI_LEVEL_DELIVERED == 2U))
extern void Spi_IsrDmaQspiRx ( uint32 Module );
extern void Spi_IsrDmaQspiTx ( uint32 Module );
extern void Spi_IsrQspiPt ( uint32 Module ) ;
extern void Spi_IsrQspiUsr ( uint32 Module ) ;
#if (((SPI_LEVEL_DELIVERED == 1U) && \
(SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_POLLING)) || \
(SPI_LEVEL_DELIVERED == 2U))
#if((SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))
extern void Spi_IsrDmaQspiTxRuntime ( uint32 Module );
#endif
#endif
extern void Spi_IsrDmaError ( uint32 Module );
extern uint32 Spi_IsrCheckDmaError ( uint32 Module );
#if ((SPI_LEVEL_DELIVERED == 2U) || ((SPI_LEVEL_DELIVERED == 1U)&&\
(SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_POLLING)))
extern void Spi_MainFunction_Handling ( void );
#else


#define Spi_MainFunction_Handling() \
                  (ERROR_Spi_MainFunction_Handling_NOT_SELECTED)

#endif


#endif

#if ((SPI_LEVEL_DELIVERED == 0U) && (SPI_SLAVE_ENABLE == STD_ON))


extern void Spi_IsrDmaQspiRx ( uint32 Module );
extern void Spi_IsrDmaError ( uint32 Module );
extern uint32 Spi_IsrCheckDmaError ( uint32 Module );
#endif

#if(SPI_SAFETY_ENABLE == STD_ON)
#if(SPI_SLAVE_ENABLE == STD_ON)
extern Std_ReturnType Spi_SlaveSetupEB
(
    Spi_ChannelType Channel,
    Spi_DataType* DesDataBufferPtr,
    Spi_NumberOfDataType DataLength
);
extern Std_ReturnType Spi_SlaveReadPrepare ( Spi_SequenceType Sequence );



#endif
#endif


#define SPI_STOP_SEC_CODE




#include "MemMap.h"





#endif
