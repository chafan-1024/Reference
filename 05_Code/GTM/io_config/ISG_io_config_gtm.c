/*===========================================================================*\
 * (b) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#include "ISG_io_config_gtm.h"

/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
#include "ct_types_init.h"
#include "ct_hw_gtm.h"
#include "dd_gtm_hpwm.h"
#include "dd_gtm_hapwm.h"
#include "dd_tim_support.h"
#include "IfxPort_reg.h"
#include "IfxGtm_reg.h"
#include "McalLib.h"
#include "dd_gtm_ic.h"

static  void ISG_GTM_Initialize_HPWMBE_Channels(void);
static  void ISG_GTM_Initialize_HAPWMBE_Channels(void);

typedef enum CT_TOUSEL_Tag
{
  CT_TOUSEL_A,   /* 0 */
  CT_TOUSEL_B,   /* 1 */
  CT_TOUSEL_C,   /* 2 */
  CT_TOUSEL_D,   /* 3 */
  CT_TOUSEL_E,   /* 4 */
  CT_TOUSEL_F,   /* 5 */
  CT_TOUSEL_G,   /* 6 */
  CT_TOUSEL_H,   /* 7 */
  CT_TOUSEL_I,   /* 8 */
  CT_TOUSEL_J,   /* 9 */
  CT_TOUSEL_K,   /* A */
  CT_TOUSEL_L,   /* B */
  CT_TOUSEL_M,   /* C */
  CT_TOUSEL_N,   /* D */
  CT_TOUSEL_O,   /* E */
  CT_TOUSEL_P,   /* F */
}  CT_TOUSEL_T;

/* Initialize PRAM */
/* GTM TOM Channel Configuration */
GTM_HPWM_Pram_T    ISG_GTM_HPWM_Pram[1];
#define ISG_GTM_HPWM_DEFAULT_PERIOD                 ( 100000 ) /* 100 us in 1ns res */
#define ISG_GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD  ( 200000 ) /* 200 us in 1ns res */
#define ISG_GTM_HPWM_DEFAULT_DEAD_TIME              ( 2000 ) /* 2 us in 1ns res */
#define ISG_GTM_HPWM_DEFAULT_TRIG1_PULSE             ( 10000 ) /* 10 us in 1ns res */
#define ISG_GTM_HPWM_DEFAULT_TRIG2_PULSE             ( 20000 ) /* 20 us in 1ns res */
#define ISG_GTM_HPWM_DEFAULT_TRIG3_PULSE             ( 30000 ) /* 30 us in 1ns res */
#define ISG_GTM_HPWM_DEFAULT_TRIG4_PULSE             ( 40000 ) /* 40 us in 1ns res */

/* GTM ATOM Channel Configuration */
GTM_HAPWM_Pram_T    ISG_GTM_HAPWM_Pram[1];
#define ISG_GTM_HAPWM_DEFAULT_PERIOD                 ( 100000 ) /* 100 us in 1ns res */
#define ISG_GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD  ( 200000 ) /* 200 us in 1ns res */
#define ISG_GTM_HAPWM_DEFAULT_DEAD_TIME              ( 2000 ) /* 2 us in 1ns res */
#define ISG_GTM_HAPWM_DEFAULT_TRIG1_PULSE             ( 10000 ) /* 10 us in 1ns res */
#define ISG_GTM_HAPWM_DEFAULT_TRIG2_PULSE             ( 20000 ) /* 20 us in 1ns res */
#define ISG_GTM_HAPWM_DEFAULT_TRIG3_PULSE             ( 30000 ) /* 30 us in 1ns res */
#define ISG_GTM_HAPWM_DEFAULT_TRIG4_PULSE             ( 40000 ) /* 40 us in 1ns res */

/*===========================================================================*\
 * B motor
\*===========================================================================*/
/*INVTRB PWM Feedback Inputs  -----------------------------------------------------*/
#define TST_TIM_PWMI_INVTRB_PWM_ALO_RI_CHAN       ( 4 )
#define TST_PWMI_INVTRB_PWM_ALO_RI_CTRL_ADDR      ( ADDR_GTM_TIM4_CH4_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PWM_ALO_RI_options;
GTM_PWMI_Pram_T INVTRB_PWM_ALO_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRB_PWM_ALO_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PWM_ALO_RI_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_PWMI_INVTRB_PWM_BLO_RI_CHAN       ( 6 )
#define TST_PWMI_INVTRB_PWM_BLO_RI_CTRL_ADDR      ( ADDR_GTM_TIM3_CH6_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PWM_BLO_RI_options;
GTM_PWMI_Pram_T INVTRB_PWM_BLO_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRB_PWM_BLO_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PWM_BLO_RI_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_PWMI_INVTRB_PWM_CLO_RI_CHAN       ( 7 )
#define TST_PWMI_INVTRB_PWM_CLO_RI_CTRL_ADDR      ( ADDR_GTM_TIM2_CH7_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PWM_CLO_RI_options;
GTM_PWMI_Pram_T INVTRB_PWM_CLO_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRB_PWM_CLO_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PWM_CLO_RI_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_PWMI_INVTRB_PWM_AUP_RI_CHAN       ( 2 )
#define TST_PWMI_INVTRB_PWM_AUP_RI_CTRL_ADDR      ( ADDR_GTM_TIM3_CH2_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PWM_AUP_RI_options;
GTM_PWMI_Pram_T INVTRB_PWM_AUP_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRB_PWM_AUP_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PWM_AUP_RI_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_PWMI_INVTRB_PWM_BUP_RI_CHAN       ( 2 )
#define TST_PWMI_INVTRB_PWM_BUP_RI_CTRL_ADDR      ( ADDR_GTM_TIM0_CH2_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PWM_BUP_RI_options;
GTM_PWMI_Pram_T INVTRB_PWM_BUP_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRB_PWM_BUP_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PWM_BUP_RI_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_PWMI_INVTRB_PWM_CUP_RI_CHAN       ( 4 )
#define TST_PWMI_INVTRB_PWM_CUP_RI_CTRL_ADDR      ( ADDR_GTM_TIM3_CH4_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PWM_CUP_RI_options;
GTM_PWMI_Pram_T INVTRB_PWM_CUP_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRB_PWM_CUP_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PWM_CUP_RI_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

// /*P02.7 INVTRB_PH_AU_TEMP_PI  TIM1_7*/
// #define TST_TIM_PWMI_INVTRB_PH_AU_TEMP_PI_CHAN       ( 7 )
// #define TST_PWMI_INVTRB_PH_AU_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM1_CH7_CTRL )
// GTM_PWMI_Options_T GTM_PWMI_INVTRB_PH_AU_TEMP_PI_options;
// GTM_PWMI_Pram_T INVTRB_PH_AU_TEMP_PI_PwmIn_Config =
// {
//     TST_PWMI_INVTRB_PH_AU_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
//     TST_TIM_PWMI_INVTRB_PH_AU_TEMP_PI_CHAN,         // TIM_Chan_Num
//     0,                                         // Options
//     GTM_TIM_CMU_CLK0,                          // Time_Base
//     0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
//     0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
//     0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
//     0,                                         // Flags
//     0,                                         // Ref_Edge_Count
//     0,                                         // Coher_Data
//     0,                                         // Active_Time
//     0                                          // Period
// };


/*P34.4 INVTRB_PH_AL_TEMP_PI  TIM2_6*/
#define TST_TIM_PWMI_INVTRB_PH_AL_TEMP_PI_CHAN       ( 6 )
#define TST_PWMI_INVTRB_PH_AL_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM2_CH6_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PH_AL_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRB_PH_AL_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRB_PH_AL_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PH_AL_TEMP_PI_CHAN,         // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

// /*P32.7 INVTRB_PH_BU_TEMP_PI  TIM5_7*/
// #define TST_TIM_PWMI_INVTRB_PH_BU_TEMP_PI_CHAN       ( 7 )
// #define TST_PWMI_INVTRB_PH_BU_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM5_CH7_CTRL )
// GTM_PWMI_Options_T GTM_PWMI_INVTRB_PH_BU_TEMP_PI_options;
// GTM_PWMI_Pram_T INVTRB_PH_BU_TEMP_PI_PwmIn_Config =
// {
//     TST_PWMI_INVTRB_PH_BU_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
//     TST_TIM_PWMI_INVTRB_PH_BU_TEMP_PI_CHAN,         // TIM_Chan_Num
//     0,                                         // Options
//     GTM_TIM_CMU_CLK0,                          // Time_Base
//     0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
//     0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
//     0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
//     0,                                         // Flags
//     0,                                         // Ref_Edge_Count
//     0,                                         // Coher_Data
//     0,                                         // Active_Time
//     0                                          // Period
// };


/*P34.3 INVTRB_PH_BL_TEMP_PI  TIM2_5*/
#define TST_TIM_PWMI_INVTRB_PH_BL_TEMP_PI_CHAN       ( 5 )
#define TST_PWMI_INVTRB_PH_BL_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM2_CH5_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PH_BL_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRB_PH_BL_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRB_PH_BL_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PH_BL_TEMP_PI_CHAN,         // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

// /*P23.6 INVTRB_PH_CU_TEMP_PI TIM6_1*/
// #define TST_TIM_PWMI_INVTRB_PH_CU_TEMP_PI_CHAN       ( 1 )
// #define TST_PWMI_INVTRB_PH_CU_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM6_CH1_CTRL )
// GTM_PWMI_Options_T GTM_PWMI_INVTRB_PH_CU_TEMP_PI_options;
// GTM_PWMI_Pram_T INVTRB_PH_CU_TEMP_PI_PwmIn_Config =
// {
//     TST_PWMI_INVTRB_PH_CU_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
//     TST_TIM_PWMI_INVTRB_PH_CU_TEMP_PI_CHAN,         // TIM_Chan_Num
//     0,                                         // Options
//     GTM_TIM_CMU_CLK0,                          // Time_Base
//     0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
//     0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
//     0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
//     0,                                         // Flags
//     0,                                         // Ref_Edge_Count
//     0,                                         // Coher_Data
//     0,                                         // Active_Time
//     0                                          // Period
// };

/*P33.3 INVTRB_PH_CL_TEMP_PI TIM3_3*/
#define TST_TIM_PWMI_INVTRB_PH_CL_TEMP_PI_CHAN       ( 3 )
#define TST_PWMI_INVTRB_PH_CL_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM3_CH3_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRB_PH_CL_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRB_PH_CL_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRB_PH_CL_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRB_PH_CL_TEMP_PI_CHAN,         // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};


/*P12.1 RESB_EXC_N_DIAG TIM3_1*/
#define TST_TIM_PWMI_RESB_EXC_N_DIAG_CHAN       ( 1 )
#define TST_PWMI_RESB_EXC_N_DIAG_CTRL_ADDR      ( ADDR_GTM_TIM3_CH1_CTRL )
GTM_PWMI_Options_T GTM_PWMI_RESB_EXC_N_DIAG_options;
GTM_PWMI_Pram_T RESB_EXC_N_DIAG_PwmIn_Config =
{
    TST_PWMI_RESB_EXC_N_DIAG_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_RESB_EXC_N_DIAG_CHAN,         // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

/*P12.0 RESB_EXC_P_DIAG TIM3_0*/
#define TST_TIM_PWMI_RESB_EXC_P_DIAG_CHAN       ( 0 )
#define TST_PWMI_RESB_EXC_P_DIAG_CTRL_ADDR     ( ADDR_GTM_TIM3_CH0_CTRL ) 
GTM_PWMI_Options_T GTM_PWMI_RESB_EXC_P_DIAG_options;
GTM_PWMI_Pram_T RESB_EXC_P_DIAG_PwmIn_Config =
{
    TST_PWMI_RESB_EXC_P_DIAG_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_RESB_EXC_P_DIAG_CHAN,       // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK0,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0xF4240,                                   // Timeout_Thres or Min Freq - 100Hz
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_IC_FS_GM_PH_TS_CHAN      ( 6 )
#define TST_IC_FS_GM_PH_TS_CTRL_ADDR     ( ADDR_GTM_TIM1_CH6_CTRL )
GTM_IC_Options_T GTM_PWMI_FS_GM_PH_TS_options;
GTM_IC_Pram_T PWM_FS_GM_PH_TS_PwmIn_Config =
{
	TST_IC_FS_GM_PH_TS_CTRL_ADDR,  			   // Ptr_TIM_CTRL
    NULL,                                      // Ptr_Callback =0x0, No Callback
	TST_TIM_IC_FS_GM_PH_TS_CHAN,      		   // TIM_Chan_Num
    0,                                         // Options
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0,                                         // Xth_Count =0x0, Capture every critical edge
    0,                                         // Coher_Data
    0,                                         // Edge_Data_0
    0                                          // Edge_Data_1
};

#define TST_TIM_IC_FS_GM_DSADC_CHAN      ( 6 )
#define TST_IC_FS_GM_DSADC_CTRL_ADDR     ( ADDR_GTM_TIM2_CH6_CTRL )
GTM_IC_Options_T GTM_PWMI_FS_GM_DSADC_options;
GTM_IC_Pram_T PWM_FS_GM_DSADC_PwmIn_Config =
{
	TST_IC_FS_GM_DSADC_CTRL_ADDR,  	     // Ptr_TIM_CTRL
    NULL,                                // Ptr_Callback =0x0, No Callback
	TST_TIM_IC_FS_GM_DSADC_CHAN,      	 // TIM_Chan_Num
    0,                                   // Options
    0x13,                                // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0,                                   // Xth_Count =0x0, Capture every critical edge
    0,                                   // Coher_Data
    0,                                   // Edge_Data_0
    0                                    // Edge_Data_1
};

/*===========================================================================*\
 * (h) Local object definitions
\*===========================================================================*/
GTM_IC_TIM_INPUT_SRC_T    Tst_GTM_IC_GM_Input_Src;

/*===========================================================================*\
 * (i) Local Function Prototypes
\*===========================================================================*/
static void ISG_GTM_Initialize_HPWMBE_Channels(void);
static void ISG_GTM_Initialize_HAPWMBE_Channels(void);
/*===========================================================================*\
 * (j) Local Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*\
 * (k) Function Definitions TOM Initialization Configuration
\*===========================================================================*/
static void ISG_GTM_Initialize_HPWMBE_Channels(void)
{
	/*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
   ISG_GTM_HPWM_Pram->Addr_HPWM_TOM = ADDR_GTM_TOM1_CH0_CTRL;

   ISG_GTM_HPWM_Pram->Addr_HPWM_DTM = ADDR_GTM_CDTM1_DTM0_CTRL;
   ISG_GTM_HPWM_Pram->Period        = ISG_GTM_HPWM_DEFAULT_PERIOD/CLKRES;         /* 100 usecs */
   ISG_GTM_HPWM_Pram->Mast_On       = ISG_GTM_HPWM_DEFAULT_PERIOD/2/CLKRES;       /*  50 usecs */
   ISG_GTM_HPWM_Pram->Trig1_Lead    = ISG_GTM_HPWM_DEFAULT_PERIOD/10/CLKRES;      /*  10 usecs */
   ISG_GTM_HPWM_Pram->Trig1_Trail   = (ISG_GTM_HPWM_DEFAULT_PERIOD/10 + ISG_GTM_HPWM_DEFAULT_TRIG1_PULSE)/CLKRES;  /*  20 usecs */
   ISG_GTM_HPWM_Pram->Trig2_Lead    = ISG_GTM_HPWM_DEFAULT_PERIOD/8/CLKRES;      /*  12.5 usecs */
   ISG_GTM_HPWM_Pram->Trig2_Trail   = (ISG_GTM_HPWM_DEFAULT_PERIOD/8 + ISG_GTM_HPWM_DEFAULT_TRIG2_PULSE)/CLKRES; /*  32.5 usecs */
   ISG_GTM_HPWM_Pram->Trig3_Lead    = ISG_GTM_HPWM_DEFAULT_PERIOD/4/CLKRES;      /*  25 usecs */
   ISG_GTM_HPWM_Pram->Trig3_Trail   = (ISG_GTM_HPWM_DEFAULT_PERIOD/4 + ISG_GTM_HPWM_DEFAULT_TRIG3_PULSE)/CLKRES;  /*  55 usecs */
   ISG_GTM_HPWM_Pram->Trig4_Lead    = ISG_GTM_HPWM_DEFAULT_PERIOD/2/CLKRES;      /*  50 usecs */
   ISG_GTM_HPWM_Pram->Trig4_Trail   = (ISG_GTM_HPWM_DEFAULT_PERIOD/2 + ISG_GTM_HPWM_DEFAULT_TRIG4_PULSE)/CLKRES;  /*  90 usecs */

   ISG_GTM_HPWM_Pram->Options.F.Clk_Sel    = 0;     /* 0 = FXCLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
   ISG_GTM_HPWM_Pram->Options.F.PhA_Hi_Pol = 1;
   ISG_GTM_HPWM_Pram->Options.F.PhB_Hi_Pol = 1;
   ISG_GTM_HPWM_Pram->Options.F.PhC_Hi_Pol = 1;
   ISG_GTM_HPWM_Pram->Options.F.Mast_Pol   = 1;
   ISG_GTM_HPWM_Pram->Options.F.Trig1_Pol  = 1;
   ISG_GTM_HPWM_Pram->Options.F.Trig2_Pol  = 1;
   ISG_GTM_HPWM_Pram->Options.F.Trig3_Pol  = 1;
   ISG_GTM_HPWM_Pram->Options.F.Trig4_Pol  = 1;
   ISG_GTM_HPWM_Pram->Options.F.Use_Ph_B   = 1;
   ISG_GTM_HPWM_Pram->Options.F.Use_Ph_C   = 1;
   ISG_GTM_HPWM_Pram->Options.F.Use_Trig2  = 1;
   ISG_GTM_HPWM_Pram->Options.F.Use_Trig3  = 1;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Mast_Trail  = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Mast_Lead  = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig1_Trail = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig1_Lead   = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig2_Trail = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig2_Lead   = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig3_Trail = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig3_Lead  = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig4_Trail = 0;
   ISG_GTM_HPWM_Pram->Options.F.IRQ_Trig4_Lead   = 0;
   ISG_GTM_HPWM_Pram->Options.F.HPWM_Sync_Option   = 0;

   ISG_GTM_HPWM_Pram->DT_Lead  = ISG_GTM_HPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
   ISG_GTM_HPWM_Pram->DT_Trail = ISG_GTM_HPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
   //ISG_GTM_HPWM_Pram->Delay = 5000 ;

   ISG_GTM_HPWM_Pram->PhA.Ontime = 0;
   ISG_GTM_HPWM_Pram->PhB.Ontime = 0;
   ISG_GTM_HPWM_Pram->PhC.Ontime = 0;
   ISG_GTM_HPWM_Pram->PhA.Ontime1 = 0;
   ISG_GTM_HPWM_Pram->PhB.Ontime1 = 0;
   ISG_GTM_HPWM_Pram->PhC.Ontime1 = 0;

  DD_GTM_HPWM_Init( ISG_GTM_HPWM_Pram );
}

/*===========================================================================*\
 * (k) Function Definitions ATOM Initialization Configuration
\*===========================================================================*/
static void ISG_GTM_Initialize_HAPWMBE_Channels(void)
{
	/*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
   ISG_GTM_HAPWM_Pram->Addr_HAPWM_ATOM = ADDR_GTM_ATOM1_CH7_CTRL;

   ISG_GTM_HAPWM_Pram->Addr_HAPWM_DTM = ADDR_GTM_CDTM1_DTM4_CTRL;
   ISG_GTM_HAPWM_Pram->Period        = ISG_GTM_HAPWM_DEFAULT_PERIOD/CLKRES;         /* 100 usecs */
   ISG_GTM_HAPWM_Pram->Mast_On       = ISG_GTM_HAPWM_DEFAULT_PERIOD/2/CLKRES;       /*  50 usecs */
   ISG_GTM_HAPWM_Pram->Trig1_Lead    = ISG_GTM_HAPWM_DEFAULT_PERIOD/10/CLKRES;      /*  10 usecs */
   ISG_GTM_HAPWM_Pram->Trig1_Trail   = (ISG_GTM_HAPWM_DEFAULT_PERIOD/10 + ISG_GTM_HAPWM_DEFAULT_TRIG1_PULSE)/CLKRES;  /*  20 usecs */
   ISG_GTM_HAPWM_Pram->Trig2_Lead    = ISG_GTM_HAPWM_DEFAULT_PERIOD/8/CLKRES;      /*  12.5 usecs */
   ISG_GTM_HAPWM_Pram->Trig2_Trail   = (ISG_GTM_HAPWM_DEFAULT_PERIOD/8 + ISG_GTM_HAPWM_DEFAULT_TRIG2_PULSE)/CLKRES; /*  32.5 usecs */
   ISG_GTM_HAPWM_Pram->Trig3_Lead    = ISG_GTM_HAPWM_DEFAULT_PERIOD/4/CLKRES;      /*  25 usecs */
   ISG_GTM_HAPWM_Pram->Trig3_Trail   = (ISG_GTM_HAPWM_DEFAULT_PERIOD/4 + ISG_GTM_HAPWM_DEFAULT_TRIG3_PULSE)/CLKRES;  /*  55 usecs */
   ISG_GTM_HAPWM_Pram->Trig4_Lead    = ISG_GTM_HAPWM_DEFAULT_PERIOD/2/CLKRES;      /*  50 usecs */
   ISG_GTM_HAPWM_Pram->Trig4_Trail   = (ISG_GTM_HAPWM_DEFAULT_PERIOD/2 + ISG_GTM_HAPWM_DEFAULT_TRIG4_PULSE)/CLKRES;  /*  90 usecs */

   ISG_GTM_HAPWM_Pram->Options.F.Clk_Sel    = 0;     /* 0 = FXCLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
   ISG_GTM_HAPWM_Pram->Options.F.PhA_Hi_Pol = 1;
   ISG_GTM_HAPWM_Pram->Options.F.PhB_Hi_Pol = 1;
   ISG_GTM_HAPWM_Pram->Options.F.PhC_Hi_Pol = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Mast_Pol   = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Trig1_Pol  = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Trig2_Pol  = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Trig3_Pol  = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Trig4_Pol  = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Use_Ph_A   = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Use_Ph_B   = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Use_Ph_C   = 1;
   ISG_GTM_HAPWM_Pram->Options.F.Use_Trig2  = 0;
   ISG_GTM_HAPWM_Pram->Options.F.Use_Trig4  = 1;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Mast_Trail  = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Mast_Lead  = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig1_Trail = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig1_Lead   = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig2_Trail = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig2_Lead   = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig3_Trail = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig3_Lead  = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig4_Trail = 0;
   ISG_GTM_HAPWM_Pram->Options.F.IRQ_Trig4_Lead   = 0;

   ISG_GTM_HAPWM_Pram->DT_Lead  = ISG_GTM_HAPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
   ISG_GTM_HAPWM_Pram->DT_Trail = ISG_GTM_HAPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
   //ISG_GTM_HAPWM_Pram->Delay = 5000 ;

   ISG_GTM_HAPWM_Pram->PhA.Ontime = 0;
   ISG_GTM_HAPWM_Pram->PhB.Ontime = 0;
   ISG_GTM_HAPWM_Pram->PhC.Ontime = 0;
   ISG_GTM_HAPWM_Pram->PhA.Ontime1 = 0;
   ISG_GTM_HAPWM_Pram->PhB.Ontime1 = 0;
   ISG_GTM_HAPWM_Pram->PhC.Ontime1 = 0;
   ISG_GTM_HAPWM_Pram->Motor_sel = MOTOR_B;

  DD_GTM_HAPWM_Init( ISG_GTM_HAPWM_Pram );
}


/*===========================================================================*\
 * FUNCTION: ISG GTM_Initialize_Device
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This funciton performs all of the power-up initialization for the GTM
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Initialize_Device(void)
{
	Ifx_GTM_TOUTSEL tout_sel;
	Ifx_P_PDR0 pdr0_pad;
	Ifx_P_PDR1 pdr1_pad;
	Ifx_P_IOCR0 iocr0_pad;
	Ifx_P_IOCR4 iocr4_pad;
	Ifx_P_IOCR8 iocr8_pad;
	
   /* HAPWMBE RAM Initialization Values */
   ISG_GTM_Initialize_HAPWMBE_Channels();

#ifdef EXT_EXCITATION_ENABLED
GTM_Initialize_Ext_Excitation_Channels();
#endif


  #ifdef PWM_IN_ENABLED //WYX
   GTM_PWMI_RESB_EXC_P_DIAG_options.B = 0;
   GTM_PWMI_RESB_EXC_P_DIAG_options.F.Rise_Edge_Crit = TRUE;
   RESB_EXC_P_DIAG_PwmIn_Config.Options = GTM_PWMI_RESB_EXC_P_DIAG_options.B;
   DD_GTM_PWMI_Init( &RESB_EXC_P_DIAG_PwmIn_Config );

   GTM_PWMI_RESB_EXC_N_DIAG_options.B = 0;
   GTM_PWMI_RESB_EXC_N_DIAG_options.F.Rise_Edge_Crit = TRUE;
   RESB_EXC_N_DIAG_PwmIn_Config.Options = GTM_PWMI_RESB_EXC_N_DIAG_options.B;
   DD_GTM_PWMI_Init( &RESB_EXC_N_DIAG_PwmIn_Config );
   
   GTM_PWMI_INVTRB_PWM_ALO_RI_options.B = 0;
   GTM_PWMI_INVTRB_PWM_ALO_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PWM_ALO_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRB_PWM_ALO_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PWM_ALO_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRB_PWM_BLO_RI_options.B = 0;
   GTM_PWMI_INVTRB_PWM_BLO_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PWM_BLO_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRB_PWM_BLO_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PWM_BLO_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRB_PWM_CLO_RI_options.B = 0;
   GTM_PWMI_INVTRB_PWM_CLO_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PWM_CLO_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRB_PWM_CLO_RI_options.B;//Resued something can NOT fixed 20211108
   DD_GTM_PWMI_Init( &INVTRB_PWM_CLO_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRB_PWM_AUP_RI_options.B = 0;
   GTM_PWMI_INVTRB_PWM_AUP_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PWM_AUP_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRB_PWM_AUP_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PWM_AUP_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRB_PWM_BUP_RI_options.B = 0;
   GTM_PWMI_INVTRB_PWM_BUP_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PWM_BUP_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRB_PWM_BUP_RI_options.B;//Resued something can NOT fixed 20211108
   DD_GTM_PWMI_Init( &INVTRB_PWM_BUP_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRB_PWM_CUP_RI_options.B = 0;
   GTM_PWMI_INVTRB_PWM_CUP_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PWM_CUP_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRB_PWM_CUP_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PWM_CUP_Feedback_PwmIn_Config );

   GTM_PWMI_FS_GM_PH_TS_options.B = 0;
   GTM_PWMI_FS_GM_PH_TS_options.F.Rising_Edges = TRUE;
   GTM_PWMI_FS_GM_PH_TS_options.F.Intr_Enable = TRUE;
   PWM_FS_GM_PH_TS_PwmIn_Config.Options = GTM_PWMI_FS_GM_PH_TS_options.B;
   Tst_GTM_IC_GM_Input_Src = GTM_TIM_AUX_IN;
   DD_GTM_IC_Init( &PWM_FS_GM_PH_TS_PwmIn_Config, Tst_GTM_IC_GM_Input_Src );

    
   GTM_PWMI_FS_GM_DSADC_options.B = 0;
   GTM_PWMI_FS_GM_DSADC_options.F.Rising_Edges = TRUE;
   GTM_PWMI_FS_GM_DSADC_options.F.Intr_Enable = TRUE;
   PWM_FS_GM_DSADC_PwmIn_Config.Options = GTM_PWMI_FS_GM_DSADC_options.B;
   Tst_GTM_IC_GM_Input_Src = GTM_TIM_INX;
   DD_GTM_IC_Init( &PWM_FS_GM_DSADC_PwmIn_Config, Tst_GTM_IC_GM_Input_Src );


//    GTM_PWMI_INVTRB_PH_AU_TEMP_PI_options.B = 0;
//    GTM_PWMI_INVTRB_PH_AU_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
//    INVTRB_PH_AU_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRB_PH_AU_TEMP_PI_options.B;
//    DD_GTM_PWMI_Init( &INVTRB_PH_AU_TEMP_PI_PwmIn_Config );

   GTM_PWMI_INVTRB_PH_AL_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRB_PH_AL_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PH_AL_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRB_PH_AL_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PH_AL_TEMP_PI_PwmIn_Config );

//    GTM_PWMI_INVTRB_PH_BU_TEMP_PI_options.B = 0;
//    GTM_PWMI_INVTRB_PH_BU_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
//    INVTRB_PH_BU_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRB_PH_BU_TEMP_PI_options.B;
//    DD_GTM_PWMI_Init( &INVTRB_PH_BU_TEMP_PI_PwmIn_Config );

   GTM_PWMI_INVTRB_PH_BL_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRB_PH_BL_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PH_BL_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRB_PH_BL_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PH_BL_TEMP_PI_PwmIn_Config );

//    GTM_PWMI_INVTRB_PH_CU_TEMP_PI_options.B = 0;
//    GTM_PWMI_INVTRB_PH_CU_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
//    INVTRB_PH_CU_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRB_PH_CU_TEMP_PI_options.B;
//    DD_GTM_PWMI_Init( &INVTRB_PH_CU_TEMP_PI_PwmIn_Config );

   GTM_PWMI_INVTRB_PH_CL_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRB_PH_CL_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRB_PH_CL_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRB_PH_CL_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRB_PH_CL_TEMP_PI_PwmIn_Config );


   /* Assign TIM Channels to TINs:   [TOUT (n*8 + x) = TOUTSELn.B.SELx]   */


   GTM_TIM3INSEL.B.CH0SEL  = 0x7;      /* RESB_EXC_P_DIAG  P12.0  - TIM3_0 CHSEL = 0111b */
   GTM_TIM3INSEL.B.CH1SEL  = 0x6;      /* RESB_EXC_N_DIAG  P12.1  - TIM3_1 CHSEL = 0110b */
   
   GTM_TIM4INSEL.B.CH4SEL  = 0x3;      /* INVTRB_PWM_ALO_PI Phase A LS FB    P02.11  - TIN118 - TIM4_4 CHSEL=0011b */
   GTM_TIM3INSEL.B.CH6SEL  = 0x2;      /* INVTRB_PWM_BLO_PI Phase B LS FB    P11.11  - TIN100 - TIM3_6 CHSEL=0010b */
   GTM_TIM2INSEL.B.CH7SEL  = 0x5;      /* INVTRB_PWM_CLO_PI Phase C LS FB    P20.7   - TIN63  - TIM2_7 CHSEL=0101b */
   GTM_TIM3INSEL.B.CH2SEL  = 0xA;      /* INVTRB_PWM_AUP_PI Phase A HS FB    P02.8   - TIN8   - TIM3_2 CHSEL=1010b */
   GTM_TIM0INSEL.B.CH2SEL  = 0xA;      /* INVTRB_PWM_BUP_PI Phase B HS FB    P02.9   - TIN116 - TIM0_2 CHSEL=1010b */
   GTM_TIM3INSEL.B.CH4SEL  = 0xB;      /* INVTRB_PWM_CUP_PI Phase C HS FB    P02.10  - TIN117 - TIM3_4 CHSEL=1011b */

    // GTM_TIM1INSEL.B.CH7SEL  = 0x1;      /* INVTRB_PH_AU_TEMP_PI P02.7 TIM1_7 */
    GTM_TIM2INSEL.B.CH6SEL  = 0x8;      /* INVTRB_PH_AL_TEMP_PI P34.4 TIM2_6 */
    // GTM_TIM5INSEL.B.CH7SEL  = 0x8;      /* INVTRB_PH_BU_TEMP_PI P32.7 TIM5_7 */
    GTM_TIM2INSEL.B.CH5SEL  = 0x9;      /* INVTRB_PH_BL_TEMP_PI P34.3 TIM2_5 */
    // GTM_TIM6INSEL.B.CH1SEL  = 0x2;      /* INVTRB_PH_CU_TEMP_PI P23.6 TIM6_1 */
    GTM_TIM3INSEL.B.CH3SEL  = 0xC;      /* INVTRB_PH_CL_TEMP_PI P33.3 TIM3_3 */   
#endif
	/* Port pin initialization */
   /**************************************************/
   /*   HPWM - 11 TOM/DTM outputs:  1 Master         */
   /*                               3 Phase pairs    */
   /*                               4 Triggers       */
   /*                                                */
   /*    Port      GTM       Pad     Grp   Signal    */
   /*   ------   -------   -------   ---   -------   */
   /*   N/A      TOM1_0    N/A        N/A  Master    */
   /*   P00.0    ATOM1_0    TOUT9     B    IVTRB_PhA Hi    */
   /*   P00.8    ATOM1_0N   TOUT17     F    IVTRB_PhA Lo    */
   /*   P00.1    ATOM1_1    ATOUT10     B    IVTRB_PhB Hi    */
   /*   P00.5    ATOM1_1N   TOUT14     G    IVTRB_PhB Lo    */
   /*   P00.3    ATOM1_2    TOUT12     A    IVTRB_PhC Hi    */
   /*   P00.6    ATOM1_2N   TOUT15     F    IVTRB_PhC Lo    */
   /*   N/A      ATOM1_6    TOUT106    B    IVTRB_ADTrig1   */
   /**************************************************/

  /* PWM phase pin configurations */
  /* First assign TOM Channels to TOUTs:   [TOUT (n*8 + x) = TOUTSELn.B.SELx]   */
  /*  No TOUT connection for Master */
  
   tout_sel.U = GTM_TOUTSEL1.U;
   tout_sel.B.SEL1 = CT_TOUSEL_D; /* assign ATOM1.0   (A grp)  to TOUT9 */
   tout_sel.B.SEL2 = CT_TOUSEL_D; /* assign ATOM1.1   (A grp)  to TOUT10 */
   tout_sel.B.SEL4 = CT_TOUSEL_D; /* assign ATOM1.2   (A grp)  to TOUT12 */
   tout_sel.B.SEL6 = CT_TOUSEL_J; /* assign ATOM1.1N   (A grp)  to TOUT14 */
   tout_sel.B.SEL7 = CT_TOUSEL_J; /* assign ATOM1.2N   (A grp)  to TOUT15 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL1.U, tout_sel.U);

   tout_sel.U = GTM_TOUTSEL2.U;
   tout_sel.B.SEL1 = CT_TOUSEL_J; /* assign ATOM1.0N   (A grp)  to TOUT17 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL2.U, tout_sel.U);

   tout_sel.U = GTM_TOUTSEL5.U;
   tout_sel.B.SEL2 = CT_TOUSEL_D; /* assign ATOM1.6   (A grp)  to TOUT42 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL5.U, tout_sel.U);
   
  /* Then configure PADs   */
  pdr0_pad.U = P00_PDR0.U;
  pdr0_pad.B.PD0 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD1 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD3 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD5 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD6 = 0x3; /* (Speed grade 4) */
  Mcal_WritePeripEndInitProtReg(&P00_PDR0.U, pdr0_pad.U);
  
  pdr1_pad.U = P00_PDR1.U;
  pdr1_pad.B.PD8 = 0x3; /* (Speed grade 4) */
  Mcal_WritePeripEndInitProtReg(&P00_PDR1.U, pdr1_pad.U);
  
  /* Then connect GTM to TOUTs (0x11 selects GTM resource)   */
  /*  Master not connected to any pin    */

  iocr0_pad.U = P00_IOCR0.U;
  iocr0_pad.B.PC0 =  0x11; /*  P00.0  selects TOUT9   */
  iocr0_pad.B.PC1 =  0x11; /*  P00.1  selects TOUT10   */
  iocr0_pad.B.PC3 =  0x11; /*  P00.3  selects TOUT12   */
  Mcal_WritePeripEndInitProtReg(&P00_IOCR0.U, iocr0_pad.U);
  
  iocr4_pad.U = P00_IOCR4.U;
  iocr4_pad.B.PC5 =  0x11; /*  P00.5  selects TOUT14   */
  iocr4_pad.B.PC6 =  0x11; /*  P00.6  selects TOUT15   */
  Mcal_WritePeripEndInitProtReg(&P00_IOCR4.U, iocr4_pad.U);
  
  iocr8_pad.U = P00_IOCR8.U;
  iocr8_pad.B.PC8 = 0x11; /*  P00.8  selects TOUT17   */
  Mcal_WritePeripEndInitProtReg(&P00_IOCR8.U, iocr8_pad.U);
}

/*===========================================================================*\
 * FUNCTION: ISG_GTM_Enable_PWMs
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function performs the enable function for the PWM outputs as defined
 *  by the customer specifications.  Without enabling the PWM outputs are tri-
 *  stated.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Enable_PWMs(void)
{
     /* Then connect GTM to TOUTs (0x11 selects GTM resource)   */
     P00_IOCR0.B.PC0   = 0x11;      /*  P00.0  selects TOUT9   */
     P00_IOCR0.B.PC1   = 0x11;      /*  P00.1  selects TOUT10   */
     P00_IOCR0.B.PC3   = 0x11;      /*  P00.3  selects TOUT12   */
     P00_IOCR4.B.PC5   = 0x11;      /*  P00.5  selects TOUT14   */
     P00_IOCR4.B.PC6   = 0x11;      /*  P00.6  selects TOUT15   */
     P00_IOCR8.B.PC8   = 0x11;      /*  P00.8  selects TOUT17   */
}

/*===========================================================================*\
 * FUNCTION: ISG_GTM_Disable_PWMs
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function performs the disable function for the PWM outputs as defined
 *  by the customer specifications.  This function will tri-state the PWM outputs.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Disable_PWMs(void)
{
    /* Change Gate Port setting to General Purpose Output */
     P00_IOCR0.B.PC0   = 0x10;      /*  P00.0  selects TOUT9   */
     P00_IOCR0.B.PC1   = 0x10;      /*  P00.1  selects TOUT10   */
     P00_IOCR0.B.PC3   = 0x10;      /*  P00.3  selects TOUT12   */
     P00_IOCR4.B.PC5   = 0x10;      /*  P00.5  selects TOUT14   */
     P00_IOCR4.B.PC6   = 0x10;      /*  P00.6  selects TOUT15   */
     P00_IOCR8.B.PC8   = 0x10;      /*  P00.8  selects TOUT17   */

     DD_GTM_HAPWM_Abort ( ISG_GTM_HAPWM_Pram );
}

/*===========================================================================*\
 * FUNCTION: GTM_Disable_PWM_Inputs
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function disable all the PWM inputs described in this function.
 *    This function assumes GTM_Initialize_Device is called during Init.
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Disable_PWM_Inputs(void)
{/*
	TIM_Disable_Chan(INVTRA_PWM_ALO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Disable_Chan(INVTRA_PWM_AUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Disable_Chan(INVTRA_PWM_BLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Disable_Chan(INVTRA_PWM_BUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Disable_Chan(INVTRA_PWM_CLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Disable_Chan(INVTRA_PWM_CUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);*/
}

/*===========================================================================*\
 * FUNCTION: GTM_Enable_PWM_Inputs
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function enable all the PWM inputs described in this function.
 *    This function assumes  GTM_Initialize_Device is called during Init.
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Enable_PWM_Inputs(void)
{/*
	TIM_Enable_Chan(INVTRA_PWM_ALO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Enable_Chan(INVTRA_PWM_AUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Enable_Chan(INVTRA_PWM_BLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Enable_Chan(INVTRA_PWM_BUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Enable_Chan(INVTRA_PWM_CLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Enable_Chan(INVTRA_PWM_CUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);*/
}

/*===========================================================================*\
 * FUNCTION: GTM_Drive_PWMs_AsDiscrete_Low
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function drives all 6 pwm outputs to logic low.
 *    This function assumes all 6 pwms are now in Discrete output mode via GTM_Disable_PWMs.
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Drive_PWMs_AsDiscrete_Low(void)
{
    P00_OUT.B.P0   = 0x00;      /*  P00.0  PWM_AHI   */
    P00_OUT.B.P8   = 0x00;      /*  P00.8  PWM_ALO   */
    P00_OUT.B.P1   = 0x00;      /*  P00.1  PWM_BHI   */
    P00_OUT.B.P5   = 0x00;      /*  P00.5  PWM_BLO   */
    P00_OUT.B.P3   = 0x00;      /*  P00.3  PWM_CHI   */
    P00_OUT.B.P6   = 0x00;      /*  P00.6  PWM_CLO   */
}

/*===========================================================================*\
 * FUNCTION: GTM_Drive_PWMs_AsDiscrete_Low_High
 *============================================================================
 * RETURN VALUE:
 * None
 *
 * PARAMETERS:
 * None
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function drives 3 pwms low and the rest 3 pwms to high
 *    This function assumes all 6 pwms are now in Discrete output mode via GTM_Disable_PWMs.
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void ISG_GTM_Drive_PWMs_AsDiscrete_Low_High(void)
{
    P00_OUT.B.P0   = 0x00;      /*  P00.0  PWM_AHI   */
    P00_OUT.B.P8   = 0x01;      /*  P00.8  PWM_ALO   */
    P00_OUT.B.P1   = 0x00;      /*  P00.1  PWM_BHI   */
    P00_OUT.B.P5   = 0x01;      /*  P00.5  PWM_BLO   */
    P00_OUT.B.P3   = 0x00;      /*  P00.3  PWM_CHI   */
    P00_OUT.B.P6   = 0x01;      /*  P00.6  PWM_CLO   */
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

