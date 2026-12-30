#ifndef ISG_IO_CONFIG_GTM_ISG_H
#define ISG_IO_CONFIG_GTM_ISG_H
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
extern GTM_HPWM_Pram_T ISG_GTM_HPWM_Pram[1];
extern GTM_HAPWM_Pram_T ISG_GTM_HAPWM_Pram[1];


/*============================================================================*\
 * The following are Event Timer Configs that are doubled up with Input Capture
 * Configurations.  The Event Time and Input Capture are on the same channel
 * and need to share the same configuration values.
\*============================================================================*/

/*============================================================================*\
 * (f) Exported preprocessor #define macros (i.e. those using # or ## operator)
\*============================================================================*/
/* Clock Bus frequencies in (msec. / tick) */
/*
#define PREC_TBU_TS0        ( 0.000050 )        50 nsec or   20   MHz

#define PREC_FXCLK0         ( 0.000010 )        20 nsec or  50   MHz
#define PREC_FXCLK1         ( 0.000160 )       160 nsec or  6.25  MHz
#define PREC_FXCLK2         ( 0.002560 )      2.56 usec or  391   KHz
#define PREC_FXCLK3         ( 0.040960 )    40.960 usec or  24.4  KHz
#define PREC_FXCLK4         ( 0.655360 )    655.36 usec or  1.53  KHz
*/
#define  CLKPER    ( 100000000 )   /* PREC_FXCLK0 */
#define  CLKRES    ( 10 )         /* 20 ns */


/*============================================================================*\
 * (i) Exported function prototypes
\*===========================================================================*/

extern GTM_PWMI_Pram_T RESB_EXC_P_DIAG_PwmIn_Config;
extern GTM_PWMI_Pram_T RESB_EXC_N_DIAG_PwmIn_Config;
extern GTM_PWMI_Pram_T MTRB_ASC_SPEED_PwmIn_Config;
extern GTM_PWMI_Pram_T MTRB_FW_SPEED_PwmIn_Config;

extern GTM_PWMI_Pram_T INVTRB_PWM_ALO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRB_PWM_BLO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRB_PWM_CLO_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRB_PWM_AUP_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRB_PWM_BUP_Feedback_PwmIn_Config;
extern GTM_PWMI_Pram_T INVTRB_PWM_CUP_Feedback_PwmIn_Config;

extern GTM_PWMI_Pram_T  INVTRB_PH_CU_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRB_PH_CL_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRB_PH_BU_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRB_PH_BL_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRB_PH_AU_TEMP_PI_PwmIn_Config;
extern GTM_PWMI_Pram_T  INVTRB_PH_AL_TEMP_PI_PwmIn_Config;


void ISG_GTM_Initialize_Device(void);
void ISG_GTM_Enable_PWMs(void);
void ISG_GTM_Disable_PWMs(void);
void ISG_GTM_Disable_PWM_Inputs(void);
void ISG_GTM_Enable_PWM_Inputs(void);
void ISG_GTM_Drive_PWMs_AsDiscrete_Low(void);
void ISG_GTM_Drive_PWMs_AsDiscrete_Low_High(void);

#endif
