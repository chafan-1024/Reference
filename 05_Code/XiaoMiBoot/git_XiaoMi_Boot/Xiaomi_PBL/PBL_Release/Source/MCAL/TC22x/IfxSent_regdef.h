#ifndef IFXSENT_REGDEF_H
#define IFXSENT_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_SENT_ACCEN0_Bits {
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
} Ifx_SENT_ACCEN0_Bits;


typedef struct _Ifx_SENT_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_SENT_ACCEN1_Bits;


typedef struct _Ifx_SENT_CH_CFDR_Bits {
    unsigned int DIV: 12;
    unsigned int reserved_12: 4;
    unsigned int DIVM: 12;
    unsigned int reserved_28: 4;
} Ifx_SENT_CH_CFDR_Bits;


typedef struct _Ifx_SENT_CH_CPDR_Bits {
    unsigned int PDIV: 12;
    unsigned int reserved_12: 20;
} Ifx_SENT_CH_CPDR_Bits;


typedef struct _Ifx_SENT_CH_INP_Bits {
    unsigned int RSI: 4;
    unsigned int RDI: 4;
    unsigned int RBI: 4;
    unsigned int TDI: 4;
    unsigned int TBI: 4;
    unsigned int ERRI: 4;
    unsigned int SDI: 4;
    unsigned int WDI: 4;
} Ifx_SENT_CH_INP_Bits;


typedef struct _Ifx_SENT_CH_INTCLR_Bits {
    unsigned int RSI: 1;
    unsigned int RDI: 1;
    unsigned int RBI: 1;
    unsigned int TDI: 1;
    unsigned int TBI: 1;
    unsigned int FRI: 1;
    unsigned int FDI: 1;
    unsigned int NNI: 1;
    unsigned int NVI: 1;
    unsigned int CRCI: 1;
    unsigned int WSI: 1;
    unsigned int SDI: 1;
    unsigned int SCRI: 1;
    unsigned int WDI: 1;
    unsigned int reserved_14: 18;
} Ifx_SENT_CH_INTCLR_Bits;


typedef struct _Ifx_SENT_CH_INTEN_Bits {
    unsigned int RSI: 1;
    unsigned int RDI: 1;
    unsigned int RBI: 1;
    unsigned int TDI: 1;
    unsigned int TBI: 1;
    unsigned int FRI: 1;
    unsigned int FDI: 1;
    unsigned int NNI: 1;
    unsigned int NVI: 1;
    unsigned int CRCI: 1;
    unsigned int WSI: 1;
    unsigned int SDI: 1;
    unsigned int SCRI: 1;
    unsigned int WDI: 1;
    unsigned int reserved_14: 18;
} Ifx_SENT_CH_INTEN_Bits;


typedef struct _Ifx_SENT_CH_INTSET_Bits {
    unsigned int RSI: 1;
    unsigned int RDI: 1;
    unsigned int RBI: 1;
    unsigned int TDI: 1;
    unsigned int TBI: 1;
    unsigned int FRI: 1;
    unsigned int FDI: 1;
    unsigned int NNI: 1;
    unsigned int NVI: 1;
    unsigned int CRCI: 1;
    unsigned int WSI: 1;
    unsigned int SDI: 1;
    unsigned int SCRI: 1;
    unsigned int WDI: 1;
    unsigned int reserved_14: 18;
} Ifx_SENT_CH_INTSET_Bits;


typedef struct _Ifx_SENT_CH_INTSTAT_Bits {
    unsigned int RSI: 1;
    unsigned int RDI: 1;
    unsigned int RBI: 1;
    unsigned int TDI: 1;
    unsigned int TBI: 1;
    unsigned int FRI: 1;
    unsigned int FDI: 1;
    unsigned int NNI: 1;
    unsigned int NVI: 1;
    unsigned int CRCI: 1;
    unsigned int WSI: 1;
    unsigned int SDI: 1;
    unsigned int SCRI: 1;
    unsigned int WDI: 1;
    unsigned int reserved_14: 18;
} Ifx_SENT_CH_INTSTAT_Bits;


typedef struct _Ifx_SENT_CH_IOCR_Bits {
    unsigned int ALTI: 2;
    unsigned int reserved_2: 2;
    unsigned int DEPTH: 4;
    unsigned int OIE: 1;
    unsigned int IIE: 1;
    unsigned int CEC: 1;
    unsigned int reserved_11: 1;
    unsigned int REG: 1;
    unsigned int FEG: 1;
    unsigned int CREG: 1;
    unsigned int CFEG: 1;
    unsigned int ETS: 4;
    unsigned int EC: 8;
    unsigned int CTR: 1;
    unsigned int TRM: 1;
    unsigned int RXM: 1;
    unsigned int TXM: 1;
} Ifx_SENT_CH_IOCR_Bits;


typedef struct _Ifx_SENT_CH_RCR_Bits {
    unsigned int CEN: 1;
    unsigned int IEP: 1;
    unsigned int ACE: 1;
    unsigned int SNI: 1;
    unsigned int SDP: 1;
    unsigned int SCDIS: 1;
    unsigned int CDIS: 1;
    unsigned int CFC: 1;
    unsigned int FRL: 8;
    unsigned int CRZ: 1;
    unsigned int ESF: 1;
    unsigned int IDE: 1;
    unsigned int SUSEN: 1;
    unsigned int reserved_20: 12;
} Ifx_SENT_CH_RCR_Bits;


typedef struct _Ifx_SENT_CH_RSR_Bits {
    unsigned int CRC: 4;
    unsigned int CST: 2;
    unsigned int reserved_6: 2;
    unsigned int SCN: 4;
    unsigned int reserved_12: 20;
} Ifx_SENT_CH_RSR_Bits;


typedef struct _Ifx_SENT_CH_SCR_Bits {
    unsigned int PLEN: 6;
    unsigned int TRIG: 2;
    unsigned int DEL: 6;
    unsigned int BASE: 1;
    unsigned int TRQ: 1;
    unsigned int reserved_16: 16;
} Ifx_SENT_CH_SCR_Bits;


typedef struct _Ifx_SENT_CH_SDS_Bits {
    unsigned int SD: 16;
    unsigned int MID: 8;
    unsigned int SCRC: 6;
    unsigned int reserved_30: 1;
    unsigned int CON: 1;
} Ifx_SENT_CH_SDS_Bits;


typedef struct _Ifx_SENT_CH_VIEW_Bits {
    unsigned int RDNP0: 3;
    unsigned int reserved_3: 1;
    unsigned int RDNP1: 3;
    unsigned int reserved_7: 1;
    unsigned int RDNP2: 3;
    unsigned int reserved_11: 1;
    unsigned int RDNP3: 3;
    unsigned int reserved_15: 1;
    unsigned int RDNP4: 3;
    unsigned int reserved_19: 1;
    unsigned int RDNP5: 3;
    unsigned int reserved_23: 1;
    unsigned int RDNP6: 3;
    unsigned int reserved_27: 1;
    unsigned int RDNP7: 3;
    unsigned int reserved_31: 1;
} Ifx_SENT_CH_VIEW_Bits;


typedef struct _Ifx_SENT_CH_WDT_Bits {
    unsigned int WDLx: 16;
    unsigned int reserved_16: 16;
} Ifx_SENT_CH_WDT_Bits;


typedef struct _Ifx_SENT_CLC_Bits {
    unsigned int DISR: 1;
    unsigned int DISS: 1;
    unsigned int reserved_2: 1;
    unsigned int EDIS: 1;
    unsigned int reserved_4: 4;
    unsigned int RMC: 8;
    unsigned int reserved_16: 16;
} Ifx_SENT_CLC_Bits;


typedef struct _Ifx_SENT_FDR_Bits {
    unsigned int STEP: 10;
    unsigned int reserved_10: 4;
    unsigned int DM: 2;
    unsigned int RESULT: 10;
    unsigned int reserved_26: 6;
} Ifx_SENT_FDR_Bits;


typedef struct _Ifx_SENT_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_SENT_ID_Bits;


typedef struct _Ifx_SENT_INTOV_Bits {
    unsigned int IPC0: 1;
    unsigned int IPC1: 1;
    unsigned int IPC2: 1;
    unsigned int IPC3: 1;
    unsigned int reserved_4: 28;
} Ifx_SENT_INTOV_Bits;


typedef struct _Ifx_SENT_KRST0_Bits {
    unsigned int RST: 1;
    unsigned int RSTSTAT: 1;
    unsigned int reserved_2: 30;
} Ifx_SENT_KRST0_Bits;


typedef struct _Ifx_SENT_KRST1_Bits {
    unsigned int RST: 1;
    unsigned int reserved_1: 31;
} Ifx_SENT_KRST1_Bits;


typedef struct _Ifx_SENT_KRSTCLR_Bits {
    unsigned int CLR: 1;
    unsigned int reserved_1: 31;
} Ifx_SENT_KRSTCLR_Bits;


typedef struct _Ifx_SENT_OCS_Bits {
    unsigned int reserved_0: 24;
    unsigned int SUS: 4;
    unsigned int SUS_P: 1;
    unsigned int SUSSTA: 1;
    unsigned int reserved_30: 2;
} Ifx_SENT_OCS_Bits;


typedef struct _Ifx_SENT_RDR_Bits {
    unsigned int RD0: 4;
    unsigned int RD1: 4;
    unsigned int RD2: 4;
    unsigned int RD3: 4;
    unsigned int RD4: 4;
    unsigned int RD5: 4;
    unsigned int RD6: 4;
    unsigned int RD7: 4;
} Ifx_SENT_RDR_Bits;


typedef struct _Ifx_SENT_RTS_Bits {
    unsigned int LTS: 32;
} Ifx_SENT_RTS_Bits;


typedef struct _Ifx_SENT_TPD_Bits {
    unsigned int TDIV: 20;
    unsigned int reserved_20: 12;
} Ifx_SENT_TPD_Bits;


typedef struct _Ifx_SENT_TSR_Bits {
    unsigned int CTS: 32;
} Ifx_SENT_TSR_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_ACCEN0_Bits B;
} Ifx_SENT_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_ACCEN1_Bits B;
} Ifx_SENT_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_CFDR_Bits B;
} Ifx_SENT_CH_CFDR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_CPDR_Bits B;
} Ifx_SENT_CH_CPDR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_INP_Bits B;
} Ifx_SENT_CH_INP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_INTCLR_Bits B;
} Ifx_SENT_CH_INTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_INTEN_Bits B;
} Ifx_SENT_CH_INTEN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_INTSET_Bits B;
} Ifx_SENT_CH_INTSET;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_INTSTAT_Bits B;
} Ifx_SENT_CH_INTSTAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_IOCR_Bits B;
} Ifx_SENT_CH_IOCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_RCR_Bits B;
} Ifx_SENT_CH_RCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_RSR_Bits B;
} Ifx_SENT_CH_RSR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_SCR_Bits B;
} Ifx_SENT_CH_SCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_SDS_Bits B;
} Ifx_SENT_CH_SDS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_VIEW_Bits B;
} Ifx_SENT_CH_VIEW;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CH_WDT_Bits B;
} Ifx_SENT_CH_WDT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_CLC_Bits B;
} Ifx_SENT_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_FDR_Bits B;
} Ifx_SENT_FDR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_ID_Bits B;
} Ifx_SENT_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_INTOV_Bits B;
} Ifx_SENT_INTOV;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_KRST0_Bits B;
} Ifx_SENT_KRST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_KRST1_Bits B;
} Ifx_SENT_KRST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_KRSTCLR_Bits B;
} Ifx_SENT_KRSTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_OCS_Bits B;
} Ifx_SENT_OCS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_RDR_Bits B;
} Ifx_SENT_RDR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_RTS_Bits B;
} Ifx_SENT_RTS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_TPD_Bits B;
} Ifx_SENT_TPD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SENT_TSR_Bits B;
} Ifx_SENT_TSR;
typedef volatile struct _Ifx_SENT_CH {
    Ifx_SENT_CH_CPDR CPDR;
    Ifx_SENT_CH_CFDR CFDR;
    Ifx_SENT_CH_RCR RCR;
    Ifx_SENT_CH_RSR RSR;
    Ifx_SENT_CH_SDS SDS;
    Ifx_SENT_CH_IOCR IOCR;
    Ifx_SENT_CH_SCR SCR;
    Ifx_SENT_CH_VIEW VIEW;
    Ifx_SENT_CH_INTSTAT INTSTAT;
    Ifx_SENT_CH_INTSET INTSET;
    Ifx_SENT_CH_INTCLR INTCLR;
    Ifx_SENT_CH_INTEN INTEN;
    Ifx_SENT_CH_INP INP;
    Ifx_SENT_CH_WDT WDT;
    unsigned char reserved_38[8];
} Ifx_SENT_CH;
typedef volatile struct _Ifx_SENT {
    Ifx_SENT_CLC CLC;
    unsigned char reserved_4[4];
    Ifx_SENT_ID ID;
    Ifx_SENT_FDR FDR;
    unsigned char reserved_10[4];
    Ifx_SENT_INTOV INTOV;
    Ifx_SENT_TSR TSR;
    Ifx_SENT_TPD TPD;
    unsigned char reserved_20[96];
    Ifx_SENT_RDR RDR[4];
    unsigned char reserved_90[88];
    Ifx_SENT_OCS OCS;
    Ifx_SENT_KRSTCLR KRSTCLR;
    Ifx_SENT_KRST1 KRST1;
    Ifx_SENT_KRST0 KRST0;
    Ifx_SENT_ACCEN1 ACCEN1;
    Ifx_SENT_ACCEN0 ACCEN0;
    Ifx_SENT_CH CH[4];
    unsigned char reserved_200[2176];
    Ifx_SENT_RTS RTS[4];
    unsigned char reserved_A90[112];
} Ifx_SENT;





#endif
