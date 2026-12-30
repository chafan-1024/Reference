#ifndef IFXINT_REGDEF_H
#define IFXINT_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_INT_ACCEN00_Bits {
    unsigned int EN0: 1;
    unsigned int EN1: 1;
    unsigned int EN2: 1;
    unsigned int EN3: 1;
    unsigned int EN4: 1;
    unsigned int EN5: 1;
    unsigned int EN6: 1;
    unsigned int EN7: 1;
    unsigned int EN8: 1;
    unsigned int EN9: 1;
    unsigned int EN10: 1;
    unsigned int EN11: 1;
    unsigned int EN12: 1;
    unsigned int EN13: 1;
    unsigned int EN14: 1;
    unsigned int EN15: 1;
    unsigned int EN16: 1;
    unsigned int EN17: 1;
    unsigned int EN18: 1;
    unsigned int EN19: 1;
    unsigned int EN20: 1;
    unsigned int EN21: 1;
    unsigned int EN22: 1;
    unsigned int EN23: 1;
    unsigned int EN24: 1;
    unsigned int EN25: 1;
    unsigned int EN26: 1;
    unsigned int EN27: 1;
    unsigned int EN28: 1;
    unsigned int EN29: 1;
    unsigned int EN30: 1;
    unsigned int EN31: 1;
} Ifx_INT_ACCEN00_Bits;


typedef struct _Ifx_INT_ACCEN01_Bits {
    unsigned int reserved_0: 32;
} Ifx_INT_ACCEN01_Bits;


typedef struct _Ifx_INT_ACCEN10_Bits {
    unsigned int EN0: 1;
    unsigned int EN1: 1;
    unsigned int EN2: 1;
    unsigned int EN3: 1;
    unsigned int EN4: 1;
    unsigned int EN5: 1;
    unsigned int EN6: 1;
    unsigned int EN7: 1;
    unsigned int EN8: 1;
    unsigned int EN9: 1;
    unsigned int EN10: 1;
    unsigned int EN11: 1;
    unsigned int EN12: 1;
    unsigned int EN13: 1;
    unsigned int EN14: 1;
    unsigned int EN15: 1;
    unsigned int EN16: 1;
    unsigned int EN17: 1;
    unsigned int EN18: 1;
    unsigned int EN19: 1;
    unsigned int EN20: 1;
    unsigned int EN21: 1;
    unsigned int EN22: 1;
    unsigned int EN23: 1;
    unsigned int EN24: 1;
    unsigned int EN25: 1;
    unsigned int EN26: 1;
    unsigned int EN27: 1;
    unsigned int EN28: 1;
    unsigned int EN29: 1;
    unsigned int EN30: 1;
    unsigned int EN31: 1;
} Ifx_INT_ACCEN10_Bits;


typedef struct _Ifx_INT_ACCEN11_Bits {
    unsigned int reserved_0: 32;
} Ifx_INT_ACCEN11_Bits;


typedef struct _Ifx_INT_ICU_ECR_Bits {
    unsigned int PN: 8;
    unsigned int reserved_8: 2;
    unsigned int ECC: 6;
    unsigned int ID: 10;
    unsigned int reserved_26: 4;
    unsigned int EOV: 1;
    unsigned int STAT: 1;
} Ifx_INT_ICU_ECR_Bits;


typedef struct _Ifx_INT_ICU_LASR_Bits {
    unsigned int PN: 8;
    unsigned int reserved_8: 2;
    unsigned int ECC: 6;
    unsigned int ID: 10;
    unsigned int reserved_26: 6;
} Ifx_INT_ICU_LASR_Bits;


typedef struct _Ifx_INT_ICU_LWSR_Bits {
    unsigned int PN: 8;
    unsigned int reserved_8: 2;
    unsigned int ECC: 6;
    unsigned int ID: 10;
    unsigned int reserved_26: 5;
    unsigned int STAT: 1;
} Ifx_INT_ICU_LWSR_Bits;


typedef struct _Ifx_INT_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_INT_ID_Bits;


typedef struct _Ifx_INT_OIT_Bits {
    unsigned int TOS0: 2;
    unsigned int reserved_2: 5;
    unsigned int OE0: 1;
    unsigned int TOS1: 2;
    unsigned int reserved_10: 5;
    unsigned int OE1: 1;
    unsigned int reserved_16: 16;
} Ifx_INT_OIT_Bits;


typedef struct _Ifx_INT_OIXMS_Bits {
    unsigned int MIRQ: 10;
    unsigned int reserved_10: 22;
} Ifx_INT_OIXMS_Bits;


typedef struct _Ifx_INT_OIXS0_Bits {
    unsigned int IRQ0: 10;
    unsigned int reserved_10: 6;
    unsigned int IRQ1: 10;
    unsigned int reserved_26: 6;
} Ifx_INT_OIXS0_Bits;


typedef struct _Ifx_INT_OIXS1_Bits {
    unsigned int IRQ2: 10;
    unsigned int reserved_10: 6;
    unsigned int IRQ3: 10;
    unsigned int reserved_26: 6;
} Ifx_INT_OIXS1_Bits;


typedef struct _Ifx_INT_OIXTS_Bits {
    unsigned int TGS: 2;
    unsigned int reserved_2: 6;
    unsigned int OBS: 2;
    unsigned int reserved_10: 22;
} Ifx_INT_OIXTS_Bits;


typedef struct _Ifx_INT_OMISN_Bits {
    unsigned int OTGB0: 16;
    unsigned int OTGB1: 16;
} Ifx_INT_OMISN_Bits;


typedef struct _Ifx_INT_OMISP_Bits {
    unsigned int OTGB0: 16;
    unsigned int OTGB1: 16;
} Ifx_INT_OMISP_Bits;


typedef struct _Ifx_INT_OOBS_Bits {
    unsigned int OTGB0: 16;
    unsigned int OTGB1: 16;
} Ifx_INT_OOBS_Bits;


typedef struct _Ifx_INT_OSSIC_Bits {
    unsigned int TGS: 2;
    unsigned int TGB: 1;
    unsigned int reserved_3: 29;
} Ifx_INT_OSSIC_Bits;


typedef struct _Ifx_INT_SRB_Bits {
    unsigned int TRIG0: 1;
    unsigned int TRIG1: 1;
    unsigned int TRIG2: 1;
    unsigned int TRIG3: 1;
    unsigned int reserved_4: 28;
} Ifx_INT_SRB_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ACCEN00_Bits B;
} Ifx_INT_ACCEN00;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ACCEN01_Bits B;
} Ifx_INT_ACCEN01;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ACCEN10_Bits B;
} Ifx_INT_ACCEN10;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ACCEN11_Bits B;
} Ifx_INT_ACCEN11;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ICU_ECR_Bits B;
} Ifx_INT_ICU_ECR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ICU_LASR_Bits B;
} Ifx_INT_ICU_LASR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ICU_LWSR_Bits B;
} Ifx_INT_ICU_LWSR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_ID_Bits B;
} Ifx_INT_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OIT_Bits B;
} Ifx_INT_OIT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OIXMS_Bits B;
} Ifx_INT_OIXMS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OIXS0_Bits B;
} Ifx_INT_OIXS0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OIXS1_Bits B;
} Ifx_INT_OIXS1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OIXTS_Bits B;
} Ifx_INT_OIXTS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OMISN_Bits B;
} Ifx_INT_OMISN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OMISP_Bits B;
} Ifx_INT_OMISP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OOBS_Bits B;
} Ifx_INT_OOBS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_OSSIC_Bits B;
} Ifx_INT_OSSIC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_INT_SRB_Bits B;
} Ifx_INT_SRB;
typedef volatile struct _Ifx_INT_ICU {
    Ifx_INT_ICU_LWSR LWSR;
    Ifx_INT_ICU_LASR LASR;
    Ifx_INT_ICU_ECR ECR;
    unsigned char reserved_C[4];
} Ifx_INT_ICU;
typedef volatile struct _Ifx_INT {
    unsigned char reserved_0[8];
    Ifx_INT_ID ID;
    unsigned char reserved_C[4];
    Ifx_INT_SRB SRB0;
    unsigned char reserved_14[108];
    Ifx_INT_OOBS OOBS;
    Ifx_INT_OSSIC OSSIC;
    Ifx_INT_OIXTS OIXTS;
    Ifx_INT_OIXMS OIXMS;
    Ifx_INT_OIXS0 OIXS0;
    Ifx_INT_OIXS1 OIXS1;
    unsigned char reserved_98[8];
    Ifx_INT_OIT OIT;
    Ifx_INT_OMISP OMISP;
    Ifx_INT_OMISN OMISN;
    unsigned char reserved_AC[68];
    Ifx_INT_ACCEN01 ACCEN01;
    Ifx_INT_ACCEN00 ACCEN00;
    Ifx_INT_ACCEN11 ACCEN11;
    Ifx_INT_ACCEN10 ACCEN10;
    Ifx_INT_ICU CH[2];
    unsigned char reserved_120[3808];
} Ifx_INT;





#endif
