#ifndef IFXIOM_REGDEF_H
#define IFXIOM_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_IOM_ACCEN0_Bits {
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
} Ifx_IOM_ACCEN0_Bits;


typedef struct _Ifx_IOM_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_IOM_ACCEN1_Bits;


typedef struct _Ifx_IOM_CLC_Bits {
    unsigned int DISR: 1;
    unsigned int DISS: 1;
    unsigned int reserved_2: 1;
    unsigned int EDIS: 1;
    unsigned int reserved_4: 4;
    unsigned int RMC: 8;
    unsigned int reserved_16: 16;
} Ifx_IOM_CLC_Bits;


typedef struct _Ifx_IOM_ECMCCFG_Bits {
    unsigned int SELC0: 4;
    unsigned int THRC0: 4;
    unsigned int SELC1: 4;
    unsigned int THCR1: 4;
    unsigned int SELC2: 4;
    unsigned int THCR2: 4;
    unsigned int SELC3: 4;
    unsigned int THCR3: 4;
} Ifx_IOM_ECMCCFG_Bits;


typedef struct _Ifx_IOM_ECMETH0_Bits {
    unsigned int ETA0: 1;
    unsigned int ETA1: 1;
    unsigned int ETA2: 1;
    unsigned int ETA3: 1;
    unsigned int ETA4: 1;
    unsigned int ETA5: 1;
    unsigned int ETA6: 1;
    unsigned int ETA7: 1;
    unsigned int ETA8: 1;
    unsigned int ETA9: 1;
    unsigned int ETA10: 1;
    unsigned int ETA11: 1;
    unsigned int ETA12: 1;
    unsigned int ETA13: 1;
    unsigned int ETA14: 1;
    unsigned int ETA15: 1;
    unsigned int ETB0: 1;
    unsigned int ETB1: 1;
    unsigned int ETB2: 1;
    unsigned int ETB3: 1;
    unsigned int ETB4: 1;
    unsigned int ETB5: 1;
    unsigned int ETB6: 1;
    unsigned int ETB7: 1;
    unsigned int ETB8: 1;
    unsigned int ETB9: 1;
    unsigned int ETB10: 1;
    unsigned int ETB11: 1;
    unsigned int ETB12: 1;
    unsigned int ETB13: 1;
    unsigned int ETB14: 1;
    unsigned int ETB15: 1;
} Ifx_IOM_ECMETH0_Bits;


typedef struct _Ifx_IOM_ECMETH1_Bits {
    unsigned int ETC0: 1;
    unsigned int ETC1: 1;
    unsigned int ETC2: 1;
    unsigned int ETC3: 1;
    unsigned int ETC4: 1;
    unsigned int ETC5: 1;
    unsigned int ETC6: 1;
    unsigned int ETC7: 1;
    unsigned int ETC8: 1;
    unsigned int ETC9: 1;
    unsigned int ETC10: 1;
    unsigned int ETC11: 1;
    unsigned int ETC12: 1;
    unsigned int ETC13: 1;
    unsigned int ETC14: 1;
    unsigned int ETC15: 1;
    unsigned int ETD0: 1;
    unsigned int ETD1: 1;
    unsigned int ETD2: 1;
    unsigned int ETD3: 1;
    unsigned int ETD4: 1;
    unsigned int ETD5: 1;
    unsigned int ETD6: 1;
    unsigned int ETD7: 1;
    unsigned int ETD8: 1;
    unsigned int ETD9: 1;
    unsigned int ETD10: 1;
    unsigned int ETD11: 1;
    unsigned int ETD12: 1;
    unsigned int ETD13: 1;
    unsigned int ETD14: 1;
    unsigned int ETD15: 1;
} Ifx_IOM_ECMETH1_Bits;


typedef struct _Ifx_IOM_ECMSELR_Bits {
    unsigned int CES0: 1;
    unsigned int CES1: 1;
    unsigned int CES2: 1;
    unsigned int CES3: 1;
    unsigned int CES4: 1;
    unsigned int CES5: 1;
    unsigned int CES6: 1;
    unsigned int CES7: 1;
    unsigned int CES8: 1;
    unsigned int CES9: 1;
    unsigned int CES10: 1;
    unsigned int CES11: 1;
    unsigned int CES12: 1;
    unsigned int CES13: 1;
    unsigned int CES14: 1;
    unsigned int CES15: 1;
    unsigned int CTS0: 1;
    unsigned int CTS1: 1;
    unsigned int CTS2: 1;
    unsigned int CTS3: 1;
    unsigned int reserved_20: 12;
} Ifx_IOM_ECMSELR_Bits;


typedef struct _Ifx_IOM_FPCCTR_Bits {
    unsigned int CMP: 16;
    unsigned int MOD: 3;
    unsigned int ISM: 2;
    unsigned int reserved_21: 1;
    unsigned int RTG: 1;
    unsigned int reserved_23: 1;
    unsigned int ISR: 3;
    unsigned int reserved_27: 5;
} Ifx_IOM_FPCCTR_Bits;


typedef struct _Ifx_IOM_FPCESR_Bits {
    unsigned int FEG0: 1;
    unsigned int FEG1: 1;
    unsigned int FEG2: 1;
    unsigned int FEG3: 1;
    unsigned int FEG4: 1;
    unsigned int FEG5: 1;
    unsigned int FEG6: 1;
    unsigned int FEG7: 1;
    unsigned int FEG8: 1;
    unsigned int FEG9: 1;
    unsigned int FEG10: 1;
    unsigned int FEG11: 1;
    unsigned int FEG12: 1;
    unsigned int FEG13: 1;
    unsigned int FEG14: 1;
    unsigned int FEG15: 1;
    unsigned int REG0: 1;
    unsigned int REG1: 1;
    unsigned int REG2: 1;
    unsigned int REG3: 1;
    unsigned int REG4: 1;
    unsigned int REG5: 1;
    unsigned int REG6: 1;
    unsigned int REG7: 1;
    unsigned int REG8: 1;
    unsigned int REG9: 1;
    unsigned int REG10: 1;
    unsigned int REG11: 1;
    unsigned int REG12: 1;
    unsigned int REG13: 1;
    unsigned int REG14: 1;
    unsigned int REG15: 1;
} Ifx_IOM_FPCESR_Bits;


typedef struct _Ifx_IOM_FPCTIM_Bits {
    unsigned int TIM: 16;
    unsigned int reserved_16: 16;
} Ifx_IOM_FPCTIM_Bits;


typedef struct _Ifx_IOM_GTMEXR_Bits {
    unsigned int EN0: 1;
    unsigned int EN1: 1;
    unsigned int EN2: 1;
    unsigned int EN3: 1;
    unsigned int EN4: 1;
    unsigned int EN5: 1;
    unsigned int EN6: 1;
    unsigned int EN7: 1;
    unsigned int reserved_8: 24;
} Ifx_IOM_GTMEXR_Bits;


typedef struct _Ifx_IOM_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_IOM_ID_Bits;


typedef struct _Ifx_IOM_KRST0_Bits {
    unsigned int RST: 1;
    unsigned int RSTSTAT: 1;
    unsigned int reserved_2: 30;
} Ifx_IOM_KRST0_Bits;


typedef struct _Ifx_IOM_KRST1_Bits {
    unsigned int RST: 1;
    unsigned int reserved_1: 31;
} Ifx_IOM_KRST1_Bits;


typedef struct _Ifx_IOM_KRSTCLR_Bits {
    unsigned int CLR: 1;
    unsigned int reserved_1: 31;
} Ifx_IOM_KRSTCLR_Bits;


typedef struct _Ifx_IOM_LAMCFG_Bits {
    unsigned int IVR: 1;
    unsigned int IVM: 1;
    unsigned int MOS: 1;
    unsigned int RMS: 1;
    unsigned int EWS: 1;
    unsigned int reserved_5: 3;
    unsigned int EDS: 4;
    unsigned int IVW: 1;
    unsigned int reserved_13: 3;
    unsigned int MCS: 4;
    unsigned int RCS: 4;
    unsigned int reserved_24: 8;
} Ifx_IOM_LAMCFG_Bits;


typedef struct _Ifx_IOM_LAMEWC_Bits {
    unsigned int CNT: 24;
    unsigned int reserved_24: 8;
} Ifx_IOM_LAMEWC_Bits;


typedef struct _Ifx_IOM_LAMEWS_Bits {
    unsigned int THR: 24;
    unsigned int reserved_24: 8;
} Ifx_IOM_LAMEWS_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ACCEN0_Bits B;
} Ifx_IOM_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ACCEN1_Bits B;
} Ifx_IOM_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_CLC_Bits B;
} Ifx_IOM_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ECMCCFG_Bits B;
} Ifx_IOM_ECMCCFG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ECMETH0_Bits B;
} Ifx_IOM_ECMETH0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ECMETH1_Bits B;
} Ifx_IOM_ECMETH1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ECMSELR_Bits B;
} Ifx_IOM_ECMSELR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_FPCCTR_Bits B;
} Ifx_IOM_FPCCTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_FPCESR_Bits B;
} Ifx_IOM_FPCESR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_FPCTIM_Bits B;
} Ifx_IOM_FPCTIM;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_GTMEXR_Bits B;
} Ifx_IOM_GTMEXR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_ID_Bits B;
} Ifx_IOM_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_KRST0_Bits B;
} Ifx_IOM_KRST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_KRST1_Bits B;
} Ifx_IOM_KRST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_KRSTCLR_Bits B;
} Ifx_IOM_KRSTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_LAMCFG_Bits B;
} Ifx_IOM_LAMCFG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_LAMEWC_Bits B;
} Ifx_IOM_LAMEWC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_IOM_LAMEWS_Bits B;
} Ifx_IOM_LAMEWS;
typedef volatile struct _Ifx_IOM {
    Ifx_IOM_CLC CLC;
    unsigned char reserved_4[4];
    Ifx_IOM_ID ID;
    unsigned char reserved_C[16];
    Ifx_IOM_KRSTCLR KRSTCLR;
    Ifx_IOM_KRST1 KRST1;
    Ifx_IOM_KRST0 KRST0;
    Ifx_IOM_ACCEN1 ACCEN1;
    Ifx_IOM_ACCEN0 ACCEN0;
    Ifx_IOM_ECMCCFG ECMCCFG;
    Ifx_IOM_ECMSELR ECMSELR;
    Ifx_IOM_ECMETH0 ECMETH0;
    Ifx_IOM_ECMETH1 ECMETH1;
    Ifx_IOM_GTMEXR GTMEXR;
    unsigned char reserved_44[52];
    Ifx_IOM_FPCESR FPCESR;
    unsigned char reserved_7C[4];
    Ifx_IOM_FPCCTR FPCCTR[16];
    Ifx_IOM_FPCTIM FPCTIM[16];
    Ifx_IOM_LAMEWC LAMEWC[16];
    unsigned char reserved_140[64];
    Ifx_IOM_LAMCFG LAMCFG[16];
    Ifx_IOM_LAMEWS LAMEWS[16];
} Ifx_IOM;





#endif
