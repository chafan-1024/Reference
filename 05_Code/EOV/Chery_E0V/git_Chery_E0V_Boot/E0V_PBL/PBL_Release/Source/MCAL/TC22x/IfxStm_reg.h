#ifndef IFXSTM_REG_H
#define IFXSTM_REG_H 1

#include "IfxStm_regdef.h"





#define MODULE_STM0 (*(Ifx_STM*)0xF0000000u)







#define STM0_ACCEN0 (*(volatile Ifx_STM_ACCEN0*)0xF00000FCu)


#define STM0_ACCEN1 (*(volatile Ifx_STM_ACCEN1*)0xF00000F8u)


#define STM0_CAP (*(volatile Ifx_STM_CAP*)0xF000002Cu)


#define STM0_CAPSV (*(volatile Ifx_STM_CAPSV*)0xF0000054u)


#define STM0_CLC (*(volatile Ifx_STM_CLC*)0xF0000000u)


#define STM0_CMCON (*(volatile Ifx_STM_CMCON*)0xF0000038u)


#define STM0_CMP0 (*(volatile Ifx_STM_CMP*)0xF0000030u)


#define STM0_CMP1 (*(volatile Ifx_STM_CMP*)0xF0000034u)


#define STM0_ICR (*(volatile Ifx_STM_ICR*)0xF000003Cu)


#define STM0_ID (*(volatile Ifx_STM_ID*)0xF0000008u)


#define STM0_ISCR (*(volatile Ifx_STM_ISCR*)0xF0000040u)


#define STM0_KRST0 (*(volatile Ifx_STM_KRST0*)0xF00000F4u)


#define STM0_KRST1 (*(volatile Ifx_STM_KRST1*)0xF00000F0u)


#define STM0_KRSTCLR (*(volatile Ifx_STM_KRSTCLR*)0xF00000ECu)


#define STM0_OCS (*(volatile Ifx_STM_OCS*)0xF00000E8u)


#define STM0_TIM0 (*(volatile Ifx_STM_TIM0*)0xF0000010u)


#define STM0_TIM0SV (*(volatile Ifx_STM_TIM0SV*)0xF0000050u)


#define STM0_TIM1 (*(volatile Ifx_STM_TIM1*)0xF0000014u)


#define STM0_TIM2 (*(volatile Ifx_STM_TIM2*)0xF0000018u)


#define STM0_TIM3 (*(volatile Ifx_STM_TIM3*)0xF000001Cu)


#define STM0_TIM4 (*(volatile Ifx_STM_TIM4*)0xF0000020u)


#define STM0_TIM5 (*(volatile Ifx_STM_TIM5*)0xF0000024u)


#define STM0_TIM6 (*(volatile Ifx_STM_TIM6*)0xF0000028u)



#endif
