#ifndef IFXMC_REGDEF_H
#define IFXMC_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_MC_CONFIG0_Bits {
    Ifx_Strict_16Bit ACCSTYPE: 8;
    Ifx_Strict_16Bit reserved_8: 4;
    Ifx_Strict_16Bit NUMACCS: 4;
} Ifx_MC_CONFIG0_Bits;


typedef struct _Ifx_MC_CONFIG1_Bits {
    Ifx_Strict_16Bit ACCSPAT: 8;
    Ifx_Strict_16Bit SELFASTB: 4;
    Ifx_Strict_16Bit AG_MOD: 4;
} Ifx_MC_CONFIG1_Bits;


typedef struct _Ifx_MC_ECCD_Bits {
    Ifx_Strict_16Bit SERR: 1;
    Ifx_Strict_16Bit CERR: 1;
    Ifx_Strict_16Bit UERR: 1;
    Ifx_Strict_16Bit AERR: 1;
    Ifx_Strict_16Bit TRC: 1;
    Ifx_Strict_16Bit VAL: 5;
    Ifx_Strict_16Bit reserved_10: 1;
    Ifx_Strict_16Bit CENE: 1;
    Ifx_Strict_16Bit UENE: 1;
    Ifx_Strict_16Bit AENE: 1;
    Ifx_Strict_16Bit ECE: 1;
    Ifx_Strict_16Bit EOV: 1;
} Ifx_MC_ECCD_Bits;


typedef struct _Ifx_MC_ECCS_Bits {
    Ifx_Strict_16Bit CENE: 1;
    Ifx_Strict_16Bit UENE: 1;
    Ifx_Strict_16Bit AENE: 1;
    Ifx_Strict_16Bit ECE: 1;
    Ifx_Strict_16Bit TRE: 1;
    Ifx_Strict_16Bit BFLE: 1;
    Ifx_Strict_16Bit SFLE: 2;
    Ifx_Strict_16Bit ECCMAP: 2;
    Ifx_Strict_16Bit TC_WAY_SEL: 2;
    Ifx_Strict_16Bit reserved_12: 4;
} Ifx_MC_ECCS_Bits;


typedef struct _Ifx_MC_ETRR_Bits {
    Ifx_Strict_16Bit ADDR: 13;
    Ifx_Strict_16Bit MBI: 3;
} Ifx_MC_ETRR_Bits;


typedef struct _Ifx_MC_MCONTROL_Bits {
    Ifx_Strict_16Bit START: 1;
    Ifx_Strict_16Bit RESUME: 1;
    Ifx_Strict_16Bit ESTF: 1;
    Ifx_Strict_16Bit DIR: 1;
    Ifx_Strict_16Bit DINIT: 1;
    Ifx_Strict_16Bit RCADR: 1;
    Ifx_Strict_16Bit ROWTOG: 1;
    Ifx_Strict_16Bit BITTOG: 1;
    Ifx_Strict_16Bit GP_BASE: 1;
    Ifx_Strict_16Bit FAILDMP: 1;
    Ifx_Strict_16Bit Res4: 5;
    Ifx_Strict_16Bit reserved_15: 1;
} Ifx_MC_MCONTROL_Bits;


typedef struct _Ifx_MC_MSTATUS_Bits {
    Ifx_Strict_16Bit DONE: 1;
    Ifx_Strict_16Bit FAIL: 1;
    Ifx_Strict_16Bit FDA: 1;
    Ifx_Strict_16Bit SFAIL: 1;
    Ifx_Strict_16Bit reserved_4: 12;
} Ifx_MC_MSTATUS_Bits;


typedef struct _Ifx_MC_RANGE_Bits {
    Ifx_Strict_16Bit ADDR: 15;
    Ifx_Strict_16Bit RAEN: 1;
} Ifx_MC_RANGE_Bits;


typedef struct _Ifx_MC_RDBFL_Bits {
    Ifx_Strict_16Bit WDATA: 16;
} Ifx_MC_RDBFL_Bits;


typedef struct _Ifx_MC_REVID_Bits {
    Ifx_Strict_16Bit REV_ID: 16;
} Ifx_MC_REVID_Bits;







typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_CONFIG0_Bits B;
} Ifx_MC_CONFIG0;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_CONFIG1_Bits B;
} Ifx_MC_CONFIG1;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_ECCD_Bits B;
} Ifx_MC_ECCD;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_ECCS_Bits B;
} Ifx_MC_ECCS;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_ETRR_Bits B;
} Ifx_MC_ETRR;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_MCONTROL_Bits B;
} Ifx_MC_MCONTROL;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_MSTATUS_Bits B;
} Ifx_MC_MSTATUS;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_RANGE_Bits B;
} Ifx_MC_RANGE;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_RDBFL_Bits B;
} Ifx_MC_RDBFL;


typedef union {
    unsigned short U;
    signed short I;
    Ifx_MC_REVID_Bits B;
} Ifx_MC_REVID;
typedef volatile struct _Ifx_MC {
    Ifx_MC_CONFIG0 CONFIG0;
    Ifx_MC_CONFIG1 CONFIG1;
    Ifx_MC_MCONTROL MCONTROL;
    Ifx_MC_MSTATUS MSTATUS;
    Ifx_MC_RANGE RANGE;
    unsigned char reserved_A[2];
    Ifx_MC_REVID REVID;
    Ifx_MC_ECCS ECCS;
    Ifx_MC_ECCD ECCD;
    Ifx_MC_ETRR ETRR[5];
    unsigned char reserved_1C[132];
    Ifx_MC_RDBFL RDBFL[40];
    unsigned char reserved_F0[16];
} Ifx_MC;





#endif
