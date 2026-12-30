#ifndef DD_GTM_PWMI_H
#define DD_GTM_PWMI_H
/*===========================================================================*/
/* FILE: dd_gtm_pwmi.h                                                       */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains the device driver functions of the PWM Input algorithm */
/* for the GTM.                                                              */
/*===========================================================================*/


/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/

#include "ct_types_init.h"
#include "ct_config_init.h"

#include "dd_tim_support.h"

/*===========================================================================*/
/* Definitions                                                               */
/*===========================================================================*/	


/*===========================================================================*/
/* Type Definitions                                                          */
/*===========================================================================*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		 bitfield32_t                  : 31;  /* bits 1-31 */
         bitfield32_t   Rise_Edge_Crit :  1;  /* bit  0 */
#else/* little endian by default */
         bitfield32_t   Rise_Edge_Crit :  1;  /* bit  0 */
		 bitfield32_t                  : 31;  /* bits 1-31 */
#endif/* little endian def ends here */
    }    F;		  
    uint32_t B;	  
} GTM_PWMI_Options_T;


typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		 bitfield32_t                  : 31;  /* bits 1-31 */
         bitfield32_t      Timeout_Det :  1;  /* bit  0 */
#else/* little endian by default */
         bitfield32_t      Timeout_Det :  1;  /* bit  0 */
		 bitfield32_t                  : 31;  /* bits 1-31 */
#endif/* little endian def ends here */
    }    F;		  
    uint32_t B;	  
} GTM_PWMI_Flags_T;


typedef volatile struct
{
    uint32_t            Ptr_TIM_CTRL;    /* 32 bits */
    uint32_t            TIM_Chan_Num;    /*  8 bits */
	uint32_t            Options;         /*  8 bits */  /* packed by GTM_PWMI_Options_T */
	uint32_t	        Timebase;        /* 24 bits */
	uint32_t            Rise_Filt_Thres; /* 24 bits */
	uint32_t            Fall_Filt_Thres; /* 24 bits */
	uint32_t            Timeout_Thres;   /* 24 bits */
	uint32_t            Flags;           /*  8 bits */  /* packed by GTM_PWMI_Flags_T */
	uint32_t            Ref_Edge_Count;  /* 24 bits */
    uint32_t            Coher_Data;      /*  8 bits */
	uint32_t            Active_Time;     /* 24 bits */
    uint32_t            Period;          /* 24 bits */
} GTM_PWMI_Pram_T;


typedef struct
{
   uint32_t     Coher_Data;       /*   bits 7-0 = Coher_Data  */
   uint32_t     Active_Time;      /*  bits 23-0 = Active_Time */
   uint32_t     Period;           /*  bits 23-0 = Period      */

} GTM_PWMI_Coher_Pram_T;


/*===========================================================================*/
/* Prototypes                                                                */
/*===========================================================================*/

/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMI_Init                                                */
/*===========================================================================*/
/* PURPOSE: This function initializes the TIM and also parameter RAM.        */
/*                                                                           */
/* PARAMETERS: GTM_PWMI_Pram_T *ptr_pwmi_pram: pointer to parameter RAM      */
/*                                                                           */
/* RETURN VALUE: None                                                        */ 
/*===========================================================================*/
void DD_GTM_PWMI_Init( GTM_PWMI_Pram_T *ptr_pwmi_pram ); 


/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMI_Abort                                               */
/*===========================================================================*/
/* PURPOSE: This function aborts any operations on the TIM channel.          */ 
/*                                                                           */
/* PARAMETERS: GTM_PWMI_Pram_T *ptr_pwmi_pram: pointer to parameter RAM      */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*===========================================================================*/
void DD_GTM_PWMI_Abort( GTM_PWMI_Pram_T *ptr_pwmi_pram );


/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMI_Get_Coher_Data                                      */
/*===========================================================================*/
/* PURPOSE: This function coherently reads and returns PWM active time and   */
/*          period from the TIM while also updating parameter RAM. This      */
/*          function also checks for a PWM period timeout condition.         */ 
/*                                                                           */
/* PARAMETERS: GTM_PWMI_Pram_T *ptr_pwmi_pram: pointer to parameter RAM      */
/*                                                                           */
/* RETURN VALUE: GTM_PWMI_Coher_Pram_T ( uint32_t Coher_Data                 */
/*                                       uint32_t Active_Time                */
/*                                       uint32_t Period )                   */
/*===========================================================================*/
GTM_PWMI_Coher_Pram_T DD_GTM_PWMI_Get_Coher_Data( GTM_PWMI_Pram_T *ptr_pwmi_pram ); 


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ================================================= */  
/*  1.0 ----- 10/21/16 WED Created from GTM_PWMI-6.0.                        */ 
/*  1.1 AXQ-1 02/07/18 WED Fixed end-of-line problem.                        */ 
/*                                                                           */  
/*===========================================================================*/

#endif /* DD_GTM_PWMI_H */
