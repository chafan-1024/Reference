#ifndef IFXLMU_REGDEF_H
#define IFXLMU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_LMU_ACCEN0_Bits {
    Ifx_Strict_32Bit EN0: 1;
    Ifx_Strict_32Bit EN1: 1;
    Ifx_Strict_32Bit EN2: 1;
    Ifx_Strict_32Bit EN3: 1;
    Ifx_Strict_32Bit EN4: 1;
    Ifx_Strict_32Bit EN5: 1;
    Ifx_Strict_32Bit EN6: 1;
    Ifx_Strict_32Bit EN7: 1;
    Ifx_Strict_32Bit EN8: 1;
    Ifx_Strict_32Bit EN9: 1;
    Ifx_Strict_32Bit EN10: 1;
    Ifx_Strict_32Bit EN11: 1;
    Ifx_Strict_32Bit EN12: 1;
    Ifx_Strict_32Bit EN13: 1;
    Ifx_Strict_32Bit EN14: 1;
    Ifx_Strict_32Bit EN15: 1;
    Ifx_Strict_32Bit EN16: 1;
    Ifx_Strict_32Bit EN17: 1;
    Ifx_Strict_32Bit EN18: 1;
    Ifx_Strict_32Bit EN19: 1;
    Ifx_Strict_32Bit EN20: 1;
    Ifx_Strict_32Bit EN21: 1;
    Ifx_Strict_32Bit EN22: 1;
    Ifx_Strict_32Bit EN23: 1;
    Ifx_Strict_32Bit EN24: 1;
    Ifx_Strict_32Bit EN25: 1;
    Ifx_Strict_32Bit EN26: 1;
    Ifx_Strict_32Bit EN27: 1;
    Ifx_Strict_32Bit EN28: 1;
    Ifx_Strict_32Bit EN29: 1;
    Ifx_Strict_32Bit EN30: 1;
    Ifx_Strict_32Bit EN31: 1;
} Ifx_LMU_ACCEN0_Bits;


typedef struct _Ifx_LMU_ACCEN1_Bits {
    Ifx_Strict_32Bit reserved_0: 32;
} Ifx_LMU_ACCEN1_Bits;


typedef struct _Ifx_LMU_BUFCON_Bits {
    Ifx_Strict_32Bit TAG1: 6;
    Ifx_Strict_32Bit reserved_6: 2;
    Ifx_Strict_32Bit TAG2: 6;
    Ifx_Strict_32Bit reserved_14: 8;
    Ifx_Strict_32Bit EREN: 1;
    Ifx_Strict_32Bit EPEN: 1;
    Ifx_Strict_32Bit reserved_24: 6;
    Ifx_Strict_32Bit EN1: 1;
    Ifx_Strict_32Bit EN2: 1;
} Ifx_LMU_BUFCON_Bits;


typedef struct _Ifx_LMU_CLC_Bits {
    Ifx_Strict_32Bit DISR: 1;
    Ifx_Strict_32Bit DISS: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_LMU_CLC_Bits;


typedef struct _Ifx_LMU_MEMCON_Bits {
    Ifx_Strict_32Bit OLDAEN: 1;
    Ifx_Strict_32Bit POLDAEN: 1;
    Ifx_Strict_32Bit reserved_2: 1;
    Ifx_Strict_32Bit ERERR: 1;
    Ifx_Strict_32Bit reserved_4: 1;
    Ifx_Strict_32Bit EWERR: 1;
    Ifx_Strict_32Bit DATAERR: 1;
    Ifx_Strict_32Bit ADDERR: 1;
    Ifx_Strict_32Bit reserved_8: 4;
    Ifx_Strict_32Bit WSTATES: 4;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_LMU_MEMCON_Bits;


typedef struct _Ifx_LMU_MODID_Bits {
    Ifx_Strict_32Bit ID_VALUE: 32;
} Ifx_LMU_MODID_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_LMU_ACCEN0_Bits B;
} Ifx_LMU_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_LMU_ACCEN1_Bits B;
} Ifx_LMU_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_LMU_BUFCON_Bits B;
} Ifx_LMU_BUFCON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_LMU_CLC_Bits B;
} Ifx_LMU_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_LMU_MEMCON_Bits B;
} Ifx_LMU_MEMCON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_LMU_MODID_Bits B;
} Ifx_LMU_MODID;
typedef volatile struct _Ifx_LMU {
    Ifx_LMU_CLC CLC;
    unsigned char reserved_4[4];
    Ifx_LMU_MODID MODID;
    unsigned char reserved_C[4];
    Ifx_LMU_ACCEN0 ACCEN0;
    Ifx_LMU_ACCEN1 ACCEN1;
    unsigned char reserved_18[8];
    Ifx_LMU_MEMCON MEMCON;
    unsigned char reserved_24[12];
    Ifx_LMU_BUFCON BUFCON[3];
    unsigned char reserved_3C[196];
} Ifx_LMU;





#endif
