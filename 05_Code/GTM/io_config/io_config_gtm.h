#ifndef IO_CONFIG_GTM_H
#define IO_CONFIG_GTM_H
/*===========================================================================*\
 * (b) FILE: io_config_gtm.h
 *===========================================================================
 *
\*===========================================================================*/

/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#include "dd_gtm_pwmo.h"
#include "dd_gtm_pwmi.h"
#include "dd_gtm_hpwm.h"
#include "dd_gtm_hapwm.h"



/*============================================================================*\
 * The following are Event Timer Configs that are doubled up with Input Capture
 * Configurations.  The Event Time and Input Capture are on the same channel
 * and need to share the same configuration values.
\*============================================================================*/

/*============================================================================*\
 * (f) Exported preprocessor #define macros (i.e. those using # or ## operator)
\*============================================================================*/
/* Clock Bus frequencies in (msec. / tick) */
/*Define TBU_TS0 to 100MHZ by looking at this document: MEP2 GTM3 Clock Configurations April 30 2019.xlsx*/
#define PREC_TBU_TS0        ( 0.000010 )        //10 nsec or   100   MHz
/*
#define PREC_FXCLK0         ( 0.000010 )        20 nsec or  50   MHz
#define PREC_FXCLK1         ( 0.000160 )       160 nsec or  6.25  MHz
#define PREC_FXCLK2         ( 0.002560 )      2.56 usec or  391   KHz
#define PREC_FXCLK3         ( 0.040960 )    40.960 usec or  24.4  KHz
#define PREC_FXCLK4         ( 0.655360 )    655.36 usec or  1.53  KHz
*/
#define  CLKPER    ( 100000000 )   /* PREC_FXCLK0 */
#define  CLKRES    ( 10 )         /* 10 ns */

/*============================================================================*\
 * (g) Exported type declarations (enum, struct, union, typedef)
\*============================================================================*/
typedef enum HV_Discharge_Status_Tag
{
   HVDC_ACTIVE_DIS_INACTIVE,
   HVDC_ACTIVE_DIS_ACTIVE,
   HVDC_ACTIVE_DIS_DISABLED,
   HVDC_ACTIVE_DIS_FAILED
} HV_Discharge_Status_T;

typedef enum HV_Discharge_DC_Tag
{
   HV_DISCHARGE_DC_0,
   HV_DISCHARGE_DC_10,
   HV_DISCHARGE_DC_25,
   HV_DISCHARGE_DC_50,
   HV_DISCHARGE_DC_75,
   HV_DISCHARGE_DC_90,
   HV_DISCHARGE_DC_100
} HV_Discharge_DC_T;


/*============================================================================*\
 * (h) Exported object declarations
\*============================================================================*/

extern GTM_PWMI_Pram_T PWM_Resolver_A;
extern GTM_PWMI_Pram_T PWM_Resolver_B;
extern GTM_PWMI_Pram_T PWM_Resolver_NM;
extern GTM_HPWM_Pram_T GTM_HPWM_Pram[1];
extern GTM_HPWM_Pram_T BOOST_GTM_HPWM_Pram[1];
extern GTM_HAPWM_Pram_T    GTM_HAPWM_Pram[1];

extern GTM_PWMI_Pram_T PWM_AHI_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_ALO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T PWM_BHI_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_BLO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T PWM_CHI_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_CLO_Feedback_PwmIn_Config;



extern GTM_PWMI_Pram_T INVTRA_PWM_ALO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_BLO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_CLO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_AUP_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_BUP_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRA_PWM_CUP_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T RESA_EXC_P_DIAG_PwmIn_Config;
extern GTM_PWMI_Pram_T RESA_EXC_N_DIAG_PwmIn_Config;
extern GTM_PWMI_Pram_T MTRA_ASC_SPEED_PwmIn_Config;
extern GTM_PWMI_Pram_T MTRA_FW_SPEED_PwmIn_Config;
extern GTM_PWMI_Pram_T C3PS_CLKOUT_Config;

extern GTM_PWMI_Pram_T  INVTRA_PH_AU_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRA_PH_AL_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRA_PH_BU_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRA_PH_BL_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRA_PH_CU_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRA_PH_CL_TEMP_PI_PwmIn_Config;

extern   GTM_PWMI_Pram_T HVIL_INPUT_PI_PwmIn_Config;
extern   GTM_PWMI_Pram_T BOOSTER_TEMP_BK_PI_PwmIn_Config;
extern   GTM_PWMI_Pram_T BOOSTER_TEMP_BT_PI_PwmIn_Config;
extern   GTM_PWMI_Pram_T HVIL_OUTPUT_MCU_FB_PwmIn_Config;


/* PWM OUTPUTS ----------------------------------------------*/
typedef struct PWMO_Config_Tag
{
  uint32_t       addr_tom_ctrl;
  uint32_t       period;
  uint32_t       ontime;
  GTM_TOM_SL_T   pol;
} PWMO_Config_T;

#ifdef C23ON_PWM_TO_UNSTUB_IF_NEEDED
extern PWMO_Config_T PWM_I_SETPOINT_OUT;
extern PWMO_Config_T PWM_14V_SETPOINT;
#endif

/*============================================================================*\
 * (i) Exported function prototypes
\*===========================================================================*/
void GTM_Initialize_IO_Channels(void);
void GTM_Initialize_Device(void);
void GTM_Enable_PWMs(void);
void GTM_Disable_PWMs(void);
void GTM_Turn_Off_PWMs(void);
void GTM_Turn_Off_External_Excitation(void);
void GTM_Threestate_Gate_Drive_Outputs(void);
void GTM_Enable_PWM_Inputs(void);
void GTM_Disable_PWM_Inputs(void);
void GTM_Drive_PWMs_AsDiscrete_Low(void);
void GTM_Drive_PWMs_AsDiscrete_Low_High(void);

/*============================================================================*\
 * (j) Exported inline function definitions and #define function-like macros
\*============================================================================*/


#endif
