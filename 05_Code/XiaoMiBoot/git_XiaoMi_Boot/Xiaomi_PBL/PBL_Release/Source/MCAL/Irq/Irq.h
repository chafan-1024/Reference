#ifndef _IRQ_H
#define _IRQ_H





#include "Std_Types.h"


#include "Irq_Cfg.h"
#include "Mcal.h"





#define IRQ_VENDOR_ID ((uint16)17)

#define IRQ_MODULE_ID ((uint16)255)

#define IRQ_INSTANCE_ID ((uint16)8)



#define IRQ_DMA_AVAILABLE (0U)
#define IRQ_DMA_USED_MCALADC (1U)
#define IRQ_DMA_USED_MCALSPI_TX (2U)
#define IRQ_DMA_USED_MCALSPI_RX (3U)
#define IRQ_ASCLIN_AVAILABLE (0U)
#define IRQ_ASCLIN_USED_MCALLIN (1U)
#define IRQ_ASCLIN_USED_MCALSTDLIN (2U)
#define IRQ_ASCLIN_USED_MCALUART (3U)

#define IRQ_CLEAR_MASK 0xFFFFFFFFU
#define SRC_STM0SR0_CLRR_CLEARMASK 0x7D1F0CFFU
#define SRC_STM0SR0_CLRR_SETMASK 0x02000000U
#define SRC_STM0SR0_SRE_CLEARMASK 0x7F1F08FFU
#define SRC_STM0SR1_CLRR_CLEARMASK 0x7D1F0CFFU
#define SRC_STM0SR1_CLRR_SETMASK 0x02000000U
#define SRC_STM0SR1_SRE_CLEARMASK 0x7F1F08FFU
#define STM0_CMP_CLEARMASK 0x00000000U


#define IRQ_SFR_MODIFY32(reg,clearmask,setmask) \
  { uint32 (val) ; (val) = ((reg)) ; (val) &= (clearmask); (val) |= (setmask); \
                                                         ((reg)) = (val);}
#define Irq_InstallInterruptHandler(priority,irq_handler)
#if defined(_TASKING_C_TRICORE_)

#if (_TASKING_C_TRICORE_ == 1U)

#ifndef IFX_INTERRUPT
#define IFX_INTERRUPT(isr,vectabNum,prio) \
                    void __interrupt(prio) __vector_table(vectabNum) isr(void)
#endif

#endif

#elif defined(_GNU_C_TRICORE_)

#if (_GNU_C_TRICORE_ == 1U)
#ifndef IFX_INTERRUPT
#define IFX_INTERRUPT(isr,vectabNum,prio) \
                                   IFX_INTERRUPT_INTERNAL(isr, vectabNum, prio)
#endif

#ifndef IFX_INTERRUPT_INTERNAL
#define IFX_INTERRUPT_INTERNAL(isr,vectabNum,prio) \
__asm__ (".ifndef .intr.entry.include                        \n"\
    ".altmacro                                           \n"\
    ".macro .int_entry.2 intEntryLabel, name \
                                # define the section and inttab entry code \n"\
        " .pushsection .\\intEntryLabel,\"ax\",@progbits   \n"\
        " __\\intEntryLabel :                              \n"\
        "   svlcx                                        \n"\
        "   movh.a  %a14, hi:\\name                      \n"\
        "   lea     %a14, [%a14]lo:\\name                \n"\
        "   ji      %a14                                 \n"\
        " .popsection                                      \n"\
    ".endm                                               \n"\
    ".macro .int_entry.1 prio,vectabNum,u,name           \n"\
      ".int_entry.2 intvec_tc\\vectabNum\\u\\prio,(name) \
                                                  # build the unique name \n"\
    ".endm                                               \n"\
        "                                                    \n"\
    ".macro .intr.entry name,vectabNum,prio              \n"\
      ".int_entry.1 %(prio),%(vectabNum),_,name \
                               # evaluate the priority and the cpu number \n"\
    ".endm                                               \n"\
    ".intr.entry.include:                                \n"\
    ".endif                                              \n"\
        ".intr.entry "#isr","#vectabNum","#prio );\
_IFXEXTERN_ void __attribute__ ((interrupt_handler)) isr(); \
void isr (void)
#endif

#endif

#elif defined(_DIABDATA_C_TRICORE_)

#if (_DIABDATA_C_TRICORE_ == 1U)

#ifndef IFX_INTERRUPT
#define IFX_INTERRUPT(isr,vectabNum,prio) \
                                  IFX_INTERRUPT_INTERNAL(isr, vectabNum, prio)
#endif

#ifndef IFX_INTERRUPT_INTERNAL
#define IFX_INTERRUPT_INTERNAL(isr,vectabNum,prio) \
  __asm ("\t.align\t 5\n\t\
  .section .int."#prio"\n \t.sectionlink  .intvec_tc"#vectabNum"_"#prio"\n\
#$$bf\n\
__intvec_tc"#vectabNum"_"#prio":\n\
      movh.a\t %a14,"#isr"@ha\n\
      lea\t %a14,[%a14]"#isr"@l\n\
      ji\t %a14\n\
#$$ef\n\t\
  .section .intend."#prio"\n \t.sectionlink   .text");\
  __interrupt__ void isr (void)
#endif

#endif
#endif
#if (IFX_MCAL_USED == STD_ON)
#define IRQ_START_SEC_CODE
#include "MemMap.h"
#else
#define IFX_IRQ_START_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
extern void IrqAscLin_Init ( void );
extern void IrqCcu6_Init ( void );
extern void IrqCan_Init ( void );
extern void IrqHsm_Init ( void );
extern void IrqGpt_Init ( void );
extern void IrqGtm_Init ( void );
extern void IrqGpsrGroup_Init ( void );
extern void IrqFlexray_Init ( void );
extern void IrqSpi_Init ( void );
extern void IrqAdc_Init ( void );
extern void IrqEthernet_Init ( void );
extern void IrqDma_Init ( void );
extern void IrqScu_Init ( void );
extern void IrqPmu_Init ( void );
extern void IrqSent_Init ( void );
extern void IrqI2c_Init ( void );

extern void Irq_ClearAllInterruptFlags ( void );

#endif
extern void IrqStm_Init ( void );

#if (IFX_MCAL_USED == STD_ON)
#define IRQ_STOP_SEC_CODE
#include "MemMap.h"
#else
#define IFX_IRQ_STOP_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif






#endif
