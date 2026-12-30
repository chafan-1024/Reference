#ifndef IFXCPU_REGDEF_H
#define IFXCPU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_CPU_A_Bits {
    Ifx_Strict_32Bit ADDR: 32;
} Ifx_CPU_A_Bits;


typedef struct _Ifx_CPU_BIV_Bits {
    Ifx_Strict_32Bit VSS: 1;
    Ifx_Strict_32Bit BIV: 31;
} Ifx_CPU_BIV_Bits;


typedef struct _Ifx_CPU_BTV_Bits {
    Ifx_Strict_32Bit reserved_0: 1;
    Ifx_Strict_32Bit BTV: 31;
} Ifx_CPU_BTV_Bits;


typedef struct _Ifx_CPU_CCNT_Bits {
    Ifx_Strict_32Bit CountValue: 31;
    Ifx_Strict_32Bit SOvf: 1;
} Ifx_CPU_CCNT_Bits;


typedef struct _Ifx_CPU_CCTRL_Bits {
    Ifx_Strict_32Bit CM: 1;
    Ifx_Strict_32Bit CE: 1;
    Ifx_Strict_32Bit M1: 3;
    Ifx_Strict_32Bit M2: 3;
    Ifx_Strict_32Bit M3: 3;
    Ifx_Strict_32Bit reserved_11: 21;
} Ifx_CPU_CCTRL_Bits;


typedef struct _Ifx_CPU_COMPAT_Bits {
    Ifx_Strict_32Bit reserved_0: 3;
    Ifx_Strict_32Bit RM: 1;
    Ifx_Strict_32Bit SP: 1;
    Ifx_Strict_32Bit reserved_5: 27;
} Ifx_CPU_COMPAT_Bits;


typedef struct _Ifx_CPU_CORE_ID_Bits {
    Ifx_Strict_32Bit CORE_ID: 3;
    Ifx_Strict_32Bit reserved_3: 29;
} Ifx_CPU_CORE_ID_Bits;


typedef struct _Ifx_CPU_CPR_L_Bits {
    Ifx_Strict_32Bit reserved_0: 3;
    Ifx_Strict_32Bit LOWBND: 29;
} Ifx_CPU_CPR_L_Bits;


typedef struct _Ifx_CPU_CPR_U_Bits {
    Ifx_Strict_32Bit reserved_0: 3;
    Ifx_Strict_32Bit UPPBND: 29;
} Ifx_CPU_CPR_U_Bits;


typedef struct _Ifx_CPU_CPU_ID_Bits {
    Ifx_Strict_32Bit MODREV: 8;
    Ifx_Strict_32Bit MOD_32B: 8;
    Ifx_Strict_32Bit MOD: 16;
} Ifx_CPU_CPU_ID_Bits;


typedef struct _Ifx_CPU_CPXE_Bits {
    Ifx_Strict_32Bit XE: 8;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_CPU_CPXE_Bits;


typedef struct _Ifx_CPU_CREVT_Bits {
    Ifx_Strict_32Bit EVTA: 3;
    Ifx_Strict_32Bit BBM: 1;
    Ifx_Strict_32Bit BOD: 1;
    Ifx_Strict_32Bit SUSP: 1;
    Ifx_Strict_32Bit CNT: 2;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_CPU_CREVT_Bits;


typedef struct _Ifx_CPU_CUS_ID_Bits {
    Ifx_Strict_32Bit CID: 3;
    Ifx_Strict_32Bit reserved_3: 29;
} Ifx_CPU_CUS_ID_Bits;


typedef struct _Ifx_CPU_D_Bits {
    Ifx_Strict_32Bit DATA: 32;
} Ifx_CPU_D_Bits;


typedef struct _Ifx_CPU_DATR_Bits {
    Ifx_Strict_32Bit reserved_0: 3;
    Ifx_Strict_32Bit SBE: 1;
    Ifx_Strict_32Bit reserved_4: 5;
    Ifx_Strict_32Bit CWE: 1;
    Ifx_Strict_32Bit CFE: 1;
    Ifx_Strict_32Bit reserved_11: 3;
    Ifx_Strict_32Bit SOE: 1;
    Ifx_Strict_32Bit SME: 1;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_CPU_DATR_Bits;


typedef struct _Ifx_CPU_DBGSR_Bits {
    Ifx_Strict_32Bit DE: 1;
    Ifx_Strict_32Bit HALT: 2;
    Ifx_Strict_32Bit SIH: 1;
    Ifx_Strict_32Bit SUSP: 1;
    Ifx_Strict_32Bit reserved_5: 1;
    Ifx_Strict_32Bit PREVSUSP: 1;
    Ifx_Strict_32Bit PEVT: 1;
    Ifx_Strict_32Bit EVTSRC: 5;
    Ifx_Strict_32Bit reserved_13: 19;
} Ifx_CPU_DBGSR_Bits;


typedef struct _Ifx_CPU_DBGTCR_Bits {
    Ifx_Strict_32Bit DTA: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_CPU_DBGTCR_Bits;


typedef struct _Ifx_CPU_DCON0_Bits {
    Ifx_Strict_32Bit reserved_0: 1;
    Ifx_Strict_32Bit DCBYP: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_CPU_DCON0_Bits;


typedef struct _Ifx_CPU_DCON2_Bits {
    Ifx_Strict_32Bit DCACHE_SZE: 16;
    Ifx_Strict_32Bit DSCRATCH_SZE: 16;
} Ifx_CPU_DCON2_Bits;


typedef struct _Ifx_CPU_DCX_Bits {
    Ifx_Strict_32Bit reserved_0: 6;
    Ifx_Strict_32Bit DCXValue: 26;
} Ifx_CPU_DCX_Bits;


typedef struct _Ifx_CPU_DEADD_Bits {
    Ifx_Strict_32Bit ERROR_ADDRESS: 32;
} Ifx_CPU_DEADD_Bits;


typedef struct _Ifx_CPU_DIEAR_Bits {
    Ifx_Strict_32Bit TA: 32;
} Ifx_CPU_DIEAR_Bits;


typedef struct _Ifx_CPU_DIETR_Bits {
    Ifx_Strict_32Bit IED: 1;
    Ifx_Strict_32Bit IE_T: 1;
    Ifx_Strict_32Bit IE_C: 1;
    Ifx_Strict_32Bit IE_S: 1;
    Ifx_Strict_32Bit IE_BI: 1;
    Ifx_Strict_32Bit E_INFO: 6;
    Ifx_Strict_32Bit IE_DUAL: 1;
    Ifx_Strict_32Bit IE_SP: 1;
    Ifx_Strict_32Bit IE_BS: 1;
    Ifx_Strict_32Bit reserved_14: 18;
} Ifx_CPU_DIETR_Bits;


typedef struct _Ifx_CPU_DMS_Bits {
    Ifx_Strict_32Bit reserved_0: 1;
    Ifx_Strict_32Bit DMSValue: 31;
} Ifx_CPU_DMS_Bits;


typedef struct _Ifx_CPU_DPR_L_Bits {
    Ifx_Strict_32Bit reserved_0: 3;
    Ifx_Strict_32Bit LOWBND: 29;
} Ifx_CPU_DPR_L_Bits;


typedef struct _Ifx_CPU_DPR_U_Bits {
    Ifx_Strict_32Bit reserved_0: 3;
    Ifx_Strict_32Bit UPPBND: 29;
} Ifx_CPU_DPR_U_Bits;


typedef struct _Ifx_CPU_DPRE_Bits {
    Ifx_Strict_32Bit RE: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_CPU_DPRE_Bits;


typedef struct _Ifx_CPU_DPWE_Bits {
    Ifx_Strict_32Bit WE: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_CPU_DPWE_Bits;


typedef struct _Ifx_CPU_DSTR_Bits {
    Ifx_Strict_32Bit SRE: 1;
    Ifx_Strict_32Bit GAE: 1;
    Ifx_Strict_32Bit LBE: 1;
    Ifx_Strict_32Bit reserved_3: 3;
    Ifx_Strict_32Bit CRE: 1;
    Ifx_Strict_32Bit reserved_7: 7;
    Ifx_Strict_32Bit DTME: 1;
    Ifx_Strict_32Bit LOE: 1;
    Ifx_Strict_32Bit SDE: 1;
    Ifx_Strict_32Bit SCE: 1;
    Ifx_Strict_32Bit CAC: 1;
    Ifx_Strict_32Bit MPE: 1;
    Ifx_Strict_32Bit CLE: 1;
    Ifx_Strict_32Bit reserved_21: 3;
    Ifx_Strict_32Bit ALN: 1;
    Ifx_Strict_32Bit reserved_25: 7;
} Ifx_CPU_DSTR_Bits;


typedef struct _Ifx_CPU_EXEVT_Bits {
    Ifx_Strict_32Bit EVTA: 3;
    Ifx_Strict_32Bit BBM: 1;
    Ifx_Strict_32Bit BOD: 1;
    Ifx_Strict_32Bit SUSP: 1;
    Ifx_Strict_32Bit CNT: 2;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_CPU_EXEVT_Bits;


typedef struct _Ifx_CPU_FCX_Bits {
    Ifx_Strict_32Bit FCXO: 16;
    Ifx_Strict_32Bit FCXS: 4;
    Ifx_Strict_32Bit reserved_20: 12;
} Ifx_CPU_FCX_Bits;


typedef struct _Ifx_CPU_FPU_TRAP_CON_Bits {
    Ifx_Strict_32Bit TST: 1;
    Ifx_Strict_32Bit TCL: 1;
    Ifx_Strict_32Bit reserved_2: 6;
    Ifx_Strict_32Bit RM: 2;
    Ifx_Strict_32Bit reserved_10: 8;
    Ifx_Strict_32Bit FXE: 1;
    Ifx_Strict_32Bit FUE: 1;
    Ifx_Strict_32Bit FZE: 1;
    Ifx_Strict_32Bit FVE: 1;
    Ifx_Strict_32Bit FIE: 1;
    Ifx_Strict_32Bit reserved_23: 3;
    Ifx_Strict_32Bit FX: 1;
    Ifx_Strict_32Bit FU: 1;
    Ifx_Strict_32Bit FZ: 1;
    Ifx_Strict_32Bit FV: 1;
    Ifx_Strict_32Bit FI: 1;
    Ifx_Strict_32Bit reserved_31: 1;
} Ifx_CPU_FPU_TRAP_CON_Bits;


typedef struct _Ifx_CPU_FPU_TRAP_OPC_Bits {
    Ifx_Strict_32Bit OPC: 8;
    Ifx_Strict_32Bit FMT: 1;
    Ifx_Strict_32Bit reserved_9: 7;
    Ifx_Strict_32Bit DREG: 4;
    Ifx_Strict_32Bit reserved_20: 12;
} Ifx_CPU_FPU_TRAP_OPC_Bits;


typedef struct _Ifx_CPU_FPU_TRAP_PC_Bits {
    Ifx_Strict_32Bit PC: 32;
} Ifx_CPU_FPU_TRAP_PC_Bits;


typedef struct _Ifx_CPU_FPU_TRAP_SRC1_Bits {
    Ifx_Strict_32Bit SRC1: 32;
} Ifx_CPU_FPU_TRAP_SRC1_Bits;


typedef struct _Ifx_CPU_FPU_TRAP_SRC2_Bits {
    Ifx_Strict_32Bit SRC2: 32;
} Ifx_CPU_FPU_TRAP_SRC2_Bits;


typedef struct _Ifx_CPU_FPU_TRAP_SRC3_Bits {
    Ifx_Strict_32Bit SRC3: 32;
} Ifx_CPU_FPU_TRAP_SRC3_Bits;


typedef struct _Ifx_CPU_ICNT_Bits {
    Ifx_Strict_32Bit CountValue: 31;
    Ifx_Strict_32Bit SOvf: 1;
} Ifx_CPU_ICNT_Bits;


typedef struct _Ifx_CPU_ICR_Bits {
    Ifx_Strict_32Bit CCPN: 10;
    Ifx_Strict_32Bit reserved_10: 5;
    Ifx_Strict_32Bit IE: 1;
    Ifx_Strict_32Bit PIPN: 10;
    Ifx_Strict_32Bit reserved_26: 6;
} Ifx_CPU_ICR_Bits;


typedef struct _Ifx_CPU_ISP_Bits {
    Ifx_Strict_32Bit ISP: 32;
} Ifx_CPU_ISP_Bits;


typedef struct _Ifx_CPU_LCX_Bits {
    Ifx_Strict_32Bit LCXO: 16;
    Ifx_Strict_32Bit LCXS: 4;
    Ifx_Strict_32Bit reserved_20: 12;
} Ifx_CPU_LCX_Bits;


typedef struct _Ifx_CPU_M1CNT_Bits {
    Ifx_Strict_32Bit CountValue: 31;
    Ifx_Strict_32Bit SOvf: 1;
} Ifx_CPU_M1CNT_Bits;


typedef struct _Ifx_CPU_M2CNT_Bits {
    Ifx_Strict_32Bit CountValue: 31;
    Ifx_Strict_32Bit SOvf: 1;
} Ifx_CPU_M2CNT_Bits;


typedef struct _Ifx_CPU_M3CNT_Bits {
    Ifx_Strict_32Bit CountValue: 31;
    Ifx_Strict_32Bit SOvf: 1;
} Ifx_CPU_M3CNT_Bits;


typedef struct _Ifx_CPU_PC_Bits {
    Ifx_Strict_32Bit reserved_0: 1;
    Ifx_Strict_32Bit PC: 31;
} Ifx_CPU_PC_Bits;


typedef struct _Ifx_CPU_PCON0_Bits {
    Ifx_Strict_32Bit reserved_0: 1;
    Ifx_Strict_32Bit PCBYP: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_CPU_PCON0_Bits;


typedef struct _Ifx_CPU_PCON1_Bits {
    Ifx_Strict_32Bit PCINV: 1;
    Ifx_Strict_32Bit PBINV: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_CPU_PCON1_Bits;


typedef struct _Ifx_CPU_PCON2_Bits {
    Ifx_Strict_32Bit PCACHE_SZE: 16;
    Ifx_Strict_32Bit PSCRATCH_SZE: 16;
} Ifx_CPU_PCON2_Bits;


typedef struct _Ifx_CPU_PCXI_Bits {
    Ifx_Strict_32Bit PCXO: 16;
    Ifx_Strict_32Bit PCXS: 4;
    Ifx_Strict_32Bit UL: 1;
    Ifx_Strict_32Bit PIE: 1;
    Ifx_Strict_32Bit PCPN: 10;
} Ifx_CPU_PCXI_Bits;


typedef struct _Ifx_CPU_PIEAR_Bits {
    Ifx_Strict_32Bit TA: 32;
} Ifx_CPU_PIEAR_Bits;


typedef struct _Ifx_CPU_PIETR_Bits {
    Ifx_Strict_32Bit IED: 1;
    Ifx_Strict_32Bit IE_T: 1;
    Ifx_Strict_32Bit IE_C: 1;
    Ifx_Strict_32Bit IE_S: 1;
    Ifx_Strict_32Bit IE_BI: 1;
    Ifx_Strict_32Bit E_INFO: 6;
    Ifx_Strict_32Bit IE_DUAL: 1;
    Ifx_Strict_32Bit IE_SP: 1;
    Ifx_Strict_32Bit IE_BS: 1;
    Ifx_Strict_32Bit reserved_14: 18;
} Ifx_CPU_PIETR_Bits;


typedef struct _Ifx_CPU_PMA0_Bits {
    Ifx_Strict_32Bit reserved_0: 13;
    Ifx_Strict_32Bit DAC: 3;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_CPU_PMA0_Bits;


typedef struct _Ifx_CPU_PMA1_Bits {
    Ifx_Strict_32Bit reserved_0: 14;
    Ifx_Strict_32Bit CAC: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_CPU_PMA1_Bits;


typedef struct _Ifx_CPU_PMA2_Bits {
    Ifx_Strict_32Bit PSI: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_CPU_PMA2_Bits;


typedef struct _Ifx_CPU_PSTR_Bits {
    Ifx_Strict_32Bit FRE: 1;
    Ifx_Strict_32Bit reserved_1: 1;
    Ifx_Strict_32Bit FBE: 1;
    Ifx_Strict_32Bit reserved_3: 9;
    Ifx_Strict_32Bit FPE: 1;
    Ifx_Strict_32Bit reserved_13: 1;
    Ifx_Strict_32Bit FME: 1;
    Ifx_Strict_32Bit reserved_15: 17;
} Ifx_CPU_PSTR_Bits;


typedef struct _Ifx_CPU_PSW_Bits {
    Ifx_Strict_32Bit CDC: 7;
    Ifx_Strict_32Bit CDE: 1;
    Ifx_Strict_32Bit GW: 1;
    Ifx_Strict_32Bit IS: 1;
    Ifx_Strict_32Bit IO: 2;
    Ifx_Strict_32Bit PRS: 2;
    Ifx_Strict_32Bit S: 1;
    Ifx_Strict_32Bit reserved_15: 12;
    Ifx_Strict_32Bit SAV: 1;
    Ifx_Strict_32Bit AV: 1;
    Ifx_Strict_32Bit SV: 1;
    Ifx_Strict_32Bit V: 1;
    Ifx_Strict_32Bit C: 1;
} Ifx_CPU_PSW_Bits;


typedef struct _Ifx_CPU_SEGEN_Bits {
    Ifx_Strict_32Bit ADFLIP: 8;
    Ifx_Strict_32Bit ADTYPE: 2;
    Ifx_Strict_32Bit reserved_10: 21;
    Ifx_Strict_32Bit AE: 1;
} Ifx_CPU_SEGEN_Bits;


typedef struct _Ifx_CPU_SMACON_Bits {
    Ifx_Strict_32Bit PC: 1;
    Ifx_Strict_32Bit reserved_1: 1;
    Ifx_Strict_32Bit PT: 1;
    Ifx_Strict_32Bit reserved_3: 5;
    Ifx_Strict_32Bit DC: 1;
    Ifx_Strict_32Bit reserved_9: 1;
    Ifx_Strict_32Bit DT: 1;
    Ifx_Strict_32Bit reserved_11: 13;
    Ifx_Strict_32Bit IODT: 1;
    Ifx_Strict_32Bit reserved_25: 7;
} Ifx_CPU_SMACON_Bits;


typedef struct _Ifx_CPU_SPROT_ACCENA_Bits {
    Ifx_Strict_32Bit EN: 32;
} Ifx_CPU_SPROT_ACCENA_Bits;


typedef struct _Ifx_CPU_SPROT_ACCENB_Bits {
    Ifx_Strict_32Bit reserved_0: 32;
} Ifx_CPU_SPROT_ACCENB_Bits;


typedef struct _Ifx_CPU_SPROT_RGN_ACCENA_Bits {
    Ifx_Strict_32Bit EN: 32;
} Ifx_CPU_SPROT_RGN_ACCENA_Bits;


typedef struct _Ifx_CPU_SPROT_RGN_ACCENB_Bits {
    Ifx_Strict_32Bit reserved_0: 32;
} Ifx_CPU_SPROT_RGN_ACCENB_Bits;


typedef struct _Ifx_CPU_SPROT_RGN_LA_Bits {
    Ifx_Strict_32Bit reserved_0: 5;
    Ifx_Strict_32Bit ADDR: 27;
} Ifx_CPU_SPROT_RGN_LA_Bits;


typedef struct _Ifx_CPU_SPROT_RGN_UA_Bits {
    Ifx_Strict_32Bit reserved_0: 5;
    Ifx_Strict_32Bit ADDR: 27;
} Ifx_CPU_SPROT_RGN_UA_Bits;


typedef struct _Ifx_CPU_SWEVT_Bits {
    Ifx_Strict_32Bit EVTA: 3;
    Ifx_Strict_32Bit BBM: 1;
    Ifx_Strict_32Bit BOD: 1;
    Ifx_Strict_32Bit SUSP: 1;
    Ifx_Strict_32Bit CNT: 2;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_CPU_SWEVT_Bits;


typedef struct _Ifx_CPU_SYSCON_Bits {
    Ifx_Strict_32Bit FCDSF: 1;
    Ifx_Strict_32Bit PROTEN: 1;
    Ifx_Strict_32Bit TPROTEN: 1;
    Ifx_Strict_32Bit IS: 1;
    Ifx_Strict_32Bit IT: 1;
    Ifx_Strict_32Bit reserved_5: 27;
} Ifx_CPU_SYSCON_Bits;


typedef struct _Ifx_CPU_TASK_ASI_Bits {
    Ifx_Strict_32Bit ASI: 5;
    Ifx_Strict_32Bit reserved_5: 27;
} Ifx_CPU_TASK_ASI_Bits;


typedef struct _Ifx_CPU_TPS_CON_Bits {
    Ifx_Strict_32Bit TEXP0: 1;
    Ifx_Strict_32Bit TEXP1: 1;
    Ifx_Strict_32Bit TEXP2: 1;
    Ifx_Strict_32Bit reserved_3: 13;
    Ifx_Strict_32Bit TTRAP: 1;
    Ifx_Strict_32Bit reserved_17: 15;
} Ifx_CPU_TPS_CON_Bits;


typedef struct _Ifx_CPU_TPS_TIMER_Bits {
    Ifx_Strict_32Bit Timer: 32;
} Ifx_CPU_TPS_TIMER_Bits;


typedef struct _Ifx_CPU_TR_ADR_Bits {
    Ifx_Strict_32Bit ADDR: 32;
} Ifx_CPU_TR_ADR_Bits;


typedef struct _Ifx_CPU_TR_EVT_Bits {
    Ifx_Strict_32Bit EVTA: 3;
    Ifx_Strict_32Bit BBM: 1;
    Ifx_Strict_32Bit BOD: 1;
    Ifx_Strict_32Bit SUSP: 1;
    Ifx_Strict_32Bit CNT: 2;
    Ifx_Strict_32Bit reserved_8: 4;
    Ifx_Strict_32Bit TYP: 1;
    Ifx_Strict_32Bit RNG: 1;
    Ifx_Strict_32Bit reserved_14: 1;
    Ifx_Strict_32Bit ASI_EN: 1;
    Ifx_Strict_32Bit ASI: 5;
    Ifx_Strict_32Bit reserved_21: 6;
    Ifx_Strict_32Bit AST: 1;
    Ifx_Strict_32Bit ALD: 1;
    Ifx_Strict_32Bit reserved_29: 3;
} Ifx_CPU_TR_EVT_Bits;


typedef struct _Ifx_CPU_TRIG_ACC_Bits {
    Ifx_Strict_32Bit T0: 1;
    Ifx_Strict_32Bit T1: 1;
    Ifx_Strict_32Bit T2: 1;
    Ifx_Strict_32Bit T3: 1;
    Ifx_Strict_32Bit T4: 1;
    Ifx_Strict_32Bit T5: 1;
    Ifx_Strict_32Bit T6: 1;
    Ifx_Strict_32Bit T7: 1;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_CPU_TRIG_ACC_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_A_Bits B;
} Ifx_CPU_A;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_BIV_Bits B;
} Ifx_CPU_BIV;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_BTV_Bits B;
} Ifx_CPU_BTV;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CCNT_Bits B;
} Ifx_CPU_CCNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CCTRL_Bits B;
} Ifx_CPU_CCTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_COMPAT_Bits B;
} Ifx_CPU_COMPAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CORE_ID_Bits B;
} Ifx_CPU_CORE_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CPR_L_Bits B;
} Ifx_CPU_CPR_L;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CPR_U_Bits B;
} Ifx_CPU_CPR_U;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CPU_ID_Bits B;
} Ifx_CPU_CPU_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CPXE_Bits B;
} Ifx_CPU_CPXE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CREVT_Bits B;
} Ifx_CPU_CREVT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_CUS_ID_Bits B;
} Ifx_CPU_CUS_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_D_Bits B;
} Ifx_CPU_D;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DATR_Bits B;
} Ifx_CPU_DATR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DBGSR_Bits B;
} Ifx_CPU_DBGSR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DBGTCR_Bits B;
} Ifx_CPU_DBGTCR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DCON0_Bits B;
} Ifx_CPU_DCON0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DCON2_Bits B;
} Ifx_CPU_DCON2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DCX_Bits B;
} Ifx_CPU_DCX;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DEADD_Bits B;
} Ifx_CPU_DEADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DIEAR_Bits B;
} Ifx_CPU_DIEAR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DIETR_Bits B;
} Ifx_CPU_DIETR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DMS_Bits B;
} Ifx_CPU_DMS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DPR_L_Bits B;
} Ifx_CPU_DPR_L;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DPR_U_Bits B;
} Ifx_CPU_DPR_U;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DPRE_Bits B;
} Ifx_CPU_DPRE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DPWE_Bits B;
} Ifx_CPU_DPWE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_DSTR_Bits B;
} Ifx_CPU_DSTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_EXEVT_Bits B;
} Ifx_CPU_EXEVT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FCX_Bits B;
} Ifx_CPU_FCX;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FPU_TRAP_CON_Bits B;
} Ifx_CPU_FPU_TRAP_CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FPU_TRAP_OPC_Bits B;
} Ifx_CPU_FPU_TRAP_OPC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FPU_TRAP_PC_Bits B;
} Ifx_CPU_FPU_TRAP_PC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FPU_TRAP_SRC1_Bits B;
} Ifx_CPU_FPU_TRAP_SRC1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FPU_TRAP_SRC2_Bits B;
} Ifx_CPU_FPU_TRAP_SRC2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_FPU_TRAP_SRC3_Bits B;
} Ifx_CPU_FPU_TRAP_SRC3;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_ICNT_Bits B;
} Ifx_CPU_ICNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_ICR_Bits B;
} Ifx_CPU_ICR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_ISP_Bits B;
} Ifx_CPU_ISP;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_LCX_Bits B;
} Ifx_CPU_LCX;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_M1CNT_Bits B;
} Ifx_CPU_M1CNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_M2CNT_Bits B;
} Ifx_CPU_M2CNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_M3CNT_Bits B;
} Ifx_CPU_M3CNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PC_Bits B;
} Ifx_CPU_PC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PCON0_Bits B;
} Ifx_CPU_PCON0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PCON1_Bits B;
} Ifx_CPU_PCON1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PCON2_Bits B;
} Ifx_CPU_PCON2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PCXI_Bits B;
} Ifx_CPU_PCXI;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PIEAR_Bits B;
} Ifx_CPU_PIEAR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PIETR_Bits B;
} Ifx_CPU_PIETR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PMA0_Bits B;
} Ifx_CPU_PMA0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PMA1_Bits B;
} Ifx_CPU_PMA1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PMA2_Bits B;
} Ifx_CPU_PMA2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PSTR_Bits B;
} Ifx_CPU_PSTR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_PSW_Bits B;
} Ifx_CPU_PSW;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SEGEN_Bits B;
} Ifx_CPU_SEGEN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SMACON_Bits B;
} Ifx_CPU_SMACON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SPROT_ACCENA_Bits B;
} Ifx_CPU_SPROT_ACCENA;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SPROT_ACCENB_Bits B;
} Ifx_CPU_SPROT_ACCENB;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SPROT_RGN_ACCENA_Bits B;
} Ifx_CPU_SPROT_RGN_ACCENA;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SPROT_RGN_ACCENB_Bits B;
} Ifx_CPU_SPROT_RGN_ACCENB;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SPROT_RGN_LA_Bits B;
} Ifx_CPU_SPROT_RGN_LA;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SPROT_RGN_UA_Bits B;
} Ifx_CPU_SPROT_RGN_UA;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SWEVT_Bits B;
} Ifx_CPU_SWEVT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_SYSCON_Bits B;
} Ifx_CPU_SYSCON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_TASK_ASI_Bits B;
} Ifx_CPU_TASK_ASI;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_TPS_CON_Bits B;
} Ifx_CPU_TPS_CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_TPS_TIMER_Bits B;
} Ifx_CPU_TPS_TIMER;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_TR_ADR_Bits B;
} Ifx_CPU_TR_ADR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_TR_EVT_Bits B;
} Ifx_CPU_TR_EVT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_CPU_TRIG_ACC_Bits B;
} Ifx_CPU_TRIG_ACC;
typedef volatile struct _Ifx_CPU_CPR {
    Ifx_CPU_CPR_L L;
    Ifx_CPU_CPR_U U;
} Ifx_CPU_CPR;


typedef volatile struct _Ifx_CPU_DPR {
    Ifx_CPU_DPR_L L;
    Ifx_CPU_DPR_U U;
} Ifx_CPU_DPR;


typedef volatile struct _Ifx_CPU_SPROT_RGN {
    Ifx_CPU_SPROT_RGN_LA LA;
    Ifx_CPU_SPROT_RGN_UA UA;
    Ifx_CPU_SPROT_RGN_ACCENA ACCENA;
    Ifx_CPU_SPROT_RGN_ACCENB ACCENB;
} Ifx_CPU_SPROT_RGN;


typedef volatile struct _Ifx_CPU_TPS {
    Ifx_CPU_TPS_CON CON;
    Ifx_CPU_TPS_TIMER TIMER[3];
} Ifx_CPU_TPS;


typedef volatile struct _Ifx_CPU_TR {
    Ifx_CPU_TR_EVT EVT;
    Ifx_CPU_TR_ADR ADR;
} Ifx_CPU_TR;
typedef volatile struct _Ifx_CPU {
    unsigned char reserved_0[4144];
    Ifx_CPU_SEGEN SEGEN;
    unsigned char reserved_1034[28624];
    Ifx_CPU_TASK_ASI TASK_ASI;
    unsigned char reserved_8008[248];
    Ifx_CPU_PMA0 PMA0;
    Ifx_CPU_PMA1 PMA1;
    Ifx_CPU_PMA2 PMA2;
    unsigned char reserved_810C[3828];
    Ifx_CPU_DCON2 DCON2;
    unsigned char reserved_9004[8];
    Ifx_CPU_SMACON SMACON;
    Ifx_CPU_DSTR DSTR;
    unsigned char reserved_9014[4];
    Ifx_CPU_DATR DATR;
    Ifx_CPU_DEADD DEADD;
    Ifx_CPU_DIEAR DIEAR;
    Ifx_CPU_DIETR DIETR;
    unsigned char reserved_9028[24];
    Ifx_CPU_DCON0 DCON0;
    unsigned char reserved_9044[444];
    Ifx_CPU_PSTR PSTR;
    Ifx_CPU_PCON1 PCON1;
    Ifx_CPU_PCON2 PCON2;
    Ifx_CPU_PCON0 PCON0;
    Ifx_CPU_PIEAR PIEAR;
    Ifx_CPU_PIETR PIETR;
    unsigned char reserved_9218[488];
    Ifx_CPU_COMPAT COMPAT;
    unsigned char reserved_9404[3068];
    Ifx_CPU_FPU_TRAP_CON FPU_TRAP_CON;
    Ifx_CPU_FPU_TRAP_PC FPU_TRAP_PC;
    Ifx_CPU_FPU_TRAP_OPC FPU_TRAP_OPC;
    unsigned char reserved_A00C[4];
    Ifx_CPU_FPU_TRAP_SRC1 FPU_TRAP_SRC1;
    Ifx_CPU_FPU_TRAP_SRC2 FPU_TRAP_SRC2;
    Ifx_CPU_FPU_TRAP_SRC3 FPU_TRAP_SRC3;
    unsigned char reserved_A01C[8164];
    Ifx_CPU_DPR DPR[16];
    unsigned char reserved_C080[3968];
    Ifx_CPU_CPR CPR[8];
    unsigned char reserved_D040[4032];
    Ifx_CPU_CPXE CPXE[4];
    Ifx_CPU_DPRE DPRE[4];
    Ifx_CPU_DPWE DPWE[4];
    unsigned char reserved_E030[976];
    Ifx_CPU_TPS TPS;
    unsigned char reserved_E410[3056];
    Ifx_CPU_TR TR[8];
    unsigned char reserved_F040[3008];
    Ifx_CPU_CCTRL CCTRL;
    Ifx_CPU_CCNT CCNT;
    Ifx_CPU_ICNT ICNT;
    Ifx_CPU_M1CNT M1CNT;
    Ifx_CPU_M2CNT M2CNT;
    Ifx_CPU_M3CNT M3CNT;
    unsigned char reserved_FC18[232];
    Ifx_CPU_DBGSR DBGSR;
    unsigned char reserved_FD04[4];
    Ifx_CPU_EXEVT EXEVT;
    Ifx_CPU_CREVT CREVT;
    Ifx_CPU_SWEVT SWEVT;
    unsigned char reserved_FD14[28];
    Ifx_CPU_TRIG_ACC TRIG_ACC;
    unsigned char reserved_FD34[12];
    Ifx_CPU_DMS DMS;
    Ifx_CPU_DCX DCX;
    Ifx_CPU_DBGTCR DBGTCR;
    unsigned char reserved_FD4C[180];
    Ifx_CPU_PCXI PCXI;
    Ifx_CPU_PSW PSW;
    Ifx_CPU_PC PC;
    unsigned char reserved_FE0C[8];
    Ifx_CPU_SYSCON SYSCON;
    Ifx_CPU_CPU_ID CPU_ID;
    Ifx_CPU_CORE_ID CORE_ID;
    Ifx_CPU_BIV BIV;
    Ifx_CPU_BTV BTV;
    Ifx_CPU_ISP ISP;
    Ifx_CPU_ICR ICR;
    unsigned char reserved_FE30[8];
    Ifx_CPU_FCX FCX;
    Ifx_CPU_LCX LCX;
    unsigned char reserved_FE40[16];
    Ifx_CPU_CUS_ID CUS_ID;
    unsigned char reserved_FE54[172];
    Ifx_CPU_D D[16];
    unsigned char reserved_FF40[64];
    Ifx_CPU_A A[16];
    unsigned char reserved_FFC0[64];
} Ifx_CPU;


typedef volatile struct _Ifx_CPU_SPROT {
    unsigned char reserved_0[57344];
    Ifx_CPU_SPROT_RGN RGN[8];
    unsigned char reserved_E080[128];
    Ifx_CPU_SPROT_ACCENA ACCENA;
    Ifx_CPU_SPROT_ACCENB ACCENB;
    unsigned char reserved_E108[7928];
} Ifx_CPU_SPROT;





#endif
