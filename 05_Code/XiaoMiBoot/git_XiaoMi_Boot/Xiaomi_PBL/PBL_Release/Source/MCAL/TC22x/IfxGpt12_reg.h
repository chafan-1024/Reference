#ifndef IFXGPT12_REG_H
#define IFXGPT12_REG_H 1

#include "IfxGpt12_regdef.h"





#define MODULE_GPT120 (*(Ifx_GPT12*)0xF0002E00u)







#define GPT120_ACCEN0 (*(volatile Ifx_GPT12_ACCEN0*)0xF0002EFCu)


#define GPT120_ACCEN1 (*(volatile Ifx_GPT12_ACCEN1*)0xF0002EF8u)


#define GPT120_CAPREL (*(volatile Ifx_GPT12_CAPREL*)0xF0002E30u)


#define GPT120_CLC (*(volatile Ifx_GPT12_CLC*)0xF0002E00u)


#define GPT120_ID (*(volatile Ifx_GPT12_ID*)0xF0002E08u)


#define GPT120_KRST0 (*(volatile Ifx_GPT12_KRST0*)0xF0002EF4u)


#define GPT120_KRST1 (*(volatile Ifx_GPT12_KRST1*)0xF0002EF0u)


#define GPT120_KRSTCLR (*(volatile Ifx_GPT12_KRSTCLR*)0xF0002EECu)


#define GPT120_OCS (*(volatile Ifx_GPT12_OCS*)0xF0002EE8u)


#define GPT120_PISEL (*(volatile Ifx_GPT12_PISEL*)0xF0002E04u)


#define GPT120_T2 (*(volatile Ifx_GPT12_T2*)0xF0002E34u)


#define GPT120_T2CON (*(volatile Ifx_GPT12_T2CON*)0xF0002E10u)


#define GPT120_T3 (*(volatile Ifx_GPT12_T3*)0xF0002E38u)


#define GPT120_T3CON (*(volatile Ifx_GPT12_T3CON*)0xF0002E14u)


#define GPT120_T4 (*(volatile Ifx_GPT12_T4*)0xF0002E3Cu)


#define GPT120_T4CON (*(volatile Ifx_GPT12_T4CON*)0xF0002E18u)


#define GPT120_T5 (*(volatile Ifx_GPT12_T5*)0xF0002E40u)


#define GPT120_T5CON (*(volatile Ifx_GPT12_T5CON*)0xF0002E1Cu)


#define GPT120_T6 (*(volatile Ifx_GPT12_T6*)0xF0002E44u)


#define GPT120_T6CON (*(volatile Ifx_GPT12_T6CON*)0xF0002E20u)



#endif
