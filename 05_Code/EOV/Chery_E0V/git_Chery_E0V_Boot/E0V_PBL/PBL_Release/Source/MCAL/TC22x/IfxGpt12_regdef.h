#ifndef IFXGPT12_REGDEF_H
#define IFXGPT12_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_GPT12_ACCEN0_Bits {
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
} Ifx_GPT12_ACCEN0_Bits;


typedef struct _Ifx_GPT12_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_GPT12_ACCEN1_Bits;


typedef struct _Ifx_GPT12_CAPREL_Bits {
    unsigned int CAPREL: 16;
    unsigned int reserved_16: 16;
} Ifx_GPT12_CAPREL_Bits;


typedef struct _Ifx_GPT12_CLC_Bits {
    unsigned int DISR: 1;
    unsigned int DISS: 1;
    unsigned int reserved_2: 1;
    unsigned int EDIS: 1;
    unsigned int reserved_4: 28;
} Ifx_GPT12_CLC_Bits;


typedef struct _Ifx_GPT12_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_GPT12_ID_Bits;


typedef struct _Ifx_GPT12_KRST0_Bits {
    unsigned int RST: 1;
    unsigned int RSTSTAT: 1;
    unsigned int reserved_2: 30;
} Ifx_GPT12_KRST0_Bits;


typedef struct _Ifx_GPT12_KRST1_Bits {
    unsigned int RST: 1;
    unsigned int reserved_1: 31;
} Ifx_GPT12_KRST1_Bits;


typedef struct _Ifx_GPT12_KRSTCLR_Bits {
    unsigned int CLR: 1;
    unsigned int reserved_1: 31;
} Ifx_GPT12_KRSTCLR_Bits;


typedef struct _Ifx_GPT12_OCS_Bits {
    unsigned int reserved_0: 24;
    unsigned int SUS: 4;
    unsigned int SUS_P: 1;
    unsigned int SUSSTA: 1;
    unsigned int reserved_30: 2;
} Ifx_GPT12_OCS_Bits;


typedef struct _Ifx_GPT12_PISEL_Bits {
    unsigned int IST2IN: 1;
    unsigned int IST2EUD: 1;
    unsigned int IST3IN: 2;
    unsigned int IST3EUD: 2;
    unsigned int IST4IN: 2;
    unsigned int IST4EUD: 2;
    unsigned int IST5IN: 1;
    unsigned int IST5EUD: 1;
    unsigned int IST6IN: 1;
    unsigned int IST6EUD: 1;
    unsigned int ISCAPIN: 2;
    unsigned int reserved_16: 16;
} Ifx_GPT12_PISEL_Bits;


typedef struct _Ifx_GPT12_T2_Bits {
    unsigned int T2: 16;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T2_Bits;


typedef struct _Ifx_GPT12_T2CON_Bits {
    unsigned int T2I: 3;
    unsigned int T2M: 3;
    unsigned int T2R: 1;
    unsigned int T2UD: 1;
    unsigned int T2UDE: 1;
    unsigned int T2RC: 1;
    unsigned int reserved_10: 2;
    unsigned int T2IRDIS: 1;
    unsigned int T2EDGE: 1;
    unsigned int T2CHDIR: 1;
    unsigned int T2RDIR: 1;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T2CON_Bits;


typedef struct _Ifx_GPT12_T3_Bits {
    unsigned int T3: 16;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T3_Bits;


typedef struct _Ifx_GPT12_T3CON_Bits {
    unsigned int T3I: 3;
    unsigned int T3M: 3;
    unsigned int T3R: 1;
    unsigned int T3UD: 1;
    unsigned int T3UDE: 1;
    unsigned int T3OE: 1;
    unsigned int T3OTL: 1;
    unsigned int BPS1: 2;
    unsigned int T3EDGE: 1;
    unsigned int T3CHDIR: 1;
    unsigned int T3RDIR: 1;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T3CON_Bits;


typedef struct _Ifx_GPT12_T4_Bits {
    unsigned int T4: 16;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T4_Bits;


typedef struct _Ifx_GPT12_T4CON_Bits {
    unsigned int T4I: 3;
    unsigned int T4M: 3;
    unsigned int T4R: 1;
    unsigned int T4UD: 1;
    unsigned int T4UDE: 1;
    unsigned int T4RC: 1;
    unsigned int CLRT2EN: 1;
    unsigned int CLRT3EN: 1;
    unsigned int T4IRDIS: 1;
    unsigned int T4EDGE: 1;
    unsigned int T4CHDIR: 1;
    unsigned int T4RDIR: 1;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T4CON_Bits;


typedef struct _Ifx_GPT12_T5_Bits {
    unsigned int T5: 16;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T5_Bits;


typedef struct _Ifx_GPT12_T5CON_Bits {
    unsigned int T5I: 3;
    unsigned int T5M: 3;
    unsigned int T5R: 1;
    unsigned int T5UD: 1;
    unsigned int T5UDE: 1;
    unsigned int T5RC: 1;
    unsigned int CT3: 1;
    unsigned int reserved_11: 1;
    unsigned int CI: 2;
    unsigned int T5CLR: 1;
    unsigned int T5SC: 1;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T5CON_Bits;


typedef struct _Ifx_GPT12_T6_Bits {
    unsigned int T6: 16;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T6_Bits;


typedef struct _Ifx_GPT12_T6CON_Bits {
    unsigned int T6I: 3;
    unsigned int T6M: 3;
    unsigned int T6R: 1;
    unsigned int T6UD: 1;
    unsigned int T6UDE: 1;
    unsigned int T6OE: 1;
    unsigned int T6OTL: 1;
    unsigned int BPS2: 2;
    unsigned int reserved_13: 1;
    unsigned int T6CLR: 1;
    unsigned int T6SR: 1;
    unsigned int reserved_16: 16;
} Ifx_GPT12_T6CON_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_ACCEN0_Bits B;
} Ifx_GPT12_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_ACCEN1_Bits B;
} Ifx_GPT12_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_CAPREL_Bits B;
} Ifx_GPT12_CAPREL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_CLC_Bits B;
} Ifx_GPT12_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_ID_Bits B;
} Ifx_GPT12_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_KRST0_Bits B;
} Ifx_GPT12_KRST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_KRST1_Bits B;
} Ifx_GPT12_KRST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_KRSTCLR_Bits B;
} Ifx_GPT12_KRSTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_OCS_Bits B;
} Ifx_GPT12_OCS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_PISEL_Bits B;
} Ifx_GPT12_PISEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T2_Bits B;
} Ifx_GPT12_T2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T2CON_Bits B;
} Ifx_GPT12_T2CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T3_Bits B;
} Ifx_GPT12_T3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T3CON_Bits B;
} Ifx_GPT12_T3CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T4_Bits B;
} Ifx_GPT12_T4;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T4CON_Bits B;
} Ifx_GPT12_T4CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T5_Bits B;
} Ifx_GPT12_T5;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T5CON_Bits B;
} Ifx_GPT12_T5CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T6_Bits B;
} Ifx_GPT12_T6;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GPT12_T6CON_Bits B;
} Ifx_GPT12_T6CON;
typedef volatile struct _Ifx_GPT12 {
    Ifx_GPT12_CLC CLC;
    Ifx_GPT12_PISEL PISEL;
    Ifx_GPT12_ID ID;
    unsigned char reserved_C[4];
    Ifx_GPT12_T2CON T2CON;
    Ifx_GPT12_T3CON T3CON;
    Ifx_GPT12_T4CON T4CON;
    Ifx_GPT12_T5CON T5CON;
    Ifx_GPT12_T6CON T6CON;
    unsigned char reserved_24[12];
    Ifx_GPT12_CAPREL CAPREL;
    Ifx_GPT12_T2 T2;
    Ifx_GPT12_T3 T3;
    Ifx_GPT12_T4 T4;
    Ifx_GPT12_T5 T5;
    Ifx_GPT12_T6 T6;
    unsigned char reserved_48[160];
    Ifx_GPT12_OCS OCS;
    Ifx_GPT12_KRSTCLR KRSTCLR;
    Ifx_GPT12_KRST1 KRST1;
    Ifx_GPT12_KRST0 KRST0;
    Ifx_GPT12_ACCEN1 ACCEN1;
    Ifx_GPT12_ACCEN0 ACCEN0;
} Ifx_GPT12;





#endif
