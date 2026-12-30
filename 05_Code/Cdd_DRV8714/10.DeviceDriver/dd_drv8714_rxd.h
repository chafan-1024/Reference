#ifndef DD_DRV8714_RXD_H
#define DD_DRV8714_RXD_H

//=============================================================================
//
//        .
//
//        
//
// ============================================================================
// %full_filespec  : dd_drv8714_rxd.h
//
//
// %date_created   : Oct-28-2021 %
//
// %derived_by     : lzr5h6 %
//
// %date_modified  : Oct-28-2021 %
//
// %version        : 1.0
//
// ============================================================================
// @doc
//
// ============================================================================
// REUSE:
// DO NOT MODIFY THIS FILE. It contains no configurable parameters.
// none
//
//=============================================================================

// #include "io_type.h"
#include "reuse.h"

//=============================================================================
//@enum DRV8714 RXD Register Configuration
//=============================================================================
//=============================================================================
//@enum DRV8714 RxdPosition Configuration_T
//=============================================================================
typedef enum DRV8714_Rxd_Configuration_Position_Tag
{
    DRV8714_IC_STAT1_RXD_POSITION_OT_WD_AGD = 0, // @emem [0] OT_WD_AGD
    DRV8714_IC_STAT1_RXD_POSITION_OV = 1,       // @emem [1] OV
    DRV8714_IC_STAT1_RXD_POSITION_UV = 2,       // @emem [2] UV
    DRV8714_IC_STAT1_RXD_POSITION_DS_GS = 3,    // @emem [3] DS_GS
    DRV8714_IC_STAT1_RXD_POSITION_WARN = 4,     // @emem [4] WARN
    DRV8714_IC_STAT1_RXD_POSITION_FAULT = 5,    // @emem [5] FAULT
    DRV8714_IC_STAT1_RXD_POSITION_POR = 6,      // @emem [6] POR
    DRV8714_IC_STAT1_RXD_POSITION_SPI_OK = 7,  // @emem [7] SPI_OK
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_L4 = 0, // @emem [0] VDS_L4
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_H4 = 1, // @emem [1] VDS_H4
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_L3 = 2, // @emem [2] VDS_L3
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_H3 = 3, // @emem [3] VDS_H3
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_L2 = 4, // @emem [4] VDS_L2
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_H2 = 5, // @emem [5] VDS_H2
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_L1 = 6, // @emem [6] VDS_L1
    DRV8714_VDS_STAT1_RXD_POSITION_VDS_H1 = 7, // @emem [7] VDS_H1
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_L4 = 0, // @emem [0] VGS_L4
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_H4 = 1, // @emem [1] VGS_H4
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_L3 = 2, // @emem [2] VGS_L3
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_H3 = 3, // @emem [3] VGS_H3
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_L2 = 4, // @emem [4] VGS_L2
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_H2 = 5, // @emem [5] VGS_H2
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_L1 = 6, // @emem [6] VGS_L1
    DRV8714_VGS_STAT1_RXD_POSITION_VGS_H1 = 7, // @emem [7] VGS_H1
    DRV8714_IC_STAT2_RXD_POSITION_SCLK_FLT = 1, // @emem [1] SCLK_FLT
    DRV8714_IC_STAT2_RXD_POSITION_WD_FLT = 2,   // @emem [2] WD_FLT
    DRV8714_IC_STAT2_RXD_POSITION_OTSD = 3,     // @emem [3] OTSD
    DRV8714_IC_STAT2_RXD_POSITION_OTW = 4,      // @emem [4] OTW
    DRV8714_IC_STAT2_RXD_POSITION_VCP_UV = 5,   // @emem [5] VCP_UV
    DRV8714_IC_STAT2_RXD_POSITION_PVDD_OV = 6,  // @emem [6] PVDD_OV
    DRV8714_IC_STAT2_RXD_POSITION_PVDD_UV = 7,  // @emem [7] PVDD_UV
    DRV8714_IC_STAT3_RXD_POSITION_IC_ID = 0,    // @emem [0] IC_ID
    DRV8714_IC_CTRL1_RXD_POSITION_CLR_FLT = 0,  // @emem [0] CLR_FLT
    DRV8714_IC_CTRL1_RXD_POSITION_LOCK = 1,     // @emem [1] LOCK
    DRV8714_IC_CTRL1_RXD_POSITION_BRG_MODE = 4, // @emem [4] BRG_MODE
    DRV8714_IC_CTRL1_RXD_POSITION_EN_OLSC = 6,  // @emem [6] EN_OLSC
    DRV8714_IC_CTRL1_RXD_POSITION_EN_DRV = 7,   // @emem [7] EN_DRV
    DRV8714_IC_CTRL2_RXD_POSITION_WD_RST = 0,   // @emem [0] WD_RST
    DRV8714_IC_CTRL2_RXD_POSITION_WD_WIN = 1,   // @emem [1] WD_WIN
    DRV8714_IC_CTRL2_RXD_POSITION_WD_FLT_M = 2, // @emem [2] WD_FLT_M
    DRV8714_IC_CTRL2_RXD_POSITION_WD_EN = 3,    // @emem [3] WD_EN
    DRV8714_IC_CTRL2_RXD_POSITION_CP_MODE = 4,  // @emem [4] CP_MODE
    DRV8714_IC_CTRL2_RXD_POSITION_DRVOFF_nFLT = 6, // @emem [6] DRVOFF_nFLT
    DRV8714_IC_CTRL2_RXD_POSITION_DIS_SSC = 7,  // @emem [7] DIS_SSC
    DRV8714_BRG_CTRL1_RXD_POSITION_HB4_CTRL = 0, // @emem [0] HB4_CTRL
    DRV8714_BRG_CTRL1_RXD_POSITION_HB3_CTRL = 2,   // @emem [2] HB3_CTRL
    DRV8714_BRG_CTRL1_RXD_POSITION_HB2_CTRL = 4,   // @emem [4] HB2_CTRL
    DRV8714_BRG_CTRL1_RXD_POSITION_HB1_CTRL = 6,   // @emem [6] HB1_CTRL
    DRV8714_BRG_CTRL2_RXD_POSITION_HIZ2 = 1,       // @emem [1] HIZ2
    DRV8714_BRG_CTRL2_RXD_POSITION_S_IN4_OR_PH2 = 2, // @emem [2] S_IN4_OR_PH2
    DRV8714_BRG_CTRL2_RXD_POSITION_S_IN3_OR_EN2 = 3, // @emem [3] S_IN3_OR_EN2
    DRV8714_BRG_CTRL2_RXD_POSITION_HIZ1 = 5,       // @emem [5] HIZ1
    DRV8714_BRG_CTRL2_RXD_POSITION_S_IN2_OR_PH1 = 6, // @emem [6] S_IN2_OR_PH1
    DRV8714_BRG_CTRL2_RXD_POSITION_S_IN1_OR_EN1 = 7, // @emem [7] S_IN1_OR_EN1
    DRV8714_PWM_CTRL1_RXD_POSITION_HB4_PWM = 0,    // @emem [0] HB4_PWM
    DRV8714_PWM_CTRL1_RXD_POSITION_HB3_PWM = 2,    // @emem [2] HB3_PWM
    DRV8714_PWM_CTRL1_RXD_POSITION_HB2_PWM = 4,    // @emem [4] HB2_PWM
    DRV8714_PWM_CTRL1_RXD_POSITION_HB1_PWM = 6,    // @emem [6] HB1_PWM
    DRV8714_PWM_CTRL2_RXD_POSITION_FW2 = 1,        // @emem [1] FW2
    DRV8714_PWM_CTRL2_RXD_POSITION_IN4_OR_PH2_MODE = 2, // @emem [2] IN4_OR_PH2_MODE
    DRV8714_PWM_CTRL2_RXD_POSITION_IN3_OR_EN2_MODE = 3, // @emem [3] IN3_OR_EN2_MODE
    DRV8714_PWM_CTRL2_RXD_POSITION_FW1 = 5,        // @emem [5] FW1
    DRV8714_PWM_CTRL2_RXD_POSITION_IN2_OR_PH1_MODE = 6, // @emem [6] IN2_OR_PH1_MODE
    DRV8714_PWM_CTRL2_RXD_POSITION_IN1_OR_EN1_MODE = 7, // @emem [7] IN1_OR_EN1_MODE
    DRV8714_PWM_CTRL3_RXD_POSITION_HB4_HL = 4,     // @emem [4] HB4_HL
    DRV8714_PWM_CTRL3_RXD_POSITION_HB3_HL = 5,     // @emem [5] HB3_HL
    DRV8714_PWM_CTRL3_RXD_POSITION_HB2_HL = 6,     // @emem [6] HB2_HL
    DRV8714_PWM_CTRL3_RXD_POSITION_HB1_HL = 7,     // @emem [7] HB1_HL
    DRV8714_PWM_CTRL4_RXD_POSITION_HB4_FW = 4,     // @emem [4] HB4_FW
    DRV8714_PWM_CTRL4_RXD_POSITION_HB3_FW = 5,     // @emem [5] HB3_FW
    DRV8714_PWM_CTRL4_RXD_POSITION_HB2_FW = 6,     // @emem [6] HB2_FW
    DRV8714_PWM_CTRL4_RXD_POSITION_HB1_FW = 7,     // @emem [7] HB1_FW
    DRV8714_IDRV_CTRL1_RXD_POSITION_IDRVN_1 = 0,   // @emem [0] IDRVN_1
    DRV8714_IDRV_CTRL1_RXD_POSITION_IDRVP_1 = 4,   // @emem [4] IDRVP_1
    DRV8714_IDRV_CTRL2_RXD_POSITION_IDRVN_2 = 0,   // @emem [0] IDRVN_2
    DRV8714_IDRV_CTRL2_RXD_POSITION_IDRVP_2 = 4,   // @emem [4] IDRVP_2
    DRV8714_IDRV_CTRL3_RXD_POSITION_IDRVN_3 = 0,   // @emem [0] IDRVN_3
    DRV8714_IDRV_CTRL3_RXD_POSITION_IDRVP_3 = 4,   // @emem [4] IDRVP_3
    DRV8714_IDRV_CTRL4_RXD_POSITION_IDRVN_4 = 0,   // @emem [0] IDRVN_4
    DRV8714_IDRV_CTRL4_RXD_POSITION_IDRVP_4 = 4,   // @emem [4] IDRVP_4
    DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO4 = 4,  // @emem [4] IDRV_LO4
    DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO3 = 5,  // @emem [5] IDRV_LO3
    DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO2 = 6,  // @emem [6] IDRV_LO2
    DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO1 = 7,  // @emem [7] IDRV_LO1
    DRV8714_DRV_CTRL1_RXD_POSITION_VDS_IND = 0,    // @emem [0] VDS_IND
    DRV8714_DRV_CTRL1_RXD_POSITION_VDS_MODE = 1,   // @emem [1] VDS_MODE
    DRV8714_DRV_CTRL1_RXD_POSITION_VGS_HS_DIS = 3, // @emem [3] VGS_HS_DIS
    DRV8714_DRV_CTRL1_RXD_POSITION_VGS_LVL = 4,      // @emem [4] VGS_LVL
    DRV8714_DRV_CTRL1_RXD_POSITION_VGS_IND = 5,      // @emem [5] VGS_IND
    DRV8714_DRV_CTRL1_RXD_POSITION_VGS_MODE = 6,     // @emem [6] VGS_MODE
    DRV8714_DRV_CTRL2_RXD_POSITION_VGS_TDRV_2 = 0,   // @emem [0] VGS_TDRV_2
    DRV8714_DRV_CTRL2_RXD_POSITION_VGS_TDRV_1 = 3,   // @emem [3] VGS_TDRV_1
    DRV8714_DRV_CTRL3_RXD_POSITION_VGS_TDRV_4 = 0,   // @emem [0] VGS_TDRV_4
    DRV8714_DRV_CTRL3_RXD_POSITION_VGS_TDRV_3 = 3,   // @emem [3] VGS_TDRV_3
    DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_4 = 0,  // @emem [0] VGS_TDEAD_4
    DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_3 = 2,  // @emem [2] VGS_TDEAD_3
    DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_2 = 4,  // @emem [4] VGS_TDEAD_2
    DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_1 = 6,  // @emem [6] VGS_TDEAD_1
    DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_4 = 0,     // @emem [0] VDS_DG_4
    DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_3 = 2,     // @emem [2] VDS_DG_3
    DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_2 = 4,     // @emem [4] VDS_DG_2
    DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_1 = 6,     // @emem [6] VDS_DG_1
    DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_4 = 0,  // @emem [0] VDS_IDRVN_4
    DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_3 = 2,  // @emem [2] VDS_IDRVN_3
    DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_2 = 4,  // @emem [4] VDS_IDRVN_2
    DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_1 = 6,  // @emem [6] VDS_IDRVN_1
    DRV8714_VDS_CTRL1_RXD_POSITION_VDS_LVL_2 = 0,    // @emem [0] VDS_LVL_2
    DRV8714_VDS_CTRL1_RXD_POSITION_VDS_LVL_1 = 4,    // @emem [4] VDS_LVL_1
    DRV8714_VDS_CTRL2_RXD_POSITION_VDS_LVL_4 = 0,    // @emem [0] VDS_LVL_4
    DRV8714_VDS_CTRL2_RXD_POSITION_VDS_LVL_3 = 4,    // @emem [4] VDS_LVL_3
    DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH4 = 0,       // @emem [0] PD_SH4
    DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH4 = 1,       // @emem [1] PU_SH4
    DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH3 = 2,       // @emem [2] PD_SH3
    DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH3 = 3,       // @emem [3] PU_SH3
    DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH2 = 4,       // @emem [4] PD_SH2
    DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH2 = 5,       // @emem [5] PU_SH2
    DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH1 = 6,       // @emem [6] PD_SH1
    DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH1 = 7,       // @emem [7] PU_SH1
    DRV8714_UVOV_CTRL_RXD_POSITION_VCP_UV_LVL = 0,    // @emem [0] VCP_UV_LVL
    DRV8714_UVOV_CTRL_RXD_POSITION_VCP_UV_MODE = 1,   // @emem [1] VCP_UV_MODE
    DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_OV_LVL = 2,   // @emem [2] PVDD_OV_LVL
    DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_OV_DG = 3,    // @emem [3] PVDD_OV_DG
    DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_OV_MODE = 5,  // @emem [5] PVDD_OV_MODE
    DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_UV_MODE = 7,  // @emem [7] PVDD_UV_MODE
    DRV8714_CSA_CTRL1_RXD_POSITION_CSA_GAIN_2 = 0,   // @emem [0] CSA_GAIN_2
    DRV8714_CSA_CTRL1_RXD_POSITION_CSA_DIV_2 = 2,    // @emem [2] CSA_DIV_2
    DRV8714_CSA_CTRL1_RXD_POSITION_CSA_GAIN_1 = 3,   // @emem [3] CSA_GAIN_1
    DRV8714_CSA_CTRL1_RXD_POSITION_CSA_DIV_1 = 5,    // @emem [5] CSA_DIV_1
    DRV8714_CSA_CTRL2_RXD_POSITION_CSA_BLK_LVL_1 = 0, // @emem [0] CSA_BLK_LVL_1
    DRV8714_CSA_CTRL2_RXD_POSITION_CSA_BLK_SEL_1 = 3, // @emem [3] CSA_BLK_SEL_1
    DRV8714_CSA_CTRL3_RXD_POSITION_CSA_BLK_LVL_2 = 0, // @emem [0] CSA_BLK_LVL_2
    DRV8714_CSA_CTRL3_RXD_POSITION_CSA_BLK_SEL_2 = 3, // @emem [3] CSA_BLK_SEL_2
    DRV8714_AGD_CTRL1_RXD_POSITION_AGD_ISTRONG = 4,   // @emem [4] AGD_ISTRONG
    DRV8714_AGD_CTRL1_RXD_POSITION_AGD_THR = 6,       // @emem [6] AGD_THR
    DRV8714_PDR_CTRL1_RXD_POSITION_T_DON_DOFF_1 = 0,  // @emem [0] T_DON_DOFF_1
    DRV8714_PDR_CTRL1_RXD_POSITION_PRE_MAX_1 = 6,     // @emem [6] PRE_MAX_1
    DRV8714_PDR_CTRL2_RXD_POSITION_T_DON_DOFF_2 = 0,  // @emem [0] T_DON_DOFF_2
    DRV8714_PDR_CTRL2_RXD_POSITION_PRE_MAX_2 = 6,     // @emem [6] PRE_MAX_2
    DRV8714_PDR_CTRL3_RXD_POSITION_T_DON_DOFF_3 = 0,  // @emem [0] T_DON_DOFF_3
    DRV8714_PDR_CTRL3_RXD_POSITION_PRE_MAX_3 = 6,     // @emem [6] PRE_MAX_3
    DRV8714_PDR_CTRL4_RXD_POSITION_T_DON_DOFF_4 = 0,  // @emem [0] T_DON_DOFF_4
    DRV8714_PDR_CTRL4_RXD_POSITION_PRE_MAX_4 = 6,     // @emem [6] PRE_MAX_4
    DRV8714_PDR_CTRL5_RXD_POSITION_PRE_DCHR_INIT_1 = 0, // @emem [0] PRE_DCHR_INIT_1
    DRV8714_PDR_CTRL5_RXD_POSITION_PRE_CHR_INIT_1 = 2, // @emem [2] PRE_CHR_INIT_1
    DRV8714_PDR_CTRL5_RXD_POSITION_T_PRE_DCHR_1 = 4,  // @emem [4] T_PRE_DCHR_1
    DRV8714_PDR_CTRL5_RXD_POSITION_T_PRE_CHR_1 = 6,   // @emem [6] T_PRE_CHR_1
    DRV8714_PDR_CTRL6_RXD_POSITION_PRE_DCHR_INIT_2 = 0, // @emem [0] PRE_DCHR_INIT_2
    DRV8714_PDR_CTRL6_RXD_POSITION_PRE_CHR_INIT_2 = 2, // @emem [2] PRE_CHR_INIT_2
    DRV8714_PDR_CTRL6_RXD_POSITION_T_PRE_DCHR_2 = 4,  // @emem [4] T_PRE_DCHR_2
    DRV8714_PDR_CTRL6_RXD_POSITION_T_PRE_CHR_2 = 6,   // @emem [6] T_PRE_CHR_2
    DRV8714_PDR_CTRL7_RXD_POSITION_PRE_DCHR_INIT_3 = 0, // @emem [0] PRE_DCHR_INIT_3
    DRV8714_PDR_CTRL7_RXD_POSITION_PRE_CHR_INIT_3 = 2, // @emem [2] PRE_CHR_INIT_3
    DRV8714_PDR_CTRL7_RXD_POSITION_T_PRE_DCHR_3 = 4,  // @emem [4] T_PRE_DCHR_3
    DRV8714_PDR_CTRL7_RXD_POSITION_T_PRE_CHR_3 = 6,   // @emem [6] T_PRE_CHR_3
    DRV8714_PDR_CTRL8_RXD_POSITION_PRE_DCHR_INIT_4 = 0, // @emem [0] PRE_DCHR_INIT_4
    DRV8714_PDR_CTRL8_RXD_POSITION_PRE_CHR_INIT_4 = 2, // @emem [2] PRE_CHR_INIT_4
    DRV8714_PDR_CTRL8_RXD_POSITION_T_PRE_DCHR_4 = 4,  // @emem [4] T_PRE_DCHR_4
    DRV8714_PDR_CTRL8_RXD_POSITION_T_PRE_CHR_4 = 6,   // @emem [6] T_PRE_CHR_4
    DRV8714_PDR_CTRL9_RXD_POSITION_KP_PDR_2 = 0,      // @emem [0] KP_PDR_2
    DRV8714_PDR_CTRL9_RXD_POSITION_PDR_ERR_2 = 2,       // @emem [2] PDR_ERR_2
    DRV8714_PDR_CTRL9_RXD_POSITION_EN_PDR_2 = 3,      // @emem [3] EN_PDR_2
    DRV8714_PDR_CTRL9_RXD_POSITION_KP_PDR_1 = 4,      // @emem [4] KP_PDR_1
    DRV8714_PDR_CTRL9_RXD_POSITION_PDR_ERR_1 = 6,       // @emem [6] PDR_ERR_1
    DRV8714_PDR_CTRL9_RXD_POSITION_EN_PDR_1 = 7,      // @emem [7] EN_PDR_1
    DRV8714_PDR_CTRL10_RXD_POSITION_KP_PDR_4 = 0,     // @emem [0] KP_PDR_4
    DRV8714_PDR_CTRL10_RXD_POSITION_PDR_ERR_4 = 2,      // @emem [2] PDR_ERR_4
    DRV8714_PDR_CTRL10_RXD_POSITION_EN_PDR_4 = 3,     // @emem [3] EN_PDR_4
    DRV8714_PDR_CTRL10_RXD_POSITION_KP_PDR_3 = 4,     // @emem [4] KP_PDR_3
    DRV8714_PDR_CTRL10_RXD_POSITION_PDR_ERR_3 = 6,      // @emem [6] PDR_ERR_3
    DRV8714_PDR_CTRL10_RXD_POSITION_EN_PDR_3 = 7,     // @emem [7] EN_PDR_3
    DRV8714_STC_CTRL1_RXD_POSITION_KP_STC_1 = 0,   // @emem [0] KP_STC_1
    DRV8714_STC_CTRL1_RXD_POSITION_STC_ERR_1 = 2, // @emem [2] STC_ERR_1
    DRV8714_STC_CTRL1_RXD_POSITION_EN_STC_1 = 3,  // @emem [3] EN_STC_1
    DRV8714_STC_CTRL1_RXD_POSITION_T_RISE_FALL_1 = 4, // @emem [4] T_RISE_FALL_1
    DRV8714_STC_CTRL2_RXD_POSITION_KP_STC_2 = 0,   // @emem [0] KP_STC_2
    DRV8714_STC_CTRL2_RXD_POSITION_STC_ERR_2 = 2, // @emem [2] STC_ERR_2
    DRV8714_STC_CTRL2_RXD_POSITION_EN_STC_2 = 3,  // @emem [3] EN_STC_2
    DRV8714_STC_CTRL2_RXD_POSITION_T_RISE_FALL_2 = 4, // @emem [4] T_RISE_FALL_2
    DRV8714_STC_CTRL3_RXD_POSITION_KP_STC_3 = 0,   // @emem [0] KP_STC_3
    DRV8714_STC_CTRL3_RXD_POSITION_STC_ERR_3 = 2, // @emem [2] STC_ERR_3
    DRV8714_STC_CTRL3_RXD_POSITION_EN_STC_3 = 3,  // @emem [3] EN_STC_3
    DRV8714_STC_CTRL3_RXD_POSITION_T_RISE_FALL_3 = 4, // @emem [4] T_RISE_FALL_3
    DRV8714_STC_CTRL4_RXD_POSITION_KP_STC_4 = 0,   // @emem [0] KP_STC_4
    DRV8714_STC_CTRL4_RXD_POSITION_STC_ERR_4 = 2, // @emem [2] STC_ERR_4
    DRV8714_STC_CTRL4_RXD_POSITION_EN_STC_4 = 3,  // @emem [3] EN_STC_4
    DRV8714_STC_CTRL4_RXD_POSITION_T_RISE_FALL_4 = 4, // @emem [4] T_RISE_FALL_4
    DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_4 = 0, // @emem [0] IDIR_MAN_4
    DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_3 = 1, // @emem [1] IDIR_MAN_3
    DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_2 = 2, // @emem [2] IDIR_MAN_2
    DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_1 = 3, // @emem [3] IDIR_MAN_1
    DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_4 = 4,   // @emem [4] EN_DCC_4
    DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_3 = 5,   // @emem [5] EN_DCC_3
    DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_2 = 6,   // @emem [6] EN_DCC_2
    DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_1 = 7,   // @emem [7] EN_DCC_1
    DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_4 =0,  //@emem [0]EN_PST_DLY_4
    DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_3 =1,  //@emem [1]EN_PST_DLY_3
    DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_2 =2,  //@emem [2]EN_PST_DLY_2
    DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_1 =3,  //@emem [3]EN_PST_DLY_1
    DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_4 = 4,   // @emem [4] FW_MAX_4
    DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_3 = 5,   // @emem [5] FW_MAX_3
    DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_2 = 6,   // @emem [6] FW_MAX_2
    DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_1 = 7,   // @emem [7] FW_MAX_1
    DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_4 = 0,   // @emem [0] KP_PST_4
    DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_3 = 2,   // @emem [2] KP_PST_3
    DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_2 = 4,   // @emem [4] KP_PST_2
    DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_1 = 6,   // @emem [6] KP_PST_1
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_4 = 0, // @emem [0] IDIR_WARN_4
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_3 = 1, // @emem [1] IDIR_WARN_3
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_2 = 2, // @emem [2] IDIR_WARN_2
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_1 = 3, // @emem [3] IDIR_WARN_1
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_4 = 4,     // @emem [4] IDIR_4
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_3 = 5,     // @emem [5] IDIR_3
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_2 = 6,   // @emem [6] IDIR_2
    DRV8714_SGD_STAT1_RXD_POSITION_IDIR_1 = 7,   // @emem [7] IDIR_1
    DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_4 = 0,   // @emem [0] PDCHR_WARN_4
    DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_3 = 1,   // @emem [1] PDCHR_WARN_3
    DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_2 = 2,   // @emem [2] PDCHR_WARN_2
    DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_1 = 3,   // @emem [3] PDCHR_WARN_1
    DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_4 = 4,   // @emem [4] PCHR_WARN_4
    DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_3 = 5,   // @emem [5] PCHR_WARN_3
    DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_2 = 6,   // @emem [6] PCHR_WARN_2
    DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_1 = 7,   // @emem [7] PCHR_WARN_1
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_4 = 0,   // @emem [0] STC_WARN_R_4
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_3 = 1,   // @emem [1] STC_WARN_R_3
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_2 = 2,   // @emem [2] STC_WARN_R_2
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_1 = 3,   // @emem [3] STC_WARN_R_1
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_4 = 4,   // @emem [4] STC_WARN_F_4
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_3 = 5,   // @emem [5] STC_WARN_F_3
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_2 = 6,   // @emem [6] STC_WARN_F_2
    DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_1 = 7   // @emem [7] STC_WARN_F_1
} DRV8714_Rxd_Configuration_Position_T;
//=============================================================================
//@enum DRV8714 RxdWidth Configuration_T
//=============================================================================
typedef enum DRV8714_Rxd_Configuration_Width_Tag
{
    DRV8714_IC_STAT1_RXD_WIDTH_OT_WD_AGD = 1,   // @emem [1] OT_WD_AGD
    DRV8714_IC_STAT1_RXD_WIDTH_OV = 1,   // @emem [1] OV
    DRV8714_IC_STAT1_RXD_WIDTH_UV = 1,   // @emem [1] UV
    DRV8714_IC_STAT1_RXD_WIDTH_DS_GS = 1,   // @emem [1] DS_GS
    DRV8714_IC_STAT1_RXD_WIDTH_WARN = 1,   // @emem [1] WARN
    DRV8714_IC_STAT1_RXD_WIDTH_FAULT = 1,   // @emem [1] FAULT
    DRV8714_IC_STAT1_RXD_WIDTH_POR = 1,   // @emem [1] POR
    DRV8714_IC_STAT1_RXD_WIDTH_SPI_OK = 1,   // @emem [1] SPI_OK
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L4 = 1,   // @emem [1] VDS_L4
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H4 = 1,   // @emem [1] VDS_H4
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L3 = 1,   // @emem [1] VDS_L3
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H3 = 1,   // @emem [1] VDS_H3
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L2 = 1,   // @emem [1] VDS_L2
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H2 = 1,   // @emem [1] VDS_H2
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L1 = 1,   // @emem [1] VDS_L1
    DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H1 = 1,   // @emem [1] VDS_H1
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L4 = 1,   // @emem [1] VGS_L4
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H4 = 1,   // @emem [1] VGS_H4
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L3 = 1, // @emem [1] VGS_L3
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H3 = 1, // @emem [1] VGS_H3
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L2 = 1, // @emem [1] VGS_L2
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H2 = 1, // @emem [1] VGS_H2
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L1 = 1, // @emem [1] VGS_L1
    DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H1 = 1, // @emem [1] VGS_H1
    DRV8714_IC_STAT2_RXD_WIDTH_SCLK_FLT = 1, // @emem [1] SCLK_FLT
    DRV8714_IC_STAT2_RXD_WIDTH_WD_FLT = 1, // @emem [1] WD_FLT
    DRV8714_IC_STAT2_RXD_WIDTH_OTSD = 1, // @emem [1] OTSD
    DRV8714_IC_STAT2_RXD_WIDTH_OTW = 1, // @emem [1] OTW
    DRV8714_IC_STAT2_RXD_WIDTH_VCP_UV = 1, // @emem [1] VCP_UV
    DRV8714_IC_STAT2_RXD_WIDTH_PVDD_OV = 1, // @emem [1] PVDD_OV
    DRV8714_IC_STAT2_RXD_WIDTH_PVDD_UV = 1, // @emem [1] PVDD_UV
    DRV8714_IC_STAT3_RXD_WIDTH_IC_ID = 4, // @emem [4] IC_ID
    DRV8714_IC_CTRL1_RXD_WIDTH_CLR_FLT = 1, // @emem [1] CLR_FLT
    DRV8714_IC_CTRL1_RXD_WIDTH_LOCK = 3, // @emem [3] LOCK
    DRV8714_IC_CTRL1_RXD_WIDTH_BRG_MODE = 2, // @emem [2] BRG_MODE
    DRV8714_IC_CTRL1_RXD_WIDTH_EN_OLSC = 1, // @emem [1] EN_OLSC
    DRV8714_IC_CTRL1_RXD_WIDTH_EN_DRV = 1, // @emem [1] EN_DRV
    DRV8714_IC_CTRL2_RXD_WIDTH_WD_RST = 1, // @emem [1] WD_RST
    DRV8714_IC_CTRL2_RXD_WIDTH_WD_WIN = 1, // @emem [1] WD_WIN
    DRV8714_IC_CTRL2_RXD_WIDTH_WD_FLT_M = 1, // @emem [1] WD_FLT_M
    DRV8714_IC_CTRL2_RXD_WIDTH_WD_EN = 1, // @emem [1] WD_EN
    DRV8714_IC_CTRL2_RXD_WIDTH_CP_MODE = 2, // @emem [2] CP_MODE
    DRV8714_IC_CTRL2_RXD_WIDTH_DRVOFF_nFLT = 1, // @emem [1] DRVOFF_nFLT
    DRV8714_IC_CTRL2_RXD_WIDTH_DIS_SSC = 1, // @emem [1] DIS_SSC
    DRV8714_BRG_CTRL1_RXD_WIDTH_HB4_CTRL = 2, // @emem [2] HB4_CTRL
    DRV8714_BRG_CTRL1_RXD_WIDTH_HB3_CTRL = 2, // @emem [2] HB3_CTRL
    DRV8714_BRG_CTRL1_RXD_WIDTH_HB2_CTRL = 2, // @emem [2] HB2_CTRL
    DRV8714_BRG_CTRL1_RXD_WIDTH_HB1_CTRL = 2, // @emem [2] HB1_CTRL
    DRV8714_BRG_CTRL2_RXD_WIDTH_HIZ2 = 1, // @emem [1] HIZ2
    DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN4_OR_PH2 = 1, // @emem [1] S_IN4_OR_PH2
    DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN3_OR_EN2 = 1, // @emem [1] S_IN3_OR_EN2
    DRV8714_BRG_CTRL2_RXD_WIDTH_HIZ1 = 1, // @emem [1] HIZ1
    DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN2_OR_PH1 = 1, // @emem [1] S_IN2_OR_PH1
    DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN1_OR_EN1 = 1, // @emem [1] S_IN1_OR_EN1
    DRV8714_PWM_CTRL1_RXD_WIDTH_HB4_PWM = 2, // @emem [2] HB4_PWM
    DRV8714_PWM_CTRL1_RXD_WIDTH_HB3_PWM = 2, // @emem [2] HB3_PWM
    DRV8714_PWM_CTRL1_RXD_WIDTH_HB2_PWM = 2, // @emem [2] HB2_PWM
    DRV8714_PWM_CTRL1_RXD_WIDTH_HB1_PWM = 2, // @emem [2] HB1_PWM
    DRV8714_PWM_CTRL2_RXD_WIDTH_FW2 = 1, // @emem [1] FW2
    DRV8714_PWM_CTRL2_RXD_WIDTH_IN4_OR_PH2_MODE = 1,   // @emem [1] IN4_OR_PH2_MODE
    DRV8714_PWM_CTRL2_RXD_WIDTH_IN3_OR_EN2_MODE = 1,   // @emem [1] IN3_OR_EN2_MODE
    DRV8714_PWM_CTRL2_RXD_WIDTH_FW1 = 1,                // @emem [1] FW1
    DRV8714_PWM_CTRL2_RXD_WIDTH_IN2_OR_PH1_MODE = 1,    // @emem [1] IN2_OR_PH1_MODE
    DRV8714_PWM_CTRL2_RXD_WIDTH_IN1_OR_EN1_MODE = 1,    // @emem [1] IN1_OR_EN1_MODE
    DRV8714_PWM_CTRL3_RXD_WIDTH_HB4_HL = 1,             // @emem [1] HB4_HL
    DRV8714_PWM_CTRL3_RXD_WIDTH_HB3_HL = 1,             // @emem [1] HB3_HL
    DRV8714_PWM_CTRL3_RXD_WIDTH_HB2_HL = 1,             // @emem [1] HB2_HL
    DRV8714_PWM_CTRL3_RXD_WIDTH_HB1_HL = 1,             // @emem [1] HB1_HL
    DRV8714_PWM_CTRL4_RXD_WIDTH_HB4_FW = 1,             // @emem [1] HB4_FW
    DRV8714_PWM_CTRL4_RXD_WIDTH_HB3_FW = 1,             // @emem [1] HB3_FW
    DRV8714_PWM_CTRL4_RXD_WIDTH_HB2_FW = 1,             // @emem [1] HB2_FW
    DRV8714_PWM_CTRL4_RXD_WIDTH_HB1_FW = 1,             // @emem [1] HB1_FW
    DRV8714_IDRV_CTRL1_RXD_WIDTH_IDRVN_1 = 4,           // @emem [4] IDRVN_1
    DRV8714_IDRV_CTRL1_RXD_WIDTH_IDRVP_1 = 4,           // @emem [4] IDRVP_1
    DRV8714_IDRV_CTRL2_RXD_WIDTH_IDRVN_2 = 4,           // @emem [4] IDRVN_2
    DRV8714_IDRV_CTRL2_RXD_WIDTH_IDRVP_2 = 4,           // @emem [4] IDRVP_2
    DRV8714_IDRV_CTRL3_RXD_WIDTH_IDRVN_3 = 4,           // @emem [4] IDRVN_3
    DRV8714_IDRV_CTRL3_RXD_WIDTH_IDRVP_3 = 4,           // @emem [4] IDRVP_3
    DRV8714_IDRV_CTRL4_RXD_WIDTH_IDRVN_4 = 4,           // @emem [4] IDRVN_4
    DRV8714_IDRV_CTRL4_RXD_WIDTH_IDRVP_4 = 4,           // @emem [4] IDRVP_4
    DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO4 = 1,          // @emem [1] IDRV_LO4
    DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO3 = 1,          // @emem [1] IDRV_LO3
    DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO2 = 1,          // @emem [1] IDRV_LO2
    DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO1 = 1,          // @emem [1] IDRV_LO1
    DRV8714_DRV_CTRL1_RXD_WIDTH_VDS_IND = 1,            // @emem [1] VDS_IND
    DRV8714_DRV_CTRL1_RXD_WIDTH_VDS_MODE = 2,           // @emem [2] VDS_MODE
    DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_HS_DIS = 1,         // @emem [1] VGS_HS_DIS
    DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_LVL = 1,            // @emem [1] VGS_LVL
    DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_IND = 1,            // @emem [1] VGS_IND
    DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_MODE = 2,           // @emem [2] VGS_MODE
    DRV8714_DRV_CTRL2_RXD_WIDTH_VGS_TDRV_2 = 3,         // @emem [3] VGS_TDRV_2
    DRV8714_DRV_CTRL2_RXD_WIDTH_VGS_TDRV_1 = 3,         // @emem [3] VGS_TDRV_1
    DRV8714_DRV_CTRL3_RXD_WIDTH_VGS_TDRV_4 = 3,         // @emem [3] VGS_TDRV_4
    DRV8714_DRV_CTRL3_RXD_WIDTH_VGS_TDRV_3 = 3,         // @emem [3] VGS_TDRV_3
    DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_4 = 2,        // @emem [2] VGS_TDEAD_4
    DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_3 = 2,        // @emem [2] VGS_TDEAD_3
    DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_2 = 2,        // @emem [2] VGS_TDEAD_2
    DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_1 = 2,        // @emem [2] VGS_TDEAD_1
    DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_4 = 2,           // @emem [2] VDS_DG_4
    DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_3 = 2,           // @emem [2] VDS_DG_3
    DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_2 = 2,           // @emem [2] VDS_DG_2
    DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_1 = 2,   // @emem [2] VDS_DG_1
    DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_4 = 2, // @emem [2] VDS_IDRVN_4
    DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_3 = 2, // @emem [2] VDS_IDRVN_3
    DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_2 = 2, // @emem [2] VDS_IDRVN_2
    DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_1 = 2, // @emem [2] VDS_IDRVN_1
    DRV8714_VDS_CTRL1_RXD_WIDTH_VDS_LVL_2 = 4,   // @emem [4] VDS_LVL_2
    DRV8714_VDS_CTRL1_RXD_WIDTH_VDS_LVL_1 = 4,   // @emem [4] VDS_LVL_1
    DRV8714_VDS_CTRL2_RXD_WIDTH_VDS_LVL_4 = 4,   // @emem [4] VDS_LVL_4
    DRV8714_VDS_CTRL2_RXD_WIDTH_VDS_LVL_3 = 4,   // @emem [4] VDS_LVL_3
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH4 = 1,     // @emem [1] PD_SH4
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH4 = 1,     // @emem [1] PU_SH4
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH3 = 1,     // @emem [1] PD_SH3
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH3 = 1,     // @emem [1] PU_SH3
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH2 = 1,     // @emem [1] PD_SH2
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH2 = 1,     // @emem [1] PU_SH2
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH1 = 1,     // @emem [1] PD_SH1
    DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH1 = 1,     // @emem [1] PU_SH1
    DRV8714_UVOV_CTRL_RXD_WIDTH_VCP_UV_LVL = 1,  // @emem [1] VCP_UV_LVL
    DRV8714_UVOV_CTRL_RXD_WIDTH_VCP_UV_MODE = 1, // @emem [1] VCP_UV_MODE
    DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_OV_LVL = 1, // @emem [1] PVDD_OV_LVL
    DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_OV_DG = 2,  // @emem [2] PVDD_OV_DG
    DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_OV_MODE = 2, // @emem [2] PVDD_OV_MODE
    DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_UV_MODE = 1, // @emem [1] PVDD_UV_MODE
    DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_GAIN_2 = 2,  // @emem [2] CSA_GAIN_2
    DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_DIV_2 = 1,   // @emem [1] CSA_DIV_2
    DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_GAIN_1 = 2,  // @emem [2] CSA_GAIN_1
    DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_DIV_1 = 1,   // @emem [1] CSA_DIV_1
    DRV8714_CSA_CTRL2_RXD_WIDTH_CSA_BLK_LVL_1 = 3, // @emem [3] CSA_BLK_LVL_1
    DRV8714_CSA_CTRL2_RXD_WIDTH_CSA_BLK_SEL_1 = 3, // @emem [3] CSA_BLK_SEL_1
    DRV8714_CSA_CTRL3_RXD_WIDTH_CSA_BLK_LVL_2 = 3, // @emem [3] CSA_BLK_LVL_2
    DRV8714_CSA_CTRL3_RXD_WIDTH_CSA_BLK_SEL_2 = 3, // @emem [3] CSA_BLK_SEL_2
    DRV8714_AGD_CTRL1_RXD_WIDTH_AGD_ISTRONG = 2, // @emem [2] AGD_ISTRONG
    DRV8714_AGD_CTRL1_RXD_WIDTH_AGD_THR = 2,     // @emem [2] AGD_THR
    DRV8714_PDR_CTRL1_RXD_WIDTH_T_DON_DOFF_1 = 6, // @emem [6] T_DON_DOFF_1
    DRV8714_PDR_CTRL1_RXD_WIDTH_PRE_MAX_1 = 2,   // @emem [2] PRE_MAX_1
    DRV8714_PDR_CTRL2_RXD_WIDTH_T_DON_DOFF_2 = 6, // @emem [6] T_DON_DOFF_2
    DRV8714_PDR_CTRL2_RXD_WIDTH_PRE_MAX_2 = 2,   // @emem [2] PRE_MAX_2
    DRV8714_PDR_CTRL3_RXD_WIDTH_T_DON_DOFF_3 = 6, // @emem [6] T_DON_DOFF_3
    DRV8714_PDR_CTRL3_RXD_WIDTH_PRE_MAX_3 = 2,   // @emem [2] PRE_MAX_3
    DRV8714_PDR_CTRL4_RXD_WIDTH_T_DON_DOFF_4 = 6, // @emem [6] T_DON_DOFF_4
    DRV8714_PDR_CTRL4_RXD_WIDTH_PRE_MAX_4 = 2,   // @emem [2] PRE_MAX_4
    DRV8714_PDR_CTRL5_RXD_WIDTH_PRE_DCHR_INIT_1 = 2, // @emem [2] PRE_DCHR_INIT_1
    DRV8714_PDR_CTRL5_RXD_WIDTH_PRE_CHR_INIT_1 = 2, // @emem [2] PRE_CHR_INIT_1
    DRV8714_PDR_CTRL5_RXD_WIDTH_T_PRE_DCHR_1 = 2,   // @emem [2] T_PRE_DCHR_1
    DRV8714_PDR_CTRL5_RXD_WIDTH_T_PRE_CHR_1 = 2,     // @emem [2] T_PRE_CHR_1
    DRV8714_PDR_CTRL6_RXD_WIDTH_PRE_DCHR_INIT_2 = 2, // @emem [2] PRE_DCHR_INIT_2
    DRV8714_PDR_CTRL6_RXD_WIDTH_PRE_CHR_INIT_2 = 2,  // @emem [2] PRE_CHR_INIT_2
    DRV8714_PDR_CTRL6_RXD_WIDTH_T_PRE_DCHR_2 = 2,    // @emem [2] T_PRE_DCHR_2
    DRV8714_PDR_CTRL6_RXD_WIDTH_T_PRE_CHR_2 = 2,      // @emem [2] T_PRE_CHR_2
    DRV8714_PDR_CTRL7_RXD_WIDTH_PRE_DCHR_INIT_3 = 2, // @emem [2] PRE_DCHR_INIT_3
    DRV8714_PDR_CTRL7_RXD_WIDTH_PRE_CHR_INIT_3 = 2,  // @emem [2] PRE_CHR_INIT_3
    DRV8714_PDR_CTRL7_RXD_WIDTH_T_PRE_DCHR_3 = 2,    // @emem [2] T_PRE_DCHR_3
    DRV8714_PDR_CTRL7_RXD_WIDTH_T_PRE_CHR_3 = 2,      // @emem [2] T_PRE_CHR_3
    DRV8714_PDR_CTRL8_RXD_WIDTH_PRE_DCHR_INIT_4 = 2, // @emem [2] PRE_DCHR_INIT_4
    DRV8714_PDR_CTRL8_RXD_WIDTH_PRE_CHR_INIT_4 = 2,  // @emem [2] PRE_CHR_INIT_4
    DRV8714_PDR_CTRL8_RXD_WIDTH_T_PRE_DCHR_4 = 2,    // @emem [2] T_PRE_DCHR_4
    DRV8714_PDR_CTRL8_RXD_WIDTH_T_PRE_CHR_4 = 2,      // @emem [2] T_PRE_CHR_4
    DRV8714_PDR_CTRL9_RXD_WIDTH_KP_PDR_2 = 2,        // @emem [2] KP_PDR_2
    DRV8714_PDR_CTRL9_RXD_WIDTH_PDR_ERR_2 = 1,       // @emem [1] PDR_ERR_2
    DRV8714_PDR_CTRL9_RXD_WIDTH_EN_PDR_2 = 1,         // @emem [1] EN_PDR_2
    DRV8714_PDR_CTRL9_RXD_WIDTH_KP_PDR_1 = 2,        // @emem [2] KP_PDR_1
    DRV8714_PDR_CTRL9_RXD_WIDTH_PDR_ERR_1 = 1,       // @emem [1] PDR_ERR_1
    DRV8714_PDR_CTRL9_RXD_WIDTH_EN_PDR_1 = 1,         // @emem [1] EN_PDR_1
    DRV8714_PDR_CTRL10_RXD_WIDTH_KP_PDR_4 = 2,       // @emem [2] KP_PDR_4
    DRV8714_PDR_CTRL10_RXD_WIDTH_PDR_ERR_4 = 1,      // @emem [1] PDR_ERR_4
    DRV8714_PDR_CTRL10_RXD_WIDTH_EN_PDR_4 = 1,         // @emem [1] EN_PDR_4
    DRV8714_PDR_CTRL10_RXD_WIDTH_KP_PDR_3 = 2,       // @emem [2] KP_PDR_3
    DRV8714_PDR_CTRL10_RXD_WIDTH_PDR_ERR_3 = 1,      // @emem [1] PDR_ERR_3
    DRV8714_PDR_CTRL10_RXD_WIDTH_EN_PDR_3 = 1,         // @emem [1] EN_PDR_3
    DRV8714_STC_CTRL1_RXD_WIDTH_KP_STC_1 = 2,        // @emem [2] KP_STC_1
    DRV8714_STC_CTRL1_RXD_WIDTH_STC_ERR_1 = 1,       // @emem [1] STC_ERR_1
    DRV8714_STC_CTRL1_RXD_WIDTH_EN_STC_1 = 1,         // @emem [1] EN_STC_1
    DRV8714_STC_CTRL1_RXD_WIDTH_T_RISE_FALL_1 = 4,   // @emem [4] T_RISE_FALL_1
    DRV8714_STC_CTRL2_RXD_WIDTH_KP_STC_2 = 2,        // @emem [2] KP_STC_2
    DRV8714_STC_CTRL2_RXD_WIDTH_STC_ERR_2 = 1,       // @emem [1] STC_ERR_2
    DRV8714_STC_CTRL2_RXD_WIDTH_EN_STC_2 = 1,         // @emem [1] EN_STC_2
    DRV8714_STC_CTRL2_RXD_WIDTH_T_RISE_FALL_2 = 4,   // @emem [4] T_RISE_FALL_2
    DRV8714_STC_CTRL3_RXD_WIDTH_KP_STC_3 = 2,        // @emem [2] KP_STC_3
    DRV8714_STC_CTRL3_RXD_WIDTH_STC_ERR_3 = 1,       // @emem [1] STC_ERR_3
    DRV8714_STC_CTRL3_RXD_WIDTH_EN_STC_3 = 1,         // @emem [1] EN_STC_3
    DRV8714_STC_CTRL3_RXD_WIDTH_T_RISE_FALL_3 = 4,   // @emem [4] T_RISE_FALL_3
    DRV8714_STC_CTRL4_RXD_WIDTH_KP_STC_4 = 2,        // @emem [2] KP_STC_4
    DRV8714_STC_CTRL4_RXD_WIDTH_STC_ERR_4 = 1,       // @emem [1] STC_ERR_4
    DRV8714_STC_CTRL4_RXD_WIDTH_EN_STC_4 = 1,        // @emem [1] EN_STC_4
    DRV8714_STC_CTRL4_RXD_WIDTH_T_RISE_FALL_4 = 4, // @emem [4] T_RISE_FALL_4
    DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_4 = 1, // @emem [1] IDIR_MAN_4
    DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_3 = 1, // @emem [1] IDIR_MAN_3
    DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_2 = 1, // @emem [1] IDIR_MAN_2
    DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_1 = 1, // @emem [1] IDIR_MAN_1
    DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_4 = 1, // @emem [1] EN_DCC_4
    DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_3 = 1, // @emem [1] EN_DCC_3
    DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_2 = 1, // @emem [1] EN_DCC_2
    DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_1 = 1, // @emem [1] EN_DCC_1
    DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_4 = 1, // @emem [1] EN_PST_DLY_4
    DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_3 = 1, // @emem [1] EN_PST_DLY_3
    DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_2 = 1, // @emem [1] EN_PST_DLY_2
    DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_1 = 1, // @emem [1] EN_PST_DLY_1
    DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_4 = 1, // @emem [1] FW_MAX_4
    DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_3 = 1, // @emem [1] FW_MAX_3
    DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_2 = 1, // @emem [1] FW_MAX_2
    DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_1 = 1, // @emem [1] FW_MAX_1
    DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_4 = 2, // @emem [2] KP_PST_4
    DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_3 = 2, // @emem [2] KP_PST_3
    DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_2 = 2, // @emem [2] KP_PST_2
    DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_1 = 2, // @emem [2] KP_PST_1
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_4 = 1, // @emem [1] IDIR_WARN_4
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_3 = 1, // @emem [1] IDIR_WARN_3
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_2 = 1, // @emem [1] IDIR_WARN_2
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_1 = 1, // @emem [1] IDIR_WARN_1
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_4 = 1, // @emem [1] IDIR_4
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_3 = 1, // @emem [1] IDIR_3
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_2 = 1, // @emem [1] IDIR_2
    DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_1 = 1, // @emem [1] IDIR_1
    DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_4 = 1, // @emem [1] PDCHR_WARN_4
    DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_3 = 1, // @emem [1] PDCHR_WARN_3
    DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_2 = 1, // @emem [1] PDCHR_WARN_2
    DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_1 = 1, // @emem [1] PDCHR_WARN_1
    DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_4 = 1, // @emem [1] PCHR_WARN_4
    DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_3 = 1, // @emem [1] PCHR_WARN_3
    DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_2 = 1, // @emem [1] PCHR_WARN_2
    DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_1 = 1, // @emem [1] PCHR_WARN_1
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_4 = 1, // @emem [1] STC_WARN_R_4
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_3 = 1, // @emem [1] STC_WARN_R_3
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_2 = 1, // @emem [1] STC_WARN_R_2
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_1 = 1, // @emem [1] STC_WARN_R_1
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_4 = 1, // @emem [1] STC_WARN_F_4
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_3 = 1, // @emem [1] STC_WARN_F_3
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_2 = 1, // @emem [1] STC_WARN_F_2
    DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_1 = 1  // @emem [1] STC_WARN_F_1
}DRV8714_Rxd_Configuration_Width_T;
//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Logic_OR_OTD
//
//@func Gets the OT_WD_AGD bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element OT_WD_AGD> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Logic_OR_OTD(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_OT_WD_AGD ,DRV8714_IC_STAT1_RXD_WIDTH_OT_WD_AGD ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Overvoltage_indicator
//
//@func Gets the OV bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element OV> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Overvoltage_indicator(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_OV ,DRV8714_IC_STAT1_RXD_WIDTH_OV ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Undervoltage_indicator
//
//@func Gets the UV bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element UV> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Undervoltage_indicator(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_UV ,DRV8714_IC_STAT1_RXD_WIDTH_UV ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Logic_OR_of_VDS_and_VGS_fault_indicators
//
//@func Gets the DS_GS bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element DS_GS> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Logic_OR_of_VDS_and_VGS_fault_indicators(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_DS_GS ,DRV8714_IC_STAT1_RXD_WIDTH_DS_GS ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Warning_indicator
//
//@func Gets the WARN bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element WARN> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Warning_indicator(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_WARN ,DRV8714_IC_STAT1_RXD_WIDTH_WARN ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Fault_indicator
//
//@func Gets the FAULT bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element FAULT> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Fault_indicator(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_FAULT , DRV8714_IC_STAT1_RXD_WIDTH_FAULT ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Indicates_power_on_reset_condition
//
//@func Gets the POR bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element POR> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Indicates_power_on_reset_condition(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_POR , DRV8714_IC_STAT1_RXD_WIDTH_POR ))

//=============================================================================
//DRV8714_IC_STAT1_Rxd_Get_Indicates_SPI_communications_fault
//
//@func Gets the SPI_OK bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value 
//
//@rdesc uint16_t containing the element SPI_OK> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT1_Rxd_Get_Indicates_SPI_communications_fault(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT1_RXD_POSITION_SPI_OK ,DRV8714_IC_STAT1_RXD_WIDTH_SPI_OK ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_4_MOSFET
//
//@func Gets the VDS_L4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_L4> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_4_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_L4 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L4 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_4_MOSFET
//
//@func Gets the VDS_H4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_H4> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_4_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_H4 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H4 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_3_MOSFET
//
//@func Gets the VDS_L3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_L3> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_3_MOSFET(x)\
    (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_L3 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L3 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_3_MOSFET
//
//@func Gets the VDS_H3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element VDS_H3> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_3_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_H3 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H3 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_2_MOSFET
//
//@func Gets the VDS_L2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_L2> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_2_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_L2 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L2 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_2_MOSFET
//
//@func Gets the VDS_H2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_H2> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_2_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_H2 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H2 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_1_MOSFET
//
//@func Gets the VDS_L1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_L1> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_1_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_L1 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_L1 ))

//=============================================================================
//DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_1_MOSFET
//
//@func Gets the VDS_H1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_H1> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_1_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VDS_STAT1_RXD_POSITION_VDS_H1 ,DRV8714_VDS_STAT1_RXD_WIDTH_VDS_H1 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_4_MOSFET
//
//@func Gets the VGS_L4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_L4> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_4_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_L4 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L4 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_4_MOSFET
//
//@func Gets the VGS_H4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_H4> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_4_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_H4 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H4 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_3_MOSFET
//
//@func Gets the VGS_L3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value 
//
//@rdesc uint16_t containing the element VGS_L3> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_3_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_L3 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L3 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_3_MOSFET
//
//@func Gets the VGS_H3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_H3> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_3_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_H3 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H3 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_2_MOSFET
//
//@func Gets the VGS_L2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_L2> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_2_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_L2 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L2 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_2_MOSFET
//
//@func Gets the VGS_H2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_H2> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_2_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_H2 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H2 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_1_MOSFET
//
//@func Gets the VGS_L1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_L1> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_1_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_L1 ,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_L1 ))

//=============================================================================
//DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_1_MOSFET
//
//@func Gets the VGS_H1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_H1> value
//
//@end
//=============================================================================
#define  DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_1_MOSFET(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_VGS_STAT1_RXD_POSITION_VGS_H1,DRV8714_VGS_STAT1_RXD_WIDTH_VGS_H1))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicates_SPI_clock_fault
//
//@func Gets the SCLK_FLT bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element SCLK_FLT> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicates_SPI_clock_fault(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_SCLK_FLT,DRV8714_IC_STAT2_RXD_WIDTH_SCLK_FLT))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicated_watchdog_timer_fault
//
//@func Gets the WD_FLT bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element WD_FLT> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicated_watchdog_timer_fault(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_WD_FLT,DRV8714_IC_STAT2_RXD_WIDTH_WD_FLT))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_shutdown
//
//@func Gets the OTSD bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element OTSD> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_shutdown(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_OTSD ,DRV8714_IC_STAT2_RXD_WIDTH_OTSD ))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_warning
//
//@func Gets the OTW bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element OTW> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_warning(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_OTW ,DRV8714_IC_STAT2_RXD_WIDTH_OTW ))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_VCP_pin
//
//@func Gets the VCP_UV bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element VCP_UV> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_VCP_pin(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_VCP_UV ,DRV8714_IC_STAT2_RXD_WIDTH_VCP_UV ))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicates_overvoltage_fault_on_PVDD_pin
//
//@func Gets the PVDD_OV bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PVDD_OV> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicates_overvoltage_fault_on_PVDD_pin(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_PVDD_OV ,DRV8714_IC_STAT2_RXD_WIDTH_PVDD_OV ))

//=============================================================================
//DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_PVDD_pin
//
//@func Gets the PVDD_UV bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PVDD_UV> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_PVDD_pin(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT2_RXD_POSITION_PVDD_UV ,DRV8714_IC_STAT2_RXD_WIDTH_PVDD_UV ))

//=============================================================================
//DRV8714_IC_STAT3_Rxd_Get_Device_identification_field
//
//@func Gets the IC_ID bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < uint16_t > | y | Desired value
//
//@rdesc uint16_t containing the element IC_ID> value
//
//@end
//=============================================================================
#define  DRV8714_IC_STAT3_Rxd_Get_Device_identification_field(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_IC_STAT3_RXD_POSITION_IC_ID ,DRV8714_IC_STAT3_RXD_WIDTH_IC_ID ))

//=============================================================================
//DRV8714_IC_CTRL1_Rxd_Get_Clear_latched_fault_status_information
//
//@func Gets the CLR_FLT bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element CLR_FLT> value
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL1_Rxd_Get_Clear_latched_fault_status_information(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL1_RXD_POSITION_CLR_FLT,DRV8714_IC_CTRL1_RXD_WIDTH_CLR_FLT))

//=============================================================================
//DRV8714_IC_CTRL1_Rxd_Get_Lock_and_unlock
//
//@func Gets the LOCK bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < DRV8714_Lock_And_Unlock_The_Control_Registers_T > | y | Desired value
//
//@rdesc uint16_t containing the element LOCK> value
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL1_Rxd_Get_Lock_and_unlock(x)\
   (DRV8714_Lock_And_Unlock_The_Control_Registers_T)( Extract_Bits(x,DRV8714_IC_CTRL1_RXD_POSITION_LOCK ,DRV8714_IC_CTRL1_RXD_WIDTH_LOCK ))

//=============================================================================
//DRV8714_IC_CTRL1_Rxd_Get_Bridge_PWM_control_mode
//
//@func Gets the BRG_MODE bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < DRV8714_Bridge_PWM_Control_Mode_T> | y | Desired value 
//
//@rdesc uint16_t containing the element BRG_MODE> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL1_Rxd_Get_Bridge_PWM_control_mode(x)\
   (DRV8714_Bridge_PWM_Control_Mode_T)( Extract_Bits(x,DRV8714_IC_CTRL1_RXD_POSITION_BRG_MODE ,DRV8714_IC_CTRL1_RXD_WIDTH_BRG_MODE ))

//=============================================================================
//DRV8714_IC_CTRL1_Rxd_Get_Enable_offline_open_load_and_short_circuit_diagnostic
//
//@func Gets the EN_OLSC bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element EN_OLSC> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL1_Rxd_Get_Enable_offline_open_load_and_short_circuit_diagnostic(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL1_RXD_POSITION_EN_OLSC ,DRV8714_IC_CTRL1_RXD_WIDTH_EN_OLSC ))

//=============================================================================
//DRV8714_IC_CTRL1_Rxd_Get_Enable_gate_drivers
//
//@func Gets the EN_DRV bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element EN_DRV> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL1_Rxd_Get_Enable_gate_drivers(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL1_RXD_POSITION_EN_DRV ,DRV8714_IC_CTRL1_RXD_WIDTH_EN_DRV ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Watchdog_restart
//
//@func Gets the WD_RST bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element WD_RST> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Watchdog_restart(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_WD_RST ,DRV8714_IC_CTRL2_RXD_WIDTH_WD_RST ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_window
//
//@func Gets the WD_WIN bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element WD_WIN> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_window(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_WD_WIN ,DRV8714_IC_CTRL2_RXD_WIDTH_WD_WIN ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Watchdog_fault_mode
//
//@func Gets the WD_FLT_M bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element WD_FLT_M> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Watchdog_fault_mode(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_WD_FLT_M ,DRV8714_IC_CTRL2_RXD_WIDTH_WD_FLT_M ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_enable
//
//@func Gets the WD_EN bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element WD_EN> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_enable(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_WD_EN ,DRV8714_IC_CTRL2_RXD_WIDTH_WD_EN ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Charge_pump_operating_mode
//
//@func Gets the CP_MODE bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Charge_Pump_Operating_Mode_T > | y | Desired value 
//
//@rdesc uint16_t containing the element CP_MODE> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Charge_pump_operating_mode(x)\
   (DRV8714_Charge_Pump_Operating_Mode_T)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_CP_MODE ,DRV8714_IC_CTRL2_RXD_WIDTH_CP_MODE ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Sets_DRVOFF_nFLT
//
//@func Gets the DRVOFF_nFLT bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element DRVOFF_nFLT> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Sets_DRVOFF_nFLT(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_DRVOFF_nFLT ,DRV8714_IC_CTRL2_RXD_WIDTH_DRVOFF_nFLT ))

//=============================================================================
//DRV8714_IC_CTRL2_Rxd_Get_Spread_spectrum_clocking
//
//@func Gets the DIS_SSC bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element DIS_SSC> value 
//
//@end
//=============================================================================
#define  DRV8714_IC_CTRL2_Rxd_Get_Spread_spectrum_clocking(x)\
   (bool)( Extract_Bits(x,DRV8714_IC_CTRL2_RXD_POSITION_DIS_SSC ,DRV8714_IC_CTRL2_RXD_WIDTH_DIS_SSC ))

//=============================================================================
//DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_4_output_state_control
//
//@func Gets the HB4_CTRL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Output_State_Control_T> | y | Desired value 
//
//@rdesc uint16_t containing the element HB4_CTRL> value 
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_4_output_state_control(x)\
   (DRV8714_Half_bridge_Output_State_Control_T)( Extract_Bits(x,DRV8714_BRG_CTRL1_RXD_POSITION_HB4_CTRL ,DRV8714_BRG_CTRL1_RXD_WIDTH_HB4_CTRL ))

//=============================================================================
//DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_3_output_state_control
//
//@func Gets the HB3_CTRL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Output_State_Control_T> | y | Desired value 
//
//@rdesc uint16_t containing the element HB3_CTRL> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_3_output_state_control(x)\
   (DRV8714_Half_bridge_Output_State_Control_T)( Extract_Bits(x,DRV8714_BRG_CTRL1_RXD_POSITION_HB3_CTRL ,DRV8714_BRG_CTRL1_RXD_WIDTH_HB3_CTRL ))

//=============================================================================
//DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_2_output_state_control
//
//@func Gets the HB2_CTRL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Output_State_Control_T> | y | Desired value 
//
//@rdesc uint16_t containing the element HB2_CTRL> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_2_output_state_control(x)\
   (DRV8714_Half_bridge_Output_State_Control_T)( Extract_Bits(x,DRV8714_BRG_CTRL1_RXD_POSITION_HB2_CTRL ,DRV8714_BRG_CTRL1_RXD_WIDTH_HB2_CTRL ))

//=============================================================================
//DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_1_output_state_control
//
//@func Gets the HB1_CTRL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Output_State_Control_T> | y | Desired value 
//
//@rdesc uint16_t containing the element HB1_CTRL> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_1_output_state_control(x)\
   (DRV8714_Half_bridge_Output_State_Control_T)( Extract_Bits(x,DRV8714_BRG_CTRL1_RXD_POSITION_HB1_CTRL ,DRV8714_BRG_CTRL1_RXD_WIDTH_HB1_CTRL ))

//=============================================================================
//DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ2_input_signal
//
//@func Gets the HIZ2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HIZ2> value 
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ2_input_signal(x)\
   (bool)( Extract_Bits(x,DRV8714_BRG_CTRL2_RXD_POSITION_HIZ2 ,DRV8714_BRG_CTRL2_RXD_WIDTH_HIZ2 ))

//=============================================================================
//DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN4_OR_PH2_input_signal
//
//@func Gets the S_IN4_OR_PH2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool > | y | Desired value 
//
//@rdesc uint16_t containing the element S_IN4_OR_PH2> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN4_OR_PH2_input_signal(x)\
   (bool)( Extract_Bits(x,DRV8714_BRG_CTRL2_RXD_POSITION_S_IN4_OR_PH2 ,DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN4_OR_PH2 ))

//=============================================================================
//DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN3_OR_EN2_input_signal
//
//@func Gets the S_IM3_OR_EN2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool > | y | Desired value 
//
//@rdesc uint16_t containing the element S_IN3_OR_EN2> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN3_OR_EN2_input_signal(x)\
   (bool)( Extract_Bits(x,DRV8714_BRG_CTRL2_RXD_POSITION_S_IN3_OR_EN2 ,DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN3_OR_EN2 ))

//=============================================================================
//DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ1_input_signal
//
//@func Gets the HIZ1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool > | y | Desired value 
//
//@rdesc uint16_t containing the element HIZ1> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ1_input_signal(x)\
   (bool)( Extract_Bits(x,DRV8714_BRG_CTRL2_RXD_POSITION_HIZ1 ,DRV8714_BRG_CTRL2_RXD_WIDTH_HIZ1 ))

//=============================================================================
//DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN2_OR_PH1_input_signal
//
//@func Gets the S_IN2_OR_PH1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool | y | Desired value 
//
//@rdesc uint16_t containing the element S_IN2_OR_PH1> value
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN2_OR_PH1_input_signal(x)\
   (bool)( Extract_Bits(x,DRV8714_BRG_CTRL2_RXD_POSITION_S_IN2_OR_PH1 ,DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN2_OR_PH1 ))

//=============================================================================
//DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN1_OR_EN1_input_signal
//
//@func Gets the S_IN1_OR_EN1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool | y | Desired value 
//
//@rdesc uint16_t containing the element S_IN1_OR_EN1> value 
//
//@end
//=============================================================================
#define  DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN1_OR_EN1_input_signal(x)\
   (bool)( Extract_Bits(x,DRV8714_BRG_CTRL2_RXD_POSITION_S_IN1_OR_EN1 ,DRV8714_BRG_CTRL2_RXD_WIDTH_S_IN1_OR_EN1 ))

//=============================================================================
//DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_4
//
//@func Gets the HB4_PWM bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T > | y | Desired value 
//
//@rdesc uint16_t containing the element HB4_PWM> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_4(x)\
   (DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T)( Extract_Bits(x,DRV8714_PWM_CTRL1_RXD_POSITION_HB4_PWM ,DRV8714_PWM_CTRL1_RXD_WIDTH_HB4_PWM ))

//=============================================================================
//DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_3
//
//@func Gets the HB3_PWM bit from the register
//
//@parm uint16_t |msg|  <t uint16_t > type
//
//@parm < DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T > | y | Desired value
//
//@rdesc uint16_t containing the element HB3_PWM> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_3(x)\
   (DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T)( Extract_Bits(x,DRV8714_PWM_CTRL1_RXD_POSITION_HB3_PWM ,DRV8714_PWM_CTRL1_RXD_WIDTH_HB3_PWM ))

//=============================================================================
//DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_2
//
//@func Gets the HB2_PWM bit from the register
//
//@parm uint16_t |msg|  <t uint16_t > type 
//
//@parm < DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T > | y | Desired value 
//
//@rdesc uint16_t containing the element HB2_PWM> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_2(x)\
   (DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T)( Extract_Bits(x,DRV8714_PWM_CTRL1_RXD_POSITION_HB2_PWM ,DRV8714_PWM_CTRL1_RXD_WIDTH_HB2_PWM ))

//=============================================================================
//DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_1
//
//@func Gets the HB1_PWM bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T > | y | Desired value 
//
//@rdesc  uint16_t containing the element HB1_PWM> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_1(x)\
   (DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T)( Extract_Bits(x,DRV8714_PWM_CTRL1_RXD_POSITION_HB1_PWM , DRV8714_PWM_CTRL1_RXD_WIDTH_HB1_PWM ))

//=============================================================================
//DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_2_control_freewheeling_setting
//
//@func  Gets the FW2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool > | y | Desired value 
//
//@rdesc  uint16_t containing the element FW2> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_2_control_freewheeling_setting(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL2_RXD_POSITION_FW2 , DRV8714_PWM_CTRL2_RXD_WIDTH_FW2 ))

//=============================================================================
//DRV8714_PWM_CTRL2_Rxd_Get_IN4_OR_PH2_control_mode
//
//@func  Gets the IN4S_OR_PH2_MODE bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc  uint16_t containing the element IN4_OR_PH2_MODE> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL2_Rxd_Get_IN4_OR_PH2_control_mode(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL2_RXD_POSITION_IN4_OR_PH2_MODE ,DRV8714_PWM_CTRL2_RXD_WIDTH_IN4_OR_PH2_MODE ))

//=============================================================================
//DRV8714_PWM_CTRL2_Rxd_Get_IN3_OR_EN2_control_mode
//
//@func Gets the IN3_OR_EN2_MODE bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IN3_OR_EN2_MODE> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL2_Rxd_Get_IN3_OR_EN2_control_mode(x)\
    (bool)( Extract_Bits(x,DRV8714_PWM_CTRL2_RXD_POSITION_IN3_OR_EN2_MODE ,DRV8714_PWM_CTRL2_RXD_WIDTH_IN3_OR_EN2_MODE ))

//=============================================================================
//DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_1_control_freewheeling_setting
//
//@func Gets the FW1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element FW1> value
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_1_control_freewheeling_setting(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL2_RXD_POSITION_FW1 ,DRV8714_PWM_CTRL2_RXD_WIDTH_FW1 ))

//=============================================================================
//DRV8714_PWM_CTRL2_Rxd_Get_IN2_OR_PH1_control_mode
//
//@func Gets the IN2_OR_PH1_MODE bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IN2_OR_PH1_MODE> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL2_Rxd_Get_IN2_OR_PH1_control_mode(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL2_RXD_POSITION_IN2_OR_PH1_MODE ,DRV8714_PWM_CTRL2_RXD_WIDTH_IN2_OR_PH1_MODE ))

//=============================================================================
//DRV8714_PWM_CTRL2_Rxd_Get_IN1_OR_EN1_control_mode
//
//@func Gets the IN1_OR_EN1_MODE bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IN1_OR_EN1_MODE> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL2_Rxd_Get_IN1_OR_EN1_control_mode(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL2_RXD_POSITION_IN1_OR_EN1_MODE ,DRV8714_PWM_CTRL2_RXD_WIDTH_IN1_OR_EN1_MODE ))

//=============================================================================
//DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver
//
//@func Gets the HB4_HL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB4_HL> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL3_RXD_POSITION_HB4_HL , DRV8714_PWM_CTRL3_RXD_WIDTH_HB4_HL ))

//=============================================================================
//DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver
//
//@func Gets the HB3_HL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB3_HL> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL3_RXD_POSITION_HB3_HL , DRV8714_PWM_CTRL3_RXD_WIDTH_HB3_HL ))

//=============================================================================
//DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver
//
//@func Gets the HB2_HL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB2_HL> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL3_RXD_POSITION_HB2_HL , DRV8714_PWM_CTRL3_RXD_WIDTH_HB2_HL ))

//=============================================================================
//DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver
//
//@func Gets the HB1_HL bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB1_HL> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL3_RXD_POSITION_HB1_HL , DRV8714_PWM_CTRL3_RXD_WIDTH_HB1_HL ))

//=============================================================================
//DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_4
//
//@func Gets the HB4_FW bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB4_FW> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL4_RXD_POSITION_HB4_FW , DRV8714_PWM_CTRL4_RXD_WIDTH_HB4_FW ))

//=============================================================================
//DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_3
//
//@func Gets the HB3_FW bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB3_FW> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL4_RXD_POSITION_HB3_FW ,DRV8714_PWM_CTRL4_RXD_WIDTH_HB3_FW ))

//=============================================================================
//DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_2
//
//@func Gets the HB2_FW bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB2_FW> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_2(x)\
   (bool)(Extract_Bits(x,DRV8714_PWM_CTRL4_RXD_POSITION_HB2_FW ,DRV8714_PWM_CTRL4_RXD_WIDTH_HB2_FW ))

//============================================================================
//DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_1
//
//@func Gets the HB1_FW bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element HB1_FW> value 
//
//@end
//=============================================================================
#define  DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_PWM_CTRL4_RXD_POSITION_HB1_FW ,DRV8714_PWM_CTRL4_RXD_WIDTH_HB1_FW ))

//=============================================================================
//DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_sink_pull_down_current
//
//@func Gets the IDRVN_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Peak_Sink_Pull_Down_T> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRVN_1> value 
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_sink_pull_down_current(x)\
   (DRV8714_Half_bridge_Peak_Sink_Pull_Down_T)( Extract_Bits(x,DRV8714_IDRV_CTRL1_RXD_POSITION_IDRVN_1 ,DRV8714_IDRV_CTRL1_RXD_WIDTH_IDRVN_1 ))

//=============================================================================
//DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_source_pull_up_current
//
//@func Gets the IDRVP_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Peak_Source_Pull_Up_T> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRVP_1> value 
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_source_pull_up_current(x)\
   (DRV8714_Half_bridge_Peak_Source_Pull_Up_T)( Extract_Bits(x,DRV8714_IDRV_CTRL1_RXD_POSITION_IDRVP_1 ,DRV8714_IDRV_CTRL1_RXD_WIDTH_IDRVP_1 ))

//=============================================================================
//DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_sink_pull_down_current
//
//@func Gets the IDRVN_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Peak_Sink_Pull_Down_T> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRVN_2> value 
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_sink_pull_down_current(x)\
   (DRV8714_Half_bridge_Peak_Sink_Pull_Down_T)( Extract_Bits(x,DRV8714_IDRV_CTRL2_RXD_POSITION_IDRVN_2 , DRV8714_IDRV_CTRL2_RXD_WIDTH_IDRVN_2 ))

//=============================================================================
//DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_source_pull_up_current
//
//@func Gets the IDRVP_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Half_bridge_Peak_Source_Pull_Up_T> | y | Desired value
//
//@rdesc uint16_t containing the element IDRVP_2> value
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_source_pull_up_current(x)\
   (DRV8714_Half_bridge_Peak_Source_Pull_Up_T)( Extract_Bits(x,DRV8714_IDRV_CTRL2_RXD_POSITION_IDRVP_2 , DRV8714_IDRV_CTRL2_RXD_WIDTH_IDRVP_2 ))

//=============================================================================
//DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_sink_pull_down_current
//
//@func Gets the IDRVN_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Peak_Sink_Pull_Down_T> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRVN_3> value 
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_sink_pull_down_current(x)\
   (DRV8714_Half_bridge_Peak_Sink_Pull_Down_T)( Extract_Bits(x,DRV8714_IDRV_CTRL3_RXD_POSITION_IDRVN_3 , DRV8714_IDRV_CTRL3_RXD_WIDTH_IDRVN_3 ) )

//=============================================================================
//DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_source_pull_up_current
//
//@func Gets the IDRVP_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Peak_Source_Pull_Up_T > | y | Desired value 
//
//@rdesc uint16_t containing the element IDRVP_3> value 
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_source_pull_up_current(x)\
   (DRV8714_Half_bridge_Peak_Source_Pull_Up_T)( Extract_Bits(x,DRV8714_IDRV_CTRL3_RXD_POSITION_IDRVP_3 , DRV8714_IDRV_CTRL3_RXD_WIDTH_IDRVP_3 ) )

//=============================================================================
//DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_sink_pull_down_current
//
//@func Gets the IDRVN_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Half_bridge_Peak_Sink_Pull_Down_T > | y | Desired value
//
//@rdesc uint16_t containing the element IDRVN_4> value
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_sink_pull_down_current(x)\
   (DRV8714_Half_bridge_Peak_Sink_Pull_Down_T)( Extract_Bits(x,DRV8714_IDRV_CTRL4_RXD_POSITION_IDRVN_4 ,DRV8714_IDRV_CTRL4_RXD_WIDTH_IDRVN_4 ))

//=============================================================================
//DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_source_pull_up_current
//
//@func Gets the IDRVP_4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Half_bridge_Peak_Source_Pull_Up_T> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRVP_4> value 
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_source_pull_up_current(x)\
    (DRV8714_Half_bridge_Peak_Source_Pull_Up_T)( Extract_Bits(x,DRV8714_IDRV_CTRL4_RXD_POSITION_IDRVP_4 ,DRV8714_IDRV_CTRL4_RXD_WIDTH_IDRVP_4 ))

//=============================================================================
//DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVPN_and_IDRVP_mode_for_Half_bridge_4
//
//@func Gets the IDRV_LO4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRV_LO4> value S
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO4 ,DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO4 ))

//=============================================================================
//DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3
//
//@func Gets the IDRV_LO3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element IDRV_LO3> value
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO3 ,DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO3 ))

//=============================================================================
//DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2
//
//@func Gets the IDRV_LO2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element IDRV_LO2> value
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(x)\
    (bool)( Extract_Bits(x,DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO2 ,DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO2 ))

//=============================================================================
//DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1
//
//@func Gets the IDRV_LO1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IDRV_LO1> value
//
//@end
//=============================================================================
#define  DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(x)\
    (bool)( Extract_Bits(x,DRV8714_IDRV_CTRL9_RXD_POSITION_IDRV_LO1 , DRV8714_IDRV_CTRL9_RXD_WIDTH_IDRV_LO1 ))

//=============================================================================
//DRV8714_DRV_CTRL1_Rxd_Get_VDS_fault_independent_shutdown_mode_configuration
//
//@func Gets the VDS_IND bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_IND> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL1_Rxd_Get_VDS_fault_independent_shutdown_mode_configuration(x)\
   (bool)( Extract_Bits(x,DRV8714_DRV_CTRL1_RXD_POSITION_VDS_IND , DRV8714_DRV_CTRL1_RXD_WIDTH_VDS_IND ))

//=============================================================================
//DRV8714_DRV_CTRL1_Rxd_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4
//
//@func Gets the VDS_MODE bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_MODE> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL1_Rxd_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(x)\
   (DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T)(Extract_Bits(x,DRV8714_DRV_CTRL1_RXD_POSITION_VDS_MODE ,DRV8714_DRV_CTRL1_RXD_WIDTH_VDS_MODE ))

//=============================================================================
//DRV8714_DRV_CTRL1_Rxd_Get_VGS_dead_time_handshake_monitor_disable
//
//@func Gets the VGS_HS_DIS bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_HS_DIS> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL1_Rxd_Get_VGS_dead_time_handshake_monitor_disable(x)\
   (bool)( Extract_Bits(x,DRV8714_DRV_CTRL1_RXD_POSITION_VGS_HS_DIS ,DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_HS_DIS ))

//=============================================================================
//DRV8714_DRV_CTRL1_Rxd_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers
//
//@func Gets the VGS_LVL bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_LVL> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL1_Rxd_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(x)\
   (bool)(Extract_Bits(x,DRV8714_DRV_CTRL1_RXD_POSITION_VGS_LVL ,DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_LVL ))

//=============================================================================
//DRV8714_DRV_CTRL1_Rxd_Get_VGS_fault_independent_shutdown_mode_configuration
//
//@func Gets the VGS_IND bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_IND value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL1_Rxd_Get_VGS_fault_independent_shutdown_mode_configuration(x)\
   (bool)(Extract_Bits(x,DRV8714_DRV_CTRL1_RXD_POSITION_VGS_IND ,DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_IND ))

//=============================================================================
//DRV8714_DRV_CTRL1_Rxd_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4
//
//@func Gets the VGS_MODE bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_MODE> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL1_Rxd_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(x)\
   (DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T)( Extract_Bits(x,DRV8714_DRV_CTRL1_RXD_POSITION_VGS_MODE , DRV8714_DRV_CTRL1_RXD_WIDTH_VGS_MODE ))

//=============================================================================
//DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2
//
//@func Gets the VGS_TDRV_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_2> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(x)\
   (DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL2_RXD_POSITION_VGS_TDRV_2 , DRV8714_DRV_CTRL2_RXD_WIDTH_VGS_TDRV_2 ))

//=============================================================================
//DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1
//
//@func Gets the VGS_TDRV_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_1> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(x)\
   (DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL2_RXD_POSITION_VGS_TDRV_1 , DRV8714_DRV_CTRL2_RXD_WIDTH_VGS_TDRV_1 ))

//=============================================================================
//DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4
//
//@func Gets the VGS_TDRV_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_4> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(x)\
   (DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL3_RXD_POSITION_VGS_TDRV_4 ,DRV8714_DRV_CTRL3_RXD_WIDTH_VGS_TDRV_4 ))

//=============================================================================
//DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3
//
//@func Gets the VGS_TDRV_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDRV_3> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(x)\
   (DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL3_RXD_POSITION_VGS_TDRV_3 ,DRV8714_DRV_CTRL3_RXD_WIDTH_VGS_TDRV_3 ))

//=============================================================================
//DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_4
//
//@func Gets the VGS_TDEAD_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDEAD_4> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_4(x)\
   (DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_4 , DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_4 ))

//=============================================================================
//DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_3
//
//@func Gets the VGS_TDEAD_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDEAD_3> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_3(x)\
   (DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_3 , DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_3 ))

//=============================================================================
//DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_2
//
//@func Gets the VGS_TDEAD_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDEAD_2> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_2(x)\
   (DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_2 , DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_2 ))

//=============================================================================
//DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_1
//
//@func Gets the VGS_TDEAD_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VGS_TDEAD_1> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_1(x)\
   (DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL4_RXD_POSITION_VGS_TDEAD_1 ,DRV8714_DRV_CTRL4_RXD_WIDTH_VGS_TDEAD_1 ))

//=============================================================================
//DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4
//
//@func Gets the VDS_DG_4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_DG_4> value 
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(x)\
   (DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_4 ,DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_4 ))

//=============================================================================
//DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3
//
//@func Gets the VDS_DG_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T> | y | Desired value 
//
//@rdesc uint16_t containing the element VDS_DG_3> value 
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(x)\
(DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_3 ,DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_3 ))

//=============================================================================
//DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2
//
//@func Gets the VDS_DG_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T> | y | Desired value 
//
//@rdesc uint16_t containing the element VDS_DG_2> value 
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(x)\
    (DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_2 ,DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_2 ))

//=============================================================================
//DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1
//
//@func Gets the VDS_DG_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T> | y | Desired value 
//
//@rdesc uint16_t containing the element VDS_DG_1> value 
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(x)\
   (DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL5_RXD_POSITION_VDS_DG_1 ,DRV8714_DRV_CTRL5_RXD_WIDTH_VDS_DG_1 ))

//=============================================================================
//DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4
//
//@func Gets the VDS_IDRVN_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_IDRVN_4> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(x)\
   (DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_4 ,DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_4 ))

//=============================================================================
//DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3
//
//@func Gets the VDS_IDRVN_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_IDRVN_3> value 
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(x)\
    (DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_3 ,DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_3 ))

//=============================================================================
//DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2
//
//@func Gets the VDS_IDRVN_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_IDRVN_2> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(x)\
   (DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_2 ,DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_2 ))

//=============================================================================
//DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1
//
//@func Gets the VDS_IDRVN_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_IDRVN_1> value
//
//@end
//=============================================================================
#define  DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(x)\
    (DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T)( Extract_Bits(x,DRV8714_DRV_CTRL6_RXD_POSITION_VDS_IDRVN_1 ,DRV8714_DRV_CTRL6_RXD_WIDTH_VDS_IDRVN_1 ))

//=============================================================================
//DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_2_VDS_Overcurrent_Monitor
//
//@func Gets the VDS_LVL_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_VDS_Overcurrent_Monitor_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_2> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_2_VDS_Overcurrent_Monitor(x)\
   (DRV8714_VDS_Overcurrent_Monitor_T)( Extract_Bits(x,DRV8714_VDS_CTRL1_RXD_POSITION_VDS_LVL_2 ,DRV8714_VDS_CTRL1_RXD_WIDTH_VDS_LVL_2 ))

//=============================================================================
//DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_1_VDS_Overcurrent_Monitor
//
//@func Gets the VDS_LVL_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_VDS_Overcurrent_Monitor_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_1> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_1_VDS_Overcurrent_Monitor(x)\
   (DRV8714_VDS_Overcurrent_Monitor_T)( Extract_Bits(x,DRV8714_VDS_CTRL1_RXD_POSITION_VDS_LVL_1 ,DRV8714_VDS_CTRL1_RXD_WIDTH_VDS_LVL_1 ))

//=============================================================================
//DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_4_VDS_Overcurrent_Monitor
//
//@func Gets the VDS_LVL_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VDS_Overcurrent_Monitor_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_4> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_4_VDS_Overcurrent_Monitor(x)\
   (DRV8714_VDS_Overcurrent_Monitor_T)( Extract_Bits(x,DRV8714_VDS_CTRL2_RXD_POSITION_VDS_LVL_4 ,DRV8714_VDS_CTRL2_RXD_WIDTH_VDS_LVL_4 ))

//=============================================================================
//DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_3_VDS_Overcurrent_Monitor
//
//@func Gets the VDS_LVL_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_VDS_Overcurrent_Monitor_T> | y | Desired value
//
//@rdesc uint16_t containing the element VDS_LVL_3> value
//
//@end
//=============================================================================
#define  DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_3_VDS_Overcurrent_Monitor(x)\
    (DRV8714_VDS_Overcurrent_Monitor_T)( Extract_Bits(x,DRV8714_VDS_CTRL2_RXD_POSITION_VDS_LVL_3 ,DRV8714_VDS_CTRL2_RXD_WIDTH_VDS_LVL_3 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_down_diagnostic_current_source
//
//@func Gets the PD_SH4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PD_SH4> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_down_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH4 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH4 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_up_diagnostic_current_source
//
//@func Gets the PU_SH4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PU_SH4> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_up_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH4 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH4 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_down_diagnostic_current_source
//
//@func Gets the PD_SH3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PD_SH3> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_down_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH3 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH3 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_up_diagnostic_current_source
//
//@func Gets the PU_SH3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PU_SH3> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_up_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH3 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH3 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_down_diagnostic_current_source
//
//@func Gets the PD_SH2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PD_SH2> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_down_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH2 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH2 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_up_diagnostic_current_source
//
//@func Gets the PU_SH2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PU_SH2> value
//
//@end
//=============================================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_up_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH2 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH2 ))

//=============================================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_down_diagnostic_current_source
//
//@func Gets the PD_SH1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@desc uint16_t containing the element PD_SH1> value
//
//@end
//============================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_down_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PD_SH1 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PD_SH1 ))

//============================================================
//DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_up_diagnostic_current_source
//
//@func Gets the PU_SH1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@desc uint16_t containing the element PU_SH1> value
//
//@end
//============================================================
#define  DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_up_diagnostic_current_source(x)\
   (bool)( Extract_Bits(x,DRV8714_OLSC_CTRL1_RXD_POSITION_PU_SH1 ,DRV8714_OLSC_CTRL1_RXD_WIDTH_PU_SH1 ))

//============================================================
//DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_threshold
//
//@func Gets the VCP_UV_LVL bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@desc uint16_t containing the element VCP_UV_LVL value
//
//@end
//=============================================================================
#define  DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_threshold(x)\
   (bool)( Extract_Bits(x,DRV8714_UVOV_CTRL_RXD_POSITION_VCP_UV_LVL ,DRV8714_UVOV_CTRL_RXD_WIDTH_VCP_UV_LVL ))

//=============================================================================
//DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_ndervoltage_monitor_mode
//
//@func Gets the VCP_UV_MODE bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element vep Uv MoDEp value
//
//@end
//=============================================================================
#define  DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_mode(x)\
    (bool)( Extract_Bits(x,DRV8714_UVOV_CTRL_RXD_POSITION_VCP_UV_MODE ,DRV8714_UVOV_CTRL_RXD_WIDTH_VCP_UV_MODE ))

//=============================================================================
//DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_threshold
//
//@func Gets the PVDD_OV_LVL bit from the registen
//
//@parm uint16_t |msg| <t uint16 t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PVDD_OV_LVL value
//
//@end
//=============================================================================
#define  DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_threshold(x)\
   (bool)( Extract_Bits(x,DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_OV_LVL ,DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_OV_LVL ))

//=============================================================================
//DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_deglitchtime
//
//@func Gets the PVDD_OV_DG bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T > | y | Desired value
//
//@rdesc uint16_t containing the element PVDD_OV_DG> value
//
//@end
//=============================================================================
#define  DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_deglitch_time(x)\
(DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T)( Extract_Bits( x,DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_OV_DG ,DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_OV_DG ))

//=============================================================================
//DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_montom_mode
//
//@func Gets the PVDD_OV_MODE bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T > | y | Desired value
//
//@rdesc uint16_t containing the element PVDD_OV_MODE> value
//
//@end
//=============================================================================
#define  DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_mode(x)\
(DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T)( Extract_Bits( x,DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_OV_MODE ,DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_OV_MODE ))

//=============================================================================
//DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_undervoltage_monitor_mode
//
//@func Gets the PVDD_UV_MODE bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element PVDD_UV_MODE> value
//
//@end
//=============================================================================
#define  DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_undervoltage_monitor_mode(x)\
    (bool)( Extract_Bits(x,DRV8714_UVOV_CTRL_RXD_POSITION_PVDD_UV_MODE ,DRV8714_UVOV_CTRL_RXD_WIDTH_PVDD_UV_MODE ))

//=============================================================================
//DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_gain_setting
//
//@func Gets the CSA_GAIN_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Current_Shunt_Amplifier_Gain_T> | y | Desired value
//
//@desc uint16_t containing the element CSA_GAIN_2> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_gain_setting(x)\
    (DRV8714_Current_Shunt_Amplifier_Gain_T)( Extract_Bits(x,DRV8714_CSA_CTRL1_RXD_POSITION_CSA_GAIN_2 ,DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_GAIN_2 ))

//=============================================================================
//DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_reference_voltage_divider
//
//@func Gets the CSA_DIV_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@desc uint16_t containing the element CSA_DIV_2> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_reference_voltage_divider(x)\
    (bool)( Extract_Bits(x,DRV8714_CSA_CTRL1_RXD_POSITION_CSA_DIV_2 ,DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_DIV_2 ))

//=============================================================================
//DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_gain_setting
//
//@func Gets the CSA_GAIN_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Current_Shunt_Amplifier_Gain_T> | y | Desired value
//
//@rdesc uint16_t containing the element CSA_GAIN_1> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_gain_setting(x)\
    (DRV8714_Current_Shunt_Amplifier_Gain_T)( Extract_Bits( x, DRV8714_CSA_CTRL1_RXD_POSITION_CSA_GAIN_1 , DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_GAIN_1 ))

//=============================================================================
//DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_reference_voltage_divider
//
//@func Gets the CSA_DIV_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element CSA_DIV_1> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_reference_voltage_divider(x)\
    (bool)( Extract_Bits( x, DRV8714_CSA_CTRL1_RXD_POSITION_CSA_DIV_1 , DRV8714_CSA_CTRL1_RXD_WIDTH_CSA_DIV_1 ))

//=============================================================================
//DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV
//
//@func Gets the CSA_BLK_LVL_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T > | y | Desired value
//
//@rdesc uint16_t containing the element CSA_BLK_LVL_1> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(x)\
   (DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T)( Extract_Bits(x,DRV8714_CSA_CTRL2_RXD_POSITION_CSA_BLK_LVL_1 , DRV8714_CSA_CTRL2_RXD_WIDTH_CSA_BLK_LVL_1 ))

//=============================================================================
//DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifien_1_blanking_tnigger_source
//
//@func Gets the CSA_BLK_SEL_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T> | y | Desired value
//
//@rdesc uint16_t containing the element CSA_BLK_SEL_1> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_trigger_source(x)\
    (DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T)(Extract_Bits(x,DRV8714_CSA_CTRL2_RXD_POSITION_CSA_BLK_SEL_1 ,DRV8714_CSA_CTRL2_RXD_WIDTH_CSA_BLK_SEL_1 ))

//=============================================================================
//DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDVR
//
//@func Gets the CSA_BLK_LVL_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_tDVR_T> | y | Desired value
//
//@rdesc uint16_t containing the element CSA_BLK_LVL_2> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(x)\
    (DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T)(Extract_Bits(x,DRV8714_CSA_CTRL3_RXD_POSITION_CSA_BLK_LVL_2 ,DRV8714_CSA_CTRL3_RXD_WIDTH_CSA_BLK_LVL_2 ))

//=============================================================================
//DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_trigger_source
//
//@func Gets the CSA_BLK_SEL_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T> | y | Desired value
//
//@rdesc uint16_t containing the element CSA_BLK_SEL_2> value
//
//@end
//=============================================================================
#define  DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_trigger_source(x)\
   (DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T)(Extract_Bits(x,DRV8714_CSA_CTRL3_RXD_POSITION_CSA_BLK_SEL_2 ,DRV8714_CSA_CTRL3_RXD_WIDTH_CSA_BLK_SEL_2 ))

//=============================================================================
//DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_ISTRONG_configuration
//
//@func Gets the AGD_ISTRONG bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T> | y | Desired value
//
//@rdesc uint16_t containing the element AGD_ISTRONG> value
//
//@end
//=============================================================================
#define  DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_ISTRONG_configuration(x)\
   (DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T)( Extract_Bits(x,DRV8714_AGD_CTRL1_RXD_POSITION_AGD_ISTRONG , DRV8714_AGD_CTRL1_RXD_WIDTH_AGD_ISTRONG ))

//=============================================================================
//DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_VSH_threshold_configuration
//
//@func Gets the AGD_THR bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T> | y | Desired value
//
//@rdesc uint16_t containing the element AGD_THR> value
//
// @end
//=============================================================================
#define  DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_VSH_threshold_configuration(x)\
   (DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T)( Extract_Bits(x,DRV8714_AGD_CTRL1_RXD_POSITION_AGD_THR , DRV8714_AGD_CTRL1_RXD_WIDTH_AGD_THR ))

//=============================================================================
//DRV8714_PDR_CTRL1_Rxd_Get_On_and_off_time_delay_for_Half_bridge_1
//
//@func Gets the T_DON_DOFF_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value 
//
//@rdesc uint16_t containing the element T_DON_DOFF_1> value 
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL1_Rxd_Get_On_and_off_time_delay_for_Half_bridge_1(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_PDR_CTRL1_RXD_POSITION_T_DON_DOFF_1 ,DRV8714_PDR_CTRL1_RXD_WIDTH_T_DON_DOFF_1 ))

//=============================================================================
//DRV8714_PDR_CTRL1_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1
//
//@func Gets the PRE_MAX_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type 
//
//@parm < DRV8714_Maximum_Gate_Drive_Current_Limit_T> | y | Desired value 
//
//@rdesc uint16_t containing the element PRE_MAX_1> value 
//
//@end
//=============================================================================
#define DRV8714_PDR_CTRL1_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(x) \
   (DRV8714_Maximum_Gate_Drive_Current_Limit_T)( Extract_Bits(x,DRV8714_PDR_CTRL1_RXD_POSITION_PRE_MAX_1 ,DRV8714_PDR_CTRL1_RXD_WIDTH_PRE_MAX_1 ))

//=============================================================================
//DRV8714_PDR_CTRL2_Rxd_Get_On_and_off_time_delay_for_Half_bridge_2
//
//@func Gets the T_DON_DOFF_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value 
//
//@rdesc uint16_t containing the element T_DON_DOFF_2> value 
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL2_Rxd_Get_On_and_off_time_delay_for_Half_bridge_2(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_PDR_CTRL2_RXD_POSITION_T_DON_DOFF_2 ,DRV8714_PDR_CTRL2_RXD_WIDTH_T_DON_DOFF_2 ))

//=============================================================================
//DRV8714_PDR_CTRL2_RXD_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2
//
//@func Gets the PRE_MAX_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_Maximum_Gate_Drive_Current_Limit_T > | y | Desired value 
//
//@rdesc uint16_t containing the element PRE_MAX_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL2_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(x)\
   (DRV8714_Maximum_Gate_Drive_Current_Limit_T)( Extract_Bits(x,DRV8714_PDR_CTRL2_RXD_POSITION_PRE_MAX_2 , DRV8714_PDR_CTRL2_RXD_WIDTH_PRE_MAX_2 ))

//=============================================================================
//DRV8714_PDR_CTRL3_Rxd_Get_On_and_off_time_delay_for_Half_bridge_3
//
//@func Gets the T_DON_DOFF_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t > | y | Desired value
//
//@rdesc uint16_t containing the element T_DON_DOFF_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL3_Rxd_Get_On_and_off_time_delay_for_Half_bridge_3(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_PDR_CTRL3_RXD_POSITION_T_DON_DOFF_3 , DRV8714_PDR_CTRL3_RXD_WIDTH_T_DON_DOFF_3 ))

//=============================================================================
//DRV8714_PDR_CTRL3_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3
//
//@func Gets the PRE_MAX_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Maximum_Gate_Drive_Current_Limit_T > | y | Desired value
//
//@rdesc uint16_t containing the element PRE_MAX_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL3_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(x) \
   (DRV8714_Maximum_Gate_Drive_Current_Limit_T)( Extract_Bits(x,DRV8714_PDR_CTRL3_RXD_POSITION_PRE_MAX_3 , DRV8714_PDR_CTRL3_RXD_WIDTH_PRE_MAX_3 ))

//=============================================================================
//DRV8714_PDR_CTRL4_Rxd_Get_On_and_off_time_delay_for_Half_bridge_4
//
//@func Gets the T_DON_DOFF_4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < uint16_t> | y | Desired value 
//
//@rdesc uint16_t containing the element T_DON_DOFF_4> value 
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL4_Rxd_Get_On_and_off_time_delay_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_PDR_CTRL4_RXD_POSITION_T_DON_DOFF_4 , DRV8714_PDR_CTRL4_RXD_WIDTH_T_DON_DOFF_4 ))

//=============================================================================
//DRV8714_PDR_CTRL4_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4
//
//@func Gets the PRE_MAX_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Maximum_Gate_Drive_Current_Limit_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_MAX_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL4_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(x)\
   (DRV8714_Maximum_Gate_Drive_Current_Limit_T)( Extract_Bits(x,DRV8714_PDR_CTRL4_RXD_POSITION_PRE_MAX_4 , DRV8714_PDR_CTRL4_RXD_WIDTH_PRE_MAX_4 ))

//=============================================================================
//DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1
//
//@func Gets the PRE_DCHR_INIT_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_1> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)( Extract_Bits( x,DRV8714_PDR_CTRL5_RXD_POSITION_PRE_DCHR_INIT_1 ,DRV8714_PDR_CTRL5_RXD_WIDTH_PRE_DCHR_INIT_1 ))

//=============================================================================
//DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1
//
//@func Gets the PRE_CHR_INIT_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_CHR_INIT_1> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL5_RXD_POSITION_PRE_CHR_INIT_1 ,DRV8714_PDR_CTRL5_RXD_WIDTH_PRE_CHR_INIT_1 ))

//=============================================================================
//DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1
//
//@func Gets the T_PRE_DCHR_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_1> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits( x,DRV8714_PDR_CTRL5_RXD_POSITION_T_PRE_DCHR_1 ,DRV8714_PDR_CTRL5_RXD_WIDTH_T_PRE_DCHR_1 ))

//=============================================================================
//DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1
//
//@func Gets the T_PRE_CHR_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_CHR_1> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PDR_CTRL5_RXD_POSITION_T_PRE_CHR_1 ,DRV8714_PDR_CTRL5_RXD_WIDTH_T_PRE_CHR_1 ))

//=============================================================================
//DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2
//
//@func Gets the PRE_DCHR_INIT_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL6_RXD_POSITION_PRE_DCHR_INIT_2 ,DRV8714_PDR_CTRL6_RXD_WIDTH_PRE_DCHR_INIT_2 ))

//=============================================================================
//DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2
//
//@func Gets the PRE_CHR_INIT_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_CHR_INIT_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL6_RXD_POSITION_PRE_CHR_INIT_2 ,DRV8714_PDR_CTRL6_RXD_WIDTH_PRE_CHR_INIT_2 ))

//=============================================================================
//DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2
//
//@func Gets the T_PRE_DCHR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits( x, DRV8714_PDR_CTRL6_RXD_POSITION_T_PRE_DCHR_2 , DRV8714_PDR_CTRL6_RXD_WIDTH_T_PRE_DCHR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2
//
//@func Gets the T_PRE_CHR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_CHR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PDR_CTRL6_RXD_POSITION_T_PRE_CHR_2 , DRV8714_PDR_CTRL6_RXD_WIDTH_T_PRE_CHR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3
//
//@func Gets the PRE_DCHR_INIT_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@brief < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)(Extract_Bits(x,DRV8714_PDR_CTRL7_RXD_POSITION_PRE_DCHR_INIT_3 ,DRV8714_PDR_CTRL7_RXD_WIDTH_PRE_DCHR_INIT_3 ))

//=============================================================================
//DRV8714_PDR_CTRL7_Rxd_Get PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3
//
//@func Gets the PRE_CHR_INIT_3 bit from the register
//
//@parm uint16_t | msg | <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_CHR_INIT_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)(Extract_Bits(x,DRV8714_PDR_CTRL7_RXD_POSITION_PRE_CHR_INIT_3 ,DRV8714_PDR_CTRL7_RXD_WIDTH_PRE_CHR_INIT_3 ))

//=============================================================================
//DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3
//
//@func Gets the T_PRE_DCHR_3 bit from the register
//
//@parm uint16_t | msg | <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)(Extract_Bits(x,DRV8714_PDR_CTRL7_RXD_POSITION_T_PRE_DCHR_3 ,DRV8714_PDR_CTRL7_RXD_WIDTH_T_PRE_DCHR_3 ))

//=============================================================================
//DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3
//
//@func Gets the T_PRE_CHR_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_CHR_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PDR_CTRL7_RXD_POSITION_T_PRE_CHR_3 , DRV8714_PDR_CTRL7_RXD_WIDTH_T_PRE_CHR_3 ))

//=============================================================================
//DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4
//
//@func Gets the PRE_DCHR_INIT_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_DCHR_INIT_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL8_RXD_POSITION_PRE_DCHR_INIT_4 , DRV8714_PDR_CTRL8_RXD_WIDTH_PRE_DCHR_INIT_4 ))

//=============================================================================
//DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4
//
//@func Gets the PRE_CHR_INIT_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element PRE_CHR_INIT_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(x)\
   (DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL8_RXD_POSITION_PRE_CHR_INIT_4 , DRV8714_PDR_CTRL8_RXD_WIDTH_PRE_CHR_INIT_4 ))

//=============================================================================
//DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4
//
//@func Gets the T_PRE_DCHR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_DCHR_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PDR_CTRL8_RXD_POSITION_T_PRE_DCHR_4 ,DRV8714_PDR_CTRL8_RXD_WIDTH_T_PRE_DCHR_4 ))

//=============================================================================
//DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4
//
//@func Gets the T_PRE_CHR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_PRE_CHR_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(x)\
   (DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PDR_CTRL8_RXD_POSITION_T_PRE_CHR_4 ,DRV8714_PDR_CTRL8_RXD_WIDTH_T_PRE_CHR_4 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2
//
//@func Gets the KP_PDR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Proportional_Controller_Gain_Setting_T > | y | Desired value
//
//@rdesc uint16_t containing the element KP_PDR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(x)\
   (DRV8714_PDR_Proportional_Controller_Gain_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL9_RXD_POSITION_KP_PDR_2 , DRV8714_PDR_CTRL9_RXD_WIDTH_KP_PDR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_2
//
//@func Gets the PDR_ERR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_2(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL9_RXD_POSITION_PDR_ERR_2 , DRV8714_PDR_CTRL9_RXD_WIDTH_PDR_ERR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_2
//
//@func Gets the EN_PDR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element EN_PDR_2> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_2(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL9_RXD_POSITION_EN_PDR_2 , DRV8714_PDR_CTRL9_RXD_WIDTH_EN_PDR_2 ))

//=============================================================================
//DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1
//
//@func Gets the KP_PDR_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm DRV8714_PDR_Proportional_Controller_Gain_Setting_T |y| Desired value
//
//@rdesc uint16_t containing the element KP_PDR_1 value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(x)\
   (DRV8714_PDR_Proportional_Controller_Gain_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL9_RXD_POSITION_KP_PDR_1 , DRV8714_PDR_CTRL9_RXD_WIDTH_KP_PDR_1 ) )

//=============================================================================
//DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_1
//
//@func Gets the PDR_ERR_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm bool |y| Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_1 value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL9_RXD_POSITION_PDR_ERR_1 , DRV8714_PDR_CTRL9_RXD_WIDTH_PDR_ERR_1 ) )

//=============================================================================
//DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_1
//
//@func Gets the EN_PDR_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm bool |y| Desired value
//
//@rdesc uint16_t containing the element EN_PDR_1 value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL9_RXD_POSITION_EN_PDR_1 ,DRV8714_PDR_CTRL9_RXD_WIDTH_EN_PDR_1 ))

//=============================================================================
//DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4
//
//@func Gets the KP_PDR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Proportional_Controller_Gain_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PDR_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(x)\
   (DRV8714_PDR_Proportional_Controller_Gain_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL10_RXD_POSITION_KP_PDR_4 ,DRV8714_PDR_CTRL10_RXD_WIDTH_KP_PDR_4 ))

//=============================================================================
//DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_4
//
//@func Gets the PDR_ERR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL10_RXD_POSITION_PDR_ERR_4 ,DRV8714_PDR_CTRL10_RXD_WIDTH_PDR_ERR_4 ))

//=============================================================================
//DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_4
//
//@func Gets the EN_PDR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_PDR_4> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL10_RXD_POSITION_EN_PDR_4 ,DRV8714_PDR_CTRL10_RXD_WIDTH_EN_PDR_4 ))

//=============================================================================
//DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3
//
//@func Gets the KP_PDR_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_PDR_Proportional_Controller_Gain_Setting_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PDR_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(x)\
   (DRV8714_PDR_Proportional_Controller_Gain_Setting_T)( Extract_Bits(x,DRV8714_PDR_CTRL10_RXD_POSITION_KP_PDR_3 ,DRV8714_PDR_CTRL10_RXD_WIDTH_KP_PDR_3 ))

//=============================================================================
//DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_3
//
//@func Gets the PDR_ERR_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element PDR_ERR_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL10_RXD_POSITION_PDR_ERR_3 ,DRV8714_PDR_CTRL10_RXD_WIDTH_PDR_ERR_3 ))

//=============================================================================
//DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_3
// 
//@func Gets the EN_PDR_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element EN_PDR_3> value
//
//@end
//=============================================================================
#define  DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_PDR_CTRL10_RXD_POSITION_EN_PDR_3 ,DRV8714_PDR_CTRL10_RXD_WIDTH_EN_PDR_3 ))

//=============================================================================
//DRV8714_STC_CTRL1_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1
// 
//@func Gets the KP_STC_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_STC_1> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL1_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(x)\
   (DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL1_RXD_POSITION_KP_STC_1 ,DRV8714_STC_CTRL1_RXD_WIDTH_KP_STC_1 ))

//=============================================================================
//DRV8714_STC_CTRL1_Rxd_Get_STC_loop_error_limit_for_Half_bridge_1
// 
//@func Gets the STC_ERR_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element STC_ERR_1> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL1_Rxd_Get_STC_loop_error_limit_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL1_RXD_POSITION_STC_ERR_1 ,DRV8714_STC_CTRL1_RXD_WIDTH_STC_ERR_1 ))

//=============================================================================
//DRV8714_STC_CTRL1_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_1
//
//@func Gets the EN_STC_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_STC_1> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL1_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL1_RXD_POSITION_EN_STC_1 ,DRV8714_STC_CTRL1_RXD_WIDTH_EN_STC_1 ))

//=============================================================================
//DRV8714_STC_CTRL1_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1
//
//@func Gets the T_RISE_FALL_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_RISE_FALL_1> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL1_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(x)\
   (DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL1_RXD_POSITION_T_RISE_FALL_1 ,DRV8714_STC_CTRL1_RXD_WIDTH_T_RISE_FALL_1 ))

//=============================================================================
//DRV8714_STC_CTRL2_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2
//
//@func Gets the KP_STC_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_STC_2> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL2_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(x)\
   (DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL2_RXD_POSITION_KP_STC_2 ,DRV8714_STC_CTRL2_RXD_WIDTH_KP_STC_2 ))

//=============================================================================
//DRV8714_STC_CTRL2_Rxd_Get_STC_loop_error_limit_for_Half_bridge_2
//
//@func Gets the STC_ERR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element STC_ERR_2> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL2_Rxd_Get_STC_loop_error_limit_for_Half_bridge_2(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL2_RXD_POSITION_STC_ERR_2 ,DRV8714_STC_CTRL2_RXD_WIDTH_STC_ERR_2 ))

//=============================================================================
//DRV8714_STC_CTRL2_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_2
//
//@func Gets the EN_STC_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_STC_2> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL2_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_2(x)\
   (bool)(Extract_Bits(x,DRV8714_STC_CTRL2_RXD_POSITION_EN_STC_2 ,DRV8714_STC_CTRL2_RXD_WIDTH_EN_STC_2 ))

//=============================================================================
//DRV8714_STC_CTRL2_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2
//
//@func Gets the T_RISE_FALL_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_RISE_FALL_2> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL2_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(x)\
   (DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL2_RXD_POSITION_T_RISE_FALL_2 ,DRV8714_STC_CTRL2_RXD_WIDTH_T_RISE_FALL_2 ))

//=============================================================================
//DRV8714_STC_CTRL3_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3
// 
//@func Gets the KP_STC_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_STC_3> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL3_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(x)\
   (DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL3_RXD_POSITION_KP_STC_3 ,DRV8714_STC_CTRL3_RXD_WIDTH_KP_STC_3 ))

//=============================================================================
//DRV8714_STC_CTRL3_Rxd_Get_STC_loop_error_limit_for_Half_bridge_3
//
//@func Gets the STC_ERR_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element STC_ERR_3> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL3_Rxd_Get_STC_loop_error_limit_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL3_RXD_POSITION_STC_ERR_3 ,DRV8714_STC_CTRL3_RXD_WIDTH_STC_ERR_3 ))

//=============================================================================
//DRV8714_STC_CTRL3_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_3
//
//@func Gets the EN_STC_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_STC_3> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL3_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL3_RXD_POSITION_EN_STC_3 ,DRV8714_STC_CTRL3_RXD_WIDTH_EN_STC_3 ))

//=============================================================================
//DRV8714_STC_CTRL3_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3
//
//@func Gets the T_RISE_FALL_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element T_RISE_FALL_3> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL3_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(x)\
   (DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL3_RXD_POSITION_T_RISE_FALL_3 ,DRV8714_STC_CTRL3_RXD_WIDTH_T_RISE_FALL_3 ))

//=============================================================================
//DRV8714_STC_CTRL4_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4
//
//@func Gets the KP_STC_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_STC_4> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL4_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(x)\
   (DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL4_RXD_POSITION_KP_STC_4 ,DRV8714_STC_CTRL4_RXD_WIDTH_KP_STC_4 ))

//=============================================================================
//DRV8714_STC_CTRL4_Rxd_Get_STC_loop_error_limit_for_Half_bridge_4
//
//@func Gets the STC_ERR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element STC_ERR_4> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL4_Rxd_Get_STC_loop_error_limit_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL4_RXD_POSITION_STC_ERR_4 ,DRV8714_STC_CTRL4_RXD_WIDTH_STC_ERR_4 ))

//=============================================================================
//DRV8714_STC_CTRL4_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_4
//
//@func Gets the EN_STC_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> |y| Desired value
//
//@rdesc uint16_t containing the element EN_STC_4> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL4_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_STC_CTRL4_RXD_POSITION_EN_STC_4 ,DRV8714_STC_CTRL4_RXD_WIDTH_EN_STC_4 ))

//=============================================================================
//DRV8714_STC_CTRL4_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4
//
//@func Gets the T_RISE_FALL_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T > | y | Desired value
//
//@rdesc uint16_t containing the element T_RISE_FALL_4> value
//
//@end
//=============================================================================
#define  DRV8714_STC_CTRL4_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(x)\
   (DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T)( Extract_Bits(x,DRV8714_STC_CTRL4_RXD_POSITION_T_RISE_FALL_4 ,DRV8714_STC_CTRL4_RXD_WIDTH_T_RISE_FALL_4 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_4
//
//@func Gets the IDIR_MAN_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool > | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_MAN_4> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_4 ,DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_4 ))

//============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_3
//
//@func Gets the IDIR_MAN_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_MAN_3 value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_3 ,DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_3 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_2
//
//@func Gets the IDIR_MAN_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IDIR_MAN_2 value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_2(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_2 ,DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_2 ))

//============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_1
//
//@func Gets the IDIR_MAN_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element IDIR_MAN_1 value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_IDIR_MAN_1 ,DRV8714_DCC_CTRL1_RXD_WIDTH_IDIR_MAN_1 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_4
//
//@func Gets the EN_DCC_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element EN_DCC_4> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_4 ,DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_4 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_3
//
//@func Gets the EN_DCC_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_DCC_3> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_3 ,DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_3 ))

//============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_2
//
//@func Gets the EN_DCC_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_DCC_2> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_2 ,DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_2 ))

//=============================================================================
//DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_1
//
//@func Gets the EN_DCC_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_DCC_1> value
//
//@end
//=============================================================================
#define  DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_DCC_CTRL1_RXD_POSITION_EN_DCC_1 ,DRV8714_DCC_CTRL1_RXD_WIDTH_EN_DCC_1 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4
//
//@func Gets the EN_PST_DLY_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_4> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_4 ,DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_4 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3
//
//@func Gets the EN_PST_DLY_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_3> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_3 ,DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_3 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2
//
//@func Gets the EN_PST_DLY_2 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <bool> | y | Desired value
//
//@rdesc uint16_t containing the element EN_PST_DLY_2> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_2 ,DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_2 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1
//
//@func Gets the EN_PST_DLY_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type 
//
//@parm <bool> | y | Desired value 
//
//@rdesc uint16_t containing the element EN_PST_DLY_1> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_EN_PST_DLY_1 ,DRV8714_PST_CTRL1_RXD_WIDTH_EN_PST_DLY_1 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4
//
//@func Gets the FW_MAX_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element FW_MAX_4> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_4 ,DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_4 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3
//
//@func Gets the FW_MAX_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element FW_MAX_3> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_3 ,DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_3 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2
//
//@func Gets the FW_MAX_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element FW_MAX_2> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_2 ,DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_2 ))

//=============================================================================
//DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1
//
//@func Gets the FW_MAX_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < bool> | y | Desired value
//
//@rdesc uint16_t containing the element FW_MAX_1> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(x)\
   (bool)( Extract_Bits(x,DRV8714_PST_CTRL1_RXD_POSITION_FW_MAX_1 ,DRV8714_PST_CTRL1_RXD_WIDTH_FW_MAX_1 ))

//=============================================================================
//DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4
//
//@func Gets the KP_PST_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PST_4> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(x)\
   (DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_4 ,DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_4 ))

//=============================================================================
//DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3
//
//@func Gets the KP_PST_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PST_3> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(x)\
   (DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_3 ,DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_3 ))

//=============================================================================
//DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2
//
//@func Gets the KP_PST_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PST_2> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(x)\
   (DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_2 ,DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_2 ))

//=============================================================================
//DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1
//
//@func Gets the KP_PST_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T> | y | Desired value
//
//@rdesc uint16_t containing the element KP_PST_1> value
//
//@end
//=============================================================================
#define  DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(x)\
   (DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T)( Extract_Bits(x,DRV8714_PST_CTRL2_RXD_POSITION_KP_PST_1 ,DRV8714_PST_CTRL2_RXD_WIDTH_KP_PST_1 ))

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_4
//
//@func Gets the IDIR_WARN_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_WARN_4> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_4 , DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_4 ))

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_3
//
//@func Gets the IDIR_WARN_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDIR_WARN_3> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_3(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_3 , DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_3 ))

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_2
//
//@func Gets the IDIR_WARN_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> |y| Desired value
//
//@rdesc uint16_t containing the element IDIR_WARN_2> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_2(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_2 ,DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_2 ) )

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_1
//
//@func Gets the IDIR_WARN_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_WARN_1> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_1(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_WARN_1 ,DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_WARN_1 ) )

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_4
//
//@func Gets the IDIR_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_4> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_4 ,DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_4 ) )

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_3
//
//@func Gets the IDIR_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_3> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_3(x)\
    (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_3 ,DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_3 ))

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_2
//
//@func Gets the IDIR_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_2> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_2(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_2 ,DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_2 ))

//=============================================================================
//DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_1
//
//@func Gets the IDIR_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element IDIR_1> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_1(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT1_RXD_POSITION_IDIR_1 ,DRV8714_SGD_STAT1_RXD_WIDTH_IDIR_1 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_4
//
//@func Gets the PDCHR_WARN_4 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value 
//
//@rdesc uint16_t containing the element PDCHR_WARN_4> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_4 ,DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_4 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_3
//
//@func Gets the PDCHR_WARN_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PDCHR_WARN_3> value
//
//@end
//=============================================================================
#define DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_3(x) \
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_3 ,DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_3 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_2
//
//@func Gets the PDCHR_WARN_2 bit from che register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PDCHR_WARN_2> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_2(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_2 ,DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_2 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_1
//
//@func Gets the PDCHR_WARN_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PDCHR_WARN_1> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_1(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PDCHR_WARN_1 ,DRV8714_SGD_STAT2_RXD_WIDTH_PDCHR_WARN_1 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_4
//
//@func Gets the PCHR_WARN_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PCHR_WARN_4> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_4 ,DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_4 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_3
//
//@func Gets the PCHR_WARN_3 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PCHR_WARN_3 value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_3(x)\
   (uint16_t)(Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_3 ,DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_3 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_2
//
//@func Gets the PCHR_WARN_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PCHR_WARN_2 value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_2(x)\
   (uint16_t)(Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_2 ,DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_2 ))

//=============================================================================
//DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_1
//
//@func Gets the PCHR_WARN_1 bit from the register
//
//@parm uint16_t |msg|  <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element PCHR_WARN_1 value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_1(x)\
   (uint16_t)(Extract_Bits(x,DRV8714_SGD_STAT2_RXD_POSITION_PCHR_WARN_1 ,DRV8714_SGD_STAT2_RXD_WIDTH_PCHR_WARN_1 ))

//=============================================================================
//DRV8714_SGD_STAT3_RXD_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_4
//
//@func Gets the STC_WARN_R_4 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_R_4> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_4 ,DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_4 ))

//=============================================================================
//DRV8714_SGD_STAT3_RXD_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_3
//
//@func Gets the STC_WARN_R_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_R_3> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_3(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_3 ,DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_3 ))

//=============================================================================
//DRV8714_SGD_STAT3_RXD_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_2
//
//@func Gets the STC_WARN_R_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm < uint16_t > | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_R_2> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_2(x)\
   (uint16_t)( Extract_Bits( x, DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_2 , DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_2 ))

//=============================================================================
//DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_1
//
//@func Gets the STC_WARN_R_1 bit from the register
//
//@parm uint16_t | msg | <t uint16_t> type
//
//@parm < uint16_t > | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_R_1> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_1(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_R_1 , DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_R_1 ))

//=============================================================================
//DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_4
//
//@func Gets the STC_WARN_F_4 bit from the register
//
//@parm uint16_t | msg | <t uint16_t> type
//
//@parm < uint16_t > | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_F_4> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_4(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_4 , DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_4 ))

//=============================================================================
//DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_3
//
//@func Gets the STC_WARN_F_3 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_F_3> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_3(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_3 , DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_3 ))

//=============================================================================
//DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_2
//
//@func Gets the STC_WARN_F_2 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_F_2> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_2(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_2 , DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_2 ))

//=============================================================================
//DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_1
//
//@func Gets the STC_WARN_F_1 bit from the register
//
//@parm uint16_t |msg| <t uint16_t> type
//
//@parm <uint16_t> | y | Desired value
//
//@rdesc uint16_t containing the element STC_WARN_F_1> value
//
//@end
//=============================================================================
#define  DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_1(x)\
   (uint16_t)( Extract_Bits(x,DRV8714_SGD_STAT3_RXD_POSITION_STC_WARN_F_1 ,DRV8714_SGD_STAT3_RXD_WIDTH_STC_WARN_F_1 ))


#endif //DD_DRV8714_RXD_H






