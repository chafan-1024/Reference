#ifndef IFXVADC_REG_H
#define IFXVADC_REG_H 1

#include "IfxVadc_regdef.h"





#define MODULE_VADC (*(Ifx_VADC*)0xF0020000u)







#define VADC_ACCEN0 (*(volatile Ifx_VADC_ACCEN0*)0xF002003Cu)


#define VADC_ACCPROT0 (*(volatile Ifx_VADC_ACCPROT0*)0xF0020088u)


#define VADC_ACCPROT1 (*(volatile Ifx_VADC_ACCPROT1*)0xF002008Cu)


#define VADC_BRSCTRL (*(volatile Ifx_VADC_BRSCTRL*)0xF0020200u)


#define VADC_BRSMR (*(volatile Ifx_VADC_BRSMR*)0xF0020204u)


#define VADC_BRSPND0 (*(volatile Ifx_VADC_BRSPND*)0xF00201C0u)


#define VADC_BRSPND1 (*(volatile Ifx_VADC_BRSPND*)0xF00201C4u)


#define VADC_BRSPND2 (*(volatile Ifx_VADC_BRSPND*)0xF00201C8u)


#define VADC_BRSPND3 (*(volatile Ifx_VADC_BRSPND*)0xF00201CCu)


#define VADC_BRSSEL0 (*(volatile Ifx_VADC_BRSSEL*)0xF0020180u)


#define VADC_BRSSEL1 (*(volatile Ifx_VADC_BRSSEL*)0xF0020184u)


#define VADC_BRSSEL2 (*(volatile Ifx_VADC_BRSSEL*)0xF0020188u)


#define VADC_BRSSEL3 (*(volatile Ifx_VADC_BRSSEL*)0xF002018Cu)


#define VADC_CLC (*(volatile Ifx_VADC_CLC*)0xF0020000u)


#define VADC_EMUXSEL (*(volatile Ifx_VADC_EMUXSEL*)0xF00203F0u)


#define VADC_G0_ALIAS (*(volatile Ifx_VADC_G_ALIAS*)0xF00204B0u)




#define VADC_G0ALIAS (VADC_G0_ALIAS)


#define VADC_G0_ARBCFG (*(volatile Ifx_VADC_G_ARBCFG*)0xF0020480u)




#define VADC_G0ARBCFG (VADC_G0_ARBCFG)


#define VADC_G0_ARBPR (*(volatile Ifx_VADC_G_ARBPR*)0xF0020484u)




#define VADC_G0ARBPR (VADC_G0_ARBPR)


#define VADC_G0_ASCTRL (*(volatile Ifx_VADC_G_ASCTRL*)0xF0020520u)




#define VADC_G0ASCTRL (VADC_G0_ASCTRL)


#define VADC_G0_ASMR (*(volatile Ifx_VADC_G_ASMR*)0xF0020524u)




#define VADC_G0ASMR (VADC_G0_ASMR)


#define VADC_G0_ASPND (*(volatile Ifx_VADC_G_ASPND*)0xF002052Cu)




#define VADC_G0ASPND (VADC_G0_ASPND)


#define VADC_G0_ASSEL (*(volatile Ifx_VADC_G_ASSEL*)0xF0020528u)




#define VADC_G0ASSEL (VADC_G0_ASSEL)


#define VADC_G0_BFL (*(volatile Ifx_VADC_G_BFL*)0xF00204C8u)




#define VADC_G0BFL (VADC_G0_BFL)


#define VADC_G0_BFLC (*(volatile Ifx_VADC_G_BFLC*)0xF00204D0u)




#define VADC_G0BFLC (VADC_G0_BFLC)


#define VADC_G0_BFLNP (*(volatile Ifx_VADC_G_BFLNP*)0xF00204D4u)




#define VADC_G0BFLNP (VADC_G0_BFLNP)


#define VADC_G0_BFLS (*(volatile Ifx_VADC_G_BFLS*)0xF00204CCu)




#define VADC_G0BFLS (VADC_G0_BFLS)


#define VADC_G0_BOUND (*(volatile Ifx_VADC_G_BOUND*)0xF00204B8u)




#define VADC_G0BOUND (VADC_G0_BOUND)


#define VADC_G0_CEFCLR (*(volatile Ifx_VADC_G_CEFCLR*)0xF0020590u)




#define VADC_G0CEFCLR (VADC_G0_CEFCLR)


#define VADC_G0_CEFLAG (*(volatile Ifx_VADC_G_CEFLAG*)0xF0020580u)




#define VADC_G0CEFLAG (VADC_G0_CEFLAG)


#define VADC_G0_CEVNP0 (*(volatile Ifx_VADC_G_CEVNP0*)0xF00205A0u)




#define VADC_G0CEVNP0 (VADC_G0_CEVNP0)


#define VADC_G0_CEVNP1 (*(volatile Ifx_VADC_G_CEVNP1*)0xF00205A4u)




#define VADC_G0CEVNP1 (VADC_G0_CEVNP1)


#define VADC_G0_CHASS (*(volatile Ifx_VADC_G_CHASS*)0xF0020488u)




#define VADC_G0CHASS (VADC_G0_CHASS)


#define VADC_G0_CHCTR0 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020600u)




#define VADC_G0CHCTR0 (VADC_G0_CHCTR0)


#define VADC_G0_CHCTR1 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020604u)




#define VADC_G0CHCTR1 (VADC_G0_CHCTR1)


#define VADC_G0_CHCTR10 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020628u)




#define VADC_G0CHCTR10 (VADC_G0_CHCTR10)


#define VADC_G0_CHCTR11 (*(volatile Ifx_VADC_G_CHCTR*)0xF002062Cu)




#define VADC_G0CHCTR11 (VADC_G0_CHCTR11)


#define VADC_G0_CHCTR2 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020608u)




#define VADC_G0CHCTR2 (VADC_G0_CHCTR2)


#define VADC_G0_CHCTR3 (*(volatile Ifx_VADC_G_CHCTR*)0xF002060Cu)




#define VADC_G0CHCTR3 (VADC_G0_CHCTR3)


#define VADC_G0_CHCTR4 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020610u)




#define VADC_G0CHCTR4 (VADC_G0_CHCTR4)


#define VADC_G0_CHCTR5 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020614u)




#define VADC_G0CHCTR5 (VADC_G0_CHCTR5)


#define VADC_G0_CHCTR6 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020618u)




#define VADC_G0CHCTR6 (VADC_G0_CHCTR6)


#define VADC_G0_CHCTR7 (*(volatile Ifx_VADC_G_CHCTR*)0xF002061Cu)




#define VADC_G0CHCTR7 (VADC_G0_CHCTR7)


#define VADC_G0_CHCTR8 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020620u)




#define VADC_G0CHCTR8 (VADC_G0_CHCTR8)


#define VADC_G0_CHCTR9 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020624u)




#define VADC_G0CHCTR9 (VADC_G0_CHCTR9)


#define VADC_G0_EMUXCTR (*(volatile Ifx_VADC_G_EMUXCTR*)0xF00205F0u)




#define VADC_G0EMUXCTR (VADC_G0_EMUXCTR)


#define VADC_G0_ICLASS0 (*(volatile Ifx_VADC_ICLASS*)0xF00204A0u)




#define VADC_G0ICLASS0 (VADC_G0_ICLASS0)


#define VADC_G0_ICLASS1 (*(volatile Ifx_VADC_ICLASS*)0xF00204A4u)




#define VADC_G0ICLASS1 (VADC_G0_ICLASS1)


#define VADC_G0_Q0R0 (*(volatile Ifx_VADC_G_Q0R0*)0xF002050Cu)




#define VADC_G0Q0R0 (VADC_G0_Q0R0)


#define VADC_G0_Q0R3 (*(volatile Ifx_VADC_G_Q0R3*)0xF002054Cu)




#define VADC_G0Q0R3 (VADC_G0_Q0R3)


#define VADC_G0_QBUR0 (*(volatile Ifx_VADC_G_QBUR0*)0xF0020510u)




#define VADC_G0QBUR0 (VADC_G0_QBUR0)


#define VADC_G0_QBUR3 (*(volatile Ifx_VADC_G_QBUR3*)0xF0020550u)




#define VADC_G0QBUR3 (VADC_G0_QBUR3)


#define VADC_G0_QCTRL0 (*(volatile Ifx_VADC_G_QCTRL0*)0xF0020500u)




#define VADC_G0QCTRL0 (VADC_G0_QCTRL0)


#define VADC_G0_QCTRL3 (*(volatile Ifx_VADC_G_QCTRL3*)0xF0020540u)




#define VADC_G0QCTRL3 (VADC_G0_QCTRL3)


#define VADC_G0_QINR0 (*(volatile Ifx_VADC_G_QINR0*)0xF0020510u)




#define VADC_G0QINR0 (VADC_G0_QINR0)


#define VADC_G0_QINR3 (*(volatile Ifx_VADC_G_QINR3*)0xF0020550u)




#define VADC_G0QINR3 (VADC_G0_QINR3)


#define VADC_G0_QMR0 (*(volatile Ifx_VADC_G_QMR0*)0xF0020504u)




#define VADC_G0QMR0 (VADC_G0_QMR0)


#define VADC_G0_QMR3 (*(volatile Ifx_VADC_G_QMR3*)0xF0020544u)




#define VADC_G0QMR3 (VADC_G0_QMR3)


#define VADC_G0_QSR0 (*(volatile Ifx_VADC_G_QSR0*)0xF0020508u)




#define VADC_G0QSR0 (VADC_G0_QSR0)


#define VADC_G0_QSR3 (*(volatile Ifx_VADC_G_QSR3*)0xF0020548u)




#define VADC_G0QSR3 (VADC_G0_QSR3)


#define VADC_G0_RCR0 (*(volatile Ifx_VADC_G_RCR*)0xF0020680u)




#define VADC_G0RCR0 (VADC_G0_RCR0)


#define VADC_G0_RCR1 (*(volatile Ifx_VADC_G_RCR*)0xF0020684u)




#define VADC_G0RCR1 (VADC_G0_RCR1)


#define VADC_G0_RCR10 (*(volatile Ifx_VADC_G_RCR*)0xF00206A8u)




#define VADC_G0RCR10 (VADC_G0_RCR10)


#define VADC_G0_RCR11 (*(volatile Ifx_VADC_G_RCR*)0xF00206ACu)




#define VADC_G0RCR11 (VADC_G0_RCR11)


#define VADC_G0_RCR12 (*(volatile Ifx_VADC_G_RCR*)0xF00206B0u)




#define VADC_G0RCR12 (VADC_G0_RCR12)


#define VADC_G0_RCR13 (*(volatile Ifx_VADC_G_RCR*)0xF00206B4u)




#define VADC_G0RCR13 (VADC_G0_RCR13)


#define VADC_G0_RCR14 (*(volatile Ifx_VADC_G_RCR*)0xF00206B8u)




#define VADC_G0RCR14 (VADC_G0_RCR14)


#define VADC_G0_RCR15 (*(volatile Ifx_VADC_G_RCR*)0xF00206BCu)




#define VADC_G0RCR15 (VADC_G0_RCR15)


#define VADC_G0_RCR2 (*(volatile Ifx_VADC_G_RCR*)0xF0020688u)




#define VADC_G0RCR2 (VADC_G0_RCR2)


#define VADC_G0_RCR3 (*(volatile Ifx_VADC_G_RCR*)0xF002068Cu)




#define VADC_G0RCR3 (VADC_G0_RCR3)


#define VADC_G0_RCR4 (*(volatile Ifx_VADC_G_RCR*)0xF0020690u)




#define VADC_G0RCR4 (VADC_G0_RCR4)


#define VADC_G0_RCR5 (*(volatile Ifx_VADC_G_RCR*)0xF0020694u)




#define VADC_G0RCR5 (VADC_G0_RCR5)


#define VADC_G0_RCR6 (*(volatile Ifx_VADC_G_RCR*)0xF0020698u)




#define VADC_G0RCR6 (VADC_G0_RCR6)


#define VADC_G0_RCR7 (*(volatile Ifx_VADC_G_RCR*)0xF002069Cu)




#define VADC_G0RCR7 (VADC_G0_RCR7)


#define VADC_G0_RCR8 (*(volatile Ifx_VADC_G_RCR*)0xF00206A0u)




#define VADC_G0RCR8 (VADC_G0_RCR8)


#define VADC_G0_RCR9 (*(volatile Ifx_VADC_G_RCR*)0xF00206A4u)




#define VADC_G0RCR9 (VADC_G0_RCR9)


#define VADC_G0_REFCLR (*(volatile Ifx_VADC_G_REFCLR*)0xF0020594u)




#define VADC_G0REFCLR (VADC_G0_REFCLR)


#define VADC_G0_REFLAG (*(volatile Ifx_VADC_G_REFLAG*)0xF0020584u)




#define VADC_G0REFLAG (VADC_G0_REFLAG)


#define VADC_G0_RES0 (*(volatile Ifx_VADC_G_RES*)0xF0020700u)




#define VADC_G0RES0 (VADC_G0_RES0)


#define VADC_G0_RES1 (*(volatile Ifx_VADC_G_RES*)0xF0020704u)




#define VADC_G0RES1 (VADC_G0_RES1)


#define VADC_G0_RES10 (*(volatile Ifx_VADC_G_RES*)0xF0020728u)




#define VADC_G0RES10 (VADC_G0_RES10)


#define VADC_G0_RES11 (*(volatile Ifx_VADC_G_RES*)0xF002072Cu)




#define VADC_G0RES11 (VADC_G0_RES11)


#define VADC_G0_RES12 (*(volatile Ifx_VADC_G_RES*)0xF0020730u)




#define VADC_G0RES12 (VADC_G0_RES12)


#define VADC_G0_RES13 (*(volatile Ifx_VADC_G_RES*)0xF0020734u)




#define VADC_G0RES13 (VADC_G0_RES13)


#define VADC_G0_RES14 (*(volatile Ifx_VADC_G_RES*)0xF0020738u)




#define VADC_G0RES14 (VADC_G0_RES14)


#define VADC_G0_RES15 (*(volatile Ifx_VADC_G_RES*)0xF002073Cu)




#define VADC_G0RES15 (VADC_G0_RES15)


#define VADC_G0_RES2 (*(volatile Ifx_VADC_G_RES*)0xF0020708u)




#define VADC_G0RES2 (VADC_G0_RES2)


#define VADC_G0_RES3 (*(volatile Ifx_VADC_G_RES*)0xF002070Cu)




#define VADC_G0RES3 (VADC_G0_RES3)


#define VADC_G0_RES4 (*(volatile Ifx_VADC_G_RES*)0xF0020710u)




#define VADC_G0RES4 (VADC_G0_RES4)


#define VADC_G0_RES5 (*(volatile Ifx_VADC_G_RES*)0xF0020714u)




#define VADC_G0RES5 (VADC_G0_RES5)


#define VADC_G0_RES6 (*(volatile Ifx_VADC_G_RES*)0xF0020718u)




#define VADC_G0RES6 (VADC_G0_RES6)


#define VADC_G0_RES7 (*(volatile Ifx_VADC_G_RES*)0xF002071Cu)




#define VADC_G0RES7 (VADC_G0_RES7)


#define VADC_G0_RES8 (*(volatile Ifx_VADC_G_RES*)0xF0020720u)




#define VADC_G0RES8 (VADC_G0_RES8)


#define VADC_G0_RES9 (*(volatile Ifx_VADC_G_RES*)0xF0020724u)




#define VADC_G0RES9 (VADC_G0_RES9)


#define VADC_G0_RESD0 (*(volatile Ifx_VADC_G_RESD*)0xF0020780u)




#define VADC_G0RESD0 (VADC_G0_RESD0)


#define VADC_G0_RESD1 (*(volatile Ifx_VADC_G_RESD*)0xF0020784u)




#define VADC_G0RESD1 (VADC_G0_RESD1)


#define VADC_G0_RESD10 (*(volatile Ifx_VADC_G_RESD*)0xF00207A8u)




#define VADC_G0RESD10 (VADC_G0_RESD10)


#define VADC_G0_RESD11 (*(volatile Ifx_VADC_G_RESD*)0xF00207ACu)




#define VADC_G0RESD11 (VADC_G0_RESD11)


#define VADC_G0_RESD12 (*(volatile Ifx_VADC_G_RESD*)0xF00207B0u)




#define VADC_G0RESD12 (VADC_G0_RESD12)


#define VADC_G0_RESD13 (*(volatile Ifx_VADC_G_RESD*)0xF00207B4u)




#define VADC_G0RESD13 (VADC_G0_RESD13)


#define VADC_G0_RESD14 (*(volatile Ifx_VADC_G_RESD*)0xF00207B8u)




#define VADC_G0RESD14 (VADC_G0_RESD14)


#define VADC_G0_RESD15 (*(volatile Ifx_VADC_G_RESD*)0xF00207BCu)




#define VADC_G0RESD15 (VADC_G0_RESD15)


#define VADC_G0_RESD2 (*(volatile Ifx_VADC_G_RESD*)0xF0020788u)




#define VADC_G0RESD2 (VADC_G0_RESD2)


#define VADC_G0_RESD3 (*(volatile Ifx_VADC_G_RESD*)0xF002078Cu)




#define VADC_G0RESD3 (VADC_G0_RESD3)


#define VADC_G0_RESD4 (*(volatile Ifx_VADC_G_RESD*)0xF0020790u)




#define VADC_G0RESD4 (VADC_G0_RESD4)


#define VADC_G0_RESD5 (*(volatile Ifx_VADC_G_RESD*)0xF0020794u)




#define VADC_G0RESD5 (VADC_G0_RESD5)


#define VADC_G0_RESD6 (*(volatile Ifx_VADC_G_RESD*)0xF0020798u)




#define VADC_G0RESD6 (VADC_G0_RESD6)


#define VADC_G0_RESD7 (*(volatile Ifx_VADC_G_RESD*)0xF002079Cu)




#define VADC_G0RESD7 (VADC_G0_RESD7)


#define VADC_G0_RESD8 (*(volatile Ifx_VADC_G_RESD*)0xF00207A0u)




#define VADC_G0RESD8 (VADC_G0_RESD8)


#define VADC_G0_RESD9 (*(volatile Ifx_VADC_G_RESD*)0xF00207A4u)




#define VADC_G0RESD9 (VADC_G0_RESD9)


#define VADC_G0_REVNP0 (*(volatile Ifx_VADC_G_REVNP0*)0xF00205B0u)




#define VADC_G0REVNP0 (VADC_G0_REVNP0)


#define VADC_G0_REVNP1 (*(volatile Ifx_VADC_G_REVNP1*)0xF00205B4u)




#define VADC_G0REVNP1 (VADC_G0_REVNP1)


#define VADC_G0_RRASS (*(volatile Ifx_VADC_G_RRASS*)0xF002048Cu)




#define VADC_G0RRASS (VADC_G0_RRASS)


#define VADC_G0_SEFCLR (*(volatile Ifx_VADC_G_SEFCLR*)0xF0020598u)




#define VADC_G0SEFCLR (VADC_G0_SEFCLR)


#define VADC_G0_SEFLAG (*(volatile Ifx_VADC_G_SEFLAG*)0xF0020588u)




#define VADC_G0SEFLAG (VADC_G0_SEFLAG)


#define VADC_G0_SEVNP (*(volatile Ifx_VADC_G_SEVNP*)0xF00205C0u)




#define VADC_G0SEVNP (VADC_G0_SEVNP)


#define VADC_G0_SRACT (*(volatile Ifx_VADC_G_SRACT*)0xF00205C8u)




#define VADC_G0SRACT (VADC_G0_SRACT)


#define VADC_G0_SYNCTR (*(volatile Ifx_VADC_G_SYNCTR*)0xF00204C0u)




#define VADC_G0SYNCTR (VADC_G0_SYNCTR)


#define VADC_G0_TRCTR (*(volatile Ifx_VADC_G_TRCTR*)0xF0020554u)




#define VADC_G0TRCTR (VADC_G0_TRCTR)


#define VADC_G0_VFR (*(volatile Ifx_VADC_G_VFR*)0xF00205F8u)




#define VADC_G0VFR (VADC_G0_VFR)


#define VADC_G1_ALIAS (*(volatile Ifx_VADC_G_ALIAS*)0xF00208B0u)




#define VADC_G1ALIAS (VADC_G1_ALIAS)


#define VADC_G1_ARBCFG (*(volatile Ifx_VADC_G_ARBCFG*)0xF0020880u)




#define VADC_G1ARBCFG (VADC_G1_ARBCFG)


#define VADC_G1_ARBPR (*(volatile Ifx_VADC_G_ARBPR*)0xF0020884u)




#define VADC_G1ARBPR (VADC_G1_ARBPR)


#define VADC_G1_ASCTRL (*(volatile Ifx_VADC_G_ASCTRL*)0xF0020920u)




#define VADC_G1ASCTRL (VADC_G1_ASCTRL)


#define VADC_G1_ASMR (*(volatile Ifx_VADC_G_ASMR*)0xF0020924u)




#define VADC_G1ASMR (VADC_G1_ASMR)


#define VADC_G1_ASPND (*(volatile Ifx_VADC_G_ASPND*)0xF002092Cu)




#define VADC_G1ASPND (VADC_G1_ASPND)


#define VADC_G1_ASSEL (*(volatile Ifx_VADC_G_ASSEL*)0xF0020928u)




#define VADC_G1ASSEL (VADC_G1_ASSEL)


#define VADC_G1_BFL (*(volatile Ifx_VADC_G_BFL*)0xF00208C8u)




#define VADC_G1BFL (VADC_G1_BFL)


#define VADC_G1_BFLC (*(volatile Ifx_VADC_G_BFLC*)0xF00208D0u)




#define VADC_G1BFLC (VADC_G1_BFLC)


#define VADC_G1_BFLNP (*(volatile Ifx_VADC_G_BFLNP*)0xF00208D4u)




#define VADC_G1BFLNP (VADC_G1_BFLNP)


#define VADC_G1_BFLS (*(volatile Ifx_VADC_G_BFLS*)0xF00208CCu)




#define VADC_G1BFLS (VADC_G1_BFLS)


#define VADC_G1_BOUND (*(volatile Ifx_VADC_G_BOUND*)0xF00208B8u)




#define VADC_G1BOUND (VADC_G1_BOUND)


#define VADC_G1_CEFCLR (*(volatile Ifx_VADC_G_CEFCLR*)0xF0020990u)




#define VADC_G1CEFCLR (VADC_G1_CEFCLR)


#define VADC_G1_CEFLAG (*(volatile Ifx_VADC_G_CEFLAG*)0xF0020980u)




#define VADC_G1CEFLAG (VADC_G1_CEFLAG)


#define VADC_G1_CEVNP0 (*(volatile Ifx_VADC_G_CEVNP0*)0xF00209A0u)




#define VADC_G1CEVNP0 (VADC_G1_CEVNP0)


#define VADC_G1_CEVNP1 (*(volatile Ifx_VADC_G_CEVNP1*)0xF00209A4u)




#define VADC_G1CEVNP1 (VADC_G1_CEVNP1)


#define VADC_G1_CHASS (*(volatile Ifx_VADC_G_CHASS*)0xF0020888u)




#define VADC_G1CHASS (VADC_G1_CHASS)


#define VADC_G1_CHCTR0 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A00u)




#define VADC_G1CHCTR0 (VADC_G1_CHCTR0)


#define VADC_G1_CHCTR1 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A04u)




#define VADC_G1CHCTR1 (VADC_G1_CHCTR1)


#define VADC_G1_CHCTR10 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A28u)




#define VADC_G1CHCTR10 (VADC_G1_CHCTR10)


#define VADC_G1_CHCTR11 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A2Cu)




#define VADC_G1CHCTR11 (VADC_G1_CHCTR11)


#define VADC_G1_CHCTR2 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A08u)




#define VADC_G1CHCTR2 (VADC_G1_CHCTR2)


#define VADC_G1_CHCTR3 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A0Cu)




#define VADC_G1CHCTR3 (VADC_G1_CHCTR3)


#define VADC_G1_CHCTR4 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A10u)




#define VADC_G1CHCTR4 (VADC_G1_CHCTR4)


#define VADC_G1_CHCTR5 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A14u)




#define VADC_G1CHCTR5 (VADC_G1_CHCTR5)


#define VADC_G1_CHCTR6 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A18u)




#define VADC_G1CHCTR6 (VADC_G1_CHCTR6)


#define VADC_G1_CHCTR7 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A1Cu)




#define VADC_G1CHCTR7 (VADC_G1_CHCTR7)


#define VADC_G1_CHCTR8 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A20u)




#define VADC_G1CHCTR8 (VADC_G1_CHCTR8)


#define VADC_G1_CHCTR9 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020A24u)




#define VADC_G1CHCTR9 (VADC_G1_CHCTR9)


#define VADC_G1_EMUXCTR (*(volatile Ifx_VADC_G_EMUXCTR*)0xF00209F0u)




#define VADC_G1EMUXCTR (VADC_G1_EMUXCTR)


#define VADC_G1_ICLASS0 (*(volatile Ifx_VADC_ICLASS*)0xF00208A0u)




#define VADC_G1ICLASS0 (VADC_G1_ICLASS0)


#define VADC_G1_ICLASS1 (*(volatile Ifx_VADC_ICLASS*)0xF00208A4u)




#define VADC_G1ICLASS1 (VADC_G1_ICLASS1)


#define VADC_G1_Q0R0 (*(volatile Ifx_VADC_G_Q0R0*)0xF002090Cu)




#define VADC_G1Q0R0 (VADC_G1_Q0R0)


#define VADC_G1_Q0R3 (*(volatile Ifx_VADC_G_Q0R3*)0xF002094Cu)




#define VADC_G1Q0R3 (VADC_G1_Q0R3)


#define VADC_G1_QBUR0 (*(volatile Ifx_VADC_G_QBUR0*)0xF0020910u)




#define VADC_G1QBUR0 (VADC_G1_QBUR0)


#define VADC_G1_QBUR3 (*(volatile Ifx_VADC_G_QBUR3*)0xF0020950u)




#define VADC_G1QBUR3 (VADC_G1_QBUR3)


#define VADC_G1_QCTRL0 (*(volatile Ifx_VADC_G_QCTRL0*)0xF0020900u)




#define VADC_G1QCTRL0 (VADC_G1_QCTRL0)


#define VADC_G1_QCTRL3 (*(volatile Ifx_VADC_G_QCTRL3*)0xF0020940u)




#define VADC_G1QCTRL3 (VADC_G1_QCTRL3)


#define VADC_G1_QINR0 (*(volatile Ifx_VADC_G_QINR0*)0xF0020910u)




#define VADC_G1QINR0 (VADC_G1_QINR0)


#define VADC_G1_QINR3 (*(volatile Ifx_VADC_G_QINR3*)0xF0020950u)




#define VADC_G1QINR3 (VADC_G1_QINR3)


#define VADC_G1_QMR0 (*(volatile Ifx_VADC_G_QMR0*)0xF0020904u)




#define VADC_G1QMR0 (VADC_G1_QMR0)


#define VADC_G1_QMR3 (*(volatile Ifx_VADC_G_QMR3*)0xF0020944u)




#define VADC_G1QMR3 (VADC_G1_QMR3)


#define VADC_G1_QSR0 (*(volatile Ifx_VADC_G_QSR0*)0xF0020908u)




#define VADC_G1QSR0 (VADC_G1_QSR0)


#define VADC_G1_QSR3 (*(volatile Ifx_VADC_G_QSR3*)0xF0020948u)




#define VADC_G1QSR3 (VADC_G1_QSR3)


#define VADC_G1_RCR0 (*(volatile Ifx_VADC_G_RCR*)0xF0020A80u)




#define VADC_G1RCR0 (VADC_G1_RCR0)


#define VADC_G1_RCR1 (*(volatile Ifx_VADC_G_RCR*)0xF0020A84u)




#define VADC_G1RCR1 (VADC_G1_RCR1)


#define VADC_G1_RCR10 (*(volatile Ifx_VADC_G_RCR*)0xF0020AA8u)




#define VADC_G1RCR10 (VADC_G1_RCR10)


#define VADC_G1_RCR11 (*(volatile Ifx_VADC_G_RCR*)0xF0020AACu)




#define VADC_G1RCR11 (VADC_G1_RCR11)


#define VADC_G1_RCR12 (*(volatile Ifx_VADC_G_RCR*)0xF0020AB0u)




#define VADC_G1RCR12 (VADC_G1_RCR12)


#define VADC_G1_RCR13 (*(volatile Ifx_VADC_G_RCR*)0xF0020AB4u)




#define VADC_G1RCR13 (VADC_G1_RCR13)


#define VADC_G1_RCR14 (*(volatile Ifx_VADC_G_RCR*)0xF0020AB8u)




#define VADC_G1RCR14 (VADC_G1_RCR14)


#define VADC_G1_RCR15 (*(volatile Ifx_VADC_G_RCR*)0xF0020ABCu)




#define VADC_G1RCR15 (VADC_G1_RCR15)


#define VADC_G1_RCR2 (*(volatile Ifx_VADC_G_RCR*)0xF0020A88u)




#define VADC_G1RCR2 (VADC_G1_RCR2)


#define VADC_G1_RCR3 (*(volatile Ifx_VADC_G_RCR*)0xF0020A8Cu)




#define VADC_G1RCR3 (VADC_G1_RCR3)


#define VADC_G1_RCR4 (*(volatile Ifx_VADC_G_RCR*)0xF0020A90u)




#define VADC_G1RCR4 (VADC_G1_RCR4)


#define VADC_G1_RCR5 (*(volatile Ifx_VADC_G_RCR*)0xF0020A94u)




#define VADC_G1RCR5 (VADC_G1_RCR5)


#define VADC_G1_RCR6 (*(volatile Ifx_VADC_G_RCR*)0xF0020A98u)




#define VADC_G1RCR6 (VADC_G1_RCR6)


#define VADC_G1_RCR7 (*(volatile Ifx_VADC_G_RCR*)0xF0020A9Cu)




#define VADC_G1RCR7 (VADC_G1_RCR7)


#define VADC_G1_RCR8 (*(volatile Ifx_VADC_G_RCR*)0xF0020AA0u)




#define VADC_G1RCR8 (VADC_G1_RCR8)


#define VADC_G1_RCR9 (*(volatile Ifx_VADC_G_RCR*)0xF0020AA4u)




#define VADC_G1RCR9 (VADC_G1_RCR9)


#define VADC_G1_REFCLR (*(volatile Ifx_VADC_G_REFCLR*)0xF0020994u)




#define VADC_G1REFCLR (VADC_G1_REFCLR)


#define VADC_G1_REFLAG (*(volatile Ifx_VADC_G_REFLAG*)0xF0020984u)




#define VADC_G1REFLAG (VADC_G1_REFLAG)


#define VADC_G1_RES0 (*(volatile Ifx_VADC_G_RES*)0xF0020B00u)




#define VADC_G1RES0 (VADC_G1_RES0)


#define VADC_G1_RES1 (*(volatile Ifx_VADC_G_RES*)0xF0020B04u)




#define VADC_G1RES1 (VADC_G1_RES1)


#define VADC_G1_RES10 (*(volatile Ifx_VADC_G_RES*)0xF0020B28u)




#define VADC_G1RES10 (VADC_G1_RES10)


#define VADC_G1_RES11 (*(volatile Ifx_VADC_G_RES*)0xF0020B2Cu)




#define VADC_G1RES11 (VADC_G1_RES11)


#define VADC_G1_RES12 (*(volatile Ifx_VADC_G_RES*)0xF0020B30u)




#define VADC_G1RES12 (VADC_G1_RES12)


#define VADC_G1_RES13 (*(volatile Ifx_VADC_G_RES*)0xF0020B34u)




#define VADC_G1RES13 (VADC_G1_RES13)


#define VADC_G1_RES14 (*(volatile Ifx_VADC_G_RES*)0xF0020B38u)




#define VADC_G1RES14 (VADC_G1_RES14)


#define VADC_G1_RES15 (*(volatile Ifx_VADC_G_RES*)0xF0020B3Cu)




#define VADC_G1RES15 (VADC_G1_RES15)


#define VADC_G1_RES2 (*(volatile Ifx_VADC_G_RES*)0xF0020B08u)




#define VADC_G1RES2 (VADC_G1_RES2)


#define VADC_G1_RES3 (*(volatile Ifx_VADC_G_RES*)0xF0020B0Cu)




#define VADC_G1RES3 (VADC_G1_RES3)


#define VADC_G1_RES4 (*(volatile Ifx_VADC_G_RES*)0xF0020B10u)




#define VADC_G1RES4 (VADC_G1_RES4)


#define VADC_G1_RES5 (*(volatile Ifx_VADC_G_RES*)0xF0020B14u)




#define VADC_G1RES5 (VADC_G1_RES5)


#define VADC_G1_RES6 (*(volatile Ifx_VADC_G_RES*)0xF0020B18u)




#define VADC_G1RES6 (VADC_G1_RES6)


#define VADC_G1_RES7 (*(volatile Ifx_VADC_G_RES*)0xF0020B1Cu)




#define VADC_G1RES7 (VADC_G1_RES7)


#define VADC_G1_RES8 (*(volatile Ifx_VADC_G_RES*)0xF0020B20u)




#define VADC_G1RES8 (VADC_G1_RES8)


#define VADC_G1_RES9 (*(volatile Ifx_VADC_G_RES*)0xF0020B24u)




#define VADC_G1RES9 (VADC_G1_RES9)


#define VADC_G1_RESD0 (*(volatile Ifx_VADC_G_RESD*)0xF0020B80u)




#define VADC_G1RESD0 (VADC_G1_RESD0)


#define VADC_G1_RESD1 (*(volatile Ifx_VADC_G_RESD*)0xF0020B84u)




#define VADC_G1RESD1 (VADC_G1_RESD1)


#define VADC_G1_RESD10 (*(volatile Ifx_VADC_G_RESD*)0xF0020BA8u)




#define VADC_G1RESD10 (VADC_G1_RESD10)


#define VADC_G1_RESD11 (*(volatile Ifx_VADC_G_RESD*)0xF0020BACu)




#define VADC_G1RESD11 (VADC_G1_RESD11)


#define VADC_G1_RESD12 (*(volatile Ifx_VADC_G_RESD*)0xF0020BB0u)




#define VADC_G1RESD12 (VADC_G1_RESD12)


#define VADC_G1_RESD13 (*(volatile Ifx_VADC_G_RESD*)0xF0020BB4u)




#define VADC_G1RESD13 (VADC_G1_RESD13)


#define VADC_G1_RESD14 (*(volatile Ifx_VADC_G_RESD*)0xF0020BB8u)




#define VADC_G1RESD14 (VADC_G1_RESD14)


#define VADC_G1_RESD15 (*(volatile Ifx_VADC_G_RESD*)0xF0020BBCu)




#define VADC_G1RESD15 (VADC_G1_RESD15)


#define VADC_G1_RESD2 (*(volatile Ifx_VADC_G_RESD*)0xF0020B88u)




#define VADC_G1RESD2 (VADC_G1_RESD2)


#define VADC_G1_RESD3 (*(volatile Ifx_VADC_G_RESD*)0xF0020B8Cu)




#define VADC_G1RESD3 (VADC_G1_RESD3)


#define VADC_G1_RESD4 (*(volatile Ifx_VADC_G_RESD*)0xF0020B90u)




#define VADC_G1RESD4 (VADC_G1_RESD4)


#define VADC_G1_RESD5 (*(volatile Ifx_VADC_G_RESD*)0xF0020B94u)




#define VADC_G1RESD5 (VADC_G1_RESD5)


#define VADC_G1_RESD6 (*(volatile Ifx_VADC_G_RESD*)0xF0020B98u)




#define VADC_G1RESD6 (VADC_G1_RESD6)


#define VADC_G1_RESD7 (*(volatile Ifx_VADC_G_RESD*)0xF0020B9Cu)




#define VADC_G1RESD7 (VADC_G1_RESD7)


#define VADC_G1_RESD8 (*(volatile Ifx_VADC_G_RESD*)0xF0020BA0u)




#define VADC_G1RESD8 (VADC_G1_RESD8)


#define VADC_G1_RESD9 (*(volatile Ifx_VADC_G_RESD*)0xF0020BA4u)




#define VADC_G1RESD9 (VADC_G1_RESD9)


#define VADC_G1_REVNP0 (*(volatile Ifx_VADC_G_REVNP0*)0xF00209B0u)




#define VADC_G1REVNP0 (VADC_G1_REVNP0)


#define VADC_G1_REVNP1 (*(volatile Ifx_VADC_G_REVNP1*)0xF00209B4u)




#define VADC_G1REVNP1 (VADC_G1_REVNP1)


#define VADC_G1_RRASS (*(volatile Ifx_VADC_G_RRASS*)0xF002088Cu)




#define VADC_G1RRASS (VADC_G1_RRASS)


#define VADC_G1_SEFCLR (*(volatile Ifx_VADC_G_SEFCLR*)0xF0020998u)




#define VADC_G1SEFCLR (VADC_G1_SEFCLR)


#define VADC_G1_SEFLAG (*(volatile Ifx_VADC_G_SEFLAG*)0xF0020988u)




#define VADC_G1SEFLAG (VADC_G1_SEFLAG)


#define VADC_G1_SEVNP (*(volatile Ifx_VADC_G_SEVNP*)0xF00209C0u)




#define VADC_G1SEVNP (VADC_G1_SEVNP)


#define VADC_G1_SRACT (*(volatile Ifx_VADC_G_SRACT*)0xF00209C8u)




#define VADC_G1SRACT (VADC_G1_SRACT)


#define VADC_G1_SYNCTR (*(volatile Ifx_VADC_G_SYNCTR*)0xF00208C0u)




#define VADC_G1SYNCTR (VADC_G1_SYNCTR)


#define VADC_G1_TRCTR (*(volatile Ifx_VADC_G_TRCTR*)0xF0020954u)




#define VADC_G1TRCTR (VADC_G1_TRCTR)


#define VADC_G1_VFR (*(volatile Ifx_VADC_G_VFR*)0xF00209F8u)




#define VADC_G1VFR (VADC_G1_VFR)


#define VADC_G2_ALIAS (*(volatile Ifx_VADC_G_ALIAS*)0xF0020CB0u)




#define VADC_G2ALIAS (VADC_G2_ALIAS)


#define VADC_G2_ARBCFG (*(volatile Ifx_VADC_G_ARBCFG*)0xF0020C80u)




#define VADC_G2ARBCFG (VADC_G2_ARBCFG)


#define VADC_G2_ARBPR (*(volatile Ifx_VADC_G_ARBPR*)0xF0020C84u)




#define VADC_G2ARBPR (VADC_G2_ARBPR)


#define VADC_G2_ASCTRL (*(volatile Ifx_VADC_G_ASCTRL*)0xF0020D20u)




#define VADC_G2ASCTRL (VADC_G2_ASCTRL)


#define VADC_G2_ASMR (*(volatile Ifx_VADC_G_ASMR*)0xF0020D24u)




#define VADC_G2ASMR (VADC_G2_ASMR)


#define VADC_G2_ASPND (*(volatile Ifx_VADC_G_ASPND*)0xF0020D2Cu)




#define VADC_G2ASPND (VADC_G2_ASPND)


#define VADC_G2_ASSEL (*(volatile Ifx_VADC_G_ASSEL*)0xF0020D28u)




#define VADC_G2ASSEL (VADC_G2_ASSEL)


#define VADC_G2_BFL (*(volatile Ifx_VADC_G_BFL*)0xF0020CC8u)




#define VADC_G2BFL (VADC_G2_BFL)


#define VADC_G2_BFLC (*(volatile Ifx_VADC_G_BFLC*)0xF0020CD0u)




#define VADC_G2BFLC (VADC_G2_BFLC)


#define VADC_G2_BFLNP (*(volatile Ifx_VADC_G_BFLNP*)0xF0020CD4u)




#define VADC_G2BFLNP (VADC_G2_BFLNP)


#define VADC_G2_BFLS (*(volatile Ifx_VADC_G_BFLS*)0xF0020CCCu)




#define VADC_G2BFLS (VADC_G2_BFLS)


#define VADC_G2_BOUND (*(volatile Ifx_VADC_G_BOUND*)0xF0020CB8u)




#define VADC_G2BOUND (VADC_G2_BOUND)


#define VADC_G2_CEFCLR (*(volatile Ifx_VADC_G_CEFCLR*)0xF0020D90u)




#define VADC_G2CEFCLR (VADC_G2_CEFCLR)


#define VADC_G2_CEFLAG (*(volatile Ifx_VADC_G_CEFLAG*)0xF0020D80u)




#define VADC_G2CEFLAG (VADC_G2_CEFLAG)


#define VADC_G2_CEVNP0 (*(volatile Ifx_VADC_G_CEVNP0*)0xF0020DA0u)




#define VADC_G2CEVNP0 (VADC_G2_CEVNP0)


#define VADC_G2_CEVNP1 (*(volatile Ifx_VADC_G_CEVNP1*)0xF0020DA4u)




#define VADC_G2CEVNP1 (VADC_G2_CEVNP1)


#define VADC_G2_CHASS (*(volatile Ifx_VADC_G_CHASS*)0xF0020C88u)




#define VADC_G2CHASS (VADC_G2_CHASS)


#define VADC_G2_CHCTR0 (*(volatile Ifx_VADC_G_CHCTR*)0xF0020E00u)




#define VADC_G2CHCTR0 (VADC_G2_CHCTR0)


#define VADC_G2_EMUXCTR (*(volatile Ifx_VADC_G_EMUXCTR*)0xF0020DF0u)




#define VADC_G2EMUXCTR (VADC_G2_EMUXCTR)


#define VADC_G2_ICLASS0 (*(volatile Ifx_VADC_ICLASS*)0xF0020CA0u)




#define VADC_G2ICLASS0 (VADC_G2_ICLASS0)


#define VADC_G2_ICLASS1 (*(volatile Ifx_VADC_ICLASS*)0xF0020CA4u)




#define VADC_G2ICLASS1 (VADC_G2_ICLASS1)


#define VADC_G2_Q0R0 (*(volatile Ifx_VADC_G_Q0R0*)0xF0020D0Cu)




#define VADC_G2Q0R0 (VADC_G2_Q0R0)


#define VADC_G2_Q0R3 (*(volatile Ifx_VADC_G_Q0R3*)0xF0020D4Cu)




#define VADC_G2Q0R3 (VADC_G2_Q0R3)


#define VADC_G2_QBUR0 (*(volatile Ifx_VADC_G_QBUR0*)0xF0020D10u)




#define VADC_G2QBUR0 (VADC_G2_QBUR0)


#define VADC_G2_QBUR3 (*(volatile Ifx_VADC_G_QBUR3*)0xF0020D50u)




#define VADC_G2QBUR3 (VADC_G2_QBUR3)


#define VADC_G2_QCTRL0 (*(volatile Ifx_VADC_G_QCTRL0*)0xF0020D00u)




#define VADC_G2QCTRL0 (VADC_G2_QCTRL0)


#define VADC_G2_QCTRL3 (*(volatile Ifx_VADC_G_QCTRL3*)0xF0020D40u)




#define VADC_G2QCTRL3 (VADC_G2_QCTRL3)


#define VADC_G2_QINR0 (*(volatile Ifx_VADC_G_QINR0*)0xF0020D10u)




#define VADC_G2QINR0 (VADC_G2_QINR0)


#define VADC_G2_QINR3 (*(volatile Ifx_VADC_G_QINR3*)0xF0020D50u)




#define VADC_G2QINR3 (VADC_G2_QINR3)


#define VADC_G2_QMR0 (*(volatile Ifx_VADC_G_QMR0*)0xF0020D04u)




#define VADC_G2QMR0 (VADC_G2_QMR0)


#define VADC_G2_QMR3 (*(volatile Ifx_VADC_G_QMR3*)0xF0020D44u)




#define VADC_G2QMR3 (VADC_G2_QMR3)


#define VADC_G2_QSR0 (*(volatile Ifx_VADC_G_QSR0*)0xF0020D08u)




#define VADC_G2QSR0 (VADC_G2_QSR0)


#define VADC_G2_QSR3 (*(volatile Ifx_VADC_G_QSR3*)0xF0020D48u)




#define VADC_G2QSR3 (VADC_G2_QSR3)


#define VADC_G2_RCR0 (*(volatile Ifx_VADC_G_RCR*)0xF0020E80u)




#define VADC_G2RCR0 (VADC_G2_RCR0)


#define VADC_G2_RCR1 (*(volatile Ifx_VADC_G_RCR*)0xF0020E84u)




#define VADC_G2RCR1 (VADC_G2_RCR1)


#define VADC_G2_RCR10 (*(volatile Ifx_VADC_G_RCR*)0xF0020EA8u)




#define VADC_G2RCR10 (VADC_G2_RCR10)


#define VADC_G2_RCR11 (*(volatile Ifx_VADC_G_RCR*)0xF0020EACu)




#define VADC_G2RCR11 (VADC_G2_RCR11)


#define VADC_G2_RCR12 (*(volatile Ifx_VADC_G_RCR*)0xF0020EB0u)




#define VADC_G2RCR12 (VADC_G2_RCR12)


#define VADC_G2_RCR13 (*(volatile Ifx_VADC_G_RCR*)0xF0020EB4u)




#define VADC_G2RCR13 (VADC_G2_RCR13)


#define VADC_G2_RCR14 (*(volatile Ifx_VADC_G_RCR*)0xF0020EB8u)




#define VADC_G2RCR14 (VADC_G2_RCR14)


#define VADC_G2_RCR15 (*(volatile Ifx_VADC_G_RCR*)0xF0020EBCu)




#define VADC_G2RCR15 (VADC_G2_RCR15)


#define VADC_G2_RCR2 (*(volatile Ifx_VADC_G_RCR*)0xF0020E88u)




#define VADC_G2RCR2 (VADC_G2_RCR2)


#define VADC_G2_RCR3 (*(volatile Ifx_VADC_G_RCR*)0xF0020E8Cu)




#define VADC_G2RCR3 (VADC_G2_RCR3)


#define VADC_G2_RCR4 (*(volatile Ifx_VADC_G_RCR*)0xF0020E90u)




#define VADC_G2RCR4 (VADC_G2_RCR4)


#define VADC_G2_RCR5 (*(volatile Ifx_VADC_G_RCR*)0xF0020E94u)




#define VADC_G2RCR5 (VADC_G2_RCR5)


#define VADC_G2_RCR6 (*(volatile Ifx_VADC_G_RCR*)0xF0020E98u)




#define VADC_G2RCR6 (VADC_G2_RCR6)


#define VADC_G2_RCR7 (*(volatile Ifx_VADC_G_RCR*)0xF0020E9Cu)




#define VADC_G2RCR7 (VADC_G2_RCR7)


#define VADC_G2_RCR8 (*(volatile Ifx_VADC_G_RCR*)0xF0020EA0u)




#define VADC_G2RCR8 (VADC_G2_RCR8)


#define VADC_G2_RCR9 (*(volatile Ifx_VADC_G_RCR*)0xF0020EA4u)




#define VADC_G2RCR9 (VADC_G2_RCR9)


#define VADC_G2_REFCLR (*(volatile Ifx_VADC_G_REFCLR*)0xF0020D94u)




#define VADC_G2REFCLR (VADC_G2_REFCLR)


#define VADC_G2_REFLAG (*(volatile Ifx_VADC_G_REFLAG*)0xF0020D84u)




#define VADC_G2REFLAG (VADC_G2_REFLAG)


#define VADC_G2_RES0 (*(volatile Ifx_VADC_G_RES*)0xF0020F00u)




#define VADC_G2RES0 (VADC_G2_RES0)


#define VADC_G2_RES1 (*(volatile Ifx_VADC_G_RES*)0xF0020F04u)




#define VADC_G2RES1 (VADC_G2_RES1)


#define VADC_G2_RES10 (*(volatile Ifx_VADC_G_RES*)0xF0020F28u)




#define VADC_G2RES10 (VADC_G2_RES10)


#define VADC_G2_RES11 (*(volatile Ifx_VADC_G_RES*)0xF0020F2Cu)




#define VADC_G2RES11 (VADC_G2_RES11)


#define VADC_G2_RES12 (*(volatile Ifx_VADC_G_RES*)0xF0020F30u)




#define VADC_G2RES12 (VADC_G2_RES12)


#define VADC_G2_RES13 (*(volatile Ifx_VADC_G_RES*)0xF0020F34u)




#define VADC_G2RES13 (VADC_G2_RES13)


#define VADC_G2_RES14 (*(volatile Ifx_VADC_G_RES*)0xF0020F38u)




#define VADC_G2RES14 (VADC_G2_RES14)


#define VADC_G2_RES15 (*(volatile Ifx_VADC_G_RES*)0xF0020F3Cu)




#define VADC_G2RES15 (VADC_G2_RES15)


#define VADC_G2_RES2 (*(volatile Ifx_VADC_G_RES*)0xF0020F08u)




#define VADC_G2RES2 (VADC_G2_RES2)


#define VADC_G2_RES3 (*(volatile Ifx_VADC_G_RES*)0xF0020F0Cu)




#define VADC_G2RES3 (VADC_G2_RES3)


#define VADC_G2_RES4 (*(volatile Ifx_VADC_G_RES*)0xF0020F10u)




#define VADC_G2RES4 (VADC_G2_RES4)


#define VADC_G2_RES5 (*(volatile Ifx_VADC_G_RES*)0xF0020F14u)




#define VADC_G2RES5 (VADC_G2_RES5)


#define VADC_G2_RES6 (*(volatile Ifx_VADC_G_RES*)0xF0020F18u)




#define VADC_G2RES6 (VADC_G2_RES6)


#define VADC_G2_RES7 (*(volatile Ifx_VADC_G_RES*)0xF0020F1Cu)




#define VADC_G2RES7 (VADC_G2_RES7)


#define VADC_G2_RES8 (*(volatile Ifx_VADC_G_RES*)0xF0020F20u)




#define VADC_G2RES8 (VADC_G2_RES8)


#define VADC_G2_RES9 (*(volatile Ifx_VADC_G_RES*)0xF0020F24u)




#define VADC_G2RES9 (VADC_G2_RES9)


#define VADC_G2_RESD0 (*(volatile Ifx_VADC_G_RESD*)0xF0020F80u)




#define VADC_G2RESD0 (VADC_G2_RESD0)


#define VADC_G2_RESD1 (*(volatile Ifx_VADC_G_RESD*)0xF0020F84u)




#define VADC_G2RESD1 (VADC_G2_RESD1)


#define VADC_G2_RESD10 (*(volatile Ifx_VADC_G_RESD*)0xF0020FA8u)




#define VADC_G2RESD10 (VADC_G2_RESD10)


#define VADC_G2_RESD11 (*(volatile Ifx_VADC_G_RESD*)0xF0020FACu)




#define VADC_G2RESD11 (VADC_G2_RESD11)


#define VADC_G2_RESD12 (*(volatile Ifx_VADC_G_RESD*)0xF0020FB0u)




#define VADC_G2RESD12 (VADC_G2_RESD12)


#define VADC_G2_RESD13 (*(volatile Ifx_VADC_G_RESD*)0xF0020FB4u)




#define VADC_G2RESD13 (VADC_G2_RESD13)


#define VADC_G2_RESD14 (*(volatile Ifx_VADC_G_RESD*)0xF0020FB8u)




#define VADC_G2RESD14 (VADC_G2_RESD14)


#define VADC_G2_RESD15 (*(volatile Ifx_VADC_G_RESD*)0xF0020FBCu)




#define VADC_G2RESD15 (VADC_G2_RESD15)


#define VADC_G2_RESD2 (*(volatile Ifx_VADC_G_RESD*)0xF0020F88u)




#define VADC_G2RESD2 (VADC_G2_RESD2)


#define VADC_G2_RESD3 (*(volatile Ifx_VADC_G_RESD*)0xF0020F8Cu)




#define VADC_G2RESD3 (VADC_G2_RESD3)


#define VADC_G2_RESD4 (*(volatile Ifx_VADC_G_RESD*)0xF0020F90u)




#define VADC_G2RESD4 (VADC_G2_RESD4)


#define VADC_G2_RESD5 (*(volatile Ifx_VADC_G_RESD*)0xF0020F94u)




#define VADC_G2RESD5 (VADC_G2_RESD5)


#define VADC_G2_RESD6 (*(volatile Ifx_VADC_G_RESD*)0xF0020F98u)




#define VADC_G2RESD6 (VADC_G2_RESD6)


#define VADC_G2_RESD7 (*(volatile Ifx_VADC_G_RESD*)0xF0020F9Cu)




#define VADC_G2RESD7 (VADC_G2_RESD7)


#define VADC_G2_RESD8 (*(volatile Ifx_VADC_G_RESD*)0xF0020FA0u)




#define VADC_G2RESD8 (VADC_G2_RESD8)


#define VADC_G2_RESD9 (*(volatile Ifx_VADC_G_RESD*)0xF0020FA4u)




#define VADC_G2RESD9 (VADC_G2_RESD9)


#define VADC_G2_REVNP0 (*(volatile Ifx_VADC_G_REVNP0*)0xF0020DB0u)




#define VADC_G2REVNP0 (VADC_G2_REVNP0)


#define VADC_G2_REVNP1 (*(volatile Ifx_VADC_G_REVNP1*)0xF0020DB4u)




#define VADC_G2REVNP1 (VADC_G2_REVNP1)


#define VADC_G2_RRASS (*(volatile Ifx_VADC_G_RRASS*)0xF0020C8Cu)




#define VADC_G2RRASS (VADC_G2_RRASS)


#define VADC_G2_SEFCLR (*(volatile Ifx_VADC_G_SEFCLR*)0xF0020D98u)




#define VADC_G2SEFCLR (VADC_G2_SEFCLR)


#define VADC_G2_SEFLAG (*(volatile Ifx_VADC_G_SEFLAG*)0xF0020D88u)




#define VADC_G2SEFLAG (VADC_G2_SEFLAG)


#define VADC_G2_SEVNP (*(volatile Ifx_VADC_G_SEVNP*)0xF0020DC0u)




#define VADC_G2SEVNP (VADC_G2_SEVNP)


#define VADC_G2_SRACT (*(volatile Ifx_VADC_G_SRACT*)0xF0020DC8u)




#define VADC_G2SRACT (VADC_G2_SRACT)


#define VADC_G2_SYNCTR (*(volatile Ifx_VADC_G_SYNCTR*)0xF0020CC0u)




#define VADC_G2SYNCTR (VADC_G2_SYNCTR)


#define VADC_G2_TRCTR (*(volatile Ifx_VADC_G_TRCTR*)0xF0020D54u)




#define VADC_G2TRCTR (VADC_G2_TRCTR)


#define VADC_G2_VFR (*(volatile Ifx_VADC_G_VFR*)0xF0020DF8u)




#define VADC_G2VFR (VADC_G2_VFR)


#define VADC_G3_ALIAS (*(volatile Ifx_VADC_G_ALIAS*)0xF00210B0u)




#define VADC_G3ALIAS (VADC_G3_ALIAS)


#define VADC_G3_ARBCFG (*(volatile Ifx_VADC_G_ARBCFG*)0xF0021080u)




#define VADC_G3ARBCFG (VADC_G3_ARBCFG)


#define VADC_G3_ARBPR (*(volatile Ifx_VADC_G_ARBPR*)0xF0021084u)




#define VADC_G3ARBPR (VADC_G3_ARBPR)


#define VADC_G3_ASCTRL (*(volatile Ifx_VADC_G_ASCTRL*)0xF0021120u)




#define VADC_G3ASCTRL (VADC_G3_ASCTRL)


#define VADC_G3_ASMR (*(volatile Ifx_VADC_G_ASMR*)0xF0021124u)




#define VADC_G3ASMR (VADC_G3_ASMR)


#define VADC_G3_ASPND (*(volatile Ifx_VADC_G_ASPND*)0xF002112Cu)




#define VADC_G3ASPND (VADC_G3_ASPND)


#define VADC_G3_ASSEL (*(volatile Ifx_VADC_G_ASSEL*)0xF0021128u)




#define VADC_G3ASSEL (VADC_G3_ASSEL)


#define VADC_G3_BFL (*(volatile Ifx_VADC_G_BFL*)0xF00210C8u)




#define VADC_G3BFL (VADC_G3_BFL)


#define VADC_G3_BFLC (*(volatile Ifx_VADC_G_BFLC*)0xF00210D0u)




#define VADC_G3BFLC (VADC_G3_BFLC)


#define VADC_G3_BFLNP (*(volatile Ifx_VADC_G_BFLNP*)0xF00210D4u)




#define VADC_G3BFLNP (VADC_G3_BFLNP)


#define VADC_G3_BFLS (*(volatile Ifx_VADC_G_BFLS*)0xF00210CCu)




#define VADC_G3BFLS (VADC_G3_BFLS)


#define VADC_G3_BOUND (*(volatile Ifx_VADC_G_BOUND*)0xF00210B8u)




#define VADC_G3BOUND (VADC_G3_BOUND)


#define VADC_G3_CEFCLR (*(volatile Ifx_VADC_G_CEFCLR*)0xF0021190u)




#define VADC_G3CEFCLR (VADC_G3_CEFCLR)


#define VADC_G3_CEFLAG (*(volatile Ifx_VADC_G_CEFLAG*)0xF0021180u)




#define VADC_G3CEFLAG (VADC_G3_CEFLAG)


#define VADC_G3_CEVNP0 (*(volatile Ifx_VADC_G_CEVNP0*)0xF00211A0u)




#define VADC_G3CEVNP0 (VADC_G3_CEVNP0)


#define VADC_G3_CEVNP1 (*(volatile Ifx_VADC_G_CEVNP1*)0xF00211A4u)




#define VADC_G3CEVNP1 (VADC_G3_CEVNP1)


#define VADC_G3_CHASS (*(volatile Ifx_VADC_G_CHASS*)0xF0021088u)




#define VADC_G3CHASS (VADC_G3_CHASS)


#define VADC_G3_CHCTR0 (*(volatile Ifx_VADC_G_CHCTR*)0xF0021200u)




#define VADC_G3CHCTR0 (VADC_G3_CHCTR0)


#define VADC_G3_EMUXCTR (*(volatile Ifx_VADC_G_EMUXCTR*)0xF00211F0u)




#define VADC_G3EMUXCTR (VADC_G3_EMUXCTR)


#define VADC_G3_ICLASS0 (*(volatile Ifx_VADC_ICLASS*)0xF00210A0u)




#define VADC_G3ICLASS0 (VADC_G3_ICLASS0)


#define VADC_G3_ICLASS1 (*(volatile Ifx_VADC_ICLASS*)0xF00210A4u)




#define VADC_G3ICLASS1 (VADC_G3_ICLASS1)


#define VADC_G3_Q0R0 (*(volatile Ifx_VADC_G_Q0R0*)0xF002110Cu)




#define VADC_G3Q0R0 (VADC_G3_Q0R0)


#define VADC_G3_Q0R3 (*(volatile Ifx_VADC_G_Q0R3*)0xF002114Cu)




#define VADC_G3Q0R3 (VADC_G3_Q0R3)


#define VADC_G3_QBUR0 (*(volatile Ifx_VADC_G_QBUR0*)0xF0021110u)




#define VADC_G3QBUR0 (VADC_G3_QBUR0)


#define VADC_G3_QBUR3 (*(volatile Ifx_VADC_G_QBUR3*)0xF0021150u)




#define VADC_G3QBUR3 (VADC_G3_QBUR3)


#define VADC_G3_QCTRL0 (*(volatile Ifx_VADC_G_QCTRL0*)0xF0021100u)




#define VADC_G3QCTRL0 (VADC_G3_QCTRL0)


#define VADC_G3_QCTRL3 (*(volatile Ifx_VADC_G_QCTRL3*)0xF0021140u)




#define VADC_G3QCTRL3 (VADC_G3_QCTRL3)


#define VADC_G3_QINR0 (*(volatile Ifx_VADC_G_QINR0*)0xF0021110u)




#define VADC_G3QINR0 (VADC_G3_QINR0)


#define VADC_G3_QINR3 (*(volatile Ifx_VADC_G_QINR3*)0xF0021150u)




#define VADC_G3QINR3 (VADC_G3_QINR3)


#define VADC_G3_QMR0 (*(volatile Ifx_VADC_G_QMR0*)0xF0021104u)




#define VADC_G3QMR0 (VADC_G3_QMR0)


#define VADC_G3_QMR3 (*(volatile Ifx_VADC_G_QMR3*)0xF0021144u)




#define VADC_G3QMR3 (VADC_G3_QMR3)


#define VADC_G3_QSR0 (*(volatile Ifx_VADC_G_QSR0*)0xF0021108u)




#define VADC_G3QSR0 (VADC_G3_QSR0)


#define VADC_G3_QSR3 (*(volatile Ifx_VADC_G_QSR3*)0xF0021148u)




#define VADC_G3QSR3 (VADC_G3_QSR3)


#define VADC_G3_RCR0 (*(volatile Ifx_VADC_G_RCR*)0xF0021280u)




#define VADC_G3RCR0 (VADC_G3_RCR0)


#define VADC_G3_RCR1 (*(volatile Ifx_VADC_G_RCR*)0xF0021284u)




#define VADC_G3RCR1 (VADC_G3_RCR1)


#define VADC_G3_RCR10 (*(volatile Ifx_VADC_G_RCR*)0xF00212A8u)




#define VADC_G3RCR10 (VADC_G3_RCR10)


#define VADC_G3_RCR11 (*(volatile Ifx_VADC_G_RCR*)0xF00212ACu)




#define VADC_G3RCR11 (VADC_G3_RCR11)


#define VADC_G3_RCR12 (*(volatile Ifx_VADC_G_RCR*)0xF00212B0u)




#define VADC_G3RCR12 (VADC_G3_RCR12)


#define VADC_G3_RCR13 (*(volatile Ifx_VADC_G_RCR*)0xF00212B4u)




#define VADC_G3RCR13 (VADC_G3_RCR13)


#define VADC_G3_RCR14 (*(volatile Ifx_VADC_G_RCR*)0xF00212B8u)




#define VADC_G3RCR14 (VADC_G3_RCR14)


#define VADC_G3_RCR15 (*(volatile Ifx_VADC_G_RCR*)0xF00212BCu)




#define VADC_G3RCR15 (VADC_G3_RCR15)


#define VADC_G3_RCR2 (*(volatile Ifx_VADC_G_RCR*)0xF0021288u)




#define VADC_G3RCR2 (VADC_G3_RCR2)


#define VADC_G3_RCR3 (*(volatile Ifx_VADC_G_RCR*)0xF002128Cu)




#define VADC_G3RCR3 (VADC_G3_RCR3)


#define VADC_G3_RCR4 (*(volatile Ifx_VADC_G_RCR*)0xF0021290u)




#define VADC_G3RCR4 (VADC_G3_RCR4)


#define VADC_G3_RCR5 (*(volatile Ifx_VADC_G_RCR*)0xF0021294u)




#define VADC_G3RCR5 (VADC_G3_RCR5)


#define VADC_G3_RCR6 (*(volatile Ifx_VADC_G_RCR*)0xF0021298u)




#define VADC_G3RCR6 (VADC_G3_RCR6)


#define VADC_G3_RCR7 (*(volatile Ifx_VADC_G_RCR*)0xF002129Cu)




#define VADC_G3RCR7 (VADC_G3_RCR7)


#define VADC_G3_RCR8 (*(volatile Ifx_VADC_G_RCR*)0xF00212A0u)




#define VADC_G3RCR8 (VADC_G3_RCR8)


#define VADC_G3_RCR9 (*(volatile Ifx_VADC_G_RCR*)0xF00212A4u)




#define VADC_G3RCR9 (VADC_G3_RCR9)


#define VADC_G3_REFCLR (*(volatile Ifx_VADC_G_REFCLR*)0xF0021194u)




#define VADC_G3REFCLR (VADC_G3_REFCLR)


#define VADC_G3_REFLAG (*(volatile Ifx_VADC_G_REFLAG*)0xF0021184u)




#define VADC_G3REFLAG (VADC_G3_REFLAG)


#define VADC_G3_RES0 (*(volatile Ifx_VADC_G_RES*)0xF0021300u)




#define VADC_G3RES0 (VADC_G3_RES0)


#define VADC_G3_RES1 (*(volatile Ifx_VADC_G_RES*)0xF0021304u)




#define VADC_G3RES1 (VADC_G3_RES1)


#define VADC_G3_RES10 (*(volatile Ifx_VADC_G_RES*)0xF0021328u)




#define VADC_G3RES10 (VADC_G3_RES10)


#define VADC_G3_RES11 (*(volatile Ifx_VADC_G_RES*)0xF002132Cu)




#define VADC_G3RES11 (VADC_G3_RES11)


#define VADC_G3_RES12 (*(volatile Ifx_VADC_G_RES*)0xF0021330u)




#define VADC_G3RES12 (VADC_G3_RES12)


#define VADC_G3_RES13 (*(volatile Ifx_VADC_G_RES*)0xF0021334u)




#define VADC_G3RES13 (VADC_G3_RES13)


#define VADC_G3_RES14 (*(volatile Ifx_VADC_G_RES*)0xF0021338u)




#define VADC_G3RES14 (VADC_G3_RES14)


#define VADC_G3_RES15 (*(volatile Ifx_VADC_G_RES*)0xF002133Cu)




#define VADC_G3RES15 (VADC_G3_RES15)


#define VADC_G3_RES2 (*(volatile Ifx_VADC_G_RES*)0xF0021308u)




#define VADC_G3RES2 (VADC_G3_RES2)


#define VADC_G3_RES3 (*(volatile Ifx_VADC_G_RES*)0xF002130Cu)




#define VADC_G3RES3 (VADC_G3_RES3)


#define VADC_G3_RES4 (*(volatile Ifx_VADC_G_RES*)0xF0021310u)




#define VADC_G3RES4 (VADC_G3_RES4)


#define VADC_G3_RES5 (*(volatile Ifx_VADC_G_RES*)0xF0021314u)




#define VADC_G3RES5 (VADC_G3_RES5)


#define VADC_G3_RES6 (*(volatile Ifx_VADC_G_RES*)0xF0021318u)




#define VADC_G3RES6 (VADC_G3_RES6)


#define VADC_G3_RES7 (*(volatile Ifx_VADC_G_RES*)0xF002131Cu)




#define VADC_G3RES7 (VADC_G3_RES7)


#define VADC_G3_RES8 (*(volatile Ifx_VADC_G_RES*)0xF0021320u)




#define VADC_G3RES8 (VADC_G3_RES8)


#define VADC_G3_RES9 (*(volatile Ifx_VADC_G_RES*)0xF0021324u)




#define VADC_G3RES9 (VADC_G3_RES9)


#define VADC_G3_RESD0 (*(volatile Ifx_VADC_G_RESD*)0xF0021380u)




#define VADC_G3RESD0 (VADC_G3_RESD0)


#define VADC_G3_RESD1 (*(volatile Ifx_VADC_G_RESD*)0xF0021384u)




#define VADC_G3RESD1 (VADC_G3_RESD1)


#define VADC_G3_RESD10 (*(volatile Ifx_VADC_G_RESD*)0xF00213A8u)




#define VADC_G3RESD10 (VADC_G3_RESD10)


#define VADC_G3_RESD11 (*(volatile Ifx_VADC_G_RESD*)0xF00213ACu)




#define VADC_G3RESD11 (VADC_G3_RESD11)


#define VADC_G3_RESD12 (*(volatile Ifx_VADC_G_RESD*)0xF00213B0u)




#define VADC_G3RESD12 (VADC_G3_RESD12)


#define VADC_G3_RESD13 (*(volatile Ifx_VADC_G_RESD*)0xF00213B4u)




#define VADC_G3RESD13 (VADC_G3_RESD13)


#define VADC_G3_RESD14 (*(volatile Ifx_VADC_G_RESD*)0xF00213B8u)




#define VADC_G3RESD14 (VADC_G3_RESD14)


#define VADC_G3_RESD15 (*(volatile Ifx_VADC_G_RESD*)0xF00213BCu)




#define VADC_G3RESD15 (VADC_G3_RESD15)


#define VADC_G3_RESD2 (*(volatile Ifx_VADC_G_RESD*)0xF0021388u)




#define VADC_G3RESD2 (VADC_G3_RESD2)


#define VADC_G3_RESD3 (*(volatile Ifx_VADC_G_RESD*)0xF002138Cu)




#define VADC_G3RESD3 (VADC_G3_RESD3)


#define VADC_G3_RESD4 (*(volatile Ifx_VADC_G_RESD*)0xF0021390u)




#define VADC_G3RESD4 (VADC_G3_RESD4)


#define VADC_G3_RESD5 (*(volatile Ifx_VADC_G_RESD*)0xF0021394u)




#define VADC_G3RESD5 (VADC_G3_RESD5)


#define VADC_G3_RESD6 (*(volatile Ifx_VADC_G_RESD*)0xF0021398u)




#define VADC_G3RESD6 (VADC_G3_RESD6)


#define VADC_G3_RESD7 (*(volatile Ifx_VADC_G_RESD*)0xF002139Cu)




#define VADC_G3RESD7 (VADC_G3_RESD7)


#define VADC_G3_RESD8 (*(volatile Ifx_VADC_G_RESD*)0xF00213A0u)




#define VADC_G3RESD8 (VADC_G3_RESD8)


#define VADC_G3_RESD9 (*(volatile Ifx_VADC_G_RESD*)0xF00213A4u)




#define VADC_G3RESD9 (VADC_G3_RESD9)


#define VADC_G3_REVNP0 (*(volatile Ifx_VADC_G_REVNP0*)0xF00211B0u)




#define VADC_G3REVNP0 (VADC_G3_REVNP0)


#define VADC_G3_REVNP1 (*(volatile Ifx_VADC_G_REVNP1*)0xF00211B4u)




#define VADC_G3REVNP1 (VADC_G3_REVNP1)


#define VADC_G3_RRASS (*(volatile Ifx_VADC_G_RRASS*)0xF002108Cu)




#define VADC_G3RRASS (VADC_G3_RRASS)


#define VADC_G3_SEFCLR (*(volatile Ifx_VADC_G_SEFCLR*)0xF0021198u)




#define VADC_G3SEFCLR (VADC_G3_SEFCLR)


#define VADC_G3_SEFLAG (*(volatile Ifx_VADC_G_SEFLAG*)0xF0021188u)




#define VADC_G3SEFLAG (VADC_G3_SEFLAG)


#define VADC_G3_SEVNP (*(volatile Ifx_VADC_G_SEVNP*)0xF00211C0u)




#define VADC_G3SEVNP (VADC_G3_SEVNP)


#define VADC_G3_SRACT (*(volatile Ifx_VADC_G_SRACT*)0xF00211C8u)




#define VADC_G3SRACT (VADC_G3_SRACT)


#define VADC_G3_SYNCTR (*(volatile Ifx_VADC_G_SYNCTR*)0xF00210C0u)




#define VADC_G3SYNCTR (VADC_G3_SYNCTR)


#define VADC_G3_TRCTR (*(volatile Ifx_VADC_G_TRCTR*)0xF0021154u)




#define VADC_G3TRCTR (VADC_G3_TRCTR)


#define VADC_G3_VFR (*(volatile Ifx_VADC_G_VFR*)0xF00211F8u)




#define VADC_G3VFR (VADC_G3_VFR)


#define VADC_GLOBBOUND (*(volatile Ifx_VADC_GLOBBOUND*)0xF00200B8u)


#define VADC_GLOBCFG (*(volatile Ifx_VADC_GLOBCFG*)0xF0020080u)


#define VADC_GLOBEFLAG (*(volatile Ifx_VADC_GLOBEFLAG*)0xF00200E0u)


#define VADC_GLOBEVNP (*(volatile Ifx_VADC_GLOBEVNP*)0xF0020140u)


#define VADC_GLOBICLASS0 (*(volatile Ifx_VADC_ICLASS*)0xF00200A0u)


#define VADC_GLOBICLASS1 (*(volatile Ifx_VADC_ICLASS*)0xF00200A4u)


#define VADC_GLOBRCR (*(volatile Ifx_VADC_GLOBRCR*)0xF0020280u)


#define VADC_GLOBRES (*(volatile Ifx_VADC_GLOBRES*)0xF0020300u)


#define VADC_GLOBRESD (*(volatile Ifx_VADC_GLOBRESD*)0xF0020380u)


#define VADC_GLOBTE (*(volatile Ifx_VADC_GLOBTE*)0xF0020164u)


#define VADC_GLOBTF (*(volatile Ifx_VADC_GLOBTF*)0xF0020160u)


#define VADC_ID (*(volatile Ifx_VADC_ID*)0xF0020008u)


#define VADC_KRST0 (*(volatile Ifx_VADC_KRST0*)0xF0020034u)


#define VADC_KRST1 (*(volatile Ifx_VADC_KRST1*)0xF0020030u)


#define VADC_KRSTCLR (*(volatile Ifx_VADC_KRSTCLR*)0xF002002Cu)


#define VADC_OCS (*(volatile Ifx_VADC_OCS*)0xF0020028u)



#endif
