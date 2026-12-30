#ifndef LITECAN_SBC_REGDEF
#define LITECAN_SBC_REGDEF




#include "LiteCAN_SBC_Cfg.h"




#include "Std_Types.h"
typedef struct {

    uint8 VCC1_RT: 2;
    uint8 VCC1_OV_RST: 1;
    uint8 VCC2_ON: 2;
    uint8 VCC3_ON: 1;
    uint8 MODE: 2;
} LiteCAN_SBC_M_S_CTRL_Bits;


typedef struct {

    uint8 CFG: 1;
    uint8 VCC3_LS_STP_ON: 1;
    uint8 CP_EN: 1;
    uint8 VCC3_LS: 1;
    uint8 VCC3_VS_UV_OFF: 1;
    uint8 FO_ON: 1;
    uint8 SOFT_RESET_RO: 1;
    uint8 VCC3_V_CFG: 1;
} LiteCAN_SBC_HW_CTRL_0_Bits;


typedef struct {

    uint8 WD_TIMER: 3;
    uint8 Reserved_1: 1;
    uint8 WD_EN_WK_BUS: 1;
    uint8 WD_WIN: 1;
    uint8 WD_STM_EN_0: 1;
    uint8 CHECKSUM: 1;
} LiteCAN_SBC_WD_CTRL_Bits;


typedef struct {
#if (LITECAN_SBC_SWK_USED_VARIANT == TRUE)

    uint8 CAN: 3;
    uint8 Reserved_3: 5;
#else

    uint8 CAN: 2;
    uint8 Reserved_2: 6;
#endif
} LiteCAN_SBC_BUS_CTRL_0_Bits;


typedef struct {

    uint8 Reserved_0: 5;
    uint8 I_PEAK_TH: 1;
    uint8 Reserved_6: 2;
} LiteCAN_SBC_BUS_CTRL_1_Bits;


typedef struct {

    uint8 Reserved_0: 2;
    uint8 WD_STM_EN_1: 1;
    uint8 Reserved_3: 3;
    uint8 TIMER1_WK_EN: 1;
    uint8 TIMER2_WK_EN: 1;
} LiteCAN_SBC_WK_CTRL_0_Bits;


typedef struct {

    uint8 WK1_EN: 1;
    uint8 WK2_EN: 1;
    uint8 WK3_EN: 1;
    uint8 Reserved_3: 2;
    uint8 WK_MEAS: 1;
    uint8 Reserved_6: 1;
    uint8 INT_GLOBAL: 1;
} LiteCAN_SBC_WK_CTRL_1_Bits;


typedef struct {

    uint8 WK1_PUPD: 2;
    uint8 WK2_PUPD: 2;
    uint8 WK3_PUPD: 2;
    uint8 GPIO_WK_PUPD: 2;
} LiteCAN_SBC_WK_PUPD_CTRL_Bits;


typedef struct {

    uint8 WK1_FLT: 2;
    uint8 WK2_FLT: 2;
    uint8 WK3_FLT: 2;
    uint8 Reserved_6: 2;
} LiteCAN_SBC_WK_FLT_CTRL_Bits;


typedef struct {

    uint8 Reserved_0: 4;
    uint8 CAN_FLASH: 1;
    uint8 Reserved_5: 3;
} LiteCAN_SBC_BUS_CTRL_3_Bits;


typedef struct {

#if (LITECAN_SBC_FAMILY_USED == LITECAN_SBC_TLE92XX)
    uint8 TIMER1_PER: 3;
    uint8 Reserved_3: 1;
#elif (LITECAN_SBC_FAMILY_USED == LITECAN_SBC_TLE94XX)
    uint8 TIMER1_PER: 4;
#endif
    uint8 TIMER1_ON: 3;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_TIMER0_CTRL_Bits;


typedef struct {

    uint8 TIMER2_PER: 3;
    uint8 Reserved_3: 1;
    uint8 TIMER2_ON: 3;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_TIMER1_CTRL_Bits;


typedef struct {

    uint8 Reserved_0: 3;
    uint8 CFG_LOCK_0: 1;
    uint8 RSTN_DEL: 1;
    uint8 TSD2_DEL: 1;
    uint8 Reserved_6: 1;
    uint8 RSTN_HYS: 1;
} LiteCAN_SBC_HW_CTRL_1_Bits;


typedef struct {

    uint8 CFG_LOCK_1: 1;
    uint8 Reserved_1: 1;
    uint8 SS_MOD_FR: 2;
    uint8 I_PEAK_TH: 1;
    uint8 TWO_MHZ_FREQ: 3;
} LiteCAN_SBC_HW_CTRL_2_Bits;



typedef struct {

    uint8 Reserved_0: 4;
    uint8 HS_OV_UV_REC: 1;
    uint8 HS_UV_SD_EN: 1;
    uint8 HS_OV_SD_EN: 1;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_SW_SD_CTRL_Bits;


typedef struct {

    uint8 HS1: 3;
    uint8 Reserved_3: 1;
    uint8 HS2: 3;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_HS_CTRL0_Bits;


typedef struct {

    uint8 HS3: 3;
    uint8 Reserved_3: 1;
    uint8 HS4: 3;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_HS_CTRL1_Bits;


typedef struct {

    uint8 GPIO0: 3;
    uint8 GPIO1: 3;
    uint8 FO_DC: 2;
} LiteCAN_SBC_GPIO_CTRL_Bits;


typedef struct {

    uint8 PWM0_DC: 8;
} LiteCAN_SBC_PWM0_CTRL_Bits;


typedef struct {

    uint8 PWM1_DC: 8;
} LiteCAN_SBC_PWM1_CTRL_Bits;


typedef struct {

#if (LITECAN_SBC_FAMILY_USED == LITECAN_SBC_TLE92XX)
    uint8 PWM0_FREQ: 1;
    uint8 Reserved_1: 1;
#elif (LITECAN_SBC_FAMILY_USED == LITECAN_SBC_TLE94XX)
    uint8 PWM0_FREQ: 2;
#endif
    uint8 PWM1_FREQ: 1;
    uint8 Reserved_3: 5;
} LiteCAN_SBC_PWM_FREQ_CTRL_Bits;


typedef struct {

    uint8 ICC1_LIM_ADJ: 2;
    uint8 TSD_THR: 1;
    uint8 Reserved_3: 5;
} LiteCAN_SBC_HW_CTRL_3_Bits;


typedef struct {

    uint8 SYS_STAT_LS: 8;
} LiteCAN_SBC_SYS_STATUS_CTRL_0_Bits;


typedef struct {

    uint8 SYS_STAT_HS: 8;
} LiteCAN_SBC_SYS_STATUS_CTRL_1_Bits;


typedef struct {

    uint8 CFG_VAL: 1;
    uint8 Reserved_1: 3;
    uint8 CANTO_MASK: 1;
    uint8 TRIM_EN: 2;
    uint8 OSC_CAL: 1;
} LiteCAN_SBC_SWK_CTRL_Bits;


typedef struct {

    uint8 TBIT: 8;
} LiteCAN_SBC_SWK_BTL0_CTRL_Bits;


typedef struct {

    uint8 SP: 6;
    uint8 Reserved_6: 2;
} LiteCAN_SBC_SWK_BTL1_CTRL_Bits;


typedef struct {

    uint8 ID28_21: 8;
} LiteCAN_SBC_SWK_ID3_CTRL_Bits;


typedef struct {

    uint8 ID20_13: 8;
} LiteCAN_SBC_SWK_ID2_CTRL_Bits;


typedef struct {

    uint8 ID12_5: 8;
} LiteCAN_SBC_SWK_ID1_CTRL_Bits;


typedef struct {

    uint8 IDE: 1;
    uint8 RTR: 1;
    uint8 ID4_0: 5;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_SWK_ID0_CTRL_Bits;


typedef struct {

    uint8 MASK_ID28_21: 8;
} LiteCAN_SBC_SWK_MASK_ID3_CTRL_Bits;


typedef struct {

    uint8 MASK_ID20_13: 8;
} LiteCAN_SBC_SWK_MASK_ID2_CTRL_Bits;


typedef struct {

    uint8 MASK_ID12_5: 8;
} LiteCAN_SBC_SWK_MASK_ID1_CTRL_Bits;


typedef struct {

    uint8 Reserved_1: 2;
    uint8 MASK_ID4_0: 5;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_SWK_MASK_ID0_CTRL_Bits;


typedef struct {

    uint8 DLC: 4;
    uint8 Reserved_4: 4;
} LiteCAN_SBC_SWK_DLC_CTRL_Bits;


typedef struct {

    uint8 DATA7: 8;
} LiteCAN_SBC_SWK_DATA7_CTRL_Bits;


typedef struct {

    uint8 DATA6: 8;
} LiteCAN_SBC_SWK_DATA6_CTRL_Bits;


typedef struct {

    uint8 DATA5: 8;
} LiteCAN_SBC_SWK_DATA5_CTRL_Bits;


typedef struct {

    uint8 DATA4: 8;
} LiteCAN_SBC_SWK_DATA4_CTRL_Bits;


typedef struct {

    uint8 DATA3: 8;
} LiteCAN_SBC_SWK_DATA3_CTRL_Bits;


typedef struct {

    uint8 DATA2: 8;
} LiteCAN_SBC_SWK_DATA2_CTRL_Bits;


typedef struct {

    uint8 DATA1: 8;
} LiteCAN_SBC_SWK_DATA1_CTRL_Bits;


typedef struct {

    uint8 DATA0: 8;
} LiteCAN_SBC_SWK_DATA0_CTRL_Bits;


typedef struct {

    uint8 CAN_FD_EN: 1;
    uint8 FD_FILTER: 3;
    uint8 RX_FILT_BYP: 1;
    uint8 DIS_ERR_CNT: 1;
    uint8 Reserved_5: 2;
} LiteCAN_SBC_SWK_CAN_FD_CTRL_Bits;


typedef struct {

    uint8 TRIM_OSC: 8;
} LiteCAN_SBC_SWK_OSC_TRIM_CTRL_Bits;


typedef struct {

    uint8 TRIM_OSC: 5;
    uint8 Reserved_5: 2;
    uint8 RX_WK_SEL: 1;
} LiteCAN_SBC_SWK_OPT_CTRL_Bits;


typedef struct {

    uint8 OSC_CAL_H: 8;
} LiteCAN_SBC_SWK_OSC_CAL_H_STAT_Bits;


typedef struct {

    uint8 OSC_CAL_L: 8;
} LiteCAN_SBC_SWK_OSC_CAL_L_STAT_Bits;


typedef struct {

    uint8 CDR_EN: 1;
    uint8 Reserved_1: 1;
    uint8 SEL_FILT: 2;
    uint8 Reserved_4: 4;
} LiteCAN_SBC_SWK_CDR_CTRL0_Bits;


typedef struct {

    uint8 SEL_OSC_CLK: 2;
    uint8 Reserved_2: 6;
} LiteCAN_SBC_SWK_CDR_CTRL1_Bits;


typedef struct {

    uint8 CDR_LIM_H: 8;
} LiteCAN_SBC_SWK_CDR_LIMIT_HIGH_CTRL_Bits;


typedef struct {

    uint8 CDR_LIM_L: 8;
} LiteCAN_SBC_SWK_CDR_LIMIT_LOW_CTRL_Bits;


typedef struct {

    uint8 VCC1_WARN: 1;
    uint8 VCC1_OV: 1;
    uint8 VCC3_OT: 1;
    uint8 VCC3_UV: 1;
    uint8 VCC3_OC: 1;
    uint8 VS_OV: 1;
    uint8 VS_UV: 1;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_SUP_STAT_1_Bits;


typedef struct {

    uint8 VCC1_UV: 1;
    uint8 VCC1_UV_FS: 1;
    uint8 VCC1_SC: 1;
    uint8 VCC2_UV: 1;
    uint8 VCC2_OT: 1;
    uint8 VSHS_OV: 1;
    uint8 VSHS_UV: 1;
    uint8 POR: 1;
} LiteCAN_SBC_SUP_STAT_0_Bits;


typedef struct {

    uint8 TPW: 1;
    uint8 TSD1: 1;
    uint8 TSD2: 1;
    uint8 TSD2_SAFE: 1;
    uint8 Reserved_3: 4;
} LiteCAN_SBC_THERM_STAT_Bits;


typedef struct {

    uint8 FAILURE: 1;
    uint8 SPI_FAIL: 1;
    uint8 WD_FAIL: 2;
    uint8 Reserved_4: 2;
    uint8 DEV_STAT: 2;
} LiteCAN_SBC_DEV_STAT_Bits;


typedef struct {

    uint8 VCAN_UV: 1;
    uint8 CAN_FAIL: 2;
#if (LITECAN_SBC_SWK_USED_VARIANT == TRUE)

    uint8 SYSERR: 1;
    uint8 CANTO: 1;
#else

    uint8 Reserved_3: 2;
#endif

    uint8 Reserved_5: 3;
} LiteCAN_SBC_BUS_STAT_0_Bits;


typedef struct {

    uint8 WK1_WU: 1;
    uint8 WK2_WU: 1;
    uint8 WK3_WU: 1;
    uint8 Reserved_3: 1;
    uint8 TIMER_WU: 1;
    uint8 CAN_WU: 1;
    uint8 Reserved_6: 1;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_WK_STAT_0_Bits;


typedef struct {

    uint8 Reserved_0: 4;
    uint8 GPIO0_WU: 1;
    uint8 GPIO1_WU: 1;
    uint8 Reserved_6: 2;
} LiteCAN_SBC_WK_STAT_1_Bits;


typedef struct {

    uint8 WK1_LVL: 1;
    uint8 WK2_LVL: 1;
    uint8 WK3_LVL: 1;
    uint8 Reserved_3: 1;
    uint8 GPIO0_LVL: 1;
    uint8 GPIO1_LVL: 1;
    uint8 CFGP: 1;
    uint8 SBC_DEV_LVL: 1;
} LiteCAN_SBC_WK_LVL_STAT_Bits;


typedef struct {

    uint8 HS1_OC_OT: 1;
    uint8 HS2_OC_OT: 1;
    uint8 HS3_OC_OT: 1;
    uint8 HS4_OC_OT: 1;
    uint8 Reserved_4: 2;
    uint8 GPIO_OC: 1;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_GEN_OC_STAT_Bits;


typedef struct {

    uint8 HS1_OL: 1;
    uint8 HS2_OL: 1;
    uint8 HS3_OL: 1;
    uint8 HS4_OL: 1;
    uint8 Reserved_4: 2;
    uint8 GPIO_OL: 1;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_GEN_OL_STAT_Bits;


typedef struct {

    uint8 WUF: 1;
    uint8 WUP: 1;
    uint8 SWK_SET: 1;
    uint8 CANSIL: 1;
    uint8 Reserved_4: 2;
    uint8 SYNC: 1;
    uint8 Reserved_7: 1;
} LiteCAN_SBC_SWK_STAT_Bits;


typedef struct {

    uint8 ECNT: 6;
    uint8 Reserved_6: 2;
} LiteCAN_SBC_SWK_ECNT_STAT_Bits;


typedef struct {

    uint8 NAVG_SAT: 8;
} LiteCAN_SBC_SWK_CDR_STAT0_Bits;


typedef struct {

    uint8 Reserved_0: 4;
    uint8 NAVG_SAT: 4;
} LiteCAN_SBC_SWK_CDR_STAT1_Bits;


typedef struct {

    uint8 PROD: 4;
    uint8 FAM: 4;
} LiteCAN_SBC_FAM_PROD_STAT_Bits;





typedef union

{
    uint8 U;
    LiteCAN_SBC_M_S_CTRL_Bits B;
} LITECAN_SBC_M_S_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_HW_CTRL_0_Bits B;
} LITECAN_SBC_HW_CTRL_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_WD_CTRL_Bits B;
} LITECAN_SBC_WD_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_BUS_CTRL_0_Bits B;
} LITECAN_SBC_BUS_CTRL_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_BUS_CTRL_1_Bits B;
} LITECAN_SBC_BUS_CTRL_1;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_CTRL_0_Bits B;
} LITECAN_SBC_WK_CTRL_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_CTRL_1_Bits B;
} LITECAN_SBC_WK_CTRL_1;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_PUPD_CTRL_Bits B;
} LITECAN_SBC_WK_PUPD_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_FLT_CTRL_Bits B;
} LITECAN_SBC_WK_FLT_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_BUS_CTRL_3_Bits B;
} LITECAN_SBC_BUS_CTRL_3;



typedef union {
    uint8 U;
    LiteCAN_SBC_TIMER0_CTRL_Bits B;
} LITECAN_SBC_TIMER0_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_TIMER1_CTRL_Bits B;
} LITECAN_SBC_TIMER1_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_HW_CTRL_1_Bits B;
} LITECAN_SBC_HW_CTRL_1;



typedef union {
    uint8 U;
    LiteCAN_SBC_HW_CTRL_2_Bits B;
} LITECAN_SBC_HW_CTRL_2;



typedef union {
    uint8 U;
    LiteCAN_SBC_SW_SD_CTRL_Bits B;
} LITECAN_SBC_SW_SD_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_HS_CTRL0_Bits B;
} LITECAN_SBC_HS_CTRL0;



typedef union {
    uint8 U;
    LiteCAN_SBC_HS_CTRL1_Bits B;
} LITECAN_SBC_HS_CTRL1;



typedef union {
    uint8 U;
    LiteCAN_SBC_GPIO_CTRL_Bits B;
} LITECAN_SBC_GPIO_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_PWM0_CTRL_Bits B;
} LITECAN_SBC_PWM0_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_PWM1_CTRL_Bits B;
} LITECAN_SBC_PWM1_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_PWM_FREQ_CTRL_Bits B;
} LITECAN_SBC_PWM_FREQ_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_HW_CTRL_3_Bits B;
} LITECAN_SBC_HW_CTRL_3;



typedef union {
    uint8 U;
    LiteCAN_SBC_SYS_STATUS_CTRL_0_Bits B;
} LITECAN_SBC_SYS_STATUS_CTRL_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_SYS_STATUS_CTRL_1_Bits B;
} LITECAN_SBC_SYS_STATUS_CTRL_1;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CTRL_Bits B;
} LITECAN_SBC_SWK_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_BTL0_CTRL_Bits B;
} LITECAN_SBC_SWK_BTL0_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_BTL1_CTRL_Bits B;
} LITECAN_SBC_SWK_BTL1_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_ID3_CTRL_Bits B;
} LITECAN_SBC_SWK_ID3_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_ID2_CTRL_Bits B;
} LITECAN_SBC_SWK_ID2_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_ID1_CTRL_Bits B;
} LITECAN_SBC_SWK_ID1_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_ID0_CTRL_Bits B;
} LITECAN_SBC_SWK_ID0_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_MASK_ID3_CTRL_Bits B;
} LITECAN_SBC_SWK_MASK_ID3_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_MASK_ID2_CTRL_Bits B;
} LITECAN_SBC_SWK_MASK_ID2_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_MASK_ID1_CTRL_Bits B;
} LITECAN_SBC_SWK_MASK_ID1_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_MASK_ID0_CTRL_Bits B;
} LITECAN_SBC_SWK_MASK_ID0_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DLC_CTRL_Bits B;
} LITECAN_SBC_SWK_DLC_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA7_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA7_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA6_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA6_CTRL;


typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA5_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA5_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA4_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA4_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA3_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA3_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA2_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA2_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA1_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA1_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_DATA0_CTRL_Bits B;
} LITECAN_SBC_SWK_DATA0_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CAN_FD_CTRL_Bits B;
} LITECAN_SBC_SWK_CAN_FD_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_OSC_TRIM_CTRL_Bits B;
} LITECAN_SBC_SWK_OSC_TRIM_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_OPT_CTRL_Bits B;
} LITECAN_SBC_SWK_OPT_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_OSC_CAL_H_STAT_Bits B;
} LITECAN_SBC_SWK_OSC_CAL_H_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_OSC_CAL_L_STAT_Bits B;
} LITECAN_SBC_SWK_OSC_CAL_L_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CDR_CTRL0_Bits B;
} LITECAN_SBC_SWK_CDR_CTRL0;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CDR_CTRL1_Bits B;
} LITECAN_SBC_SWK_CDR_CTRL1;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CDR_LIMIT_HIGH_CTRL_Bits B;
} LITECAN_SBC_SWK_CDR_LIMIT_HIGH_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CDR_LIMIT_LOW_CTRL_Bits B;
} LITECAN_SBC_SWK_CDR_LIMIT_LOW_CTRL;



typedef union {
    uint8 U;
    LiteCAN_SBC_SUP_STAT_1_Bits B;
} LITECAN_SBC_SUP_STAT_1;



typedef union {
    uint8 U;
    LiteCAN_SBC_SUP_STAT_0_Bits B;
} LITECAN_SBC_SUP_STAT_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_THERM_STAT_Bits B;
} LITECAN_SBC_THERM_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_DEV_STAT_Bits B;
} LITECAN_SBC_DEV_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_BUS_STAT_0_Bits B;
} LITECAN_SBC_BUS_STAT_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_STAT_0_Bits B;
} LITECAN_SBC_WK_STAT_0;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_STAT_1_Bits B;
} LITECAN_SBC_WK_STAT_1;



typedef union {
    uint8 U;
    LiteCAN_SBC_WK_LVL_STAT_Bits B;
} LITECAN_SBC_WK_LVL_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_GEN_OC_STAT_Bits B;
} LITECAN_SBC_GEN_OC_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_GEN_OL_STAT_Bits B;
} LITECAN_SBC_GEN_OL_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_STAT_Bits B;
} LITECAN_SBC_SWK_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_ECNT_STAT_Bits B;
} LITECAN_SBC_SWK_ECNT_STAT;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CDR_STAT0_Bits B;
} LITECAN_SBC_SWK_CDR_STAT0;



typedef union {
    uint8 U;
    LiteCAN_SBC_SWK_CDR_STAT1_Bits B;
} LITECAN_SBC_SWK_CDR_STAT1;



typedef union {
    uint8 U;
    LiteCAN_SBC_FAM_PROD_STAT_Bits B;
} LITECAN_SBC_FAM_PROD_STAT;




typedef struct {
    LITECAN_SBC_M_S_CTRL M_S_CTRL;
    LITECAN_SBC_HW_CTRL_0 HW_CTRL_0;
    LITECAN_SBC_WD_CTRL WD_CTRL;
    LITECAN_SBC_BUS_CTRL_0 BUS_CTRL_0;
    LITECAN_SBC_BUS_CTRL_1 BUS_CTRL_1;
    LITECAN_SBC_WK_CTRL_0 WK_CTRL_0;
    LITECAN_SBC_WK_CTRL_1 WK_CTRL_1;
    LITECAN_SBC_WK_PUPD_CTRL WK_PUPD_CTRL;
    LITECAN_SBC_WK_FLT_CTRL WK_FLT_CTRL;
    LITECAN_SBC_BUS_CTRL_3 BUS_CTRL_3;
    LITECAN_SBC_TIMER0_CTRL TIMER0_CTRL;
    LITECAN_SBC_TIMER1_CTRL TIMER2_CTRL;
    LITECAN_SBC_HW_CTRL_1 HW_CTRL_1;
    LITECAN_SBC_HW_CTRL_2 HW_CTRL_2;
    LITECAN_SBC_SW_SD_CTRL SW_SD_CTRL;
    LITECAN_SBC_HS_CTRL0 HS_CTRL0;
    LITECAN_SBC_HS_CTRL1 HS_CTRL1;
    LITECAN_SBC_GPIO_CTRL GPIO_CTRL;
    LITECAN_SBC_PWM0_CTRL PWM0_CTRL;
    LITECAN_SBC_PWM1_CTRL PWM1_CTRL;
    LITECAN_SBC_PWM_FREQ_CTRL PWM_FREQ_CTRL;
    LITECAN_SBC_HW_CTRL_3 HW_CTRL_3;
    LITECAN_SBC_SYS_STATUS_CTRL_0 SYS_STATUS_CTRL_0;
    LITECAN_SBC_SYS_STATUS_CTRL_1 SYS_STATUS_CTRL_1;
    LITECAN_SBC_SWK_CTRL SWK_CTRL;
    LITECAN_SBC_SWK_BTL0_CTRL SWK_BTL1_CTRL;
    LITECAN_SBC_SWK_BTL1_CTRL SWK_BTL2_CTRL;
    LITECAN_SBC_SWK_ID3_CTRL SWK_ID3_CTRL;
    LITECAN_SBC_SWK_ID2_CTRL SWK_ID2_CTRL;
    LITECAN_SBC_SWK_ID1_CTRL SWK_ID1_CTRL;
    LITECAN_SBC_SWK_ID0_CTRL SWK_ID0_CTRL;
    LITECAN_SBC_SWK_MASK_ID3_CTRL SWK_MASK_ID3_CTRL;
    LITECAN_SBC_SWK_MASK_ID2_CTRL SWK_MASK_ID2_CTRL;
    LITECAN_SBC_SWK_MASK_ID1_CTRL SWK_MASK_ID1_CTRL;
    LITECAN_SBC_SWK_MASK_ID0_CTRL SWK_MASK_ID0_CTRL;
    LITECAN_SBC_SWK_DLC_CTRL SWK_DLC_CTRL;
    LITECAN_SBC_SWK_DATA7_CTRL SWK_DATA7_CTRL;
    LITECAN_SBC_SWK_DATA6_CTRL SWK_DATA6_CTRL;
    LITECAN_SBC_SWK_DATA5_CTRL SWK_DATA5_CTRL;
    LITECAN_SBC_SWK_DATA4_CTRL SWK_DATA4_CTRL;
    LITECAN_SBC_SWK_DATA3_CTRL SWK_DATA3_CTRL;
    LITECAN_SBC_SWK_DATA2_CTRL SWK_DATA2_CTRL;
    LITECAN_SBC_SWK_DATA1_CTRL SWK_DATA1_CTRL;
    LITECAN_SBC_SWK_DATA0_CTRL SWK_DATA0_CTRL;
    LITECAN_SBC_SWK_CAN_FD_CTRL SWK_CAN_FD_CTRL;
    LITECAN_SBC_SWK_OSC_TRIM_CTRL SWK_OSC_TRIM_CTRL;
    LITECAN_SBC_SWK_OPT_CTRL SWK_OPT_CTRL;
    LITECAN_SBC_SWK_OSC_CAL_H_STAT SWK_OSC_CAL_H_STAT;
    LITECAN_SBC_SWK_OSC_CAL_L_STAT SWK_OSC_CAL_L_STAT;
    LITECAN_SBC_SWK_CDR_CTRL0 SWK_CDR_CTRL0;
    LITECAN_SBC_SWK_CDR_CTRL1 SWK_CDR_CTRL1;
    LITECAN_SBC_SWK_CDR_LIMIT_HIGH_CTRL SWK_CDR_LIMIT_HIGH_CTRL;
    LITECAN_SBC_SWK_CDR_LIMIT_LOW_CTRL SWK_CDR_LIMIT_LOW_CTRL;
    LITECAN_SBC_SUP_STAT_1 SUP_STAT_1;
    LITECAN_SBC_SUP_STAT_0 SUP_STAT_0;
    LITECAN_SBC_THERM_STAT THERM_STAT;
    LITECAN_SBC_DEV_STAT DEV_STAT;
    LITECAN_SBC_BUS_STAT_0 BUS_STAT_0;
    LITECAN_SBC_WK_STAT_0 WK_STAT_0;
    LITECAN_SBC_WK_STAT_1 WK_STAT_1;
    LITECAN_SBC_WK_LVL_STAT WK_LVL_STAT;
    LITECAN_SBC_GEN_OC_STAT GEN_OC_STAT;
    LITECAN_SBC_GEN_OL_STAT GEN_OL_STAT;
    LITECAN_SBC_SWK_STAT SWK_STAT;
    LITECAN_SBC_SWK_ECNT_STAT SWK_ECNT_STAT;
    LITECAN_SBC_SWK_CDR_STAT0 SWK_CDR_STAT0;
    LITECAN_SBC_SWK_CDR_STAT1 SWK_CDR_STAT1;
    LITECAN_SBC_FAM_PROD_STAT FAM_PROD_STAT;
} LITECAN_SBC_T;
#endif
