#ifndef MG_MOTOR_BOOST_H/* (a) { */
#define MG_MOTOR_BOOST_H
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
//#include "io_config_gtm.h"
#include "dd_gtm_hapwm.h"
#include "mg_motor_gtm_boost.h"

/*===========================================================================*\
 * (e) Exported preprocessor #define CONSTANTS (object-like MACROS)
\*===========================================================================*/

/*===========================================================================*\
 * (f) Exported preprocessor #define MACROS() (i.e., those using # or ##)
\*===========================================================================*/

/*===========================================================================*\
 * (g) Exported Type Declarations (enum, struct, union, typedef)
\*===========================================================================*/

/*===========================================================================*\
 * (h) Exported Object Declarations
\*===========================================================================*/ 

/*===========================================================================*\
 * (i) Exported Function Prototypes
\*===========================================================================*/ 
extern void Initialize_Boost_PWM_Channels( void );
extern void Reset_Boost_Fault_State( void );
extern void Reset_All_Boost_Master_Faults(void); 
extern void Reset_All_Boost_Master_Faults_Core1(void); 

extern void Reset_Boost_OC_FLT(void); 
extern void Reset_Boost_OV_FLT(void);
extern void Reset_Boost_UV_FLT(void);

void Reset_Boost_Master_Fault(void);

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
 *    Perform Boost startup sequence.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
void Init_Boost_Startup(void);

/*============================================================================*\
 * FUNCTION: Init_Boost_Shutdown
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
 *    Perform Boost shutdown sequence.
 * ---------------------------------------------------------------------------
 *
 * PRECONDITIONS:
 *
 * POSTCONDITIONS:
 *
\*============================================================================*/
void Init_Boost_Shutdown(void);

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
