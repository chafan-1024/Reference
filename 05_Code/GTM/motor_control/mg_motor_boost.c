/*===========================================================================*\
 * (a) FILE: mg_motor_boost.c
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
#include "mg_motor_boost.h"
#include "port.h"
#include "Dio.h"
#include "Os.h"
#include "IoHwAb.h"
#include "os_time_monitor.h"
#include "s_s_timers.h"

/*===========================================================================*\
 * (d) Local preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/

#define BOOST_CONTROL_DISABLE_STATE				(1)
#define BOOST_CONTROL_ENABLE_STATE              (0)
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

const float KQ_GD_Supply_Time_Boost = 20000; /* us */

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
/*===========================================================================*\
 * (k) Function Definitions
\*===========================================================================*/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

static void Enable_Boost_Bias_Voltage(void)
{
	uint32 start_time;

	//IoHwAb_Set_BOOSTER_ENBIAS(BIAS_VOLTAGE_ENABLE_STATE);

    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < ENABLE_BIAS_VOLTAGE_SETUP_TIME) {}
}

static void Disable_Boost_Control(void)
{
	uint32 start_time;

	//IoHwAb_Set_Boost_MTR_DIS(BOOST_CONTROL_DISABLE_STATE);
    start_time = S_S_1US_U32_TIME;
    while ((S_S_1US_U32_TIME - start_time) < MOTOR_CONTROL_SETUP_TIME) {}
}
/*
void Reset_Boost_UV_FLT(void)
{
	uint32 start_time;

	IoHwAb_Set_BOOSTER_FLTRST_UV( UV_FAULT_RESET_ACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < GLOBAL_FAULT_RESET_ACTIVE_TIME) {}
	IoHwAb_Set_BOOSTER_FLTRST_UV( UV_FAULT_RESET_INACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < MASTER_FAULT_RESET_INACTIVE_TIME) {}
}
*/
static void Reset_Boost_Over_Voltage_Fault(void)
{
	uint32 start_time;

	IoHwAb_Set_INVTR_FLTRST_OV(OV_FAULT_RESET_ACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < OV_FAULT_RESET_ACTIVE_TIME) {}
   IoHwAb_Set_INVTR_FLTRST_OV(OV_FAULT_RESET_INACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < OV_FAULT_RESET_INACTIVE_TIME) {}
}

static void Reset_Boost_Over_Current_Fault(void)
{
	uint32 start_time;

   IoHwAb_Set_BOOSTER_FLT_RST_OC(OC_FAULT_RESET_ACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < OC_FAULT_RESET_ACTIVE_TIME) {}
	IoHwAb_Set_BOOSTER_FLT_RST_OC(OC_FAULT_RESET_INACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < OC_FAULT_RESET_INACTIVE_TIME) {}
}

static void Reset_Boost_Under_Voltage_Fault(void)
{
	uint32 start_time;

   IoHwAb_Set_BOOSTER_FLTRST_UV( UV_FAULT_RESET_ACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < GLOBAL_FAULT_RESET_ACTIVE_TIME) {}
   IoHwAb_Set_BOOSTER_FLTRST_UV( UV_FAULT_RESET_INACTIVE_STATE);
   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < MASTER_FAULT_RESET_INACTIVE_TIME) {}
}


void Reset_Boost_OC_FLT(void)
{
   Reset_Boost_Over_Current_Fault();
}

void Reset_Boost_OV_FLT(void)
{
   Reset_Boost_Over_Voltage_Fault();
}

void Reset_Boost_UV_FLT(void)
{
   Reset_Boost_Under_Voltage_Fault();
}

void Reset_All_Boost_Master_Faults(void)

{

   Reset_Boost_Over_Current_Fault();
   Reset_Boost_Over_Voltage_Fault();
   Reset_Boost_Under_Voltage_Fault();

}
/*
void Reset_All_Boost_Master_Faults_Core1(void)
{
	uint32 start_time;
    uint8 status;
    uint32 local_time;

   IoHwAb_Set_BOOSTER_FLTRST_OV(OV_FAULT_RESET_ACTIVE_STATE);
   IoHwAb_Set_BOOSTER_FLTRST_OC(OC_FAULT_RESET_ACTIVE_STATE);
   IoHwAb_Set_BOOSTER_FLTRST_UV( UV_FAULT_RESET_ACTIVE_STATE);

    while ((local_time - start_time) < HW_FAULT_RESET_ACTIVE_TIME) 
    {
        IoHwAb_Get_FreeRunning10nsTimer(&local_time,&status);
    }

   IoHwAb_Set_BOOSTER_FLTRST_OV(OV_FAULT_RESET_INACTIVE_STATE);
   IoHwAb_Set_BOOSTER_FLTRST_OC(OC_FAULT_RESET_INACTIVE_STATE);
   IoHwAb_Set_BOOSTER_FLTRST_UV( UV_FAULT_RESET_INACTIVE_STATE);

    while ((local_time - start_time) < HW_FAULT_RESET_INACTIVE_TIME) 
    {
        IoHwAb_Get_FreeRunning10nsTimer(&local_time,&status);
    }
}
*/
void Init_Boost_Startup(void)
{
   uint32 start_time;

   Disable_Boost_Control();/////enable Boost_MTR_DIS
   Enable_Boost_Bias_Voltage();/////Enable driver power

   start_time = S_S_1US_U32_TIME;
   while ((S_S_1US_U32_TIME - start_time) < KQ_GD_Supply_Time_Boost)
   {
      Reset_Boost_Over_Current_Fault();
      Reset_Boost_Over_Voltage_Fault();
      Reset_Boost_Under_Voltage_Fault();

      Read_Boost_Faults();

      /* prevent infinite loop while system time not in place */
      break;

   }
}


#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

