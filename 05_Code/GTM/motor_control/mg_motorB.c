/*===========================================================================*\
 * (a) FILE: mg_motor.c
 *===========================================================================
 * Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.
 * Zhuoyun Confidential
 *---------------------------------------------------------------------------
 * %full_filespec: mg_motor.c~1:csrc:kok_pt2#29 %
 * %version: 1 %
 * %derived_by: szmdrt %
 * %date_created: Wed Dec 10 16:03:17 2014 %
 *---------------------------------------------------------------------------
 *
 * DESCRIPTION:
 *   This Module contains HWIO functions to control 3-phase AC Motor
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
\*===========================================================================*/

/*===========================================================================*\
 * (b) Preprocessor #include directive(s) for <standard header files>
\*===========================================================================*/
#include "Std_Types.h"

/*===========================================================================*\
 * (c) Preprocessor #include directive(s) for "other header files"
\*===========================================================================*/
#include "mg_motorB.h"
#include "port.h"
#include "Dio.h"
#include "Os.h"
#include "IoHwAb.h"
#include "os_time_monitor.h"
#include "s_s_timers.h"

#include "Calib_flags.h"
#include "Rte_IoHwAb.h"
/*===========================================================================*\
 * (d) Local preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/

#define MOTOR_CONTROL_DISABLE_STATE				(1)
#define MOTOR_CONTROL_ENABLE_STATE              (0)
#define BIAS_VOLTAGE_DISABLE_STATE              (0)
#define BIAS_VOLTAGE_ENABLE_STATE               (1)
#define MASTER_FAULT_RESET_INACTIVE_STATE		(0)
#define MASTER_FAULT_RESET_ACTIVE_STATE			(1)
#define OV_FAULT_RESET_INACTIVE_STATE 			(0)
#define OV_FAULT_RESET_ACTIVE_STATE   			(1)
#define UV_FAULT_RESET_INACTIVE_STATE 			(0)
#define UV_FAULT_RESET_ACTIVE_STATE   			(1)
#define OC_FAULT_RESET_INACTIVE_STATE 			(0)
#define OC_FAULT_RESET_ACTIVE_STATE   			(1)

#define GLOBAL_FAULT_RESET_ACTIVE_TIME			50 /* us */
#define GLOBAL_FAULT_RESET_INACTIVE_TIME		 0 /* us */
 /* 0.000050f = 50us */
#define OC_FAULT_RESET_ACTIVE_TIME				50 /* us */
#define OC_FAULT_RESET_INACTIVE_TIME			 0 /* us */
#define OV_FAULT_RESET_ACTIVE_TIME				50 /* us */
#define OV_FAULT_RESET_INACTIVE_TIME			 0 /* us */
#define UV_FAULT_RESET_ACTIVE_TIME				50 /* us */
#define UV_FAULT_RESET_INACTIVE_TIME			 0 /* us */
#define ENABLE_BIAS_VOLTAGE_SETUP_TIME          50 /* us */
#define MOTOR_CONTROL_SETUP_TIME				50 /* us */
#define MASTER_FAULT_RESET_INACTIVE_TIME       150 /* us */
#define HW_FAULT_RESET_ACTIVE_TIME				5000 /* 10ns */
#define HW_FAULT_RESET_INACTIVE_TIME			 0 /* us */

#define MOTORCTRL_START_SEC_FLASH_CAL
#include "All_Calibration_MemMap.h"

MTRCTRL_CAL float KQ_MotorB_GD_Supply_Time = 20000; /* us */
/******************************************************************************
*|mg_motorB.KQ_MotorB_GD_Supply_Time {
*|  : is_calconst;
*|  : description = "";
*|  : units = "us";
*|}
******************************************************************************/
#define MOTORCTRL_STOP_SEC_FLASH_CAL
#include "All_Calibration_MemMap.h"

/*===========================================================================*\
 * (e) Local preprocessor #define MACROS() (i.e., those using # or ## operator)
\*===========================================================================*/

/*===========================================================================*\
 * (f) Local Type Declarations (enum, struct, union, typedef)
\*===========================================================================*/

/*===========================================================================*\
 * (g) Exported Object Definitions
\*===========================================================================*/

/*===========================================================================*\
 * (h) Local object definitions
\*===========================================================================*/

/*===========================================================================*\
 * (i) Local Function Prototypes
\*===========================================================================*/

/*===========================================================================*\
 * (j) Local Inline Function Definitions and #define Function-Like Macros()
\*===========================================================================*/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*\
 * (k) Function Definitions
\*===========================================================================*/
static void Enable_Bias_Voltage(void)
{
	uint32 start_time;

//	IoHwAb_Set_INVTRB_ENBIAS( BIAS_VOLTAGE_ENABLE_STATE);

    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < ENABLE_BIAS_VOLTAGE_SETUP_TIME) {}
}

static void Disable_Motor_Control(void)
{
	uint32 start_time;

	IoHwAb_Set_INVTRB_MTR_DIS( MOTOR_CONTROL_DISABLE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < MOTOR_CONTROL_SETUP_TIME) {}
}

void Reset_INVTRB_Master_Fault(void)
{
	uint32 start_time;

	IoHwAb_Set_INVTRB_FLTRST_UV( MASTER_FAULT_RESET_ACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < GLOBAL_FAULT_RESET_ACTIVE_TIME) {}

    IoHwAb_Set_INVTRB_FLTRST_UV( MASTER_FAULT_RESET_INACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < MASTER_FAULT_RESET_INACTIVE_TIME) {}
}


static void Reset_Over_Voltage_Fault(void)
{
	uint32 start_time;

	IoHwAb_Set_OV_Fault_Reset( OV_FAULT_RESET_ACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < OV_FAULT_RESET_ACTIVE_TIME) {}

    IoHwAb_Set_OV_Fault_Reset( OV_FAULT_RESET_INACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < OV_FAULT_RESET_INACTIVE_TIME) {}
}
void Reset_Over_Current_Fault_ISG(void)
{
	uint32 start_time;

	IoHwAb_Set_INVTRB_FLT_RST_OC( OC_FAULT_RESET_ACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < OC_FAULT_RESET_ACTIVE_TIME) {}

    IoHwAb_Set_INVTRB_FLT_RST_OC( OC_FAULT_RESET_INACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < OC_FAULT_RESET_INACTIVE_TIME) {}
}

static void Reset_Under_Voltage_Fault(void)
{
	uint32 start_time;

	IoHwAb_Set_INVTRB_FLTRST_UV( UV_FAULT_RESET_ACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < UV_FAULT_RESET_ACTIVE_TIME) {}

    IoHwAb_Set_INVTRB_FLTRST_UV( UV_FAULT_RESET_INACTIVE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < UV_FAULT_RESET_INACTIVE_TIME) {}
}


void Reset_INVTRB_OC_FLT(void)
{
   Reset_Over_Current_Fault_ISG();
}

void Reset_INVTRB_OV_FLT(void)
{
   Reset_Over_Voltage_Fault();
}


void Reset_INVTRB_All_Master_Faults(void)
{

   Reset_Over_Current_Fault_ISG();
   Reset_Over_Voltage_Fault();
   Reset_Under_Voltage_Fault();
   Reset_INVTRB_Master_Fault();

}

void Reset_INVTRB_All_Master_Faults_Core1(void)
{
	uint32 start_time;
    uint8 status;
    uint32 local_time;

    IoHwAb_Set_INVTR_FLTRST_OV(OV_FAULT_RESET_ACTIVE_STATE);
    IoHwAb_Set_INVTRB_FLT_RST_OC(OC_FAULT_RESET_ACTIVE_STATE);
    IoHwAb_Set_INVTRB_FLTRST_UV( UV_FAULT_RESET_ACTIVE_STATE);
    IoHwAb_Get_FreeRunning10nsTimer(&start_time,&status);
    IoHwAb_Get_FreeRunning10nsTimer(&local_time,&status);
    //start_time = S_S_1US_U32_TIME;
    //while ((S_S_1US_U32_TIME - start_time) < OV_FAULT_RESET_ACTIVE_TIME) {}
    while ((local_time - start_time) < HW_FAULT_RESET_ACTIVE_TIME) 
    {
        IoHwAb_Get_FreeRunning10nsTimer(&local_time,&status);
    }

    IoHwAb_Set_INVTR_FLTRST_OV(OV_FAULT_RESET_INACTIVE_STATE);
    IoHwAb_Set_INVTRB_FLT_RST_OC(OC_FAULT_RESET_INACTIVE_STATE);
    IoHwAb_Set_INVTRB_FLTRST_UV( UV_FAULT_RESET_INACTIVE_STATE);
    IoHwAb_Get_FreeRunning10nsTimer(&start_time,&status);
    IoHwAb_Get_FreeRunning10nsTimer(&local_time,&status);
    //start_time = S_S_1US_U32_TIME;
    //while ((S_S_1US_U32_TIME - start_time) < OV_FAULT_RESET_INACTIVE_TIME) {}
    while ((local_time - start_time) < HW_FAULT_RESET_INACTIVE_TIME) 
    {
        IoHwAb_Get_FreeRunning10nsTimer(&local_time,&status);
    }
}
void Init_MotorB_Startup(void)
{
   uint32 start_time;


   Disable_Motor_Control();
   Enable_Bias_Voltage();



   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < KQ_MotorB_GD_Supply_Time)
   {
      Reset_Over_Current_Fault_ISG();
      Reset_Under_Voltage_Fault();

      Read_MotorB_Faults();

#ifndef DELPHI_MOTOR_CONTROL_DIAG_IS_SUPPORTED
      if (!Get_INVTRB_MASFLT_State())
      {
         break;
      }
#else
         /* prevent infinite loop while system time not in place */
         break;
#endif
   }

   InitDIAG_Post_Fault_Reset();
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

