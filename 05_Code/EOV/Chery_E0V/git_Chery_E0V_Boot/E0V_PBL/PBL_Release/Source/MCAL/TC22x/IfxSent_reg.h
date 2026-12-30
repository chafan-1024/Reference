#ifndef IFXSENT_REG_H
#define IFXSENT_REG_H 1

#include "IfxSent_regdef.h"





#define MODULE_SENT (*(Ifx_SENT*)0xF0003000u)







#define SENT_ACCEN0 (*(volatile Ifx_SENT_ACCEN0*)0xF00030FCu)


#define SENT_ACCEN1 (*(volatile Ifx_SENT_ACCEN1*)0xF00030F8u)


#define SENT_CH0_CFDR (*(volatile Ifx_SENT_CH_CFDR*)0xF0003104u)




#define SENT_CFDR0 (SENT_CH0_CFDR)


#define SENT_CH0_CPDR (*(volatile Ifx_SENT_CH_CPDR*)0xF0003100u)




#define SENT_CPDR0 (SENT_CH0_CPDR)


#define SENT_CH0_INP (*(volatile Ifx_SENT_CH_INP*)0xF0003130u)




#define SENT_INP0 (SENT_CH0_INP)


#define SENT_CH0_INTCLR (*(volatile Ifx_SENT_CH_INTCLR*)0xF0003128u)




#define SENT_INTCLR0 (SENT_CH0_INTCLR)


#define SENT_CH0_INTEN (*(volatile Ifx_SENT_CH_INTEN*)0xF000312Cu)




#define SENT_INTEN0 (SENT_CH0_INTEN)


#define SENT_CH0_INTSET (*(volatile Ifx_SENT_CH_INTSET*)0xF0003124u)




#define SENT_INTSET0 (SENT_CH0_INTSET)


#define SENT_CH0_INTSTAT (*(volatile Ifx_SENT_CH_INTSTAT*)0xF0003120u)




#define SENT_INTSTAT0 (SENT_CH0_INTSTAT)


#define SENT_CH0_IOCR (*(volatile Ifx_SENT_CH_IOCR*)0xF0003114u)




#define SENT_IOCR0 (SENT_CH0_IOCR)


#define SENT_CH0_RCR (*(volatile Ifx_SENT_CH_RCR*)0xF0003108u)




#define SENT_RCR0 (SENT_CH0_RCR)


#define SENT_CH0_RSR (*(volatile Ifx_SENT_CH_RSR*)0xF000310Cu)




#define SENT_RSR0 (SENT_CH0_RSR)


#define SENT_CH0_SCR (*(volatile Ifx_SENT_CH_SCR*)0xF0003118u)




#define SENT_SCR0 (SENT_CH0_SCR)


#define SENT_CH0_SDS (*(volatile Ifx_SENT_CH_SDS*)0xF0003110u)




#define SENT_SDS0 (SENT_CH0_SDS)


#define SENT_CH0_VIEW (*(volatile Ifx_SENT_CH_VIEW*)0xF000311Cu)




#define SENT_VIEW0 (SENT_CH0_VIEW)


#define SENT_CH0_WDT (*(volatile Ifx_SENT_CH_WDT*)0xF0003134u)




#define SENT_WDT0 (SENT_CH0_WDT)


#define SENT_CH1_CFDR (*(volatile Ifx_SENT_CH_CFDR*)0xF0003144u)




#define SENT_CFDR1 (SENT_CH1_CFDR)


#define SENT_CH1_CPDR (*(volatile Ifx_SENT_CH_CPDR*)0xF0003140u)




#define SENT_CPDR1 (SENT_CH1_CPDR)


#define SENT_CH1_INP (*(volatile Ifx_SENT_CH_INP*)0xF0003170u)




#define SENT_INP1 (SENT_CH1_INP)


#define SENT_CH1_INTCLR (*(volatile Ifx_SENT_CH_INTCLR*)0xF0003168u)




#define SENT_INTCLR1 (SENT_CH1_INTCLR)


#define SENT_CH1_INTEN (*(volatile Ifx_SENT_CH_INTEN*)0xF000316Cu)




#define SENT_INTEN1 (SENT_CH1_INTEN)


#define SENT_CH1_INTSET (*(volatile Ifx_SENT_CH_INTSET*)0xF0003164u)




#define SENT_INTSET1 (SENT_CH1_INTSET)


#define SENT_CH1_INTSTAT (*(volatile Ifx_SENT_CH_INTSTAT*)0xF0003160u)




#define SENT_INTSTAT1 (SENT_CH1_INTSTAT)


#define SENT_CH1_IOCR (*(volatile Ifx_SENT_CH_IOCR*)0xF0003154u)




#define SENT_IOCR1 (SENT_CH1_IOCR)


#define SENT_CH1_RCR (*(volatile Ifx_SENT_CH_RCR*)0xF0003148u)




#define SENT_RCR1 (SENT_CH1_RCR)


#define SENT_CH1_RSR (*(volatile Ifx_SENT_CH_RSR*)0xF000314Cu)




#define SENT_RSR1 (SENT_CH1_RSR)


#define SENT_CH1_SCR (*(volatile Ifx_SENT_CH_SCR*)0xF0003158u)




#define SENT_SCR1 (SENT_CH1_SCR)


#define SENT_CH1_SDS (*(volatile Ifx_SENT_CH_SDS*)0xF0003150u)




#define SENT_SDS1 (SENT_CH1_SDS)


#define SENT_CH1_VIEW (*(volatile Ifx_SENT_CH_VIEW*)0xF000315Cu)




#define SENT_VIEW1 (SENT_CH1_VIEW)


#define SENT_CH1_WDT (*(volatile Ifx_SENT_CH_WDT*)0xF0003174u)




#define SENT_WDT1 (SENT_CH1_WDT)


#define SENT_CH2_CFDR (*(volatile Ifx_SENT_CH_CFDR*)0xF0003184u)




#define SENT_CFDR2 (SENT_CH2_CFDR)


#define SENT_CH2_CPDR (*(volatile Ifx_SENT_CH_CPDR*)0xF0003180u)




#define SENT_CPDR2 (SENT_CH2_CPDR)


#define SENT_CH2_INP (*(volatile Ifx_SENT_CH_INP*)0xF00031B0u)




#define SENT_INP2 (SENT_CH2_INP)


#define SENT_CH2_INTCLR (*(volatile Ifx_SENT_CH_INTCLR*)0xF00031A8u)




#define SENT_INTCLR2 (SENT_CH2_INTCLR)


#define SENT_CH2_INTEN (*(volatile Ifx_SENT_CH_INTEN*)0xF00031ACu)




#define SENT_INTEN2 (SENT_CH2_INTEN)


#define SENT_CH2_INTSET (*(volatile Ifx_SENT_CH_INTSET*)0xF00031A4u)




#define SENT_INTSET2 (SENT_CH2_INTSET)


#define SENT_CH2_INTSTAT (*(volatile Ifx_SENT_CH_INTSTAT*)0xF00031A0u)




#define SENT_INTSTAT2 (SENT_CH2_INTSTAT)


#define SENT_CH2_IOCR (*(volatile Ifx_SENT_CH_IOCR*)0xF0003194u)




#define SENT_IOCR2 (SENT_CH2_IOCR)


#define SENT_CH2_RCR (*(volatile Ifx_SENT_CH_RCR*)0xF0003188u)




#define SENT_RCR2 (SENT_CH2_RCR)


#define SENT_CH2_RSR (*(volatile Ifx_SENT_CH_RSR*)0xF000318Cu)




#define SENT_RSR2 (SENT_CH2_RSR)


#define SENT_CH2_SCR (*(volatile Ifx_SENT_CH_SCR*)0xF0003198u)




#define SENT_SCR2 (SENT_CH2_SCR)


#define SENT_CH2_SDS (*(volatile Ifx_SENT_CH_SDS*)0xF0003190u)




#define SENT_SDS2 (SENT_CH2_SDS)


#define SENT_CH2_VIEW (*(volatile Ifx_SENT_CH_VIEW*)0xF000319Cu)




#define SENT_VIEW2 (SENT_CH2_VIEW)


#define SENT_CH2_WDT (*(volatile Ifx_SENT_CH_WDT*)0xF00031B4u)




#define SENT_WDT2 (SENT_CH2_WDT)


#define SENT_CH3_CFDR (*(volatile Ifx_SENT_CH_CFDR*)0xF00031C4u)




#define SENT_CFDR3 (SENT_CH3_CFDR)


#define SENT_CH3_CPDR (*(volatile Ifx_SENT_CH_CPDR*)0xF00031C0u)




#define SENT_CPDR3 (SENT_CH3_CPDR)


#define SENT_CH3_INP (*(volatile Ifx_SENT_CH_INP*)0xF00031F0u)




#define SENT_INP3 (SENT_CH3_INP)


#define SENT_CH3_INTCLR (*(volatile Ifx_SENT_CH_INTCLR*)0xF00031E8u)




#define SENT_INTCLR3 (SENT_CH3_INTCLR)


#define SENT_CH3_INTEN (*(volatile Ifx_SENT_CH_INTEN*)0xF00031ECu)




#define SENT_INTEN3 (SENT_CH3_INTEN)


#define SENT_CH3_INTSET (*(volatile Ifx_SENT_CH_INTSET*)0xF00031E4u)




#define SENT_INTSET3 (SENT_CH3_INTSET)


#define SENT_CH3_INTSTAT (*(volatile Ifx_SENT_CH_INTSTAT*)0xF00031E0u)




#define SENT_INTSTAT3 (SENT_CH3_INTSTAT)


#define SENT_CH3_IOCR (*(volatile Ifx_SENT_CH_IOCR*)0xF00031D4u)




#define SENT_IOCR3 (SENT_CH3_IOCR)


#define SENT_CH3_RCR (*(volatile Ifx_SENT_CH_RCR*)0xF00031C8u)




#define SENT_RCR3 (SENT_CH3_RCR)


#define SENT_CH3_RSR (*(volatile Ifx_SENT_CH_RSR*)0xF00031CCu)




#define SENT_RSR3 (SENT_CH3_RSR)


#define SENT_CH3_SCR (*(volatile Ifx_SENT_CH_SCR*)0xF00031D8u)




#define SENT_SCR3 (SENT_CH3_SCR)


#define SENT_CH3_SDS (*(volatile Ifx_SENT_CH_SDS*)0xF00031D0u)




#define SENT_SDS3 (SENT_CH3_SDS)


#define SENT_CH3_VIEW (*(volatile Ifx_SENT_CH_VIEW*)0xF00031DCu)




#define SENT_VIEW3 (SENT_CH3_VIEW)


#define SENT_CH3_WDT (*(volatile Ifx_SENT_CH_WDT*)0xF00031F4u)




#define SENT_WDT3 (SENT_CH3_WDT)


#define SENT_CLC (*(volatile Ifx_SENT_CLC*)0xF0003000u)


#define SENT_FDR (*(volatile Ifx_SENT_FDR*)0xF000300Cu)


#define SENT_ID (*(volatile Ifx_SENT_ID*)0xF0003008u)


#define SENT_INTOV (*(volatile Ifx_SENT_INTOV*)0xF0003014u)


#define SENT_KRST0 (*(volatile Ifx_SENT_KRST0*)0xF00030F4u)


#define SENT_KRST1 (*(volatile Ifx_SENT_KRST1*)0xF00030F0u)


#define SENT_KRSTCLR (*(volatile Ifx_SENT_KRSTCLR*)0xF00030ECu)


#define SENT_OCS (*(volatile Ifx_SENT_OCS*)0xF00030E8u)


#define SENT_RDR0 (*(volatile Ifx_SENT_RDR*)0xF0003080u)


#define SENT_RDR1 (*(volatile Ifx_SENT_RDR*)0xF0003084u)


#define SENT_RDR2 (*(volatile Ifx_SENT_RDR*)0xF0003088u)


#define SENT_RDR3 (*(volatile Ifx_SENT_RDR*)0xF000308Cu)


#define SENT_RTS0 (*(volatile Ifx_SENT_RTS*)0xF0003A80u)


#define SENT_RTS1 (*(volatile Ifx_SENT_RTS*)0xF0003A84u)


#define SENT_RTS2 (*(volatile Ifx_SENT_RTS*)0xF0003A88u)


#define SENT_RTS3 (*(volatile Ifx_SENT_RTS*)0xF0003A8Cu)


#define SENT_TPD (*(volatile Ifx_SENT_TPD*)0xF000301Cu)


#define SENT_TSR (*(volatile Ifx_SENT_TSR*)0xF0003018u)



#endif
