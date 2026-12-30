#ifndef IFXGTM_REGDEF_H
#define IFXGTM_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_GTM_ACCEN0_Bits {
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
} Ifx_GTM_ACCEN0_Bits;


typedef struct _Ifx_GTM_ACCEN1_Bits {
    Ifx_Strict_32Bit reserved_0: 32;
} Ifx_GTM_ACCEN1_Bits;


typedef struct _Ifx_GTM_ADCTRIG0OUT0_Bits {
    Ifx_Strict_32Bit SEL0: 4;
    Ifx_Strict_32Bit SEL1: 4;
    Ifx_Strict_32Bit SEL2: 4;
    Ifx_Strict_32Bit SEL3: 4;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_ADCTRIG0OUT0_Bits;


typedef struct _Ifx_GTM_ADCTRIG1OUT0_Bits {
    Ifx_Strict_32Bit SEL0: 4;
    Ifx_Strict_32Bit SEL1: 4;
    Ifx_Strict_32Bit SEL2: 4;
    Ifx_Strict_32Bit SEL3: 4;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_ADCTRIG1OUT0_Bits;


typedef struct _Ifx_GTM_AEI_ADDR_XPT_Bits {
    Ifx_Strict_32Bit TO_ADDR: 20;
    Ifx_Strict_32Bit TO_W1R0: 1;
    Ifx_Strict_32Bit reserved_21: 11;
} Ifx_GTM_AEI_ADDR_XPT_Bits;


typedef struct _Ifx_GTM_BRIDGE_MODE_Bits {
    Ifx_Strict_32Bit BRG_MODE: 1;
    Ifx_Strict_32Bit MSK_WR_RSP: 1;
    Ifx_Strict_32Bit reserved_2: 6;
    Ifx_Strict_32Bit MODE_UP_PGR: 1;
    Ifx_Strict_32Bit BUFF_OVL: 1;
    Ifx_Strict_32Bit reserved_10: 2;
    Ifx_Strict_32Bit SYNC_INPUT_REG: 1;
    Ifx_Strict_32Bit reserved_13: 3;
    Ifx_Strict_32Bit BRG_RST: 1;
    Ifx_Strict_32Bit reserved_17: 7;
    Ifx_Strict_32Bit BUFF_DPT: 8;
} Ifx_GTM_BRIDGE_MODE_Bits;


typedef struct _Ifx_GTM_BRIDGE_PTR1_Bits {
    Ifx_Strict_32Bit NEW_TRAN_PTR: 5;
    Ifx_Strict_32Bit FIRST_RSP_PTR: 5;
    Ifx_Strict_32Bit TRAN_IN_PGR: 5;
    Ifx_Strict_32Bit ABT_TRAN_PGR: 5;
    Ifx_Strict_32Bit FBC: 6;
    Ifx_Strict_32Bit RSP_TRAN_RDY: 6;
} Ifx_GTM_BRIDGE_PTR1_Bits;


typedef struct _Ifx_GTM_BRIDGE_PTR2_Bits {
    Ifx_Strict_32Bit TRAN_IN_PGR2: 5;
    Ifx_Strict_32Bit reserved_5: 27;
} Ifx_GTM_BRIDGE_PTR2_Bits;


typedef struct _Ifx_GTM_CLC_Bits {
    Ifx_Strict_32Bit DISR: 1;
    Ifx_Strict_32Bit DISS: 1;
    Ifx_Strict_32Bit reserved_2: 1;
    Ifx_Strict_32Bit EDIS: 1;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_CLC_Bits;


typedef struct _Ifx_GTM_CMU_CLK0_5_CTRL_Bits {
    Ifx_Strict_32Bit CLK_CNT: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_CMU_CLK0_5_CTRL_Bits;


typedef struct _Ifx_GTM_CMU_CLK_6_CTRL_Bits {
    Ifx_Strict_32Bit CLK_CNT: 24;
    Ifx_Strict_32Bit CLK6_SEL: 1;
    Ifx_Strict_32Bit reserved_25: 7;
} Ifx_GTM_CMU_CLK_6_CTRL_Bits;


typedef struct _Ifx_GTM_CMU_CLK_7_CTRL_Bits {
    Ifx_Strict_32Bit CLK_CNT: 24;
    Ifx_Strict_32Bit CLK7_SEL: 1;
    Ifx_Strict_32Bit reserved_25: 7;
} Ifx_GTM_CMU_CLK_7_CTRL_Bits;


typedef struct _Ifx_GTM_CMU_CLK_EN_Bits {
    Ifx_Strict_32Bit EN_CLK0: 2;
    Ifx_Strict_32Bit EN_CLK1: 2;
    Ifx_Strict_32Bit EN_CLK2: 2;
    Ifx_Strict_32Bit EN_CLK3: 2;
    Ifx_Strict_32Bit EN_CLK4: 2;
    Ifx_Strict_32Bit EN_CLK5: 2;
    Ifx_Strict_32Bit EN_CLK6: 2;
    Ifx_Strict_32Bit EN_CLK7: 2;
    Ifx_Strict_32Bit EN_ECLK0: 2;
    Ifx_Strict_32Bit EN_ECLK1: 2;
    Ifx_Strict_32Bit EN_ECLK2: 2;
    Ifx_Strict_32Bit EN_FXCLK: 2;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_CMU_CLK_EN_Bits;


typedef struct _Ifx_GTM_CMU_ECLK_DEN_Bits {
    Ifx_Strict_32Bit ECLK_DEN: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_CMU_ECLK_DEN_Bits;


typedef struct _Ifx_GTM_CMU_ECLK_NUM_Bits {
    Ifx_Strict_32Bit ECLK_NUM: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_CMU_ECLK_NUM_Bits;


typedef struct _Ifx_GTM_CMU_FXCLK_CTRL_Bits {
    Ifx_Strict_32Bit FXCLK_SEL: 4;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_CMU_FXCLK_CTRL_Bits;


typedef struct _Ifx_GTM_CMU_GCLK_DEN_Bits {
    Ifx_Strict_32Bit GCLK_DEN: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_CMU_GCLK_DEN_Bits;


typedef struct _Ifx_GTM_CMU_GCLK_NUM_Bits {
    Ifx_Strict_32Bit GCLK_NUM: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_CMU_GCLK_NUM_Bits;


typedef struct _Ifx_GTM_CTRL_Bits {
    Ifx_Strict_32Bit RF_PROT: 1;
    Ifx_Strict_32Bit TO_MODE: 1;
    Ifx_Strict_32Bit reserved_2: 2;
    Ifx_Strict_32Bit TO_VAL: 5;
    Ifx_Strict_32Bit reserved_9: 23;
} Ifx_GTM_CTRL_Bits;


typedef struct _Ifx_GTM_DTM_CH_CTRL1_Bits {
    Ifx_Strict_32Bit O1SEL_0: 1;
    Ifx_Strict_32Bit reserved_1: 2;
    Ifx_Strict_32Bit SWAP_0: 1;
    Ifx_Strict_32Bit O1F_0: 2;
    Ifx_Strict_32Bit reserved_6: 2;
    Ifx_Strict_32Bit O1SEL_1: 1;
    Ifx_Strict_32Bit I1SEL_1: 1;
    Ifx_Strict_32Bit SH_EN_1: 1;
    Ifx_Strict_32Bit SWAP_1: 1;
    Ifx_Strict_32Bit O1F_1: 2;
    Ifx_Strict_32Bit reserved_14: 2;
    Ifx_Strict_32Bit O1SEL_2: 1;
    Ifx_Strict_32Bit I1SEL_2: 1;
    Ifx_Strict_32Bit SH_EN_2: 1;
    Ifx_Strict_32Bit SWAP_2: 1;
    Ifx_Strict_32Bit O1F_2: 2;
    Ifx_Strict_32Bit reserved_22: 2;
    Ifx_Strict_32Bit O1SEL_3: 1;
    Ifx_Strict_32Bit I1SEL_3: 1;
    Ifx_Strict_32Bit SH_EN_3: 1;
    Ifx_Strict_32Bit SWAP_3: 1;
    Ifx_Strict_32Bit O1F_3: 2;
    Ifx_Strict_32Bit reserved_30: 2;
} Ifx_GTM_DTM_CH_CTRL1_Bits;


typedef struct _Ifx_GTM_DTM_CH_CTRL2_Bits {
    Ifx_Strict_32Bit POL0_0: 1;
    Ifx_Strict_32Bit OC0_0: 1;
    Ifx_Strict_32Bit SL0_0: 1;
    Ifx_Strict_32Bit DT0_0: 1;
    Ifx_Strict_32Bit POL1_0: 1;
    Ifx_Strict_32Bit OC1_0: 1;
    Ifx_Strict_32Bit SL1_0: 1;
    Ifx_Strict_32Bit DT1_0: 1;
    Ifx_Strict_32Bit POL0_1: 1;
    Ifx_Strict_32Bit OC0_1: 1;
    Ifx_Strict_32Bit SL0_1: 1;
    Ifx_Strict_32Bit DT0_1: 1;
    Ifx_Strict_32Bit POL1_1: 1;
    Ifx_Strict_32Bit OC1_1: 1;
    Ifx_Strict_32Bit SL1_1: 1;
    Ifx_Strict_32Bit DT1_1: 1;
    Ifx_Strict_32Bit POL0_2: 1;
    Ifx_Strict_32Bit OC0_2: 1;
    Ifx_Strict_32Bit SL0_2: 1;
    Ifx_Strict_32Bit DT0_2: 1;
    Ifx_Strict_32Bit POL1_2: 1;
    Ifx_Strict_32Bit OC1_2: 1;
    Ifx_Strict_32Bit SL1_2: 1;
    Ifx_Strict_32Bit DT1_2: 1;
    Ifx_Strict_32Bit POL0_3: 1;
    Ifx_Strict_32Bit OC0_3: 1;
    Ifx_Strict_32Bit SL0_3: 1;
    Ifx_Strict_32Bit DT0_3: 1;
    Ifx_Strict_32Bit POL1_3: 1;
    Ifx_Strict_32Bit OC1_3: 1;
    Ifx_Strict_32Bit SL1_3: 1;
    Ifx_Strict_32Bit DT1_3: 1;
} Ifx_GTM_DTM_CH_CTRL2_Bits;


typedef struct _Ifx_GTM_DTM_CH_CTRL2_SR_Bits {
    Ifx_Strict_32Bit POL0_0_SR: 1;
    Ifx_Strict_32Bit OC0_0_SR: 1;
    Ifx_Strict_32Bit SL0_0_SR: 1;
    Ifx_Strict_32Bit DT0_0_SR: 1;
    Ifx_Strict_32Bit POL1_0_SR: 1;
    Ifx_Strict_32Bit OC1_0_SR: 1;
    Ifx_Strict_32Bit SL1_0_SR: 1;
    Ifx_Strict_32Bit DT1_0_SR: 1;
    Ifx_Strict_32Bit POL0_1_SR: 1;
    Ifx_Strict_32Bit OC0_1_SR: 1;
    Ifx_Strict_32Bit SL0_1_SR: 1;
    Ifx_Strict_32Bit DT0_1_SR: 1;
    Ifx_Strict_32Bit POL1_1_SR: 1;
    Ifx_Strict_32Bit OC1_1_SR: 1;
    Ifx_Strict_32Bit SL1_1_SR: 1;
    Ifx_Strict_32Bit DT1_1_SR: 1;
    Ifx_Strict_32Bit POL0_2_SR: 1;
    Ifx_Strict_32Bit OC0_2_SR: 1;
    Ifx_Strict_32Bit SL0_2_SR: 1;
    Ifx_Strict_32Bit DT0_2_SR: 1;
    Ifx_Strict_32Bit POL1_2_SR: 1;
    Ifx_Strict_32Bit OC1_2_SR: 1;
    Ifx_Strict_32Bit SL1_2_SR: 1;
    Ifx_Strict_32Bit DT1_2_SR: 1;
    Ifx_Strict_32Bit POL0_3_SR: 1;
    Ifx_Strict_32Bit OC0_3_SR: 1;
    Ifx_Strict_32Bit SL0_3_SR: 1;
    Ifx_Strict_32Bit DT0_3_SR: 1;
    Ifx_Strict_32Bit POL1_3_SR: 1;
    Ifx_Strict_32Bit OC1_3_SR: 1;
    Ifx_Strict_32Bit SL1_3_SR: 1;
    Ifx_Strict_32Bit DT1_3_SR: 1;
} Ifx_GTM_DTM_CH_CTRL2_SR_Bits;


typedef struct _Ifx_GTM_DTM_CTRL_Bits {
    Ifx_Strict_32Bit CLK_SEL: 2;
    Ifx_Strict_32Bit reserved_2: 2;
    Ifx_Strict_32Bit UPD_MODE: 3;
    Ifx_Strict_32Bit reserved_7: 25;
} Ifx_GTM_DTM_CTRL_Bits;


typedef struct _Ifx_GTM_DTM_DTV_CH_Bits {
    Ifx_Strict_32Bit RELRISE: 10;
    Ifx_Strict_32Bit reserved_10: 6;
    Ifx_Strict_32Bit RELFALL: 10;
    Ifx_Strict_32Bit reserved_26: 6;
} Ifx_GTM_DTM_DTV_CH_Bits;


typedef struct _Ifx_GTM_DTM_PS_CTRL_Bits {
    Ifx_Strict_32Bit RELBLK: 10;
    Ifx_Strict_32Bit reserved_10: 6;
    Ifx_Strict_32Bit PSU_IN_SEL: 1;
    Ifx_Strict_32Bit IN_POL: 1;
    Ifx_Strict_32Bit reserved_18: 2;
    Ifx_Strict_32Bit SHIFT_SEL: 2;
    Ifx_Strict_32Bit reserved_22: 10;
} Ifx_GTM_DTM_PS_CTRL_Bits;


typedef struct _Ifx_GTM_EIRQ_EN_Bits {
    Ifx_Strict_32Bit AEI_TO_XPT_EIRQ_EN: 1;
    Ifx_Strict_32Bit AEI_USP_ADDR_EIRQ_EN: 1;
    Ifx_Strict_32Bit AEI_IM_ADDR_EIRQ_EN: 1;
    Ifx_Strict_32Bit AEI_USP_BE_EIRQ_EN: 1;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_EIRQ_EN_Bits;


typedef struct _Ifx_GTM_HW_CONF_Bits {
    Ifx_Strict_32Bit GRSTEN: 1;
    Ifx_Strict_32Bit BRIDGE_MODE_RST: 1;
    Ifx_Strict_32Bit AEI_IN: 1;
    Ifx_Strict_32Bit reserved_3: 5;
    Ifx_Strict_32Bit TOM_OUT_RST: 1;
    Ifx_Strict_32Bit TOM_TRIG_CHAIN: 3;
    Ifx_Strict_32Bit reserved_12: 4;
    Ifx_Strict_32Bit IRQ_MODE_LEVEL: 1;
    Ifx_Strict_32Bit IRQ_MODE_PULSE: 1;
    Ifx_Strict_32Bit IRQ_MODE_PULSE_NOTIFY: 1;
    Ifx_Strict_32Bit IRQ_MODE_SINGLE_PULSE: 1;
    Ifx_Strict_32Bit reserved_20: 12;
} Ifx_GTM_HW_CONF_Bits;


typedef struct _Ifx_GTM_ICM_IRQG_0_Bits {
    Ifx_Strict_32Bit reserved_0: 4;
    Ifx_Strict_32Bit AEI_IRQ: 1;
    Ifx_Strict_32Bit reserved_5: 27;
} Ifx_GTM_ICM_IRQG_0_Bits;


typedef struct _Ifx_GTM_ICM_IRQG_2_Bits {
    Ifx_Strict_32Bit TIM0_CH0_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH1_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH2_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH3_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH4_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH5_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH6_IRQ: 1;
    Ifx_Strict_32Bit TIM0_CH7_IRQ: 1;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_GTM_ICM_IRQG_2_Bits;


typedef struct _Ifx_GTM_ICM_IRQG_6_Bits {
    Ifx_Strict_32Bit TOM0_CH0_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH1_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH2_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH3_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH4_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH5_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH6_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH7_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH8_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH9_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH10_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH11_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH12_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH13_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH14_IRQ: 1;
    Ifx_Strict_32Bit TOM0_CH15_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH0_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH1_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH2_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH3_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH4_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH5_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH6_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH7_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH8_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH9_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH10_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH11_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH12_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH13_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH14_IRQ: 1;
    Ifx_Strict_32Bit TOM1_CH15_IRQ: 1;
} Ifx_GTM_ICM_IRQG_6_Bits;


typedef struct _Ifx_GTM_ICM_IRQG_CEI1_Bits {
    Ifx_Strict_32Bit TIM0_CH0_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH1_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH2_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH3_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH4_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH5_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH6_EIRQ: 1;
    Ifx_Strict_32Bit TIM0_CH7_EIRQ: 1;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_GTM_ICM_IRQG_CEI1_Bits;


typedef struct _Ifx_GTM_ICM_IRQG_MEI_Bits {
    Ifx_Strict_32Bit GTM_EIRQ: 1;
    Ifx_Strict_32Bit reserved_1: 3;
    Ifx_Strict_32Bit TIM0_EIRQ: 1;
    Ifx_Strict_32Bit reserved_5: 27;
} Ifx_GTM_ICM_IRQG_MEI_Bits;


typedef struct _Ifx_GTM_INOUTSEL_CAN_OUTSEL_Bits {
    Ifx_Strict_32Bit SEL0: 4;
    Ifx_Strict_32Bit SEL1: 4;
    Ifx_Strict_32Bit SEL2: 4;
    Ifx_Strict_32Bit SEL3: 4;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_INOUTSEL_CAN_OUTSEL_Bits;


typedef struct _Ifx_GTM_INOUTSEL_T_OUTSEL_Bits {
    Ifx_Strict_32Bit SEL0: 2;
    Ifx_Strict_32Bit SEL1: 2;
    Ifx_Strict_32Bit SEL2: 2;
    Ifx_Strict_32Bit SEL3: 2;
    Ifx_Strict_32Bit SEL4: 2;
    Ifx_Strict_32Bit SEL5: 2;
    Ifx_Strict_32Bit SEL6: 2;
    Ifx_Strict_32Bit SEL7: 2;
    Ifx_Strict_32Bit SEL8: 2;
    Ifx_Strict_32Bit SEL9: 2;
    Ifx_Strict_32Bit SEL10: 2;
    Ifx_Strict_32Bit SEL11: 2;
    Ifx_Strict_32Bit SEL12: 2;
    Ifx_Strict_32Bit SEL13: 2;
    Ifx_Strict_32Bit SEL14: 2;
    Ifx_Strict_32Bit SEL15: 2;
} Ifx_GTM_INOUTSEL_T_OUTSEL_Bits;


typedef struct _Ifx_GTM_INOUTSEL_TIM_INSEL_Bits {
    Ifx_Strict_32Bit CH0SEL: 4;
    Ifx_Strict_32Bit CH1SEL: 4;
    Ifx_Strict_32Bit CH2SEL: 4;
    Ifx_Strict_32Bit CH3SEL: 4;
    Ifx_Strict_32Bit CH4SEL: 4;
    Ifx_Strict_32Bit CH5SEL: 4;
    Ifx_Strict_32Bit CH6SEL: 4;
    Ifx_Strict_32Bit CH7SEL: 4;
} Ifx_GTM_INOUTSEL_TIM_INSEL_Bits;


typedef struct _Ifx_GTM_IRQ_EN_Bits {
    Ifx_Strict_32Bit AEI_TO_XPT_IRQ_EN: 1;
    Ifx_Strict_32Bit AEI_USP_ADDR_IRQ_EN: 1;
    Ifx_Strict_32Bit AEI_IM_ADDR_IRQ_EN: 1;
    Ifx_Strict_32Bit AEI_USP_BE_IRQ_EN: 1;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_IRQ_EN_Bits;


typedef struct _Ifx_GTM_IRQ_FORCINT_Bits {
    Ifx_Strict_32Bit TRG_AEI_TO_XPT: 1;
    Ifx_Strict_32Bit TRG_AEI_USP_ADDR: 1;
    Ifx_Strict_32Bit TRG_AEI_IM_ADDR: 1;
    Ifx_Strict_32Bit TRG_AEI_USP_BE: 1;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_IRQ_FORCINT_Bits;


typedef struct _Ifx_GTM_IRQ_MODE_Bits {
    Ifx_Strict_32Bit IRQ_MODE: 2;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_IRQ_MODE_Bits;


typedef struct _Ifx_GTM_IRQ_NOTIFY_Bits {
    Ifx_Strict_32Bit AEI_TO_XPT: 1;
    Ifx_Strict_32Bit AEI_USP_ADDR: 1;
    Ifx_Strict_32Bit AEI_IM_ADDR: 1;
    Ifx_Strict_32Bit AEI_USP_BE: 1;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_IRQ_NOTIFY_Bits;


typedef struct _Ifx_GTM_KRST0_Bits {
    Ifx_Strict_32Bit RST: 1;
    Ifx_Strict_32Bit RSTSTAT: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_KRST0_Bits;


typedef struct _Ifx_GTM_KRST1_Bits {
    Ifx_Strict_32Bit RST: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_GTM_KRST1_Bits;


typedef struct _Ifx_GTM_KRSTCLR_Bits {
    Ifx_Strict_32Bit CLR: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_GTM_KRSTCLR_Bits;


typedef struct _Ifx_GTM_OCS_Bits {
    Ifx_Strict_32Bit reserved_0: 24;
    Ifx_Strict_32Bit SUS: 4;
    Ifx_Strict_32Bit SUS_P: 1;
    Ifx_Strict_32Bit SUSSTA: 1;
    Ifx_Strict_32Bit reserved_30: 2;
} Ifx_GTM_OCS_Bits;


typedef struct _Ifx_GTM_ODA_Bits {
    Ifx_Strict_32Bit DDREN: 1;
    Ifx_Strict_32Bit DREN: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_ODA_Bits;


typedef struct _Ifx_GTM_OTBU0T_Bits {
    Ifx_Strict_32Bit CV: 27;
    Ifx_Strict_32Bit reserved_27: 1;
    Ifx_Strict_32Bit CM: 2;
    Ifx_Strict_32Bit reserved_30: 2;
} Ifx_GTM_OTBU0T_Bits;


typedef struct _Ifx_GTM_OTBU1T_Bits {
    Ifx_Strict_32Bit CV: 24;
    Ifx_Strict_32Bit reserved_24: 4;
    Ifx_Strict_32Bit EN: 1;
    Ifx_Strict_32Bit reserved_29: 3;
} Ifx_GTM_OTBU1T_Bits;


typedef struct _Ifx_GTM_OTBU2T_Bits {
    Ifx_Strict_32Bit CV: 24;
    Ifx_Strict_32Bit reserved_24: 4;
    Ifx_Strict_32Bit EN: 1;
    Ifx_Strict_32Bit reserved_29: 3;
} Ifx_GTM_OTBU2T_Bits;


typedef struct _Ifx_GTM_OTSC0_Bits {
    Ifx_Strict_32Bit B0LMT: 3;
    Ifx_Strict_32Bit reserved_3: 1;
    Ifx_Strict_32Bit B0LMI: 4;
    Ifx_Strict_32Bit B0HMT: 3;
    Ifx_Strict_32Bit reserved_11: 1;
    Ifx_Strict_32Bit B0HMI: 4;
    Ifx_Strict_32Bit B1LMT: 3;
    Ifx_Strict_32Bit reserved_19: 1;
    Ifx_Strict_32Bit B1LMI: 4;
    Ifx_Strict_32Bit B1HMT: 3;
    Ifx_Strict_32Bit reserved_27: 1;
    Ifx_Strict_32Bit B1HMI: 4;
} Ifx_GTM_OTSC0_Bits;


typedef struct _Ifx_GTM_OTSS_Bits {
    Ifx_Strict_32Bit OTGB0: 4;
    Ifx_Strict_32Bit reserved_4: 4;
    Ifx_Strict_32Bit OTGB1: 4;
    Ifx_Strict_32Bit reserved_12: 4;
    Ifx_Strict_32Bit OTGB2: 4;
    Ifx_Strict_32Bit reserved_20: 12;
} Ifx_GTM_OTSS_Bits;


typedef struct _Ifx_GTM_REV_Bits {
    Ifx_Strict_32Bit STEP: 8;
    Ifx_Strict_32Bit NO: 4;
    Ifx_Strict_32Bit MINOR: 4;
    Ifx_Strict_32Bit MAJOR: 4;
    Ifx_Strict_32Bit DEV_CODE0: 4;
    Ifx_Strict_32Bit DEV_CODE1: 4;
    Ifx_Strict_32Bit DEV_CODE2: 4;
} Ifx_GTM_REV_Bits;


typedef struct _Ifx_GTM_RST_Bits {
    Ifx_Strict_32Bit RST: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_GTM_RST_Bits;


typedef struct _Ifx_GTM_TBU_CH0_BASE_Bits {
    Ifx_Strict_32Bit BASE: 27;
    Ifx_Strict_32Bit reserved_27: 5;
} Ifx_GTM_TBU_CH0_BASE_Bits;


typedef struct _Ifx_GTM_TBU_CH0_CTRL_Bits {
    Ifx_Strict_32Bit LOW_RES: 1;
    Ifx_Strict_32Bit CH_CLK_SRC: 3;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_TBU_CH0_CTRL_Bits;


typedef struct _Ifx_GTM_TBU_CH1_BASE_Bits {
    Ifx_Strict_32Bit BASE: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_TBU_CH1_BASE_Bits;


typedef struct _Ifx_GTM_TBU_CH1_CTRL_Bits {
    Ifx_Strict_32Bit CH_MODE: 1;
    Ifx_Strict_32Bit CH_CLK_SRC: 3;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_TBU_CH1_CTRL_Bits;


typedef struct _Ifx_GTM_TBU_CH2_BASE_Bits {
    Ifx_Strict_32Bit BASE: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_TBU_CH2_BASE_Bits;


typedef struct _Ifx_GTM_TBU_CH2_CTRL_Bits {
    Ifx_Strict_32Bit CH_MODE: 1;
    Ifx_Strict_32Bit CH_CLK_SRC: 3;
    Ifx_Strict_32Bit reserved_4: 28;
} Ifx_GTM_TBU_CH2_CTRL_Bits;


typedef struct _Ifx_GTM_TBU_CHEN_Bits {
    Ifx_Strict_32Bit ENDIS_CH0: 2;
    Ifx_Strict_32Bit ENDIS_CH1: 2;
    Ifx_Strict_32Bit ENDIS_CH2: 2;
    Ifx_Strict_32Bit reserved_6: 26;
} Ifx_GTM_TBU_CHEN_Bits;


typedef struct _Ifx_GTM_TIM_AUX_IN_SRC_Bits {
    Ifx_Strict_32Bit SRC_CH0: 1;
    Ifx_Strict_32Bit SRC_CH1: 1;
    Ifx_Strict_32Bit SRC_CH2: 1;
    Ifx_Strict_32Bit SRC_CH3: 1;
    Ifx_Strict_32Bit SRC_CH4: 1;
    Ifx_Strict_32Bit SRC_CH5: 1;
    Ifx_Strict_32Bit SRC_CH6: 1;
    Ifx_Strict_32Bit SRC_CH7: 1;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_GTM_TIM_AUX_IN_SRC_Bits;


typedef struct _Ifx_GTM_TIM_CH_CNT_Bits {
    Ifx_Strict_32Bit CNT: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_TIM_CH_CNT_Bits;


typedef struct _Ifx_GTM_TIM_CH_CNTS_Bits {
    Ifx_Strict_32Bit CNTS: 24;
    Ifx_Strict_32Bit ECNT: 8;
} Ifx_GTM_TIM_CH_CNTS_Bits;


typedef struct _Ifx_GTM_TIM_CH_CTRL_Bits {
    Ifx_Strict_32Bit TIM_EN: 1;
    Ifx_Strict_32Bit TIM_MODE: 3;
    Ifx_Strict_32Bit OSM: 1;
    Ifx_Strict_32Bit reserved_5: 1;
    Ifx_Strict_32Bit CICTRL: 1;
    Ifx_Strict_32Bit TBU0x_SEL: 1;
    Ifx_Strict_32Bit GPR0_SEL: 2;
    Ifx_Strict_32Bit GPR1_SEL: 2;
    Ifx_Strict_32Bit CNTS_SEL: 1;
    Ifx_Strict_32Bit DSL: 1;
    Ifx_Strict_32Bit ISL: 1;
    Ifx_Strict_32Bit ECNT_RESET: 1;
    Ifx_Strict_32Bit FLT_EN: 1;
    Ifx_Strict_32Bit FLT_CNT_FRQ: 2;
    Ifx_Strict_32Bit EXT_CAP_EN: 1;
    Ifx_Strict_32Bit FLT_MODE_RE: 1;
    Ifx_Strict_32Bit FLT_CTR_RE: 1;
    Ifx_Strict_32Bit FLT_MODE_FE: 1;
    Ifx_Strict_32Bit FLT_CTR_FE: 1;
    Ifx_Strict_32Bit CLK_SEL: 3;
    Ifx_Strict_32Bit FR_ECNT_OFL: 1;
    Ifx_Strict_32Bit EGPR0_SEL: 1;
    Ifx_Strict_32Bit EGPR1_SEL: 1;
    Ifx_Strict_32Bit TOCTRL: 2;
} Ifx_GTM_TIM_CH_CTRL_Bits;


typedef struct _Ifx_GTM_TIM_CH_ECNT_Bits {
    Ifx_Strict_32Bit ECNT: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TIM_CH_ECNT_Bits;


typedef struct _Ifx_GTM_TIM_CH_ECTRL_Bits {
    Ifx_Strict_32Bit EXT_CAP_SRC: 3;
    Ifx_Strict_32Bit reserved_3: 29;
} Ifx_GTM_TIM_CH_ECTRL_Bits;


typedef struct _Ifx_GTM_TIM_CH_EIRQ_EN_Bits {
    Ifx_Strict_32Bit NEWVAL_EIRQ_EN: 1;
    Ifx_Strict_32Bit ECNTOFL_EIRQ_EN: 1;
    Ifx_Strict_32Bit CNTOFL_EIRQ_EN: 1;
    Ifx_Strict_32Bit GPRzOFL_EIRQ_EN: 1;
    Ifx_Strict_32Bit TODET_EIRQ_EN: 1;
    Ifx_Strict_32Bit GLITCHDET_EIRQ_EN: 1;
    Ifx_Strict_32Bit reserved_6: 26;
} Ifx_GTM_TIM_CH_EIRQ_EN_Bits;


typedef struct _Ifx_GTM_TIM_CH_FLT_FE_Bits {
    Ifx_Strict_32Bit FLT_FE: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_TIM_CH_FLT_FE_Bits;


typedef struct _Ifx_GTM_TIM_CH_FLT_RE_Bits {
    Ifx_Strict_32Bit FLT_RE: 24;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_TIM_CH_FLT_RE_Bits;


typedef struct _Ifx_GTM_TIM_CH_GPR0_Bits {
    Ifx_Strict_32Bit GPR0: 24;
    Ifx_Strict_32Bit ECNT: 8;
} Ifx_GTM_TIM_CH_GPR0_Bits;


typedef struct _Ifx_GTM_TIM_CH_GPR1_Bits {
    Ifx_Strict_32Bit GPR1: 24;
    Ifx_Strict_32Bit ECNT: 8;
} Ifx_GTM_TIM_CH_GPR1_Bits;


typedef struct _Ifx_GTM_TIM_CH_IRQ_EN_Bits {
    Ifx_Strict_32Bit NEWVAL_IRQ_EN: 1;
    Ifx_Strict_32Bit ECNTOFL_IRQ_EN: 1;
    Ifx_Strict_32Bit CNTOFL_IRQ_EN: 1;
    Ifx_Strict_32Bit GPRzOFL_IRQ_EN: 1;
    Ifx_Strict_32Bit TODET_IRQ_EN: 1;
    Ifx_Strict_32Bit GLITCHDET_IRQ_EN: 1;
    Ifx_Strict_32Bit reserved_6: 26;
} Ifx_GTM_TIM_CH_IRQ_EN_Bits;


typedef struct _Ifx_GTM_TIM_CH_IRQ_FORCINT_Bits {
    Ifx_Strict_32Bit TRG_NEWVAL: 1;
    Ifx_Strict_32Bit TRG_ECNTOFL: 1;
    Ifx_Strict_32Bit TRG_CNTOFL: 1;
    Ifx_Strict_32Bit TRG_GPRzOFL: 1;
    Ifx_Strict_32Bit TRG_TODET: 1;
    Ifx_Strict_32Bit TRG_GLITCHDET: 1;
    Ifx_Strict_32Bit reserved_6: 26;
} Ifx_GTM_TIM_CH_IRQ_FORCINT_Bits;


typedef struct _Ifx_GTM_TIM_CH_IRQ_MODE_Bits {
    Ifx_Strict_32Bit IRQ_MODE: 2;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_TIM_CH_IRQ_MODE_Bits;


typedef struct _Ifx_GTM_TIM_CH_IRQ_NOTIFY_Bits {
    Ifx_Strict_32Bit NEWVAL: 1;
    Ifx_Strict_32Bit ECNTOFL: 1;
    Ifx_Strict_32Bit CNTOFL: 1;
    Ifx_Strict_32Bit GPRzOFL: 1;
    Ifx_Strict_32Bit TODET: 1;
    Ifx_Strict_32Bit GLITCHDET: 1;
    Ifx_Strict_32Bit reserved_6: 26;
} Ifx_GTM_TIM_CH_IRQ_NOTIFY_Bits;


typedef struct _Ifx_GTM_TIM_CH_TDUC_Bits {
    Ifx_Strict_32Bit TO_CNT: 8;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_GTM_TIM_CH_TDUC_Bits;


typedef struct _Ifx_GTM_TIM_CH_TDUV_Bits {
    Ifx_Strict_32Bit TOV: 8;
    Ifx_Strict_32Bit reserved_8: 20;
    Ifx_Strict_32Bit TCS: 3;
    Ifx_Strict_32Bit reserved_31: 1;
} Ifx_GTM_TIM_CH_TDUV_Bits;


typedef struct _Ifx_GTM_TIM_IN_SRC_Bits {
    Ifx_Strict_32Bit VAL_0: 2;
    Ifx_Strict_32Bit MODE_0: 2;
    Ifx_Strict_32Bit VAL_1: 2;
    Ifx_Strict_32Bit MODE_1: 2;
    Ifx_Strict_32Bit VAL_2: 2;
    Ifx_Strict_32Bit MODE_2: 2;
    Ifx_Strict_32Bit VAL_3: 2;
    Ifx_Strict_32Bit MODE_3: 2;
    Ifx_Strict_32Bit VAL_4: 2;
    Ifx_Strict_32Bit MODE_4: 2;
    Ifx_Strict_32Bit VAL_5: 2;
    Ifx_Strict_32Bit MODE_5: 2;
    Ifx_Strict_32Bit VAL_6: 2;
    Ifx_Strict_32Bit MODE_6: 2;
    Ifx_Strict_32Bit VAL_7: 2;
    Ifx_Strict_32Bit MODE_7: 2;
} Ifx_GTM_TIM_IN_SRC_Bits;


typedef struct _Ifx_GTM_TIM_INP_VAL_Bits {
    Ifx_Strict_32Bit F_OUT: 8;
    Ifx_Strict_32Bit F_IN: 8;
    Ifx_Strict_32Bit TIM_IN: 8;
    Ifx_Strict_32Bit reserved_24: 8;
} Ifx_GTM_TIM_INP_VAL_Bits;


typedef struct _Ifx_GTM_TIM_RST_Bits {
    Ifx_Strict_32Bit RST_CH0: 1;
    Ifx_Strict_32Bit RST_CH1: 1;
    Ifx_Strict_32Bit RST_CH2: 1;
    Ifx_Strict_32Bit RST_CH3: 1;
    Ifx_Strict_32Bit RST_CH4: 1;
    Ifx_Strict_32Bit RST_CH5: 1;
    Ifx_Strict_32Bit RST_CH6: 1;
    Ifx_Strict_32Bit RST_CH7: 1;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_GTM_TIM_RST_Bits;


typedef struct _Ifx_GTM_TOM_CH_CM0_Bits {
    Ifx_Strict_32Bit CM0: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_CH_CM0_Bits;


typedef struct _Ifx_GTM_TOM_CH_CM1_Bits {
    Ifx_Strict_32Bit CM1: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_CH_CM1_Bits;


typedef struct _Ifx_GTM_TOM_CH_CN0_Bits {
    Ifx_Strict_32Bit CN0: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_CH_CN0_Bits;


typedef struct _Ifx_GTM_TOM_CH_CTRL_Bits {
    Ifx_Strict_32Bit reserved_0: 11;
    Ifx_Strict_32Bit SL: 1;
    Ifx_Strict_32Bit CLK_SRC_SR: 3;
    Ifx_Strict_32Bit reserved_15: 5;
    Ifx_Strict_32Bit RST_CCU0: 1;
    Ifx_Strict_32Bit OSM_TRIG: 1;
    Ifx_Strict_32Bit EXT_TRIG: 1;
    Ifx_Strict_32Bit EXTTRIGOUT: 1;
    Ifx_Strict_32Bit TRIGOUT: 1;
    Ifx_Strict_32Bit reserved_25: 1;
    Ifx_Strict_32Bit OSM: 1;
    Ifx_Strict_32Bit BITREV: 1;
    Ifx_Strict_32Bit reserved_28: 4;
} Ifx_GTM_TOM_CH_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_CH_IRQ_EN_Bits {
    Ifx_Strict_32Bit CCU0TC_IRQ_EN: 1;
    Ifx_Strict_32Bit CCU1TC_IRQ_EN: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_TOM_CH_IRQ_EN_Bits;


typedef struct _Ifx_GTM_TOM_CH_IRQ_FORCINT_Bits {
    Ifx_Strict_32Bit TRG_CCU0TC0: 1;
    Ifx_Strict_32Bit TRG_CCU1TC0: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_TOM_CH_IRQ_FORCINT_Bits;


typedef struct _Ifx_GTM_TOM_CH_IRQ_MODE_Bits {
    Ifx_Strict_32Bit IRQ_MODE: 2;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_TOM_CH_IRQ_MODE_Bits;


typedef struct _Ifx_GTM_TOM_CH_IRQ_NOTIFY_Bits {
    Ifx_Strict_32Bit CCU0TC: 1;
    Ifx_Strict_32Bit CCU1TC: 1;
    Ifx_Strict_32Bit reserved_2: 30;
} Ifx_GTM_TOM_CH_IRQ_NOTIFY_Bits;


typedef struct _Ifx_GTM_TOM_CH_SR0_Bits {
    Ifx_Strict_32Bit SR0: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_CH_SR0_Bits;


typedef struct _Ifx_GTM_TOM_CH_SR1_Bits {
    Ifx_Strict_32Bit SR1: 16;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_CH_SR1_Bits;


typedef struct _Ifx_GTM_TOM_CH_STAT_Bits {
    Ifx_Strict_32Bit OL: 1;
    Ifx_Strict_32Bit reserved_1: 31;
} Ifx_GTM_TOM_CH_STAT_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_ACT_TB_Bits {
    Ifx_Strict_32Bit ACT_TB: 24;
    Ifx_Strict_32Bit TB_TRIG: 1;
    Ifx_Strict_32Bit TBU_SEL: 2;
    Ifx_Strict_32Bit reserved_27: 5;
} Ifx_GTM_TOM_TGC0_ACT_TB_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_ENDIS_CTRL_Bits {
    Ifx_Strict_32Bit ENDIS_CTRL0: 2;
    Ifx_Strict_32Bit ENDIS_CTRL1: 2;
    Ifx_Strict_32Bit ENDIS_CTRL2: 2;
    Ifx_Strict_32Bit ENDIS_CTRL3: 2;
    Ifx_Strict_32Bit ENDIS_CTRL4: 2;
    Ifx_Strict_32Bit ENDIS_CTRL5: 2;
    Ifx_Strict_32Bit ENDIS_CTRL6: 2;
    Ifx_Strict_32Bit ENDIS_CTRL7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC0_ENDIS_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_ENDIS_STAT_Bits {
    Ifx_Strict_32Bit ENDIS_STAT0: 2;
    Ifx_Strict_32Bit ENDIS_STAT1: 2;
    Ifx_Strict_32Bit ENDIS_STAT2: 2;
    Ifx_Strict_32Bit ENDIS_STAT3: 2;
    Ifx_Strict_32Bit ENDIS_STAT4: 2;
    Ifx_Strict_32Bit ENDIS_STAT5: 2;
    Ifx_Strict_32Bit ENDIS_STAT6: 2;
    Ifx_Strict_32Bit ENDIS_STAT7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC0_ENDIS_STAT_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_FUPD_CTRL_Bits {
    Ifx_Strict_32Bit FUPD_CTRL0: 2;
    Ifx_Strict_32Bit FUPD_CTRL1: 2;
    Ifx_Strict_32Bit FUPD_CTRL2: 2;
    Ifx_Strict_32Bit FUPD_CTRL3: 2;
    Ifx_Strict_32Bit FUPD_CTRL4: 2;
    Ifx_Strict_32Bit FUPD_CTRL5: 2;
    Ifx_Strict_32Bit FUPD_CTRL6: 2;
    Ifx_Strict_32Bit FUPD_CTRL7: 2;
    Ifx_Strict_32Bit RSTCN0_CH0: 2;
    Ifx_Strict_32Bit RSTCN0_CH1: 2;
    Ifx_Strict_32Bit RSTCN0_CH2: 2;
    Ifx_Strict_32Bit RSTCN0_CH3: 2;
    Ifx_Strict_32Bit RSTCN0_CH4: 2;
    Ifx_Strict_32Bit RSTCN0_CH5: 2;
    Ifx_Strict_32Bit RSTCN0_CH6: 2;
    Ifx_Strict_32Bit RSTCN0_CH7: 2;
} Ifx_GTM_TOM_TGC0_FUPD_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_GLB_CTRL_Bits {
    Ifx_Strict_32Bit HOST_TRIG: 1;
    Ifx_Strict_32Bit reserved_1: 7;
    Ifx_Strict_32Bit RST_CH0: 1;
    Ifx_Strict_32Bit RST_CH1: 1;
    Ifx_Strict_32Bit RST_CH2: 1;
    Ifx_Strict_32Bit RST_CH3: 1;
    Ifx_Strict_32Bit RST_CH4: 1;
    Ifx_Strict_32Bit RST_CH5: 1;
    Ifx_Strict_32Bit RST_CH6: 1;
    Ifx_Strict_32Bit RST_CH7: 1;
    Ifx_Strict_32Bit UPEN_CTRL0: 2;
    Ifx_Strict_32Bit UPEN_CTRL1: 2;
    Ifx_Strict_32Bit UPEN_CTRL2: 2;
    Ifx_Strict_32Bit UPEN_CTRL3: 2;
    Ifx_Strict_32Bit UPEN_CTRL4: 2;
    Ifx_Strict_32Bit UPEN_CTRL5: 2;
    Ifx_Strict_32Bit UPEN_CTRL6: 2;
    Ifx_Strict_32Bit UPEN_CTRL7: 2;
} Ifx_GTM_TOM_TGC0_GLB_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_INT_TRIG_Bits {
    Ifx_Strict_32Bit INT_TRIG0: 2;
    Ifx_Strict_32Bit INT_TRIG1: 2;
    Ifx_Strict_32Bit INT_TRIG2: 2;
    Ifx_Strict_32Bit INT_TRIG3: 2;
    Ifx_Strict_32Bit INT_TRIG4: 2;
    Ifx_Strict_32Bit INT_TRIG5: 2;
    Ifx_Strict_32Bit INT_TRIG6: 2;
    Ifx_Strict_32Bit INT_TRIG7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC0_INT_TRIG_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_OUTEN_CTRL_Bits {
    Ifx_Strict_32Bit OUTEN_CTRL0: 2;
    Ifx_Strict_32Bit OUTEN_CTRL1: 2;
    Ifx_Strict_32Bit OUTEN_CTRL2: 2;
    Ifx_Strict_32Bit OUTEN_CTRL3: 2;
    Ifx_Strict_32Bit OUTEN_CTRL4: 2;
    Ifx_Strict_32Bit OUTEN_CTRL5: 2;
    Ifx_Strict_32Bit OUTEN_CTRL6: 2;
    Ifx_Strict_32Bit OUTEN_CTRL7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC0_OUTEN_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC0_OUTEN_STAT_Bits {
    Ifx_Strict_32Bit OUTEN_STAT0: 2;
    Ifx_Strict_32Bit OUTEN_STAT1: 2;
    Ifx_Strict_32Bit OUTEN_STAT2: 2;
    Ifx_Strict_32Bit OUTEN_STAT3: 2;
    Ifx_Strict_32Bit OUTEN_STAT4: 2;
    Ifx_Strict_32Bit OUTEN_STAT5: 2;
    Ifx_Strict_32Bit OUTEN_STAT6: 2;
    Ifx_Strict_32Bit OUTEN_STAT7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC0_OUTEN_STAT_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_ACT_TB_Bits {
    Ifx_Strict_32Bit ACT_TB: 24;
    Ifx_Strict_32Bit TB_TRIG: 1;
    Ifx_Strict_32Bit TBU_SEL: 2;
    Ifx_Strict_32Bit reserved_27: 5;
} Ifx_GTM_TOM_TGC1_ACT_TB_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_ENDIS_CTRL_Bits {
    Ifx_Strict_32Bit ENDIS_CTRL0: 2;
    Ifx_Strict_32Bit ENDIS_CTRL1: 2;
    Ifx_Strict_32Bit ENDIS_CTRL2: 2;
    Ifx_Strict_32Bit ENDIS_CTRL3: 2;
    Ifx_Strict_32Bit ENDIS_CTRL4: 2;
    Ifx_Strict_32Bit ENDIS_CTRL5: 2;
    Ifx_Strict_32Bit ENDIS_CTRL6: 2;
    Ifx_Strict_32Bit ENDIS_CTRL7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC1_ENDIS_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_ENDIS_STAT_Bits {
    Ifx_Strict_32Bit ENDIS_STAT0: 2;
    Ifx_Strict_32Bit ENDIS_STAT1: 2;
    Ifx_Strict_32Bit ENDIS_STAT2: 2;
    Ifx_Strict_32Bit ENDIS_STAT3: 2;
    Ifx_Strict_32Bit ENDIS_STAT4: 2;
    Ifx_Strict_32Bit ENDIS_STAT5: 2;
    Ifx_Strict_32Bit ENDIS_STAT6: 2;
    Ifx_Strict_32Bit ENDIS_STAT7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC1_ENDIS_STAT_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_FUPD_CTRL_Bits {
    Ifx_Strict_32Bit FUPD_CTRL0: 2;
    Ifx_Strict_32Bit FUPD_CTRL1: 2;
    Ifx_Strict_32Bit FUPD_CTRL2: 2;
    Ifx_Strict_32Bit FUPD_CTRL3: 2;
    Ifx_Strict_32Bit FUPD_CTRL4: 2;
    Ifx_Strict_32Bit FUPD_CTRL5: 2;
    Ifx_Strict_32Bit FUPD_CTRL6: 2;
    Ifx_Strict_32Bit FUPD_CTRL7: 2;
    Ifx_Strict_32Bit RSTCN0_CH0: 2;
    Ifx_Strict_32Bit RSTCN0_CH1: 2;
    Ifx_Strict_32Bit RSTCN0_CH2: 2;
    Ifx_Strict_32Bit RSTCN0_CH3: 2;
    Ifx_Strict_32Bit RSTCN0_CH4: 2;
    Ifx_Strict_32Bit RSTCN0_CH5: 2;
    Ifx_Strict_32Bit RSTCN0_CH6: 2;
    Ifx_Strict_32Bit RSTCN0_CH7: 2;
} Ifx_GTM_TOM_TGC1_FUPD_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_GLB_CTRL_Bits {
    Ifx_Strict_32Bit HOST_TRIG: 1;
    Ifx_Strict_32Bit reserved_1: 7;
    Ifx_Strict_32Bit RST_CH0: 1;
    Ifx_Strict_32Bit RST_CH1: 1;
    Ifx_Strict_32Bit RST_CH2: 1;
    Ifx_Strict_32Bit RST_CH3: 1;
    Ifx_Strict_32Bit RST_CH4: 1;
    Ifx_Strict_32Bit RST_CH5: 1;
    Ifx_Strict_32Bit RST_CH6: 1;
    Ifx_Strict_32Bit RST_CH7: 1;
    Ifx_Strict_32Bit UPEN_CTRL0: 2;
    Ifx_Strict_32Bit UPEN_CTRL1: 2;
    Ifx_Strict_32Bit UPEN_CTRL2: 2;
    Ifx_Strict_32Bit UPEN_CTRL3: 2;
    Ifx_Strict_32Bit UPEN_CTRL4: 2;
    Ifx_Strict_32Bit UPEN_CTRL5: 2;
    Ifx_Strict_32Bit UPEN_CTRL6: 2;
    Ifx_Strict_32Bit UPEN_CTRL7: 2;
} Ifx_GTM_TOM_TGC1_GLB_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_INT_TRIG_Bits {
    Ifx_Strict_32Bit INT_TRIG0: 2;
    Ifx_Strict_32Bit INT_TRIG1: 2;
    Ifx_Strict_32Bit INT_TRIG2: 2;
    Ifx_Strict_32Bit INT_TRIG3: 2;
    Ifx_Strict_32Bit INT_TRIG4: 2;
    Ifx_Strict_32Bit INT_TRIG5: 2;
    Ifx_Strict_32Bit INT_TRIG6: 2;
    Ifx_Strict_32Bit INT_TRIG7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC1_INT_TRIG_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_OUTEN_CTRL_Bits {
    Ifx_Strict_32Bit OUTEN_CTRL0: 2;
    Ifx_Strict_32Bit OUTEN_CTRL1: 2;
    Ifx_Strict_32Bit OUTEN_CTRL2: 2;
    Ifx_Strict_32Bit OUTEN_CTRL3: 2;
    Ifx_Strict_32Bit OUTEN_CTRL4: 2;
    Ifx_Strict_32Bit OUTEN_CTRL5: 2;
    Ifx_Strict_32Bit OUTEN_CTRL6: 2;
    Ifx_Strict_32Bit OUTEN_CTRL7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC1_OUTEN_CTRL_Bits;


typedef struct _Ifx_GTM_TOM_TGC1_OUTEN_STAT_Bits {
    Ifx_Strict_32Bit OUTEN_STAT0: 2;
    Ifx_Strict_32Bit OUTEN_STAT1: 2;
    Ifx_Strict_32Bit OUTEN_STAT2: 2;
    Ifx_Strict_32Bit OUTEN_STAT3: 2;
    Ifx_Strict_32Bit OUTEN_STAT4: 2;
    Ifx_Strict_32Bit OUTEN_STAT5: 2;
    Ifx_Strict_32Bit OUTEN_STAT6: 2;
    Ifx_Strict_32Bit OUTEN_STAT7: 2;
    Ifx_Strict_32Bit reserved_16: 16;
} Ifx_GTM_TOM_TGC1_OUTEN_STAT_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ACCEN0_Bits B;
} Ifx_GTM_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ACCEN1_Bits B;
} Ifx_GTM_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ADCTRIG0OUT0_Bits B;
} Ifx_GTM_ADCTRIG0OUT0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ADCTRIG1OUT0_Bits B;
} Ifx_GTM_ADCTRIG1OUT0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_AEI_ADDR_XPT_Bits B;
} Ifx_GTM_AEI_ADDR_XPT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_BRIDGE_MODE_Bits B;
} Ifx_GTM_BRIDGE_MODE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_BRIDGE_PTR1_Bits B;
} Ifx_GTM_BRIDGE_PTR1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_BRIDGE_PTR2_Bits B;
} Ifx_GTM_BRIDGE_PTR2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CLC_Bits B;
} Ifx_GTM_CLC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_CLK0_5_CTRL_Bits B;
} Ifx_GTM_CMU_CLK0_5_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_CLK_6_CTRL_Bits B;
} Ifx_GTM_CMU_CLK_6_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_CLK_7_CTRL_Bits B;
} Ifx_GTM_CMU_CLK_7_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_CLK_EN_Bits B;
} Ifx_GTM_CMU_CLK_EN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_ECLK_DEN_Bits B;
} Ifx_GTM_CMU_ECLK_DEN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_ECLK_NUM_Bits B;
} Ifx_GTM_CMU_ECLK_NUM;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_FXCLK_CTRL_Bits B;
} Ifx_GTM_CMU_FXCLK_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_GCLK_DEN_Bits B;
} Ifx_GTM_CMU_GCLK_DEN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CMU_GCLK_NUM_Bits B;
} Ifx_GTM_CMU_GCLK_NUM;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_CTRL_Bits B;
} Ifx_GTM_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_DTM_CH_CTRL1_Bits B;
} Ifx_GTM_DTM_CH_CTRL1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_DTM_CH_CTRL2_Bits B;
} Ifx_GTM_DTM_CH_CTRL2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_DTM_CH_CTRL2_SR_Bits B;
} Ifx_GTM_DTM_CH_CTRL2_SR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_DTM_CTRL_Bits B;
} Ifx_GTM_DTM_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_DTM_DTV_CH_Bits B;
} Ifx_GTM_DTM_DTV_CH;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_DTM_PS_CTRL_Bits B;
} Ifx_GTM_DTM_PS_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_EIRQ_EN_Bits B;
} Ifx_GTM_EIRQ_EN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_HW_CONF_Bits B;
} Ifx_GTM_HW_CONF;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ICM_IRQG_0_Bits B;
} Ifx_GTM_ICM_IRQG_0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ICM_IRQG_2_Bits B;
} Ifx_GTM_ICM_IRQG_2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ICM_IRQG_6_Bits B;
} Ifx_GTM_ICM_IRQG_6;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ICM_IRQG_CEI1_Bits B;
} Ifx_GTM_ICM_IRQG_CEI1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ICM_IRQG_MEI_Bits B;
} Ifx_GTM_ICM_IRQG_MEI;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_INOUTSEL_CAN_OUTSEL_Bits B;
} Ifx_GTM_INOUTSEL_CAN_OUTSEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_INOUTSEL_T_OUTSEL_Bits B;
} Ifx_GTM_INOUTSEL_T_OUTSEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_INOUTSEL_TIM_INSEL_Bits B;
} Ifx_GTM_INOUTSEL_TIM_INSEL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_IRQ_EN_Bits B;
} Ifx_GTM_IRQ_EN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_IRQ_FORCINT_Bits B;
} Ifx_GTM_IRQ_FORCINT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_IRQ_MODE_Bits B;
} Ifx_GTM_IRQ_MODE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_IRQ_NOTIFY_Bits B;
} Ifx_GTM_IRQ_NOTIFY;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_KRST0_Bits B;
} Ifx_GTM_KRST0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_KRST1_Bits B;
} Ifx_GTM_KRST1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_KRSTCLR_Bits B;
} Ifx_GTM_KRSTCLR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_OCS_Bits B;
} Ifx_GTM_OCS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_ODA_Bits B;
} Ifx_GTM_ODA;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_OTBU0T_Bits B;
} Ifx_GTM_OTBU0T;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_OTBU1T_Bits B;
} Ifx_GTM_OTBU1T;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_OTBU2T_Bits B;
} Ifx_GTM_OTBU2T;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_OTSC0_Bits B;
} Ifx_GTM_OTSC0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_OTSS_Bits B;
} Ifx_GTM_OTSS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_REV_Bits B;
} Ifx_GTM_REV;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_RST_Bits B;
} Ifx_GTM_RST;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CH0_BASE_Bits B;
} Ifx_GTM_TBU_CH0_BASE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CH0_CTRL_Bits B;
} Ifx_GTM_TBU_CH0_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CH1_BASE_Bits B;
} Ifx_GTM_TBU_CH1_BASE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CH1_CTRL_Bits B;
} Ifx_GTM_TBU_CH1_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CH2_BASE_Bits B;
} Ifx_GTM_TBU_CH2_BASE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CH2_CTRL_Bits B;
} Ifx_GTM_TBU_CH2_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TBU_CHEN_Bits B;
} Ifx_GTM_TBU_CHEN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_AUX_IN_SRC_Bits B;
} Ifx_GTM_TIM_AUX_IN_SRC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_CNT_Bits B;
} Ifx_GTM_TIM_CH_CNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_CNTS_Bits B;
} Ifx_GTM_TIM_CH_CNTS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_CTRL_Bits B;
} Ifx_GTM_TIM_CH_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_ECNT_Bits B;
} Ifx_GTM_TIM_CH_ECNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_ECTRL_Bits B;
} Ifx_GTM_TIM_CH_ECTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_EIRQ_EN_Bits B;
} Ifx_GTM_TIM_CH_EIRQ_EN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_FLT_FE_Bits B;
} Ifx_GTM_TIM_CH_FLT_FE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_FLT_RE_Bits B;
} Ifx_GTM_TIM_CH_FLT_RE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_GPR0_Bits B;
} Ifx_GTM_TIM_CH_GPR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_GPR1_Bits B;
} Ifx_GTM_TIM_CH_GPR1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_IRQ_EN_Bits B;
} Ifx_GTM_TIM_CH_IRQ_EN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_IRQ_FORCINT_Bits B;
} Ifx_GTM_TIM_CH_IRQ_FORCINT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_IRQ_MODE_Bits B;
} Ifx_GTM_TIM_CH_IRQ_MODE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_IRQ_NOTIFY_Bits B;
} Ifx_GTM_TIM_CH_IRQ_NOTIFY;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_TDUC_Bits B;
} Ifx_GTM_TIM_CH_TDUC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_CH_TDUV_Bits B;
} Ifx_GTM_TIM_CH_TDUV;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_IN_SRC_Bits B;
} Ifx_GTM_TIM_IN_SRC;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_INP_VAL_Bits B;
} Ifx_GTM_TIM_INP_VAL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TIM_RST_Bits B;
} Ifx_GTM_TIM_RST;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_CM0_Bits B;
} Ifx_GTM_TOM_CH_CM0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_CM1_Bits B;
} Ifx_GTM_TOM_CH_CM1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_CN0_Bits B;
} Ifx_GTM_TOM_CH_CN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_CTRL_Bits B;
} Ifx_GTM_TOM_CH_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_IRQ_EN_Bits B;
} Ifx_GTM_TOM_CH_IRQ_EN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_IRQ_FORCINT_Bits B;
} Ifx_GTM_TOM_CH_IRQ_FORCINT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_IRQ_MODE_Bits B;
} Ifx_GTM_TOM_CH_IRQ_MODE;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_IRQ_NOTIFY_Bits B;
} Ifx_GTM_TOM_CH_IRQ_NOTIFY;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_SR0_Bits B;
} Ifx_GTM_TOM_CH_SR0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_SR1_Bits B;
} Ifx_GTM_TOM_CH_SR1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_CH_STAT_Bits B;
} Ifx_GTM_TOM_CH_STAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_ACT_TB_Bits B;
} Ifx_GTM_TOM_TGC0_ACT_TB;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_ENDIS_CTRL_Bits B;
} Ifx_GTM_TOM_TGC0_ENDIS_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_ENDIS_STAT_Bits B;
} Ifx_GTM_TOM_TGC0_ENDIS_STAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_FUPD_CTRL_Bits B;
} Ifx_GTM_TOM_TGC0_FUPD_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_GLB_CTRL_Bits B;
} Ifx_GTM_TOM_TGC0_GLB_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_INT_TRIG_Bits B;
} Ifx_GTM_TOM_TGC0_INT_TRIG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_OUTEN_CTRL_Bits B;
} Ifx_GTM_TOM_TGC0_OUTEN_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC0_OUTEN_STAT_Bits B;
} Ifx_GTM_TOM_TGC0_OUTEN_STAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_ACT_TB_Bits B;
} Ifx_GTM_TOM_TGC1_ACT_TB;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_ENDIS_CTRL_Bits B;
} Ifx_GTM_TOM_TGC1_ENDIS_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_ENDIS_STAT_Bits B;
} Ifx_GTM_TOM_TGC1_ENDIS_STAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_FUPD_CTRL_Bits B;
} Ifx_GTM_TOM_TGC1_FUPD_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_GLB_CTRL_Bits B;
} Ifx_GTM_TOM_TGC1_GLB_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_INT_TRIG_Bits B;
} Ifx_GTM_TOM_TGC1_INT_TRIG;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_OUTEN_CTRL_Bits B;
} Ifx_GTM_TOM_TGC1_OUTEN_CTRL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_GTM_TOM_TGC1_OUTEN_STAT_Bits B;
} Ifx_GTM_TOM_TGC1_OUTEN_STAT;
typedef volatile struct _Ifx_GTM_CMU_CLK0_5 {
    Ifx_GTM_CMU_CLK0_5_CTRL CTRL;
} Ifx_GTM_CMU_CLK0_5;


typedef volatile struct _Ifx_GTM_CMU_CLK_6 {
    Ifx_GTM_CMU_CLK_6_CTRL CTRL;
} Ifx_GTM_CMU_CLK_6;


typedef volatile struct _Ifx_GTM_CMU_CLK_7 {
    Ifx_GTM_CMU_CLK_7_CTRL CTRL;
} Ifx_GTM_CMU_CLK_7;


typedef volatile struct _Ifx_GTM_CMU_ECLK {
    Ifx_GTM_CMU_ECLK_NUM NUM;
    Ifx_GTM_CMU_ECLK_DEN DEN;
} Ifx_GTM_CMU_ECLK;


typedef volatile struct _Ifx_GTM_CMU_FXCLK {
    Ifx_GTM_CMU_FXCLK_CTRL CTRL;
} Ifx_GTM_CMU_FXCLK;


typedef volatile struct _Ifx_GTM_INOUTSEL_CAN {
    Ifx_GTM_INOUTSEL_CAN_OUTSEL OUTSEL;
} Ifx_GTM_INOUTSEL_CAN;


typedef volatile struct _Ifx_GTM_INOUTSEL_T {
    Ifx_GTM_INOUTSEL_T_OUTSEL OUTSEL[8];
} Ifx_GTM_INOUTSEL_T;


typedef volatile struct _Ifx_GTM_INOUTSEL_TIM {
    Ifx_GTM_INOUTSEL_TIM_INSEL INSEL;
    unsigned char reserved_4[28];
} Ifx_GTM_INOUTSEL_TIM;


typedef volatile struct _Ifx_GTM_TIM_CH {
    Ifx_GTM_TIM_CH_GPR0 GPR0;
    Ifx_GTM_TIM_CH_GPR1 GPR1;
    Ifx_GTM_TIM_CH_CNT CNT;
    Ifx_GTM_TIM_CH_ECNT ECNT;
    Ifx_GTM_TIM_CH_CNTS CNTS;
    Ifx_GTM_TIM_CH_TDUC TDUC;
    Ifx_GTM_TIM_CH_TDUV TDUV;
    Ifx_GTM_TIM_CH_FLT_RE FLT_RE;
    Ifx_GTM_TIM_CH_FLT_FE FLT_FE;
    Ifx_GTM_TIM_CH_CTRL CTRL;
    Ifx_GTM_TIM_CH_ECTRL ECTRL;
    Ifx_GTM_TIM_CH_IRQ_NOTIFY IRQ_NOTIFY;
    Ifx_GTM_TIM_CH_IRQ_EN IRQ_EN;
    Ifx_GTM_TIM_CH_IRQ_FORCINT IRQ_FORCINT;
    Ifx_GTM_TIM_CH_IRQ_MODE IRQ_MODE;
    Ifx_GTM_TIM_CH_EIRQ_EN EIRQ_EN;
    unsigned char reserved_40[52];
} Ifx_GTM_TIM_CH;


typedef volatile struct _Ifx_GTM_TOM_CH {
    Ifx_GTM_TOM_CH_CTRL CTRL;
    Ifx_GTM_TOM_CH_SR0 SR0;
    Ifx_GTM_TOM_CH_SR1 SR1;
    Ifx_GTM_TOM_CH_CM0 CM0;
    Ifx_GTM_TOM_CH_CM1 CM1;
    Ifx_GTM_TOM_CH_CN0 CN0;
    Ifx_GTM_TOM_CH_STAT STAT;
    Ifx_GTM_TOM_CH_IRQ_NOTIFY IRQ_NOTIFY;
    Ifx_GTM_TOM_CH_IRQ_EN IRQ_EN;
    Ifx_GTM_TOM_CH_IRQ_FORCINT IRQ_FORCINT;
    Ifx_GTM_TOM_CH_IRQ_MODE IRQ_MODE;
    unsigned char reserved_2C[4];
} Ifx_GTM_TOM_CH;
typedef volatile struct _Ifx_GTM_BRIDGE {
    Ifx_GTM_BRIDGE_MODE MODE;
    Ifx_GTM_BRIDGE_PTR1 PTR1;
    Ifx_GTM_BRIDGE_PTR2 PTR2;
} Ifx_GTM_BRIDGE;


typedef volatile struct _Ifx_GTM_CMU {
    Ifx_GTM_CMU_CLK_EN CLK_EN;
    Ifx_GTM_CMU_GCLK_NUM GCLK_NUM;
    Ifx_GTM_CMU_GCLK_DEN GCLK_DEN;
    Ifx_GTM_CMU_CLK0_5 CLK0_5[6];
    Ifx_GTM_CMU_CLK_6 CLK_6;
    Ifx_GTM_CMU_CLK_7 CLK_7;
    Ifx_GTM_CMU_ECLK ECLK[3];
    Ifx_GTM_CMU_FXCLK FXCLK;
} Ifx_GTM_CMU;


typedef volatile struct _Ifx_GTM_DTM {
    Ifx_GTM_DTM_CTRL CTRL;
    Ifx_GTM_DTM_CH_CTRL1 CH_CTRL1;
    Ifx_GTM_DTM_CH_CTRL2 CH_CTRL2;
    Ifx_GTM_DTM_CH_CTRL2_SR CH_CTRL2_SR;
    Ifx_GTM_DTM_PS_CTRL PS_CTRL;
    Ifx_GTM_DTM_DTV_CH DTV_CH[4];
} Ifx_GTM_DTM;


typedef volatile struct _Ifx_GTM_ICM {
    Ifx_GTM_ICM_IRQG_0 IRQG_0;
    unsigned char reserved_4[4];
    Ifx_GTM_ICM_IRQG_2 IRQG_2;
    unsigned char reserved_C[12];
    Ifx_GTM_ICM_IRQG_6 IRQG_6;
    unsigned char reserved_1C[20];
    Ifx_GTM_ICM_IRQG_MEI IRQG_MEI;
    unsigned char reserved_34[4];
    Ifx_GTM_ICM_IRQG_CEI1 IRQG_CEI1;
} Ifx_GTM_ICM;


typedef volatile struct _Ifx_GTM_INOUTSEL {
    Ifx_GTM_INOUTSEL_TIM TIM[1];
    Ifx_GTM_INOUTSEL_T T;
    unsigned char reserved_40[80];
    Ifx_GTM_INOUTSEL_CAN CAN;
} Ifx_GTM_INOUTSEL;


typedef volatile struct _Ifx_GTM_TBU {
    Ifx_GTM_TBU_CHEN CHEN;
    Ifx_GTM_TBU_CH0_CTRL CH0_CTRL;
    Ifx_GTM_TBU_CH0_BASE CH0_BASE;
    Ifx_GTM_TBU_CH1_CTRL CH1_CTRL;
    Ifx_GTM_TBU_CH1_BASE CH1_BASE;
    Ifx_GTM_TBU_CH2_CTRL CH2_CTRL;
    Ifx_GTM_TBU_CH2_BASE CH2_BASE;
} Ifx_GTM_TBU;


typedef volatile struct _Ifx_GTM_TIM {
    Ifx_GTM_TIM_CH CH0;
    Ifx_GTM_TIM_INP_VAL INP_VAL;
    Ifx_GTM_TIM_IN_SRC IN_SRC;
    Ifx_GTM_TIM_RST RST;
    Ifx_GTM_TIM_CH CH1;
    unsigned char reserved_F4[12];
    Ifx_GTM_TIM_CH CH2;
    unsigned char reserved_174[12];
    Ifx_GTM_TIM_CH CH3;
    unsigned char reserved_1F4[12];
    Ifx_GTM_TIM_CH CH4;
    unsigned char reserved_274[12];
    Ifx_GTM_TIM_CH CH5;
    unsigned char reserved_2F4[12];
    Ifx_GTM_TIM_CH CH6;
    unsigned char reserved_374[12];
    Ifx_GTM_TIM_CH CH7;
    unsigned char reserved_3F4[12];
} Ifx_GTM_TIM;


typedef volatile struct _Ifx_GTM_TOM {
    Ifx_GTM_TOM_CH CH0;
    Ifx_GTM_TOM_TGC0_GLB_CTRL TGC0_GLB_CTRL;
    Ifx_GTM_TOM_TGC0_ACT_TB TGC0_ACT_TB;
    Ifx_GTM_TOM_TGC0_FUPD_CTRL TGC0_FUPD_CTRL;
    Ifx_GTM_TOM_TGC0_INT_TRIG TGC0_INT_TRIG;
    Ifx_GTM_TOM_CH CH1;
    Ifx_GTM_TOM_TGC0_ENDIS_CTRL TGC0_ENDIS_CTRL;
    Ifx_GTM_TOM_TGC0_ENDIS_STAT TGC0_ENDIS_STAT;
    Ifx_GTM_TOM_TGC0_OUTEN_CTRL TGC0_OUTEN_CTRL;
    Ifx_GTM_TOM_TGC0_OUTEN_STAT TGC0_OUTEN_STAT;
    Ifx_GTM_TOM_CH CH2;
    unsigned char reserved_B0[16];
    Ifx_GTM_TOM_CH CH3;
    unsigned char reserved_F0[16];
    Ifx_GTM_TOM_CH CH4;
    unsigned char reserved_130[16];
    Ifx_GTM_TOM_CH CH5;
    unsigned char reserved_170[16];
    Ifx_GTM_TOM_CH CH6;
    unsigned char reserved_1B0[16];
    Ifx_GTM_TOM_CH CH7;
    unsigned char reserved_1F0[16];
    Ifx_GTM_TOM_CH CH8;
    Ifx_GTM_TOM_TGC1_GLB_CTRL TGC1_GLB_CTRL;
    Ifx_GTM_TOM_TGC1_ACT_TB TGC1_ACT_TB;
    Ifx_GTM_TOM_TGC1_FUPD_CTRL TGC1_FUPD_CTRL;
    Ifx_GTM_TOM_TGC1_INT_TRIG TGC1_INT_TRIG;
    Ifx_GTM_TOM_CH CH9;
    Ifx_GTM_TOM_TGC1_ENDIS_CTRL TGC1_ENDIS_CTRL;
    Ifx_GTM_TOM_TGC1_ENDIS_STAT TGC1_ENDIS_STAT;
    Ifx_GTM_TOM_TGC1_OUTEN_CTRL TGC1_OUTEN_CTRL;
    Ifx_GTM_TOM_TGC1_OUTEN_STAT TGC1_OUTEN_STAT;
    Ifx_GTM_TOM_CH CH10;
    unsigned char reserved_2B0[16];
    Ifx_GTM_TOM_CH CH11;
    unsigned char reserved_2F0[16];
    Ifx_GTM_TOM_CH CH12;
    unsigned char reserved_330[16];
    Ifx_GTM_TOM_CH CH13;
    unsigned char reserved_370[16];
    Ifx_GTM_TOM_CH CH14;
    unsigned char reserved_3B0[16];
    Ifx_GTM_TOM_CH CH15;
    unsigned char reserved_3F0[1040];
} Ifx_GTM_TOM;
typedef volatile struct _Ifx_GTM {
    Ifx_GTM_REV REV;
    Ifx_GTM_RST RST;
    Ifx_GTM_CTRL CTRL;
    Ifx_GTM_AEI_ADDR_XPT AEI_ADDR_XPT;
    Ifx_GTM_IRQ_NOTIFY IRQ_NOTIFY;
    Ifx_GTM_IRQ_EN IRQ_EN;
    Ifx_GTM_IRQ_FORCINT IRQ_FORCINT;
    Ifx_GTM_IRQ_MODE IRQ_MODE;
    Ifx_GTM_EIRQ_EN EIRQ_EN;
    Ifx_GTM_HW_CONF HW_CONF;
    unsigned char reserved_28[8];
    Ifx_GTM_BRIDGE BRIDGE;
    unsigned char reserved_3C[4];
    Ifx_GTM_TIM_AUX_IN_SRC TIM_AUX_IN_SRC[1];
    unsigned char reserved_44[188];
    Ifx_GTM_TBU TBU;
    unsigned char reserved_11C[484];
    Ifx_GTM_CMU CMU;
    unsigned char reserved_348[696];
    Ifx_GTM_ICM ICM;
    unsigned char reserved_63C[2500];
    Ifx_GTM_TIM TIM[1];
    unsigned char reserved_1400[27648];
    Ifx_GTM_TOM TOM[2];
    unsigned char reserved_9000[41024];
    Ifx_GTM_DTM DTM1;
    unsigned char reserved_13064[220];
    Ifx_GTM_DTM DTM5;
    unsigned char reserved_13164[576412];
    Ifx_GTM_CLC CLC;
    unsigned char reserved_9FD04[12];
    Ifx_GTM_INOUTSEL INOUTSEL;
    unsigned char reserved_9FDA4[12];
    Ifx_GTM_ADCTRIG0OUT0 ADCTRIG0OUT0;
    unsigned char reserved_9FDB4[4];
    Ifx_GTM_ADCTRIG1OUT0 ADCTRIG1OUT0;
    unsigned char reserved_9FDBC[8];
    Ifx_GTM_OTBU0T OTBU0T;
    Ifx_GTM_OTBU1T OTBU1T;
    Ifx_GTM_OTBU2T OTBU2T;
    Ifx_GTM_OTSS OTSS;
    Ifx_GTM_OTSC0 OTSC0;
    unsigned char reserved_9FDD8[4];
    Ifx_GTM_ODA ODA;
    unsigned char reserved_9FDE0[8];
    Ifx_GTM_OCS OCS;
    Ifx_GTM_KRSTCLR KRSTCLR;
    Ifx_GTM_KRST1 KRST1;
    Ifx_GTM_KRST0 KRST0;
    Ifx_GTM_ACCEN1 ACCEN1;
    Ifx_GTM_ACCEN0 ACCEN0;
    unsigned char reserved_9FE00[512];
} Ifx_GTM;





#endif
