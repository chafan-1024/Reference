#ifndef IFXVADC_REGDEF_H
#define IFXVADC_REGDEF_H 1

#if defined (__TASKING__)
#pragma warning 586
#endif

#include "Ifx_TypesReg.h"





typedef struct _Ifx_VADC_ACCEN0_Bits {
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
} Ifx_VADC_ACCEN0_Bits;


typedef struct _Ifx_VADC_ACCPROT0_Bits {
    unsigned int APC0: 1;
    unsigned int APC1: 1;
    unsigned int APC2: 1;
    unsigned int APC3: 1;
    unsigned int reserved_4: 11;
    unsigned int APEM: 1;
    unsigned int API0: 1;
    unsigned int API1: 1;
    unsigned int API2: 1;
    unsigned int API3: 1;
    unsigned int reserved_20: 11;
    unsigned int APGC: 1;
} Ifx_VADC_ACCPROT0_Bits;


typedef struct _Ifx_VADC_ACCPROT1_Bits {
    unsigned int APS0: 1;
    unsigned int APS1: 1;
    unsigned int APS2: 1;
    unsigned int APS3: 1;
    unsigned int reserved_4: 11;
    unsigned int APTF: 1;
    unsigned int APR0: 1;
    unsigned int APR1: 1;
    unsigned int APR2: 1;
    unsigned int APR3: 1;
    unsigned int reserved_20: 12;
} Ifx_VADC_ACCPROT1_Bits;


typedef struct _Ifx_VADC_BRSCTRL_Bits {
    unsigned int SRCRESREG: 4;
    unsigned int reserved_4: 4;
    unsigned int XTSEL: 4;
    unsigned int XTLVL: 1;
    unsigned int XTMODE: 2;
    unsigned int XTWC: 1;
    unsigned int GTSEL: 4;
    unsigned int GTLVL: 1;
    unsigned int reserved_21: 2;
    unsigned int GTWC: 1;
    unsigned int reserved_24: 8;
} Ifx_VADC_BRSCTRL_Bits;


typedef struct _Ifx_VADC_BRSMR_Bits {
    unsigned int ENGT: 2;
    unsigned int ENTR: 1;
    unsigned int ENSI: 1;
    unsigned int SCAN: 1;
    unsigned int LDM: 1;
    unsigned int reserved_6: 1;
    unsigned int REQGT: 1;
    unsigned int CLRPND: 1;
    unsigned int LDEV: 1;
    unsigned int reserved_10: 6;
    unsigned int RPTDIS: 1;
    unsigned int reserved_17: 15;
} Ifx_VADC_BRSMR_Bits;


typedef struct _Ifx_VADC_BRSPND_Bits {
    unsigned int CHPNDGy: 32;
} Ifx_VADC_BRSPND_Bits;


typedef struct _Ifx_VADC_BRSSEL_Bits {
    unsigned int CHSELGy: 32;
} Ifx_VADC_BRSSEL_Bits;


typedef struct _Ifx_VADC_CLC_Bits {
    unsigned int DISR: 1;
    unsigned int DISS: 1;
    unsigned int reserved_2: 1;
    unsigned int EDIS: 1;
    unsigned int reserved_4: 28;
} Ifx_VADC_CLC_Bits;


typedef struct _Ifx_VADC_EMUXSEL_Bits {
    unsigned int EMUXGRP0: 4;
    unsigned int EMUXGRP1: 4;
    unsigned int reserved_8: 24;
} Ifx_VADC_EMUXSEL_Bits;


typedef struct _Ifx_VADC_G_ALIAS_Bits {
    unsigned int ALIAS0: 5;
    unsigned int reserved_5: 3;
    unsigned int ALIAS1: 5;
    unsigned int reserved_13: 19;
} Ifx_VADC_G_ALIAS_Bits;


typedef struct _Ifx_VADC_G_ARBCFG_Bits {
    unsigned int ANONC: 2;
    unsigned int reserved_2: 2;
    unsigned int ARBRND: 2;
    unsigned int reserved_6: 1;
    unsigned int ARBM: 1;
    unsigned int reserved_8: 8;
    unsigned int ANONS: 2;
    unsigned int CSRC: 2;
    unsigned int CHNR: 5;
    unsigned int SYNRUN: 1;
    unsigned int reserved_26: 2;
    unsigned int CAL: 1;
    unsigned int CALS: 1;
    unsigned int BUSY: 1;
    unsigned int SAMPLE: 1;
} Ifx_VADC_G_ARBCFG_Bits;


typedef struct _Ifx_VADC_G_ARBPR_Bits {
    unsigned int PRIO0: 2;
    unsigned int reserved_2: 1;
    unsigned int CSM0: 1;
    unsigned int PRIO1: 2;
    unsigned int reserved_6: 1;
    unsigned int CSM1: 1;
    unsigned int PRIO2: 2;
    unsigned int reserved_10: 1;
    unsigned int CSM2: 1;
    unsigned int PRIO3: 2;
    unsigned int reserved_14: 1;
    unsigned int CSM3: 1;
    unsigned int reserved_16: 8;
    unsigned int ASEN0: 1;
    unsigned int ASEN1: 1;
    unsigned int ASEN2: 1;
    unsigned int ASEN3: 1;
    unsigned int reserved_28: 4;
} Ifx_VADC_G_ARBPR_Bits;


typedef struct _Ifx_VADC_G_ASCTRL_Bits {
    unsigned int SRCRESREG: 4;
    unsigned int reserved_4: 4;
    unsigned int XTSEL: 4;
    unsigned int XTLVL: 1;
    unsigned int XTMODE: 2;
    unsigned int XTWC: 1;
    unsigned int GTSEL: 4;
    unsigned int GTLVL: 1;
    unsigned int reserved_21: 2;
    unsigned int GTWC: 1;
    unsigned int reserved_24: 4;
    unsigned int TMEN: 1;
    unsigned int reserved_29: 2;
    unsigned int TMWC: 1;
} Ifx_VADC_G_ASCTRL_Bits;


typedef struct _Ifx_VADC_G_ASMR_Bits {
    unsigned int ENGT: 2;
    unsigned int ENTR: 1;
    unsigned int ENSI: 1;
    unsigned int SCAN: 1;
    unsigned int LDM: 1;
    unsigned int reserved_6: 1;
    unsigned int REQGT: 1;
    unsigned int CLRPND: 1;
    unsigned int LDEV: 1;
    unsigned int reserved_10: 6;
    unsigned int RPTDIS: 1;
    unsigned int reserved_17: 15;
} Ifx_VADC_G_ASMR_Bits;


typedef struct _Ifx_VADC_G_ASPND_Bits {
    unsigned int CHPND: 32;
} Ifx_VADC_G_ASPND_Bits;


typedef struct _Ifx_VADC_G_ASSEL_Bits {
    unsigned int CHSEL: 32;
} Ifx_VADC_G_ASSEL_Bits;


typedef struct _Ifx_VADC_G_BFL_Bits {
    unsigned int BFL0: 1;
    unsigned int BFL1: 1;
    unsigned int BFL2: 1;
    unsigned int BFL3: 1;
    unsigned int reserved_4: 4;
    unsigned int BFA0: 1;
    unsigned int BFA1: 1;
    unsigned int BFA2: 1;
    unsigned int BFA3: 1;
    unsigned int reserved_12: 4;
    unsigned int BFI0: 1;
    unsigned int BFI1: 1;
    unsigned int BFI2: 1;
    unsigned int BFI3: 1;
    unsigned int reserved_20: 12;
} Ifx_VADC_G_BFL_Bits;


typedef struct _Ifx_VADC_G_BFLC_Bits {
    unsigned int BFM0: 4;
    unsigned int BFM1: 4;
    unsigned int BFM2: 4;
    unsigned int BFM3: 4;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_BFLC_Bits;


typedef struct _Ifx_VADC_G_BFLNP_Bits {
    unsigned int BFL0NP: 4;
    unsigned int BFL1NP: 4;
    unsigned int BFL2NP: 4;
    unsigned int BFL3NP: 4;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_BFLNP_Bits;


typedef struct _Ifx_VADC_G_BFLS_Bits {
    unsigned int BFC0: 1;
    unsigned int BFC1: 1;
    unsigned int BFC2: 1;
    unsigned int BFC3: 1;
    unsigned int reserved_4: 12;
    unsigned int BFS0: 1;
    unsigned int BFS1: 1;
    unsigned int BFS2: 1;
    unsigned int BFS3: 1;
    unsigned int reserved_20: 12;
} Ifx_VADC_G_BFLS_Bits;


typedef struct _Ifx_VADC_G_BOUND_Bits {
    unsigned int BOUNDARY0: 12;
    unsigned int reserved_12: 4;
    unsigned int BOUNDARY1: 12;
    unsigned int reserved_28: 4;
} Ifx_VADC_G_BOUND_Bits;


typedef struct _Ifx_VADC_G_CEFCLR_Bits {
    unsigned int CEV0: 1;
    unsigned int CEV1: 1;
    unsigned int CEV2: 1;
    unsigned int CEV3: 1;
    unsigned int CEV4: 1;
    unsigned int CEV5: 1;
    unsigned int CEV6: 1;
    unsigned int CEV7: 1;
    unsigned int CEV8: 1;
    unsigned int CEV9: 1;
    unsigned int CEV10: 1;
    unsigned int CEV11: 1;
    unsigned int CEV12: 1;
    unsigned int CEV13: 1;
    unsigned int CEV14: 1;
    unsigned int CEV15: 1;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_CEFCLR_Bits;


typedef struct _Ifx_VADC_G_CEFLAG_Bits {
    unsigned int CEV0: 1;
    unsigned int CEV1: 1;
    unsigned int CEV2: 1;
    unsigned int CEV3: 1;
    unsigned int CEV4: 1;
    unsigned int CEV5: 1;
    unsigned int CEV6: 1;
    unsigned int CEV7: 1;
    unsigned int CEV8: 1;
    unsigned int CEV9: 1;
    unsigned int CEV10: 1;
    unsigned int CEV11: 1;
    unsigned int CEV12: 1;
    unsigned int CEV13: 1;
    unsigned int CEV14: 1;
    unsigned int CEV15: 1;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_CEFLAG_Bits;


typedef struct _Ifx_VADC_G_CEVNP0_Bits {
    unsigned int CEV0NP: 4;
    unsigned int CEV1NP: 4;
    unsigned int CEV2NP: 4;
    unsigned int CEV3NP: 4;
    unsigned int CEV4NP: 4;
    unsigned int CEV5NP: 4;
    unsigned int CEV6NP: 4;
    unsigned int CEV7NP: 4;
} Ifx_VADC_G_CEVNP0_Bits;


typedef struct _Ifx_VADC_G_CEVNP1_Bits {
    unsigned int CEV8NP: 4;
    unsigned int CEV9NP: 4;
    unsigned int CEV10NP: 4;
    unsigned int CEV11NP: 4;
    unsigned int CEV12NP: 4;
    unsigned int CEV13NP: 4;
    unsigned int CEV14NP: 4;
    unsigned int CEV15NP: 4;
} Ifx_VADC_G_CEVNP1_Bits;


typedef struct _Ifx_VADC_G_CHASS_Bits {
    unsigned int ASSCH0: 1;
    unsigned int ASSCH1: 1;
    unsigned int ASSCH2: 1;
    unsigned int ASSCH3: 1;
    unsigned int ASSCH4: 1;
    unsigned int ASSCH5: 1;
    unsigned int ASSCH6: 1;
    unsigned int ASSCH7: 1;
    unsigned int ASSCH8: 1;
    unsigned int ASSCH9: 1;
    unsigned int ASSCH10: 1;
    unsigned int ASSCH11: 1;
    unsigned int ASSCH12: 1;
    unsigned int ASSCH13: 1;
    unsigned int ASSCH14: 1;
    unsigned int ASSCH15: 1;
    unsigned int ASSCH16: 1;
    unsigned int ASSCH17: 1;
    unsigned int ASSCH18: 1;
    unsigned int ASSCH19: 1;
    unsigned int ASSCH20: 1;
    unsigned int ASSCH21: 1;
    unsigned int ASSCH22: 1;
    unsigned int ASSCH23: 1;
    unsigned int ASSCH24: 1;
    unsigned int ASSCH25: 1;
    unsigned int ASSCH26: 1;
    unsigned int ASSCH27: 1;
    unsigned int ASSCH28: 1;
    unsigned int ASSCH29: 1;
    unsigned int ASSCH30: 1;
    unsigned int ASSCH31: 1;
} Ifx_VADC_G_CHASS_Bits;


typedef struct _Ifx_VADC_G_CHCTR_Bits {
    unsigned int ICLSEL: 2;
    unsigned int reserved_2: 2;
    unsigned int BNDSELL: 2;
    unsigned int BNDSELU: 2;
    unsigned int CHEVMODE: 2;
    unsigned int SYNC: 1;
    unsigned int REFSEL: 1;
    unsigned int BNDSELX: 4;
    unsigned int RESREG: 4;
    unsigned int RESTBS: 1;
    unsigned int RESPOS: 1;
    unsigned int reserved_22: 6;
    unsigned int BWDCH: 2;
    unsigned int BWDEN: 1;
    unsigned int reserved_31: 1;
} Ifx_VADC_G_CHCTR_Bits;


typedef struct _Ifx_VADC_G_EMUXCTR_Bits {
    unsigned int EMUXSET: 3;
    unsigned int reserved_3: 5;
    unsigned int EMUXACT: 3;
    unsigned int reserved_11: 5;
    unsigned int EMUXCH: 10;
    unsigned int EMUXMODE: 2;
    unsigned int EMXCOD: 1;
    unsigned int EMXST: 1;
    unsigned int EMXCSS: 1;
    unsigned int EMXWC: 1;
} Ifx_VADC_G_EMUXCTR_Bits;


typedef struct _Ifx_VADC_G_Q0R0_Bits {
    unsigned int REQCHNR: 5;
    unsigned int RF: 1;
    unsigned int ENSI: 1;
    unsigned int EXTR: 1;
    unsigned int V: 1;
    unsigned int reserved_9: 23;
} Ifx_VADC_G_Q0R0_Bits;


typedef struct _Ifx_VADC_G_Q0R3_Bits {
    unsigned int REQCHNR: 5;
    unsigned int RF: 1;
    unsigned int ENSI: 1;
    unsigned int EXTR: 1;
    unsigned int V: 1;
    unsigned int PDD: 1;
    unsigned int MDPD: 1;
    unsigned int MDPU: 1;
    unsigned int CDEN: 1;
    unsigned int CDSEL: 2;
    unsigned int reserved_15: 17;
} Ifx_VADC_G_Q0R3_Bits;


typedef struct _Ifx_VADC_G_QBUR0_Bits {
    unsigned int REQCHNR: 5;
    unsigned int RF: 1;
    unsigned int ENSI: 1;
    unsigned int EXTR: 1;
    unsigned int V: 1;
    unsigned int reserved_9: 23;
} Ifx_VADC_G_QBUR0_Bits;


typedef struct _Ifx_VADC_G_QBUR3_Bits {
    unsigned int REQCHNR: 5;
    unsigned int RF: 1;
    unsigned int ENSI: 1;
    unsigned int EXTR: 1;
    unsigned int V: 1;
    unsigned int PDD: 1;
    unsigned int MDPD: 1;
    unsigned int MDPU: 1;
    unsigned int CDEN: 1;
    unsigned int CDSEL: 2;
    unsigned int reserved_15: 17;
} Ifx_VADC_G_QBUR3_Bits;


typedef struct _Ifx_VADC_G_QCTRL0_Bits {
    unsigned int SRCRESREG: 4;
    unsigned int reserved_4: 4;
    unsigned int XTSEL: 4;
    unsigned int XTLVL: 1;
    unsigned int XTMODE: 2;
    unsigned int XTWC: 1;
    unsigned int GTSEL: 4;
    unsigned int GTLVL: 1;
    unsigned int reserved_21: 2;
    unsigned int GTWC: 1;
    unsigned int reserved_24: 4;
    unsigned int TMEN: 1;
    unsigned int reserved_29: 2;
    unsigned int TMWC: 1;
} Ifx_VADC_G_QCTRL0_Bits;


typedef struct _Ifx_VADC_G_QCTRL3_Bits {
    unsigned int SRCRESREG: 4;
    unsigned int reserved_4: 4;
    unsigned int XTSEL: 4;
    unsigned int XTLVL: 1;
    unsigned int XTMODE: 2;
    unsigned int XTWC: 1;
    unsigned int GTSEL: 4;
    unsigned int GTLVL: 1;
    unsigned int reserved_21: 2;
    unsigned int GTWC: 1;
    unsigned int reserved_24: 4;
    unsigned int TMEN: 1;
    unsigned int reserved_29: 2;
    unsigned int TMWC: 1;
} Ifx_VADC_G_QCTRL3_Bits;


typedef struct _Ifx_VADC_G_QINR0_Bits {
    unsigned int REQCHNR: 5;
    unsigned int RF: 1;
    unsigned int ENSI: 1;
    unsigned int EXTR: 1;
    unsigned int reserved_8: 24;
} Ifx_VADC_G_QINR0_Bits;


typedef struct _Ifx_VADC_G_QINR3_Bits {
    unsigned int REQCHNR: 5;
    unsigned int RF: 1;
    unsigned int ENSI: 1;
    unsigned int EXTR: 1;
    unsigned int reserved_8: 1;
    unsigned int PDD: 1;
    unsigned int MDPD: 1;
    unsigned int MDPU: 1;
    unsigned int CDEN: 1;
    unsigned int CDSEL: 2;
    unsigned int reserved_15: 17;
} Ifx_VADC_G_QINR3_Bits;


typedef struct _Ifx_VADC_G_QMR0_Bits {
    unsigned int ENGT: 2;
    unsigned int ENTR: 1;
    unsigned int reserved_3: 5;
    unsigned int CLRV: 1;
    unsigned int TREV: 1;
    unsigned int FLUSH: 1;
    unsigned int CEV: 1;
    unsigned int reserved_12: 4;
    unsigned int RPTDIS: 1;
    unsigned int reserved_17: 15;
} Ifx_VADC_G_QMR0_Bits;


typedef struct _Ifx_VADC_G_QMR3_Bits {
    unsigned int ENGT: 2;
    unsigned int ENTR: 1;
    unsigned int reserved_3: 5;
    unsigned int CLRV: 1;
    unsigned int TREV: 1;
    unsigned int FLUSH: 1;
    unsigned int CEV: 1;
    unsigned int reserved_12: 4;
    unsigned int RPTDIS: 1;
    unsigned int reserved_17: 15;
} Ifx_VADC_G_QMR3_Bits;


typedef struct _Ifx_VADC_G_QSR0_Bits {
    unsigned int FILL: 4;
    unsigned int reserved_4: 1;
    unsigned int EMPTY: 1;
    unsigned int reserved_6: 1;
    unsigned int REQGT: 1;
    unsigned int EV: 1;
    unsigned int reserved_9: 23;
} Ifx_VADC_G_QSR0_Bits;


typedef struct _Ifx_VADC_G_QSR3_Bits {
    unsigned int FILL: 4;
    unsigned int reserved_4: 1;
    unsigned int EMPTY: 1;
    unsigned int reserved_6: 1;
    unsigned int REQGT: 1;
    unsigned int EV: 1;
    unsigned int reserved_9: 23;
} Ifx_VADC_G_QSR3_Bits;


typedef struct _Ifx_VADC_G_RCR_Bits {
    unsigned int reserved_0: 16;
    unsigned int DRCTR: 4;
    unsigned int DMM: 2;
    unsigned int reserved_22: 2;
    unsigned int WFR: 1;
    unsigned int FEN: 2;
    unsigned int reserved_27: 4;
    unsigned int SRGEN: 1;
} Ifx_VADC_G_RCR_Bits;


typedef struct _Ifx_VADC_G_REFCLR_Bits {
    unsigned int REV0: 1;
    unsigned int REV1: 1;
    unsigned int REV2: 1;
    unsigned int REV3: 1;
    unsigned int REV4: 1;
    unsigned int REV5: 1;
    unsigned int REV6: 1;
    unsigned int REV7: 1;
    unsigned int REV8: 1;
    unsigned int REV9: 1;
    unsigned int REV10: 1;
    unsigned int REV11: 1;
    unsigned int REV12: 1;
    unsigned int REV13: 1;
    unsigned int REV14: 1;
    unsigned int REV15: 1;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_REFCLR_Bits;


typedef struct _Ifx_VADC_G_REFLAG_Bits {
    unsigned int REV0: 1;
    unsigned int REV1: 1;
    unsigned int REV2: 1;
    unsigned int REV3: 1;
    unsigned int REV4: 1;
    unsigned int REV5: 1;
    unsigned int REV6: 1;
    unsigned int REV7: 1;
    unsigned int REV8: 1;
    unsigned int REV9: 1;
    unsigned int REV10: 1;
    unsigned int REV11: 1;
    unsigned int REV12: 1;
    unsigned int REV13: 1;
    unsigned int REV14: 1;
    unsigned int REV15: 1;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_REFLAG_Bits;


typedef struct _Ifx_VADC_G_RES_Bits {
    unsigned int RESULT: 16;
    unsigned int DRC: 4;
    unsigned int CHNR: 5;
    unsigned int EMUX: 3;
    unsigned int CRS: 2;
    unsigned int FCR: 1;
    unsigned int VF: 1;
} Ifx_VADC_G_RES_Bits;


typedef struct _Ifx_VADC_G_RESD_Bits {
    unsigned int RESULT: 16;
    unsigned int DRC: 4;
    unsigned int CHNR: 5;
    unsigned int EMUX: 3;
    unsigned int CRS: 2;
    unsigned int FCR: 1;
    unsigned int VF: 1;
} Ifx_VADC_G_RESD_Bits;


typedef struct _Ifx_VADC_G_REVNP0_Bits {
    unsigned int REV0NP: 4;
    unsigned int REV1NP: 4;
    unsigned int REV2NP: 4;
    unsigned int REV3NP: 4;
    unsigned int REV4NP: 4;
    unsigned int REV5NP: 4;
    unsigned int REV6NP: 4;
    unsigned int REV7NP: 4;
} Ifx_VADC_G_REVNP0_Bits;


typedef struct _Ifx_VADC_G_REVNP1_Bits {
    unsigned int REV8NP: 4;
    unsigned int REV9NP: 4;
    unsigned int REV10NP: 4;
    unsigned int REV11NP: 4;
    unsigned int REV12NP: 4;
    unsigned int REV13NP: 4;
    unsigned int REV14NP: 4;
    unsigned int REV15NP: 4;
} Ifx_VADC_G_REVNP1_Bits;


typedef struct _Ifx_VADC_G_RRASS_Bits {
    unsigned int ASSRR0: 1;
    unsigned int ASSRR1: 1;
    unsigned int ASSRR2: 1;
    unsigned int ASSRR3: 1;
    unsigned int ASSRR4: 1;
    unsigned int ASSRR5: 1;
    unsigned int ASSRR6: 1;
    unsigned int ASSRR7: 1;
    unsigned int ASSRR8: 1;
    unsigned int ASSRR9: 1;
    unsigned int ASSRR10: 1;
    unsigned int ASSRR11: 1;
    unsigned int ASSRR12: 1;
    unsigned int ASSRR13: 1;
    unsigned int ASSRR14: 1;
    unsigned int ASSRR15: 1;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_RRASS_Bits;


typedef struct _Ifx_VADC_G_SEFCLR_Bits {
    unsigned int SEV0: 1;
    unsigned int SEV1: 1;
    unsigned int reserved_2: 1;
    unsigned int SEV3: 1;
    unsigned int reserved_4: 28;
} Ifx_VADC_G_SEFCLR_Bits;


typedef struct _Ifx_VADC_G_SEFLAG_Bits {
    unsigned int SEV0: 1;
    unsigned int SEV1: 1;
    unsigned int reserved_2: 1;
    unsigned int SEV3: 1;
    unsigned int reserved_4: 28;
} Ifx_VADC_G_SEFLAG_Bits;


typedef struct _Ifx_VADC_G_SEVNP_Bits {
    unsigned int SEV0NP: 4;
    unsigned int SEV1NP: 4;
    unsigned int reserved_8: 4;
    unsigned int SEV3NP: 4;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_SEVNP_Bits;


typedef struct _Ifx_VADC_G_SRACT_Bits {
    unsigned int AGSR0: 1;
    unsigned int AGSR1: 1;
    unsigned int AGSR2: 1;
    unsigned int AGSR3: 1;
    unsigned int reserved_4: 4;
    unsigned int ASSR0: 1;
    unsigned int ASSR1: 1;
    unsigned int ASSR2: 1;
    unsigned int ASSR3: 1;
    unsigned int reserved_12: 20;
} Ifx_VADC_G_SRACT_Bits;


typedef struct _Ifx_VADC_G_SYNCTR_Bits {
    unsigned int STSEL: 2;
    unsigned int reserved_2: 2;
    unsigned int EVALR1: 1;
    unsigned int EVALR2: 1;
    unsigned int EVALR3: 1;
    unsigned int reserved_7: 25;
} Ifx_VADC_G_SYNCTR_Bits;


typedef struct _Ifx_VADC_G_TRCTR_Bits {
    unsigned int TSC: 6;
    unsigned int reserved_6: 8;
    unsigned int Q3ACT: 1;
    unsigned int OV: 1;
    unsigned int TSCSET: 6;
    unsigned int reserved_22: 2;
    unsigned int ITSEL: 2;
    unsigned int reserved_26: 2;
    unsigned int SRDIS: 1;
    unsigned int reserved_29: 2;
    unsigned int COV: 1;
} Ifx_VADC_G_TRCTR_Bits;


typedef struct _Ifx_VADC_G_VFR_Bits {
    unsigned int VF0: 1;
    unsigned int VF1: 1;
    unsigned int VF2: 1;
    unsigned int VF3: 1;
    unsigned int VF4: 1;
    unsigned int VF5: 1;
    unsigned int VF6: 1;
    unsigned int VF7: 1;
    unsigned int VF8: 1;
    unsigned int VF9: 1;
    unsigned int VF10: 1;
    unsigned int VF11: 1;
    unsigned int VF12: 1;
    unsigned int VF13: 1;
    unsigned int VF14: 1;
    unsigned int VF15: 1;
    unsigned int reserved_16: 16;
} Ifx_VADC_G_VFR_Bits;


typedef struct _Ifx_VADC_GLOBBOUND_Bits {
    unsigned int BOUNDARY0: 12;
    unsigned int reserved_12: 4;
    unsigned int BOUNDARY1: 12;
    unsigned int reserved_28: 4;
} Ifx_VADC_GLOBBOUND_Bits;


typedef struct _Ifx_VADC_GLOBCFG_Bits {
    unsigned int DIVA: 5;
    unsigned int reserved_5: 2;
    unsigned int DCMSB: 1;
    unsigned int DIVD: 2;
    unsigned int reserved_10: 2;
    unsigned int REFPC: 1;
    unsigned int reserved_13: 1;
    unsigned int LOSUP: 1;
    unsigned int DIVWC: 1;
    unsigned int DPCAL0: 1;
    unsigned int DPCAL1: 1;
    unsigned int DPCAL2: 1;
    unsigned int DPCAL3: 1;
    unsigned int reserved_20: 11;
    unsigned int SUCAL: 1;
} Ifx_VADC_GLOBCFG_Bits;


typedef struct _Ifx_VADC_GLOBEFLAG_Bits {
    unsigned int SEVGLB: 1;
    unsigned int reserved_1: 7;
    unsigned int REVGLB: 1;
    unsigned int reserved_9: 7;
    unsigned int SEVGLBCLR: 1;
    unsigned int reserved_17: 7;
    unsigned int REVGLBCLR: 1;
    unsigned int reserved_25: 7;
} Ifx_VADC_GLOBEFLAG_Bits;


typedef struct _Ifx_VADC_GLOBEVNP_Bits {
    unsigned int SEV0NP: 4;
    unsigned int reserved_4: 12;
    unsigned int REV0NP: 4;
    unsigned int reserved_20: 12;
} Ifx_VADC_GLOBEVNP_Bits;


typedef struct _Ifx_VADC_GLOBRCR_Bits {
    unsigned int reserved_0: 16;
    unsigned int DRCTR: 4;
    unsigned int reserved_20: 4;
    unsigned int WFR: 1;
    unsigned int reserved_25: 6;
    unsigned int SRGEN: 1;
} Ifx_VADC_GLOBRCR_Bits;


typedef struct _Ifx_VADC_GLOBRES_Bits {
    unsigned int RESULT: 16;
    unsigned int GNR: 4;
    unsigned int CHNR: 5;
    unsigned int EMUX: 3;
    unsigned int CRS: 2;
    unsigned int FCR: 1;
    unsigned int VF: 1;
} Ifx_VADC_GLOBRES_Bits;


typedef struct _Ifx_VADC_GLOBRESD_Bits {
    unsigned int RESULT: 16;
    unsigned int GNR: 4;
    unsigned int CHNR: 5;
    unsigned int EMUX: 3;
    unsigned int CRS: 2;
    unsigned int FCR: 1;
    unsigned int VF: 1;
} Ifx_VADC_GLOBRESD_Bits;


typedef struct _Ifx_VADC_GLOBTE_Bits {
    unsigned int TFEG0: 1;
    unsigned int TFEG1: 1;
    unsigned int reserved_2: 30;
} Ifx_VADC_GLOBTE_Bits;


typedef struct _Ifx_VADC_GLOBTF_Bits {
    unsigned int CDCH: 4;
    unsigned int CDGR: 4;
    unsigned int CDEN: 1;
    unsigned int CDSEL: 2;
    unsigned int reserved_11: 4;
    unsigned int CDWC: 1;
    unsigned int PDD: 1;
    unsigned int MDPD: 1;
    unsigned int MDPU: 1;
    unsigned int reserved_19: 4;
    unsigned int MDWC: 1;
    unsigned int reserved_24: 6;
    unsigned int RCEN: 1;
    unsigned int RCWC: 1;
} Ifx_VADC_GLOBTF_Bits;


typedef struct _Ifx_VADC_ICLASS_Bits {
    unsigned int STCS: 5;
    unsigned int reserved_5: 3;
    unsigned int CMS: 3;
    unsigned int reserved_11: 5;
    unsigned int STCE: 5;
    unsigned int reserved_21: 3;
    unsigned int CME: 3;
    unsigned int reserved_27: 5;
} Ifx_VADC_ICLASS_Bits;


typedef struct _Ifx_VADC_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_VADC_ID_Bits;


typedef struct _Ifx_VADC_KRST0_Bits {
    unsigned int RST: 1;
    unsigned int RSTSTAT: 1;
    unsigned int reserved_2: 30;
} Ifx_VADC_KRST0_Bits;


typedef struct _Ifx_VADC_KRST1_Bits {
    unsigned int RST: 1;
    unsigned int reserved_1: 31;
} Ifx_VADC_KRST1_Bits;


typedef struct _Ifx_VADC_KRSTCLR_Bits {
    unsigned int CLR: 1;
    unsigned int reserved_1: 31;
} Ifx_VADC_KRSTCLR_Bits;


typedef struct _Ifx_VADC_OCS_Bits {
    unsigned int TGS: 2;
    unsigned int TGB: 1;
    unsigned int TG_P: 1;
    unsigned int reserved_4: 20;
    unsigned int SUS: 4;
    unsigned int SUS_P: 1;
    unsigned int SUSSTA: 1;
    unsigned int reserved_30: 2;
} Ifx_VADC_OCS_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_ACCEN0_Bits B;
} Ifx_VADC_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_ACCPROT0_Bits B;
} Ifx_VADC_ACCPROT0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_ACCPROT1_Bits B;
} Ifx_VADC_ACCPROT1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_BRSCTRL_Bits B;
} Ifx_VADC_BRSCTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_BRSMR_Bits B;
} Ifx_VADC_BRSMR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_BRSPND_Bits B;
} Ifx_VADC_BRSPND;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_BRSSEL_Bits B;
} Ifx_VADC_BRSSEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_CLC_Bits B;
} Ifx_VADC_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_EMUXSEL_Bits B;
} Ifx_VADC_EMUXSEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ALIAS_Bits B;
} Ifx_VADC_G_ALIAS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ARBCFG_Bits B;
} Ifx_VADC_G_ARBCFG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ARBPR_Bits B;
} Ifx_VADC_G_ARBPR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ASCTRL_Bits B;
} Ifx_VADC_G_ASCTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ASMR_Bits B;
} Ifx_VADC_G_ASMR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ASPND_Bits B;
} Ifx_VADC_G_ASPND;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_ASSEL_Bits B;
} Ifx_VADC_G_ASSEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_BFL_Bits B;
} Ifx_VADC_G_BFL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_BFLC_Bits B;
} Ifx_VADC_G_BFLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_BFLNP_Bits B;
} Ifx_VADC_G_BFLNP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_BFLS_Bits B;
} Ifx_VADC_G_BFLS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_BOUND_Bits B;
} Ifx_VADC_G_BOUND;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_CEFCLR_Bits B;
} Ifx_VADC_G_CEFCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_CEFLAG_Bits B;
} Ifx_VADC_G_CEFLAG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_CEVNP0_Bits B;
} Ifx_VADC_G_CEVNP0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_CEVNP1_Bits B;
} Ifx_VADC_G_CEVNP1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_CHASS_Bits B;
} Ifx_VADC_G_CHASS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_CHCTR_Bits B;
} Ifx_VADC_G_CHCTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_EMUXCTR_Bits B;
} Ifx_VADC_G_EMUXCTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_Q0R0_Bits B;
} Ifx_VADC_G_Q0R0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_Q0R3_Bits B;
} Ifx_VADC_G_Q0R3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QBUR0_Bits B;
} Ifx_VADC_G_QBUR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QBUR3_Bits B;
} Ifx_VADC_G_QBUR3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QCTRL0_Bits B;
} Ifx_VADC_G_QCTRL0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QCTRL3_Bits B;
} Ifx_VADC_G_QCTRL3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QINR0_Bits B;
} Ifx_VADC_G_QINR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QINR3_Bits B;
} Ifx_VADC_G_QINR3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QMR0_Bits B;
} Ifx_VADC_G_QMR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QMR3_Bits B;
} Ifx_VADC_G_QMR3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QSR0_Bits B;
} Ifx_VADC_G_QSR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_QSR3_Bits B;
} Ifx_VADC_G_QSR3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_RCR_Bits B;
} Ifx_VADC_G_RCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_REFCLR_Bits B;
} Ifx_VADC_G_REFCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_REFLAG_Bits B;
} Ifx_VADC_G_REFLAG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_RES_Bits B;
} Ifx_VADC_G_RES;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_RESD_Bits B;
} Ifx_VADC_G_RESD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_REVNP0_Bits B;
} Ifx_VADC_G_REVNP0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_REVNP1_Bits B;
} Ifx_VADC_G_REVNP1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_RRASS_Bits B;
} Ifx_VADC_G_RRASS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_SEFCLR_Bits B;
} Ifx_VADC_G_SEFCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_SEFLAG_Bits B;
} Ifx_VADC_G_SEFLAG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_SEVNP_Bits B;
} Ifx_VADC_G_SEVNP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_SRACT_Bits B;
} Ifx_VADC_G_SRACT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_SYNCTR_Bits B;
} Ifx_VADC_G_SYNCTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_TRCTR_Bits B;
} Ifx_VADC_G_TRCTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_G_VFR_Bits B;
} Ifx_VADC_G_VFR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBBOUND_Bits B;
} Ifx_VADC_GLOBBOUND;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBCFG_Bits B;
} Ifx_VADC_GLOBCFG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBEFLAG_Bits B;
} Ifx_VADC_GLOBEFLAG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBEVNP_Bits B;
} Ifx_VADC_GLOBEVNP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBRCR_Bits B;
} Ifx_VADC_GLOBRCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBRES_Bits B;
} Ifx_VADC_GLOBRES;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBRESD_Bits B;
} Ifx_VADC_GLOBRESD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBTE_Bits B;
} Ifx_VADC_GLOBTE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_GLOBTF_Bits B;
} Ifx_VADC_GLOBTF;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_ICLASS_Bits B;
} Ifx_VADC_ICLASS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_ID_Bits B;
} Ifx_VADC_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_KRST0_Bits B;
} Ifx_VADC_KRST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_KRST1_Bits B;
} Ifx_VADC_KRST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_KRSTCLR_Bits B;
} Ifx_VADC_KRSTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_VADC_OCS_Bits B;
} Ifx_VADC_OCS;
typedef volatile struct _Ifx_VADC_G {
    Ifx_VADC_G_ARBCFG ARBCFG;
    Ifx_VADC_G_ARBPR ARBPR;
    Ifx_VADC_G_CHASS CHASS;
    Ifx_VADC_G_RRASS RRASS;
    unsigned char reserved_10[16];
    Ifx_VADC_ICLASS ICLASS[2];
    unsigned char reserved_28[8];
    Ifx_VADC_G_ALIAS ALIAS;
    unsigned char reserved_34[4];
    Ifx_VADC_G_BOUND BOUND;
    unsigned char reserved_3C[4];
    Ifx_VADC_G_SYNCTR SYNCTR;
    unsigned char reserved_44[4];
    Ifx_VADC_G_BFL BFL;
    Ifx_VADC_G_BFLS BFLS;
    Ifx_VADC_G_BFLC BFLC;
    Ifx_VADC_G_BFLNP BFLNP;
    unsigned char reserved_58[40];
    Ifx_VADC_G_QCTRL0 QCTRL0;
    Ifx_VADC_G_QMR0 QMR0;
    Ifx_VADC_G_QSR0 QSR0;
    Ifx_VADC_G_Q0R0 Q0R0;
    union {
        Ifx_VADC_G_QBUR0 QBUR0;
        Ifx_VADC_G_QINR0 QINR0;
    };

    unsigned char reserved_94[12];
    Ifx_VADC_G_ASCTRL ASCTRL;
    Ifx_VADC_G_ASMR ASMR;
    Ifx_VADC_G_ASSEL ASSEL;
    Ifx_VADC_G_ASPND ASPND;
    unsigned char reserved_B0[16];
    Ifx_VADC_G_QCTRL3 QCTRL3;
    Ifx_VADC_G_QMR3 QMR3;
    Ifx_VADC_G_QSR3 QSR3;
    Ifx_VADC_G_Q0R3 Q0R3;
    union {
        Ifx_VADC_G_QBUR3 QBUR3;
        Ifx_VADC_G_QINR3 QINR3;
    };

    Ifx_VADC_G_TRCTR TRCTR;
    unsigned char reserved_D8[40];
    Ifx_VADC_G_CEFLAG CEFLAG;
    Ifx_VADC_G_REFLAG REFLAG;
    Ifx_VADC_G_SEFLAG SEFLAG;
    unsigned char reserved_10C[4];
    Ifx_VADC_G_CEFCLR CEFCLR;
    Ifx_VADC_G_REFCLR REFCLR;
    Ifx_VADC_G_SEFCLR SEFCLR;
    unsigned char reserved_11C[4];
    Ifx_VADC_G_CEVNP0 CEVNP0;
    Ifx_VADC_G_CEVNP1 CEVNP1;
    unsigned char reserved_128[8];
    Ifx_VADC_G_REVNP0 REVNP0;
    Ifx_VADC_G_REVNP1 REVNP1;
    unsigned char reserved_138[8];
    Ifx_VADC_G_SEVNP SEVNP;
    unsigned char reserved_144[4];
    Ifx_VADC_G_SRACT SRACT;
    unsigned char reserved_14C[36];
    Ifx_VADC_G_EMUXCTR EMUXCTR;
    unsigned char reserved_174[4];
    Ifx_VADC_G_VFR VFR;
    unsigned char reserved_17C[4];
    Ifx_VADC_G_CHCTR CHCTR[12];
    unsigned char reserved_1B0[80];
    Ifx_VADC_G_RCR RCR[16];
    unsigned char reserved_240[64];
    Ifx_VADC_G_RES RES[16];
    unsigned char reserved_2C0[64];
    Ifx_VADC_G_RESD RESD[16];
    unsigned char reserved_340[192];
} Ifx_VADC_G;
typedef volatile struct _Ifx_VADC {
    Ifx_VADC_CLC CLC;
    unsigned char reserved_4[4];
    Ifx_VADC_ID ID;
    unsigned char reserved_C[28];
    Ifx_VADC_OCS OCS;
    Ifx_VADC_KRSTCLR KRSTCLR;
    Ifx_VADC_KRST1 KRST1;
    Ifx_VADC_KRST0 KRST0;
    unsigned char reserved_38[4];
    Ifx_VADC_ACCEN0 ACCEN0;
    unsigned char reserved_40[64];
    Ifx_VADC_GLOBCFG GLOBCFG;
    unsigned char reserved_84[4];
    Ifx_VADC_ACCPROT0 ACCPROT0;
    Ifx_VADC_ACCPROT1 ACCPROT1;
    unsigned char reserved_90[16];
    Ifx_VADC_ICLASS GLOBICLASS[2];
    unsigned char reserved_A8[16];
    Ifx_VADC_GLOBBOUND GLOBBOUND;
    unsigned char reserved_BC[36];
    Ifx_VADC_GLOBEFLAG GLOBEFLAG;
    unsigned char reserved_E4[92];
    Ifx_VADC_GLOBEVNP GLOBEVNP;
    unsigned char reserved_144[28];
    Ifx_VADC_GLOBTF GLOBTF;
    Ifx_VADC_GLOBTE GLOBTE;
    unsigned char reserved_168[24];
    Ifx_VADC_BRSSEL BRSSEL[4];
    unsigned char reserved_190[48];
    Ifx_VADC_BRSPND BRSPND[4];
    unsigned char reserved_1D0[48];
    Ifx_VADC_BRSCTRL BRSCTRL;
    Ifx_VADC_BRSMR BRSMR;
    unsigned char reserved_208[120];
    Ifx_VADC_GLOBRCR GLOBRCR;
    unsigned char reserved_284[124];
    Ifx_VADC_GLOBRES GLOBRES;
    unsigned char reserved_304[124];
    Ifx_VADC_GLOBRESD GLOBRESD;
    unsigned char reserved_384[108];
    Ifx_VADC_EMUXSEL EMUXSEL;
    unsigned char reserved_3F4[140];
    Ifx_VADC_G G[4];
    unsigned char reserved_1480[11136];
} Ifx_VADC;





#if defined (__TASKING__)
#pragma warning restore
#endif

#endif
