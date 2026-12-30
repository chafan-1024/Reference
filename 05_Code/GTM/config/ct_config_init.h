#ifndef CT_CONFIG_INIT_H
#define CT_CONFIG_INIT_H
/*===========================================================================*/
/* FILE: ct_config_init.h                                                    */
/*===========================================================================*/
/*  Copyright, Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights reserved           */
/*  Zhuoyun Confidential                                                      */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This module defines the items the application needs to configure when     */
/* using the complex timer (CT) software.                                    */
/*===========================================================================*/
/* REUSE: The APPLICATION is responsible for MODIFYING this file as needed.  */
/*        The information provided below is used as the default.             */
/*===========================================================================*/



/*===========================================================================*/
/*  CONFIGURATIONS Chosen by Program Team:                                   */
/*===========================================================================*/

/*===========================================================================*/
/*   PROGRAM TEAMS ===>  Select Include Files                                */
/*===========================================================================*/
#include "ct_types_init.h"  /* Include preferred file, or modify this file as needed */
#include "Os.h"
#include "tricore_tasking.h"
/*===========================================================================*/
/*   PROGRAM TEAMS ===> Select the GTM Version                               */
/*																			 */
/*   NOTE: Only version 3.x and later are supported by CT_GTM3               */
/*         Earlier version are supported by CT_GTM                           */
/*																			 */
/*===========================================================================*/

/*   All definitions are three digits so we can apply compares   */
/*   Note: version before 3.1.5 need to use CT_GTM, not CT_GTM3. */
#define	GTM_VER_1_3   (130)  /* Not supported with CT_GTM3 */
#define GTM_VER_1_4_2 (142)  /* Not supported with CT_GTM3 */
#define GTM_VER_1_5_0 (150)  /* Not supported with CT_GTM3 */
#define GTM_VER_1_5_3 (153)  /* Not supported with CT_GTM3 */
#define GTM_VER_1_5_4 (154)  /* Not supported with CT_GTM3 */
#define GTM_VER_1_5_5 (155)  /* Not supported with CT_GTM3 */
#define GTM_VER_3_1_5 (315)

#ifndef GTM_VERSION
#  define GTM_VERSION ( GTM_VER_3_1_5 )
#endif  /* Selection of version */

#if ( GTM_VERSION < GTM_VER_3_1_5 )
#  error  GTM Versions before 3.1.5 are not supported by CT_GTM3.  Please use CT_GTM.
#endif

/*===========================================================================*/
/*   PROGRAM TEAMS ===> Select the GTM Configuration                         */
/*===========================================================================*/
/* Only configurations of GTM3 are supported with this project. */
/* GTM_CONFIG_3xx and beyond                                    */
#define GTM_CONFIG_101      (101)     /* Not supported with CT_GTM3 */
#define GTM_CONFIG_112      (112)     /* Not supported with CT_GTM3 */
#define GTM_CONFIG_3xx      (300)     /* Start of GTM3 configs      */
#define GTM_CONFIG_312      (312)     /* IFX TC36x                  */
#define GTM_CONFIG_313      (313)     /* IFX TC37x                  */
#define GTM_CONFIG_314      (314)     /* IFX TC38x                  */
#define GTM_CONFIG_315      (315)     /* IFX TC39x                  */
#define GTM_CONFIG_344      (344)     /* ST  Bernina                */
#define GTM_CONFIG_352      (352)     /* RH  E2L                    */
#define GTM_CONFIG_353_E2M  (3531)    /* RH  E2M                    */
#define GTM_CONFIG_353_E2GM (3532)    /* RH  E2GM                   */
#define GTM_CONFIG_355      (355)     /* RH  E2x-FCC1 / E2H         */
#define GTM_CONFIG_359      (359)     /* RH  E2UH                   */

/* Be sure to also configure CT_GTM_NUM_MCS_MODULES_USED */
#ifndef GTM_CONFIGURATION
#	define GTM_CONFIGURATION ( GTM_CONFIG_315 )
#endif

#if ( GTM_CONFIGURATION < GTM_CONFIG_3xx )
#   error  GTM Configurations 1xx and 2xx are not supported by CT_GTM3.  Please use CT_GTM.
#endif


/*===========================================================================*/
/*   PROGRAM TEAMS ===> Select the Number of MCS modules used                */
/*===========================================================================*/
/* If not all the MCS modules are to be used, select the number  */
/* of modules here.  Otherwise, CT_GTM_NUM_MCS_MODULES_USED will */
/* be set to the number of MCS modules available.                */
#define CT_GTM_NUM_MCS_MODULES_USED		2//CT_GTM_NUM_MCS_MODULES


/*===========================================================================*/
/*   PROGRAM TEAMS ===> Select the Micro Supplier                            */
/*===========================================================================*/
#define	INFINEON                (1)
#define ST_MICROELECTRONICS     (2)
#define RENESAS                 (3)

#ifndef MICRO_SUPPLIER
#	define MICRO_SUPPLIER ( INFINEON )
#endif


/*===========================================================================*/
/*   PROGRAM TEAMS ===> Define TBU Clock Configuration                       */
/*===========================================================================*/
/* CT_GTM test code defines the clock buses in tst_gtm_config.h   */
/* Program team MUST redefine for their product.                  */
/*                                                                */
/* NOTE: definition must match TS0_PER_NSEC in ct_config_init.inc */
/*       in MCS_Common project                                    */
#ifndef CT_GTM_PREC_TBU_TS0
#	define CT_GTM_PREC_TBU_TS0   PREC_TBU_TS0
#endif


/*===========================================================================*/
/*   PROGRAM TEAMS ===> COMPILER INTRINSICS (replace as needed)              */
/*===========================================================================*/
#ifdef _DEBUG_INLINE_
#define INLINE    static
#else
#define INLINE    inline
#endif

/* if using HIGHTEC */
#ifdef GNU
#include <machine/intrinsics.h>
#include "Cpu/Std/IfxCpu_Intrinsics.h"
#endif  /* HIGHTEC */

/*==============================================================================*/
/* PROGRAM TEAMS ===> Math Functions (REPLACE, otherwise uses compiler library) */
/*==============================================================================*/
/* Need to type cast the variables to 64 bits, or the result is only 32 bits */
#define CT_MULT_32_BY_32( x, y )        ( (uint64_t)x * (uint64_t)y )

/* REPLACE if do not want to use compiler library libgcc.a (HighTec) */
#define CT_DIV_64_BY_64( num, den )     ( (uint64_t)num / (uint64_t)den )


/*==================================================================================*/
/* PROGRAM TEAMS ===> MCS Error Functions (PLEASE REPLACE with Program Team Code!)  */
/*==================================================================================*/
/* Note: this code handles trap-type errors from the MCS.  The default code */
/* used the debug().  This may not be acceptable by the program team.       */
/* Please modify these functions as necessary.                              */
void CT_MCS_Error_Handler(   uint32_t mcs_ch_ctrl_addr,
                                 uint32_t irq_notify );
void CT_MCS_Stack_Error_Handler( uint32_t mcs_ch_ctrl_addr,
                                 uint32_t irq_notify );
void CT_GTM_Error_Handler(       uint32_t irq_notify );
void CT_Global_ERR_Handler(void);
void CT_BRC_Error_Handler(void);
void CT_FIFO_Error_Handler(void);
/*===============================================================================*/
/* PROGRAM TEAMS ===> Interrupt Handling Functions                               */
/*                                                                               */
/* The following functions are used by the GTM device drivers when a section of  */
/* code needs to be protected from interrupts. These functions are provided as   */
/* a default.  The APPLICATION is RESPONSIBLE for mapping these functions to     */
/* ones of their preference.                                                     */
/*===============================================================================*/
//typedef uint32_t interrupt_state_t;

void CT_Disable_Interrupts( void );
void CT_Enable_Interrupts( void );
bool_t CT_Interrupts_Are_Disabled( void );
bool_t CT_Interrupts_Are_Enabled( void );
interrupt_state_t CT_Get_Interrupt_State( void );
void CT_Set_Interrupt_State( interrupt_state_t in_interrupt_state );
interrupt_state_t CT_Enter_Critical_Section_With_Priority( uint32_t in_priority_level );
void CT_Leave_Critical_Section( interrupt_state_t in_interrupt_state );

/*===========================================================================*/
/* ENDINIT functions have been moved to our test code since they are not     */
/* required by any of our primitives.                                        */
/*===========================================================================*/


/*****************************************************************************/
/*****************************************************************************/

/*===========================================================================*/
/*  CONFIGURATIONS chosen automatically                                      */
/*===========================================================================*/

/*===========================================================================*/
/*   Development Environment                                                  */
/*===========================================================================*/

/* GTM_SIMULATOR is NOT supported by CT_GTM3. */
#define GTM_SIMULATOR (0)

/*===========================================================================*/
/*   Endian type                                                             */
/*===========================================================================*/
#define LITTLE_ENDIAN   ( 0 )
#define BIG_ENDIAN      ( 1 )

#ifndef ENDIAN
#if   (MICRO_SUPPLIER == INFINEON )
#	define ENDIAN     ( LITTLE_ENDIAN )
#elif (MICRO_SUPPLIER == ST_MICROELECTRONICS )
#	define ENDIAN     ( BIG_ENDIAN )
#elif (MICRO_SUPPLIER == RENESAS )
#	define ENDIAN     ( LITTLE_ENDIAN )
#else
	/* ENDIAN is undefined */
#endif
#endif


/*===========================================================================*/
/*   IRQ mode (applied globally to all modules)                              */
/*===========================================================================*/
/* IRQ_MODE - GLOBAL IRQ mode selection */
typedef enum
{
   GTM_IRQ_LEVEL_MODE,          /* 0 = Level Mode        */
   GTM_IRQ_PULSE_MODE,          /* 1 = Pulse Mode        */
   GTM_IRQ_PULSE_NOTIFY_MODE,   /* 2 = Pulse-Notify mode */
   GTM_IRQ_SINGLE_PULSE_MODE    /* 3 = Single-Pulse mode */
}  GTM_IRQ_MODE_ENUM_T;

#ifndef GTM_IRQ_MODE_SEL
	#if ( MICRO_SUPPLIER == ST_MICROELECTRONICS )
		#define	GTM_IRQ_MODE_SEL   ((uint32_t)GTM_IRQ_LEVEL_MODE)

	#elif ( MICRO_SUPPLIER == INFINEON )
		#define	GTM_IRQ_MODE_SEL   ((uint32_t)GTM_IRQ_PULSE_NOTIFY_MODE)

	#elif ( MICRO_SUPPLIER == RENESAS )
		#define	GTM_IRQ_MODE_SEL   ((uint32_t)GTM_IRQ_PULSE_NOTIFY_MODE)  /* <== check this */

	#else
		/* GTM_IRQ_MODE_SEL is undefined */
	#endif
#endif

/*===========================================================================*/
/*   IRQ level                                                               */
/*===========================================================================*/
#define	GTM_IRQ_LEVEL_SEL   (0xFF)

/*===========================================================================*/
/*   GTM Configuration                                                       */
/*===========================================================================*/
#if  ( GTM_CONFIGURATION == GTM_CONFIG_312 )
#	define CT_GTM_NUM_TIM_MODULES  (  3 )
#	define CT_GTM_NUM_TOM_MODULES  (  2 )
#	define CT_GTM_NUM_ATOM_MODULES (  4 )
#	define CT_GTM_NUM_MCS_MODULES  (  3 )
#	define CT_GTM_NUM_FIFO_MODULES (  1 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_313 )
#	define CT_GTM_NUM_TIM_MODULES  (  6 )
#	define CT_GTM_NUM_TOM_MODULES  (  3 )
#	define CT_GTM_NUM_ATOM_MODULES (  6 )
#	define CT_GTM_NUM_MCS_MODULES  (  5 )
#	define CT_GTM_NUM_FIFO_MODULES (  1 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_314 )
#	define CT_GTM_NUM_TIM_MODULES  (  7 )
#	define CT_GTM_NUM_TOM_MODULES  (  5 )
#	define CT_GTM_NUM_ATOM_MODULES (  9 )
#	define CT_GTM_NUM_MCS_MODULES  (  7 )
#	define CT_GTM_NUM_FIFO_MODULES (  2 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_315 )
#	define CT_GTM_NUM_TIM_MODULES  (  8 )
#	define CT_GTM_NUM_TOM_MODULES  (  6 )
#	define CT_GTM_NUM_ATOM_MODULES ( 12 )
#	define CT_GTM_NUM_MCS_MODULES  ( 10 )
#	define CT_GTM_NUM_FIFO_MODULES (  3 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_344 )
#	define CT_GTM_NUM_TIM_MODULES  (  6 )
#	define CT_GTM_NUM_TOM_MODULES  (  3 )
#	define CT_GTM_NUM_ATOM_MODULES (  6 )
#	define CT_GTM_NUM_MCS_MODULES  (  5 )
#	define CT_GTM_NUM_FIFO_MODULES (  1 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_352 )
#	define CT_GTM_NUM_TIM_MODULES  (  2 )
#	define CT_GTM_NUM_TOM_MODULES  (  2 )
#	define CT_GTM_NUM_ATOM_MODULES (  4 )
#	define CT_GTM_NUM_MCS_MODULES  (  3 )
#	define CT_GTM_NUM_FIFO_MODULES (  2 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_353_E2M )
#	define CT_GTM_NUM_TIM_MODULES  (  8 )
#	define CT_GTM_NUM_TOM_MODULES  (  4 )
#	define CT_GTM_NUM_ATOM_MODULES (  8 )
#	define CT_GTM_NUM_MCS_MODULES  (  7 )
#	define CT_GTM_NUM_FIFO_MODULES (  2 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_353_E2GM )
#	define CT_GTM_NUM_TIM_MODULES  (  8 )
#	define CT_GTM_NUM_TOM_MODULES  (  4 )
#	define CT_GTM_NUM_ATOM_MODULES (  8 )
#	define CT_GTM_NUM_MCS_MODULES  (  7 )
#	define CT_GTM_NUM_FIFO_MODULES (  0 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_355 )
#	define CT_GTM_NUM_TIM_MODULES  (  8 )
#	define CT_GTM_NUM_TOM_MODULES  (  5 )
#	define CT_GTM_NUM_ATOM_MODULES (  9 )
#	define CT_GTM_NUM_MCS_MODULES  (  7 )
#	define CT_GTM_NUM_FIFO_MODULES (  2 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#elif  ( GTM_CONFIGURATION == GTM_CONFIG_359 )
#	define CT_GTM_NUM_TIM_MODULES  (  8 )
#	define CT_GTM_NUM_TOM_MODULES  (  6 )
#	define CT_GTM_NUM_ATOM_MODULES ( 10 )
#	define CT_GTM_NUM_MCS_MODULES  ( 10 )
#	define CT_GTM_NUM_FIFO_MODULES (  2 )
#	define CT_GTM_NUM_BRC_MODULES  (  1 )
#else
#	define CT_GTM_NUM_TIM_MODULES  (  0 )
#	define CT_GTM_NUM_TOM_MODULES  (  0 )
#	define CT_GTM_NUM_ATOM_MODULES (  0 )
#	define CT_GTM_NUM_MCS_MODULES  (  0 )
#	define CT_GTM_NUM_FIFO_MODULES (  0 )
#	define CT_GTM_NUM_BRC_MODULES  (  0 )
#endif

#ifndef CT_GTM_NUM_MCS_MODULES_USED
/* Default to using all available MCS modules */
#	define 	CT_GTM_NUM_MCS_MODULES_USED		CT_GTM_NUM_MCS_MODULES
#endif

#if ( CT_GTM_NUM_MCS_MODULES_USED > CT_GTM_NUM_MCS_MODULES )
#	error This micro does not support the number of MCS modules selected in configuration
#endif



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*   1  xxxxx 08/31/16 MTH Created from version 8 in CT_GTM.                 */
/*                         Restructured so easier to configure.              */
/*   2  xxxxx 09/18/17 MTH Added RH E2UH configuration.                      */
/*   3  AVJ-1 09/20/17 DSR Added Error Handlers                              */
/*   4  AVJ-2 02/08/18 DSR Changes to support Renases build                  */
/*                         end of line issue fixed.                          */
/*   5  XXXXX 10/03/18 DSR Added configs for TC38x and TC37x                 */
/*   6        11/06/18 MTH Fixed check for CT_GTM                            */
/*   7  AVJ-3 18/02/19 DSR Added configs for TC36x                           */
/*===========================================================================*/


#endif /* CT_CONFIG_INIT_H  */

