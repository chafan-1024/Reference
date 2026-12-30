#ifndef IFXSMU_REGDEF_H
#define IFXSMU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_SMU_ACCEN0_Bits {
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
} Ifx_SMU_ACCEN0_Bits;


typedef struct _Ifx_SMU_ACCEN1_Bits {
    Ifx_Strict_32Bit reserved_0: 32;
} Ifx_SMU_ACCEN1_Bits;


typedef struct _Ifx_SMU_AD_Bits {
    Ifx_Strict_32Bit DF0: 1;
    Ifx_Strict_32Bit DF1: 1;
    Ifx_Strict_32Bit DF2: 1;
    Ifx_Strict_32Bit DF3: 1;
    Ifx_Strict_32Bit DF4: 1;
    Ifx_Strict_32Bit DF5: 1;
    Ifx_Strict_32Bit DF6: 1;
    Ifx_Strict_32Bit DF7: 1;
    Ifx_Strict_32Bit DF8: 1;
    Ifx_Strict_32Bit DF9: 1;
    Ifx_Strict_32Bit DF10: 1;
    Ifx_Strict_32Bit DF11: 1;
    Ifx_Strict_32Bit DF12: 1;
    Ifx_Strict_32Bit DF13: 1;
    Ifx_Strict_32Bit DF14: 1;
    Ifx_Strict_32Bit DF15: 1;
    Ifx_Strict_32Bit DF16: 1;
    Ifx_Strict_32Bit DF17: 1;
    Ifx_Strict_32Bit DF18: 1;
    Ifx_Strict_32Bit DF19: 1;
    Ifx_Strict_32Bit DF20: 1;
    Ifx_Strict_32Bit DF21: 1;
    Ifx_Strict_32Bit DF22: 1;
    Ifx_Strict_32Bit DF23: 1;
    Ifx_Strict_32Bit DF24: 1;
    Ifx_Strict_32Bit DF25: 1;
    Ifx_Strict_32Bit DF26: 1;
    Ifx_Strict_32Bit DF27: 1;
    Ifx_Strict_32Bit DF28: 1;
    Ifx_Strict_32Bit DF29: 1;
    Ifx_Strict_32Bit DF30: 1;
    Ifx_Strict_32Bit DF31: 1;
} Ifx_SMU_AD_Bits;


typedef struct _Ifx_SMU_AFCNT_Bits {
    Ifx_Strict_32Bit FCNT: 4;
    Ifx_Strict_32Bit reserved_4: 4;
    Ifx_Strict_32Bit ACNT: 8;
    Ifx_Strict_32Bit reserved_16: 14;
    Ifx_Strict_32Bit FCO: 1;
    Ifx_Strict_32Bit ACO: 1;
} Ifx_SMU_AFCNT_Bits;


typedef struct _Ifx_SMU_AG_Bits {
    Ifx_Strict_32Bit SF0: 1;
    Ifx_Strict_32Bit SF1: 1;
    Ifx_Strict_32Bit SF2: 1;
    Ifx_Strict_32Bit SF3: 1;
    Ifx_Strict_32Bit SF4: 1;
    Ifx_Strict_32Bit SF5: 1;
    Ifx_Strict_32Bit SF6: 1;
    Ifx_Strict_32Bit SF7: 1;
    Ifx_Strict_32Bit SF8: 1;
    Ifx_Strict_32Bit SF9: 1;
    Ifx_Strict_32Bit SF10: 1;
    Ifx_Strict_32Bit SF11: 1;
    Ifx_Strict_32Bit SF12: 1;
    Ifx_Strict_32Bit SF13: 1;
    Ifx_Strict_32Bit SF14: 1;
    Ifx_Strict_32Bit SF15: 1;
    Ifx_Strict_32Bit SF16: 1;
    Ifx_Strict_32Bit SF17: 1;
    Ifx_Strict_32Bit SF18: 1;
    Ifx_Strict_32Bit SF19: 1;
    Ifx_Strict_32Bit SF20: 1;
    Ifx_Strict_32Bit SF21: 1;
    Ifx_Strict_32Bit SF22: 1;
    Ifx_Strict_32Bit SF23: 1;
    Ifx_Strict_32Bit SF24: 1;
    Ifx_Strict_32Bit SF25: 1;
    Ifx_Strict_32Bit SF26: 1;
    Ifx_Strict_32Bit SF27: 1;
    Ifx_Strict_32Bit SF28: 1;
    Ifx_Strict_32Bit SF29: 1;
    Ifx_Strict_32Bit SF30: 1;
    Ifx_Strict_32Bit SF31: 1;
} Ifx_SMU_AG_Bits;


typedef struct _Ifx_SMU_AGC_Bits {
    Ifx_Strict_32Bit IGCS0: 3;
    Ifx_Strict_32Bit reserved_3: 1;
    Ifx_Strict_32Bit IGCS1: 3;
    Ifx_Strict_32Bit reserved_7: 1;
    Ifx_Strict_32Bit IGCS2: 3;
    Ifx_Strict_32Bit reserved_11: 5;
    Ifx_Strict_32Bit ICS: 3;
    Ifx_Strict_32Bit reserved_19: 5;
    Ifx_Strict_32Bit PES: 5;
    Ifx_Strict_32Bit EFRST: 1;
    Ifx_Strict_32Bit reserved_30: 2;
} Ifx_SMU_AGC_Bits;


typedef struct _Ifx_SMU_AGCF_Bits {
    Ifx_Strict_32Bit CF0: 1;
    Ifx_Strict_32Bit CF1: 1;
    Ifx_Strict_32Bit CF2: 1;
    Ifx_Strict_32Bit CF3: 1;
    Ifx_Strict_32Bit CF4: 1;
    Ifx_Strict_32Bit CF5: 1;
    Ifx_Strict_32Bit CF6: 1;
    Ifx_Strict_32Bit CF7: 1;
    Ifx_Strict_32Bit CF8: 1;
    Ifx_Strict_32Bit CF9: 1;
    Ifx_Strict_32Bit CF10: 1;
    Ifx_Strict_32Bit CF11: 1;
    Ifx_Strict_32Bit CF12: 1;
    Ifx_Strict_32Bit CF13: 1;
    Ifx_Strict_32Bit CF14: 1;
    Ifx_Strict_32Bit CF15: 1;
    Ifx_Strict_32Bit CF16: 1;
    Ifx_Strict_32Bit CF17: 1;
    Ifx_Strict_32Bit CF18: 1;
    Ifx_Strict_32Bit CF19: 1;
    Ifx_Strict_32Bit CF20: 1;
    Ifx_Strict_32Bit CF21: 1;
    Ifx_Strict_32Bit CF22: 1;
    Ifx_Strict_32Bit CF23: 1;
    Ifx_Strict_32Bit CF24: 1;
    Ifx_Strict_32Bit CF25: 1;
    Ifx_Strict_32Bit CF26: 1;
    Ifx_Strict_32Bit CF27: 1;
    Ifx_Strict_32Bit CF28: 1;
    Ifx_Strict_32Bit CF29: 1;
    Ifx_Strict_32Bit CF30: 1;
    Ifx_Strict_32Bit CF31: 1;
} Ifx_SMU_AGCF_Bits;


typedef struct _Ifx_SMU_AGFSP_Bits {
    Ifx_Strict_32Bit FE0: 1;
    Ifx_Strict_32Bit FE1: 1;
    Ifx_Strict_32Bit FE2: 1;
    Ifx_Strict_32Bit FE3: 1;
    Ifx_Strict_32Bit FE4: 1;
    Ifx_Strict_32Bit FE5: 1;
    Ifx_Strict_32Bit FE6: 1;
    Ifx_Strict_32Bit FE7: 1;
    Ifx_Strict_32Bit FE8: 1;
    Ifx_Strict_32Bit FE9: 1;
    Ifx_Strict_32Bit FE10: 1;
    Ifx_Strict_32Bit FE11: 1;
    Ifx_Strict_32Bit FE12: 1;
    Ifx_Strict_32Bit FE13: 1;
    Ifx_Strict_32Bit FE14: 1;
    Ifx_Strict_32Bit FE15: 1;
    Ifx_Strict_32Bit FE16: 1;
    Ifx_Strict_32Bit FE17: 1;
    Ifx_Strict_32Bit FE18: 1;
    Ifx_Strict_32Bit FE19: 1;
    Ifx_Strict_32Bit FE20: 1;
    Ifx_Strict_32Bit FE21: 1;
    Ifx_Strict_32Bit FE22: 1;
    Ifx_Strict_32Bit FE23: 1;
    Ifx_Strict_32Bit FE24: 1;
    Ifx_Strict_32Bit FE25: 1;
    Ifx_Strict_32Bit FE26: 1;
    Ifx_Strict_32Bit FE27: 1;
    Ifx_Strict_32Bit FE28: 1;
    Ifx_Strict_32Bit FE29: 1;
    Ifx_Strict_32Bit FE30: 1;
    Ifx_Strict_32Bit FE31: 1;
} Ifx_SMU_AGFSP_Bits;


typedef struct _Ifx_SMU_CLC_Bits {
    Ifx_Strict_32Bit DISR: 1;
    Ifx_Strict_32Bit DISS: 1;
    Ifx_Strict_32Bit FDIS: 1;
    Ifx_Strict_32Bit EDIS: 1;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_SMU_CLC_Bits;


typedef struct _Ifx_SMU_CMD_Bits {
    Ifx_Strict_32Bit CMD: 4;
    Ifx_Strict_32Bit ARG: 4;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_SMU_CMD_Bits;


typedef struct _Ifx_SMU_DBG_Bits {
    Ifx_Strict_32Bit SSM: 2;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_SMU_DBG_Bits;


typedef struct _Ifx_SMU_FSP_Bits {
    Ifx_Strict_32Bit PRE1: 3;
    Ifx_Strict_32Bit PRE2: 2;
    Ifx_Strict_32Bit MODE: 2;
    Ifx_Strict_32Bit PES: 1;
    Ifx_Strict_32Bit TFSP_LOW: 14;
    Ifx_Strict_32Bit TFSP_HIGH: 10;
} Ifx_SMU_FSP_Bits;


typedef struct _Ifx_SMU_ID_Bits {
    Ifx_Strict_32Bit MODREV: 8;
    Ifx_Strict_32Bit MODTYPE: 8;
    Ifx_Strict_32Bit MODNUMBER: 16;
} Ifx_SMU_ID_Bits;


typedef struct _Ifx_SMU_KEYS_Bits {
    Ifx_Strict_32Bit CFGLCK: 8;
    Ifx_Strict_32Bit PERLCK: 8;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_SMU_KEYS_Bits;


typedef struct _Ifx_SMU_KRST0_Bits {
    Ifx_Strict_32Bit RST: 1;
    Ifx_Strict_32Bit RSTSTAT: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_SMU_KRST0_Bits;


typedef struct _Ifx_SMU_KRST1_Bits {
    Ifx_Strict_32Bit RST: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_SMU_KRST1_Bits;


typedef struct _Ifx_SMU_KRSTCLR_Bits {
    Ifx_Strict_32Bit CLR: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_SMU_KRSTCLR_Bits;


typedef struct _Ifx_SMU_OCS_Bits {
    Ifx_Strict_32Bit TGS: 2;
    Ifx_Strict_32Bit TGB: 1;
    Ifx_Strict_32Bit TG_P: 1;
    Ifx_Strict_32Bit reserved_4: 20;
    Ifx_Strict_32Bit SUS: 4;
    Ifx_Strict_32Bit SUS_P: 1;
    Ifx_Strict_32Bit SUSSTA: 1;
    Ifx_Strict_32Bit reserved_30: 2;
} Ifx_SMU_OCS_Bits;


typedef struct _Ifx_SMU_PCTL_Bits {
    Ifx_Strict_32Bit HWDIR: 1;
    Ifx_Strict_32Bit HWEN: 1;
    Ifx_Strict_32Bit reserved_2: 5;
    Ifx_Strict_32Bit PCS: 1;
    Ifx_Strict_32Bit reserved_8: 8;
    Ifx_Strict_32Bit PCFG: 16;
} Ifx_SMU_PCTL_Bits;


typedef struct _Ifx_SMU_RMCTL_Bits {
    Ifx_Strict_32Bit TE: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_SMU_RMCTL_Bits;


typedef struct _Ifx_SMU_RMEF_Bits {
    Ifx_Strict_32Bit EF0: 1;
    Ifx_Strict_32Bit EF1: 1;
    Ifx_Strict_32Bit EF2: 1;
    Ifx_Strict_32Bit EF3: 1;
    Ifx_Strict_32Bit EF4: 1;
    Ifx_Strict_32Bit EF5: 1;
    Ifx_Strict_32Bit EF6: 1;
    Ifx_Strict_32Bit EF7: 1;
    Ifx_Strict_32Bit EF8: 1;
    Ifx_Strict_32Bit EF9: 1;
    Ifx_Strict_32Bit EF10: 1;
    Ifx_Strict_32Bit EF11: 1;
    Ifx_Strict_32Bit EF12: 1;
    Ifx_Strict_32Bit EF13: 1;
    Ifx_Strict_32Bit EF14: 1;
    Ifx_Strict_32Bit EF15: 1;
    Ifx_Strict_32Bit EF16: 1;
    Ifx_Strict_32Bit EF17: 1;
    Ifx_Strict_32Bit EF18: 1;
    Ifx_Strict_32Bit EF19: 1;
    Ifx_Strict_32Bit EF20: 1;
    Ifx_Strict_32Bit EF21: 1;
    Ifx_Strict_32Bit EF22: 1;
    Ifx_Strict_32Bit EF23: 1;
    Ifx_Strict_32Bit EF24: 1;
    Ifx_Strict_32Bit EF25: 1;
    Ifx_Strict_32Bit EF26: 1;
    Ifx_Strict_32Bit EF27: 1;
    Ifx_Strict_32Bit EF28: 1;
    Ifx_Strict_32Bit EF29: 1;
    Ifx_Strict_32Bit EF30: 1;
    Ifx_Strict_32Bit EF31: 1;
} Ifx_SMU_RMEF_Bits;


typedef struct _Ifx_SMU_RMSTS_Bits {
    Ifx_Strict_32Bit STS0: 1;
    Ifx_Strict_32Bit STS1: 1;
    Ifx_Strict_32Bit STS2: 1;
    Ifx_Strict_32Bit STS3: 1;
    Ifx_Strict_32Bit STS4: 1;
    Ifx_Strict_32Bit STS5: 1;
    Ifx_Strict_32Bit STS6: 1;
    Ifx_Strict_32Bit STS7: 1;
    Ifx_Strict_32Bit STS8: 1;
    Ifx_Strict_32Bit STS9: 1;
    Ifx_Strict_32Bit STS10: 1;
    Ifx_Strict_32Bit STS11: 1;
    Ifx_Strict_32Bit STS12: 1;
    Ifx_Strict_32Bit STS13: 1;
    Ifx_Strict_32Bit STS14: 1;
    Ifx_Strict_32Bit STS15: 1;
    Ifx_Strict_32Bit STS16: 1;
    Ifx_Strict_32Bit STS17: 1;
    Ifx_Strict_32Bit STS18: 1;
    Ifx_Strict_32Bit STS19: 1;
    Ifx_Strict_32Bit STS20: 1;
    Ifx_Strict_32Bit STS21: 1;
    Ifx_Strict_32Bit STS22: 1;
    Ifx_Strict_32Bit STS23: 1;
    Ifx_Strict_32Bit STS24: 1;
    Ifx_Strict_32Bit STS25: 1;
    Ifx_Strict_32Bit STS26: 1;
    Ifx_Strict_32Bit STS27: 1;
    Ifx_Strict_32Bit STS28: 1;
    Ifx_Strict_32Bit STS29: 1;
    Ifx_Strict_32Bit STS30: 1;
    Ifx_Strict_32Bit STS31: 1;
} Ifx_SMU_RMSTS_Bits;


typedef struct _Ifx_SMU_RTAC0_Bits {
    Ifx_Strict_32Bit GID0: 3;
    Ifx_Strict_32Bit ALID0: 5;
    Ifx_Strict_32Bit GID1: 3;
    Ifx_Strict_32Bit ALID1: 5;
    Ifx_Strict_32Bit GID2: 3;
    Ifx_Strict_32Bit ALID2: 5;
    Ifx_Strict_32Bit GID3: 3;
    Ifx_Strict_32Bit ALID3: 5;
} Ifx_SMU_RTAC0_Bits;


typedef struct _Ifx_SMU_RTAC1_Bits {
    Ifx_Strict_32Bit GID0: 3;
    Ifx_Strict_32Bit ALID0: 5;
    Ifx_Strict_32Bit GID1: 3;
    Ifx_Strict_32Bit ALID1: 5;
    Ifx_Strict_32Bit GID2: 3;
    Ifx_Strict_32Bit ALID2: 5;
    Ifx_Strict_32Bit GID3: 3;
    Ifx_Strict_32Bit ALID3: 5;
} Ifx_SMU_RTAC1_Bits;


typedef struct _Ifx_SMU_RTC_Bits {
    Ifx_Strict_32Bit RT0E: 1;
    Ifx_Strict_32Bit RT1E: 1;
    Ifx_Strict_32Bit reserved_2: 6;
    Ifx_Strict_32Bit RTD: 24;
} Ifx_SMU_RTC_Bits;


typedef struct _Ifx_SMU_STS_Bits {
    Ifx_Strict_32Bit CMD: 4;
    Ifx_Strict_32Bit ARG: 4;
    Ifx_Strict_32Bit RES: 1;
    Ifx_Strict_32Bit ASCE: 1;
    Ifx_Strict_32Bit FSP: 2;
    Ifx_Strict_32Bit FSTS: 1;
    Ifx_Strict_32Bit reserved_13: 3;
    Ifx_Strict_32Bit RTS0: 1;
    Ifx_Strict_32Bit RTME0: 1;
    Ifx_Strict_32Bit RTS1: 1;
    Ifx_Strict_32Bit RTME1: 1;
    Ifx_Strict_32Bit reserved_20: 12;
} Ifx_SMU_STS_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_ACCEN0_Bits B;
} Ifx_SMU_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_ACCEN1_Bits B;
} Ifx_SMU_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_AD_Bits B;
} Ifx_SMU_AD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_AFCNT_Bits B;
} Ifx_SMU_AFCNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_AG_Bits B;
} Ifx_SMU_AG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_AGC_Bits B;
} Ifx_SMU_AGC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_AGCF_Bits B;
} Ifx_SMU_AGCF;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_AGFSP_Bits B;
} Ifx_SMU_AGFSP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_CLC_Bits B;
} Ifx_SMU_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_CMD_Bits B;
} Ifx_SMU_CMD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_DBG_Bits B;
} Ifx_SMU_DBG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_FSP_Bits B;
} Ifx_SMU_FSP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_ID_Bits B;
} Ifx_SMU_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_KEYS_Bits B;
} Ifx_SMU_KEYS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_KRST0_Bits B;
} Ifx_SMU_KRST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_KRST1_Bits B;
} Ifx_SMU_KRST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_KRSTCLR_Bits B;
} Ifx_SMU_KRSTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_OCS_Bits B;
} Ifx_SMU_OCS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_PCTL_Bits B;
} Ifx_SMU_PCTL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_RMCTL_Bits B;
} Ifx_SMU_RMCTL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_RMEF_Bits B;
} Ifx_SMU_RMEF;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_RMSTS_Bits B;
} Ifx_SMU_RMSTS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_RTAC0_Bits B;
} Ifx_SMU_RTAC0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_RTAC1_Bits B;
} Ifx_SMU_RTAC1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_RTC_Bits B;
} Ifx_SMU_RTC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SMU_STS_Bits B;
} Ifx_SMU_STS;
typedef volatile struct _Ifx_SMU {
    Ifx_SMU_CLC CLC;
    unsigned char reserved_4[4];
    Ifx_SMU_ID ID;
    unsigned char reserved_C[20];
    Ifx_SMU_CMD CMD;
    Ifx_SMU_STS STS;
    Ifx_SMU_FSP FSP;
    Ifx_SMU_AGC AGC;
    Ifx_SMU_RTC RTC;
    Ifx_SMU_KEYS KEYS;
    Ifx_SMU_DBG DBG;
    Ifx_SMU_PCTL PCTL;
    Ifx_SMU_AFCNT AFCNT;
    unsigned char reserved_44[28];
    Ifx_SMU_RTAC0 RTAC0;
    Ifx_SMU_RTAC1 RTAC1;
    unsigned char reserved_68[152];
    Ifx_SMU_AGCF AGCF[7][3];
    unsigned char reserved_154[44];
    Ifx_SMU_AGFSP AGFSP[7];
    unsigned char reserved_19C[36];
    Ifx_SMU_AG AG[7];
    unsigned char reserved_1DC[36];
    Ifx_SMU_AD AD[7];
    unsigned char reserved_21C[228];
    Ifx_SMU_RMCTL RMCTL;
    Ifx_SMU_RMEF RMEF;
    Ifx_SMU_RMSTS RMSTS;
    unsigned char reserved_30C[1244];
    Ifx_SMU_OCS OCS;
    Ifx_SMU_KRSTCLR KRSTCLR;
    Ifx_SMU_KRST1 KRST1;
    Ifx_SMU_KRST0 KRST0;
    Ifx_SMU_ACCEN1 ACCEN1;
    Ifx_SMU_ACCEN0 ACCEN0;
} Ifx_SMU;





#endif
