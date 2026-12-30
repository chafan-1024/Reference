#ifndef IFXPORT_REGDEF_H
#define IFXPORT_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_P_ACCEN0_Bits {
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
} Ifx_P_ACCEN0_Bits;


typedef struct _Ifx_P_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_P_ACCEN1_Bits;


typedef struct _Ifx_P_ESR_Bits {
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
    unsigned int reserved_16: 16;
} Ifx_P_ESR_Bits;


typedef struct _Ifx_P_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_P_ID_Bits;


typedef struct _Ifx_P_IN_Bits {
    unsigned int P0: 1;
    unsigned int P1: 1;
    unsigned int P2: 1;
    unsigned int P3: 1;
    unsigned int P4: 1;
    unsigned int P5: 1;
    unsigned int P6: 1;
    unsigned int P7: 1;
    unsigned int P8: 1;
    unsigned int P9: 1;
    unsigned int P10: 1;
    unsigned int P11: 1;
    unsigned int P12: 1;
    unsigned int P13: 1;
    unsigned int P14: 1;
    unsigned int P15: 1;
    unsigned int reserved_16: 16;
} Ifx_P_IN_Bits;


typedef struct _Ifx_P_IOCR0_Bits {
    unsigned int reserved_0: 3;
    unsigned int PC0: 5;
    unsigned int reserved_8: 3;
    unsigned int PC1: 5;
    unsigned int reserved_16: 3;
    unsigned int PC2: 5;
    unsigned int reserved_24: 3;
    unsigned int PC3: 5;
} Ifx_P_IOCR0_Bits;


typedef struct _Ifx_P_IOCR12_Bits {
    unsigned int reserved_0: 3;
    unsigned int PC12: 5;
    unsigned int reserved_8: 3;
    unsigned int PC13: 5;
    unsigned int reserved_16: 3;
    unsigned int PC14: 5;
    unsigned int reserved_24: 3;
    unsigned int PC15: 5;
} Ifx_P_IOCR12_Bits;


typedef struct _Ifx_P_IOCR4_Bits {
    unsigned int reserved_0: 3;
    unsigned int PC4: 5;
    unsigned int reserved_8: 3;
    unsigned int PC5: 5;
    unsigned int reserved_16: 3;
    unsigned int PC6: 5;
    unsigned int reserved_24: 3;
    unsigned int PC7: 5;
} Ifx_P_IOCR4_Bits;


typedef struct _Ifx_P_IOCR8_Bits {
    unsigned int reserved_0: 3;
    unsigned int PC8: 5;
    unsigned int reserved_8: 3;
    unsigned int PC9: 5;
    unsigned int reserved_16: 3;
    unsigned int PC10: 5;
    unsigned int reserved_24: 3;
    unsigned int PC11: 5;
} Ifx_P_IOCR8_Bits;


typedef struct _Ifx_P_OMCR0_Bits {
    unsigned int reserved_0: 16;
    unsigned int PCL0: 1;
    unsigned int PCL1: 1;
    unsigned int PCL2: 1;
    unsigned int PCL3: 1;
    unsigned int reserved_20: 12;
} Ifx_P_OMCR0_Bits;


typedef struct _Ifx_P_OMCR12_Bits {
    unsigned int reserved_0: 28;
    unsigned int PCL12: 1;
    unsigned int PCL13: 1;
    unsigned int PCL14: 1;
    unsigned int PCL15: 1;
} Ifx_P_OMCR12_Bits;


typedef struct _Ifx_P_OMCR4_Bits {
    unsigned int reserved_0: 20;
    unsigned int PCL4: 1;
    unsigned int PCL5: 1;
    unsigned int PCL6: 1;
    unsigned int PCL7: 1;
    unsigned int reserved_24: 8;
} Ifx_P_OMCR4_Bits;


typedef struct _Ifx_P_OMCR8_Bits {
    unsigned int reserved_0: 24;
    unsigned int PCL8: 1;
    unsigned int PCL9: 1;
    unsigned int PCL10: 1;
    unsigned int PCL11: 1;
    unsigned int reserved_28: 4;
} Ifx_P_OMCR8_Bits;


typedef struct _Ifx_P_OMCR_Bits {
    unsigned int reserved_0: 16;
    unsigned int PCL0: 1;
    unsigned int PCL1: 1;
    unsigned int PCL2: 1;
    unsigned int PCL3: 1;
    unsigned int PCL4: 1;
    unsigned int PCL5: 1;
    unsigned int PCL6: 1;
    unsigned int PCL7: 1;
    unsigned int PCL8: 1;
    unsigned int PCL9: 1;
    unsigned int PCL10: 1;
    unsigned int PCL11: 1;
    unsigned int PCL12: 1;
    unsigned int PCL13: 1;
    unsigned int PCL14: 1;
    unsigned int PCL15: 1;
} Ifx_P_OMCR_Bits;


typedef struct _Ifx_P_OMR_Bits {
    unsigned int PS0: 1;
    unsigned int PS1: 1;
    unsigned int PS2: 1;
    unsigned int PS3: 1;
    unsigned int PS4: 1;
    unsigned int PS5: 1;
    unsigned int PS6: 1;
    unsigned int PS7: 1;
    unsigned int PS8: 1;
    unsigned int PS9: 1;
    unsigned int PS10: 1;
    unsigned int PS11: 1;
    unsigned int PS12: 1;
    unsigned int PS13: 1;
    unsigned int PS14: 1;
    unsigned int PS15: 1;
    unsigned int PCL0: 1;
    unsigned int PCL1: 1;
    unsigned int PCL2: 1;
    unsigned int PCL3: 1;
    unsigned int PCL4: 1;
    unsigned int PCL5: 1;
    unsigned int PCL6: 1;
    unsigned int PCL7: 1;
    unsigned int PCL8: 1;
    unsigned int PCL9: 1;
    unsigned int PCL10: 1;
    unsigned int PCL11: 1;
    unsigned int PCL12: 1;
    unsigned int PCL13: 1;
    unsigned int PCL14: 1;
    unsigned int PCL15: 1;
} Ifx_P_OMR_Bits;


typedef struct _Ifx_P_OMSR0_Bits {
    unsigned int PS0: 1;
    unsigned int PS1: 1;
    unsigned int PS2: 1;
    unsigned int PS3: 1;
    unsigned int reserved_4: 28;
} Ifx_P_OMSR0_Bits;


typedef struct _Ifx_P_OMSR12_Bits {
    unsigned int reserved_0: 12;
    unsigned int PS12: 1;
    unsigned int PS13: 1;
    unsigned int PS14: 1;
    unsigned int PS15: 1;
    unsigned int reserved_16: 16;
} Ifx_P_OMSR12_Bits;


typedef struct _Ifx_P_OMSR4_Bits {
    unsigned int reserved_0: 4;
    unsigned int PS4: 1;
    unsigned int PS5: 1;
    unsigned int PS6: 1;
    unsigned int PS7: 1;
    unsigned int reserved_8: 24;
} Ifx_P_OMSR4_Bits;


typedef struct _Ifx_P_OMSR8_Bits {
    unsigned int reserved_0: 8;
    unsigned int PS8: 1;
    unsigned int PS9: 1;
    unsigned int PS10: 1;
    unsigned int PS11: 1;
    unsigned int reserved_12: 20;
} Ifx_P_OMSR8_Bits;


typedef struct _Ifx_P_OMSR_Bits {
    unsigned int PS0: 1;
    unsigned int PS1: 1;
    unsigned int PS2: 1;
    unsigned int PS3: 1;
    unsigned int PS4: 1;
    unsigned int PS5: 1;
    unsigned int PS6: 1;
    unsigned int PS7: 1;
    unsigned int PS8: 1;
    unsigned int PS9: 1;
    unsigned int PS10: 1;
    unsigned int PS11: 1;
    unsigned int PS12: 1;
    unsigned int PS13: 1;
    unsigned int PS14: 1;
    unsigned int PS15: 1;
    unsigned int reserved_16: 16;
} Ifx_P_OMSR_Bits;


typedef struct _Ifx_P_OUT_Bits {
    unsigned int P0: 1;
    unsigned int P1: 1;
    unsigned int P2: 1;
    unsigned int P3: 1;
    unsigned int P4: 1;
    unsigned int P5: 1;
    unsigned int P6: 1;
    unsigned int P7: 1;
    unsigned int P8: 1;
    unsigned int P9: 1;
    unsigned int P10: 1;
    unsigned int P11: 1;
    unsigned int P12: 1;
    unsigned int P13: 1;
    unsigned int P14: 1;
    unsigned int P15: 1;
    unsigned int reserved_16: 16;
} Ifx_P_OUT_Bits;


typedef struct _Ifx_P_PCSR_Bits {
    unsigned int reserved_0: 1;
    unsigned int SEL1: 1;
    unsigned int SEL2: 1;
    unsigned int reserved_3: 6;
    unsigned int SEL9: 1;
    unsigned int SEL10: 1;
    unsigned int reserved_11: 20;
    unsigned int LCK: 1;
} Ifx_P_PCSR_Bits;


typedef struct _Ifx_P_PDISC_Bits {
    unsigned int PDIS0: 1;
    unsigned int PDIS1: 1;
    unsigned int PDIS2: 1;
    unsigned int PDIS3: 1;
    unsigned int PDIS4: 1;
    unsigned int PDIS5: 1;
    unsigned int PDIS6: 1;
    unsigned int PDIS7: 1;
    unsigned int PDIS8: 1;
    unsigned int PDIS9: 1;
    unsigned int PDIS10: 1;
    unsigned int PDIS11: 1;
    unsigned int PDIS12: 1;
    unsigned int PDIS13: 1;
    unsigned int PDIS14: 1;
    unsigned int PDIS15: 1;
    unsigned int reserved_16: 16;
} Ifx_P_PDISC_Bits;


typedef struct _Ifx_P_PDR0_Bits {
    unsigned int PD0: 3;
    unsigned int PL0: 1;
    unsigned int PD1: 3;
    unsigned int PL1: 1;
    unsigned int PD2: 3;
    unsigned int PL2: 1;
    unsigned int PD3: 3;
    unsigned int PL3: 1;
    unsigned int PD4: 3;
    unsigned int PL4: 1;
    unsigned int PD5: 3;
    unsigned int PL5: 1;
    unsigned int PD6: 3;
    unsigned int PL6: 1;
    unsigned int PD7: 3;
    unsigned int PL7: 1;
} Ifx_P_PDR0_Bits;


typedef struct _Ifx_P_PDR1_Bits {
    unsigned int PD8: 3;
    unsigned int PL8: 1;
    unsigned int PD9: 3;
    unsigned int PL9: 1;
    unsigned int PD10: 3;
    unsigned int PL10: 1;
    unsigned int PD11: 3;
    unsigned int PL11: 1;
    unsigned int PD12: 3;
    unsigned int PL12: 1;
    unsigned int PD13: 3;
    unsigned int PL13: 1;
    unsigned int PD14: 3;
    unsigned int PL14: 1;
    unsigned int PD15: 3;
    unsigned int PL15: 1;
} Ifx_P_PDR1_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_ACCEN0_Bits B;
} Ifx_P_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_ACCEN1_Bits B;
} Ifx_P_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_ESR_Bits B;
} Ifx_P_ESR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_ID_Bits B;
} Ifx_P_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_IN_Bits B;
} Ifx_P_IN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_IOCR0_Bits B;
} Ifx_P_IOCR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_IOCR12_Bits B;
} Ifx_P_IOCR12;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_IOCR4_Bits B;
} Ifx_P_IOCR4;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_IOCR8_Bits B;
} Ifx_P_IOCR8;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMCR_Bits B;
} Ifx_P_OMCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMCR0_Bits B;
} Ifx_P_OMCR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMCR12_Bits B;
} Ifx_P_OMCR12;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMCR4_Bits B;
} Ifx_P_OMCR4;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMCR8_Bits B;
} Ifx_P_OMCR8;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMR_Bits B;
} Ifx_P_OMR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMSR_Bits B;
} Ifx_P_OMSR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMSR0_Bits B;
} Ifx_P_OMSR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMSR12_Bits B;
} Ifx_P_OMSR12;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMSR4_Bits B;
} Ifx_P_OMSR4;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OMSR8_Bits B;
} Ifx_P_OMSR8;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_OUT_Bits B;
} Ifx_P_OUT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_PCSR_Bits B;
} Ifx_P_PCSR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_PDISC_Bits B;
} Ifx_P_PDISC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_PDR0_Bits B;
} Ifx_P_PDR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_P_PDR1_Bits B;
} Ifx_P_PDR1;
typedef volatile struct _Ifx_P {
    Ifx_P_OUT OUT;
    Ifx_P_OMR OMR;
    Ifx_P_ID ID;
    unsigned char reserved_C[4];
    Ifx_P_IOCR0 IOCR0;
    Ifx_P_IOCR4 IOCR4;
    Ifx_P_IOCR8 IOCR8;
    Ifx_P_IOCR12 IOCR12;
    unsigned char reserved_20[4];
    Ifx_P_IN IN;
    unsigned char reserved_28[24];
    Ifx_P_PDR0 PDR0;
    Ifx_P_PDR1 PDR1;
    unsigned char reserved_48[8];
    Ifx_P_ESR ESR;
    unsigned char reserved_54[12];
    Ifx_P_PDISC PDISC;
    Ifx_P_PCSR PCSR;
    unsigned char reserved_64[8];
    Ifx_P_OMSR0 OMSR0;
    Ifx_P_OMSR4 OMSR4;
    Ifx_P_OMSR8 OMSR8;
    Ifx_P_OMSR12 OMSR12;
    Ifx_P_OMCR0 OMCR0;
    Ifx_P_OMCR4 OMCR4;
    Ifx_P_OMCR8 OMCR8;
    Ifx_P_OMCR12 OMCR12;
    Ifx_P_OMSR OMSR;
    Ifx_P_OMCR OMCR;
    unsigned char reserved_98[96];
    Ifx_P_ACCEN1 ACCEN1;
    Ifx_P_ACCEN0 ACCEN0;
} Ifx_P;





#endif
