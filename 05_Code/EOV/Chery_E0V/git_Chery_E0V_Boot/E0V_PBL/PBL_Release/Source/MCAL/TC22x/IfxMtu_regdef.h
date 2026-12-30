#ifndef IFXMTU_REGDEF_H
#define IFXMTU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_MTU_ACCEN0_Bits {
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
} Ifx_MTU_ACCEN0_Bits;


typedef struct _Ifx_MTU_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_MTU_ACCEN1_Bits;


typedef struct _Ifx_MTU_CLC_Bits {
    unsigned int DISR: 1;
    unsigned int DISS: 1;
    unsigned int Resvd: 1;
    unsigned int EDIS: 1;
    unsigned int reserved_4: 28;
} Ifx_MTU_CLC_Bits;


typedef struct _Ifx_MTU_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_MTU_ID_Bits;


typedef struct _Ifx_MTU_MEMMAP_Bits {
    unsigned int reserved_0: 1;
    unsigned int CPU2DxMAP: 2;
    unsigned int reserved_3: 1;
    unsigned int CPU2PxMAP: 2;
    unsigned int reserved_6: 1;
    unsigned int CPU1DxMAP: 2;
    unsigned int reserved_9: 1;
    unsigned int CPU1PxMAP: 2;
    unsigned int reserved_12: 3;
    unsigned int CPU0PCMAP: 1;
    unsigned int reserved_16: 1;
    unsigned int CPU0PTMAP: 1;
    unsigned int CPU0DxMAP: 2;
    unsigned int reserved_20: 12;
} Ifx_MTU_MEMMAP_Bits;


typedef struct _Ifx_MTU_MEMSTAT0_Bits {
    unsigned int CPU2DSAIU: 1;
    unsigned int reserved_1: 1;
    unsigned int CPU2DTAIU: 1;
    unsigned int CPU2PSAIU: 1;
    unsigned int reserved_4: 1;
    unsigned int CPU2PTAIU: 1;
    unsigned int CPU1DSAIU: 1;
    unsigned int reserved_7: 1;
    unsigned int CPU1DTAIU: 1;
    unsigned int CPU1PSAIU: 1;
    unsigned int reserved_10: 1;
    unsigned int CPU1PTAIU: 1;
    unsigned int reserved_12: 2;
    unsigned int CPU0DSAIU: 1;
    unsigned int reserved_15: 1;
    unsigned int CPU0PSAIU: 1;
    unsigned int CPU0PTAIU: 1;
    unsigned int reserved_18: 1;
    unsigned int CPU0DxAIU: 1;
    unsigned int CPU1DS2AIU: 1;
    unsigned int CPU2DS2AIU: 1;
    unsigned int reserved_22: 1;
    unsigned int HSMCAIU: 1;
    unsigned int HSMTAIU: 1;
    unsigned int HSMRAIU: 1;
    unsigned int FSI0AIU: 1;
    unsigned int reserved_27: 5;
} Ifx_MTU_MEMSTAT0_Bits;


typedef struct _Ifx_MTU_MEMSTAT1_Bits {
    unsigned int reserved_0: 32;
} Ifx_MTU_MEMSTAT1_Bits;


typedef struct _Ifx_MTU_MEMSTAT2_Bits {
    unsigned int reserved_0: 32;
} Ifx_MTU_MEMSTAT2_Bits;


typedef struct _Ifx_MTU_MEMTEST0_Bits {
    unsigned int CPU2XEN: 6;
    unsigned int CPU1XEN: 6;
    unsigned int LMUEN: 1;
    unsigned int MMCDSEN: 1;
    unsigned int CPU0DSEN: 1;
    unsigned int Res: 1;
    unsigned int CPU0PSEN: 1;
    unsigned int CPU0PTEN: 1;
    unsigned int reserved_18: 1;
    unsigned int CPU0DTEN: 1;
    unsigned int CPUXDS2EN: 2;
    unsigned int ETHEN: 1;
    unsigned int reserved_23: 3;
    unsigned int FSI0EN: 1;
    unsigned int reserved_27: 1;
    unsigned int GTMFEN: 1;
    unsigned int GTMM0EN: 1;
    unsigned int GTMM1EN: 1;
    unsigned int GTM1AEN: 1;
} Ifx_MTU_MEMTEST0_Bits;


typedef struct _Ifx_MTU_MEMTEST1_Bits {
    unsigned int GTM1BEN: 1;
    unsigned int GTM2EN: 1;
    unsigned int PSI5EN: 1;
    unsigned int reserved_3: 1;
    unsigned int MCAN0EN: 1;
    unsigned int MCAN1EN: 1;
    unsigned int ERAY0XEN: 3;
    unsigned int ERAY1XEN: 3;
    unsigned int STBY1EN: 1;
    unsigned int MCDSEN: 1;
    unsigned int EMEML0EN: 1;
    unsigned int EMEML1EN: 1;
    unsigned int EMEML2EN: 1;
    unsigned int EMEML3EN: 1;
    unsigned int EMEMLXEN: 12;
    unsigned int EMEMUXEN: 2;
} Ifx_MTU_MEMTEST1_Bits;


typedef struct _Ifx_MTU_MEMTEST2_Bits {
    unsigned int EMEMUxEN: 14;
    unsigned int CIF0EN: 1;
    unsigned int DAMEN: 1;
    unsigned int CIFxEN: 2;
    unsigned int STBY2EN: 1;
    unsigned int DMAEN: 1;
    unsigned int XTM0EN: 1;
    unsigned int XTM1EN: 1;
    unsigned int FFTxEN: 2;
    unsigned int reserved_24: 8;
} Ifx_MTU_MEMTEST2_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_ACCEN0_Bits B;
} Ifx_MTU_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_ACCEN1_Bits B;
} Ifx_MTU_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_CLC_Bits B;
} Ifx_MTU_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_ID_Bits B;
} Ifx_MTU_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMMAP_Bits B;
} Ifx_MTU_MEMMAP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMSTAT0_Bits B;
} Ifx_MTU_MEMSTAT0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMSTAT1_Bits B;
} Ifx_MTU_MEMSTAT1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMSTAT2_Bits B;
} Ifx_MTU_MEMSTAT2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMTEST0_Bits B;
} Ifx_MTU_MEMTEST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMTEST1_Bits B;
} Ifx_MTU_MEMTEST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_MTU_MEMTEST2_Bits B;
} Ifx_MTU_MEMTEST2;
typedef volatile struct _Ifx_MTU {
    Ifx_MTU_CLC CLC;
    unsigned char reserved_4[4];
    Ifx_MTU_ID ID;
    unsigned char reserved_C[4];
    Ifx_MTU_MEMTEST0 MEMTEST0;
    Ifx_MTU_MEMTEST1 MEMTEST1;
    Ifx_MTU_MEMTEST2 MEMTEST2;
    Ifx_MTU_MEMMAP MEMMAP;
    unsigned char reserved_20[24];
    Ifx_MTU_MEMSTAT0 MEMSTAT0;
    Ifx_MTU_MEMSTAT1 MEMSTAT1;
    Ifx_MTU_MEMSTAT2 MEMSTAT2;
    unsigned char reserved_44[180];
    Ifx_MTU_ACCEN1 ACCEN1;
    Ifx_MTU_ACCEN0 ACCEN0;
    unsigned char reserved_100[1];
} Ifx_MTU;





#endif
