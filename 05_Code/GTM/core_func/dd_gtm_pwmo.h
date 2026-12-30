#ifndef DD_GTM_PWMO_H
#define DD_GTM_PWMO_H
/*===========================================================================*/
/* FILE: dd_gtm_pwmo.h                                                       */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the interface functions which allow the */
/*              application to interface with the GTM3_PWMO function.        */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8503                                                              */
/*===========================================================================*/

/*===========================================================================*/
/* REUSE:                                                                    */
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */
/* Complex I/O group.                                                        */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/
#include "dd_tom_support.h"

/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/
  
/*===========================================================================*/
/* Type Definitions                                                          */
/*===========================================================================*/	

typedef struct
{
   uint32_t Period_SR0;         /*  PWMO Period read from SR0  */
   uint32_t Ontime_SR1;         /*  PWMO Ontime read from SR1  */
} CT_GTM_PWMO_Read_Back_T;

typedef struct
{
   uint32_t addr_tom_ctrl;               /*  address of TOM ctrl reg in TGC     */
   GTM_TOM_MULT_CHAN_SEL_T sel_chans;    /*  identify channels selected in TGC  */
} CT_GTM_PWMO_TGC_Init_T;

/*===========================================================================*/
/* Parameter RAM Definitions                                                 */
/*===========================================================================*/



/*===========================================================================*/
/* Function Prototypes                                                       */
/*===========================================================================*/

void DD_GTM_PWMO_Init( uint32_t   addr_tom_ctrl,
                       uint32_t   period,
                       uint32_t   ontime,
                   GTM_TOM_SL_T   pol);


void DD_GTM_PWMO_DC_Update_Synch( uint32_t   addr_tom_ctrl,
                                  uint32_t   ontime );


void DD_GTM_PWMO_DC_Update_Immed( uint32_t   addr_tom_ctrl,
                                  uint32_t   ontime );


void DD_GTM_PWMO_Period_Update_Synch( uint32_t   addr_tom_ctrl,
                                      uint32_t   period,
                                      uint32_t   ontime);


void DD_GTM_PWMO_Period_Update_Immed( uint32_t   addr_tom_ctrl,
                                      uint32_t   period,
                                      uint32_t   ontime);


void DD_GTM_PWMO_Shutdown( uint32_t   addr_tom_ctrl );


void DD_GTM_PWMO_Set_IRQ_En( uint32_t   addr_tom_ctrl,
                             uint32_t   en_lead_edge,
                             uint32_t   en_trail_edge);


void DD_GTM_PWMO_Handle_Chan_Interrupt( uint32_t   addr_tom_ctrl,
                                         void      callback_function( void ) );


CT_GTM_PWMO_Read_Back_T  DD_GTM_PWMO_Read_Back( uint32_t   addr_tom_ctrl );


/* +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++ */
/*   Init functions for Synchronized PWMs (constant period and delay)    */
/* +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++ */
void DD_GTM_PWMO_Init_Synch( uint32_t   addr_tom_ctrl,
                             uint32_t   period,
						     uint32_t   delay,
                             uint32_t   ontime,
					     GTM_TOM_SL_T   pol );               /*  0 = active low, 1 = active high  */

void DD_GTM_PWMO_TGC_Start( uint32_t   addr_tom_ctrl,
                GTM_TOM_MULT_CHAN_SEL_T   sel_chans );       /* bits 15:0 = Sel_Ch7:Sel_Ch6:Sel_Ch5:Sel_Ch4:Sel_Ch3:Sel_Ch2:Sel_Ch1:Sel_Ch0  */

void DD_GTM_PWMO_Global_Start( CT_GTM_PWMO_TGC_Init_T   tgc_ary[],
                                             uint32_t   ary_size,
										     uint32_t   start_dly );

/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */  
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  1.0 ----- 10/21/16 WED Created from GTM_PWMO-5.1.                        */
/*  2.0 AWZ-2 11/21/17 djt change Global_Start to TGC_Start and add new.     */
/*  3.0 AWZ-3 06/12/18 DSR Nochanges to this file                            */
/*                                                                           */
/*===========================================================================*/


#endif /* DD_GTM_PWMO_H */  
