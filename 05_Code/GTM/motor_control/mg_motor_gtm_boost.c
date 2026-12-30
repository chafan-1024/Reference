/*===========================================================================*\
 * (a) FILE: mg_motor_gtm.c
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
#include "Std_Types.h"

/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
#include "mg_motor_gtm_boost.h"
#include "mg_motor_boost.h"
#include "Os.h"
//#include "Rte_IoHwAb_Core1.h"
#include "MotCtrlDiag.h"
#include "IfxPort_reg.h"
#include "IfxGtm_reg.h"
#include "io_config_gtm.h"
#include "s_s_timers.h"
#include "IoHwAb.h"
#include "edsadc.h"

/*===========================================================================*\
 * (d) Local preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/
#define ON_STATE                (1)
#define OFF_STATE               (0)

#define ON_STATE                (1)
#define OFF_STATE               (0)
#define FAULTED_STATE           (1)

#define BOOST_TIME_DEFAULT      0.0e-6f
#define MAX_DEADTIME           10.0e-6f
#define MIN_DEADTIME            1.2e-6f
#define MAX_UPDATE_OFFSET      10.0e-6f
#define MIN_UPDATE_OFFSET       3.0e-6f
#define MAX_ADC_TRIGGER_OFFSET  8.0e-6f
#define MIN_TRIG_PHASE_OFFSET -10.0e-6f
#define MAX_TRIG_PHASE_OFFSET  10.0e-6f

#define C_TIMEBASE_US           (1.0/128.0f)

#define NUMBER_OF_ANALOG_MEASUREMENTS           (uint16_t)(4)
#define ZERO_CURRENT_COUNTS                     (int16_t)(2047)

#define GTM_BOOST_DEFAULT_PERIOD                 ( 100000 ) /* 100 us in 1ns res */
#define GTM_BOOST_DEFAULT_DEAD_TIME                ( 2000 ) /* 2 us in 1ns res */
#define GTM_BOOST_DEFAULT_TRIG1_PULSE             ( 10000 ) /* 10 us in 1ns res */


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

/* Motor Calibrations */

//#pragma section DATA ".cal"
/******************************************************************************
*|mg_motor_gtm_boost.KB_BOOST_GTM_UPDATE_OFFSET {
*|  : is_calconst;
*|  : description = "Calibrates start of Boost update for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/
float KB_BOOST_GTM_UPDATE_OFFSET = 5.64e-6;

/******************************************************************************
*|mg_motor_gtm_boost.KB_BOOST_DEADTIME {
*|  : is_calconst;
*|  : description = "Calibrates start of PWM Output Deadtime for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/
float KB_BOOST_DEADTIME = 2e-6f;

/******************************************************************************
*|mg_motor_gtm_boost.KB_BOOST_ADC_TRIGGER_OFFSET {
*|  : is_calconst;
*|  : description = "Calibrates start of ADC Trigger offset for PWM Period timing";
*|  : type = float;
*|  : transform = motctrl_interface.uS_Scaling;
*|}
******************************************************************************/
float KB_BOOST_ADC_TRIGGER_OFFSET = 3.5e-6f;


float BOOST_GTM_PWM_Period;

uint32_t Boost_phase_curr_trig_offset = 0;
uint32_t Boost_previous_phase_curr_trig_offset = 0;

static float Boost_GTM_Deadtime;
static uint32_t Boost_GTM_Deadtime_Counts;
uint32_t Boost_GTM_PWM_Period_Counts;
extern GTM_HPWM_Pram_T    BOOST_GTM_HPWM_Pram[1];
extern const float ROUNDING_CONSTANT;


volatile uint8_t AC_Boost_GTM_Control_Status = GATES_ALL_OPEN;

// Boost_Faults_Union_T Boost_Faults_State;
/******************************************************************************
*-  Boost_Faults_State.DSATPHALO{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHALO";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.DSATPHALO;
*-  read_writable            = "y";
*-  description              = "HW Desat boost Lower";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.DSATHI{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHAHI";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.DSATPHAHI;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase A Upper";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.DSATPHBLO{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHBLO";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.DSATPHBLO;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase B Lower";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.DSATPHBHI{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHBHI";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.DSATPHBHI;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase B Upper";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.DSATPHCLO{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHCLO";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.DSATPHCLO;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase C Lower";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.DSATPHCHI{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_DSATPHCHI";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.DSATPHCHI;
*-  read_writable            = "y";
*-  description              = "HW Desat Phase C Upper";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.OVFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_OVFLT";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.OVFLT;
*-  read_writable            = "y";
*-  description              = "HW Over Voltage Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.HVDCOVFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_HVDCOVFLT";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.HVDCOVFLT;
*-  read_writable            = "y";
*-  description              = "HW HVDC Over Voltage Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.PHOCFLT{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_PHOCFLT";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.OCFLT;
*-  read_writable            = "y";
*-  description              = "HW Phase Over Current Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.UVUP_PL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVUP_PL";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.UVUP_PL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Any Upper Fault";
*-}
******************************************************************************/
/******************************************************************************
*-  Boost_Faults_State.UVLO_PL{
*-  OBJECTS_CLASS: parameter_es_class;
*-  label                    = "HW_UVLO_PL";
*-  variable_location.symbol = mg_motor_gtm_boost.Boost_Faults_State.UVLO_PL;
*-  read_writable            = "y";
*-  description              = "HW Under Voltage Any Lower Fault";
*-}
******************************************************************************/

/*===========================================================================*\
 * (h) Local object definitions
\*===========================================================================*/
static bool Boost_GTM_PWM_Output_Enable = FALSE;

/*===========================================================================*\
 * (i) Local Function Prototypes
\*===========================================================================*/

/*===========================================================================*\
 * (j) Local Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/
static void GTM_Initialize_Boost_Channels(void);

#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*\
 * (k) Function Definitions
\*===========================================================================*/
void Boost_GTM_Init(void)
{
   // Init_Boost_Startup();

   // GTM_Initialize_Boost_Channels();

   // Initialize_Boost_GTM_Channels();

   Reset_Boost_OverVoltage_Fault();

   Reset_Boost_OverCurrent_Fault();

   //IoHwAb_Set_Boost_ENS(1);
}


void Set_Boost_GTM_Gate_Enable(bool gate_enable)
{
   switch(gate_enable)
   {
      case GATES_ALL_OPEN :
      {
         /* PCLx  PSx   Function                  */
         /* 0     0     Bit OUT.Px is not changed */
         /* 0     1     Bit OUT.Px is set         */
         /* 1     0     Bit OUT.Px is cleared     */
         /* 1     1     Bit OUT.Px is toggled     */
      
         //RE300_GEN2 B0 sample BOOST PWM output
         /*   P11.5	  	BOOSTER_PWM_BK_C	GTM_TOUT122 */
         /*   P22.8	  	BOOSTER_PWM_BT_C	GTM_TOUT134 */


          /* All Drive Gate Outputs Low */
          P11_OMR.B.PCL5 = 1;//Left Side clear
          P11_OMR.B.PS5  = 0;
          P22_OMR.B.PCL8 = 1;
          P22_OMR.B.PS8  = 0;

        /* Change Gate Port setting to General Purpose Output */
        P11_IOCR4.B.PC5   = 0x10;	/*  P11.5   */
        P22_IOCR8.B.PC8	= 0x10; 	/*  P22.8   */

        Boost_GTM_PWM_Output_Enable = FALSE;

        /* Set AC motor control status All gates open */
        AC_Boost_GTM_Control_Status = GATES_ALL_OPEN;

         break;
      }

      case GATES_NORMAL_OPERATION :
      {
         if (!Boost_GTM_PWM_Output_Enable)
         {

            /* Then connect GTM to TOUTs (0x11 selects GTM resource)   */
            P11_IOCR4.B.PC5   = 0x11;	/*  P11.5   *///Left Side to ALT1
            P22_IOCR8.B.PC8	= 0x11; 	/*  P22.8   */

         }

         Boost_GTM_PWM_Output_Enable = TRUE;

         /* Set AC motor control status to Normal Switching */
         AC_Boost_GTM_Control_Status = GATES_NORMAL_OPERATION;

         break;
      }

      case GATES_SHORT_UPPER :
      {
        /* PCLx  PSx   Function                  */
        /* 0     0     Bit OUT.Px is not changed */
        /* 0     1     Bit OUT.Px is set         */
        /* 1     0     Bit OUT.Px is cleared     */
        /* 1     1     Bit OUT.Px is toggled     */

      /*   P11.5	  	BOOSTER_PWM_BK_C 	GTM_TOUT122 */
      /*   P22.8	  	BOOSTER_PWM_BT_C	GTM_TOUT134 */


        /* Turn Off Lower  Gates, Turn On Upper  Gates */
        P11_OMR.B.PCL5 = 0;//Left LOWER Side to SET
        P11_OMR.B.PS5  = 1;
        P22_OMR.B.PCL8 = 1;//Left UPPER Side to cleared
        P22_OMR.B.PS8  = 0;

         /* Change Gate Port setting to General Purpose Output */
         P11_IOCR4.B.PC5   = 0x10;	/*  P11.5   *///left Side to GPIO
         P22_IOCR8.B.PC8	= 0x10; 	/*  P22.8   */

        Boost_GTM_PWM_Output_Enable = FALSE;

        /* Set AC motor control status to Upper three gates shorted */
        AC_Boost_GTM_Control_Status = GATES_SHORT_UPPER;

        break;
      }

      case GATES_SHORT_LOWER :
      {
         /* PCLx  PSx   Function                  */
         /* 0     0     Bit OUT.Px is not changed */
         /* 0     1     Bit OUT.Px is set         */
         /* 1     0     Bit OUT.Px is cleared     */
         /* 1     1     Bit OUT.Px is toggled     */

         /*   P11.5	  	BOOSTER_PWM_BK_C 	GTM_TOUT122 */
         /*   P22.8	  	BOOSTER_PWM_BT_C	GTM_TOUT134 */
         
         /* Turn Off Upper Three Gates, Turn On Lower Three Gates */
         P11_OMR.B.PCL5 = 1;//Left UPPER Side to cleared
         P11_OMR.B.PS5  = 0;
         P22_OMR.B.PCL8 = 0;//Left LOWER Side to set
         P22_OMR.B.PS8  = 1;


         /* Change Gate Port setting to General Purpose Output */
         P11_IOCR4.B.PC5   = 0x10;	/*  P11.5   *///Left Side to GPIO
         P22_IOCR8.B.PC8	= 0x10; 	/*  P22.8   */


        Boost_GTM_PWM_Output_Enable = FALSE;

        /* Set AC motor control status to Lower three gates shorted */
        AC_Boost_GTM_Control_Status = GATES_SHORT_LOWER;

        break;
      }

      default:
      {
        break;  /* do nothing                                                  */
      }
   }
}

uint32_t Get_Boost_GTM_Gate_Enable_Status( void )
{
   return((uint32_t)Boost_GTM_PWM_Output_Enable);
}

void Initialize_Boost_GTM_Channels( void )
{
	//IoHwAb_Set_Boost_Switch_Enable(ON_STATE); pending to update

   /* this will configure the pwm pins as gpio, disabling pwms */
   Set_Boost_GTM_Gate_Enable(GATES_ALL_OPEN);

   Set_Boost_GTM_Driver_DeadTime(KB_BOOST_DEADTIME);

   Set_Motor_GTM_PWM_On_Time_ABC_BOOST_L(0,BOOST_PERIOD_DEFAULT, BOOST_TIME_DEFAULT);
		   
   Reset_Boost_GTM_Fault_State();
}


void Set_Boost_GTM_Driver_DeadTime(float ts)
{
#if 0
   if(ts < BOOST_MIN_DEADTIME)
   {
      ts = BOOST_MIN_DEADTIME;
   }
   else if(ts > BOOST_MAX_DEADTIME)
   {
      ts = BOOST_MAX_DEADTIME;
   }
#endif
   Boost_GTM_Deadtime = ts;

   Boost_GTM_Deadtime_Counts = (uint32_t)(Boost_GTM_Deadtime * (float)CLKPER + 0.5); /* to 20ns resolution */
   BOOST_GTM_HPWM_Pram->DT_Lead  = (uint16_t)Boost_GTM_Deadtime_Counts;    /* 2 uS */
   BOOST_GTM_HPWM_Pram->DT_Trail = (uint16_t)Boost_GTM_Deadtime_Counts;    /* 2 uS */

   DD_GTM_HPWM_Update_Boost_Deadtimes (BOOST_GTM_HPWM_Pram);
}

void Set_Motor_GTM_PWM_On_Time_ABC_BOOST_L(uint16_t mode_select, float ts, float A)
{
   uint32_t l_resolver_trig_offset;
   uint32_t l_phase_curr_trig_offset;
   uint32_t boost_phase_curr_trig_offset;
   uint32_t boost_period;

   BOOST_GTM_PWM_Period = ts;
   Boost_GTM_PWM_Period_Counts = (uint32_t)(BOOST_GTM_PWM_Period * (float)CLKPER + ROUNDING_CONSTANT);

   boost_phase_curr_trig_offset = (uint32_t)(KB_BOOST_ADC_TRIGGER_OFFSET *(float)CLKRES + ROUNDING_CONSTANT);

   l_phase_curr_trig_offset = (uint32_t)(boost_phase_curr_trig_offset);

   BOOST_GTM_HPWM_Pram->Period = (uint16_t)Boost_GTM_PWM_Period_Counts;
   BOOST_GTM_HPWM_Pram->Mast_On = (uint16_t)(Boost_GTM_PWM_Period_Counts/2);

   BOOST_GTM_HPWM_Pram->Trig1_Lead = (uint16_t)l_phase_curr_trig_offset;
   BOOST_GTM_HPWM_Pram->Trig1_Trail = (uint16_t)((Boost_GTM_PWM_Period_Counts/2)/10 + l_phase_curr_trig_offset);
   
   BOOST_GTM_HPWM_Pram->PhA.Ontime = (uint32_t)(A * (float)CLKPER + ROUNDING_CONSTANT); /* to 20ns resolution */

   DD_GTM_HPWM_Update_Ontimes_BOOST_L( BOOST_GTM_HPWM_Pram, (bool_t)mode_select, 0 ); /* immediate update */
}

static void GTM_Initialize_Boost_Channels(void)
{
   /*****************************************************************/
   /* Set up parameter RAM                                          */
   /*****************************************************************/
//    GTM_HAPWM_Pram_Boost->Addr_HAPWM_ATOM = ADDR_GTM_ATOM5_CH1_CTRL;

//    GTM_HAPWM_Pram_Boost->Addr_HAPWM_DTM = ADDR_GTM_CDTM5_DTM4_CTRL;
//    GTM_HAPWM_Pram_Boost->Period        = GTM_BOOST_DEFAULT_PERIOD/CLKRES;         /* 100 usecs */
//    GTM_HAPWM_Pram_Boost->Mast_On       = GTM_BOOST_DEFAULT_PERIOD/2/CLKRES;       /*  50 usecs */
//    GTM_HAPWM_Pram_Boost->Trig1_Lead    = GTM_BOOST_DEFAULT_PERIOD/10/CLKRES;      /*  10 usecs */
//    GTM_HAPWM_Pram_Boost->Trig1_Trail   = (GTM_BOOST_DEFAULT_PERIOD/10 + GTM_BOOST_DEFAULT_TRIG1_PULSE)/CLKRES;  /*  20 usecs */
//    GTM_HAPWM_Pram_Boost->Options.F.Use_Trig1  = 1;

//    GTM_HAPWM_Pram_Boost->Options.F.Clk_Sel    = 0;     /* 0 = CMU_CLK0 ( 10 nsec/cnt) */                                                  /* 1 = FXCLK1 (160 nsec/cnt) */
//    GTM_HAPWM_Pram_Boost->Options.F.PhA_Hi_Pol = 1;

//    GTM_HAPWM_Pram_Boost->Options.F.Mast_Pol   = 1;
//    GTM_HAPWM_Pram_Boost->Options.F.Trig1_Pol  = 1;

//    GTM_HAPWM_Pram_Boost->Options.F.IRQ_Mast_Trail  = 0;
//    GTM_HAPWM_Pram_Boost->Options.F.IRQ_Mast_Lead  = 0;
//    GTM_HAPWM_Pram_Boost->Options.F.IRQ_Trig1_Trail = 0;
//    GTM_HAPWM_Pram_Boost->Options.F.IRQ_Trig1_Lead   = 0;

//    GTM_HAPWM_Pram_Boost->DT_Lead  = GTM_BOOST_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */
//    GTM_HAPWM_Pram_Boost->DT_Trail = GTM_BOOST_DEFAULT_DEAD_TIME/CLKRES;    /* 2 uS */

//    GTM_HAPWM_Pram_Boost->PhA.Ontime = 0;
//    GTM_HAPWM_Pram_Boost->PhA.Ontime1 = 0;

   
//   DD_GTM_HAPWM_Init( GTM_HAPWM_Pram_Boost );

}

void Reset_Boost_GTM_Fault_State( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;

   DisableAllInterrupts();

   //IoHwAb_Set_Boost_FLTRST_UV(ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */

   //IoHwAb_Set_Boost_FLTRST_UV((bool) OFF_STATE);

   EnableAllInterrupts();
}

void Reset_Boost_OverVoltage_Fault( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;

   DisableAllInterrupts();

   // IoHwAb_Set_BOOSTER_FLTOVRD_OV((bool)ON_STATE);

   /* Toggle TEM_FLTRSTOV 0-1-0 (with 1 usec pulse hi) */
   // IoHwAb_Set_BOOSTER_FLTRST_OV((bool) OFF_STATE);
   // IoHwAb_Set_BOOSTER_FLTRST_OV((bool) ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */
   // IoHwAb_Set_BOOSTER_FLTRST_OV((bool) OFF_STATE);

   // IoHwAb_Set_BOOSTER_FLTOVRD_OV((bool)OFF_STATE);

   EnableAllInterrupts();
}

void Reset_Boost_OverCurrent_Fault( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;
   DisableAllInterrupts();

   // IoHwAb_Set_BOOSTER_FLTOVRD_OC((bool)ON_STATE);
   
   /* Toggle INVTR_FLT_RST_OC  0-1-0 (with 1 usec pulse hi) */
   // IoHwAb_Set_BOOSTER_FLTRST_OC((bool) ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */
   // IoHwAb_Set_BOOSTER_FLTRST_OC((bool) OFF_STATE);
   // IoHwAb_Set_BOOSTER_FLTOVRD_OC((bool)OFF_STATE);

   EnableAllInterrupts();
}

void Reset_Boost_Master_Fault( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;
   DisableAllInterrupts();
   
   /* Toggle INVTR_FLT_RST_OC  0-1-0 (with 1 usec pulse hi) */
   // IoHwAb_Set_BOOSTER_FLTRST_OC((bool) ON_STATE);
   // IoHwAb_Set_BOOSTER_FLTRST_OV((bool) ON_STATE);
   IoHwAb_Set_BOOSTER_FLTRST_UV((bool) ON_STATE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
      delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */
   // IoHwAb_Set_BOOSTER_FLTRST_OC((bool) OFF_STATE);
   // IoHwAb_Set_BOOSTER_FLTRST_OV((bool) OFF_STATE);
   IoHwAb_Set_BOOSTER_FLTRST_UV((bool) OFF_STATE);

   EnableAllInterrupts();
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

