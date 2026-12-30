#ifndef MG_MOTORB_GTM_H/* (a) { */
#define MG_MOTORB_GTM_H
/*===========================================================================*\
 * (b) FILE: mg_motor_gtm.h
 *===========================================================================
 * Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.
 * Zhuoyun Confidential
 *---------------------------------------------------------------------------
 * %full_filespec: mg_motor_gtm.h~1:incl:kok_pt2#32 %
 * %version: 1 %
 * %derived_by: szmdrt %
 * %date_created: Wed Dec 10 16:03:20 2014 %
 *---------------------------------------------------------------------------
 *
 * DESCRIPTION:
 *   This module contains function definitions to control 3-phase AC motor.
 *
 * ABBREVIATIONS:
 *
 * TRACEABILITY INFO:
 *   Requirements Document(s): TODO
 *
 *   Applicable Standards (in order of precedence: highest first):
 *     SW REF 264.15D "Zhuoyun C Coding Standards" [23-Dec-2001]
 *     - Source File Layout per Rule [C29](a)-(l)
 *
 * DEVIATIONS FROM STANDARDS:
 *   1. C Coding Standards SW REF 264.15D, Section 4.3.3.5
 *      [C54] A function header block shall precede all function prototypes
 *            and function-like macros.
 *   2. Per approved deviation from Delco C Coding standard,
 *      the header box for exported functions will be in the .c file
 *      instead of the .h file.
 *
\*===========================================================================*/
#ifndef _MOTOR_CNTRL_GTM_C_
#define EXTERN_MOTR_CNTR_GTM	extern
#else
#define EXTERN_MOTR_CNTR_GTM
#endif
/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#include "reuse.h"

/*===========================================================================*\
 * (d) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
#include "io_config_gtm.h"
#include "IoHwAb.h"
#include "Dio.h"
#include "Adc.h"
#include "Os.h"

#include "os_time_monitor.h"
#include "s_s_timers.h"
#include "IfxPort_reg.h"
#include "MotCtrlDiag.h"
#include "ISG_MotCtrlDiag.h"
/*===========================================================================*\
 * (e) Exported preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/
#define MOTOR_FAULT_RESET_WAIT                  50 /* us */
#define FAULT_RESET_WAIT                        20 /* us */

#define OFF_STATE                               (0)
#define ON_STATE                                (1)
#define CLEAR_FLAG                              (1)
#define INVERT_LSB_MASK                         (0x1)
#define RTD_POSITION_MASK                       (0xFFF)
#define RTD_MASK                                (0x7FF)
#define RTD_SIGN                                (0x800)
#define INVERT_MASK                             (0x7E)
#define MOTOR_HVBUS_SHUTDOWN_THRESH             ((float)(25.0f))
#define RESOLVER_FAULT_ADJUST_VALUE             (3)

#define CHANNEL_RTD1_DOS                        (456)
#define CHANNEL_RTD1_LOT                        (457)
#define PARALLEL_FAULT_REG_OFFSET1              (0x34)
#define PARALLEL_FAULT_REG_OFFSET2              (0X38)
#define INVERT_MASK_32BIT                       (0xFFFFFFFF)

#define A2D_BITS          ( 12 )
#define A2D_MAX           ( ( 1 << A2D_BITS ) - 1 )


// Resolver Data Adjustments
#define RTD_MASK                        (0x7FF)
#define RTD_SIGN                        (0x800)

//#define MotorB_PWM_PERIOD_DEFAULT              (100000) /* 100 us in res 1ns */
#ifdef EXT_EXCITATION_ENABLED
#define PWM_EXT_EXC_PERIOD_DEFAULT      (MotorB_PWM_PERIOD_DEFAULT) /* res 1ns */
#endif


//#define PWM_TIME_A_DEFAULT      50000
//#define PWM_TIME_B_DEFAULT      50000
//#define PWM_TIME_C_DEFAULT      50000
#define MAX_DEADTIME           10000 /* 10 us */
#define MIN_DEADTIME            1200 /* 1.2 us */

#define MotorB_PWM_PERIOD_DEFAULT              (100.0e-6f)
#define PWM_PERIOD_LOW_FREQ             (200.0e-6f)
#define PWM_PERIOD_MAX                  (500.0e-6f)
#define PWM_PERIOD_MIN                  (83.0e-6f)

/*===========================================================================*\
 * (f) Exported preprocessor #define MACROS() (i.e., those using # or ##)
\*===========================================================================*/

/*===========================================================================*\
 * (g) Exported Type Declarations (enum, struct, union, typedef)
\*===========================================================================*/
typedef enum
{
   MOTORB_NO_FAULT            = 0x00,
   MOTORB_FAULT_PRESENT       = 0x01,
   MOTORB_FAULT_INDETERMINATE = 0x02
}MotorB_Driver_Phase_Faults_T;

typedef enum  MOTORB_Resolver_Fault_Condition_Tag
{
    MOTORB_RESOLVER_FAULT_LOS = 0x00,
    MOTORB_RESOLVER_FAULT_DOS = 0x01,
    MOTORB_RESOLVER_FAULT_LOT = 0x10,
    MOTORB_RESOLVER_FAULT_NONE = 0x11
}
MOTORB_Resolver_Fault_Condition_T;

typedef enum  MOTORB_Motor_Cntrl_Mode_Tag
{
   MOTORB_GATES_ALL_OPEN          = 0,
   MOTORB_GATES_NORMAL_OPERATION  = 1,
   MOTORB_GATES_SHORT_UPPER       = 2,
   MOTORB_GATES_SHORT_LOWER       = 3
} MOTORB_Motor_Cntrl_Mode_T;

typedef enum  MOTORB_Motor_Pwm_Mode_Tag
{
   MOTORB_CENTER_ALIGN_PWM_MODE          = 0,
   MOTORB_INVERTED_CENTER_ALIGN_PWM_MODE = 1,
   MOTORB_LEFT_ALIGN_PWM_MODE            = 2,
   MOTORB_RIGHT_ALIGN_PWM_MODE           = 3
}MOTORB_Motor_Pwm_Mode_T;


/*===========================================================================*\
 * (h) Exported Object Declarations
\*===========================================================================*/

/************************   Definitions from file kb_bios.h  *********************/
/* Motor Calibrations */
extern MTRCTRL_CAL float KB_MOTOR_DEADTIME;

/* Resolver Calibrations */

extern float MotoBr_GTM_PWM_Period;

//extern Mtr_Faults_Union_T MotorB_Faults_State;
extern Mtr_Faults_Union_T_GM MotorB_Faults_State;

extern volatile uint8_t Resolver_Fault_Status;

extern uint32_t MotorB_GTM_PWM_Period_Counts;
extern MTRCTRL_CAL float KB_MOTORB_DEADTIME;
extern  float KB_MOTORB_A2D_TRIGGER_OFFSET;
extern  float KB_MOTORB_RTD_SAMPLE_OFFSET;
extern MTRCTRL_CAL float KB_MOTORB_RTD_SAMPLE_TIME;
//extern  Set_MotorB_GTM_Gate_Enable(bool gate_enable);

/*===========================================================================*\
 * (i) Exported Function Prototypes
\*===========================================================================*/

EXTERN_MOTR_CNTR_GTM void mg_motorB_GTM_Init(void);
EXTERN_MOTR_CNTR_GTM void mg_motor_GTM_DeInit(void);

/*============================================================================*\
 * FUNCTION: Read_Motor_Faults
 *============================================================================
 * RETURN VALUE:
 *    void
 *
 * PARAMETERS:
 *    void
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    Get Motor Resolver Faults.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE void Read_MotorB_Faults( void )
{
	uint8_t input;
	uint8_t status;
	IoHwAb_Get_INVTRB_DSATUP(&input,&status );//8-P22.0
	MotorB_Faults_State.Faults_Bitfield.DSATUP = (!input);
	IoHwAb_Get_INVTRB_DSATLO(&input,&status );//9-P22.1
	MotorB_Faults_State.Faults_Bitfield.DSATLO = (!input);
	IoHwAb_Get_BOOSTOUT_OV_FLT(&input,&status );//13-P22.5
	MotorB_Faults_State.Faults_Bitfield.OVFLT = (!input);
	IoHwAb_Get_INVTRA_HVDC_OV_FLT(&input,&status );//14-P22.7
	MotorB_Faults_State.Faults_Bitfield.HVDCOVFLT = (!input);
	IoHwAb_Get_INVTRB_PHAOCFLT(&input,&status );//10-P22.2
	MotorB_Faults_State.Faults_Bitfield.PHAOCFLT = (!input);
	IoHwAb_Get_INVTRB_PHBOCFLT(&input,&status );//11-P22.3
	MotorB_Faults_State.Faults_Bitfield.PHBOCFLT = (!input);
	IoHwAb_Get_INVTRB_PHCOCFLT(&input,&status );//12-P22.4
	MotorB_Faults_State.Faults_Bitfield.PHCOCFLT = (!input);
	IoHwAb_Get_INVTRB_UVLO(&input,&status );//3-P11.14
	MotorB_Faults_State.Faults_Bitfield.UVLO_LO = (!input);
	IoHwAb_Get_INVTRB_UVUP(&input,&status );//6-P14.10
	MotorB_Faults_State.Faults_Bitfield.UVLO_HI = (!input);
	IoHwAb_Get_INVTRB_MASTER_FLT(&input,&status);
	MotorB_Faults_State.Faults_Bitfield.MASFLT = (!input);
}


/*============================================================================*\
 * FUNCTION: Read_Motor_Faults_PWM
 *============================================================================
 * RETURN VALUE:
 *    void
 *
 * PARAMETERS:
 *    void
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    Get Motor Resolver Faults.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE void Read_MotorB_Faults_PWM( void )
{
	uint8_t input;
	uint8_t status;
	IoHwAb_Get_INVTRB_MASTER_FLT(&input,&status);
	MotorB_Faults_State.Faults_Bitfield.MASFLT = (!input);
}


/*============================================================================*\
 * FUNCTION: Get_Motor_Faults
 *============================================================================
 * RETURN VALUE:
 *    void
 *
 * PARAMETERS:
 *    void
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    Get Motor Resolver Faults.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE Mtr_Faults_Union_T_GM Get_MotorB_Faults( void )
{
	uint8_t input;
	uint8_t status;
	IoHwAb_Get_INVTRB_DSATUP(&input,&status );//8-P22.0
	MotorB_Faults_State.Faults_Bitfield.DSATUP = (!input);
	IoHwAb_Get_INVTRB_DSATLO(&input,&status );//9-P22.1
	MotorB_Faults_State.Faults_Bitfield.DSATLO = (!input);
	IoHwAb_Get_BOOSTOUT_OV_FLT(&input,&status );//13-P22.5
	MotorB_Faults_State.Faults_Bitfield.OVFLT = (!input);
	IoHwAb_Get_INVTRA_HVDC_OV_FLT(&input,&status );//14-P22.7
	MotorB_Faults_State.Faults_Bitfield.HVDCOVFLT = (!input);
	IoHwAb_Get_INVTRB_PHAOCFLT(&input,&status );//10-P22.2
	MotorB_Faults_State.Faults_Bitfield.PHAOCFLT = (!input);
	IoHwAb_Get_INVTRB_PHBOCFLT(&input,&status );//11-P22.3
	MotorB_Faults_State.Faults_Bitfield.PHBOCFLT = (!input);
	IoHwAb_Get_INVTRB_PHCOCFLT(&input,&status );//12-P22.4
	MotorB_Faults_State.Faults_Bitfield.PHCOCFLT = (!input);
	IoHwAb_Get_INVTRB_UVLO(&input,&status );//3-P11.14
	MotorB_Faults_State.Faults_Bitfield.UVLO_LO = (!input);
	IoHwAb_Get_INVTRB_UVUP(&input,&status );//6-P14.10
	MotorB_Faults_State.Faults_Bitfield.UVLO_HI = (!input);
	IoHwAb_Get_INVTRB_MASTER_FLT(&input,&status);
	MotorB_Faults_State.Faults_Bitfield.MASFLT = (!input);
	return MotorB_Faults_State;
}

/*============================================================================*\
 * FUNCTION: Get_Init_MotorB_Faults
 *============================================================================
 * RETURN VALUE:
 *    void
 *
 * PARAMETERS:
 *    void
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    Get Motor Resolver Faults.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE Mtr_Faults_Union_T_GM Get_Init_MotorB_Faults( void )
{
	uint8_t input;
	uint8_t status;

   input = 1;
	MotorB_Faults_State.Faults_Bitfield.DSATUP = (!input);
	MotorB_Faults_State.Faults_Bitfield.DSATLO = (!input);
	MotorB_Faults_State.Faults_Bitfield.OVFLT = (!input);
	MotorB_Faults_State.Faults_Bitfield.HVDCOVFLT = (!input);
	MotorB_Faults_State.Faults_Bitfield.PHAOCFLT = (!input);
	MotorB_Faults_State.Faults_Bitfield.PHBOCFLT = (!input);
	MotorB_Faults_State.Faults_Bitfield.PHCOCFLT = (!input);
	MotorB_Faults_State.Faults_Bitfield.UVLO_LO = (!input);
	MotorB_Faults_State.Faults_Bitfield.UVLO_HI = (!input);
	MotorB_Faults_State.Faults_Bitfield.MASFLT = (!input);
	return MotorB_Faults_State;
}


/*============================================================================*\
 * FUNCTION: Reset_Motor_Master_Faults
 *============================================================================
 * RETURN VALUE:
 *    void
 *
 * PARAMETERS:
 *    void
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *   Reset Master Fault
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE void Reset_MotorB_Master_Faults( void )
{
   uint32 start_time, current_time, delta;
   uint8 status;

   DisableAllInterrupts();

   IoHwAb_Set_INVTRB_FLTRST_UV(TRUE);
   IoHwAb_Set_INVTR_FLTRST_OV(TRUE);
   IoHwAb_Set_INVTRB_FLT_RST_OC(TRUE);
   //IoHwAb_Set_UVLO_Fault_Reset(TRUE);

   IoHwAb_Get_FreeRunning10nsTimer(&start_time, &status);

   do
   {
      IoHwAb_Get_FreeRunning10nsTimer(&current_time, &status);
	  delta = current_time - start_time ;

   }while(delta < MOTOR_FAULT_RESET_WAIT); /* Delay wait */

   IoHwAb_Set_INVTRB_FLTRST_UV(FALSE);
   IoHwAb_Set_INVTR_FLTRST_OV(FALSE);
   IoHwAb_Set_INVTRB_FLT_RST_OC(FALSE);
   //IoHwAb_Set_UVLO_Fault_Reset(FALSE);

   EnableAllInterrupts();
}


/*============================================================================*\
 * FUNCTION: Get_MASFLT_State
 *============================================================================
 * RETURN VALUE:
 *    void
 *
 * PARAMETERS:
 *    void
 *
 * EXTERNAL REFERENCES:
 *
 * DEVIATIONS FROM STANDARDS:
 *
 * ---------------------------------------------------------------------------
 * ABSTRACT:
 *    This function is called to return the given motor phase A current.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE uint8_t Get_INVTRB_MASFLT_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.MASFLT);
}




uint32_t Get_Motor_GTM_Gate_Enable_Status(void);

/*===========================================================================*\
 * FUNCTION: Initialize_MotorB_GTM_Channels
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * None.
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  This function is used to intialize motor channels
 * --------------------------------------------------------------------------
\*===========================================================================*/

void Initialize_MotorB_GTM_Channels(void);

/*===========================================================================*\
 * FUNCTION: Set_MotorB_GTM_Gate_Enable
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 *  bool gate_enable - 0 - Disable Gates
 *                     1 - Enable Gates
 * --------------------------------------------------------------------------
 * ABSTRACT:  Enable/Disable Gates
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Set_MotorB_GTM_Gate_Enable(bool gate_enable);

/*===========================================================================*\
 * FUNCTION: Initialize_Motor_External_Exc
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * None.
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  This function is used to intialize External Excitation circuit
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Initialize_MotorB_External_Exc(void);

/*===========================================================================*\
 * FUNCTION: Set_Motor_GTM_PWM_Period
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t ts - PWM period (1ns resolution)
 * --------------------------------------------------------------------------
 * ABSTRACT:
 *
\*===========================================================================*/
void Set_Motor_GTMB_PWM_Period(float ts); /* 1ns resolution*/

/*===========================================================================*\
 * FUNCTION: Set_Motor_External_Exc_PWM_Period
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t ts - PWM period (1ns res)
 * --------------------------------------------------------------------------
 * ABSTRACT:
 *
\*===========================================================================*/
#ifdef EXT_EXCITATION_ENABLED
void Set_MotorB_External_Exc_PWM_Period(uint32_t ts);
#endif

/*===========================================================================*\
 * FUNCTION: Set_Motor_GTM_Driver_DeadTime
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t ts - Dead-time to be inserted between Hi and LO Gate signal. (1ns res)
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Function to set Dead Time.
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Set_MotorB_GTM_Driver_DeadTime(float ts);

/*===========================================================================*\
 * FUNCTION: Reset_Motor_GTM_Fault_State
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t Fault - 1-Set Fault
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Set Motor Fault
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Reset_MotorB_GTM_Fault_State(void);


/*===========================================================================*\
 * FUNCTION: Master_Fault_Interrupt_Handler
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * None.
 *
 * EXTERNAL REFERENCES:
 * None.
 *
 * DEVIATIONS FROM STANDARDS:
 * None.
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Depending upon configuration, this interrupt may execute on the
 *            HPWMe Lead, Mid or both Lead and Mid interrupt
 * --------------------------------------------------------------------------
\*===========================================================================*/
void INVTRB_Master_Fault_Interrupt_Handler(void);

/*===========================================================================*\
 * FUNCTION: Set_Motor_GTM_PWM_On_Time_ABC
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t A - On Duty Cycle for Phase A (1ns res)
 * uint32_t B - On Duty Cycle for Phase B (1ns res)
 * uint32_t C - On Duty Cycle for Phase C (1ns res)
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Function to setup command On-Times for Gates.
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Set_MotorB_GTM_PWM_On_Time_ABC(uint16_t mode_select, float A, float B, float C);

/*===========================================================================*\
 * FUNCTION: Set_Motor_GTM_PWM_On_Time_ABC_Asym
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t A - On Duty Cycle for Phase A (1ns res)
 * uint32_t B - On Duty Cycle for Phase B (1ns res)
 * uint32_t C - On Duty Cycle for Phase C (1ns res)
 * uint32_t A1 - Mid On Duty Cycle for Phase A (1ns res)
 * uint32_t B1 - Mid On Duty Cycle for Phase B (1ns res)
 * uint32_t C1 - Mid On Duty Cycle for Phase C (1ns res)
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Function to setup command On-Times for Gates.
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Set_MotorB_GTM_PWM_On_Time_ABC_Asym(float ts, float A, float B, float C, float A1, float B1, float C1);

/*===========================================================================*\
 * FUNCTION: Set_Motor_External_Exc_PWM_On_Time
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t on_time_hs - On Time for external field excitation High Side
 * uint32_t on_time_ls - On Time for external field excitation Low Side
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Function to setup command On-Times for Gates.
 * --------------------------------------------------------------------------
\*===========================================================================*/
#ifdef EXT_EXCITATION_ENABLED
void Set_MotorB_External_Exc_PWM_On_Time(uint32_t on_time_hs, uint32_t on_time_ls);
#endif


//add 20220215--------------------------------
INLINE uint8_t Get_INVTRB_OVFLT_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.OVFLT);
}
INLINE uint8_t Get_INVTRB_PHAOCFLT_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.PHAOCFLT);
}
INLINE uint8_t Get_INVTRB_PHBOCFLT_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.PHBOCFLT);
}
INLINE uint8_t Get_INVTRB_PHCOCFLT_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.PHCOCFLT);
}
INLINE uint8_t Get_INVTRB_DSATUP_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.DSATUP);
}
INLINE uint8_t Get_INVTRB_DSATLO_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.DSATLO);
}
INLINE uint8_t Get_INVTRB_UVLO_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.UVLO_LO);
}

INLINE uint8_t Get_INVTRB_UVUP_State( void )
{
   return (uint8_t)(MotorB_Faults_State.Faults_Bitfield.UVLO_HI);
}


//--------------------------------------------------------------------









/*===========================================================================*\
 * FUNCTION: Reset_OverCurrent_Fault
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t Fault - 1-Set Fault
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Reset Over Current Fault
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Reset_MotorBOverCurrent_Fault( void );

/*===========================================================================*\
 * (j) Exported Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/
void Set_MotorB_GTM_PWM_On_ABC_period_duty(float period_us, float duty_A, float duty_B, float duty_C);

 #endif /* (l) } blank_H */
