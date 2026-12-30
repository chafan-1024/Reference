#ifndef IFXGTM_REG_H
#define IFXGTM_REG_H 1

#include "IfxGtm_regdef.h"





#define MODULE_GTM (*(Ifx_GTM*)0xF0100000u)







#define GTM_ACCEN0 (*(volatile Ifx_GTM_ACCEN0*)0xF019FDFCu)


#define GTM_ACCEN1 (*(volatile Ifx_GTM_ACCEN1*)0xF019FDF8u)


#define GTM_ADCTRIG0OUT0 (*(volatile Ifx_GTM_ADCTRIG0OUT0*)0xF019FDB0u)


#define GTM_ADCTRIG1OUT0 (*(volatile Ifx_GTM_ADCTRIG1OUT0*)0xF019FDB8u)


#define GTM_AEI_ADDR_XPT (*(volatile Ifx_GTM_AEI_ADDR_XPT*)0xF010000Cu)


#define GTM_BRIDGE_MODE (*(volatile Ifx_GTM_BRIDGE_MODE*)0xF0100030u)


#define GTM_BRIDGE_PTR1 (*(volatile Ifx_GTM_BRIDGE_PTR1*)0xF0100034u)


#define GTM_BRIDGE_PTR2 (*(volatile Ifx_GTM_BRIDGE_PTR2*)0xF0100038u)


#define GTM_CLC (*(volatile Ifx_GTM_CLC*)0xF019FD00u)


#define GTM_CMU_CLK0_50_CTRL (*(volatile Ifx_GTM_CMU_CLK0_5_CTRL*)0xF010030Cu)




#define GTM_CMU_CLK_0_CTRL (GTM_CMU_CLK0_50_CTRL)


#define GTM_CMU_CLK0_51_CTRL (*(volatile Ifx_GTM_CMU_CLK0_5_CTRL*)0xF0100310u)




#define GTM_CMU_CLK_1_CTRL (GTM_CMU_CLK0_51_CTRL)


#define GTM_CMU_CLK0_52_CTRL (*(volatile Ifx_GTM_CMU_CLK0_5_CTRL*)0xF0100314u)




#define GTM_CMU_CLK_2_CTRL (GTM_CMU_CLK0_52_CTRL)


#define GTM_CMU_CLK0_53_CTRL (*(volatile Ifx_GTM_CMU_CLK0_5_CTRL*)0xF0100318u)




#define GTM_CMU_CLK_3_CTRL (GTM_CMU_CLK0_53_CTRL)


#define GTM_CMU_CLK0_54_CTRL (*(volatile Ifx_GTM_CMU_CLK0_5_CTRL*)0xF010031Cu)




#define GTM_CMU_CLK_4_CTRL (GTM_CMU_CLK0_54_CTRL)


#define GTM_CMU_CLK0_55_CTRL (*(volatile Ifx_GTM_CMU_CLK0_5_CTRL*)0xF0100320u)




#define GTM_CMU_CLK_5_CTRL (GTM_CMU_CLK0_55_CTRL)


#define GTM_CMU_CLK_6_CTRL (*(volatile Ifx_GTM_CMU_CLK_6_CTRL*)0xF0100324u)


#define GTM_CMU_CLK_7_CTRL (*(volatile Ifx_GTM_CMU_CLK_7_CTRL*)0xF0100328u)


#define GTM_CMU_CLK_EN (*(volatile Ifx_GTM_CMU_CLK_EN*)0xF0100300u)


#define GTM_CMU_ECLK0_DEN (*(volatile Ifx_GTM_CMU_ECLK_DEN*)0xF0100330u)




#define GTM_CMU_ECLK_0_DEN (GTM_CMU_ECLK0_DEN)


#define GTM_CMU_ECLK0_NUM (*(volatile Ifx_GTM_CMU_ECLK_NUM*)0xF010032Cu)




#define GTM_CMU_ECLK_0_NUM (GTM_CMU_ECLK0_NUM)


#define GTM_CMU_ECLK1_DEN (*(volatile Ifx_GTM_CMU_ECLK_DEN*)0xF0100338u)




#define GTM_CMU_ECLK_1_DEN (GTM_CMU_ECLK1_DEN)


#define GTM_CMU_ECLK1_NUM (*(volatile Ifx_GTM_CMU_ECLK_NUM*)0xF0100334u)




#define GTM_CMU_ECLK_1_NUM (GTM_CMU_ECLK1_NUM)


#define GTM_CMU_ECLK2_DEN (*(volatile Ifx_GTM_CMU_ECLK_DEN*)0xF0100340u)




#define GTM_CMU_ECLK_2_DEN (GTM_CMU_ECLK2_DEN)


#define GTM_CMU_ECLK2_NUM (*(volatile Ifx_GTM_CMU_ECLK_NUM*)0xF010033Cu)




#define GTM_CMU_ECLK_2_NUM (GTM_CMU_ECLK2_NUM)


#define GTM_CMU_FXCLK_CTRL (*(volatile Ifx_GTM_CMU_FXCLK_CTRL*)0xF0100344u)


#define GTM_CMU_GCLK_DEN (*(volatile Ifx_GTM_CMU_GCLK_DEN*)0xF0100308u)


#define GTM_CMU_GCLK_NUM (*(volatile Ifx_GTM_CMU_GCLK_NUM*)0xF0100304u)


#define GTM_CTRL (*(volatile Ifx_GTM_CTRL*)0xF0100008u)


#define GTM_DTM1_CH_CTRL1 (*(volatile Ifx_GTM_DTM_CH_CTRL1*)0xF0113044u)


#define GTM_DTM1_CH_CTRL2 (*(volatile Ifx_GTM_DTM_CH_CTRL2*)0xF0113048u)


#define GTM_DTM1_CH_CTRL2_SR (*(volatile Ifx_GTM_DTM_CH_CTRL2_SR*)0xF011304Cu)


#define GTM_DTM1_CTRL (*(volatile Ifx_GTM_DTM_CTRL*)0xF0113040u)


#define GTM_DTM1_DTV_CH0 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF0113054u)




#define GTM_DTM1_CH0_DTV (GTM_DTM1_DTV_CH0)


#define GTM_DTM1_DTV_CH1 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF0113058u)




#define GTM_DTM1_CH1_DTV (GTM_DTM1_DTV_CH1)


#define GTM_DTM1_DTV_CH2 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF011305Cu)




#define GTM_DTM1_CH2_DTV (GTM_DTM1_DTV_CH2)


#define GTM_DTM1_DTV_CH3 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF0113060u)




#define GTM_DTM1_CH3_DTV (GTM_DTM1_DTV_CH3)


#define GTM_DTM1_PS_CTRL (*(volatile Ifx_GTM_DTM_PS_CTRL*)0xF0113050u)


#define GTM_DTM5_CH_CTRL1 (*(volatile Ifx_GTM_DTM_CH_CTRL1*)0xF0113144u)


#define GTM_DTM5_CH_CTRL2 (*(volatile Ifx_GTM_DTM_CH_CTRL2*)0xF0113148u)


#define GTM_DTM5_CH_CTRL2_SR (*(volatile Ifx_GTM_DTM_CH_CTRL2_SR*)0xF011314Cu)


#define GTM_DTM5_CTRL (*(volatile Ifx_GTM_DTM_CTRL*)0xF0113140u)


#define GTM_DTM5_DTV_CH0 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF0113154u)




#define GTM_DTM5_CH0_DTV (GTM_DTM5_DTV_CH0)


#define GTM_DTM5_DTV_CH1 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF0113158u)




#define GTM_DTM5_CH1_DTV (GTM_DTM5_DTV_CH1)


#define GTM_DTM5_DTV_CH2 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF011315Cu)




#define GTM_DTM5_CH2_DTV (GTM_DTM5_DTV_CH2)


#define GTM_DTM5_DTV_CH3 (*(volatile Ifx_GTM_DTM_DTV_CH*)0xF0113160u)




#define GTM_DTM5_CH3_DTV (GTM_DTM5_DTV_CH3)


#define GTM_DTM5_PS_CTRL (*(volatile Ifx_GTM_DTM_PS_CTRL*)0xF0113150u)


#define GTM_EIRQ_EN (*(volatile Ifx_GTM_EIRQ_EN*)0xF0100020u)


#define GTM_HW_CONF (*(volatile Ifx_GTM_HW_CONF*)0xF0100024u)


#define GTM_ICM_IRQG_0 (*(volatile Ifx_GTM_ICM_IRQG_0*)0xF0100600u)


#define GTM_ICM_IRQG_2 (*(volatile Ifx_GTM_ICM_IRQG_2*)0xF0100608u)


#define GTM_ICM_IRQG_6 (*(volatile Ifx_GTM_ICM_IRQG_6*)0xF0100618u)


#define GTM_ICM_IRQG_CEI1 (*(volatile Ifx_GTM_ICM_IRQG_CEI1*)0xF0100638u)


#define GTM_ICM_IRQG_MEI (*(volatile Ifx_GTM_ICM_IRQG_MEI*)0xF0100630u)


#define GTM_INOUTSEL_CAN_OUTSEL (*(volatile Ifx_GTM_INOUTSEL_CAN_OUTSEL*)0xF019FDA0u)




#define GTM_CANOUTSEL (GTM_INOUTSEL_CAN_OUTSEL)


#define GTM_INOUTSEL_T_OUTSEL0 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD30u)




#define GTM_TOUTSEL0 (GTM_INOUTSEL_T_OUTSEL0)


#define GTM_INOUTSEL_T_OUTSEL1 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD34u)




#define GTM_TOUTSEL1 (GTM_INOUTSEL_T_OUTSEL1)


#define GTM_INOUTSEL_T_OUTSEL2 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD38u)




#define GTM_TOUTSEL2 (GTM_INOUTSEL_T_OUTSEL2)


#define GTM_INOUTSEL_T_OUTSEL3 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD3Cu)




#define GTM_TOUTSEL3 (GTM_INOUTSEL_T_OUTSEL3)


#define GTM_INOUTSEL_T_OUTSEL4 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD40u)




#define GTM_TOUTSEL4 (GTM_INOUTSEL_T_OUTSEL4)


#define GTM_INOUTSEL_T_OUTSEL5 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD44u)




#define GTM_TOUTSEL5 (GTM_INOUTSEL_T_OUTSEL5)


#define GTM_INOUTSEL_T_OUTSEL6 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD48u)




#define GTM_TOUTSEL6 (GTM_INOUTSEL_T_OUTSEL6)


#define GTM_INOUTSEL_T_OUTSEL7 (*(volatile Ifx_GTM_INOUTSEL_T_OUTSEL*)0xF019FD4Cu)




#define GTM_TOUTSEL7 (GTM_INOUTSEL_T_OUTSEL7)


#define GTM_INOUTSEL_TIM0_INSEL (*(volatile Ifx_GTM_INOUTSEL_TIM_INSEL*)0xF019FD10u)




#define GTM_TIM0INSEL (GTM_INOUTSEL_TIM0_INSEL)


#define GTM_IRQ_EN (*(volatile Ifx_GTM_IRQ_EN*)0xF0100014u)


#define GTM_IRQ_FORCINT (*(volatile Ifx_GTM_IRQ_FORCINT*)0xF0100018u)


#define GTM_IRQ_MODE (*(volatile Ifx_GTM_IRQ_MODE*)0xF010001Cu)


#define GTM_IRQ_NOTIFY (*(volatile Ifx_GTM_IRQ_NOTIFY*)0xF0100010u)


#define GTM_KRST0 (*(volatile Ifx_GTM_KRST0*)0xF019FDF4u)


#define GTM_KRST1 (*(volatile Ifx_GTM_KRST1*)0xF019FDF0u)


#define GTM_KRSTCLR (*(volatile Ifx_GTM_KRSTCLR*)0xF019FDECu)


#define GTM_OCS (*(volatile Ifx_GTM_OCS*)0xF019FDE8u)


#define GTM_ODA (*(volatile Ifx_GTM_ODA*)0xF019FDDCu)


#define GTM_OTBU0T (*(volatile Ifx_GTM_OTBU0T*)0xF019FDC4u)


#define GTM_OTBU1T (*(volatile Ifx_GTM_OTBU1T*)0xF019FDC8u)


#define GTM_OTBU2T (*(volatile Ifx_GTM_OTBU2T*)0xF019FDCCu)


#define GTM_OTSC0 (*(volatile Ifx_GTM_OTSC0*)0xF019FDD4u)


#define GTM_OTSS (*(volatile Ifx_GTM_OTSS*)0xF019FDD0u)


#define GTM_REV (*(volatile Ifx_GTM_REV*)0xF0100000u)


#define GTM_RST (*(volatile Ifx_GTM_RST*)0xF0100004u)


#define GTM_TBU_CH0_BASE (*(volatile Ifx_GTM_TBU_CH0_BASE*)0xF0100108u)


#define GTM_TBU_CH0_CTRL (*(volatile Ifx_GTM_TBU_CH0_CTRL*)0xF0100104u)


#define GTM_TBU_CH1_BASE (*(volatile Ifx_GTM_TBU_CH1_BASE*)0xF0100110u)


#define GTM_TBU_CH1_CTRL (*(volatile Ifx_GTM_TBU_CH1_CTRL*)0xF010010Cu)


#define GTM_TBU_CH2_BASE (*(volatile Ifx_GTM_TBU_CH2_BASE*)0xF0100118u)


#define GTM_TBU_CH2_CTRL (*(volatile Ifx_GTM_TBU_CH2_CTRL*)0xF0100114u)


#define GTM_TBU_CHEN (*(volatile Ifx_GTM_TBU_CHEN*)0xF0100100u)


#define GTM_TIM0_CH0_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101008u)


#define GTM_TIM0_CH0_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101010u)


#define GTM_TIM0_CH0_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF0101024u)


#define GTM_TIM0_CH0_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010100Cu)


#define GTM_TIM0_CH0_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF0101028u)


#define GTM_TIM0_CH0_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF010103Cu)


#define GTM_TIM0_CH0_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF0101020u)


#define GTM_TIM0_CH0_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010101Cu)


#define GTM_TIM0_CH0_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101000u)


#define GTM_TIM0_CH0_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101004u)


#define GTM_TIM0_CH0_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF0101030u)


#define GTM_TIM0_CH0_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF0101034u)


#define GTM_TIM0_CH0_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF0101038u)


#define GTM_TIM0_CH0_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF010102Cu)


#define GTM_TIM0_CH0_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101014u)


#define GTM_TIM0_CH0_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101018u)


#define GTM_TIM0_CH1_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101088u)


#define GTM_TIM0_CH1_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101090u)


#define GTM_TIM0_CH1_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF01010A4u)


#define GTM_TIM0_CH1_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010108Cu)


#define GTM_TIM0_CH1_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF01010A8u)


#define GTM_TIM0_CH1_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF01010BCu)


#define GTM_TIM0_CH1_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF01010A0u)


#define GTM_TIM0_CH1_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010109Cu)


#define GTM_TIM0_CH1_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101080u)


#define GTM_TIM0_CH1_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101084u)


#define GTM_TIM0_CH1_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF01010B0u)


#define GTM_TIM0_CH1_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF01010B4u)


#define GTM_TIM0_CH1_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF01010B8u)


#define GTM_TIM0_CH1_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF01010ACu)


#define GTM_TIM0_CH1_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101094u)


#define GTM_TIM0_CH1_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101098u)


#define GTM_TIM0_CH2_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101108u)


#define GTM_TIM0_CH2_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101110u)


#define GTM_TIM0_CH2_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF0101124u)


#define GTM_TIM0_CH2_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010110Cu)


#define GTM_TIM0_CH2_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF0101128u)


#define GTM_TIM0_CH2_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF010113Cu)


#define GTM_TIM0_CH2_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF0101120u)


#define GTM_TIM0_CH2_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010111Cu)


#define GTM_TIM0_CH2_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101100u)


#define GTM_TIM0_CH2_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101104u)


#define GTM_TIM0_CH2_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF0101130u)


#define GTM_TIM0_CH2_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF0101134u)


#define GTM_TIM0_CH2_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF0101138u)


#define GTM_TIM0_CH2_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF010112Cu)


#define GTM_TIM0_CH2_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101114u)


#define GTM_TIM0_CH2_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101118u)


#define GTM_TIM0_CH3_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101188u)


#define GTM_TIM0_CH3_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101190u)


#define GTM_TIM0_CH3_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF01011A4u)


#define GTM_TIM0_CH3_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010118Cu)


#define GTM_TIM0_CH3_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF01011A8u)


#define GTM_TIM0_CH3_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF01011BCu)


#define GTM_TIM0_CH3_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF01011A0u)


#define GTM_TIM0_CH3_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010119Cu)


#define GTM_TIM0_CH3_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101180u)


#define GTM_TIM0_CH3_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101184u)


#define GTM_TIM0_CH3_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF01011B0u)


#define GTM_TIM0_CH3_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF01011B4u)


#define GTM_TIM0_CH3_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF01011B8u)


#define GTM_TIM0_CH3_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF01011ACu)


#define GTM_TIM0_CH3_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101194u)


#define GTM_TIM0_CH3_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101198u)


#define GTM_TIM0_CH4_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101208u)


#define GTM_TIM0_CH4_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101210u)


#define GTM_TIM0_CH4_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF0101224u)


#define GTM_TIM0_CH4_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010120Cu)


#define GTM_TIM0_CH4_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF0101228u)


#define GTM_TIM0_CH4_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF010123Cu)


#define GTM_TIM0_CH4_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF0101220u)


#define GTM_TIM0_CH4_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010121Cu)


#define GTM_TIM0_CH4_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101200u)


#define GTM_TIM0_CH4_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101204u)


#define GTM_TIM0_CH4_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF0101230u)


#define GTM_TIM0_CH4_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF0101234u)


#define GTM_TIM0_CH4_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF0101238u)


#define GTM_TIM0_CH4_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF010122Cu)


#define GTM_TIM0_CH4_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101214u)


#define GTM_TIM0_CH4_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101218u)


#define GTM_TIM0_CH5_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101288u)


#define GTM_TIM0_CH5_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101290u)


#define GTM_TIM0_CH5_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF01012A4u)


#define GTM_TIM0_CH5_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010128Cu)


#define GTM_TIM0_CH5_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF01012A8u)


#define GTM_TIM0_CH5_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF01012BCu)


#define GTM_TIM0_CH5_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF01012A0u)


#define GTM_TIM0_CH5_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010129Cu)


#define GTM_TIM0_CH5_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101280u)


#define GTM_TIM0_CH5_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101284u)


#define GTM_TIM0_CH5_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF01012B0u)


#define GTM_TIM0_CH5_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF01012B4u)


#define GTM_TIM0_CH5_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF01012B8u)


#define GTM_TIM0_CH5_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF01012ACu)


#define GTM_TIM0_CH5_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101294u)


#define GTM_TIM0_CH5_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101298u)


#define GTM_TIM0_CH6_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101308u)


#define GTM_TIM0_CH6_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101310u)


#define GTM_TIM0_CH6_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF0101324u)


#define GTM_TIM0_CH6_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010130Cu)


#define GTM_TIM0_CH6_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF0101328u)


#define GTM_TIM0_CH6_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF010133Cu)


#define GTM_TIM0_CH6_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF0101320u)


#define GTM_TIM0_CH6_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010131Cu)


#define GTM_TIM0_CH6_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101300u)


#define GTM_TIM0_CH6_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101304u)


#define GTM_TIM0_CH6_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF0101330u)


#define GTM_TIM0_CH6_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF0101334u)


#define GTM_TIM0_CH6_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF0101338u)


#define GTM_TIM0_CH6_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF010132Cu)


#define GTM_TIM0_CH6_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101314u)


#define GTM_TIM0_CH6_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101318u)


#define GTM_TIM0_CH7_CNT (*(volatile Ifx_GTM_TIM_CH_CNT*)0xF0101388u)


#define GTM_TIM0_CH7_CNTS (*(volatile Ifx_GTM_TIM_CH_CNTS*)0xF0101390u)


#define GTM_TIM0_CH7_CTRL (*(volatile Ifx_GTM_TIM_CH_CTRL*)0xF01013A4u)


#define GTM_TIM0_CH7_ECNT (*(volatile Ifx_GTM_TIM_CH_ECNT*)0xF010138Cu)


#define GTM_TIM0_CH7_ECTRL (*(volatile Ifx_GTM_TIM_CH_ECTRL*)0xF01013A8u)


#define GTM_TIM0_CH7_EIRQ_EN (*(volatile Ifx_GTM_TIM_CH_EIRQ_EN*)0xF01013BCu)


#define GTM_TIM0_CH7_FLT_FE (*(volatile Ifx_GTM_TIM_CH_FLT_FE*)0xF01013A0u)


#define GTM_TIM0_CH7_FLT_RE (*(volatile Ifx_GTM_TIM_CH_FLT_RE*)0xF010139Cu)


#define GTM_TIM0_CH7_GPR0 (*(volatile Ifx_GTM_TIM_CH_GPR0*)0xF0101380u)


#define GTM_TIM0_CH7_GPR1 (*(volatile Ifx_GTM_TIM_CH_GPR1*)0xF0101384u)


#define GTM_TIM0_CH7_IRQ_EN (*(volatile Ifx_GTM_TIM_CH_IRQ_EN*)0xF01013B0u)


#define GTM_TIM0_CH7_IRQ_FORCINT (*(volatile Ifx_GTM_TIM_CH_IRQ_FORCINT*)0xF01013B4u)


#define GTM_TIM0_CH7_IRQ_MODE (*(volatile Ifx_GTM_TIM_CH_IRQ_MODE*)0xF01013B8u)


#define GTM_TIM0_CH7_IRQ_NOTIFY (*(volatile Ifx_GTM_TIM_CH_IRQ_NOTIFY*)0xF01013ACu)


#define GTM_TIM0_CH7_TDUC (*(volatile Ifx_GTM_TIM_CH_TDUC*)0xF0101394u)


#define GTM_TIM0_CH7_TDUV (*(volatile Ifx_GTM_TIM_CH_TDUV*)0xF0101398u)


#define GTM_TIM0_IN_SRC (*(volatile Ifx_GTM_TIM_IN_SRC*)0xF0101078u)


#define GTM_TIM0_INP_VAL (*(volatile Ifx_GTM_TIM_INP_VAL*)0xF0101074u)


#define GTM_TIM0_RST (*(volatile Ifx_GTM_TIM_RST*)0xF010107Cu)


#define GTM_TIM_AUX_IN_SRC0 (*(volatile Ifx_GTM_TIM_AUX_IN_SRC*)0xF0100040u)




#define GTM_TIM0_AUX_IN_SRC (GTM_TIM_AUX_IN_SRC0)


#define GTM_TOM0_CH0_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010800Cu)


#define GTM_TOM0_CH0_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108010u)


#define GTM_TOM0_CH0_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108014u)


#define GTM_TOM0_CH0_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108000u)


#define GTM_TOM0_CH0_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108020u)


#define GTM_TOM0_CH0_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108024u)


#define GTM_TOM0_CH0_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108028u)


#define GTM_TOM0_CH0_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010801Cu)


#define GTM_TOM0_CH0_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108004u)


#define GTM_TOM0_CH0_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108008u)


#define GTM_TOM0_CH0_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108018u)


#define GTM_TOM0_CH10_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010828Cu)


#define GTM_TOM0_CH10_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108290u)


#define GTM_TOM0_CH10_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108294u)


#define GTM_TOM0_CH10_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108280u)


#define GTM_TOM0_CH10_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01082A0u)


#define GTM_TOM0_CH10_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01082A4u)


#define GTM_TOM0_CH10_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01082A8u)


#define GTM_TOM0_CH10_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010829Cu)


#define GTM_TOM0_CH10_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108284u)


#define GTM_TOM0_CH10_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108288u)


#define GTM_TOM0_CH10_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108298u)


#define GTM_TOM0_CH11_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF01082CCu)


#define GTM_TOM0_CH11_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF01082D0u)


#define GTM_TOM0_CH11_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF01082D4u)


#define GTM_TOM0_CH11_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF01082C0u)


#define GTM_TOM0_CH11_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01082E0u)


#define GTM_TOM0_CH11_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01082E4u)


#define GTM_TOM0_CH11_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01082E8u)


#define GTM_TOM0_CH11_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF01082DCu)


#define GTM_TOM0_CH11_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF01082C4u)


#define GTM_TOM0_CH11_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF01082C8u)


#define GTM_TOM0_CH11_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF01082D8u)


#define GTM_TOM0_CH12_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010830Cu)


#define GTM_TOM0_CH12_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108310u)


#define GTM_TOM0_CH12_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108314u)


#define GTM_TOM0_CH12_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108300u)


#define GTM_TOM0_CH12_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108320u)


#define GTM_TOM0_CH12_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108324u)


#define GTM_TOM0_CH12_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108328u)


#define GTM_TOM0_CH12_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010831Cu)


#define GTM_TOM0_CH12_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108304u)


#define GTM_TOM0_CH12_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108308u)


#define GTM_TOM0_CH12_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108318u)


#define GTM_TOM0_CH13_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010834Cu)


#define GTM_TOM0_CH13_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108350u)


#define GTM_TOM0_CH13_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108354u)


#define GTM_TOM0_CH13_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108340u)


#define GTM_TOM0_CH13_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108360u)


#define GTM_TOM0_CH13_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108364u)


#define GTM_TOM0_CH13_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108368u)


#define GTM_TOM0_CH13_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010835Cu)


#define GTM_TOM0_CH13_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108344u)


#define GTM_TOM0_CH13_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108348u)


#define GTM_TOM0_CH13_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108358u)


#define GTM_TOM0_CH14_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010838Cu)


#define GTM_TOM0_CH14_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108390u)


#define GTM_TOM0_CH14_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108394u)


#define GTM_TOM0_CH14_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108380u)


#define GTM_TOM0_CH14_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01083A0u)


#define GTM_TOM0_CH14_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01083A4u)


#define GTM_TOM0_CH14_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01083A8u)


#define GTM_TOM0_CH14_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010839Cu)


#define GTM_TOM0_CH14_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108384u)


#define GTM_TOM0_CH14_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108388u)


#define GTM_TOM0_CH14_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108398u)


#define GTM_TOM0_CH15_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF01083CCu)


#define GTM_TOM0_CH15_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF01083D0u)


#define GTM_TOM0_CH15_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF01083D4u)


#define GTM_TOM0_CH15_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF01083C0u)


#define GTM_TOM0_CH15_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01083E0u)


#define GTM_TOM0_CH15_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01083E4u)


#define GTM_TOM0_CH15_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01083E8u)


#define GTM_TOM0_CH15_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF01083DCu)


#define GTM_TOM0_CH15_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF01083C4u)


#define GTM_TOM0_CH15_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF01083C8u)


#define GTM_TOM0_CH15_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF01083D8u)


#define GTM_TOM0_CH1_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010804Cu)


#define GTM_TOM0_CH1_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108050u)


#define GTM_TOM0_CH1_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108054u)


#define GTM_TOM0_CH1_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108040u)


#define GTM_TOM0_CH1_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108060u)


#define GTM_TOM0_CH1_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108064u)


#define GTM_TOM0_CH1_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108068u)


#define GTM_TOM0_CH1_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010805Cu)


#define GTM_TOM0_CH1_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108044u)


#define GTM_TOM0_CH1_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108048u)


#define GTM_TOM0_CH1_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108058u)


#define GTM_TOM0_CH2_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010808Cu)


#define GTM_TOM0_CH2_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108090u)


#define GTM_TOM0_CH2_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108094u)


#define GTM_TOM0_CH2_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108080u)


#define GTM_TOM0_CH2_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01080A0u)


#define GTM_TOM0_CH2_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01080A4u)


#define GTM_TOM0_CH2_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01080A8u)


#define GTM_TOM0_CH2_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010809Cu)


#define GTM_TOM0_CH2_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108084u)


#define GTM_TOM0_CH2_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108088u)


#define GTM_TOM0_CH2_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108098u)


#define GTM_TOM0_CH3_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF01080CCu)


#define GTM_TOM0_CH3_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF01080D0u)


#define GTM_TOM0_CH3_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF01080D4u)


#define GTM_TOM0_CH3_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF01080C0u)


#define GTM_TOM0_CH3_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01080E0u)


#define GTM_TOM0_CH3_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01080E4u)


#define GTM_TOM0_CH3_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01080E8u)


#define GTM_TOM0_CH3_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF01080DCu)


#define GTM_TOM0_CH3_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF01080C4u)


#define GTM_TOM0_CH3_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF01080C8u)


#define GTM_TOM0_CH3_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF01080D8u)


#define GTM_TOM0_CH4_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010810Cu)


#define GTM_TOM0_CH4_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108110u)


#define GTM_TOM0_CH4_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108114u)


#define GTM_TOM0_CH4_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108100u)


#define GTM_TOM0_CH4_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108120u)


#define GTM_TOM0_CH4_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108124u)


#define GTM_TOM0_CH4_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108128u)


#define GTM_TOM0_CH4_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010811Cu)


#define GTM_TOM0_CH4_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108104u)


#define GTM_TOM0_CH4_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108108u)


#define GTM_TOM0_CH4_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108118u)


#define GTM_TOM0_CH5_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010814Cu)


#define GTM_TOM0_CH5_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108150u)


#define GTM_TOM0_CH5_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108154u)


#define GTM_TOM0_CH5_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108140u)


#define GTM_TOM0_CH5_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108160u)


#define GTM_TOM0_CH5_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108164u)


#define GTM_TOM0_CH5_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108168u)


#define GTM_TOM0_CH5_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010815Cu)


#define GTM_TOM0_CH5_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108144u)


#define GTM_TOM0_CH5_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108148u)


#define GTM_TOM0_CH5_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108158u)


#define GTM_TOM0_CH6_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010818Cu)


#define GTM_TOM0_CH6_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108190u)


#define GTM_TOM0_CH6_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108194u)


#define GTM_TOM0_CH6_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108180u)


#define GTM_TOM0_CH6_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01081A0u)


#define GTM_TOM0_CH6_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01081A4u)


#define GTM_TOM0_CH6_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01081A8u)


#define GTM_TOM0_CH6_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010819Cu)


#define GTM_TOM0_CH6_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108184u)


#define GTM_TOM0_CH6_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108188u)


#define GTM_TOM0_CH6_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108198u)


#define GTM_TOM0_CH7_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF01081CCu)


#define GTM_TOM0_CH7_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF01081D0u)


#define GTM_TOM0_CH7_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF01081D4u)


#define GTM_TOM0_CH7_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF01081C0u)


#define GTM_TOM0_CH7_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01081E0u)


#define GTM_TOM0_CH7_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01081E4u)


#define GTM_TOM0_CH7_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01081E8u)


#define GTM_TOM0_CH7_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF01081DCu)


#define GTM_TOM0_CH7_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF01081C4u)


#define GTM_TOM0_CH7_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF01081C8u)


#define GTM_TOM0_CH7_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF01081D8u)


#define GTM_TOM0_CH8_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010820Cu)


#define GTM_TOM0_CH8_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108210u)


#define GTM_TOM0_CH8_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108214u)


#define GTM_TOM0_CH8_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108200u)


#define GTM_TOM0_CH8_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108220u)


#define GTM_TOM0_CH8_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108224u)


#define GTM_TOM0_CH8_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108228u)


#define GTM_TOM0_CH8_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010821Cu)


#define GTM_TOM0_CH8_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108204u)


#define GTM_TOM0_CH8_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108208u)


#define GTM_TOM0_CH8_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108218u)


#define GTM_TOM0_CH9_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010824Cu)


#define GTM_TOM0_CH9_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108250u)


#define GTM_TOM0_CH9_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108254u)


#define GTM_TOM0_CH9_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108240u)


#define GTM_TOM0_CH9_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108260u)


#define GTM_TOM0_CH9_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108264u)


#define GTM_TOM0_CH9_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108268u)


#define GTM_TOM0_CH9_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010825Cu)


#define GTM_TOM0_CH9_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108244u)


#define GTM_TOM0_CH9_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108248u)


#define GTM_TOM0_CH9_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108258u)


#define GTM_TOM0_TGC0_ACT_TB (*(volatile Ifx_GTM_TOM_TGC0_ACT_TB*)0xF0108034u)


#define GTM_TOM0_TGC0_ENDIS_CTRL (*(volatile Ifx_GTM_TOM_TGC0_ENDIS_CTRL*)0xF0108070u)


#define GTM_TOM0_TGC0_ENDIS_STAT (*(volatile Ifx_GTM_TOM_TGC0_ENDIS_STAT*)0xF0108074u)


#define GTM_TOM0_TGC0_FUPD_CTRL (*(volatile Ifx_GTM_TOM_TGC0_FUPD_CTRL*)0xF0108038u)


#define GTM_TOM0_TGC0_GLB_CTRL (*(volatile Ifx_GTM_TOM_TGC0_GLB_CTRL*)0xF0108030u)


#define GTM_TOM0_TGC0_INT_TRIG (*(volatile Ifx_GTM_TOM_TGC0_INT_TRIG*)0xF010803Cu)


#define GTM_TOM0_TGC0_OUTEN_CTRL (*(volatile Ifx_GTM_TOM_TGC0_OUTEN_CTRL*)0xF0108078u)


#define GTM_TOM0_TGC0_OUTEN_STAT (*(volatile Ifx_GTM_TOM_TGC0_OUTEN_STAT*)0xF010807Cu)


#define GTM_TOM0_TGC1_ACT_TB (*(volatile Ifx_GTM_TOM_TGC1_ACT_TB*)0xF0108234u)


#define GTM_TOM0_TGC1_ENDIS_CTRL (*(volatile Ifx_GTM_TOM_TGC1_ENDIS_CTRL*)0xF0108270u)


#define GTM_TOM0_TGC1_ENDIS_STAT (*(volatile Ifx_GTM_TOM_TGC1_ENDIS_STAT*)0xF0108274u)


#define GTM_TOM0_TGC1_FUPD_CTRL (*(volatile Ifx_GTM_TOM_TGC1_FUPD_CTRL*)0xF0108238u)


#define GTM_TOM0_TGC1_GLB_CTRL (*(volatile Ifx_GTM_TOM_TGC1_GLB_CTRL*)0xF0108230u)


#define GTM_TOM0_TGC1_INT_TRIG (*(volatile Ifx_GTM_TOM_TGC1_INT_TRIG*)0xF010823Cu)


#define GTM_TOM0_TGC1_OUTEN_CTRL (*(volatile Ifx_GTM_TOM_TGC1_OUTEN_CTRL*)0xF0108278u)


#define GTM_TOM0_TGC1_OUTEN_STAT (*(volatile Ifx_GTM_TOM_TGC1_OUTEN_STAT*)0xF010827Cu)


#define GTM_TOM1_CH0_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010880Cu)


#define GTM_TOM1_CH0_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108810u)


#define GTM_TOM1_CH0_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108814u)


#define GTM_TOM1_CH0_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108800u)


#define GTM_TOM1_CH0_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108820u)


#define GTM_TOM1_CH0_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108824u)


#define GTM_TOM1_CH0_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108828u)


#define GTM_TOM1_CH0_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010881Cu)


#define GTM_TOM1_CH0_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108804u)


#define GTM_TOM1_CH0_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108808u)


#define GTM_TOM1_CH0_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108818u)


#define GTM_TOM1_CH10_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108A8Cu)


#define GTM_TOM1_CH10_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108A90u)


#define GTM_TOM1_CH10_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108A94u)


#define GTM_TOM1_CH10_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108A80u)


#define GTM_TOM1_CH10_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108AA0u)


#define GTM_TOM1_CH10_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108AA4u)


#define GTM_TOM1_CH10_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108AA8u)


#define GTM_TOM1_CH10_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108A9Cu)


#define GTM_TOM1_CH10_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108A84u)


#define GTM_TOM1_CH10_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108A88u)


#define GTM_TOM1_CH10_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108A98u)


#define GTM_TOM1_CH11_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108ACCu)


#define GTM_TOM1_CH11_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108AD0u)


#define GTM_TOM1_CH11_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108AD4u)


#define GTM_TOM1_CH11_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108AC0u)


#define GTM_TOM1_CH11_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108AE0u)


#define GTM_TOM1_CH11_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108AE4u)


#define GTM_TOM1_CH11_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108AE8u)


#define GTM_TOM1_CH11_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108ADCu)


#define GTM_TOM1_CH11_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108AC4u)


#define GTM_TOM1_CH11_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108AC8u)


#define GTM_TOM1_CH11_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108AD8u)


#define GTM_TOM1_CH12_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108B0Cu)


#define GTM_TOM1_CH12_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108B10u)


#define GTM_TOM1_CH12_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108B14u)


#define GTM_TOM1_CH12_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108B00u)


#define GTM_TOM1_CH12_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108B20u)


#define GTM_TOM1_CH12_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108B24u)


#define GTM_TOM1_CH12_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108B28u)


#define GTM_TOM1_CH12_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108B1Cu)


#define GTM_TOM1_CH12_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108B04u)


#define GTM_TOM1_CH12_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108B08u)


#define GTM_TOM1_CH12_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108B18u)


#define GTM_TOM1_CH13_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108B4Cu)


#define GTM_TOM1_CH13_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108B50u)


#define GTM_TOM1_CH13_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108B54u)


#define GTM_TOM1_CH13_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108B40u)


#define GTM_TOM1_CH13_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108B60u)


#define GTM_TOM1_CH13_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108B64u)


#define GTM_TOM1_CH13_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108B68u)


#define GTM_TOM1_CH13_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108B5Cu)


#define GTM_TOM1_CH13_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108B44u)


#define GTM_TOM1_CH13_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108B48u)


#define GTM_TOM1_CH13_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108B58u)


#define GTM_TOM1_CH14_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108B8Cu)


#define GTM_TOM1_CH14_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108B90u)


#define GTM_TOM1_CH14_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108B94u)


#define GTM_TOM1_CH14_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108B80u)


#define GTM_TOM1_CH14_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108BA0u)


#define GTM_TOM1_CH14_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108BA4u)


#define GTM_TOM1_CH14_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108BA8u)


#define GTM_TOM1_CH14_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108B9Cu)


#define GTM_TOM1_CH14_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108B84u)


#define GTM_TOM1_CH14_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108B88u)


#define GTM_TOM1_CH14_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108B98u)


#define GTM_TOM1_CH15_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108BCCu)


#define GTM_TOM1_CH15_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108BD0u)


#define GTM_TOM1_CH15_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108BD4u)


#define GTM_TOM1_CH15_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108BC0u)


#define GTM_TOM1_CH15_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108BE0u)


#define GTM_TOM1_CH15_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108BE4u)


#define GTM_TOM1_CH15_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108BE8u)


#define GTM_TOM1_CH15_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108BDCu)


#define GTM_TOM1_CH15_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108BC4u)


#define GTM_TOM1_CH15_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108BC8u)


#define GTM_TOM1_CH15_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108BD8u)


#define GTM_TOM1_CH1_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010884Cu)


#define GTM_TOM1_CH1_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108850u)


#define GTM_TOM1_CH1_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108854u)


#define GTM_TOM1_CH1_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108840u)


#define GTM_TOM1_CH1_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108860u)


#define GTM_TOM1_CH1_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108864u)


#define GTM_TOM1_CH1_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108868u)


#define GTM_TOM1_CH1_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010885Cu)


#define GTM_TOM1_CH1_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108844u)


#define GTM_TOM1_CH1_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108848u)


#define GTM_TOM1_CH1_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108858u)


#define GTM_TOM1_CH2_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010888Cu)


#define GTM_TOM1_CH2_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108890u)


#define GTM_TOM1_CH2_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108894u)


#define GTM_TOM1_CH2_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108880u)


#define GTM_TOM1_CH2_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01088A0u)


#define GTM_TOM1_CH2_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01088A4u)


#define GTM_TOM1_CH2_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01088A8u)


#define GTM_TOM1_CH2_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010889Cu)


#define GTM_TOM1_CH2_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108884u)


#define GTM_TOM1_CH2_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108888u)


#define GTM_TOM1_CH2_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108898u)


#define GTM_TOM1_CH3_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF01088CCu)


#define GTM_TOM1_CH3_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF01088D0u)


#define GTM_TOM1_CH3_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF01088D4u)


#define GTM_TOM1_CH3_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF01088C0u)


#define GTM_TOM1_CH3_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01088E0u)


#define GTM_TOM1_CH3_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01088E4u)


#define GTM_TOM1_CH3_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01088E8u)


#define GTM_TOM1_CH3_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF01088DCu)


#define GTM_TOM1_CH3_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF01088C4u)


#define GTM_TOM1_CH3_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF01088C8u)


#define GTM_TOM1_CH3_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF01088D8u)


#define GTM_TOM1_CH4_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010890Cu)


#define GTM_TOM1_CH4_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108910u)


#define GTM_TOM1_CH4_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108914u)


#define GTM_TOM1_CH4_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108900u)


#define GTM_TOM1_CH4_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108920u)


#define GTM_TOM1_CH4_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108924u)


#define GTM_TOM1_CH4_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108928u)


#define GTM_TOM1_CH4_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010891Cu)


#define GTM_TOM1_CH4_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108904u)


#define GTM_TOM1_CH4_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108908u)


#define GTM_TOM1_CH4_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108918u)


#define GTM_TOM1_CH5_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010894Cu)


#define GTM_TOM1_CH5_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108950u)


#define GTM_TOM1_CH5_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108954u)


#define GTM_TOM1_CH5_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108940u)


#define GTM_TOM1_CH5_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108960u)


#define GTM_TOM1_CH5_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108964u)


#define GTM_TOM1_CH5_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108968u)


#define GTM_TOM1_CH5_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010895Cu)


#define GTM_TOM1_CH5_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108944u)


#define GTM_TOM1_CH5_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108948u)


#define GTM_TOM1_CH5_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108958u)


#define GTM_TOM1_CH6_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF010898Cu)


#define GTM_TOM1_CH6_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108990u)


#define GTM_TOM1_CH6_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108994u)


#define GTM_TOM1_CH6_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108980u)


#define GTM_TOM1_CH6_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01089A0u)


#define GTM_TOM1_CH6_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01089A4u)


#define GTM_TOM1_CH6_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01089A8u)


#define GTM_TOM1_CH6_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF010899Cu)


#define GTM_TOM1_CH6_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108984u)


#define GTM_TOM1_CH6_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108988u)


#define GTM_TOM1_CH6_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108998u)


#define GTM_TOM1_CH7_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF01089CCu)


#define GTM_TOM1_CH7_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF01089D0u)


#define GTM_TOM1_CH7_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF01089D4u)


#define GTM_TOM1_CH7_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF01089C0u)


#define GTM_TOM1_CH7_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF01089E0u)


#define GTM_TOM1_CH7_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF01089E4u)


#define GTM_TOM1_CH7_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF01089E8u)


#define GTM_TOM1_CH7_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF01089DCu)


#define GTM_TOM1_CH7_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF01089C4u)


#define GTM_TOM1_CH7_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF01089C8u)


#define GTM_TOM1_CH7_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF01089D8u)


#define GTM_TOM1_CH8_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108A0Cu)


#define GTM_TOM1_CH8_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108A10u)


#define GTM_TOM1_CH8_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108A14u)


#define GTM_TOM1_CH8_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108A00u)


#define GTM_TOM1_CH8_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108A20u)


#define GTM_TOM1_CH8_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108A24u)


#define GTM_TOM1_CH8_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108A28u)


#define GTM_TOM1_CH8_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108A1Cu)


#define GTM_TOM1_CH8_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108A04u)


#define GTM_TOM1_CH8_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108A08u)


#define GTM_TOM1_CH8_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108A18u)


#define GTM_TOM1_CH9_CM0 (*(volatile Ifx_GTM_TOM_CH_CM0*)0xF0108A4Cu)


#define GTM_TOM1_CH9_CM1 (*(volatile Ifx_GTM_TOM_CH_CM1*)0xF0108A50u)


#define GTM_TOM1_CH9_CN0 (*(volatile Ifx_GTM_TOM_CH_CN0*)0xF0108A54u)


#define GTM_TOM1_CH9_CTRL (*(volatile Ifx_GTM_TOM_CH_CTRL*)0xF0108A40u)


#define GTM_TOM1_CH9_IRQ_EN (*(volatile Ifx_GTM_TOM_CH_IRQ_EN*)0xF0108A60u)


#define GTM_TOM1_CH9_IRQ_FORCINT (*(volatile Ifx_GTM_TOM_CH_IRQ_FORCINT*)0xF0108A64u)


#define GTM_TOM1_CH9_IRQ_MODE (*(volatile Ifx_GTM_TOM_CH_IRQ_MODE*)0xF0108A68u)


#define GTM_TOM1_CH9_IRQ_NOTIFY (*(volatile Ifx_GTM_TOM_CH_IRQ_NOTIFY*)0xF0108A5Cu)


#define GTM_TOM1_CH9_SR0 (*(volatile Ifx_GTM_TOM_CH_SR0*)0xF0108A44u)


#define GTM_TOM1_CH9_SR1 (*(volatile Ifx_GTM_TOM_CH_SR1*)0xF0108A48u)


#define GTM_TOM1_CH9_STAT (*(volatile Ifx_GTM_TOM_CH_STAT*)0xF0108A58u)


#define GTM_TOM1_TGC0_ACT_TB (*(volatile Ifx_GTM_TOM_TGC0_ACT_TB*)0xF0108834u)


#define GTM_TOM1_TGC0_ENDIS_CTRL (*(volatile Ifx_GTM_TOM_TGC0_ENDIS_CTRL*)0xF0108870u)


#define GTM_TOM1_TGC0_ENDIS_STAT (*(volatile Ifx_GTM_TOM_TGC0_ENDIS_STAT*)0xF0108874u)


#define GTM_TOM1_TGC0_FUPD_CTRL (*(volatile Ifx_GTM_TOM_TGC0_FUPD_CTRL*)0xF0108838u)


#define GTM_TOM1_TGC0_GLB_CTRL (*(volatile Ifx_GTM_TOM_TGC0_GLB_CTRL*)0xF0108830u)


#define GTM_TOM1_TGC0_INT_TRIG (*(volatile Ifx_GTM_TOM_TGC0_INT_TRIG*)0xF010883Cu)


#define GTM_TOM1_TGC0_OUTEN_CTRL (*(volatile Ifx_GTM_TOM_TGC0_OUTEN_CTRL*)0xF0108878u)


#define GTM_TOM1_TGC0_OUTEN_STAT (*(volatile Ifx_GTM_TOM_TGC0_OUTEN_STAT*)0xF010887Cu)


#define GTM_TOM1_TGC1_ACT_TB (*(volatile Ifx_GTM_TOM_TGC1_ACT_TB*)0xF0108A34u)


#define GTM_TOM1_TGC1_ENDIS_CTRL (*(volatile Ifx_GTM_TOM_TGC1_ENDIS_CTRL*)0xF0108A70u)


#define GTM_TOM1_TGC1_ENDIS_STAT (*(volatile Ifx_GTM_TOM_TGC1_ENDIS_STAT*)0xF0108A74u)


#define GTM_TOM1_TGC1_FUPD_CTRL (*(volatile Ifx_GTM_TOM_TGC1_FUPD_CTRL*)0xF0108A38u)


#define GTM_TOM1_TGC1_GLB_CTRL (*(volatile Ifx_GTM_TOM_TGC1_GLB_CTRL*)0xF0108A30u)


#define GTM_TOM1_TGC1_INT_TRIG (*(volatile Ifx_GTM_TOM_TGC1_INT_TRIG*)0xF0108A3Cu)


#define GTM_TOM1_TGC1_OUTEN_CTRL (*(volatile Ifx_GTM_TOM_TGC1_OUTEN_CTRL*)0xF0108A78u)


#define GTM_TOM1_TGC1_OUTEN_STAT (*(volatile Ifx_GTM_TOM_TGC1_OUTEN_STAT*)0xF0108A7Cu)



#endif
