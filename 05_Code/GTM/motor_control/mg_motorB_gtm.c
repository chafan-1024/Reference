/*===========================================================================*\
 * (a) FILE: mg_motorB_gtm.c
 *===========================================================================
 * Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.
 * Zhuoyun Confidential
 *---------------------------------------------------------------------------
 * %full_filespec: mg_motor_gtm.c~1:csrc:kok_pt2#32 %
 * %version: 1 %
 * %derived_by: szmdrt %
 * %date_created: Wed Dec 10 16:03:19 2014 %
 *---------------------------------------------------------------------------
 *
 * DESCRIPTION:
 *   This Module contains HWIO functions to control 3-phase AC Motor
 *
 * TRACEABILITY INFO:
 *
 *   Applicable Standards (in order of precedence: highest first):
 *     SW REF 264.15D "Zhuoyun C Coding Standards" [23-Dec-2001]
 *     - Source File Layout per Rule [C29](a)-(l)
 *
\*===========================================================================*/

/*===========================================================================*\
 * (b) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#define _MOTORB_CNTRL_GTM_C_
#include "Std_Types.h"

/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
#include "mg_motorB_gtm.h"
#include "mg_motorB.h"
#include "Os.h"
//#include "Rte_IoHwAb_Core1.h"
#include "ISG_MotCtrlDiag.h"
#include "MotCtrlDiag.h"
#include "IfxPort_reg.h"
#include "IfxGtm_reg.h"
#include "ISG_io_config_gtm.h"
#include "s_s_timers.h"
#include "Os_LCfg.h"
#include "Calib_flags.h"
#include "Rte_IoHwAb.h"
#include "IoHwAb.h"
/*===========================================================================*\
 * (d) Local preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/
#define ON_STATE                (1)
#define OFF_STATE               (0)

#ifdef EXT_EXCITATION_ENABLED
#define PWM_TIME_EXT_EXC_DEFAULT 0
#endif

#define ON_STATE                (1)
#define OFF_STATE               (0)
#define FAULTED_STATE           (1)

#define PWM_TIME_A_DEFAULT      0.0e-6f
#define PWM_TIME_B_DEFAULT      0.0e-6f
#define PWM_TIME_C_DEFAULT      0.0e-6f
#define MAX_DEADTIME           10.0e-6f
#define MIN_DEADTIME            1.2e-6f
#define MAX_UPDATE_OFFSET      10.0e-6f
#define MIN_UPDATE_OFFSET       3.0e-6f
#define MAX_A2D_TRIGGER_OFFSET  8.0e-6f
#define MIN_TRIG_PHASE_OFFSET -10.0e-6f
#define MAX_TRIG_PHASE_OFFSET  10.0e-6f

/* ATD/Resolver Trigger */
#define RDC_FREQUENCY_HZ          8.192e6f
#define RDC_MIN_SAMPLE_TIME       (2.0f * (1.0f / RDC_FREQUENCY_HZ) + 20e-9f)
#define MIN_SAMPLE_TRIGGER        (RDC_MIN_SAMPLE_TIME)
#define MAX_SAMPLE_TRIGGER        40.0e-6f

#define C_TIMEBASE_US           (1.0/128.0f)

#define NUMBER_OF_ANALOG_MEASUREMENTS           (uint16_t)(4)
#define ZERO_CURRENT_COUNTS                     (int16_t)(2047)

const float MotorB_ROUNDING_CONSTANT = 0.5f;

/*===========================================================================*\
 * (e) Local preprocessor #define MACROS() (i.e., those using # or ## operator)
\*===========================================================================*/
#define LIMLO(data,min)         (((data) < (min)) ? (min) : (data))
#define LIMHI(data,max)         (((data) > (max)) ? (max) : (data))
#define LIMIT(data,min,max)     (((data) < (min)) ? (min) : \
                                 (((data) > (max)) ? (max) : (data)))

/*===========================================================================*\
 * (f) Local Type Declarations (enum, struct, union, typedef)
\*===========================================================================*/

/*===========================================================================*\
 * (g) Exported Object Definitions
\*===========================================================================*/
extern GTM_HPWM_Pram_T    ISG_GTM_HPWM_Pram[1];
#ifdef EXT_EXCITATION_ENABLED
extern GTM_HPWM_Pram_T    GTM_Ext_Excitation_Pram[1];
#endif

#define MOTORCTRL_START_SEC_FLASH_CAL
#include "All_Calibration_MemMap.h"

const volatile boolean K_MOTORB_EXT_EXCITATION_ENABLED_APV = FALSE;

/* Motor Calibrations */

//#pragma section DATA ".cal"
/******************************************************************************
*|mg_motor_etpu.K_MOTORB_EXT_EXCITATION_ENABLED_APV {
*|  : is_calconst;
*|  : description = "Calibrates start of Motor eTPU update for PWM Period timing";
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/


/******************************************************************************
*|mg_motor_etpu.KB_MOTORB_DEADTIME {
*|  : is_calconst;
*|  : description = "Calibrates start of PWM Output Deadtime for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/
float MTRCTRL_CAL KB_MOTORB_DEADTIME = 1.6e-6f;


/******************************************************************************
*|mg_motor_etpu.KB_MOTORB_RTD_SAMPLE_TIME {
*|  : is_calconst;
*|  : description = "Calibrates start of RTD Sample Time for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/
MTRCTRL_CAL float KB_MOTORB_RTD_SAMPLE_TIME = 20.0e-6f;

#define MOTORCTRL_STOP_SEC_FLASH_CAL
#include "All_Calibration_MemMap.h"

/******************************************************************************
*|mg_motor_etpu.KB_MOTORB_A2D_TRIGGER_OFFSET {
*|  : is_calconst;
*|  : description = "Calibrates start of A2D Trigger offset for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/
float KB_MOTORB_A2D_TRIGGER_OFFSET = 3.0e-6f;
float KB_MOTORB_RTD_SAMPLE_OFFSET = 2.0e-6f;
/******************************************************************************
*|mg_motor_etpu.KB_MOTORB_RTD_SAMPLE_OFFSET {
*|  : is_calconst;
*|  : description = "Calibrates start of RTD Sample Offset for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/


float MotorB_GTM_PWM_Period;
#ifdef EXT_EXCITATION_ENABLED
float Motor_Ext_Exc_PWM_Period;
#endif

uint32_t MotorB_GTM_resolver_trig_offset = 0;
uint32_t MotorB_GTM_phase_curr_trig_offset = 0;
uint32_t MotorB_GTM_previous_resolver_trig_offset = 0;
uint32_t MotorB_GTM_previous_phase_curr_trig_offset = 0;

static float MotorB_GTM_Deadtime;
static uint32_t MotorB_GTM_Deadtime_Counts;
uint32_t MotorB_GTM_PWM_Period_Counts;
#ifdef EXT_EXCITATION_ENABLED
uint32_t MotorB_Ext_Exc_PWM_Period_Counts;
#endif
uint32 Master_FaultCnt;

volatile  MOTORB_Motor_Cntrl_Mode_T AC_MotorB_GTM_Control_Status =  MOTORB_GATES_ALL_OPEN;

Mtr_Faults_Union_T_GM MotorB_Faults_State;
/******************************************************************************
*-  Motor_Faults_State.DSATPHALO{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHALO";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.DSATPHALO;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase A Lower";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.DSATPHAHI{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHAHI";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.DSATPHAHI;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase A Upper";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.DSATPHBLO{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHBLO";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.DSATPHBLO;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase B Lower";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.DSATPHBHI{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHBHI";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.DSATPHBHI;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase B Upper";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.DSATPHCLO{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHCLO";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.DSATPHCLO;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase C Lower";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.DSATPHCHI{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHCHI";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.DSATPHCHI;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase C Upper";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.OVFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_OVFLT";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.OVFLT;
*-  read_writable            = "y";
*-  description              = "HW Over Voltage Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.MASFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_MASFLT";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.MASFLT;
*-  read_writable            = "y";
*-  description              = "HW Master Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.HVDCOVFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_HVDCOVFLT";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.HVDCOVFLT;
*-  read_writable            = "y";
*-  description              = "HW HVDC Over Voltage Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.PHOCFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_PHOCFLT";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.PHOCFLT;
*-  read_writable            = "y";
*-  description              = "HW Phase Over Current Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVUP_PL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVUP_PL";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVUP_PL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Any Upper Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_PL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_PL";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_PL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Any Lower Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_AU{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_AU";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_AU;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Lockout A Upper Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_BU{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_BU";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_BU;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Lockout B Upper Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_CU{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_CU";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_CU;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Lockout C Upper Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_AL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_AL";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_AL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Lockout A Lower Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_BL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_AL";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_BL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Lockout B Lower Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Motor_Faults_State.UVLO_CL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_CL";
*-  variable_location.symbol = mg_motor_gtm.Motor_Faults_State.UVLO_CL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Lockout C Lower Fault";
*-}
******************************************************************************/


/*===========================================================================*\
 * (h) Local object definitions
\*===========================================================================*/
static bool MotorB_GTM_PWM_Output_Enable = FALSE;

/*===========================================================================*\
 * (i) Local Function Prototypes
\*===========================================================================*/

/*===========================================================================*\
 * (j) Local Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/
#ifdef EXT_EXCITATION_ENABLED
void Synchronize_Motor_Signals(void);
#endif

#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*\
 * (k) Function Definitions
\*===========================================================================*/
void mg_motorB_GTM_Init(void)
{
   Init_MotorB_Startup();

   ISG_GTM_Initialize_Device();

   Initialize_MotorB_GTM_Channels();

#ifdef EXT_EXCITATION_ENABLED
   Initialize_MotorB_External_Exc();
#endif

   Reset_OverVoltage_Fault();

   Reset_MotorBOverCurrent_Fault();

   IoHwAb_Set_INVTRB_MTR_DIS(1);
   IoHwAb_Set_INVTRB_TRQ_SCRTY_DIS(1);
   IoHwAb_Set_INVTRB_ACT_SC(1);
   IoHwAb_Set_INVTRB_ENSW(1);
   //THIS IS UESLESS R2D //IoHwAb_Set_R2D_RESB_RESET(1);
}


void Set_MotorB_GTM_Gate_Enable(bool gate_enable)
{
   switch(gate_enable)
   {
      case MOTORB_GATES_ALL_OPEN :
      {
        /* PCLx  PSx   Function                  */
        /* 0     0     Bit OUT.Px is not changed */
        /* 0     1     Bit OUT.Px is set         */
        /* 1     0     Bit OUT.Px is cleared     */
        /* 1     1     Bit OUT.Px is toggled     */

        /*   P00.0     PhA Hi    */
        /*   P00.8     PhA Lo    */
        /*   P00.1     PhB Hi    */
        /*   P00.5     PhB Lo    */
        /*   P00.3     PhC Hi    */
        /*   P00.6     PhC Lo    */

        /* All Drive Gate Outputs Low */
        P00_OMR.B.PCL0 = 1;
        P00_OMR.B.PS0  = 0;

        P00_OMR.B.PCL8 = 1;
        P00_OMR.B.PS8  = 0;

        P00_OMR.B.PCL1 = 1;
        P00_OMR.B.PS1  = 0;

		  P00_OMR.B.PCL5 = 1;
        P00_OMR.B.PS5  = 0;

		  P00_OMR.B.PCL3 = 1;
        P00_OMR.B.PS3  = 0;

        P00_OMR.B.PCL6 = 1;
        P00_OMR.B.PS6  = 0;

         /* Change Gate Port setting to General Purpose Output */
         P00_IOCR0.B.PC0   = 0x10;      /*  P00.0  selects TOUT9   */
         P00_IOCR0.B.PC1   = 0x10;      /*  P00.1  selects TOUT10   */
         P00_IOCR0.B.PC3   = 0x10;      /*  P00.3  selects TOUT12   */
         P00_IOCR4.B.PC5   = 0x10;      /*  P00.5  selects TOUT14   */
         P00_IOCR4.B.PC6   = 0x10;      /*  P00.6  selects TOUT15   */
         P00_IOCR8.B.PC8   = 0x10;      /*  P00.8  selects TOUT17   */

        MotorB_GTM_PWM_Output_Enable = FALSE;

         /* Set AC motor control status All gates open */
         AC_MotorB_GTM_Control_Status =  MOTORB_GATES_ALL_OPEN;

         break;
      }

      case MOTORB_GATES_NORMAL_OPERATION :
      {
         if (!MotorB_GTM_PWM_Output_Enable)
         {
/*            GTM_Turn_Off_PWMs();*/
        	   DD_GTM_HAPWM_Update_Ontimes( ISG_GTM_HAPWM_Pram, 0, 0 ); /* immediate update */

			   /* Then connect GTM to TOUTs (0x11 selects GTM resource)   */
			   P00_IOCR0.B.PC0   = 0x11;      /*  P00.0  selects TOUT9   */
			   P00_IOCR0.B.PC1   = 0x11;      /*  P00.1  selects TOUT10   */
			   P00_IOCR0.B.PC3   = 0x11;      /*  P00.3  selects TOUT12   */
			   P00_IOCR4.B.PC5   = 0x11;      /*  P00.5  selects TOUT14   */
			   P00_IOCR4.B.PC6   = 0x11;      /*  P00.6  selects TOUT15   */
			   P00_IOCR8.B.PC8   = 0x11;      /*  P00.8  selects TOUT17   */
         }

         MotorB_GTM_PWM_Output_Enable = TRUE;

         /* Set AC motor control status to Normal Switching */
         AC_MotorB_GTM_Control_Status = MOTORB_GATES_NORMAL_OPERATION;

         break;
      }

      case MOTORB_GATES_SHORT_UPPER :
      {
        /* PCLx  PSx   Function                  */
        /* 0     0     Bit OUT.Px is not changed */
        /* 0     1     Bit OUT.Px is set         */
        /* 1     0     Bit OUT.Px is cleared     */
        /* 1     1     Bit OUT.Px is toggled     */

        /*   P00.0     PhA Hi    */
        /*   P00.8     PhA Lo    */
        /*   P00.1     PhB Hi    */
        /*   P00.5     PhB Lo    */
        /*   P00.3     PhC Hi    */
        /*   P00.6     PhC Lo    */

        /* Turn Off Lower Three Gates, Turn On Upper Three Gates */
        //PhA Hi 
        P00_OMR.B.PCL0 = 0;
        P00_OMR.B.PS0  = 1;
         //PhA Lo
        P00_OMR.B.PCL8 = 1;
        P00_OMR.B.PS8  = 0;

        P00_OMR.B.PCL1 = 0;
        P00_OMR.B.PS1  = 1;

		  P00_OMR.B.PCL5 = 1;
        P00_OMR.B.PS5  = 0;

		  P00_OMR.B.PCL3 = 0;
        P00_OMR.B.PS3  = 1;

        P00_OMR.B.PCL6 = 1;
        P00_OMR.B.PS6  = 0;

         /* Change Gate Port setting to General Purpose Output */
         P00_IOCR0.B.PC0   = 0x10;      /*  P00.0  selects TOUT9   */
         P00_IOCR0.B.PC1   = 0x10;      /*  P00.1  selects TOUT10   */
         P00_IOCR0.B.PC3   = 0x10;      /*  P00.3  selects TOUT12   */
         P00_IOCR4.B.PC5   = 0x10;      /*  P00.5  selects TOUT14   */
         P00_IOCR4.B.PC6   = 0x10;      /*  P00.6  selects TOUT15   */
         P00_IOCR8.B.PC8   = 0x10;      /*  P00.8  selects TOUT17   */

         MotorB_GTM_PWM_Output_Enable = FALSE;

         /* Set AC motor control status to Upper three gates shorted */
         AC_MotorB_GTM_Control_Status = MOTORB_GATES_SHORT_UPPER;

         break;
      }

      case MOTORB_GATES_SHORT_LOWER :
      {
        /* PCLx  PSx   Function                  */
        /* 0     0     Bit OUT.Px is not changed */
        /* 0     1     Bit OUT.Px is set         */
        /* 1     0     Bit OUT.Px is cleared     */
        /* 1     1     Bit OUT.Px is toggled     */

        /*   P00.0     PhA Hi    */
        /*   P00.8     PhA Lo    */
        /*   P00.1     PhB Hi    */
        /*   P00.5     PhB Lo    */
        /*   P00.3     PhC Hi    */
        /*   P00.6     PhC Lo    */

         /* Turn Off Upper Three Gates, Turn On Lower Three Gates */
		  P00_OMR.B.PCL0 = 1;
        P00_OMR.B.PS0  = 0;

        P00_OMR.B.PCL8 = 0;
        P00_OMR.B.PS8  = 1;

        P00_OMR.B.PCL1 = 1;
        P00_OMR.B.PS1  = 0;

		  P00_OMR.B.PCL5 = 0;
        P00_OMR.B.PS5  = 1;

		  P00_OMR.B.PCL3 = 1;
        P00_OMR.B.PS3  = 0;

        P00_OMR.B.PCL6 = 0;
        P00_OMR.B.PS6  = 1;

          /* Change Gate Port setting to General Purpose Output */
         P00_IOCR0.B.PC0   = 0x10;      /*  P00.0  selects TOUT9   */
         P00_IOCR0.B.PC1   = 0x10;      /*  P00.1  selects TOUT10   */
         P00_IOCR0.B.PC3   = 0x10;      /*  P00.3  selects TOUT12   */
         P00_IOCR4.B.PC5   = 0x10;      /*  P00.5  selects TOUT14   */
         P00_IOCR4.B.PC6   = 0x10;      /*  P00.6  selects TOUT15   */
         P00_IOCR8.B.PC8   = 0x10;      /*  P00.8  selects TOUT17   */

        MotorB_GTM_PWM_Output_Enable = FALSE;

         /* Set AC motor control status to Lower three gates shorted */
         AC_MotorB_GTM_Control_Status = MOTORB_GATES_SHORT_LOWER;

         break;
      }

      default:
      {
         break;  /* do nothing                                                  */
      }
   }
}

uint32_t Get_MotorB_GTM_Gate_Enable_Status( void )
{
   return((uint32_t)MotorB_GTM_PWM_Output_Enable);
}

void Initialize_MotorB_GTM_Channels( void )
{
	IoHwAb_Set_INVTRB_ENSW(ON_STATE);

   /* this will configure the pwm pins as gpio, disabling pwms */
   Set_MotorB_GTM_Gate_Enable(MOTORB_GATES_NORMAL_OPERATION);
   //Set_MotorB_GTM_Gate_Enable(MOTORB_GATES_ALL_OPEN);

   Set_MotorB_GTM_Driver_DeadTime(KB_MOTORB_DEADTIME);

    Set_MotorB_GTM_PWM_On_Time_ABC_Asym(MotorB_PWM_PERIOD_DEFAULT, PWM_TIME_A_DEFAULT, PWM_TIME_B_DEFAULT, PWM_TIME_C_DEFAULT,
	 													  PWM_TIME_A_DEFAULT, PWM_TIME_B_DEFAULT, PWM_TIME_C_DEFAULT);//Test by CHM
		   
   Reset_MotorB_GTM_Fault_State();
}

#ifdef EXT_EXCITATION_ENABLED
void Initialize_MotorB_External_Exc( void )
{
    if (K_MOTORB_EXT_EXCITATION_ENABLED_APV)
    {
	   Set_MotorB_External_Exc_PWM_Period(PWM_EXT_EXC_PERIOD_DEFAULT);
	   Set_MotorB_External_Exc_PWM_On_Time(PWM_TIME_EXT_EXC_DEFAULT, PWM_TIME_EXT_EXC_DEFAULT);
    }

  
}
#endif

void Set_MotorB_GTM_PWM_Period(float ts) /* 1ns resolution*/
{
  uint32_t l_resolver_trig_offset;
  uint32_t l_phase_curr_trig_offset;

   if(ts > PWM_PERIOD_MAX)
   {
      ts = PWM_PERIOD_MAX;
   }
   else if(ts < PWM_PERIOD_MIN)
   {
      ts = PWM_PERIOD_MIN;
   }

   MotorB_GTM_PWM_Period		   = ts;
   MotorB_GTM_PWM_Period_Counts = (uint32_t)(MotorB_GTM_PWM_Period * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */

   MotorB_GTM_phase_curr_trig_offset = (uint32_t)(KB_MOTORB_A2D_TRIGGER_OFFSET * (float)CLKPER+ MotorB_ROUNDING_CONSTANT);
   MotorB_GTM_resolver_trig_offset   = (uint32_t)(KB_MOTORB_RTD_SAMPLE_OFFSET * (float)CLKPER+ MotorB_ROUNDING_CONSTANT);
   /* resolution MotorB_GTM_phase_curr_trig_offset is 20ns */
   l_phase_curr_trig_offset = (uint32_t)(MotorB_GTM_phase_curr_trig_offset);
   /* resolution MotorB_GTM_resolver_trig_offset is 20ns */
  l_resolver_trig_offset   = (uint32_t)(MotorB_GTM_resolver_trig_offset);

   MotorB_GTM_previous_phase_curr_trig_offset = MotorB_GTM_phase_curr_trig_offset;
   MotorB_GTM_previous_resolver_trig_offset = MotorB_GTM_resolver_trig_offset;

   ISG_GTM_HAPWM_Pram->Period  = (uint16_t)(MotorB_GTM_PWM_Period_Counts);
   ISG_GTM_HAPWM_Pram->Mast_On  = (uint16_t)(MotorB_GTM_PWM_Period_Counts/2);
   ISG_GTM_HAPWM_Pram->Trig2_Lead = (uint16_t)((KB_MOTORB_RTD_SAMPLE_TIME * (float)CLKPER+ MotorB_ROUNDING_CONSTANT)) + l_resolver_trig_offset; /* resolver trig: rising edge set near end of period */
   ISG_GTM_HAPWM_Pram->Trig2_Trail = (uint16_t)(l_resolver_trig_offset); /* Trig is on falling edge for resolver */
   ISG_GTM_HAPWM_Pram->Trig3_Lead = (uint16_t)(l_phase_curr_trig_offset); /* Trig is on rising edge for phase Current */
   ISG_GTM_HAPWM_Pram->Trig3_Trail = (uint16_t)((MotorB_GTM_PWM_Period_Counts/2)/10 + l_phase_curr_trig_offset);

   /* Trig4 is controlling conversion of timescan ADC channels */
   /* leading edge shall be aligned to master leading edge in order to be far away from Trig3 leading edge */
   ISG_GTM_HAPWM_Pram->Trig4_Lead = (uint16_t)(MotorB_GTM_PWM_Period_Counts/2); /*  */
   ISG_GTM_HAPWM_Pram->Trig4_Trail = (uint16_t)(MotorB_GTM_PWM_Period_Counts/2 + (MotorB_GTM_PWM_Period_Counts/2)/10); /* Trail edge not critical */

   DD_GTM_HPWM_Update_All(ISG_GTM_HAPWM_Pram, 0);

   /* slow down timescan ADC to be performed every 1 ms : 10 * 100us */
   //DD_GTM_HPWM_Prescale_Trig4(ISG_GTM_HPWM_Pram);
}

#ifdef EXT_EXCITATION_ENABLED
void Set_MotorB_External_Exc_PWM_Period(uint32_t ts)
{
    if (K_MOTORB_EXT_EXCITATION_ENABLED_APV)
    {
	   if(ts > PWM_PERIOD_MAX)
	   {
		  ts = PWM_PERIOD_MAX;
	   }
	   else if(ts < PWM_PERIOD_MIN)
	   {
		  ts = PWM_PERIOD_MIN;
	   }

	   MotorB_Ext_Exc_PWM_Period_Counts = ts/CLKRES; /* to 20ns resolution */

	   GTM_Ext_Excitation_Pram->Period  = MotorB_Ext_Exc_PWM_Period_Counts;
	   GTM_Ext_Excitation_Pram->Mast_On  = MotorB_Ext_Exc_PWM_Period_Counts/2;
	   GTM_Ext_Excitation_Pram->Trig3_Lead = MotorB_Ext_Exc_PWM_Period_Counts/4; /* Trig is on rising edge for phase Current */
	   GTM_Ext_Excitation_Pram->Trig3_Trail = (MotorB_Ext_Exc_PWM_Period_Counts/4)*3;

	   DD_GTM_HPWM_Update_All(GTM_Ext_Excitation_Pram);
    }
}
#endif

#ifdef EXT_EXCITATION_ENABLED
void Synchronize_MotorB_Signals(void)
{
    if (K_MOTORB_EXT_EXCITATION_ENABLED_APV)
    {
    	DD_GTM_HPWM_Synchronize(ISG_GTM_HPWM_Pram, GTM_Ext_Excitation_Pram);
    }
}
#endif

void Set_MotorB_GTM_Driver_DeadTime(float ts)
{
   if(ts < MIN_DEADTIME)
   {
      ts = MIN_DEADTIME;
   }
   else if(ts > MAX_DEADTIME)
   {
      ts = MAX_DEADTIME;
   }

   MotorB_GTM_Deadtime = ts;

   MotorB_GTM_Deadtime_Counts = (uint32_t)(MotorB_GTM_Deadtime * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
   ISG_GTM_HAPWM_Pram->DT_Lead  = (uint16_t)(MotorB_GTM_Deadtime_Counts);    /* 2 uS */
   ISG_GTM_HAPWM_Pram->DT_Trail = (uint16_t)(MotorB_GTM_Deadtime_Counts);    /* 2 uS */

   DD_GTM_HAPWM_Update_Deadtimes (ISG_GTM_HAPWM_Pram);
}

void Set_MotorB_GTM_PWM_On_Time_ABC(uint16_t mode_select, float A, float B, float C)
{
  uint32_t l_resolver_trig_offset;
  uint32_t l_phase_curr_trig_offset;

   if(KB_GM_Motor_Sequence == 1)
   {
     ISG_GTM_HPWM_Pram->PhA.Ontime = (uint32_t)(A * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HPWM_Pram->PhB.Ontime = (uint32_t)(B * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HPWM_Pram->PhC.Ontime = (uint32_t)(C * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     DD_GTM_HPWM_Update_Ontimes( ISG_GTM_HPWM_Pram, mode_select, 0 ); /* immediate update */
    }
   else
   {
	 ISG_GTM_HPWM_Pram->PhA.Ontime = (uint32_t)(C * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HPWM_Pram->PhB.Ontime = (uint32_t)(B * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HPWM_Pram->PhC.Ontime = (uint32_t)(A * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     DD_GTM_HPWM_Update_Ontimes( ISG_GTM_HPWM_Pram, mode_select, 0); /* immediate update */
    }

   if (MotorB_GTM_previous_phase_curr_trig_offset != MotorB_GTM_phase_curr_trig_offset || MotorB_GTM_previous_resolver_trig_offset != MotorB_GTM_resolver_trig_offset)
   {
     l_phase_curr_trig_offset = (uint32_t)(MotorB_GTM_phase_curr_trig_offset);
     l_resolver_trig_offset   = (uint32_t)(MotorB_GTM_resolver_trig_offset);

     ISG_GTM_HPWM_Pram->Trig3_Lead = (uint16_t)(l_phase_curr_trig_offset); /* Trig is on rising edge for phase Current */
     ISG_GTM_HPWM_Pram->Trig3_Trail = (uint16_t)((MotorB_GTM_PWM_Period_Counts/2)/10 + l_phase_curr_trig_offset);

     ISG_GTM_HPWM_Pram->Trig2_Lead = (uint16_t)(MotorB_GTM_PWM_Period_Counts - (MotorB_GTM_PWM_Period_Counts/2)/10); /* resolver trig: rising edge set near end of period */
     ISG_GTM_HPWM_Pram->Trig2_Trail = (uint16_t)(l_resolver_trig_offset); /* Trig is on falling edge for resolver */

     DD_GTM_HPWM_Update_Trigs (ISG_GTM_HPWM_Pram);

     MotorB_GTM_previous_phase_curr_trig_offset = MotorB_GTM_phase_curr_trig_offset;
     MotorB_GTM_previous_resolver_trig_offset = MotorB_GTM_resolver_trig_offset;

   }
   else {}

/*
   if (MotorB_GTM_previous_resolver_trig_offset != MotorB_GTM_resolver_trig_offset)
   {
     l_resolver_trig_offset   = (uint32_t)(MotorB_GTM_resolver_trig_offset);

     ISG_GTM_HPWM_Pram->Trig2_Lead = MotorB_GTM_PWM_Period_Counts - (MotorB_GTM_PWM_Period_Counts/2)/10;  resolver trig: rising edge set near end of period
     ISG_GTM_HPWM_Pram->Trig2_Trail = l_resolver_trig_offset;  Trig is on falling edge for resolver

     DD_GTM_HPWM_Update_Trig2 (ISG_GTM_HPWM_Pram);

     MotorB_GTM_previous_resolver_trig_offset = MotorB_GTM_resolver_trig_offset;

   }
   else {}
*/

}

void Set_MotorB_GTM_PWM_On_Time_ABC_Asym(float ts, float A, float B, float C, float A1, float B1, float C1)
{
  uint32_t l_resolver_trig_offset;
  uint32_t l_phase_curr_trig_offset;

   if(ts > PWM_PERIOD_MAX)
   {
      ts = PWM_PERIOD_MAX;
   }
   else if(ts < PWM_PERIOD_MIN)
   {
      ts = PWM_PERIOD_MIN;
   }

   MotorB_GTM_PWM_Period		   = ts;
   MotorB_GTM_PWM_Period_Counts = (uint32_t)(MotorB_GTM_PWM_Period * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */

   MotorB_GTM_phase_curr_trig_offset = (uint32_t)(KB_MOTORB_A2D_TRIGGER_OFFSET * (float)CLKPER+ MotorB_ROUNDING_CONSTANT);
   MotorB_GTM_resolver_trig_offset   = (uint32_t)(KB_MOTORB_RTD_SAMPLE_OFFSET * (float)CLKPER+ MotorB_ROUNDING_CONSTANT);
   /* resolution MotorB_GTM_phase_curr_trig_offset is 20ns */
   l_phase_curr_trig_offset = (uint32_t)(MotorB_GTM_phase_curr_trig_offset);
   /* resolution MotorB_GTM_resolver_trig_offset is 20ns */
  l_resolver_trig_offset   = (uint32_t)(MotorB_GTM_resolver_trig_offset);

   MotorB_GTM_previous_phase_curr_trig_offset = MotorB_GTM_phase_curr_trig_offset;
   MotorB_GTM_previous_resolver_trig_offset = MotorB_GTM_resolver_trig_offset;

   ISG_GTM_HAPWM_Pram->Period  = (uint16_t)(MotorB_GTM_PWM_Period_Counts);
   ISG_GTM_HAPWM_Pram->Mast_On  = (uint16_t)(MotorB_GTM_PWM_Period_Counts/2);
   if(Resolver_Decode_Type == SW_ATO)
   	{
   	 ISG_GTM_HAPWM_Pram->Trig2_Trail = (uint16_t)((KB_MOTORB_RTD_SAMPLE_TIME * (float)CLKPER+ MotorB_ROUNDING_CONSTANT) + l_resolver_trig_offset); /* resolver trig: rising edge set near end of period */
     ISG_GTM_HAPWM_Pram->Trig2_Lead = (uint16_t)(l_resolver_trig_offset); /* Trig is on falling edge for resolver */
   	}
   else
   	{
     ISG_GTM_HAPWM_Pram->Trig2_Lead = (uint16_t)((KB_MOTORB_RTD_SAMPLE_TIME * (float)CLKPER+ MotorB_ROUNDING_CONSTANT) + l_resolver_trig_offset); /* resolver trig: rising edge set near end of period */
     ISG_GTM_HAPWM_Pram->Trig2_Trail = (uint16_t)(l_resolver_trig_offset); /* Trig is on falling edge for resolver */
   	}
   ISG_GTM_HAPWM_Pram->Trig3_Lead = (uint16_t)(l_phase_curr_trig_offset); /* Trig is on rising edge for phase Current */
   ISG_GTM_HAPWM_Pram->Trig3_Trail = (uint16_t)((MotorB_GTM_PWM_Period_Counts/2)/10 + l_phase_curr_trig_offset);

   /* Trig4 is controlling conversion of timescan ADC channels */
   /* leading edge shall be aligned to master leading edge in order to be far away from Trig3 leading edge */
   
 //if(true == ISG_GTM_HAPWM_Pram->Options.F.Use_Master)
   {
      ISG_GTM_HAPWM_Pram->Trig4_Lead = (uint16_t)(MotorB_GTM_PWM_Period_Counts/2); /*  */
      ISG_GTM_HAPWM_Pram->Trig4_Trail = (uint16_t)(MotorB_GTM_PWM_Period_Counts/2 + (MotorB_GTM_PWM_Period_Counts/2)/10); /* Trail edge not critical */

   }
   // else
   // {
   //    ISG_GTM_HAPWM_Pram->Trig4_Lead = (uint16_t)(GTM_HAPWM_Pram->Period / 2); 
   // }  ISG_GTM_HAPWM_Pram->Trig4_Trail = (uint16_t)(GTM_HAPWM_Pram->Period / 2 + (MotorB_GTM_PWM_Period_Counts/2)/10);
   

   /* slow down timescan ADC to be performed every 1 ms : 10 * 100us */
   //DD_GTM_HPWM_Prescale_Trig4(ISG_GTM_HPWM_Pram);

   if(KB_GM_Motor_Sequence == 1)
   {
     ISG_GTM_HAPWM_Pram->PhA.Ontime = (uint32_t)(A * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HAPWM_Pram->PhB.Ontime = (uint32_t)(B * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HAPWM_Pram->PhC.Ontime = (uint32_t)(C * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HAPWM_Pram->PhA.Ontime1 = (uint32_t)(A1 * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HAPWM_Pram->PhB.Ontime1 = (uint32_t)(B1 * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     ISG_GTM_HAPWM_Pram->PhC.Ontime1 = (uint32_t)(C1 * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
     DD_GTM_HAPWM_Update_All_Asym( ISG_GTM_HAPWM_Pram, 0 );
    }
   else
   {
	 ISG_GTM_HAPWM_Pram->PhA.Ontime = (uint32_t)(C * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HAPWM_Pram->PhB.Ontime = (uint32_t)(B * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HAPWM_Pram->PhC.Ontime = (uint32_t)(A * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HAPWM_Pram->PhA.Ontime1 = (uint32_t)(C1 * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HAPWM_Pram->PhB.Ontime1 = (uint32_t)(B1 * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 ISG_GTM_HAPWM_Pram->PhC.Ontime1 = (uint32_t)(A1 * (float)CLKPER + MotorB_ROUNDING_CONSTANT); /* to 20ns resolution */
	 DD_GTM_HAPWM_Update_All_Asym( ISG_GTM_HAPWM_Pram, 0 );
    }

}

#ifdef EXT_EXCITATION_ENABLED
void Set_MotorB_External_Exc_PWM_On_Time(uint32_t on_time_hs, uint32_t on_time_ls)
{
    if (K_MOTORB_EXT_EXCITATION_ENABLED_APV)
    {
		GTM_Ext_Excitation_Pram->PhA.Ontime = on_time_hs/CLKRES; /* to 20ns resolution */
		GTM_Ext_Excitation_Pram->PhB.Ontime = on_time_ls/CLKRES; /* to 20ns resolution */
		DD_GTM_HPWM_Update_Ontimes( GTM_Ext_Excitation_Pram, 1 ); /* immediate update */
    }
}
#endif

void Reset_MotorB_GTM_Fault_State( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;

   DisableAllInterrupts();

   IoHwAb_Set_INVTRB_FLTRST_UV((bool) ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */

   IoHwAb_Set_INVTRB_FLTRST_UV((bool) OFF_STATE);

   EnableAllInterrupts();
}

/*
void Reset_OverVoltage_Fault( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;

   DisableAllInterrupts();

   /* Set TEM_FLTOVRD HIGH to over-ride any fault conditions at power up 
   IoHwAb_Set_Fault_Override((bool) ON_STATE);

   /* Toggle TEM_FLTRSTOV 0-1-0 (with 1 usec pulse hi) 
   IoHwAb_Set_OV_Fault_Reset((bool) OFF_STATE);
   IoHwAb_Set_OV_Fault_Reset((bool) ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait 
   IoHwAb_Set_OV_Fault_Reset((bool) OFF_STATE);

   /* Set TEM_FLTOVRD LOW 
   IoHwAb_Set_Fault_Override((bool) OFF_STATE);

   EnableAllInterrupts();
}*/

void Reset_MotorBOverCurrent_Fault( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;
   DisableAllInterrupts();

   /* Toggle INVTR_FLT_RST_OC  0-1-0 (with 1 usec pulse hi) */
   IoHwAb_Set_INVTRB_FLT_RST_OC((bool) OFF_STATE);
   IoHwAb_Set_INVTRB_FLT_RST_OC((bool) ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */
   IoHwAb_Set_INVTRB_FLT_RST_OC((bool) OFF_STATE);

   EnableAllInterrupts();
}
// FT USED extern void FTM_MngDiag_MotorFaultInterruptHandler_ISG(void);

 void INVTRB_Master_Fault_Interrupt_Handler(void)
{
    Master_FaultCnt++;
	 Read_MotorB_Faults();

   uint32 app_mode;
    /*Capture Motor Faults into structure */
   app_mode = GetActiveApplicationMode();
   if (app_mode == OSFACTORYTESTMODE)
   {
    //FT USED  FTM_MngDiag_MotorFaultInterruptHandler_ISG();
   }
   else
   {
      /* Motor Control Diagnostic */
      MotCtrlDiag_GM_MotorFaultInterruptHandler();
   }

}


#ifdef IHFA_VMC
/*****************************************************************************
 * Function Name: GTM_Set_VccFastMotCtrl_Interfaces
 * Parameters (in): None
 * Return Value: None
 * Description:
 *****************************************************************************/
FUNC(void, RTE_CODE) GTM_Set_VccFastMotCtrl_Interfaces(void)
{
   Rte_Write_MotCtrl_GTM_N_MotCtrl_GTM_N ();
   Rte_Write_MotCtrl_GTM_Period_MotCtrl_GTM_Period ();
   Rte_Write_MotCtrl_Motor_Drive_State_MotCtrl_Motor_Drive_State ();
}

/*****************************************************************************
 * Function Name: GTM_Set_VccSlowMotCtrl_Interfaces
 * Parameters (in): None
 * Return Value: None
 * Description:
 *****************************************************************************/
FUNC(void, RTE_CODE) GTM_Set_VccSlowMotCtrl_Interfaces(void)
{
   Rte_Write_MotCtrl_Control_Mode_Request_MotCtrl_Control_Mode_Request ();
   Rte_Write_MotCtrl_Dyne_TIV_Mode_Slew_MotCtrl_Dyne_TIV_Mode_Slew ();
   Rte_Write_MotCtrl_Ids_Cmd_MotCtrl_Ids_Cmd ();
   Rte_Write_MotCtrl_Iqs_Cmd_MotCtrl_Iqs_Cmd ();
   Rte_Write_MotCtrl_Motor_Torque_Command_MotCtrl_Motor_Torque_Command ();
}

/*****************************************************************************
 * Function Name: GTM_Get_VccFastMotCtrl_Interfaces
 * Parameters (in): None
 * Return Value: None
 * Description:
 *****************************************************************************/
FUNC(void, RTE_CODE) GTM_Get_VccFastMotCtrl_Interfaces(void)
{

   Rte_Read_MotCtrl_Control_Mode_MotCtrl_Control_Mode ();
   Rte_Read_MotCtrl_PWM_A_On_Time_DT_MotCtrl_PWM_A_On_Time_DT ();
   Rte_Read_MotCtrl_PWM_A_On_Time_Mid_DT_MotCtrl_PWM_A_On_Time_Mid_DT ();
   Rte_Read_MotCtrl_PWM_B_On_Time_DT_MotCtrl_PWM_B_On_Time_DT ();
   Rte_Read_MotCtrl_PWM_B_On_Time_Mid_DT_MotCtrl_PWM_B_On_Time_Mid_DT ();
   Rte_Read_MotCtrl_PWM_C_On_Time_DT_MotCtrl_PWM_C_On_Time_DT ();
   Rte_Read_MotCtrl_PWM_C_On_Time_Mid_DT_MotCtrl_PWM_C_On_Time_Mid_DT ();

}

/*****************************************************************************
 * Function Name: GTM_Set_VccSlowMotCtrl_Interfaces
 * Parameters (in): None
 * Return Value: None
 * Description:
 *****************************************************************************/
FUNC(void, RTE_CODE) GTM_Get_VccSlowMotCtrl_Interfaces(void)
{
   Rte_Read_MotCtrl_Clmp_Flg_MotCtrl_Clmp_Flg ();
   Rte_Read_MotCtrl_IdsV_Ref_MotCtrl_IdsV_Ref ();
   Rte_Read_MotCtrl_Ids_Filtered_MotCtrl_Ids_Filtered ();
   Rte_Read_MotCtrl_Iqs_Filtered_MotCtrl_Iqs_Filtered ();
   Rte_Read_MotCtrl_Iqs_Ref_MotCtrl_Iqs_Ref ();
   Rte_Read_MotCtrl_Motor_Temp_DegC_MotCtrl_Motor_Temp_DegC ();
   Rte_Read_MotCtrl_Motor_Torque_Achieved_MotCtrl_Motor_Torque_Achieved ();
   Rte_Read_MotCtrl_Vds_Filtered_MotCtrl_Vds_Filtered ();
   Rte_Read_MotCtrl_Vqs_Filtered_MotCtrl_Vqs_Filtered ();
   Rte_Read_sModMgr_tp_N_sModMgr_tp_N ();

}
#endif

void Set_MotorB_GTM_PWM_On_ABC_period_duty(float period_us, float duty_A, float duty_B, float duty_C)
{
   float period_s = period_us * 1e-6; /* Convert microseconds to seconds */
   float vaild_time_A = period_s * (duty_A / 100.0f); /* Calculate on-time for phase A */
   float vaild_time_B = period_s * (duty_B / 100.0f); /* Calculate on-time for phase B */
   float vaild_time_C = period_s * (duty_C / 100.0f); /* Calculate on-time for phase C */
   Set_MotorB_GTM_PWM_On_Time_ABC_Asym(period_s, vaild_time_A, vaild_time_B, vaild_time_C, vaild_time_A, vaild_time_B, vaild_time_C);
}


#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

