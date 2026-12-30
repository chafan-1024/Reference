#ifndef IFXLMU_REG_H
#define IFXLMU_REG_H 1

#include "IfxLmu_regdef.h"





#define MODULE_LMU (*(Ifx_LMU*)0xF8700800u)







#define LMU_ACCEN0 (*(volatile Ifx_LMU_ACCEN0*)0xF8700810u)


#define LMU_ACCEN1 (*(volatile Ifx_LMU_ACCEN1*)0xF8700814u)


#define LMU_BUFCON0 (*(volatile Ifx_LMU_BUFCON*)0xF8700830u)


#define LMU_BUFCON1 (*(volatile Ifx_LMU_BUFCON*)0xF8700834u)


#define LMU_BUFCON2 (*(volatile Ifx_LMU_BUFCON*)0xF8700838u)


#define LMU_CLC (*(volatile Ifx_LMU_CLC*)0xF8700800u)


#define LMU_MEMCON (*(volatile Ifx_LMU_MEMCON*)0xF8700820u)


#define LMU_MODID (*(volatile Ifx_LMU_MODID*)0xF8700808u)



#endif
