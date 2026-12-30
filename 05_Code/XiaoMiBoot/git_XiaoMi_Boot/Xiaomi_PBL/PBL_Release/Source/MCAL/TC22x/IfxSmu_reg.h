#ifndef IFXSMU_REG_H
#define IFXSMU_REG_H 1

#include "IfxSmu_regdef.h"





#define MODULE_SMU (*(Ifx_SMU*)0xF0036800u)







#define SMU_ACCEN0 (*(volatile Ifx_SMU_ACCEN0*)0xF0036FFCu)


#define SMU_ACCEN1 (*(volatile Ifx_SMU_ACCEN1*)0xF0036FF8u)


#define SMU_AD0 (*(volatile Ifx_SMU_AD*)0xF0036A00u)


#define SMU_AD1 (*(volatile Ifx_SMU_AD*)0xF0036A04u)


#define SMU_AD2 (*(volatile Ifx_SMU_AD*)0xF0036A08u)


#define SMU_AD3 (*(volatile Ifx_SMU_AD*)0xF0036A0Cu)


#define SMU_AD4 (*(volatile Ifx_SMU_AD*)0xF0036A10u)


#define SMU_AD5 (*(volatile Ifx_SMU_AD*)0xF0036A14u)


#define SMU_AD6 (*(volatile Ifx_SMU_AD*)0xF0036A18u)


#define SMU_AFCNT (*(volatile Ifx_SMU_AFCNT*)0xF0036840u)


#define SMU_AG0 (*(volatile Ifx_SMU_AG*)0xF00369C0u)


#define SMU_AG1 (*(volatile Ifx_SMU_AG*)0xF00369C4u)


#define SMU_AG2 (*(volatile Ifx_SMU_AG*)0xF00369C8u)


#define SMU_AG3 (*(volatile Ifx_SMU_AG*)0xF00369CCu)


#define SMU_AG4 (*(volatile Ifx_SMU_AG*)0xF00369D0u)


#define SMU_AG5 (*(volatile Ifx_SMU_AG*)0xF00369D4u)


#define SMU_AG6 (*(volatile Ifx_SMU_AG*)0xF00369D8u)


#define SMU_AGC (*(volatile Ifx_SMU_AGC*)0xF003682Cu)


#define SMU_AGCF0_0 (*(volatile Ifx_SMU_AGCF*)0xF0036900u)




#define SMU_AG0CF0 (SMU_AGCF0_0)


#define SMU_AGCF0_1 (*(volatile Ifx_SMU_AGCF*)0xF0036904u)




#define SMU_AG0CF1 (SMU_AGCF0_1)


#define SMU_AGCF0_2 (*(volatile Ifx_SMU_AGCF*)0xF0036908u)




#define SMU_AG0CF2 (SMU_AGCF0_2)


#define SMU_AGCF1_0 (*(volatile Ifx_SMU_AGCF*)0xF003690Cu)




#define SMU_AG1CF0 (SMU_AGCF1_0)


#define SMU_AGCF1_1 (*(volatile Ifx_SMU_AGCF*)0xF0036910u)




#define SMU_AG1CF1 (SMU_AGCF1_1)


#define SMU_AGCF1_2 (*(volatile Ifx_SMU_AGCF*)0xF0036914u)




#define SMU_AG1CF2 (SMU_AGCF1_2)


#define SMU_AGCF2_0 (*(volatile Ifx_SMU_AGCF*)0xF0036918u)




#define SMU_AG2CF0 (SMU_AGCF2_0)


#define SMU_AGCF2_1 (*(volatile Ifx_SMU_AGCF*)0xF003691Cu)




#define SMU_AG2CF1 (SMU_AGCF2_1)


#define SMU_AGCF2_2 (*(volatile Ifx_SMU_AGCF*)0xF0036920u)




#define SMU_AG2CF2 (SMU_AGCF2_2)


#define SMU_AGCF3_0 (*(volatile Ifx_SMU_AGCF*)0xF0036924u)




#define SMU_AG3CF0 (SMU_AGCF3_0)


#define SMU_AGCF3_1 (*(volatile Ifx_SMU_AGCF*)0xF0036928u)




#define SMU_AG3CF1 (SMU_AGCF3_1)


#define SMU_AGCF3_2 (*(volatile Ifx_SMU_AGCF*)0xF003692Cu)




#define SMU_AG3CF2 (SMU_AGCF3_2)


#define SMU_AGCF4_0 (*(volatile Ifx_SMU_AGCF*)0xF0036930u)




#define SMU_AG4CF0 (SMU_AGCF4_0)


#define SMU_AGCF4_1 (*(volatile Ifx_SMU_AGCF*)0xF0036934u)




#define SMU_AG4CF1 (SMU_AGCF4_1)


#define SMU_AGCF4_2 (*(volatile Ifx_SMU_AGCF*)0xF0036938u)




#define SMU_AG4CF2 (SMU_AGCF4_2)


#define SMU_AGCF5_0 (*(volatile Ifx_SMU_AGCF*)0xF003693Cu)




#define SMU_AG5CF0 (SMU_AGCF5_0)


#define SMU_AGCF5_1 (*(volatile Ifx_SMU_AGCF*)0xF0036940u)




#define SMU_AG5CF1 (SMU_AGCF5_1)


#define SMU_AGCF5_2 (*(volatile Ifx_SMU_AGCF*)0xF0036944u)




#define SMU_AG5CF2 (SMU_AGCF5_2)


#define SMU_AGCF6_0 (*(volatile Ifx_SMU_AGCF*)0xF0036948u)




#define SMU_AG6CF0 (SMU_AGCF6_0)


#define SMU_AGCF6_1 (*(volatile Ifx_SMU_AGCF*)0xF003694Cu)




#define SMU_AG6CF1 (SMU_AGCF6_1)


#define SMU_AGCF6_2 (*(volatile Ifx_SMU_AGCF*)0xF0036950u)




#define SMU_AG6CF2 (SMU_AGCF6_2)


#define SMU_AGFSP0 (*(volatile Ifx_SMU_AGFSP*)0xF0036980u)




#define SMU_AG0FSP (SMU_AGFSP0)


#define SMU_AGFSP1 (*(volatile Ifx_SMU_AGFSP*)0xF0036984u)




#define SMU_AG1FSP (SMU_AGFSP1)


#define SMU_AGFSP2 (*(volatile Ifx_SMU_AGFSP*)0xF0036988u)




#define SMU_AG2FSP (SMU_AGFSP2)


#define SMU_AGFSP3 (*(volatile Ifx_SMU_AGFSP*)0xF003698Cu)




#define SMU_AG3FSP (SMU_AGFSP3)


#define SMU_AGFSP4 (*(volatile Ifx_SMU_AGFSP*)0xF0036990u)




#define SMU_AG4FSP (SMU_AGFSP4)


#define SMU_AGFSP5 (*(volatile Ifx_SMU_AGFSP*)0xF0036994u)




#define SMU_AG5FSP (SMU_AGFSP5)


#define SMU_AGFSP6 (*(volatile Ifx_SMU_AGFSP*)0xF0036998u)




#define SMU_AG6FSP (SMU_AGFSP6)


#define SMU_CLC (*(volatile Ifx_SMU_CLC*)0xF0036800u)


#define SMU_CMD (*(volatile Ifx_SMU_CMD*)0xF0036820u)


#define SMU_DBG (*(volatile Ifx_SMU_DBG*)0xF0036838u)


#define SMU_FSP (*(volatile Ifx_SMU_FSP*)0xF0036828u)


#define SMU_ID (*(volatile Ifx_SMU_ID*)0xF0036808u)


#define SMU_KEYS (*(volatile Ifx_SMU_KEYS*)0xF0036834u)


#define SMU_KRST0 (*(volatile Ifx_SMU_KRST0*)0xF0036FF4u)


#define SMU_KRST1 (*(volatile Ifx_SMU_KRST1*)0xF0036FF0u)


#define SMU_KRSTCLR (*(volatile Ifx_SMU_KRSTCLR*)0xF0036FECu)


#define SMU_OCS (*(volatile Ifx_SMU_OCS*)0xF0036FE8u)


#define SMU_PCTL (*(volatile Ifx_SMU_PCTL*)0xF003683Cu)


#define SMU_RMCTL (*(volatile Ifx_SMU_RMCTL*)0xF0036B00u)


#define SMU_RMEF (*(volatile Ifx_SMU_RMEF*)0xF0036B04u)


#define SMU_RMSTS (*(volatile Ifx_SMU_RMSTS*)0xF0036B08u)


#define SMU_RTAC0 (*(volatile Ifx_SMU_RTAC0*)0xF0036860u)


#define SMU_RTAC1 (*(volatile Ifx_SMU_RTAC1*)0xF0036864u)


#define SMU_RTC (*(volatile Ifx_SMU_RTC*)0xF0036830u)


#define SMU_STS (*(volatile Ifx_SMU_STS*)0xF0036824u)



#endif
