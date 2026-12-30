#ifndef MG_MOTORB_H/* (a) { */
#define MG_MOTORB_H
/*===========================================================================*\
 * (b) FILE: mg_motor.h
 *===========================================================================
 * Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.
 * Zhuoyun Confidential
 *---------------------------------------------------------------------------
 * %full_filespec: mg_motor.h~1:incl:kok_pt2#29 %
 * %version: 1 %
 * %date_created: Wed Dec 10 16:03:18 2014 %
 *---------------------------------------------------------------------------
 *
 * DESCRIPTION:
 *   This module contains function definitions to control 3-phase AC motor.
 *
 *
 * ABBREVIATIONS:
 *   CTR - Component Technical Requirements.
 *
 * TRACEABILITY INFO:
 *   Requirements Document(s):
 *   1. MODEL YEAR 2011 BAS+ POWER STAGE 
 * (CONTROLLER/BPIM, APM)
 *      Document Number BPIM_CTR.R1.3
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

/*===========================================================================*\
 * (d) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
#include "ISG_io_config_gtm.h"
#include "dd_gtm_hpwm.h"
#include "dd_gtm_hapwm.h"
#include "mg_motorB_gtm.h"

/* used for the init functions, could be more elsewhere */ 
#ifdef MOTOR_CTRL_DIAG_IS_SUPPORTED
#include "Diag.h" 
#endif
/*===========================================================================*\
 * (e) Exported preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/

/*===========================================================================*\
 * (f) Exported preprocessor #define MACROS() (i.e., those using # or ##)
\*===========================================================================*/

/*===========================================================================*\
 * (g) Exported Type Declarations (enum, struct, union, typedef)
\*===========================================================================*/
// typedef enum
// {
//    PHASE_A_UPPER = 0x00,
//    PHASE_A_LOWER = 0x01,
//    PHASE_B_UPPER = 0x02,
//    PHASE_B_LOWER = 0x03,
//    PHASE_C_UPPER = 0x04,
//    PHASE_C_LOWER = 0x05,
//    PHASE_MAX = 0x06
// } Motor_Phase_T;

// typedef union 
// {
//   struct Phase_Driver_Short_Fault_Tag
//   {
//     uint8_t Fault_Indeterminate        :1;
//     uint8_t PhaseC_Lower_DrvrSht       :1;    /* Phase C lower switch short fault */
//     uint8_t PhaseC_Upper_DrvrSht       :1;    /* Phase C upper switch short fault */
//     uint8_t PhaseB_Lower_DrvrSht       :1;    /* Phase B lower switch short fault */
//     uint8_t PhaseB_Upper_DrvrSht       :1;    /* Phase B upper switch short fault */
//     uint8_t PhaseA_Lower_DrvrSht       :1;    /* Phase A lower switch short fault */
//     uint8_t PhaseA_Upper_DrvrSht       :1;    /* Phase A upper switch short fault */
//     uint8_t Fault_Occurs               :1;
//   }Phase_DrvrSht_F;
//   uint8_t U8;
// } Phase_Driver_Short_Fault_T;

typedef union 
{
  struct Phase_Driver_Under_Voltage_Tag
  {
    uint8_t Fault_Indeterminate              :1;
    uint8_t PhaseC_Lower_DrvrUnderVolt       :1;    /* Phase C lower switch under voltage fault */
    uint8_t PhaseC_Upper_DrvrUnderVolt       :1;    /* Phase C upper switch under voltage fault */
    uint8_t PhaseB_Lower_DrvrUnderVolt       :1;    /* Phase B lower switch under voltage fault */
    uint8_t PhaseB_Upper_DrvrUnderVolt       :1;    /* Phase B upper switch under voltage fault */
    uint8_t PhaseA_Lower_DrvrUnderVolt       :1;    /* Phase A lower switch under voltage fault */
    uint8_t PhaseA_Upper_DrvrUnderVolt       :1;    /* Phase A upper switch under voltage fault */
    uint8_t Fault_Occurs                     :1;
  }Phase_DrvrUnderVolt_F;
  uint8_t U8;
} Phase_Driver_Under_Voltage_Fault_T;

#define INDETERMINATE        128
/*===========================================================================*\
 * (h) Exported Object Declarations
\*===========================================================================*/
extern float Encoder_Resolver_Velocity;
extern int16_t IA_Current_Buffered;
extern int16_t IC_Current_Buffered;
extern float Task0_Period_Float;
extern float Task1_Period_Float;
extern float Task2_Period_Float;
extern float Sample_Trigger_Float;
extern float Dead_Time_Float;
extern float Min_Pulse_Float;
extern uint32_t Encoder_Pulse_Counts_Accum, Encoder_Pulse_Time_Accum;
extern uint8_t Motor_Upper_Desat_Fault, Motor_Lower_Desat_Fault, Motor_UVLT_Fault;

/*===========================================================================*\
 * (i) Exported Function Prototypes
\*===========================================================================*/
extern void Set_Motor_Task0Timer(float ts);
extern void Initialize_Motor_PWM_Channels( void );
extern void Set_Motor_SampleTriggerDelta(float ts);
extern void Set_Motor_DrvrDeadTime(float ts);
extern void Set_Motor_MinPulseWidth(float ts);
extern void Set_Motor_DrvrPhsABC( uint16_t mode_select, float C, float B, float A );
extern void Reset_Motor_Fault_State( void );
extern void Initialize_DMA_Priorities( void );
extern void Initialize_Motor_Parameters( void );
extern void Encoder_Data_Collection( void );
extern void Encoder_Velocity_Calculate( void );
extern void Set_Motor_AC_CntrlMd(uint8_t cntrl_mode);

extern void Reset_INVTRB_All_Master_Faults(void); 
extern void Reset_INVTRB_OC_FLT(void); 
extern void Reset_INVTRB_OV_FLT(void);
extern void Reset_Over_Current_Fault_ISG(void);
extern void Reset_Over_Voltage_Fault(void);

extern void Reset_INVTRB_Master_Fault(void);

uint8_t Get_Phase_DrvrSht( void );
uint8_t Get_Phase_DrvrUnderVolt( void );

void Clear_Phase_DrvrSht( void );
void Clear_Phase_DrvrUnderVolt( void );

extern void InitDiagServices(void);
extern void InitDIAG_Post_Fault_Reset(void);
extern void InitDIAG_Diagnostics(void);
//extern void Read_MotorB_Faults(void);
//extern uint8_t Get_INVTRB_MASFLT_State( void );

/*============================================================================*\
 * FUNCTION: Init_Motor_Startup
 *============================================================================
 * RETURN VALUE:
 *    None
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
 *    Perform motor startup sequence.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
void Init_MotorB_Startup(void);

/*============================================================================*\
 * FUNCTION: Init_Motor_Shutdown
 *============================================================================
 * RETURN VALUE:
 *    None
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
 *    Perform motor shutdown sequence.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
void Init_MotorB_Shutdown(void);

/*===========================================================================*\
 * (j) Exported Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/





/*===========================================================================*\
 * File Revision History (top to bottom: first revision to last revision)
 *===========================================================================
 *
 * PROGRAM:  10023617_ATI
 *
 * Changes for 10023617_ATI/020
 *
 * DATE      SCR   TASK   BY   CHANGE
 * --------  ----  ----   ---  ------------------------------------------------
 * 05/18/10  1561  22195  HYu  Cleaned/delete unused or unrelated code.
 * 06/17/10  1729  23546  SRT  Update Device Drivers
 *
 * Changes for LEB452
 *
 * 05/28/12  ----  52455  MZA  Initial version for LEB452
 *
 * 06/20/12  ----  53100  MZA  Non needed includes removed (Autosar migration)
 *
 *
 * PROGRAM:  10027929_CIDD
 *
 * Changes for 10027929_CIDD/dev001
 *
 * DATE      SCR   TASK   BY   CHANGE
 * --------  ----  ----   ---  ------------------------------------------------
 * 12/06/12        60863  HYu  Added Init_Motor_Startup() and Init_Motor_Shutdown()
 *                             to API.
 *
 *===========================================================================
 * Changes for 10027929_CIDD/002_1
 *
 * DATE      SCR   TASK   BY   CHANGE
 * --------  ----  ----   ---  ------------------------------------------------
 * 04/08/13  7907  65680  MJV  Stub removal
 *
 *===========================================================================
 * Changes for 10027929_CIDD/012
 *
 * DATE      SCR   TASK   BY   CHANGE
 * --------  ----  ----   ---  ------------------------------------------------
 * 07/22/14  86149 14006  FCG  externed InitDiagServices
 ***************************************************************************/
#endif /* (l) } MG_MOTOR_H */
