/*===========================================================================*\
 * (a) FILE: io_config_gtm.c
 *===========================================================================
  *
\*===========================================================================*/

/*===========================================================================*\
 * (b) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#include "io_config_gtm.h"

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

typedef enum CT_TINSEL_Tag
{
  CT_TINSEL_A,   /* 0 */
  CT_TINSEL_B,   /* 1 */
  CT_TINSEL_C,   /* 2 */
  CT_TINSEL_D,   /* 3 */
}  CT_TINSEL_T;


/* Exported PWMIE data */
static uint32_t GTM_PWMIE_Period;
static uint32_t GTM_PWMIE_HighTime;

/* Initialize PRAM */
/* GTM Channel Configuration */
#define GTM_HPWM_DEFAULT_PERIOD                 ( 100000 ) /* 100 us in 1ns res */
#define GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD  ( 200000 ) /* 200 us in 1ns res */
#define GTM_HPWM_DEFAULT_DEAD_TIME                ( 2000 ) /* 2 us in 1ns res */
#define GTM_HPWM_DEFAULT_TRIG1_PULSE             ( 10000 ) /* 10 us in 1ns res */
#define GTM_HPWM_DEFAULT_TRIG2_PULSE             ( 20000 ) /* 20 us in 1ns res */
#define GTM_HPWM_DEFAULT_TRIG3_PULSE             ( 30000 ) /* 30 us in 1ns res */
#define GTM_HPWM_DEFAULT_TRIG4_PULSE             ( 40000 ) /* 40 us in 1ns res */
GTM_HPWM_Pram_T    GTM_HPWM_Pram[1];

#define GTM_HPWM_DEFAULT_DEAD_TIME_BOOST         ( 200 ) /* 2 us in 1ns res */
#define GTM_HPWM_DEFAULT_PERIOD_BBC                 ( 50000 ) /* 50 us in 1ns res, 20KHz */
#define GTM_HPWM_DEFAULT_PERIOD_BOOST                 ( 38400 ) /* 100 us in 1ns res */
#define GTM_HPWM_DEFAULT_TRIG1_PULSE_BBC             ( 10000 )
#define GTM_HPWM_DEFAULT_TRIG2_PULSE_BBC             ( 20000 )
#define GTM_HPWM_DEFAULT_TRIG3_PULSE_BBC             ( 30000 )
#define GTM_HPWM_DEFAULT_TRIG4_PULSE_BBC             ( 40000 )
GTM_HPWM_Pram_T    BOOST_GTM_HPWM_Pram[1];


#define GTM_HAPWM_DEFAULT_PERIOD                 ( 100000 ) /* 100 us in 1ns res */
#define GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD  ( 200000 ) /* 200 us in 1ns res */
#define GTM_HAPWM_DEFAULT_DEAD_TIME                ( 2000 ) /* 2 us in 1ns res */
#define GTM_HAPWM_DEFAULT_TRIG1_PULSE             ( 10000 ) /* 10 us in 1ns res */
#define GTM_HAPWM_DEFAULT_TRIG2_PULSE             ( 20000 ) /* 20 us in 1ns res */
#define GTM_HAPWM_DEFAULT_TRIG3_PULSE             ( 30000 ) /* 30 us in 1ns res */
#define GTM_HAPWM_DEFAULT_TRIG4_PULSE             ( 40000 ) /* 40 us in 1ns res */
GTM_HAPWM_Pram_T    GTM_HAPWM_Pram[1];

#ifdef EXT_EXCITATION_ENABLED
GTM_HPWM_Pram_T    GTM_Ext_Excitation_Pram[1];
#endif


/*P21.0 INVTRA_PWM_ALO_RI TIM2_4*/
/*INVTRA PWM Feedback Inputs  -----------------------------------------------------*/
#define TST_TIM_PWMI_INVTRA_PWM_ALO_RI_CHAN       ( 4 )
#define TST_PWMI_INVTRA_PWM_ALO_RI_CTRL_ADDR      ( ADDR_GTM_TIM2_CH4_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PWM_ALO_RI_options;
GTM_PWMI_Pram_T INVTRA_PWM_ALO_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRA_PWM_ALO_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PWM_ALO_RI_CHAN,       // TIM_Chan_Num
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

/*P21.2 INVTRA_PWM_BLO_RI TIM5_4*/
#define TST_TIM_PWMI_INVTRA_PWM_BLO_RI_CHAN       ( 4 )
#define TST_PWMI_INVTRA_PWM_BLO_RI_CTRL_ADDR      ( ADDR_GTM_TIM5_CH4_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PWM_BLO_RI_options;
GTM_PWMI_Pram_T INVTRA_PWM_BLO_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRA_PWM_BLO_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PWM_BLO_RI_CHAN,       // TIM_Chan_Num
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

/*P21.4 INVTRA_PWM_CLO_RI TIM5_6*/
#define TST_TIM_PWMI_INVTRA_PWM_CLO_RI_CHAN       ( 6 )
#define TST_PWMI_INVTRA_PWM_CLO_RI_CTRL_ADDR      ( ADDR_GTM_TIM5_CH6_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PWM_CLO_RI_options;
GTM_PWMI_Pram_T INVTRA_PWM_CLO_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRA_PWM_CLO_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PWM_CLO_RI_CHAN,       // TIM_Chan_Num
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


/*P21.1 INVTRA_PWM_AUP_RI TIM3_5*/
#define TST_TIM_PWMI_INVTRA_PWM_AUP_RI_CHAN       ( 5 )
#define TST_PWMI_INVTRA_PWM_AUP_RI_CTRL_ADDR      ( ADDR_GTM_TIM3_CH5_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PWM_AUP_RI_options;
GTM_PWMI_Pram_T INVTRA_PWM_AUP_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRA_PWM_AUP_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PWM_AUP_RI_CHAN,       // TIM_Chan_Num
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

/*P21.3 INVTRA_PWM_BUP_RI TIM5_5*/
#define TST_TIM_PWMI_INVTRA_PWM_BUP_RI_CHAN       ( 5 )
#define TST_PWMI_INVTRA_PWM_BUP_RI_CTRL_ADDR      ( ADDR_GTM_TIM5_CH5_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PWM_BUP_RI_options;
GTM_PWMI_Pram_T INVTRA_PWM_BUP_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRA_PWM_BUP_RI_CTRL_ADDR,       // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PWM_BUP_RI_CHAN,       // TIM_Chan_Num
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


/*P21.5 INVTRA_PWM_CUP_RI TIM1_3*/
#define TST_TIM_PWMI_INVTRA_PWM_CUP_RI_CHAN       ( 3 )
#define TST_PWMI_INVTRA_PWM_CUP_RI_CTRL_ADDR      ( ADDR_GTM_TIM1_CH3_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PWM_CUP_RI_options;
GTM_PWMI_Pram_T INVTRA_PWM_CUP_Feedback_PwmIn_Config =
{
    TST_PWMI_INVTRA_PWM_CUP_RI_CTRL_ADDR,      // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PWM_CUP_RI_CHAN,       // TIM_Chan_Num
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

/*P14.8 RESA_EXC_P_DIAG TIM2_2*/
#define TST_TIM_PWMI_RESA_EXC_P_DIAG_CHAN       ( 2 )
#define TST_PWMI_RESA_EXC_P_DIAG_CTRL_ADDR      ( ADDR_GTM_TIM2_CH2_CTRL )
GTM_PWMI_Options_T GTM_PWMI_RESA_EXC_P_DIAG_options;
GTM_PWMI_Pram_T RESA_EXC_P_DIAG_PwmIn_Config =
{
    TST_PWMI_RESA_EXC_P_DIAG_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_RESA_EXC_P_DIAG_CHAN,         // TIM_Chan_Num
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

/*P14.9 RESA_EXC_N_DIAG TIM2_3*/
#define TST_TIM_PWMI_RESA_EXC_N_DIAG_CHAN       ( 3 )
#define TST_PWMI_RESA_EXC_N_DIAG_CTRL_ADDR      ( ADDR_GTM_TIM2_CH3_CTRL )
GTM_PWMI_Options_T GTM_PWMI_RESA_EXC_N_DIAG_options;
GTM_PWMI_Pram_T RESA_EXC_N_DIAG_PwmIn_Config =
{
    TST_PWMI_RESA_EXC_N_DIAG_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_RESA_EXC_N_DIAG_CHAN,         // TIM_Chan_Num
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


/*P23.5  INVTRA_PH_AU_TEMP_PI  TIM6_2 */
#define TST_TIM_PWMI_INVTRA_PH_AU_TEMP_PI_CHAN       ( 2 )
#define TST_PWMI_INVTRA_PH_AU_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM6_CH2_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PH_AU_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRA_PH_AU_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRA_PH_AU_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PH_AU_TEMP_PI_CHAN,         // TIM_Chan_Num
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


/*P10.0 INVTRA_PH_AL_TEMP_PI  TIM1_4*/
#define TST_TIM_PWMI_INVTRA_PH_AL_TEMP_PI_CHAN       ( 4 )
#define TST_PWMI_INVTRA_PH_AL_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM1_CH4_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PH_AL_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRA_PH_AL_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRA_PH_AL_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PH_AL_TEMP_PI_CHAN,         // TIM_Chan_Num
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


/*P33.4 INVTRA_PH_BU_TEMP_PI TIM1_0*/
#define TST_TIM_PWMI_INVTRA_PH_BU_TEMP_PI_CHAN       ( 0 )
#define TST_PWMI_INVTRA_PH_BU_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM1_CH0_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PH_BU_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRA_PH_BU_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRA_PH_BU_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PH_BU_TEMP_PI_CHAN,         // TIM_Chan_Num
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


/*P11.5 INVTRA_PH_BL_TEMP_PI  TIM5_7*/
#define TST_TIM_PWMI_INVTRA_PH_BL_TEMP_PI_CHAN       ( 7 )
#define TST_PWMI_INVTRA_PH_BL_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM5_CH7_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PH_BL_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRA_PH_BL_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRA_PH_BL_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PH_BL_TEMP_PI_CHAN,         // TIM_Chan_Num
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


/*P34.1 INVTRA_PH_CU_TEMP_PI TIM5_3*/
#define TST_TIM_PWMI_INVTRA_PH_CU_TEMP_PI_CHAN       ( 3 )
#define TST_PWMI_INVTRA_PH_CU_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM5_CH3_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PH_CU_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRA_PH_CU_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRA_PH_CU_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PH_CU_TEMP_PI_CHAN,         // TIM_Chan_Num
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


/*P23.1 INVTRA_PH_CL_TEMP_PI TIM6_6*/
#define TST_TIM_PWMI_INVTRA_PH_CL_TEMP_PI_CHAN       ( 6 )
#define TST_PWMI_INVTRA_PH_CL_TEMP_PI_CTRL_ADDR      ( ADDR_GTM_TIM6_CH6_CTRL )
GTM_PWMI_Options_T GTM_PWMI_INVTRA_PH_CL_TEMP_PI_options;
GTM_PWMI_Pram_T INVTRA_PH_CL_TEMP_PI_PwmIn_Config =
{
    TST_PWMI_INVTRA_PH_CL_TEMP_PI_CTRL_ADDR,        // Ptr_TIM_CTRL
    TST_TIM_PWMI_INVTRA_PH_CL_TEMP_PI_CHAN,         // TIM_Chan_Num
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


/*P15.4 C3PS_CLKOUT TIM3_7*/
#define TST_TIM_PC3PS_CLKOUT_CHAN   ( 7 )
#define TST_C3PS_CLKOUT_CTRL_ADDR    ( ADDR_GTM_TIM3_CH7_CTRL )
GTM_PWMI_Options_T GTM_C3PS_CLKOUT_options;
GTM_PWMI_Pram_T C3PS_CLKOUT_Config =
{
    TST_C3PS_CLKOUT_CTRL_ADDR,     // Ptr_TIM_CTRL
    TST_TIM_PC3PS_CLKOUT_CHAN,    // TIM_Chan_Num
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

/*P11.15 HVIL_INPUT_PI TIM4_7*/
#define TST_TIM_PWMI_HVIL_INPUT_PI_CHAN   ( 0 )
#define TST_PWMI_HVIL_INPUT_PI_CTRL_ADDR    ( ADDR_GTM_TIM1_CH0_CTRL )
GTM_PWMI_Options_T GTM_PWMI_HVIL_INPUT_PI_options;
GTM_PWMI_Pram_T HVIL_INPUT_PI_PwmIn_Config =
{
    TST_PWMI_HVIL_INPUT_PI_CTRL_ADDR,     // Ptr_TIM_CTRL
    TST_TIM_PWMI_HVIL_INPUT_PI_CHAN,    // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK4,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

/*P32.5 BOOSTER_TEMP_BT_PI TIM4_1*/
#define TST_TIM_PWMI_BOOSTER_TEMP_BT_PI_CHAN   ( 1 )
#define TST_PWMI_BOOSTER_TEMP_BT_PI_CTRL_ADDR    ( ADDR_GTM_TIM4_CH1_CTRL )
GTM_PWMI_Options_T GTM_PWMI_BOOSTER_TEMP_BT_PI_options;
GTM_PWMI_Pram_T BOOSTER_TEMP_BT_PI_PwmIn_Config =
{
    TST_PWMI_BOOSTER_TEMP_BT_PI_CTRL_ADDR,     // Ptr_TIM_CTRL
    TST_TIM_PWMI_BOOSTER_TEMP_BT_PI_CHAN,    // TIM_Chan_Num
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

/*P23.6 BOOSTER_TEMP_BK_PI TIM6_1*/
#define TST_TIM_PWMI_BOOSTER_TEMP_BK_PI_CHAN   ( 1 )
#define TST_PWMI_BOOSTER_TEMP_BK_PI_CTRL_ADDR    ( ADDR_GTM_TIM6_CH1_CTRL )
GTM_PWMI_Options_T GTM_PWMI_BOOSTER_TEMP_BK_PI_options;
GTM_PWMI_Pram_T BOOSTER_TEMP_BK_PI_PwmIn_Config =
{
    TST_PWMI_BOOSTER_TEMP_BK_PI_CTRL_ADDR,     // Ptr_TIM_CTRL
    TST_TIM_PWMI_BOOSTER_TEMP_BK_PI_CHAN,    // TIM_Chan_Num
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

/*P10.2 HVIL_OUTPUT_MCU_FB TIM4_5*/
#define TST_TIM_PWMI_HVIL_OUTPUT_MCU_FB_CHAN   ( 5 )
#define TST_PWMI_HVIL_OUTPUT_MCU_FB_CTRL_ADDR    ( ADDR_GTM_TIM4_CH5_CTRL )
GTM_PWMI_Options_T GTM_PWMI_HVIL_OUTPUT_MCU_FB_options;
GTM_PWMI_Pram_T HVIL_OUTPUT_MCU_FB_PwmIn_Config =
{
    TST_PWMI_HVIL_OUTPUT_MCU_FB_CTRL_ADDR,     // Ptr_TIM_CTRL
    TST_TIM_PWMI_HVIL_OUTPUT_MCU_FB_CHAN,    // TIM_Chan_Num
    0,                                         // Options
    GTM_TIM_CMU_CLK4,                          // Time_Base
    0x13,                                      // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                      // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x240,                                   // Timeout_Thres or Min Freq - 100Hz   0x60000,                                   // Timeout_Thres
    0,                                         // Flags
    0,                                         // Ref_Edge_Count
    0,                                         // Coher_Data
    0,                                         // Active_Time
    0                                          // Period
};

#define TST_TIM_IC_FS_TM_PH_TS_CHAN      ( 6 )
#define TST_IC_FS_TM_PH_TS_CTRL_ADDR     ( ADDR_GTM_TIM0_CH6_CTRL )
GTM_IC_Options_T GTM_PWMI_FS_TM_PH_TS_options;
GTM_IC_Pram_T PWM_FS_TM_PH_TS_PwmIn_Config =
{
	    TST_IC_FS_TM_PH_TS_CTRL_ADDR,  			   // Ptr_TIM_CTRL
        NULL,                                  // Ptr_Callback =0x0, No Callback
	    TST_TIM_IC_FS_TM_PH_TS_CHAN,      		 // TIM_Chan_Num
	    0,                                     // Options
	    0x13,                                  // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
	    0x13,                                  // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
	    0,                                     // Xth_Count =0x0, Capture every critical edge
	    0,                                     // Coher_Data
	    0,                                     // Edge_Data_0
	    0                                      // Edge_Data_1
};

#define TST_TIM_IC_FS_TM_DSADC_CHAN      ( 3 )
#define TST_IC_FS_TM_DSADC_CTRL_ADDR     ( ADDR_GTM_TIM0_CH3_CTRL )
GTM_IC_Options_T GTM_PWMI_FS_TM_DSADC_options;
GTM_IC_Pram_T PWM_FS_TM_DSADC_PwmIn_Config =
{
    TST_IC_FS_TM_DSADC_CTRL_ADDR,        // Ptr_TIM_CTRL
    NULL,                                // Ptr_Callback =0x0, No Callback
    TST_TIM_IC_FS_TM_DSADC_CHAN,      	 // TIM_Chan_Num
    0,                                   // Options
    0x13,                                // Rise_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0x13,                                // Fall_Filt_Thres (19 + 1) @ CMU_CLK0 = 1 usec
    0,                                   // Xth_Count =0x0, Capture every critical edge
    0,                                   // Coher_Data
    0,                                   // Edge_Data_0
    0                                    // Edge_Data_1
};

#define TST_TIM_IC_FS_TM_Master_ResultBuffer_CHAN      ( 0 )
#define TST_IC_FS_TM_Master_ResultBuffer_CTRL_ADDR     ( ADDR_GTM_TIM0_CH0_CTRL )
GTM_IC_Options_T GTM_PWMI_FS_TM_Master_ResultBuffer_options;
GTM_IC_Pram_T PWM_FS_TM_Master_ResultBuffer_Config =
{
    TST_IC_FS_TM_Master_ResultBuffer_CTRL_ADDR,        // Ptr_TIM_CTRL
    NULL,                                              // Ptr_Callback =0x0, No Callback
    TST_TIM_IC_FS_TM_Master_ResultBuffer_CHAN,         // TIM_Chan_Num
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
GTM_IC_TIM_INPUT_SRC_T    Tst_GTM_IC_TM_Input_Src;
GTM_IC_TIM_INPUT_SRC_T    Tst_GTM_IC_TM_Input_Src_1;
GTM_IC_TIM_INPUT_SRC_T    Tst_GTM_IC_TM_Input_Src_2;

/*===========================================================================*\
 * (i) Local Function Prototypes
\*===========================================================================*/
static void GTM_Initialize_HPWMBE_Channels(void);
static void GTM_Initialize_HAPWMBE_Channels(void);
#ifdef EXT_EXCITATION_ENABLED
static void GTM_Initialize_Ext_Excitation_Channels(void);
#endif
/*===========================================================================*\
 * (j) Local Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*\
 * (k) Function Definitions  TOM initialization  configuration
\*===========================================================================*/
static void GTM_Initialize_HPWMBE_Channels(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
   GTM_HPWM_Pram->Addr_HPWM_TOM = ADDR_GTM_TOM0_CH0_CTRL;

   GTM_HPWM_Pram->Addr_HPWM_DTM = ADDR_GTM_CDTM0_DTM0_CTRL;
   GTM_HPWM_Pram->Period        = GTM_HPWM_DEFAULT_PERIOD/CLKRES;         /* 100 usecs */
   GTM_HPWM_Pram->Mast_On       = GTM_HPWM_DEFAULT_PERIOD/2/CLKRES;       /*  50 usecs */
   GTM_HPWM_Pram->Trig1_Lead    = GTM_HPWM_DEFAULT_PERIOD/10/CLKRES;      /*  10 usecs */
   GTM_HPWM_Pram->Trig1_Trail   = (GTM_HPWM_DEFAULT_PERIOD/10 + GTM_HPWM_DEFAULT_TRIG1_PULSE)/CLKRES;  /*  20 usecs */
   GTM_HPWM_Pram->Trig2_Lead    = GTM_HPWM_DEFAULT_PERIOD/8/CLKRES;      /*  12.5 usecs */
   GTM_HPWM_Pram->Trig2_Trail   = (GTM_HPWM_DEFAULT_PERIOD/8 + GTM_HPWM_DEFAULT_TRIG2_PULSE)/CLKRES; /*  32.5 usecs */
   GTM_HPWM_Pram->Trig3_Lead    = GTM_HPWM_DEFAULT_PERIOD/4/CLKRES;      /*  25 usecs */
   GTM_HPWM_Pram->Trig3_Trail   = (GTM_HPWM_DEFAULT_PERIOD/4 + GTM_HPWM_DEFAULT_TRIG3_PULSE)/CLKRES;  /*  55 usecs */
   GTM_HPWM_Pram->Trig4_Lead    = GTM_HPWM_DEFAULT_PERIOD/2/CLKRES;      /*  50 usecs */
   GTM_HPWM_Pram->Trig4_Trail   = (GTM_HPWM_DEFAULT_PERIOD/2 + GTM_HPWM_DEFAULT_TRIG4_PULSE)/CLKRES;  /*  90 usecs */

   GTM_HPWM_Pram->Options.F.Clk_Sel    = 0;     /* 0 = FXCLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
   GTM_HPWM_Pram->Options.F.PhA_Hi_Pol = 1;
   GTM_HPWM_Pram->Options.F.PhB_Hi_Pol = 1;
   GTM_HPWM_Pram->Options.F.PhC_Hi_Pol = 1;
   GTM_HPWM_Pram->Options.F.Mast_Pol   = 1;
   GTM_HPWM_Pram->Options.F.Trig1_Pol  = 1;
   GTM_HPWM_Pram->Options.F.Trig2_Pol  = 1;
   GTM_HPWM_Pram->Options.F.Trig3_Pol  = 1;
   GTM_HPWM_Pram->Options.F.Trig4_Pol  = 1;
   GTM_HPWM_Pram->Options.F.Use_Ph_B   = 1;
   GTM_HPWM_Pram->Options.F.Use_Ph_C   = 1;
   GTM_HPWM_Pram->Options.F.Use_Trig2  = 1;
   GTM_HPWM_Pram->Options.F.Use_Trig3  = 1;
   GTM_HPWM_Pram->Options.F.IRQ_Mast_Trail  = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Mast_Lead  = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig1_Trail = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig1_Lead   = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig2_Trail = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig2_Lead   = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig3_Trail = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig3_Lead  = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig4_Trail = 0;
   GTM_HPWM_Pram->Options.F.IRQ_Trig4_Lead   = 0;

   GTM_HPWM_Pram->DT_Lead  = GTM_HPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
   GTM_HPWM_Pram->DT_Trail = GTM_HPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */

   GTM_HPWM_Pram->PhA.Ontime = 0;
   GTM_HPWM_Pram->PhB.Ontime = 0;
   GTM_HPWM_Pram->PhC.Ontime = 0;
   GTM_HPWM_Pram->PhA.Ontime1 = 0;
   GTM_HPWM_Pram->PhB.Ontime1 = 0;
   GTM_HPWM_Pram->PhC.Ontime1 = 0;
   
  DD_GTM_HPWM_Init( GTM_HPWM_Pram );

}

/*===========================================================================*\
 * (k) Function Definitions  ATOM initialization  configuration
\*===========================================================================*/
static void GTM_Initialize_HAPWMBE_Channels(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
   GTM_HAPWM_Pram->Addr_HAPWM_ATOM = ADDR_GTM_ATOM0_CH7_CTRL;

   GTM_HAPWM_Pram->Addr_HAPWM_DTM = ADDR_GTM_CDTM0_DTM4_CTRL;
   GTM_HAPWM_Pram->Period        = GTM_HAPWM_DEFAULT_PERIOD/CLKRES;         /* 100 usecs */
   GTM_HAPWM_Pram->Mast_On       = GTM_HAPWM_DEFAULT_PERIOD/2/CLKRES;       /*  50 usecs */
   GTM_HAPWM_Pram->Trig1_Lead    = GTM_HAPWM_DEFAULT_PERIOD/10/CLKRES;      /*  10 usecs */
   GTM_HAPWM_Pram->Trig1_Trail   = (GTM_HAPWM_DEFAULT_PERIOD/10 + GTM_HAPWM_DEFAULT_TRIG1_PULSE)/CLKRES;  /*  20 usecs */
   GTM_HAPWM_Pram->Trig2_Lead    = GTM_HAPWM_DEFAULT_PERIOD/8/CLKRES;      /*  12.5 usecs */
   GTM_HAPWM_Pram->Trig2_Trail   = (GTM_HAPWM_DEFAULT_PERIOD/8 + GTM_HAPWM_DEFAULT_TRIG2_PULSE)/CLKRES; /*  32.5 usecs */
   GTM_HAPWM_Pram->Trig3_Lead    = GTM_HAPWM_DEFAULT_PERIOD/4/CLKRES;      /*  25 usecs */
   GTM_HAPWM_Pram->Trig3_Trail   = (GTM_HAPWM_DEFAULT_PERIOD/4 + GTM_HAPWM_DEFAULT_TRIG3_PULSE)/CLKRES;  /*  55 usecs */
   GTM_HAPWM_Pram->Trig4_Lead    = GTM_HAPWM_DEFAULT_PERIOD/2/CLKRES;      /*  50 usecs */
   GTM_HAPWM_Pram->Trig4_Trail   = (GTM_HAPWM_DEFAULT_PERIOD/2 + GTM_HAPWM_DEFAULT_TRIG4_PULSE)/CLKRES;  /*  90 usecs */

   GTM_HAPWM_Pram->Options.F.Clk_Sel    = 0;     /* 0 = FXCLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
   GTM_HAPWM_Pram->Options.F.PhA_Hi_Pol = 1;
   GTM_HAPWM_Pram->Options.F.PhB_Hi_Pol = 1;
   GTM_HAPWM_Pram->Options.F.PhC_Hi_Pol = 1;
   GTM_HAPWM_Pram->Options.F.Mast_Pol   = 1;
   GTM_HAPWM_Pram->Options.F.Trig1_Pol  = 1;
   GTM_HAPWM_Pram->Options.F.Trig2_Pol  = 1;
   GTM_HAPWM_Pram->Options.F.Trig3_Pol  = 1;
   GTM_HAPWM_Pram->Options.F.Trig4_Pol  = 1;
   GTM_HAPWM_Pram->Options.F.Use_Master = 1;
   GTM_HAPWM_Pram->Options.F.Use_Ph_A   = 1;
   GTM_HAPWM_Pram->Options.F.Use_Ph_B   = 1;
   GTM_HAPWM_Pram->Options.F.Use_Ph_C   = 1;
   GTM_HAPWM_Pram->Options.F.Use_Trig2  = 0;
   GTM_HAPWM_Pram->Options.F.Use_Trig4  = 1;
   GTM_HAPWM_Pram->Options.F.IRQ_Mast_Trail  = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Mast_Lead  = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig1_Trail = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig1_Lead   = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig2_Trail = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig2_Lead   = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig3_Trail = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig3_Lead  = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig4_Trail = 0;
   GTM_HAPWM_Pram->Options.F.IRQ_Trig4_Lead   = 0;

   GTM_HAPWM_Pram->DT_Lead  = GTM_HAPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
   GTM_HAPWM_Pram->DT_Trail = GTM_HAPWM_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */

   GTM_HAPWM_Pram->PhA.Ontime = 0;
   GTM_HAPWM_Pram->PhB.Ontime = 0;
   GTM_HAPWM_Pram->PhC.Ontime = 0;
   GTM_HAPWM_Pram->PhA.Ontime1 = 0;
   GTM_HAPWM_Pram->PhB.Ontime1 = 0;
   GTM_HAPWM_Pram->PhC.Ontime1 = 0;
   GTM_HAPWM_Pram->Motor_sel = MOTOR_A;
   
  DD_GTM_HAPWM_Init( GTM_HAPWM_Pram );

}

#ifdef EXT_EXCITATION_ENABLED
static void GTM_Initialize_Ext_Excitation_Channels(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
   GTM_Ext_Excitation_Pram->Addr_HPWM_TOM = ADDR_GTM_TOM2_CH0_CTRL;

   GTM_Ext_Excitation_Pram->Addr_HPWM_DTM = ADDR_GTM_CDTM1_DTM0_CTRL;
   GTM_Ext_Excitation_Pram->Period        = GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD /CLKRES;        /* 100 usecs */
   GTM_Ext_Excitation_Pram->Mast_On       = GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD/2/CLKRES;    /*  50 usecs */
   GTM_Ext_Excitation_Pram->Trig3_Lead    = GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD/4/CLKRES;      /*  25 usecs */
   GTM_Ext_Excitation_Pram->Trig3_Trail   = (GTM_EXTERNAL_EXCITATION_DEFAULT_PERIOD/4 + GTM_HPWM_DEFAULT_TRIG3_PULSE)/CLKRES;  /*  55 usecs */

   GTM_Ext_Excitation_Pram->Options.F.Clk_Sel    = 0;     /* 0 = FXCLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
   GTM_Ext_Excitation_Pram->Options.F.PhA_Hi_Pol = 1;
   GTM_Ext_Excitation_Pram->Options.F.PhB_Hi_Pol = 0;
   GTM_Ext_Excitation_Pram->Options.F.Mast_Pol   = 1;
   GTM_Ext_Excitation_Pram->Options.F.Trig3_Pol  = 1;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Mast_Trail  = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Mast_Lead  = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig1_Trail = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig1_Lead   = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig2_Trail = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig2_Lead   = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig3_Trail = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig3_Lead  = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig4_Trail = 0;
   GTM_Ext_Excitation_Pram->Options.F.IRQ_Trig4_Lead   = 0;

   GTM_Ext_Excitation_Pram->DT_Lead  = 0;
   GTM_Ext_Excitation_Pram->DT_Trail = 0;

   GTM_Ext_Excitation_Pram->PhA.Ontime = 0;
   GTM_Ext_Excitation_Pram->PhB.Ontime = 0;
   GTM_Ext_Excitation_Pram->PhC.Ontime = 0;

   DD_GTM_HPWM_Init( GTM_Ext_Excitation_Pram );

}
#endif

static void GTM_Initialize_HPWMBE_Channels_BOOST(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
   BOOST_GTM_HPWM_Pram->Addr_HPWM_ATOM = ADDR_GTM_ATOM5_CH0_CTRL;

   BOOST_GTM_HPWM_Pram->Addr_HPWM_DTM = ADDR_GTM_CDTM5_DTM4_CTRL;
   BOOST_GTM_HPWM_Pram->Period        = GTM_HPWM_DEFAULT_PERIOD/CLKRES;         /* 100 usecs */
   BOOST_GTM_HPWM_Pram->Mast_On       = GTM_HPWM_DEFAULT_PERIOD/2/CLKRES;       /*  50 usecs */
   BOOST_GTM_HPWM_Pram->Trig1_Lead    = GTM_HPWM_DEFAULT_PERIOD/4/CLKRES;      /*  25 usecs */
   BOOST_GTM_HPWM_Pram->Trig1_Trail   = (GTM_HPWM_DEFAULT_PERIOD/4 + GTM_HPWM_DEFAULT_TRIG1_PULSE_BBC)/CLKRES;  /*  55 usecs */
   BOOST_GTM_HPWM_Pram->Trig2_Lead    = GTM_HPWM_DEFAULT_PERIOD/8/CLKRES;      /*  12.5 usecs */
   BOOST_GTM_HPWM_Pram->Trig2_Trail   = (GTM_HPWM_DEFAULT_PERIOD/8 + GTM_HPWM_DEFAULT_TRIG2_PULSE_BBC)/CLKRES; /*  32.5 usecs */
   BOOST_GTM_HPWM_Pram->Trig3_Lead    = GTM_HPWM_DEFAULT_PERIOD/10/CLKRES;      /*  10 usecs */
   BOOST_GTM_HPWM_Pram->Trig3_Trail   = (GTM_HPWM_DEFAULT_PERIOD/10 + GTM_HPWM_DEFAULT_TRIG3_PULSE_BBC)/CLKRES;  /*  20 usecs */
   BOOST_GTM_HPWM_Pram->Trig4_Lead    = GTM_HPWM_DEFAULT_PERIOD/2/CLKRES;      /*  50 usecs */
   BOOST_GTM_HPWM_Pram->Trig4_Trail   = (GTM_HPWM_DEFAULT_PERIOD/2 + GTM_HPWM_DEFAULT_TRIG4_PULSE_BBC)/CLKRES;  /*  90 usecs */

   BOOST_GTM_HPWM_Pram->Options.F.Clk_Sel    = 0;     /* 0 = FXCLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
   BOOST_GTM_HPWM_Pram->Options.F.PhA_Hi_Pol = 1;
   BOOST_GTM_HPWM_Pram->Options.F.PhB_Hi_Pol = 1;
   BOOST_GTM_HPWM_Pram->Options.F.PhC_Hi_Pol = 1;
   BOOST_GTM_HPWM_Pram->Options.F.Mast_Pol   = 1;
   BOOST_GTM_HPWM_Pram->Options.F.Trig1_Pol  = 1;
   BOOST_GTM_HPWM_Pram->Options.F.Trig2_Pol  = 1;
   BOOST_GTM_HPWM_Pram->Options.F.Trig3_Pol  = 1;
   BOOST_GTM_HPWM_Pram->Options.F.Trig4_Pol  = 1;
   BOOST_GTM_HPWM_Pram->Options.F.Use_Ph_B   = 0;
   BOOST_GTM_HPWM_Pram->Options.F.Use_Ph_C   = 0;
   BOOST_GTM_HPWM_Pram->Options.F.Use_Trig1  = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Mast_Trail  = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Mast_Lead  = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig1_Trail = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig1_Lead   = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig2_Trail = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig2_Lead   = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig3_Trail = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig3_Lead  = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig4_Trail = 0;
   BOOST_GTM_HPWM_Pram->Options.F.IRQ_Trig4_Lead   = 0;

   BOOST_GTM_HPWM_Pram->DT_Lead  = GTM_HPWM_DEFAULT_DEAD_TIME_BOOST/CLKRES;    /* 2 uS */
   BOOST_GTM_HPWM_Pram->DT_Trail = GTM_HPWM_DEFAULT_DEAD_TIME_BOOST/CLKRES;    /* 2 uS */

   BOOST_GTM_HPWM_Pram->PhA.Ontime = 0;
   BOOST_GTM_HPWM_Pram->PhB.Ontime = 0;
   BOOST_GTM_HPWM_Pram->PhC.Ontime = 0;
   BOOST_GTM_HPWM_Pram->PhA.Ontime1 = 0;
   BOOST_GTM_HPWM_Pram->PhB.Ontime1 = 0;
   BOOST_GTM_HPWM_Pram->PhC.Ontime1 = 0;

  DD_GTM_HPWM_Init_BOOST( BOOST_GTM_HPWM_Pram );

}

/*===========================================================================*\
 * FUNCTION: GTM_Initialize_Device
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
void GTM_Initialize_Device(void)
{
	Ifx_GTM_TOUTSEL tout_sel;
	Ifx_P_PDR0 pdr0_pad;
	Ifx_P_IOCR0  iocr0_pad;
	Ifx_P_IOCR4  iocr4_pad;
	Ifx_P_IOCR8  iocr8_pad;
	Ifx_P_IOCR12 iocr12_pad;

   /* HAPWMBE RAM Initialization Values */
   GTM_Initialize_HAPWMBE_Channels();
   //GTM_Initialize_HPWMBE_Channels_BOOST();

#ifdef EXT_EXCITATION_ENABLED
GTM_Initialize_Ext_Excitation_Channels();
#endif

#ifdef PWM_IN_ENABLED //WYX
   GTM_PWMI_INVTRA_PWM_ALO_RI_options.B = 0;
   GTM_PWMI_INVTRA_PWM_ALO_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PWM_ALO_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRA_PWM_ALO_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PWM_ALO_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRA_PWM_BLO_RI_options.B = 0;
   GTM_PWMI_INVTRA_PWM_BLO_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PWM_BLO_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRA_PWM_BLO_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PWM_BLO_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRA_PWM_CLO_RI_options.B = 0;
   GTM_PWMI_INVTRA_PWM_CLO_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PWM_CLO_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRA_PWM_CLO_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PWM_CLO_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRA_PWM_AUP_RI_options.B = 0;
   GTM_PWMI_INVTRA_PWM_AUP_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PWM_AUP_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRA_PWM_AUP_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PWM_AUP_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRA_PWM_BUP_RI_options.B = 0;
   GTM_PWMI_INVTRA_PWM_BUP_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PWM_BUP_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRA_PWM_BUP_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PWM_BUP_Feedback_PwmIn_Config );

   GTM_PWMI_INVTRA_PWM_CUP_RI_options.B = 0;
   GTM_PWMI_INVTRA_PWM_CUP_RI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PWM_CUP_Feedback_PwmIn_Config.Options = GTM_PWMI_INVTRA_PWM_CUP_RI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PWM_CUP_Feedback_PwmIn_Config );

   GTM_PWMI_RESA_EXC_P_DIAG_options.B = 0;
   GTM_PWMI_RESA_EXC_P_DIAG_options.F.Rise_Edge_Crit = TRUE;
   RESA_EXC_P_DIAG_PwmIn_Config.Options = GTM_PWMI_RESA_EXC_P_DIAG_options.B;
   DD_GTM_PWMI_Init( &RESA_EXC_P_DIAG_PwmIn_Config );

   GTM_PWMI_RESA_EXC_N_DIAG_options.B = 0;
   GTM_PWMI_RESA_EXC_N_DIAG_options.F.Rise_Edge_Crit = TRUE;
   RESA_EXC_N_DIAG_PwmIn_Config.Options = GTM_PWMI_RESA_EXC_N_DIAG_options.B;
   DD_GTM_PWMI_Init( &RESA_EXC_N_DIAG_PwmIn_Config );



   GTM_C3PS_CLKOUT_options.B = 0;
   GTM_C3PS_CLKOUT_options.F.Rise_Edge_Crit = TRUE;
   C3PS_CLKOUT_Config.Options = GTM_C3PS_CLKOUT_options.B;
   DD_GTM_PWMI_Init( &C3PS_CLKOUT_Config );

   GTM_PWMI_FS_TM_PH_TS_options.B = 0;
   GTM_PWMI_FS_TM_PH_TS_options.F.Rising_Edges = TRUE;
   GTM_PWMI_FS_TM_PH_TS_options.F.Intr_Enable = TRUE;
   PWM_FS_TM_PH_TS_PwmIn_Config.Options = GTM_PWMI_FS_TM_PH_TS_options.B;
   Tst_GTM_IC_TM_Input_Src_1 = GTM_TIM_AUX_IN;
   DD_GTM_IC_Init( &PWM_FS_TM_PH_TS_PwmIn_Config, Tst_GTM_IC_TM_Input_Src_1 );

   GTM_PWMI_FS_TM_DSADC_options.B = 0;
   GTM_PWMI_FS_TM_DSADC_options.F.Rising_Edges = TRUE;
   GTM_PWMI_FS_TM_DSADC_options.F.Intr_Enable = TRUE;
   PWM_FS_TM_DSADC_PwmIn_Config.Options = GTM_PWMI_FS_TM_DSADC_options.B;
   Tst_GTM_IC_TM_Input_Src = GTM_TIM_INX;
   DD_GTM_IC_Init( &PWM_FS_TM_DSADC_PwmIn_Config, Tst_GTM_IC_TM_Input_Src );

   GTM_PWMI_FS_TM_Master_ResultBuffer_options.B = 0;
   GTM_PWMI_FS_TM_Master_ResultBuffer_options.F.Rising_Edges = TRUE;
   GTM_PWMI_FS_TM_Master_ResultBuffer_options.F.Intr_Enable = TRUE;
   PWM_FS_TM_Master_ResultBuffer_Config.Options = GTM_PWMI_FS_TM_Master_ResultBuffer_options.B;
   Tst_GTM_IC_TM_Input_Src_2 = GTM_TIM_AUX_IN;
   DD_GTM_IC_Init( &PWM_FS_TM_Master_ResultBuffer_Config, Tst_GTM_IC_TM_Input_Src_2 );


   GTM_PWMI_INVTRA_PH_AU_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRA_PH_AU_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PH_AU_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRA_PH_AU_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PH_AU_TEMP_PI_PwmIn_Config );


   GTM_PWMI_INVTRA_PH_AL_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRA_PH_AL_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PH_AL_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRA_PH_AL_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PH_AL_TEMP_PI_PwmIn_Config );


   GTM_PWMI_INVTRA_PH_BU_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRA_PH_BU_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PH_BU_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRA_PH_BU_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PH_BU_TEMP_PI_PwmIn_Config );


   GTM_PWMI_INVTRA_PH_BL_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRA_PH_BL_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PH_BL_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRA_PH_BL_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PH_BL_TEMP_PI_PwmIn_Config );


   GTM_PWMI_INVTRA_PH_CU_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRA_PH_CU_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PH_CU_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRA_PH_CU_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PH_CU_TEMP_PI_PwmIn_Config );


   GTM_PWMI_INVTRA_PH_CL_TEMP_PI_options.B = 0;
   GTM_PWMI_INVTRA_PH_CL_TEMP_PI_options.F.Rise_Edge_Crit = TRUE;
   INVTRA_PH_CL_TEMP_PI_PwmIn_Config.Options = GTM_PWMI_INVTRA_PH_CL_TEMP_PI_options.B;
   DD_GTM_PWMI_Init( &INVTRA_PH_CL_TEMP_PI_PwmIn_Config );
   
   GTM_PWMI_HVIL_INPUT_PI_options.B = 0;
   GTM_PWMI_HVIL_INPUT_PI_options.F.Rise_Edge_Crit = TRUE;
   HVIL_INPUT_PI_PwmIn_Config.Options = GTM_PWMI_HVIL_INPUT_PI_options.B;
   DD_GTM_PWMI_Init( &HVIL_INPUT_PI_PwmIn_Config );
   
   GTM_PWMI_BOOSTER_TEMP_BT_PI_options.B = 0;
   GTM_PWMI_BOOSTER_TEMP_BT_PI_options.F.Rise_Edge_Crit = TRUE;
   BOOSTER_TEMP_BT_PI_PwmIn_Config.Options = GTM_PWMI_BOOSTER_TEMP_BT_PI_options.B;
   DD_GTM_PWMI_Init( &BOOSTER_TEMP_BT_PI_PwmIn_Config );
   
   GTM_PWMI_BOOSTER_TEMP_BK_PI_options.B = 0;
   GTM_PWMI_BOOSTER_TEMP_BK_PI_options.F.Rise_Edge_Crit = TRUE;
   BOOSTER_TEMP_BK_PI_PwmIn_Config.Options = GTM_PWMI_BOOSTER_TEMP_BK_PI_options.B;
   DD_GTM_PWMI_Init( &BOOSTER_TEMP_BK_PI_PwmIn_Config );
   
   GTM_PWMI_HVIL_OUTPUT_MCU_FB_options.B = 0;
   GTM_PWMI_HVIL_OUTPUT_MCU_FB_options.F.Rise_Edge_Crit = TRUE;
   HVIL_OUTPUT_MCU_FB_PwmIn_Config.Options = GTM_PWMI_HVIL_OUTPUT_MCU_FB_options.B;
   DD_GTM_PWMI_Init( &HVIL_OUTPUT_MCU_FB_PwmIn_Config );
   
   



   /* Assign TIM Channels to TINs:   [TOUT (n*8 + x) = TOUTSELn.B.SELx]   */
   GTM_TIM2INSEL.B.CH4SEL  = 0x6;      /* INVTRA_PWM_ALO_PI Phase A LS FB            P21.0  - TIN51 - TIM2_4 CHSEL=0110b */
   GTM_TIM5INSEL.B.CH4SEL  = 0xB;      /* INVTRA_PWM_BLO_PI Phase B LS FB            P21.2  - TIN53 - TIM5_4 CHSEL=1011b */
   GTM_TIM5INSEL.B.CH6SEL  = 0xC;      /* INVTRA_PWM_CLO_PI Phase C LS FB            P21.4  - TIN55 - TIM5_6 CHSEL=1100b */
   GTM_TIM3INSEL.B.CH5SEL  = 0x6;      /* INVTRA_PWM_AHP_PI Phase A HS FB            P21.1  - TIN52 - TIM3_5 CHSEL=0110b */
   GTM_TIM5INSEL.B.CH5SEL  = 0xC;      /* INVTRA_PWM_BHP_PI Phase B HS FB            P21.3  - TIN54 - TIM5_5 CHSEL=1100b */
   GTM_TIM1INSEL.B.CH3SEL  = 0x6;      /* INVTRA_PWM_CHP_PI Phase C HS FB            P21.5  - TIN56 - TIM1_3 CHSEL=0110b */
   GTM_TIM2INSEL.B.CH2SEL  = 0x3;      /* RESA_EXC_P_DIAG	P14.8 - TIN88  - TIM2_2 CHSEL = 0011b */
   GTM_TIM2INSEL.B.CH3SEL  = 0x3;      /* RESA_EXC_N_DIAG	P14.9 - TIN89  - TIM2_3 CHSEL = 0011b */

    GTM_TIM6INSEL.B.CH2SEL  = 0x2;      /*INVTRA_PH_AU_TEMP_PI  P23.5 TIM6_2 */
    GTM_TIM1INSEL.B.CH4SEL  = 0x2;      /*INVTRA_PH_AL_TEMP_PI  P10.0 TIM1_4 */
    GTM_TIM1INSEL.B.CH0SEL  = 0xA;      /*INVTRA_PH_BU_TEMP_PI  P33.4 TIM1_0 */
    GTM_TIM5INSEL.B.CH7SEL  = 0x2;      /*INVTRA_PH_BL_TEMP_PI  P01.7 TIM5_7 */
    GTM_TIM5INSEL.B.CH3SEL  = 0x9;      /*INVTRA_PH_CU_TEMP_PI  P34.1 TIM5_3 */
    GTM_TIM6INSEL.B.CH6SEL  = 0x1;      /*INVTRA_PH_CL_TEMP_PI  P23.1 TIM6_6 */

   GTM_TIM3INSEL.B.CH7SEL  = 0x4;      /* C3PS_CLKOUT	    P15.4 - TIN75  - TIM3_7 CHSEL = 0100b */


   GTM_TIM4INSEL.B.CH1SEL  = 0xE;      /*BOOSTER_TEMP_BT_PI  P32.5 TIM4_1*/
   GTM_TIM6INSEL.B.CH1SEL  = 0x2;      /*BOOSTER_TEMP_BK_PI  P23.6 TIM6_1 */
   GTM_TIM4INSEL.B.CH5SEL  = 0xC;      /*HVIL_OUTPUT_MCU_FB  P10.2 TIM4_5 */

   #endif
   GTM_TIM1INSEL.B.CH0SEL  = 0x3;      /*HVIL_INPUT_PI  P10.7 TIM1_0 */

#if 0 //PWM_TO_UNSTUB_IF_NEEDED
   DD_GTM_PWMO_Init( PWM_I_SETPOINT_OUT.addr_tom_ctrl,
                 PWM_I_SETPOINT_OUT.period,
                     PWM_I_SETPOINT_OUT.ontime,
                     PWM_I_SETPOINT_OUT.pol);
   DD_GTM_PWMO_Init( PWM_14V_SETPOINT.addr_tom_ctrl,
                 PWM_14V_SETPOINT.period,
                 PWM_14V_SETPOINT.ontime,
                 PWM_14V_SETPOINT.pol);
#endif

/* Port pin initialization */
   /**************************************************/
   /*   HPWM - 11 ATOM/DTM outputs:  1 Master         */
   /*                               3 Phase pairs    */
   /*                               4 Triggers       */
   /*                                                */
   /*    Port      GTM       Pad     Grp   Signal    */
   /*   ------   -------   -------   ---   -------   */
   /*   N/A      ATOM0_7    N/A        N/A  Master    */
   /*   P02.0    ATOM0_0    TOUT0      A    PhA Hi    */
   /*   P02.7    ATOM0_0N   TOUT7      E    PhA Lo    */
   /*   P02.1    ATOM0_1    TOUT1      A    PhB Hi    */
   /*   P02.4    ATOM0_1N   TOUT4      G    PhB Lo    */
   /*   P02.2    ATOM0_2    TOUT2      A    PhC Hi    */
   /*   P02.5   ATOM0_2N    TOUT5      G    PhC Lo    */
   /*   N/A     ATOM0_6     N/A        B    ADTrig1   */
   /**************************************************/

  /* PWM phase pin configurations */
  /* First assign ATOM Channels to TOUTs:   [TOUT (n*8 + x) = TOUTSELn.B.SELx]   */
  /*  No TOUT connection for Master */
  //Phase A
   tout_sel.U = GTM_TOUTSEL0.U;
   tout_sel.B.SEL0 = CT_TOUSEL_C; /* assign ATOM0.0  (A grp) to TOUT0 */
   tout_sel.B.SEL7 = CT_TOUSEL_I; /* assign ATOM0.0_N  (A grp) to TOUT7 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL0.U, tout_sel.U);
   //Phase B
   tout_sel.U = GTM_TOUTSEL0.U;
   tout_sel.B.SEL1 = CT_TOUSEL_C; /* assign ATOM0.1 (A grp) to TOUT1 */
   tout_sel.B.SEL4 = CT_TOUSEL_I; /* assign ATOM0.1_N  (A grp) to TOUT4 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL0.U, tout_sel.U);
   //Phase C
   tout_sel.U = GTM_TOUTSEL0.U;
   tout_sel.B.SEL2 = CT_TOUSEL_C; /* assign ATOM0.2 (A grp) to TOUT2 */
   tout_sel.B.SEL5 = CT_TOUSEL_I; /* assign ATOM0.2_N  (A grp) to TOUT5 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL0.U, tout_sel.U);

   tout_sel.U = GTM_TOUTSEL13.U;
   tout_sel.B.SEL2 = CT_TOUSEL_C; /* assign ATOM0.6   (A grp)  to TOUT106 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL13.U, tout_sel.U);

#if 0
   tout_sel.U = GTM_TOUTSEL33.U;
   tout_sel.B.SEL2 = CT_TOUSEL_C; /* assign ATOM5.2  (G grp) to TOUT266 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL33.U, tout_sel.U);

   
   tout_sel.U = GTM_TOUTSEL33.U;
   tout_sel.B.SEL5 = CT_TOUSEL_J; /* assign ATOM5.2N  (G grp) to TOUT269 */
   Mcal_WritePeripEndInitProtReg(&GTM_TOUTSEL33.U, tout_sel.U);

   /*  Not TOUT connection for Trig1   */
  /*  Not TOUT connection for Trig2   */
  /*  Not TOUT connection for ADTrig1 */
  /*  Not TOUT connection for ADTrig2 */

  /* Then configure PADs   */
  pdr0_pad.U = P10_PDR0.U;
  pdr0_pad.B.PD1 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD2 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD3 = 0x3; /* (Speed grade 4) */
  Mcal_WritePeripEndInitProtReg(&P10_PDR0.U, pdr0_pad.U);

  pdr0_pad.U = P15_PDR0.U;
  pdr0_pad.B.PD2 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD3 = 0x3; /* (Speed grade 4) */
  pdr0_pad.B.PD4 = 0x3; /* (Speed grade 4) */
  Mcal_WritePeripEndInitProtReg(&P15_PDR0.U, pdr0_pad.U);
#endif
  /* Then connect GTM to TOUTs (0x11 selects GTM resource)   */
  /*  Master not connected to any pin    */
  iocr0_pad.U = P02_IOCR0.U;
  iocr0_pad.B.PC0 = 0x11; /*  P02.0  selects TOUT0   */
  Mcal_WritePeripEndInitProtReg(&P02_IOCR0.U, iocr0_pad.U);
  
  iocr4_pad.U = P02_IOCR4.U;
  iocr4_pad.B.PC7 = 0x11; /*  P02.7  selects TOUT7   */
  Mcal_WritePeripEndInitProtReg(&P02_IOCR4.U, iocr4_pad.U);
  
  iocr0_pad.U = P02_IOCR0.U;
  iocr0_pad.B.PC1 = 0x11; /*  P02.1  selects TOUT1   */
  Mcal_WritePeripEndInitProtReg(&P02_IOCR0.U, iocr0_pad.U);
  
  iocr4_pad.U = P02_IOCR4.U;
  iocr4_pad.B.PC4 = 0x11; /*  P02.4  selects TOUT4   */
  Mcal_WritePeripEndInitProtReg(&P02_IOCR4.U, iocr4_pad.U);

  iocr0_pad.U = P02_IOCR0.U;
  iocr0_pad.B.PC2 = 0x11; /*  P02.2  selects TOUT2   */
  Mcal_WritePeripEndInitProtReg(&P02_IOCR0.U, iocr0_pad.U);

  iocr4_pad.U = P02_IOCR4.U;
  iocr4_pad.B.PC5 = 0x11; /*  P02.5  selects TOUT5   */
  Mcal_WritePeripEndInitProtReg(&P02_IOCR4.U, iocr4_pad.U);  

  /*  Trig1 not connected to any pin      */
  /*  Trig2 not connected to any pin      */
  /*  ADTrig1 not connected to any pin    */
  /*  ADTrig2 not connected to any pin    */
}

/*===========================================================================*\
 * FUNCTION: GTM_Enable_PWMs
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
void GTM_Enable_PWMs(void)
{
     /* Then connect GTM to TOUTs (0x11 selects GTM resource)   */
     P02_IOCR0.B.PC0 = 0x11;      /*  P02.0  selects TOUT0  */
     P02_IOCR4.B.PC7 = 0x11;      /*  P02.7  selects TOUT7  */
     P02_IOCR0.B.PC1 = 0x11;      /*  P02.1  selects TOUT1  */
     P02_IOCR4.B.PC4 = 0x11;      /*  P02.4  selects TOUT4  */
     P02_IOCR0.B.PC2 = 0x11;      /*  P02.2  selects TOUT2  */
     P02_IOCR4.B.PC5 = 0x11;      /*  P02.5  selects TOUT5  */
}

/*===========================================================================*\
 * FUNCTION: GTM_Disable_PWMs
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
void GTM_Disable_PWMs(void)
{
    /* Change Gate Port setting to General Purpose Output */
     P02_IOCR0.B.PC0 = 0x10;        /*  P02.0   */
     P02_IOCR4.B.PC7 = 0x10;        /*  P02.7   */
     P02_IOCR0.B.PC1 = 0x10;        /*  P02.1   */
     P02_IOCR4.B.PC4 = 0x10;        /*  P02.4   */
     P02_IOCR0.B.PC2 = 0x10;       /*  P02.2   */
     P02_IOCR4.B.PC5 = 0x10;        /*  P02.5   */

     DD_GTM_HAPWM_Abort ( GTM_HAPWM_Pram );
}

/*===========================================================================*\
 * FUNCTION: void GTM_Threestate_Gate_Drive_Outputs(void)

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
void GTM_Threestate_Gate_Drive_Outputs(void)
{
    /* Change Gate Port setting to General Purpose Output */
     P02_IOCR0.B.PC0 = 0x10;        /*  P02.0   */
     P02_IOCR4.B.PC7 = 0x10;        /*  P02.7   */
     P02_IOCR0.B.PC1 = 0x10;        /*  P02.1   */
     P02_IOCR4.B.PC4 = 0x10;        /*  P02.4   */
     P02_IOCR0.B.PC2 = 0x10;       /*  P02.2   */
     P02_IOCR4.B.PC5 = 0x10;        /*  P02.5   */
}

void GTM_Turn_Off_PWMs(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/

   GTM_HAPWM_Pram->PhA.Ontime = 0;  /*  20 usecs */
   GTM_HAPWM_Pram->PhB.Ontime = 0;  /*  50 usecs */
   GTM_HAPWM_Pram->PhC.Ontime = 0;  /*  80 usecs */

  DD_GTM_HAPWM_Init( GTM_HAPWM_Pram );
}

#ifdef EXT_EXCITATION_ENABLED
void GTM_Turn_Off_External_Excitation(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/

   GTM_Ext_Excitation_Pram->PhA.Ontime = 0;
   GTM_Ext_Excitation_Pram->PhB.Ontime = 0;
   GTM_Ext_Excitation_Pram->PhC.Ontime = 0;

   DD_GTM_HPWM_Init( GTM_Ext_Excitation_Pram );
}
#endif

/*===========================================================================*\
 * FUNCTION: GTM_DeInit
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
 *    This function performs all of the power-down cleanup for the GTM
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
void GTM_DeInit(void)
{
  //DD_GTM_PWMI_Abort(&HV_Discharge_Stat_PwmIn_Config);
}

/*===========================================================================*\
 * FUNCTION: GTM_Read_HV_Discharge_Stat_PwmIn_Data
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
 *    Read the frequency input values and returns the edge count.
 * modules.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
uint8_t GTM_Read_HV_Discharge_Stat_PwmIn_Data(void)
{
   uint8_t RetVal;
   GTM_PWMI_Coher_Pram_T PWM_Input_Results;

   //PWM_Input_Results = DD_GTM_PWMI_Get_Coher_Data( &HV_Discharge_Stat_PwmIn_Config );

   RetVal = (uint8_t)PWM_Input_Results.Coher_Data;
   GTM_PWMIE_Period = PWM_Input_Results.Period;
   GTM_PWMIE_HighTime = PWM_Input_Results.Active_Time;

   return (RetVal);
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
void GTM_Disable_PWM_Inputs(void)
{
	TIM_Disable_Chan(INVTRA_PWM_ALO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Disable_Chan(INVTRA_PWM_AUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Disable_Chan(INVTRA_PWM_BLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Disable_Chan(INVTRA_PWM_BUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Disable_Chan(INVTRA_PWM_CLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Disable_Chan(INVTRA_PWM_CUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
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
void GTM_Enable_PWM_Inputs(void)
{
	TIM_Enable_Chan(INVTRA_PWM_ALO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Enable_Chan(INVTRA_PWM_AUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Enable_Chan(INVTRA_PWM_BLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Enable_Chan(INVTRA_PWM_BUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);

	TIM_Enable_Chan(INVTRA_PWM_CLO_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
	TIM_Enable_Chan(INVTRA_PWM_CUP_Feedback_PwmIn_Config.Ptr_TIM_CTRL);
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
void GTM_Drive_PWMs_AsDiscrete_Low(void)
{
    P02_OUT.B.P0  = 0x00;      /*  P02.0  PWM_AHI  */
    P02_OUT.B.P7  = 0x00;      /*  P02.7 PWM_ALO  */
    P02_OUT.B.P1  = 0x00;      /*  P02.1  PWM_BHI  */
    P02_OUT.B.P4  = 0x00;      /*  P02.4 PWM_BLO  */
    P02_OUT.B.P2  = 0x00;      /*  P02.2  PWM_CHI  */
    P02_OUT.B.P5  = 0x00;      /*  P02.5 PWM_CLO  */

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
void GTM_Drive_PWMs_AsDiscrete_Low_High(void)
{
	P02_OUT.B.P0   = 0x00;      /*  P02.0  PWM_AHI  */
    P02_OUT.B.P7   = 0x01;      /*  P02.7 PWM_ALO  */
    P02_OUT.B.P1   = 0x00;      /*  P02.1  PWM_BHI  */
    P02_OUT.B.P4   = 0x01;      /*  P02.4 PWM_BLO  */
    P02_OUT.B.P2   = 0x00;      /*  P02.2  PWM_CHI  */
    P02_OUT.B.P5   = 0x01;      /*  P02.5 PWM_CLO  */
}

/*===========================================================================*\
 * FUNCTION: Get_HV_Discharge_status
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
 *    Read the frequency input values and returns the edge count.
 * modules.
 *************************************************************************
 *   Nominal frequency 256 Hz is expected from input signal.
 *
 *   Table 1. Input signal definition and map to return value
 *      --------------------------------------------------------------------------
 *      Input    Desciption                        Return value      Description
 *      --------------------------------------------------------------------------
 *      Low      PIC in failure/reset                   3             Failed
 *      10%      Dischg not completed                   3             Failed
 *      25%      Thermal inhibit                        2             Disabled
 *      50%      Discharge ready                        0             Inactive
 *      75%      Discharging                            1             Active
 *      90%      Discharge completed                    0             Inactive
 *      High     Open or short across dischg resistors  2             Disabled
 *      --------------------------------------------------------------------------
 *
 *   Table 2. Input signal scaling
 *      Duty cycle is round to 25 and then scaled by 1/25
 *      ------------------------------------------------------------------
 *      pwm_data                          Return  API symble
 *      .Duty_Cycle   scaled_duty_cycle   Value   hwiofvio.h
 *      ------------------------------------------------------------------
 *      0             0                   3       HVDC_ACTIVE_DIS_FAILED
 *      10            1                   3       HVDC_ACTIVE_DIS_FAILED
 *      25            2                   2       HVDC_ACTIVE_DIS_DISABLED
 *      50            3                   0       HVDC_ACTIVE_DIS_INACTIVE
 *      75            4                   1       HVDC_ACTIVE_DIS_ACTIVE
 *      90            5                   0       HVDC_ACTIVE_DIS_INACTIVE
 *      100           6                   2       HVDC_ACTIVE_DIS_DISABLED
 *
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*===========================================================================*/
#if 0
HV_Discharge_DC_T Get_ActiveHvdcBusDis_Status( void )
{
	if ( 0 == ETPU_Read_HV_Discharge_Stat_PwmIn_Data() )
	{
		// calculate duty cycle to 0 - 100%
		HVDC_Act_Discharge_DC = ( (float) eTPU_PWMIE_HighTime / (float) eTPU_PWMIE_Period ) * 100.0f;
	
		// scale duty cycle
		HVDC_Act_Discharge_DC_Scaled = (HV_Discharge_DC_T) ((( HVDC_Act_Discharge_DC + 9.0f ) / 19.0f ) + 0.5f);
	
		switch (HVDC_Act_Discharge_DC_Scaled)
		{
			case 0:
			{
				HVDC_Act_Status = HVDC_ACTIVE_DIS_FAILED;
				break;
			}
			case 1:
			{
				HVDC_Act_Status = HVDC_ACTIVE_DIS_FAILED;
				break;
			}
			case 2:
			case 6:
			{
				HVDC_Act_Status = HVDC_ACTIVE_DIS_DISABLED;
				break;
			}
			case 3:
			case 5:
			{
				HVDC_Act_Status = HVDC_ACTIVE_DIS_INACTIVE;
				break;
			}
			case 4:
			{
				HVDC_Act_Status = HVDC_ACTIVE_DIS_ACTIVE;
				break;
			}
			default:
			{
				break;
			}
	
		  }
	   }
	   else
	   {
		  // eTPU cannot read channel due to error or when input pin is high/low
		  HVDC_Act_Status = HVDC_ACTIVE_DIS_DISABLED;
	   }
		return( HVDC_Act_Discharge_DC_Scaled );
}
#endif

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

