#ifndef IFXPMU_REGDEF_H
#define IFXPMU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_PMU_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_PMU_ID_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_PMU_ID_Bits B;
} Ifx_PMU_ID;
typedef volatile struct _Ifx_PMU {
    unsigned char reserved_0[8];
    Ifx_PMU_ID ID;
    unsigned char reserved_C[245];
} Ifx_PMU;





#endif
