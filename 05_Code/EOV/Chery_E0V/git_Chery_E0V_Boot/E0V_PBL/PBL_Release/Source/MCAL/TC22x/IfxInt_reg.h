#ifndef IFXINT_REG_H
#define IFXINT_REG_H 1

#include "IfxInt_regdef.h"





#define MODULE_INT (*(Ifx_INT*)0xF0037000u)







#define INT_ACCEN00 (*(volatile Ifx_INT_ACCEN00*)0xF00370F4u)


#define INT_ACCEN01 (*(volatile Ifx_INT_ACCEN01*)0xF00370F0u)


#define INT_ACCEN10 (*(volatile Ifx_INT_ACCEN10*)0xF00370FCu)


#define INT_ACCEN11 (*(volatile Ifx_INT_ACCEN11*)0xF00370F8u)


#define INT_CH0_ECR (*(volatile Ifx_INT_ICU_ECR*)0xF0037108u)




#define INT_ECR0 (INT_CH0_ECR)


#define INT_CH0_LASR (*(volatile Ifx_INT_ICU_LASR*)0xF0037104u)




#define INT_LASR0 (INT_CH0_LASR)


#define INT_CH0_LWSR (*(volatile Ifx_INT_ICU_LWSR*)0xF0037100u)




#define INT_LWSR0 (INT_CH0_LWSR)


#define INT_CH1_ECR (*(volatile Ifx_INT_ICU_ECR*)0xF0037118u)




#define INT_ECR1 (INT_CH1_ECR)


#define INT_CH1_LASR (*(volatile Ifx_INT_ICU_LASR*)0xF0037114u)




#define INT_LASR1 (INT_CH1_LASR)


#define INT_CH1_LWSR (*(volatile Ifx_INT_ICU_LWSR*)0xF0037110u)




#define INT_LWSR1 (INT_CH1_LWSR)


#define INT_ID (*(volatile Ifx_INT_ID*)0xF0037008u)


#define INT_OIT (*(volatile Ifx_INT_OIT*)0xF00370A0u)


#define INT_OIXMS (*(volatile Ifx_INT_OIXMS*)0xF003708Cu)


#define INT_OIXS0 (*(volatile Ifx_INT_OIXS0*)0xF0037090u)


#define INT_OIXS1 (*(volatile Ifx_INT_OIXS1*)0xF0037094u)


#define INT_OIXTS (*(volatile Ifx_INT_OIXTS*)0xF0037088u)


#define INT_OMISN (*(volatile Ifx_INT_OMISN*)0xF00370A8u)


#define INT_OMISP (*(volatile Ifx_INT_OMISP*)0xF00370A4u)


#define INT_OOBS (*(volatile Ifx_INT_OOBS*)0xF0037080u)


#define INT_OSSIC (*(volatile Ifx_INT_OSSIC*)0xF0037084u)


#define INT_SRB0 (*(volatile Ifx_INT_SRB*)0xF0037010u)



#endif
