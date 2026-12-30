#ifndef IFXEBCU_REGDEF_H
#define IFXEBCU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_EBCU_ACCEN0_Bits {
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
} Ifx_EBCU_ACCEN0_Bits;


typedef struct _Ifx_EBCU_ACCEN1_Bits {
    Ifx_Strict_32Bit reserved_0: 32;
} Ifx_EBCU_ACCEN1_Bits;


typedef struct _Ifx_EBCU_CON_Bits {
    Ifx_Strict_32Bit TOUT: 16;
    Ifx_Strict_32Bit DBG: 1;
    Ifx_Strict_32Bit reserved_17: 7;
    Ifx_Strict_32Bit SPC: 8;
} Ifx_EBCU_CON_Bits;


typedef struct _Ifx_EBCU_EADD_Bits {
    Ifx_Strict_32Bit FPIADR: 32;
} Ifx_EBCU_EADD_Bits;


typedef struct _Ifx_EBCU_ECON_Bits {
    Ifx_Strict_32Bit ERRCNT: 14;
    Ifx_Strict_32Bit TOUT: 1;
    Ifx_Strict_32Bit RDY: 1;
    Ifx_Strict_32Bit ABT: 1;
    Ifx_Strict_32Bit ACK: 2;
    Ifx_Strict_32Bit SVM: 1;
    Ifx_Strict_32Bit WRN: 1;
    Ifx_Strict_32Bit RDN: 1;
    Ifx_Strict_32Bit TAG: 6;
    Ifx_Strict_32Bit OPC: 4;
} Ifx_EBCU_ECON_Bits;


typedef struct _Ifx_EBCU_EDAT_Bits {
    Ifx_Strict_32Bit FPIDAT: 32;
} Ifx_EBCU_EDAT_Bits;


typedef struct _Ifx_EBCU_ID_Bits {
    Ifx_Strict_32Bit MOD_REV: 8;
    Ifx_Strict_32Bit MODNUMBER: 8;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_EBCU_ID_Bits;


typedef struct _Ifx_EBCU_PRIOH_Bits {
    Ifx_Strict_32Bit MASTER8: 4;
    Ifx_Strict_32Bit MASTER9: 4;
    Ifx_Strict_32Bit MASTER10: 4;
    Ifx_Strict_32Bit MASTER11: 4;
    Ifx_Strict_32Bit MASTER12: 4;
    Ifx_Strict_32Bit MASTER13: 4;
    Ifx_Strict_32Bit MASTER14: 4;
    Ifx_Strict_32Bit MASTER15: 4;
} Ifx_EBCU_PRIOH_Bits;


typedef struct _Ifx_EBCU_PRIOL_Bits {
    Ifx_Strict_32Bit MASTER0: 4;
    Ifx_Strict_32Bit MASTER1: 4;
    Ifx_Strict_32Bit MASTER2: 4;
    Ifx_Strict_32Bit MASTER3: 4;
    Ifx_Strict_32Bit MASTER4: 4;
    Ifx_Strict_32Bit MASTER5: 4;
    Ifx_Strict_32Bit MASTER6: 4;
    Ifx_Strict_32Bit MASTER7: 4;
} Ifx_EBCU_PRIOL_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_ACCEN0_Bits B;
} Ifx_EBCU_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_ACCEN1_Bits B;
} Ifx_EBCU_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_CON_Bits B;
} Ifx_EBCU_CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_EADD_Bits B;
} Ifx_EBCU_EADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_ECON_Bits B;
} Ifx_EBCU_ECON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_EDAT_Bits B;
} Ifx_EBCU_EDAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_ID_Bits B;
} Ifx_EBCU_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_PRIOH_Bits B;
} Ifx_EBCU_PRIOH;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_EBCU_PRIOL_Bits B;
} Ifx_EBCU_PRIOL;
typedef volatile struct _Ifx_EBCU {
    unsigned char reserved_0[8];
    Ifx_EBCU_ID ID;
    unsigned char reserved_C[4];
    Ifx_EBCU_CON CON;
    Ifx_EBCU_PRIOH PRIOH;
    Ifx_EBCU_PRIOL PRIOL;
    unsigned char reserved_1C[4];
    Ifx_EBCU_ECON ECON;
    Ifx_EBCU_EADD EADD;
    Ifx_EBCU_EDAT EDAT;
    unsigned char reserved_2C[204];
    Ifx_EBCU_ACCEN1 ACCEN1;
    Ifx_EBCU_ACCEN0 ACCEN0;
} Ifx_EBCU;





#endif
