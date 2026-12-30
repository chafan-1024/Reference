#ifndef DD_DRV8714_TXD_H
#define DD_DRV8714_TXD_H

// ============================================================================
//
//       
//
//       
//
// ============================================================================
// %full_filespec : dd_drv8714_txd.h
//
//
// %date_created : Oct-28-2021 %
//
// %derived_by   : lsr5h6 %
//
// %date_modified: Oct-28-2021 %
//
// %version      : 1.0
//
// ============================================================================
// @doc
//
// ============================================================================
// REUSE:
// DO NOT MODIFY THIS FILE. It contains no configurable parameters.
// none
//
// ============================================================================

// #include "io_type.h"
#include "reuse.h"

// ============================================================================
//@enum DRV8714 TXD Register Configuration
// ============================================================================
// ============================================================================
//@enum DRV8714 TxdPosition Configuration_T
// ============================================================================
typedef enum DRV8714_Txd_Configuration_Position_Tag 
{
    DRV8714_IC_CTRL1_TXD_POSITION_CLR_FLT = 0, // @emem [0] CLR_FLT
    DRV8714_IC_CTRL1_TXD_POSITION_LOCK = 1, // @emem [1] LOCK
    DRV8714_IC_CTRL1_TXD_POSITION_BRG_MODE = 4, // @emem [4] BRG_MODE
    DRV8714_IC_CTRL1_TXD_POSITION_EN_OLSC = 6, // @emem [6] EN_OLSC
    DRV8714_IC_CTRL1_TXD_POSITION_EN_DRV = 7, // @emem [7] EN_DRV
    DRV8714_IC_CTRL2_TXD_POSITION_WD_RST = 0, // @emem [0] WD_RST
    DRV8714_IC_CTRL2_TXD_POSITION_WD_WIN = 1, // @emem [1] WD_WIN
    DRV8714_IC_CTRL2_TXD_POSITION_WD_FLT_M = 2, // @emem [2] WD_FLT_M
    DRV8714_IC_CTRL2_TXD_POSITION_WD_EN = 3, // @emem [3] WD_EN
    DRV8714_IC_CTRL2_TXD_POSITION_CP_MODE = 4, // @emem [4] CP_MODE
    DRV8714_IC_CTRL2_TXD_POSITION_DRVOFF_nFLT = 6, // @emem [6] DRVOFF_nFLT
    DRV8714_IC_CTRL2_TXD_POSITION_DIS_SSC = 7, // @emem [7] DIS_SSC
    DRV8714_BRG_CTRL1_TXD_POSITION_HB4_CTRL = 0, // @emem [0] HB4_CTRL
    DRV8714_BRG_CTRL1_TXD_POSITION_HB3_CTRL = 2, // @emem [2] HB3_CTRL
    DRV8714_BRG_CTRL1_TXD_POSITION_HB2_CTRL = 4, // @emem [4] HB2_CTRL
    DRV8714_BRG_CTRL1_TXD_POSITION_HB1_CTRL = 6, // @emem [6] HB1_CTRL
    DRV8714_BRG_CTRL2_TXD_POSITION_HIZ2 = 1, // @emem [1] HIZ2
    DRV8714_BRG_CTRL2_TXD_POSITION_S_IN4_OR_PH2 = 2, // @emem [2] S_IN4_OR_PH2
    DRV8714_BRG_CTRL2_TXD_POSITION_S_IN3_OR_EN2 = 3, // @emem [3] S_IN3_OR_EN2
    DRV8714_BRG_CTRL2_TXD_POSITION_HIZ1 = 5, // @emem [5] HIZ1
    DRV8714_BRG_CTRL2_TXD_POSITION_S_IN2_OR_PH1 = 6, // @emem [6] S_IN2_OR_PH1
    DRV8714_BRG_CTRL2_TXD_POSITION_S_IN1_OR_EN1 = 7, // @emem [7] S_IN1_OR_EN1
    DRV8714_PWM_CTRL1_TXD_POSITION_HB4_PWM = 0, // @emem [0] HB4_PWM
    DRV8714_PWM_CTRL1_TXD_POSITION_HB3_PWM = 2, // @emem [2] HB3_PWM
    DRV8714_PWM_CTRL1_TXD_POSITION_HB2_PWM = 4, // @emem [4] HB2_PWM
    DRV8714_PWM_CTRL1_TXD_POSITION_HB1_PWM = 6, // @emem [6] HB1_PWM
    DRV8714_PWM_CTRL2_TXD_POSITION_FW2 = 1, // @emem [1] FW2
    DRV8714_PWM_CTRL2_TXD_POSITION_IN4_OR_PH2_MODE = 2, // @emem [2] IN4_OR_PH2_MODE
    DRV8714_PWM_CTRL2_TXD_POSITION_IN3_OR_EN2_MODE = 3, // @emem [3] IN3_OR_EN2_MODE
    DRV8714_PWM_CTRL2_TXD_POSITION_FW1 = 5, // @emem [5] FW1
    DRV8714_PWM_CTRL2_TXD_POSITION_IN2_OR_PH1_MODE = 6, // @emem [6] IN2_OR_PH1_MODE
    DRV8714_PWM_CTRL2_TXD_POSITION_IN1_OR_EN1_MODE = 7, // @emem [7] IN1_OR_EN1_MODE
    DRV8714_PWM_CTRL3_TXD_POSITION_HB4_HL = 4, // @emem [4] HB4_HL
    DRV8714_PWM_CTRL3_TXD_POSITION_HB3_HL = 5, // @emem [5] HB3_HL
    DRV8714_PWM_CTRL3_TXD_POSITION_HB2_HL = 6, // @emem [6] HB2_HL
    DRV8714_PWM_CTRL3_TXD_POSITION_HB1_HL = 7, // @emem [7] HB1_HL
    DRV8714_PWM_CTRL4_TXD_POSITION_HB4_FW = 4, // @emem [4] HB4_FW
    DRV8714_PWM_CTRL4_TXD_POSITION_HB3_FW = 5, // @emem [5] HB3_FW
    DRV8714_PWM_CTRL4_TXD_POSITION_HB2_FW = 6, // @emem [6] HB2_FW
    DRV8714_PWM_CTRL4_TXD_POSITION_HB1_FW = 7, // @emem [7] HB1_FW
    DRV8714_IDRV_CTRL1_TXD_POSITION_IDRVN_1 = 0, // @emem [0] IDRVN_1
    DRV8714_IDRV_CTRL1_TXD_POSITION_IDRVP_1 = 4, // @emem [4] IDRVP_1
    DRV8714_IDRV_CTRL2_TXD_POSITION_IDRVN_2 = 0, // @emem [0] IDRVN_2
    DRV8714_IDRV_CTRL2_TXD_POSITION_IDRVP_2 = 4, // @emem [4] IDRVP_2
    DRV8714_IDRV_CTRL3_TXD_POSITION_IDRVN_3 = 0, // @emem [0] IDRVN_3
    DRV8714_IDRV_CTRL3_TXD_POSITION_IDRVP_3 = 4, // @emem [4] IDRVP_3
    DRV8714_IDRV_CTRL4_TXD_POSITION_IDRVN_4 = 0, // @emem [0] IDRVN_4
    DRV8714_IDRV_CTRL4_TXD_POSITION_IDRVP_4 = 4, // @emem [4] IDRVP_4
    DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO4 = 4, // @emem [4] IDRV_L04
    DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO3 = 5, // @emem [5] IDRV_L03
    DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO2 = 6, // @emem [6] IDRV_L02
    DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO1 = 7, // @emem [7] IDRV_L01
    DRV8714_DRV_CTRL1_TXD_POSITION_VDS_IND = 0,   // @emem [0] VDS_IND
    DRV8714_DRV_CTRL1_TXD_POSITION_VDS_MODE = 1,  // @emem [1] VDS_MODE
    DRV8714_DRV_CTRL1_TXD_POSITION_VGS_HS_DIS = 3, // @emem [3] VGS_HS_DIS
    DRV8714_DRV_CTRL1_TXD_POSITION_VGS_LVL = 4,   // @emem [4] VGS_LVL
    DRV8714_DRV_CTRL1_TXD_POSITION_VGS_IND = 5,   // @emem [5] VGS_IND
    DRV8714_DRV_CTRL1_TXD_POSITION_VGS_MODE = 6,  // @emem [6] VGS_MODE
    DRV8714_DRV_CTRL2_TXD_POSITION_VGS_TDRV_2 = 0, // @emem [0] VGS_TDRV_2
    DRV8714_DRV_CTRL2_TXD_POSITION_VGS_TDRV_1 = 3, // @emem [3] VGS_TDRV_1
    DRV8714_DRV_CTRL3_TXD_POSITION_VGS_TDRV_4 = 0, // @emem [0] VGS_TDRV_4
    DRV8714_DRV_CTRL3_TXD_POSITION_VGS_TDRV_3 = 3, // @emem [3] VGS_TDRV_3
    DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_4 = 0, // @emem [0] VGS_TDEAD_4
    DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_3 = 2, // @emem [2] VGS_TDEAD_3
    DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_2 = 4, // @emem [4] VGS_TDEAD_2
    DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_1 = 6, // @emem [6] VGS_TDEAD_1
    DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_4 = 0,   // @emem [0] VDS_DG_4
    DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_3 = 2,   // @emem [2] VDS_DG_3
    DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_2 = 4,   // @emem [4] VDS_DG_2
    DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_1 = 6,   // @emem [6] VDS_DG_1
    DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_4 = 0, // @emem [0] VDS_IDRVN_4
    DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_3 = 2, // @emem [2] VDS_IDRVN_3
    DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_2 = 4, // @emem [4] VDS_IDRVN_2
    DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_1 = 6, // @emem [6] VDS_IDRVN_1
    DRV8714_VDS_CTRL1_TXD_POSITION_VDS_LVL_2 = 0,  // @emem [0] VDS_LVL_2
    DRV8714_VDS_CTRL1_TXD_POSITION_VDS_LVL_1 = 4,  // @emem [4] VDS_LVL_1
    DRV8714_VDS_CTRL2_TXD_POSITION_VDS_LVL_4 = 0,  // @emem [0] VDS_LVL_4
    DRV8714_VDS_CTRL2_TXD_POSITION_VDS_LVL_3 = 4,  // @emem [4] VDS_LVL_3
    DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH4 = 0,    // @emem [0] PD_SH4
    DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH4 = 1,    // @emem [1] PU_SH4
    DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH3 = 2,    // @emem [2] PD_SH3
    DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH3 = 3,    // @emem [3] PU_SH3
    DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH2 = 4,    // @emem [4] PD_SH2
    DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH2 = 5,    // @emem [5] PU_SH2
    DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH1 = 6,    // @emem [6] PD_SH1
    DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH1 = 7,    // @emem [7] PU_SH1
    DRV8714_UVOV_CTRL_TXD_POSITION_VCP_UV_LVL = 0, // @emem [0] VCP_UV_LVL
    DRV8714_UVOV_CTRL_TXD_POSITION_VCP_UV_MODE = 1, // @emem [1] VCP_UV_MODE
    DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_OV_LVL = 2, // @emem [2] PVDD_OV_LVL
    DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_OV_DG = 3, // @emem [3] PVDD_OV_DG
    DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_OV_MODE = 5, // @emem [5] PVDD_OV_MODE
    DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_UV_MODE = 7, // @emem [7] PVDD_UV_MODE
    DRV8714_CSA_CTRL1_TXD_POSITION_CSA_GAIN_2 = 0, // @emem [0] CSA_GAIN_2
    DRV8714_CSA_CTRL1_TXD_POSITION_CSA_DIV_2 = 2, // @emem [2] CSA_DIV_2
    DRV8714_CSA_CTRL1_TXD_POSITION_CSA_GAIN_1 = 3, // @emem [3] CSA_GAIN_1
    DRV8714_CSA_CTRL1_TXD_POSITION_CSA_DIV_1 = 5, // @emem [5] CSA_DIV_1
    DRV8714_CSA_CTRL2_TXD_POSITION_CSA_BLK_LVL_1 = 0, // @emem [0] CSA_BLK_LVL_1
    DRV8714_CSA_CTRL2_TXD_POSITION_CSA_BLK_SEL_1 = 3, // @emem [3] CSA_BLK_SEL_1
    DRV8714_CSA_CTRL3_TXD_POSITION_CSA_BLK_LVL_2 = 0, // @emem [0] CSA_BLK_LVL_2
    DRV8714_CSA_CTRL3_TXD_POSITION_CSA_BLK_SEL_2 = 3, // @emem [3] CSA_BLK_SEL_2
    DRV8714_AGD_CTRL1_TXD_POSITION_AGD_ISTRONG = 4, // @emem [4] AGD_ISTRONG
    DRV8714_AGD_CTRL1_TXD_POSITION_AGD_THR = 6, // @emem [6] AGD_THR
    DRV8714_PDR_CTRL1_TXD_POSITION_T_DON_DOFF_1 = 0, // @emem [0] T_DON_DOFF_1
    DRV8714_PDR_CTRL1_TXD_POSITION_PRE_MAX_1 = 6, // @emem [6] PRE_MAX_1
    DRV8714_PDR_CTRL2_TXD_POSITION_T_DON_DOFF_2 = 0, // @emem [0] T_DON_DOFF_2
    DRV8714_PDR_CTRL2_TXD_POSITION_PRE_MAX_2 = 6, // @emem [6] PRE_MAX_2
    DRV8714_PDR_CTRL3_TXD_POSITION_T_DON_DOFF_3 = 0, // @emem [0] T_DON_DOFF_3
    DRV8714_PDR_CTRL3_TXD_POSITION_PRE_MAX_3 = 6, // @emem [6] PRE_MAX_3
    DRV8714_PDR_CTRL4_TXD_POSITION_T_DON_DOFF_4 = 0, // @emem [0] T_DON_DOFF_4
    DRV8714_PDR_CTRL4_TXD_POSITION_PRE_MAX_4 = 6, // @emem [6] PRE_MAX_4
    DRV8714_PDR_CTRL5_TXD_POSITION_PRE_DCHR_INIT_1 = 0, // @emem [0] PRE_DCHR_INIT_1
    DRV8714_PDR_CTRL5_TXD_POSITION_PRE_CHR_INIT_1 = 2, // @emem [2] PRE_CHR_INIT_1
    DRV8714_PDR_CTRL5_TXD_POSITION_T_PRE_DCHR_1 = 4, // @emem [4] T_PRE_DCHR_1
    DRV8714_PDR_CTRL5_TXD_POSITION_T_PRE_CHR_1 = 6, // @emem [6] T_PRE_CHR_1
    DRV8714_PDR_CTRL6_TXD_POSITION_PRE_DCHR_INIT_2 = 0, // @emem [0] PRE_DCHR_INIT_2
    DRV8714_PDR_CTRL6_TXD_POSITION_PRE_CHR_INIT_2 = 2, // @emem [2] PRE_CHR_INIT_2
    DRV8714_PDR_CTRL6_TXD_POSITION_T_PRE_DCHR_2 = 4, // @emem [4] T_PRE_DCHR_2
    DRV8714_PDR_CTRL6_TXD_POSITION_T_PRE_CHR_2 = 6, // @emem [6] T_PRE_CHR_2
    DRV8714_PDR_CTRL7_TXD_POSITION_PRE_DCHR_INIT_3 = 0, // @emem [0] PRE_DCHR_INIT_3
    DRV8714_PDR_CTRL7_TXD_POSITION_PRE_CHR_INIT_3 = 2, // @emem [2] PRE_CHR_INIT_3
    DRV8714_PDR_CTRL7_TXD_POSITION_T_PRE_DCHR_3 = 4, // @emem [4] T_PRE_DCHR_3
    DRV8714_PDR_CTRL7_TXD_POSITION_T_PRE_CHR_3 = 6, // @emem [6] T_PRE_CHR_3
    DRV8714_PDR_CTRL8_TXD_POSITION_PRE_DCHR_INIT_4 = 0, // @emem [0] PRE_DCHR_INIT_4
    DRV8714_PDR_CTRL8_TXD_POSITION_PRE_CHR_INIT_4 = 2, // @emem [2] PRE_CHR_INIT_4
    DRV8714_PDR_CTRL8_TXD_POSITION_T_PRE_DCHR_4 = 4, // @emem [4] T_PRE_DCHR_4
    DRV8714_PDR_CTRL8_TXD_POSITION_T_PRE_CHR_4 = 6, // @emem [6] T_PRE_CHR_4
    DRV8714_PDR_CTRL9_TXD_POSITION_KP_PDR_2 = 0, // @emem [0] KP_PDR_2
    DRV8714_PDR_CTRL9_TXD_POSITION_PDR_ERR_2 = 2, // @emem [2] PDR_ERR_2
    DRV8714_PDR_CTRL9_TXD_POSITION_EN_PDR_2 = 3, // @emem [3] EN_PDR_2
    DRV8714_PDR_CTRL9_TXD_POSITION_KP_PDR_1 = 4, // @emem [4] KP_PDR_1
    DRV8714_PDR_CTRL9_TXD_POSITION_PDR_ERR_1 = 6, // @emem [6] PDR_ERR_1
    DRV8714_PDR_CTRL9_TXD_POSITION_EN_PDR_1 = 7, // @emem [7] EN_PDR_1
    DRV8714_PDR_CTRL10_TXD_POSITION_KP_PDR_4 = 0, // @emem [0] KP_PDR_4
    DRV8714_PDR_CTRL10_TXD_POSITION_PDR_ERR_4 = 2, // @emem [2] PDR_ERR_4
    DRV8714_PDR_CTRL10_TXD_POSITION_EN_PDR_4 = 3, // @emem [3] EN_PDR_4
    DRV8714_PDR_CTRL10_TXD_POSITION_KP_PDR_3 = 4, // @emem [4] KP_PDR_3
    DRV8714_PDR_CTRL10_TXD_POSITION_PDR_ERR_3 = 6, // @emem [6] PDR_ERR_3
    DRV8714_PDR_CTRL10_TXD_POSITION_EN_PDR_3 = 7, // @emem [7] EN_PDR_3
    DRV8714_STC_CTRL1_TXD_POSITION_KP_STC_1 = 0, // @emem [0] KP_STC_1
    DRV8714_STC_CTRL1_TXD_POSITION_STC_ERR_1 = 2, // @emem [2] STC_ERR_1
    DRV8714_STC_CTRL1_TXD_POSITION_EN_STC_1 = 3, // @emem [3] EN_STC_1
    DRV8714_STC_CTRL1_TXD_POSITION_T_RISE_FALL_1 = 4, // @emem [4] T_RISE_FALL_1
    DRV8714_STC_CTRL2_TXD_POSITION_KP_STC_2 = 0, // @emem [0] KP_STC_2
    DRV8714_STC_CTRL2_TXD_POSITION_STC_ERR_2 = 2, // @emem [2] STC_ERR_2
    DRV8714_STC_CTRL2_TXD_POSITION_EN_STC_2 = 3, // @emem [3] EN_STC_2
    DRV8714_STC_CTRL2_TXD_POSITION_T_RISE_FALL_2 = 4, // @emem [4] T_RISE_FALL_2
    DRV8714_STC_CTRL3_TXD_POSITION_KP_STC_3 = 0, // @emem [0] KP_STC_3
    DRV8714_STC_CTRL3_TXD_POSITION_STC_ERR_3 = 2, // @emem [2] STC_ERR_3
    DRV8714_STC_CTRL3_TXD_POSITION_EN_STC_3 = 3, // @emem [3] EN_STC_3
    DRV8714_STC_CTRL3_TXD_POSITION_T_RISE_FALL_3 = 4, // @emem [4] T_RISE_FALL_3
    DRV8714_STC_CTRL4_TXD_POSITION_KP_STC_4 = 0, // @emem [0] KP_STC_4
    DRV8714_STC_CTRL4_TXD_POSITION_STC_ERR_4 = 2, // @emem [2] STC_ERR_4
    DRV8714_STC_CTRL4_TXD_POSITION_EN_STC_4 = 3, // @emem [3] EN_STC_4
    DRV8714_STC_CTRL4_TXD_POSITION_T_RISE_FALL_4 = 4, // @emem [4] T_RISE_FALL_4
    DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_4 = 0, // @emem [0] IDIR_MAN_4
    DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_3 = 1, // @emem [1] IDIR_MAN_3
    DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_2 = 2, // @emem [2] IDIR_MAN_2
    DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_1 = 3, // @emem [3] IDIR_MAN_1
    DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_4 = 4, // @emem [4] EN_DCC_4
    DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_3 = 5, // @emem [5] EN_DCC_3
    DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_2 = 6, // @emem [6] EN_DCC_2
    DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_1 = 7, // @emem [7] EN_DCC_1
    DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_4 = 0, // @emem [0] EN_PST_DLY_4
    DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_3 = 1, // @emem [1] EN_PST_DLY_3
    DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_2 = 2, // @emem [2] EN_PST_DLY_2
    DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_1 = 3, // @emem [3] EN_PST_DLY_1
    DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_4 = 4, // @emem [4] FW_MAX_4
    DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_3 = 5, // @emem [5] FW_MAX_3
    DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_2 = 6, // @emem [6] FW_MAX_2
    DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_1 = 7, // @emem [7] FW_MAX_1
    DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_4 = 0, // @emem [0] KP_PST_4
    DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_3 = 2, // @emem [2] KP_PST_3
    DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_2 = 4, // @emem [4] KP_PST_2
    DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_1 = 6  // @emem [6] KP_PST_1
} DRV8714_Txd_Configuration_Position_T;
// ============================================================================
// @enum DRV8714 TxdWidth Configuration_T
// ============================================================================
typedef enum DRV8714_Txd_Configuration_Width_Tag 
{
    DRV8714_IC_CTRL1_TXD_WIDTH_CLR_FLT = 1,   // @emem [1] CLR_FLT
    DRV8714_IC_CTRL1_TXD_WIDTH_LOCK = 3,     // @emem [3] LOCK
    DRV8714_IC_CTRL1_TXD_WIDTH_BRG_MODE = 2, // @emem [2] BRG_MODE
    DRV8714_IC_CTRL1_TXD_WIDTH_EN_OLSC = 1,  // @emem [1] EN_OLSC
    DRV8714_IC_CTRL1_TXD_WIDTH_EN_DRV = 1,   // @emem [1] EN_DRV
    DRV8714_IC_CTRL2_TXD_WIDTH_WD_RST = 1,   // @emem [1] WD_RST
    DRV8714_IC_CTRL2_TXD_WIDTH_WD_WIN = 1,   // @emem [1] WD_WIN
    DRV8714_IC_CTRL2_TXD_WIDTH_WD_FLT_M = 1, // @emem [1] WD_FLT_M
    DRV8714_IC_CTRL2_TXD_WIDTH_WD_EN = 1,    // @emem [1] WD_EN
    DRV8714_IC_CTRL2_TXD_WIDTH_CP_MODE = 2,  // @emem [2] CP_MODE
    DRV8714_IC_CTRL2_TXD_WIDTH_DRVOFF_nFLT = 1, // @emem [1] DRVOFF_nFLT
    DRV8714_IC_CTRL2_TXD_WIDTH_DIS_SSC = 1,  // @emem [1] DIS_SSC
    DRV8714_BRG_CTRL1_TXD_WIDTH_HB4_CTRL = 2, // @emem [2] HB4_CTRL
    DRV8714_BRG_CTRL1_TXD_WIDTH_HB3_CTRL = 2, // @emem [2] HB3_CTRL
    DRV8714_BRG_CTRL1_TXD_WIDTH_HB2_CTRL = 2, // @emem [2] HB2_CTRL
    DRV8714_BRG_CTRL1_TXD_WIDTH_HB1_CTRL = 2, // @emem [2] HB1_CTRL
    DRV8714_BRG_CTRL2_TXD_WIDTH_HIZ2 = 1,     // @emem [1] HIZ2
    DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN4_OR_PH2 = 1, // @emem [1] S_IN4_OR_PH2
    DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN3_OR_EN2 = 1, // @emem [1] S_IN3_OR_EN2
    DRV8714_BRG_CTRL2_TXD_WIDTH_HIZ1 = 1,     // @emem [1] HIZ1
    DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN2_OR_PH1 = 1, // @emem [1] S_IN2_OR_PH1
    DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN1_OR_EN1 = 1, // @emem [1] S_IN1_OR_EN1
    DRV8714_PWM_CTRL1_TXD_WIDTH_HB4_PWM = 2,  // @emem [2] HB4_PWM
    DRV8714_PWM_CTRL1_TXD_WIDTH_HB3_PWM = 2,  // @emem [2] HB3_PWM
    DRV8714_PWM_CTRL1_TXD_WIDTH_HB2_PWM = 2,  // @emem [2] HB2_PWM
    DRV8714_PWM_CTRL1_TXD_WIDTH_HB1_PWM = 2,  // @emem [2] HB1_PWM
    DRV8714_PWM_CTRL2_TXD_WIDTH_FW2 = 1,      // @emem [1] FW2
    DRV8714_PWM_CTRL2_TXD_WIDTH_IN4_OR_PH2_MODE = 1, // @emem [1] IN4_OR_PH2_MODE
    DRV8714_PWM_CTRL2_TXD_WIDTH_IN3_OR_EN2_MODE = 1, // @emem [1] IN3_OR_EN2_MODE
    DRV8714_PWM_CTRL2_TXD_WIDTH_FW1 = 1,      // @emem [1] FW1
    DRV8714_PWM_CTRL2_TXD_WIDTH_IN2_OR_PH1_MODE = 1, // @emem [1] IN2_OR_PH1_MODE
    DRV8714_PWM_CTRL2_TXD_WIDTH_IN1_OR_EN1_MODE = 1, // @emem [1] IN1_OR_EN1_MODE
    DRV8714_PWM_CTRL3_TXD_WIDTH_HB4_HL = 1, // @emem [1] HB4_HL
    DRV8714_PWM_CTRL3_TXD_WIDTH_HB3_HL = 1, // @emem [1] HB3_HL
    DRV8714_PWM_CTRL3_TXD_WIDTH_HB2_HL = 1, // @emem [1] HB2_HL
    DRV8714_PWM_CTRL3_TXD_WIDTH_HB1_HL = 1, // @emem [1] HB1_HL
    DRV8714_PWM_CTRL4_TXD_WIDTH_HB4_FW = 1, // @emem [1] HB4_FW
    DRV8714_PWM_CTRL4_TXD_WIDTH_HB3_FW = 1, // @emem [1] HB3_FW
    DRV8714_PWM_CTRL4_TXD_WIDTH_HB2_FW = 1, // @emem [1] HB2_FW
    DRV8714_PWM_CTRL4_TXD_WIDTH_HB1_FW = 1, // @emem [1] HB1_FW
    DRV8714_IDRV_CTRL1_TXD_WIDTH_IDRVN_1 = 4, // @emem [4] IDRVP_1
    DRV8714_IDRV_CTRL1_TXD_WIDTH_IDRVP_1 = 4, // @emem [4] IDRVP_1
    DRV8714_IDRV_CTRL2_TXD_WIDTH_IDRVN_2 = 4, // @emem [4] IDRVP_2
    DRV8714_IDRV_CTRL2_TXD_WIDTH_IDRVP_2 = 4, // @emem [4] IDRVP_2
    DRV8714_IDRV_CTRL3_TXD_WIDTH_IDRVN_3 = 4, // @emem [4] IDRVP_3
    DRV8714_IDRV_CTRL3_TXD_WIDTH_IDRVP_3 = 4, // @emem [4] IDRVP_3
    DRV8714_IDRV_CTRL4_TXD_WIDTH_IDRVN_4 = 4, // @emem [4] IDRVP_4
    DRV8714_IDRV_CTRL4_TXD_WIDTH_IDRVP_4 = 4, // @emem [4] IDRVP_4
    DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO4 = 1, // @emem [1] IDRV_LO4
    DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO3 = 1, // @emem [1] IDRV_LO3
    DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO2 = 1, // @emem [1] IDRV_LO2
    DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO1 = 1, // @emem [1] IDRV_LO1
    DRV8714_DRV_CTRL1_TXD_WIDTH_VDS_IND = 1, // @emem [1] VDS_IND
    DRV8714_DRV_CTRL1_TXD_WIDTH_VDS_MODE = 2, // @emem [2] VDS_MODE
    DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_HS_DIS = 1, // @emem [1] VGS_HS_DIS
    DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_LVL = 1, // @emem [1] VGS_LVL
    DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_IND = 1, // @emem [1] VGS_IND
    DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_MODE = 2, // @emem [2] VGS_MODE
    DRV8714_DRV_CTRL2_TXD_WIDTH_VGS_TDRV_2 = 3, // @emem [3] VGS_TDRV_2
    DRV8714_DRV_CTRL2_TXD_WIDTH_VGS_TDRV_1 = 3, // @emem [3] VGS_TDRV_1
    DRV8714_DRV_CTRL3_TXD_WIDTH_VGS_TDRV_4 = 3, // @emem [3] VGS_TDRV_4
    DRV8714_DRV_CTRL3_TXD_WIDTH_VGS_TDRV_3 = 3, // @emem [3] VGS_TDRV_3
    DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_4 = 2, // @emem [2] VGS_TDEAD_4
    DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_3 = 2, // @emem [2] VGS_TDEAD_3
    DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_2 = 2, // @emem [2] VGS_TDEAD_2
    DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_1 = 2, // @emem [2] VGS_TDEAD_1
    DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_4 = 2, // @emem [2] VDS_DG_4
    DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_3 = 2, // @emem [2] VDS_DG_3
    DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_2 = 2, // @emem [2] VDS_DG_2
    DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_1 = 2, // @emem [2] VDS_DG_1
    DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_4 = 2, // @emem [2] VDS_IDRVPN_4
    DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_3 = 2, // @emem [2] VDS_IDRVPN_3
    DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_2 = 2, // @emem [2] VDS_IDRVPN_2
    DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_1 = 2, // @emem [2] VDS_IDRVPN_1
    DRV8714_VDS_CTRL1_TXD_WIDTH_VDS_LVL_2 = 4, // @emem [4] VDS_LVL_2
    DRV8714_VDS_CTRL1_TXD_WIDTH_VDS_LVL_1 = 4, // @emem [4] VDS_LVL_1
    DRV8714_VDS_CTRL2_TXD_WIDTH_VDS_LVL_4 = 4, // @emem [4] VDS_LVL_4
    DRV8714_VDS_CTRL2_TXD_WIDTH_VDS_LVL_3 = 4, // @emem [4] VDS_LVL_3
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH4 = 1, // @emem [1] PD_SH4
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH4 = 1, // @emem [1] PU_SH4
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH3 = 1, // @emem [1] PD_SH3
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH3 = 1, // @emem [1] PU_SH3
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH2 = 1, // @emem [1] PD_SH2
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH2 = 1, // @emem [1] PU_SH2
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH1 = 1, // @emem [1] PD_SH1
    DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH1 = 1, // @emem [1] PU_SH1
    DRV8714_UVOV_CTRL_TXD_WIDTH_VCP_UV_LVL = 1, // @emem [1] VCPC_UV_LVL
    DRV8714_UVOV_CTRL_TXD_WIDTH_VCP_UV_MODE = 1, // @emem [1] VCPC_UV_MODE
    DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_OV_LVL = 1, // @emem [1] PVDD_OV_LVL
    DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_OV_DG = 2, // @emem [2] PVDD_OV_DG
    DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_OV_MODE = 2, // @emem [2] PVDD_OV_MODE
    DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_UV_MODE = 1, // @emem [1] PVDD_UV_MODE
    DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_GAIN_2 = 2, // @emem [2] CSA_GAIN_2
    DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_DIV_2 = 1, // @emem [1] CSA_DIV_2
    DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_GAIN_1 = 2, // @emem [2] CSA_GAIN_1
    DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_DIV_1 = 1, // @emem [1] CSA_DIV_1
    DRV8714_CSA_CTRL2_TXD_WIDTH_CSA_BLK_LVL_1 = 3, // @emem [3] CSA_BLK_LVL_1
    DRV8714_CSA_CTRL2_TXD_WIDTH_CSA_BLK_SEL_1 = 3, // @emem [3] CSA_BLK_SEL_1
    DRV8714_CSA_CTRL3_TXD_WIDTH_CSA_BLK_LVL_2 = 3, // @emem [3] CSA_BLK_LVL_2
    DRV8714_CSA_CTRL3_TXD_WIDTH_CSA_BLK_SEL_2 = 3, // @emem [3] CSA_BLK_SEL_2
    DRV8714_AGD_CTRL1_TXD_WIDTH_AGD_ISTRONG = 2, // @emem [2] AGD_ISTRONG
    DRV8714_AGD_CTRL1_TXD_WIDTH_AGD_THR = 2, // @emem [2] AGD_THR
    DRV8714_PDR_CTRL1_TXD_WIDTH_T_DON_DOFF_1 = 6, // @emem [6] T_DON_DOFF_1
    DRV8714_PDR_CTRL1_TXD_WIDTH_PRE_MAX_1 = 2, // @emem [2] PRE_MAX_1
    DRV8714_PDR_CTRL2_TXD_WIDTH_T_DON_DOFF_2 = 6, // @emem [6] T_DON_DOFF_2
    DRV8714_PDR_CTRL2_TXD_WIDTH_PRE_MAX_2 = 2, // @emem [2] PRE_MAX_2
    DRV8714_PDR_CTRL3_TXD_WIDTH_T_DON_DOFF_3 = 6, // @emem [6] T_DON_DOFF_3
    DRV8714_PDR_CTRL3_TXD_WIDTH_PRE_MAX_3 = 2, // @emem [2] PRE_MAX_3
    DRV8714_PDR_CTRL4_TXD_WIDTH_T_DON_DOFF_4 = 6, // @emem [6] T_DON_DOFF_4
    DRV8714_PDR_CTRL4_TXD_WIDTH_PRE_MAX_4 = 2, // @emem [2] PRE_MAX_4
    DRV8714_PDR_CTRL5_TXD_WIDTH_PRE_DCHR_INIT_1 = 2, // @emem [2] PRE_DCHR_INIT_1
    DRV8714_PDR_CTRL5_TXD_WIDTH_PRE_CHR_INIT_1 = 2, // @emem [2] PRE_DCHR_INIT_1
    DRV8714_PDR_CTRL5_TXD_WIDTH_T_PRE_DCHR_1 = 2, // @emem [2] T_PRE_DCHR_1
    DRV8714_PDR_CTRL5_TXD_WIDTH_T_PRE_CHR_1 = 2, // @emem [2] T_PRE_DCHR_1
    DRV8714_PDR_CTRL6_TXD_WIDTH_PRE_DCHR_INIT_2 = 2, // @emem [2] PRE_DCHR_INIT_2
    DRV8714_PDR_CTRL6_TXD_WIDTH_PRE_CHR_INIT_2 = 2, // @emem [2] PRE_CHR_INIT_2
    DRV8714_PDR_CTRL6_TXD_WIDTH_T_PRE_DCHR_2 = 2, // @emem [2] T_PRE_DCHR_2
    DRV8714_PDR_CTRL6_TXD_WIDTH_T_PRE_CHR_2 = 2, // @emem [2] T_PRE_CHR_2
    DRV8714_PDR_CTRL7_TXD_WIDTH_PRE_DCHR_INIT_3 = 2, // @emem [2] PRE_DCHR_INIT_3
    DRV8714_PDR_CTRL7_TXD_WIDTH_PRE_CHR_INIT_3 = 2, // @emem [2] PRE_CHR_INIT_3
    DRV8714_PDR_CTRL7_TXD_WIDTH_T_PRE_DCHR_3 = 2, // @emem [2] T_PRE_DCHR_3
    DRV8714_PDR_CTRL7_TXD_WIDTH_T_PRE_CHR_3 = 2, // @emem [2] T_PRE_CHR_3
    DRV8714_PDR_CTRL8_TXD_WIDTH_PRE_DCHR_INIT_4 = 2, // @emem [2] PRE_DCHR_INIT_4
    DRV8714_PDR_CTRL8_TXD_WIDTH_PRE_CHR_INIT_4 = 2, // @emem [2] PRE_CHR_INIT_4
    DRV8714_PDR_CTRL8_TXD_WIDTH_T_PRE_DCHR_4 = 2, // @emem [2] T_PRE_DCHR_4
    DRV8714_PDR_CTRL8_TXD_WIDTH_T_PRE_CHR_4 = 2, // @emem [2] T_PRE_CHR_4
    DRV8714_PDR_CTRL9_TXD_WIDTH_KP_PDR_2 = 2, // @emem [2] KP_PDR_2
    DRV8714_PDR_CTRL9_TXD_WIDTH_PDR_ERR_2 = 1, // @emem [1] PDR_ERR_2
    DRV8714_PDR_CTRL9_TXD_WIDTH_EN_PDR_2 = 1, // @emem [1] EN_PDR_2
    DRV8714_PDR_CTRL9_TXD_WIDTH_KP_PDR_1 = 2, // @emem [2] KP_PDR_1
    DRV8714_PDR_CTRL9_TXD_WIDTH_PDR_ERR_1 = 1, // @emem [1] PDR_ERR_1
    DRV8714_PDR_CTRL9_TXD_WIDTH_EN_PDR_1 = 1, // @emem [1] EN_PDR_1
    DRV8714_PDR_CTRL10_TXD_WIDTH_KP_PDR_4 = 2, // @emem [2] KP_PDR_4
    DRV8714_PDR_CTRL10_TXD_WIDTH_PDR_ERR_4 = 1, // @emem [1] PDR_ERR_4
    DRV8714_PDR_CTRL10_TXD_WIDTH_EN_PDR_4 = 1, // @emem [1] EN_PDR_4
    DRV8714_PDR_CTRL10_TXD_WIDTH_KP_PDR_3 = 2, // @emem [2] KP_PDR_3
    DRV8714_PDR_CTRL10_TXD_WIDTH_PDR_ERR_3 = 1, // @emem [1] PDR_ERR_3
    DRV8714_PDR_CTRL10_TXD_WIDTH_EN_PDR_3 = 1, // @emem [1] EN_PDR_3
    DRV8714_STC_CTRL1_TXD_WIDTH_KP_STC_1 = 2, // @emem [2] KP_STC_1
    DRV8714_STC_CTRL1_TXD_WIDTH_STC_ERR_1 = 1, // @emem [1] STC_ERR_1
    DRV8714_STC_CTRL1_TXD_WIDTH_EN_STC_1 = 1, // @emem [1] EN_STC_1
    DRV8714_STC_CTRL1_TXD_WIDTH_T_RISE_FALL_1 = 4, // @emem [4] T_RISE_FALL_1
    DRV8714_STC_CTRL2_TXD_WIDTH_KP_STC_2 = 2, // @emem [2] KP_STC_2
    DRV8714_STC_CTRL2_TXD_WIDTH_STC_ERR_2 = 1, // @emem [1] STC_ERR_2
    DRV8714_STC_CTRL2_TXD_WIDTH_EN_STC_2 = 1, // @emem [1] EN_STC_2
    DRV8714_STC_CTRL2_TXD_WIDTH_T_RISE_FALL_2 = 4, // @emem [4] T_RISE_FALL_2
    DRV8714_STC_CTRL3_TXD_WIDTH_KP_STC_3 = 2, // @emem [2] KP_STC_3
    DRV8714_STC_CTRL3_TXD_WIDTH_STC_ERR_3 = 1, // @emem [1] STC_ERR_3
    DRV8714_STC_CTRL3_TXD_WIDTH_EN_STC_3 = 1, // @emem [1] EN_STC_3
    DRV8714_STC_CTRL3_TXD_WIDTH_T_RISE_FALL_3 = 4, // @emem [4] T_RISE_FALL_3
    DRV8714_STC_CTRL4_TXD_WIDTH_KP_STC_4 = 2, // @emem [2] KP_STC_4
    DRV8714_STC_CTRL4_TXD_WIDTH_STC_ERR_4 = 1, // @emem [1] STC_ERR_4
    DRV8714_STC_CTRL4_TXD_WIDTH_EN_STC_4 = 1, // @emem [1] EN_STC_4
    DRV8714_STC_CTRL4_TXD_WIDTH_T_RISE_FALL_4 = 4, // @emem [4] T_RISE_FALL_4
    DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_4 = 1, // @emem [1] IDIR_MAN_4
    DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_3 = 1, // @emem [1] IDIR_MAN_3
    DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_2 = 1, // @emem [1] IDIR_MAN_2
    DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_1 = 1, // @emem [1] IDIR_MAN_1
    DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_4 = 1,   // @emem [1] EN_DCC_4
    DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_3 = 1,   // @emem [1] EN_DCC_3
    DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_2 = 1,   // @emem [1] EN_DCC_2
    DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_1 = 1,   // @emem [1] EN_DCC_1
    DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_4 = 1, // @emem [1] EN_PST_DLY_4
    DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_3 = 1, // @emem [1] EN_PST_DLY_3
    DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_2 = 1, // @emem [1] EN_PST_DLY_2
    DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_1 = 1, // @emem [1] EN_PST_DLY_1
    DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_4 = 1,     // @emem [1] FW_MAX_4
    DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_3 = 1,     // @emem [1] FW_MAX_3
    DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_2 = 1,     // @emem [1] FW_MAX_2
    DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_1 = 1,     // @emem [1] FW_MAX_1
    DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_4 = 2,     // @emem [2] KP_PST_4
    DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_3 = 2,     // @emem [2] KP_PST_3
    DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_2 = 2,     // @emem [2] KP_PST_2
    DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_1 = 2      // @emem [2] KP_PST_1
} DRV8714_Txd_Configuration_Width_T;
// ============================================================================
//DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information
//
//@func Sets the CLR_FLT bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CLR_FLT> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL1_TXD_POSITION_CLR_FLT ,DRV8714_IC_CTRL1_TXD_WIDTH_CLR_FLT ))

// ============================================================================
//DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock
//
//@func Sets the LOCK bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element LOCK> value
//
// @end
// ============================================================================
#define  DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL1_TXD_POSITION_LOCK ,DRV8714_IC_CTRL1_TXD_WIDTH_LOCK ))

// ============================================================================
// DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode
//
// @func Sets the BRG_MODE bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm < uint16_t > | y | Desired value
//
// @rdesc uint16_t containing the element BRG_MODE> value
//
// @end
// ============================================================================
#define  DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL1_TXD_POSITION_BRG_MODE ,DRV8714_IC_CTRL1_TXD_WIDTH_BRG_MODE ))

// ============================================================================
// DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic
//
// @func Sets the EN_OLSC bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm < uint16_t > | y | Desired value
//
// @rdesc uint16_t containing the element EN_OLSC> value
//
// @end
// ============================================================================
#define  DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL1_TXD_POSITION_EN_OLSC ,DRV8714_IC_CTRL1_TXD_WIDTH_EN_OLSC ))

// ============================================================================
//DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers
//
//@func Sets the EN_DRV bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_DRV> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_IC_CTRL1_TXD_POSITION_EN_DRV ,DRV8714_IC_CTRL1_TXD_WIDTH_EN_DRV ))

// ============================================================================
//DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart
//
//@func Sets the WD_RST bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element WD_RST> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_IC_CTRL2_TXD_POSITION_WD_RST ,DRV8714_IC_CTRL2_TXD_WIDTH_WD_RST ))

// ============================================================================
//DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_windowl
//
//@func Sets the WD_RST bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element WD_RST> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_window(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL2_TXD_POSITION_WD_WIN ,DRV8714_IC_CTRL2_TXD_WIDTH_WD_WIN ))

// ============================================================================
//DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode
//
//@func Sets the WD_FLT_M bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element WD_FLT_M> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL2_TXD_POSITION_WD_FLT_M ,DRV8714_IC_CTRL2_TXD_WIDTH_WD_FLT_M ))

// ============================================================================
//DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable
//
//@func Sets the WD_EN bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element WD_EN> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IC_CTRL2_TXD_POSITION_WD_EN ,DRV8714_IC_CTRL2_TXD_WIDTH_WD_EN ))

// ============================================================================
//DRV8714_IC_CTRL2_Txd_Set_Charge_pump_openating_mode
//
//@func Sets the WD_EN bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element CP_MODE> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Charge_pump_operating_mode(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_IC_CTRL2_TXD_POSITION_CP_MODE ,DRV8714_IC_CTRL2_TXD_WIDTH_CP_MODE ))

// ============================================================================
// DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT
//
// @func Sets the DRVOFF_nFLT bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element DRVOFF_nFLT> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_IC_CTRL2_TXD_POSITION_DRVOFF_nFLT ,DRV8714_IC_CTRL2_TXD_WIDTH_DRVOFF_nFLT ))

// ============================================================================
// DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking
//
// @func Sets the DIS_SSC bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element DIS_SSC> value
//
//@end
// ============================================================================
#define  DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_IC_CTRL2_TXD_POSITION_DIS_SSC ,DRV8714_IC_CTRL2_TXD_WIDTH_DIS_SSC ))

// ============================================================================
//DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control
//
//@func Sets the HB4_CTRL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HB4_CTRL> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_BRG_CTRL1_TXD_POSITION_HB4_CTRL ,DRV8714_BRG_CTRL1_TXD_WIDTH_HB4_CTRL ))

// ============================================================================
//DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control
//
//@func Sets the HB3_CTRL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HB3_CTRL> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_BRG_CTRL1_TXD_POSITION_HB3_CTRL ,DRV8714_BRG_CTRL1_TXD_WIDTH_HB3_CTRL ))

// ============================================================================
//DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control
//
//@func Sets the HB2_CTRL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint_16_t containing the element HB2_CTRL> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_BRG_CTRL1_TXD_POSITION_HB2_CTRL ,DRV8714_BRG_CTRL1_TXD_WIDTH_HB2_CTRL ))

// ============================================================================
// DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control
//
// Sets the HB1_CTRL bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB1_CTRL value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_BRG_CTRL1_TXD_POSITION_HB1_CTRL ,DRV8714_BRG_CTRL1_TXD_WIDTH_HB1_CTRL ))

// ============================================================================
// DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal
//
// Sets the HIZ2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HIZ2 value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_BRG_CTRL2_TXD_POSITION_HIZ2 ,DRV8714_BRG_CTRL2_TXD_WIDTH_HIZ2 ))

// ============================================================================
//DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal
//
//@func Sets the S_IN4_OR_PH2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element S_IN4_OR_PH2> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_BRG_CTRL2_TXD_POSITION_S_IN4_OR_PH2 ,DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN4_OR_PH2 ))

// ============================================================================
//DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal
//
//@func Sets the S_IN3_OR_EN2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element S_IN3_OR_EN2> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_BRG_CTRL2_TXD_POSITION_S_IN3_OR_EN2 ,DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN3_OR_EN2 ))

// ============================================================================
//DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal
//
//@func Sets the HIZ1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HIZ1> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_BRG_CTRL2_TXD_POSITION_HIZ1 ,DRV8714_BRG_CTRL2_TXD_WIDTH_HIZ1 ))

// ============================================================================
//DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal
//
//@func Sets the S_IN2_OR_PH1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element S_IN2_OR_PH1> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_BRG_CTRL2_TXD_POSITION_S_IN2_OR_PH1 ,DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN2_OR_PH1 ))

// ============================================================================
//DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal
//
//@func Sets the S_IN1_OR_EN1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element S_IN1_OR_EN1> value
//
//@end
// ============================================================================
#define  DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_BRG_CTRL2_TXD_POSITION_S_IN1_OR_EN1 ,DRV8714_BRG_CTRL2_TXD_WIDTH_S_IN1_OR_EN1 ))

// ============================================================================
//DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4
//
//@func Sets the HB4_PWM bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB4_PWM> value
///
// @end
// ============================================================================
#define  DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PWM_CTRL1_TXD_POSITION_HB4_PWM ,DRV8714_PWM_CTRL1_TXD_WIDTH_HB4_PWM ))

// ============================================================================
// DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3
//
// @func Sets the HB3_PWM bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB3_PWM> value
//
// @end
// ============================================================================
#define  DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PWM_CTRL1_TXD_POSITION_HB3_PWM ,DRV8714_PWM_CTRL1_TXD_WIDTH_HB3_PWM ))

// ============================================================================
// DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2
//
// @func Sets the HB2_PWM bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB2_PWM> value
//
// @end
// ============================================================================
#define  DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PWM_CTRL1_TXD_POSITION_HB2_PWM ,DRV8714_PWM_CTRL1_TXD_WIDTH_HB2_PWM ))

// ============================================================================
//DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1
//
//@func Sets the HB1_PWM bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HB1_PWM> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PWM_CTRL1_TXD_POSITION_HB1_PWM ,DRV8714_PWM_CTRL1_TXD_WIDTH_HB1_PWM ))

// ============================================================================
//DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting
//
//@func Sets the FW2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element FW2> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PWM_CTRL2_TXD_POSITION_FW2 ,DRV8714_PWM_CTRL2_TXD_WIDTH_FW2 ))

// ============================================================================
//DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode
//
//@func Sets the IN4_OR_PH2_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16 t containing the element IN4 OR PH2 MODE> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL2_TXD_POSITION_IN4_OR_PH2_MODE, DRV8714_PWM_CTRL2_TXD_WIDTH_IN4_OR_PH2_MODE))

// ============================================================================
// DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode
//
//@func Sets the IN3_OR_PH2_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IN3_OR_EN2 MODE> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL2_TXD_POSITION_IN3_OR_EN2_MODE, DRV8714_PWM_CTRL2_TXD_WIDTH_IN3_OR_EN2_MODE))

// ============================================================================
// DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting
//
//@func Sets the Fw1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element FW1> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL2_TXD_POSITION_FW1, DRV8714_PWM_CTRL2_TXD_WIDTH_FW1))

// ============================================================================
//DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode
//
//@func Sets the IN2_OR_PH1_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IN2_OR_PH1_MODE> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL2_TXD_POSITION_IN2_OR_PH1_MODE, DRV8714_PWM_CTRL2_TXD_WIDTH_IN2_OR_PH1_MODE))

// ============================================================================
//DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode
//
//@func Sets the IN1_OR_EN1_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IN1_OR_EN1_MODE> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL2_TXD_POSITION_IN1_OR_EN1_MODE, DRV8714_PWM_CTRL2_TXD_WIDTH_IN1_OR_EN1_MODE))

// ============================================================================
//DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_or_low_side_gate_driver
//
//@func Sets the HB4_HL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HB4_HL> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL3_TXD_POSITION_HB4_HL, DRV8714_PWM_CTRL3_TXD_WIDTH_HB4_HL))

// ============================================================================
//DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_or_low_side_gate_driver
//
//@func Sets the HB3_HL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HB3_HL> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PWM_CTRL3_TXD_POSITION_HB3_HL ,DRV8714_PWM_CTRL3_TXD_WIDTH_HB3_HL ))

// ============================================================================
//DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_or_low_side_gate_driver
//
//@func Sets the HB2_HL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element HB2_HL> value
//
//@end
// ============================================================================
#define  DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PWM_CTRL3_TXD_POSITION_HB2_HL ,DRV8714_PWM_CTRL3_TXD_WIDTH_HB2_HL ))

// ============================================================================
//DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_or_low_side_gate_driver
//
//@func Sets the HB1_HL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB1_HL> value
//
// @end
// ==============================================================
#define  DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PWM_CTRL3_TXD_POSITION_HB1_HL ,DRV8714_PWM_CTRL3_TXD_WIDTH_HB1_HL ))

// ==============================================================
// DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4
//
// @func Sets the HB4_FW bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB4_FW> value
//
// @end
// ==============================================================
#define  DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PWM_CTRL4_TXD_POSITION_HB4_FW ,DRV8714_PWM_CTRL4_TXD_WIDTH_HB4_FW ))

// ==============================================================
// DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3
//
// @func Sets the HB3_FW bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB3_FW> value
//
// @end
// ==============================================================
#define  DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PWM_CTRL4_TXD_POSITION_HB3_FW ,DRV8714_PWM_CTRL4_TXD_WIDTH_HB3_FW ))

// ==============================================================
// DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2
//
// @func Sets the HB2_FW bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB2_FW> value
//
// @end
// ==============================================================
#define  DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL4_TXD_POSITION_HB2_FW, DRV8714_PWM_CTRL4_TXD_WIDTH_HB2_FW))

// ==============================================================
// DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1
//
// @func Sets the HB1_FW bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element HB1_FW> value
//
// @end
// ==============================================================
#define  DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_PWM_CTRL4_TXD_POSITION_HB1_FW, DRV8714_PWM_CTRL4_TXD_WIDTH_HB1_FW))

// ==============================================================
//DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_cunrent
//
//@func_Sets_the_IRvN_1_bit_in_the_register
//
//@parm_uint16_t_msg| <t_uint16_t> type
//
//@parm <uint16_t>|yDesined value
//
//@rdesc_uint16_t containing the element IDRvN_1> value
//
//@end
// ==============================================================
#define  DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_current(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL1_TXD_POSITION_IDRVN_1 ,DRV8714_IDRV_CTRL1_TXD_WIDTH_IDRVN_1 ))

// ==============================================================
// DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current
//
// @func Sets the IDRVP_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// uint16_t containing the element IDRVP_1> value
//
//@end
// ==============================================================
#define  DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL1_TXD_POSITION_IDRVP_1 ,DRV8714_IDRV_CTRL1_TXD_WIDTH_IDRVP_1 ))

// ==============================================================
// DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current
//
// @func Sets the IDRVN_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// uint16_t containing the element IDRVN_2> value
//
//@end
// ==============================================================
#define  DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL2_TXD_POSITION_IDRVN_2 ,DRV8714_IDRV_CTRL2_TXD_WIDTH_IDRVN_2 ))

// ==============================================================
//DRV8714_IDRV_CTRL2_xd_Set_Half_bridge_2_peak_sounce_pull_up_cunrent
//
// @func Sets the IDRVP_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRVP_2 value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_source_pull_up_current(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_IDRV_CTRL2_TXD_POSITION_IDRVP_2 ,DRV8714_IDRV_CTRL2_TXD_WIDTH_IDRVP_2 ))

// ==============================================================
// DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current
//
// @func Sets the IDRVN_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRVN_3 value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_IDRV_CTRL3_TXD_POSITION_IDRVN_3 ,DRV8714_IDRV_CTRL3_TXD_WIDTH_IDRVN_3 ))

// ==============================================================
// DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current
//
// @func Sets the IDRVP_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRVP_3 value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_IDRV_CTRL3_TXD_POSITION_IDRVP_3 ,DRV8714_IDRV_CTRL3_TXD_WIDTH_IDRVP_3 ))

// ==============================================================
//DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current
//
//@func Sets the IDRVN_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDRVN_4> value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL4_TXD_POSITION_IDRVN_4 ,DRV8714_IDRV_CTRL4_TXD_WIDTH_IDRVN_4 ))

// ==============================================================
//DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current
//
//@func Sets the IDRVP_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDRVP_4> value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL4_TXD_POSITION_IDRVP_4 ,DRV8714_IDRV_CTRL4_TXD_WIDTH_IDRVP_4 ))

// ==============================================================
//DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_cunrent_IDRvN_andIDRvp_mode_fon_Half_bridge_4
//
//@func Sets the IRv_L04 bit in the registem
//
//@parm uint16_t |msg|<t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRV_LO4> value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO4 ,DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO4 ))

// ==============================================================
// DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVP_mode_for_Half_bridge_3
//
// @func Sets the IDRV_LO3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRV_LO3> value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO3 ,DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO3 ))

// ==============================================================
// DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVP_mode_for_Half_bridge_2
//
// @func Sets the IDRV_LO2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRV_LO2> value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO2 ,DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO2 ))

// ==============================================================
// DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVP_mode_for_Half_bridge_1
//
// @func Sets the IDRV_LO1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element IDRV_LO1> value
//
// @end
// ==============================================================
#define  DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_IDRV_CTRL9_TXD_POSITION_IDRV_LO1 ,DRV8714_IDRV_CTRL9_TXD_WIDTH_IDRV_LO1 ))

// ==============================================================
// DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration
//
// @func Sets the VDS_IND bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VDS_IND> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_DRV_CTRL1_TXD_POSITION_VDS_IND ,DRV8714_DRV_CTRL1_TXD_WIDTH_VDS_IND ))

// ==============================================================
// DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4
//
// @func Sets the VDS_MODE bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VDS_MODE> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_DRV_CTRL1_TXD_POSITION_VDS_MODE ,DRV8714_DRV_CTRL1_TXD_WIDTH_VDS_MODE ))

// ==============================================================
// DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4
//
// @func Sets the VDS_MODE bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VDS_MODE> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL1_TXD_POSITION_VGS_HS_DIS ,DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_HS_DIS ))

// ==============================================================
//
// DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable
//
// @func Sets the VGS_HS_DIS bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_HS_DIS> value
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL1_Txd_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL1_TXD_POSITION_VGS_LVL ,DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_LVL ))

// ==============================================================
//DRV8714 DRV_CTRL1_Txd_Set_vGs_fault_independent_shutdown_mode_configuration
//
// @func Sets the VGS_IND bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_LVL> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL1_Txd_Set_VGS_fault_independent_shutdown_mode_configuration(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_DRV_CTRL1_TXD_POSITION_VGS_IND ,DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_IND ))

// ==============================================================
// DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4
//
// @func Sets the VGS_MODE bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_MODE> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_DRV_CTRL1_TXD_POSITION_VGS_MODE ,DRV8714_DRV_CTRL1_TXD_WIDTH_VGS_MODE ))

// ==============================================================
// DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2
//
// @func Sets the VGS_TDRV_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_TDRV_2> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_DRV_CTRL2_TXD_POSITION_VGS_TDRV_2 ,DRV8714_DRV_CTRL2_TXD_WIDTH_VGS_TDRV_2 ))

// ==============================================================
//DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1
//
//@func Sets the VGS_TDRV_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_1> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL2_TXD_POSITION_VGS_TDRV_1 ,DRV8714_DRV_CTRL2_TXD_WIDTH_VGS_TDRV_1 ))

// ==============================================================
//DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4
//
//@func Sets the VGS_TDRV_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_4> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL3_TXD_POSITION_VGS_TDRV_4 ,DRV8714_DRV_CTRL3_TXD_WIDTH_VGS_TDRV_4 ))

// ==============================================================
//DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3
//
//@func Sets the VGS_TDRV_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_3> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_DRV_CTRL3_TXD_POSITION_VGS_TDRV_3, DRV8714_DRV_CTRL3_TXD_WIDTH_VGS_TDRV_3))

// ==============================================================
// DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4
//
// @func Sets the VGS_TDEAD_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_TDEAD_4 value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_4, DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_4))

// ==============================================================
// DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3
//
// @func Sets the VGS_TDEAD_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_TDEAD_3 value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_3, DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_3))

// ==============================================================
// DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2
//
// @func Sets the VGS_TDEAD_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_TDEAD_2 value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_2, DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_2))

// ==============================================================
// DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1
//
// @func Sets the VGS_TDEAD_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_TDEAD_1 value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_DRV_CTRL4_TXD_POSITION_VGS_TDEAD_1, DRV8714_DRV_CTRL4_TXD_WIDTH_VGS_TDEAD_1))

// ==============================================================
// DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4
//
// @func Sets the VGS_TDEAD_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VGS_TDEAD_4 value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_4 ,DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_4 ))

// ==============================================================
// DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3
//
// @func Sets the VDS_DG_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @desc uint16_t containing the element VDS_DG_3> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_3 ,DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_3 ))

// ==============================================================
// DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2
//
// @func Sets the VDS_DG_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @desc uint16_t containing the element VDS_DG_2> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_2 ,DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_2 ))

// ==============================================================
// DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1
//
// @func Sets the VDS_DG_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VDS_DG_1> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL5_TXD_POSITION_VDS_DG_1 ,DRV8714_DRV_CTRL5_TXD_WIDTH_VDS_DG_1 ))

// ==============================================================
// DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4
//
// @func Sets the VDS_IDRVN_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VDS_IDRVN_4> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_4 ,DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_4 ))

// ==============================================================
// DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3
//
// @func Sets the VDS_IDRVN_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element VDS_IDRVN_3> value
//
// @end
// ==============================================================
#define  DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_3 ,DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_3 ))

// ==============================================================
//DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2
//
//@func Sets the VDS_IDRVN_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VDS_IDRVN_2> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_2 ,DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_2 ))

// ==============================================================
//DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1
//
//@func Sets the VDS_IDRVN_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VDS_IDRVN_1> value
//
//@end
// ==============================================================
#define  DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DRV_CTRL6_TXD_POSITION_VDS_IDRVN_1 ,DRV8714_DRV_CTRL6_TXD_WIDTH_VDS_IDRVN_1 ))

// ==============================================================
//DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor
//
//@func Sets the VDS_LVL_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_2> value
//
//@end
// ============================================================================
#define  DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_VDS_CTRL1_TXD_POSITION_VDS_LVL_2 ,DRV8714_VDS_CTRL1_TXD_WIDTH_VDS_LVL_2 ))

// ============================================================================
// /DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor
//
//@func Sets the VDS_LVL_1 bit in the register
//
//@parm uint16_t |msg|   <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_1> value
//
//@end
// ============================================================================
#define  DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_VDS_CTRL1_TXD_POSITION_VDS_LVL_1 ,DRV8714_VDS_CTRL1_TXD_WIDTH_VDS_LVL_1 ))

// ============================================================================
// /DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor
//
//@func Sets the VDS_LVL_4 bit in the register
//
//@parm uint16_t |msg|   <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_4> value
//
//@end
// ============================================================================
#define  DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_VDS_CTRL2_TXD_POSITION_VDS_LVL_4 ,DRV8714_VDS_CTRL2_TXD_WIDTH_VDS_LVL_4 ))

// ============================================================================
//DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor
//
//@func Sets the VDS_LVL_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_3> value
//
//@end
// ============================================================================
#define  DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_VDS_CTRL2_TXD_POSITION_VDS_LVL_3 ,DRV8714_VDS_CTRL2_TXD_WIDTH_VDS_LVL_3 ))

// ============================================================================
//DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source
//
//@func Sets the PD_SH4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PD_SH4> value
//
//@end
// ============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH4 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH4 ))

// ============================================================================
//DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source
//
//@func Sets the PU_SH4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PU_SH4> value
//
//@end
// ============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH4 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH4 ))

// ============================================================================
//DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source
//
//@func Sets the PD_SH3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y | Desired value
//
//@rdesc uint16_t containing the element PD_SH3> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_down_diagnostic_current_source(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH3 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH3 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source
//
//@func Sets the PU_SH3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y | Desired value
//
//@rdesc uint16_t containing the element PU_SH3> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH3 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH3 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source
//
//@func Sets the PD_SH2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PD_SH2> value
//
//@end
// ============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_down_diagnostic_current_source(msg,y)\
    (uint16_t)( Insert_Bits( msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH2 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH2 ))

// ============================================================================
// DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source
//
//@func Sets the PU_SH2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PU_SH2> value
//
//@end
// ============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source(msg,y)\
    (uint16_t)( Insert_Bits( msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH2 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH2 ))

// ============================================================================
// DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source
//
//@func Sets the PD_SH1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PD_SH1> value
//
//@end
// ============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PD_SH1 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PD_SH1 ))

// ============================================================================
//DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source
//
//@func Sets the PU_SH1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PU_SH1> value
//
//@end
// ============================================================================
#define  DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_OLSC_CTRL1_TXD_POSITION_PU_SH1 ,DRV8714_OLSC_CTRL1_TXD_WIDTH_PU_SH1 ))

// ============================================================================
//DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold
//
//@func Sets the VCP_UV_LVL bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VCP_UV_LVL> value
//
//@end
// ============================================================================
#define  DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_UVOV_CTRL_TXD_POSITION_VCP_UV_LVL ,DRV8714_UVOV_CTRL_TXD_WIDTH_VCP_UV_LVL ))

// ============================================================================
//DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode
//
//@func Sets the VCP_UV_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VCP_UV_MODE> value
//
//@end
// ============================================================================
#define  DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_UVOV_CTRL_TXD_POSITION_VCP_UV_MODE ,DRV8714_UVOV_CTRL_TXD_WIDTH_VCP_UV_MODE ))

// ============================================================================
// DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold
//
// @func Sets the PVDD_OV_LVL bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element PVDD_OV_LVL> value
//
// @end
// ============================================================================
#define  DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_OV_LVL ,DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_OV_LVL ))

// ============================================================================
// DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time
//
// @func Sets the PVDD_OV_DG bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element PVDD_OV_DG> value
//
// @end
// ============================================================================
#define  DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_OV_DG ,DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_OV_DG ))

// ============================================================================
//DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode
//
//@func Sets the PVDD_OV_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PVDD_OV_MODE> value
//
//@end
// ============================================================================
#define  DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_OV_MODE , DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_OV_MODE ))

// ============================================================================
//DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode
//
//@func Sets the PVDD_UV_MODE bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PVDD_UV_MODE> value
//
//@end
// ============================================================================
#define  DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_UVOV_CTRL_TXD_POSITION_PVDD_UV_MODE , DRV8714_UVOV_CTRL_TXD_WIDTH_PVDD_UV_MODE ))

// ============================================================================
//DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting
//
//@func Sets the CSA_GAIN_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CSA_GAIN_2> value
//
//@end
// ============================================================================
#define  DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_CSA_CTRL1_TXD_POSITION_CSA_GAIN_2 , DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_GAIN_2 ))

// ============================================================================
// DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider
//
//@func Sets the CSA_DIV_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CSA_DIV_2> value
//
//@end
// ============================================================================
#define  DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_CSA_CTRL1_TXD_POSITION_CSA_DIV_2 ,DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_DIV_2 ))

// ============================================================================
// DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting
//
//@func Sets the CSA_GAIN_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CSA_GAIN_1> value
//
//@endss
// ============================================================================
#define  DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_CSA_CTRL1_TXD_POSITION_CSA_GAIN_1 ,DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_GAIN_1 ))

// ============================================================================
// DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider
//
//@func Sets the CSA_DIV_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CSA_DIV_1> value
//
//@end
// ==============================================================
#define  DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_CSA_CTRL1_TXD_POSITION_CSA_DIV_1 ,DRV8714_CSA_CTRL1_TXD_WIDTH_CSA_DIV_1 ))

// ==============================================================
// DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDVR
//
// @func Sets the CSA_BLK_LVL_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element CSA_BLK_LVL_1> value
//
// @end
// ==============================================================
#define  DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_CSA_CTRL2_TXD_POSITION_CSA_BLK_LVL_1 ,DRV8714_CSA_CTRL2_TXD_WIDTH_CSA_BLK_LVL_1 ))

// ==============================================================
// DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source
//
// @func Sets the CSA_BLK_SEL_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element CSA_BLK_SEL_1> value
//
// @end
// ==============================================================
#define  DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_CSA_CTRL2_TXD_POSITION_CSA_BLK_SEL_1 ,DRV8714_CSA_CTRL2_TXD_WIDTH_CSA_BLK_SEL_1 ))

//===============================================================
//DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDVR
//
//@func Sets the CSA_BLK_LVL_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CSA_BLK_LVL_2> value
//
//@end
//================================================================
#define  DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_CSA_CTRL3_TXD_POSITION_CSA_BLK_LVL_2 ,DRV8714_CSA_CTRL3_TXD_WIDTH_CSA_BLK_LVL_2 ))

//================================================================
//DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source
//
//@func Sets the CSA_BLK_SEL_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element CSA_BLK_SEL_2> value
//
//@end
//===============================================================
#define  DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_CSA_CTRL3_TXD_POSITION_CSA_BLK_SEL_2 ,DRV8714_CSA_CTRL3_TXD_WIDTH_CSA_BLK_SEL_2 ))

//==============================================================
//DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration
//
//@func Sets the AGD_ISTRONG bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element AGD_ISTRONG> value
//
//@end
// ============================================================================
#define  DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_AGD_CTRL1_TXD_POSITION_AGD_ISTRONG ,DRV8714_AGD_CTRL1_TXD_WIDTH_AGD_ISTRONG ))

// ============================================================================
// /DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration
//
// @func Sets the AGD_THR bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm <uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element AGD_THR> value
//
//@end
// ============================================================================
#define  DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_AGD_CTRL1_TXD_POSITION_AGD_THR ,DRV8714_AGD_CTRL1_TXD_WIDTH_AGD_THR ))

// ============================================================================
// /DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1
//
// @func Sets the T_DON_DOFF_1 bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm <uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element T_DON_DOFF_1> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL1_TXD_POSITION_T_DON_DOFF_1 ,DRV8714_PDR_CTRL1_TXD_WIDTH_T_DON_DOFF_1 ))

// ============================================================================
// DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1
//
// @func Sets the PRE_MAX_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element PRE_MAX_1> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL1_TXD_POSITION_PRE_MAX_1 ,DRV8714_PDR_CTRL1_TXD_WIDTH_PRE_MAX_1 ))

// ============================================================================
// DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2
//
// @func Sets the T_DON_DOFF_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_DON_DOFF_2> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL2_TXD_POSITION_T_DON_DOFF_2 ,DRV8714_PDR_CTRL2_TXD_WIDTH_T_DON_DOFF_2 ))

// ============================================================================
// DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2
//
// @func Sets the PRE_MAX_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element PRE_MAX_2> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL2_TXD_POSITION_PRE_MAX_2 ,DRV8714_PDR_CTRL2_TXD_WIDTH_PRE_MAX_2 ))

// ============================================================================
// DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3
//
// @func Sets the T_DON_DOFF_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_DON_DOFF_3> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL3_TXD_POSITION_T_DON_DOFF_3 ,DRV8714_PDR_CTRL3_TXD_WIDTH_T_DON_DOFF_3 ))

// ============================================================================
// DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3
//
// @func Sets the PRE_MAX_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element PRE_MAX_3> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL3_TXD_POSITION_PRE_MAX_3 ,DRV8714_PDR_CTRL3_TXD_WIDTH_PRE_MAX_3 ))

// ============================================================================
// DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4
//
// @func Sets the T_DON_DOFF_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_DON_DOFF_4> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL4_TXD_POSITION_T_DON_DOFF_4 ,DRV8714_PDR_CTRL4_TXD_WIDTH_T_DON_DOFF_4 ))

// ============================================================================
//DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4
//
// @func Sets the PRE_MAX_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element PRE_MAX_4> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL4_TXD_POSITION_PRE_MAX_4 ,DRV8714_PDR_CTRL4_TXD_WIDTH_PRE_MAX_4 ))

// ============================================================================
//DRV8714_PDR_CTRl5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1
//
// @func Sets the PRE_DCHR_INIT_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element PRE_DCHR_INIT_1> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL5_TXD_POSITION_PRE_DCHR_INIT_1 ,DRV8714_PDR_CTRL5_TXD_WIDTH_PRE_DCHR_INIT_1 ))

// ============================================================================
//DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1
//
//@func Sets the PRE_CHR_INIT_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PRE_CHR_INIT_1> value
//
//@end
//============================================================================
#define  DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL5_TXD_POSITION_PRE_CHR_INIT_1 ,DRV8714_PDR_CTRL5_TXD_WIDTH_PRE_CHR_INIT_1 ))

//=============================================================================
//DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1
//
//@func Sets the T_PRE_DCHR_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_1> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL5_TXD_POSITION_T_PRE_DCHR_1 ,DRV8714_PDR_CTRL5_TXD_WIDTH_T_PRE_DCHR_1 ))

//==========================================================================
//DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1
//
//@func Sets the T_PRE_CHR_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element T PRE CHR 1> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL5_TXD_POSITION_T_PRE_CHR_1 ,DRV8714_PDR_CTRL5_TXD_WIDTH_T_PRE_CHR_1 ))

//==========================================================================
//DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2
//
//@func Sets the PRE_DCHR_INIT_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_2> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL6_TXD_POSITION_PRE_DCHR_INIT_2 ,DRV8714_PDR_CTRL6_TXD_WIDTH_PRE_DCHR_INIT_2 ))

//==========================================================================
//DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2
//
//@func Sets the PRE_CHR_INIT_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PRE_CHR_INIT_2> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL6_TXD_POSITION_PRE_CHR_INIT_2 ,DRV8714_PDR_CTRL6_TXD_WIDTH_PRE_CHR_INIT_2 ))

//==========================================================================
//DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2
//
//@func Sets the T_PRE_DCHR_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_2> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL6_TXD_POSITION_T_PRE_DCHR_2 ,DRV8714_PDR_CTRL6_TXD_WIDTH_T_PRE_DCHR_2 ))

//==========================================================================
//DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2
//
//@func Sets the T_PRE_CHR_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element T_PRE_CHR_2> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL6_TXD_POSITION_T_PRE_CHR_2 ,DRV8714_PDR_CTRL6_TXD_WIDTH_T_PRE_CHR_2 ))

//==========================================================================
//DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3
//
//@func Sets the PRE_DCHR_INIT_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_3> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_PDR_CTRL7_TXD_POSITION_PRE_DCHR_INIT_3 ,DRV8714_PDR_CTRL7_TXD_WIDTH_PRE_DCHR_INIT_3 ))

//==========================================================================
//DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3
//
//@func Sets the PRE_DCHR_INIT_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_3> value
//
//@end
//==========================================================================
#define  DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_PDR_CTRL7_TXD_POSITION_PRE_CHR_INIT_3 ,DRV8714_PDR_CTRL7_TXD_WIDTH_PRE_CHR_INIT_3 ))

//==========================================================================
//DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3
//
//@func Sets the T_PRE_DCHR_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_3> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL7_TXD_POSITION_T_PRE_DCHR_3 ,DRV8714_PDR_CTRL7_TXD_WIDTH_T_PRE_DCHR_3 ))

// ============================================================================
//DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3
//
// @func Sets the T_PRE_CHR_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element T_PRE_CHR_3> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL7_TXD_POSITION_T_PRE_CHR_3 ,DRV8714_PDR_CTRL7_TXD_WIDTH_T_PRE_CHR_3 ))

// ============================================================================
//DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4
//
// @func Sets the PRE_DCHR_INIT_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element PRE_DCHR_INIT_4> value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL8_TXD_POSITION_PRE_DCHR_INIT_4 ,DRV8714_PDR_CTRL8_TXD_WIDTH_PRE_DCHR_INIT_4 ))

// ============================================================================
//DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4
//
// @func Sets the PRE_CHR_INIT_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element PRE_CHR_INIT_4> value
//
// @end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL8_TXD_POSITION_PRE_CHR_INIT_4 ,DRV8714_PDR_CTRL8_TXD_WIDTH_PRE_CHR_INIT_4 ))

//=============================================================================
// DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4
//
// @func Sets the T_PRE_DCHR_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_PRE_DCHR_4> value
//
// @end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL8_TXD_POSITION_T_PRE_DCHR_4 ,DRV8714_PDR_CTRL8_TXD_WIDTH_T_PRE_DCHR_4 ))

//=============================================================================
// DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4
//
// @func Sets the T_PRE_CHR_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_PRE_CHR_4> value
//
// @end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL8_TXD_POSITION_T_PRE_CHR_4 ,DRV8714_PDR_CTRL8_TXD_WIDTH_T_PRE_CHR_4 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2
//
//@func Sets the KP_PDR_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_PDR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL9_TXD_POSITION_KP_PDR_2 ,DRV8714_PDR_CTRL9_TXD_WIDTH_KP_PDR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2
//
//@func Sets the PDR_ERR_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL9_TXD_POSITION_PDR_ERR_2 ,DRV8714_PDR_CTRL9_TXD_WIDTH_PDR_ERR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2
//
//@func Sets the EN_PDR_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element EN_PDR_2> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL9_TXD_POSITION_EN_PDR_2 ,DRV8714_PDR_CTRL9_TXD_WIDTH_EN_PDR_2 ))

// ============================================================================
// /DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1
//
//@func Sets the KP_PDR_1 bit in the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PDR_1> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL9_TXD_POSITION_KP_PDR_1 ,DRV8714_PDR_CTRL9_TXD_WIDTH_KP_PDR_1 ))

// ============================================================================
// /DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1
//
//@func Sets the PDR_ERR_1 bit in the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_1> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL9_TXD_POSITION_PDR_ERR_1 ,DRV8714_PDR_CTRL9_TXD_WIDTH_PDR_ERR_1 ))

// ============================================================================
//DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1
//
//@func Sets the EN_PDR_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_PDR_1> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL9_TXD_POSITION_EN_PDR_1 ,DRV8714_PDR_CTRL9_TXD_WIDTH_EN_PDR_1 ))

// ============================================================================
//DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4
//
//@func Sets the KP_PDR_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_PDR_4> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL10_TXD_POSITION_KP_PDR_4 ,DRV8714_PDR_CTRL10_TXD_WIDTH_KP_PDR_4 ))

// ============================================================================
//DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4
//
//@func Sets the PDR_ERR_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_4> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_PDR_CTRL10_TXD_POSITION_PDR_ERR_4 ,DRV8714_PDR_CTRL10_TXD_WIDTH_PDR_ERR_4 ))

// ============================================================================
//DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_fon_Half_bridge_4
//
// @func Sets the EN_PDR_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element EN_PDR_4 value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_PDR_CTRL10_TXD_POSITION_EN_PDR_4 ,DRV8714_PDR_CTRL10_TXD_WIDTH_EN_PDR_4 ))

// ============================================================================
//DRV8714_PDR_CTRL10_Txd_Set_PDR_prepontional_contnollen_gain_setting_for_Half_bridge_3
//
// @func Sets the KP_PDR_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element KP_PDR_3 value
//
// @end
// ============================================================================
#define  DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits( msg, y, DRV8714_PDR_CTRL10_TXD_POSITION_KP_PDR_3 ,DRV8714_PDR_CTRL10_TXD_WIDTH_KP_PDR_3 ))

// ============================================================================
//DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bnidge_3
//
// @func Sets the PDR_ERR_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_3> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL10_TXD_POSITION_PDR_ERR_3 ,DRV8714_PDR_CTRL10_TXD_WIDTH_PDR_ERR_3 ))

// ============================================================================
// /DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3
//
//@func Sets the EN_PDR_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_PDR_3> value
//
//@end
// ============================================================================
#define  DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PDR_CTRL10_TXD_POSITION_EN_PDR_3 ,DRV8714_PDR_CTRL10_TXD_WIDTH_EN_PDR_3 ))

// ============================================================================
// /DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1
//
//@func Sets the KP_STC_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_STC_1> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL1_TXD_POSITION_KP_STC_1 ,DRV8714_STC_CTRL1_TXD_WIDTH_KP_STC_1 ))

// ============================================================================
//DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1
//
//@func Sets the STC_ERR_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@desc uint16_t containing the element STC_ERR_1> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL1_TXD_POSITION_STC_ERR_1 ,DRV8714_STC_CTRL1_TXD_WIDTH_STC_ERR_1 ))

// ============================================================================
//DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1
//
//@func Sets the EN_STC_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@desc uint16_t containing the element EN_STC_1> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL1_TXD_POSITION_EN_STC_1 ,DRV8714_STC_CTRL1_TXD_WIDTH_EN_STC_1 ))

// ============================================================================
//DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1
//
//@func Sets the T_RISE_FALL_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@desc uint16_t containing the element T_RISE_FALL_1> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL1_TXD_POSITION_T_RISE_FALL_1 ,DRV8714_STC_CTRL1_TXD_WIDTH_T_RISE_FALL_1 ))

// ============================================================================
// DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2
//
//@func Sets the KP_STC_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_STC_2> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL2_TXD_POSITION_KP_STC_2 ,DRV8714_STC_CTRL2_TXD_WIDTH_KP_STC_2 ))

// ============================================================================
// DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2
//
//@func Sets the STC_ERR_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element STC_ERR_2> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL2_TXD_POSITION_STC_ERR_2 ,DRV8714_STC_CTRL2_TXD_WIDTH_STC_ERR_2 ))

// ============================================================================
// DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2
//
// @func Sets the EN_STC_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element EN_STC_2> value
//
// @end
// ============================================================================
#define  DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL2_TXD_POSITION_EN_STC_2 ,DRV8714_STC_CTRL2_TXD_WIDTH_EN_STC_2 ))

// ============================================================================
// DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2
//
// @func Sets the T_RISE_FALL_2 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_RISE_FALL_2> value
//
// @end
// ============================================================================
#define  DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL2_TXD_POSITION_T_RISE_FALL_2 ,DRV8714_STC_CTRL2_TXD_WIDTH_T_RISE_FALL_2 ))

// ============================================================================
// DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3
//
// @func Sets the KP_STC_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element KP_STC_3> value
//
// @end
// ============================================================================
#define  DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL3_TXD_POSITION_KP_STC_3 ,DRV8714_STC_CTRL3_TXD_WIDTH_KP_STC_3 ))

// ============================================================================
// /DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3
//
// @func Sets the STC_ERR_3 bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element STC_ERR_3> value
//
// @end
// ============================================================================
#define  DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL3_TXD_POSITION_STC_ERR_3 ,DRV8714_STC_CTRL3_TXD_WIDTH_STC_ERR_3 ))

// ============================================================================
// /DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3
//
// @func Sets the EN_STC_3 bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element EN_STC_3> value
//
// @end
// ============================================================================
#define  DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL3_TXD_POSITION_EN_STC_3 ,DRV8714_STC_CTRL3_TXD_WIDTH_EN_STC_3 ))

// ============================================================================
// DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3
//
// @func Sets the T_RISE_FALL_3 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_RISE_FALL_3> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL3_TXD_POSITION_T_RISE_FALL_3 ,DRV8714_STC_CTRL3_TXD_WIDTH_T_RISE_FALL_3 ))

// ============================================================================
// DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4
//
// @func Sets the KP_STC_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element KP_STC_4> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL4_TXD_POSITION_KP_STC_4 ,DRV8714_STC_CTRL4_TXD_WIDTH_KP_STC_4 ))

// ============================================================================
// DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4
//
// @func Sets the STC_ERR_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm <uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element STC_ERR_4> value
//
//@end
// ============================================================================
#define  DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL4_TXD_POSITION_STC_ERR_4 ,DRV8714_STC_CTRL4_TXD_WIDTH_STC_ERR_4 ))

// ============================================================================
//DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4
//
// @func Sets the EN_STC_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element EN_STC_4> value
//
// @end
// ==========================================================================
#define  DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL4_TXD_POSITION_EN_STC_4 ,DRV8714_STC_CTRL4_TXD_WIDTH_EN_STC_4 ))

// ===========================================================================
//DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4
//
// @func Sets the T_RISE_FALL_4 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y| Desired value
//
// @rdesc uint16_t containing the element T_RISE_FALL_4> value
//
// @end
// ===========================================================================
#define  DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_STC_CTRL4_TXD_POSITION_T_RISE_FALL_4 ,DRV8714_STC_CTRL4_TXD_WIDTH_T_RISE_FALL_4 ))

// ==============================================================
//DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4
//
// @func Sets the IDIR_MAN_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDIR_MAN_4> value
//
//@end
// ============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_4 ,DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_4 ))

// ============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3
//
// @func Sets the IDIR_MAN_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDIR_MAN_3> value
//
//@end
// ============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_3 ,DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_3 ))

// ============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2
//
// @func Sets the IDIR_MAN_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDIR_MAN_2> value
//
//@end
// ============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_2 ,DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_2 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1
//
//@func Sets the IDIR_MAN_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDIR_MAN_1> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_IDIR_MAN_1 ,DRV8714_DCC_CTRL1_TXD_WIDTH_IDIR_MAN_1 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4
//
//@func Sets the EN_DCC_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_DCC_4> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_4 ,DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_4 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3
//
//@func Sets the EN_DCC_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_DCC_3> value
//
//@end
//==============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_3 ,DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_3 ))

//==============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2
//
//@func Sets the EN_DCC_2 bit in the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element EN_DCC_2> value
//
//@end

#define  DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_2 ,DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_2 ))

//==============================================================================
//DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1
//
//@func Sets the EN_DCC_1 bit in the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element EN_DCC_1> value
//
//@end
//==============================================================================
#define  DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1(msg,y)\
(uint16_t)( Insert_Bits(msg, y,DRV8714_DCC_CTRL1_TXD_POSITION_EN_DCC_1 ,DRV8714_DCC_CTRL1_TXD_WIDTH_EN_DCC_1 ))

//==============================================================================
//DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4
//
//@func Sets the EN_PST_DLY_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_4> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_4 ,DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_4 ))

//==============================================================================
//DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3
//
//@func Sets the EN_PST_DLY_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_3> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_3 ,DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_3 ))

//==============================================================================
//DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2
//
//@func Sets the EN_PST_DLY_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_2> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_2 ,DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_2 ))

//==============================================================================
//DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1
//
//@func Sets the EN_PST_DLY_1 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_1> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PST_CTRL1_TXD_POSITION_EN_PST_DLY_1 ,DRV8714_PST_CTRL1_TXD_WIDTH_EN_PST_DLY_1 ))

//==============================================================================
//DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4
//
//@func Sets the FW_MAX_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element FW_MAX_4> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_4 ,DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_4 ))

//==============================================================================
//DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3
//
//@func Sets the FW_MAX_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element FW_MAX_3> value
//
// @end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_3 ,DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_3 ))

//==============================================================================
// DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2
//
// @func Sets the FW_MAX_2 bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element FW_MAX_2> value
//
// @end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_2 ,DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_2 ))

//==============================================================================
// DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1
//
// @func Sets the FW_MAX_1 bit in the register
//
// @parm uint16_t |msg|  <t uint16_t> type
//
// @parm < uint16_t> | y | Desired value
//
// @rdesc uint16_t containing the element FW_MAX_1> value
//
// @end
//==============================================================================
#define  DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(msg,y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PST_CTRL1_TXD_POSITION_FW_MAX_1 ,DRV8714_PST_CTRL1_TXD_WIDTH_FW_MAX_1 ))

//==============================================================================
//DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4
//
//@func Sets the KP_PST_4 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_PST_4> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_4 ,DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_4 ))

//==============================================================================
//DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3
//
//@func Sets the KP_PST_3 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_PST_3> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_3 ,DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_3 ))

//==============================================================================
//DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2
//
//@func Sets the KP_PST_2 bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element KP_PST_2> value
//
//@end
//==============================================================================
#define  DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_2 ,DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_2 ))

//==============================================================================
//DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1
//
// @func Sets the KP_PST_1 bit in the register
//
// @parm uint16_t |msg| <t uint16_t> type
//
// @parm < uint16_t> |y | Desired value
//
// @rdesc uint16_t containing the element KP_PST_1> value
// 
// @end
//==============================================================================
#define  DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(msg, y)\
    (uint16_t)( Insert_Bits(msg, y,DRV8714_PST_CTRL2_TXD_POSITION_KP_PST_1 ,DRV8714_PST_CTRL2_TXD_WIDTH_KP_PST_1 ))

//==============================================================================
// @enum DRV8714 TXD Register Configuration
//==============================================================================
//==============================================================================
// @enum DRV8714 TxdPosition Configuration_T
//==============================================================================
typedef enum DRV8714_SDIA_Txd_Configuration_Position_Tag
{
    DRV8714_SDIA_TXD_POSITION_SDIA_ADDRESS = 8,    //@emem [8] SDA Address
    DRV8714_SDIA_TXD_POSITION_WRITE = 14,         //@emem [14] WRITE
    DRV8714_SDOA_TXD_POSITION_SDOA_ADDRESS = 8,  //@emem [8] SDOA Address
    DRV8714_SDOA_TXD_POSITION_READ = 14          //@emem [14] READ
}DRV8714_SDIA_Txd_Configuration_Position_T;
//==============================================================================
// @enum DRV8714 TxdWidth Configuration_T
//==============================================================================
typedef enum DRV8714_SDIA_Txd_Configuration_Width_Tag
{
    DRV8714_SDIA_TXD_WIDTH_SDIA_ADDRESS = 6,       //@emem [6] SDIA Address
    DRV8714_SDIA_TXD_WIDTH_WRITE = 1,             //@emem [1] WRITE
    DRV8714_SDOA_TXD_WIDTH_SDOA_ADDRESS = 6,     //@emem [6] SDOA Address
    DRV8714_SDOA_TXD_WIDTH_READ = 1              //@emem [1] READ
}DRV8714_SDIA_Txd_Configuration_Width_T;
//==============================================================================
//DRV8714_SDIA_xd_Set_SDIA_Address
//
//@func Sets the SDIA_Address bit in the register
//
//@parm uint16_t |msg|<t uint16 t>type
//
// @parm < DRV8714_SDOA_Address_T> | y | Desired value
//
//@rdesc uint16_t containing the element SDOA_Address> value
//
//@end
//============================================================
#define  DRV8714_SDIA_Txd_Set_SDIA_Address(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_SDIA_TXD_POSITION_SDIA_ADDRESS, DRV8714_SDIA_TXD_WIDTH_SDIA_ADDRESS))

//============================================================
//DRV8714_SDOA_Txd_Set_Read
//
//@func Sets the READ bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint8_t> |y | Desired value
//
//@rdesc uint16_t containing the element READ> value
//
//@end
//============================================================
#define  DRV8714_SDIA_Txd_Set_Write(msg,y)\
    (uint16_t)(Insert_Bits(msg, y, DRV8714_SDIA_TXD_POSITION_WRITE, DRV8714_SDIA_TXD_WIDTH_WRITE ))

//============================================================
//DRV8714_SDOA_Txd_Set_SDoA_Address
//
//@func Sets the SDOA_Address bit in the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
// @parm < DRV8714_SDOA_Address_T> | y | Desired value
//
//@rdesc uint16_t containing the element SDOA_Address> value
//
//@end
//============================================================
#define  DRV8714_SDOA_Txd_Set_SDOA_Address(msg,y)\
    (uint16_t)( Insert_Bits(msg, y, DRV8714_SDOA_TXD_POSITION_SDOA_ADDRESS, DRV8714_SDOA_TXD_WIDTH_SDOA_ADDRESS))

//============================================================
//DRV8714_SDOA_Txd_Set_Read
//
//@func Sets the READ bit in the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint8_t> | y | Desired value
//
//@rdesc uint16_t containing the element READ> value
//
//@end
//============================================================
#define  DRV8714_SDOA_Txd_Set_Read(msg,y)\
    (uint16_t)( Insert_Bits(msg,y,DRV8714_SDOA_TXD_POSITION_READ,DRV8714_SDOA_TXD_WIDTH_READ ))


//============================================================
//@enum DRV8714 DAISY_CHAIN register configuration
//============================================================
typedef enum DRV8714_Txd_Msg_Daisy_Chain_Configuration_Position_Tag
{
    //-----
    //WORD 0
    //-----
    //[ 0 5 ] NUM_DEV bit position
    DRV8714_TXD_DAISY_CHAIN_POSITION_NUM_DEV = 0,
    //[ 5 ] FAULT_CLEAR bit position
    DRV8714_TXD_DAISY_CHAIN_POSITION_FAULT_CLEAR = 5,
    //[ 1 5 ] ADDRESS bit position
    DRV8714_TXD_DAISY_CHAIN_POSITION_ADDRESS = 1,
    //[ 6 ] Read/Write bit position
    DRV8714_TXD_DAISY_CHAIN_POSITION_READ_WRITE = 6
} DRV8714_Txd_Msg_Daisy_Chain_Configuration_Position_T;

typedef enum DRV8714_Txd_Msg_Daisy_Chain_Configuration_Width_Tag 
{
    //=====
    //WORD 0
    //=====
    // [ 0-5 ] NUM_DEV bit width
    DRV8714_TXD_DAISY_CHAIN_WIDTH_NUM_DEV = 6,
    // [ 5 ] FAULT_CLEAR bit width
    DRV8714_TXD_DAISY_CHAIN_WIDTH_FAULT_CLEAR = 1,
    // [ 0-7 ] ADDRESS bit width
    DRV8714_TXD_DAISY_CHAIN_WIDTH_ADDRESS = 5,
    // [ 6 ] Read/Write bit width
    DRV8714_TXD_DAISY_CHAIN_WIDTH_READ_WRITE = 1
} DRV8714_Txd_Msg_Daisy_Chain_Configuration_Width_T;

//============================================================
//DRV8714_Txd_Msg_Set_Daisy_Chain_Number_Of_Device
//
//@func Sets the Number Device in Daisy Chain
//
//@parm
//
//@desc uint8_t
//
//@end
//============================================================
#define  DRV8714_Txd_Msg_Set_Daisy_Chain_Number_Of_Device(msg,y)\
    (uint8_t)( Insert_Bits( msg, y, DRV8714_TXD_DAISY_CHAIN_POSITION_NUM_DEV, DRV8714_TXD_DAISY_CHAIN_WIDTH_NUM_DEV ) )

//============================================================
//DRV8714_Txd_Msg_Set_Daisy_Chain_Fault_Clear
//
//@func Sets the Global Fault Clear
//
//@parm
//
//@desc uint8_t
//
//@end
//============================================================
#define  DRV8714_Txd_Msg_Set_Daisy_Chain_Fault_Clear(msg,y)\
    (uint8_t)( Insert_Bits( msg, y, DRV8714_TXD_DAISY_CHAIN_POSITION_FAULT_CLEAR, DRV8714_TXD_DAISY_CHAIN_WIDTH_FAULT_CLEAR ) )

//============================================================
//DRV8714_Txd_Msg_Set_Daisy_Chain_Address
//
//@func Sets the Address
//
//@parm
//
//@rdesc uint8_t
//
//@end
//============================================================
#define  DRV8714_Txd_Msg_Set_Daisy_Chain_Address(msg,y)\
    (uint8_t)( Insert_Bits( msg, y, DRV8714_TXD_DAISY_CHAIN_POSITION_ADDRESS, DRV8714_TXD_DAISY_CHAIN_WIDTH_ADDRESS ) )

//============================================================
//DRV8714_Txd_Msg_Set_Daisy_Chain_Read_Write
//
//@func Sets the Read/Write
//
//@parm
//
//@rdesc uint8_t
//
//@end
//============================================================
#define  DRV8714_Txd_Msg_Set_Daisy_Chain_Read_Write(msg,y)\
    (uint8_t)( Insert_Bits( msg, y, DRV8714_TXD_DAISY_CHAIN_POSITION_READ_WRITE, DRV8714_TXD_DAISY_CHAIN_WIDTH_READ_WRITE ) )


#endif //DD_DRV8714_TXD_H


































