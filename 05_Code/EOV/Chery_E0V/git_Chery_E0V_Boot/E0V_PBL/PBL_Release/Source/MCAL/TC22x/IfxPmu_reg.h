#ifndef IFXPMU_REG_H
#define IFXPMU_REG_H 1

#include "IfxPmu_regdef.h"





#define MODULE_PMU0 (*(Ifx_PMU*)0xF8000500u)







#define PMU0_ID (*(volatile Ifx_PMU_ID*)0xF8000508u)



#endif
