#ifndef MG_MOTOR_GTM_BOOST_H/* (a) { */
#define MG_MOTOR_GTM_BOOST_H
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

/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#include "reuse.h"

/*===========================================================================*\
 * (d) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
//#include "io_config_gtm.h"
#include "IoHwAb.h"
#include "Dio.h"
#include "Adc.h"
#include "Os.h"

#include "os_time_monitor.h"
#include "s_s_timers.h"
#include "IfxPort_reg.h"
#include "MotCtrlDiag.h"
#include "IoHwAb_Boost.h"

/*===========================================================================*\
 * (e) Exported preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/
#define BOOST_MAX_DEADTIME           10000 /* 10 us */
#define BOOST_MIN_DEADTIME            1200 /* 1.2 us */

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


#define BOOST_PERIOD_DEFAULT              (100.0e-6f)
#define BOOST_PERIOD_LOW_FREQ             (200.0e-6f)
#define BOOST_PERIOD_MAX                  (500.0e-6f)
#define BOOST_PERIOD_MIN                  (83.0e-6f)

/*===========================================================================*\
 * (f) Exported preprocessor #define MACROS() (i.e., those using # or ##)
\*===========================================================================*/

/*===========================================================================*\
 * (g) Exported Type Declarations (enum, struct, union, typedef)
\*===========================================================================*/\

#define   GATES_ALL_OPEN 		 0
#define   GATES_NORMAL_OPERATION 1
#define   GATES_SHORT_UPPER      2
#define   GATES_SHORT_LOWER      3


/*===========================================================================*\
 * (h) Exported Object Declarations
\*===========================================================================*/

/************************   Definitions from file kb_bios.h  *********************/
/* Motor Calibrations */
extern float KB_BOOST_DEADTIME;
extern float BOOST_GTM_PWM_Period;
extern uint32_t Boost_GTM_PWM_Period_Counts;
extern float KB_BOOST_DEADTIME;
extern float KB_BOOST_ADC_TRIGGER_OFFSET;
extern Boost_Faults_Union_T Boost_Faults_State;

/*===========================================================================*\
 * (i) Exported Function Prototypes
\*===========================================================================*/

extern void Boost_GTM_Init(void);
extern void Boost_GTM_DeInit(void);

INLINE uint8_t Get_TM_Master_Fault(void)
{
    uint8_t input;
    uint8_t status;
    IoHwAb_Get_INVTRA_MASTER_FLT(&input,&status);
    return (uint8_t)(!input);
}
INLINE uint8_t Get_GM_Master_Fault(void)
{
    uint8_t input;
    uint8_t status;
    IoHwAb_Get_INVTRB_MASTER_FLT(&input,&status);
    return (uint8_t)(!input);
}





/*============================================================================*\
 * FUNCTION: Read_Boost_Faults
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
INLINE void Read_Boost_Faults( void )
{
	uint8_t input;
	uint8_t status;
	// IoHwAb_Get_BOOSTER_DSAT_BK(&input,&status);
	Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BK = (!input);
	// IoHwAb_Get_BOOSTER_DSAT_BT(&input,&status);
	Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BT = (!input);
   //  IoHwAb_Get_BOOSTER_UVBK(&input,&status);
    Boost_Faults_State.Boost_Faults_Bitfield.UV_BK = (!input);
   //  IoHwAb_Get_BOOSTER_UVBT(&input,&status);
    Boost_Faults_State.Boost_Faults_Bitfield.UV_BT = (!input);
	// IoHwAb_Get_BOOSTER_OVFLT(&input,&status);
	Boost_Faults_State.Boost_Faults_Bitfield.OVFLT = (!input);
	// IoHwAb_Get_BOOSTER_HVDC_OV_FLT(&input,&status);
	Boost_Faults_State.Boost_Faults_Bitfield.HVDCOVFLT = (!input);

	Boost_Faults_State.Boost_Faults_Bitfield.OCFLT = (!input);	
	IoHwAb_Get_BOOSTER_MASTER_State(&input);
	Boost_Faults_State.Boost_Faults_Bitfield.MASFLT= (!input);

}

/*============================================================================*\
 * FUNCTION: Get_Boost_Faults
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
INLINE Boost_Faults_Union_T Get_Boost_Faults( void )
{
	uint8_t input;
	uint8_t status;
	IoHwAb_Get_BOOSTER_BK_DESAT(&input,&status);//P32.4
	Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BK = (!input);
	IoHwAb_Get_BOOSTER_BT_DESAT(&input,&status);//P30.10
	Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BT = (!input);
   //  IoHwAb_Get_BOOSTER_UVBK(&input,&status);
    Boost_Faults_State.Boost_Faults_Bitfield.UV_BK = (0);//GWM_GEN2 only BOOST_UV
    IoHwAb_Get_BOOSTER_UV(&input,&status);//P40.6
    Boost_Faults_State.Boost_Faults_Bitfield.UV_BT = (!input);
	IoHwAb_Get_BOOSTOUT_OV_FLT(&input,&status);//P40.10
	Boost_Faults_State.Boost_Faults_Bitfield.OVFLT = (!input);
	IoHwAb_Get_BOOSTIN_OV_FLT(&input,&status);//34.2
	Boost_Faults_State.Boost_Faults_Bitfield.HVDCOVFLT = (!input);
   IoHwAb_Get_BOOSTER_OCFLT(&input,&status);//P40.7
	Boost_Faults_State.Boost_Faults_Bitfield.OCFLT = (!input);	
	IoHwAb_Get_BOOSTER_SHUTOFF_FB(&input,&status);//P2.7
	Boost_Faults_State.Boost_Faults_Bitfield.MASFLT= (input);//GWM_GEN2 无MASFLT 使用SHUTOFF替代 MASFLT=1 HWFLT

	return Boost_Faults_State;
}
/*============================================================================*\
 * FUNCTION: Get_Init_Boost_Faults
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
 *    Get Motor Faults.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE Boost_Faults_Union_T Get_Init_Boost_Faults( void )
{
	uint8_t input;
	uint8_t status;

   input = 1;
	Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BK = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BT = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.OVFLT = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.HVDCOVFLT = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.OCFLT = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.UV_BT = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.UV_BK = (!input);
	Boost_Faults_State.Boost_Faults_Bitfield.MASFLT= (!input);
	return Boost_Faults_State;
}

/*============================================================================*\
 * FUNCTION: Get_DSATUP_State
 *============================================================================
 * RETURN VALUE: uint8_t : state of the DSATUP input
 *
 * PARAMETERS: void
 * ---------------------------------------------------------------------------
 * ABSTRACT: This function is called to return state of the DSATUP input.
\*============================================================================*/
INLINE uint8_t Get_Boost_DSATUP_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BK);
}

/*============================================================================*\
 * FUNCTION: Get_DSATLO_State
 *============================================================================
 * RETURN VALUE: uint8_t : state of the DSATLO input
 *
 * PARAMETERS: void
 * ---------------------------------------------------------------------------
 * ABSTRACT: This function is called to return state of the DSATLO input.
\*============================================================================*/
INLINE uint8_t Get_Boost_DSATLO_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.DSAT_BT);
}


/*============================================================================*\
 * FUNCTION: Get_UVUP_State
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
 *    This function is called to return the state of the UVUP input.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE uint8_t Get_Boost_UVUP_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.UV_BK);
}

/*============================================================================*\
 * FUNCTION: Get_UVLO_State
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
 *    This function is called to return the state of the UVLO input.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
INLINE uint8_t Get_Boost_UVLO_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.UV_BT);
}



/*============================================================================*\
 * FUNCTION: Get_OVFLT_State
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
INLINE uint8_t Get_Boost_OVFLT_State( void )
{
    return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.OVFLT);
}

/*============================================================================*\
 * FUNCTION: Get_HVDCOVFLT_State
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
INLINE uint8_t Get_Boost_HVDCOVFLT_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.HVDCOVFLT);
}


/*============================================================================*\
 * FUNCTION: Get_Boost_OCFLT_State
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
INLINE uint8_t Get_Boost_OCFLT_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.OCFLT);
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
INLINE uint8_t Get_Boost_MASFLT_State( void )
{
   return (uint8_t)(Boost_Faults_State.Boost_Faults_Bitfield.MASFLT);
}

/*===========================================================================*\
 * FUNCTION: Set_Motor_GTM_Gate_Enable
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
void Set_Boost_GTM_Gate_Enable(bool gate_enable);

/*===========================================================================*\
 * FUNCTION: Set_Boost_GTM_Gate_Enable
 *===========================================================================
 * RETURN VALUE:
 * uint32_t - Status of Gate Enable Signal
 *
 * PARAMETERS:
 * None.
 * --------------------------------------------------------------------------
 * ABSTRACT:  Return Status of Gate Enable Signal
 * --------------------------------------------------------------------------
\*===========================================================================*/
uint32_t Get_Boost_GTM_Gate_Enable_Status(void);

/*===========================================================================*\
 * FUNCTION: Initialize_Boost_GTM_Channels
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
void Initialize_Boost_GTM_Channels(void);

void Set_Boost_GTM_Driver_DeadTime(float ts);

/*===========================================================================*\
 * FUNCTION: Set_Motor_GTM_PWM_On_Time_ABC_Asym
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t A - On Duty Cycle for Phase Boost (1ns res)
 * --------------------------------------------------------------------------
 * ABSTRACT:  Function to setup command On-Times for Gates.
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Set_Motor_GTM_PWM_On_Time_ABC_BOOST_L(uint16_t mode_select, float ts, float A);

/*===========================================================================*\
 * FUNCTION: Reset_OverVoltage_Fault
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t Fault - 1-Set Fault
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Reset Over Voltage Fault
 * --------------------------------------------------------------------------
\*===========================================================================*/
void Reset_Boost_OverVoltage_Fault( void );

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
void Reset_Boost_OverCurrent_Fault( void );


extern void Reset_Boost_Master_Fault( void );

/*===========================================================================*\
 * FUNCTION: Reset_Boost_GTM_Fault_State
 *===========================================================================
 * RETURN VALUE:
 * None.
 *
 * PARAMETERS:
 * uint32_t Fault - 1-Set Fault
 *
 * --------------------------------------------------------------------------
 * ABSTRACT:  Reset Boot Fault state
 * --------------------------------------------------------------------------
\*===========================================================================*/

void Reset_Boost_GTM_Fault_State( void );

/*===========================================================================*\
 * (j) Exported Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/

 #endif /* (l) } blank_H */
