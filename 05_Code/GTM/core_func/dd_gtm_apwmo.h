#ifndef DD_GTM_APWMO_H
#define DD_GTM_APWMO_H
/*===========================================================================*/
/* FILE: dd_gtm_apwmo.h                                                      */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the interface functions which allow the */
/*              application to interface with the GTM_APWMO function.        */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8504                                                              */
/*===========================================================================*/

/*===========================================================================*/
/* REUSE:                                                                    */
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */
/* Complex I/O group.                                                        */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/
#include "dd_atom_support.h"

/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/
#define  DIS_LEAD_INT     ( 0x00 )
#define  EN_LEAD_INT      ( 0x01 )
#define  DIS_TRAIL_INT    ( 0x00 )
#define  EN_TRAIL_INT     ( 0x01 )
  
/*===========================================================================*/
/* Type Definitions                                                          */
/*===========================================================================*/	
/*===========================================================================*/
/* Enumeration:Type of polarity selection for PWMO function(pol)             */
/*                                                                           */
/*   pol   Meaning of Value                                                  */
/*   ==== ==============================================================     */
/*     0  active low                                                         */
/*     1  active high                                                        */
/*===========================================================================*/
typedef enum CT_GTM_APWMO_POL_Tag
{
   ACTLO = GTM_ATOM_SL_LO,   /* 0 */
   ACTHI = GTM_ATOM_SL_HI    /* 1 */
}  CT_GTM_APWMO_POL_T;

typedef struct
{
   uint32_t Period_SR0;         /*  APWMO Period read from SR0  */
   uint32_t Ontime_SR1;         /*  APWMO Ontime read from SR1  */
} CT_GTM_APWMO_Read_Back_T;

typedef struct
{
   uint32_t addr_atom_ctrl;              /*  address of ATOM ctrl reg (any chan)  */
   GTM_ATOM_AGC_FUPD_CTRL_T sel_chans;    /*  identify channels selected in AGC    */
} CT_GTM_APWMO_AGC_Init_T;

/*===========================================================================*/
/* Parameter RAM Definitions                                                 */
/*===========================================================================*/


/*===========================================================================*/
/* Function Prototypes                                                       */
/*===========================================================================*/

/* ++++++++++++++++++++ */
/*    ATOM functions    */
/* ++++++++++++++++++++ */
void DD_GTM_APWMO_Init( uint32_t   addr_atom_ctrl,
                        uint32_t   period,
                        uint32_t   ontime,
                   GTM_ATOM_SL_T   pol,
           GTM_ATOM_CLK_SRC_SR_T   clk_src );


void DD_GTM_APWMO_DC_Update_Synch( uint32_t   addr_atom_ctrl,
                                   uint32_t   ontime );


void DD_GTM_APWMO_DC_Update_Immed( uint32_t   addr_atom_ctrl,
                                   uint32_t   ontime );


void DD_GTM_APWMO_Period_Update_Synch( uint32_t   addr_atom_ctrl,
                                       uint32_t   period,
                                       uint32_t   ontime );


void DD_GTM_APWMO_Period_Update_Immed( uint32_t   addr_atom_ctrl,
                                       uint32_t   period,
                                       uint32_t   ontime );


void DD_GTM_APWMO_Shutdown( uint32_t   addr_atom_ctrl );


void DD_GTM_APWMO_Set_IRQ_En( uint32_t   addr_atom_ctrl,
                              uint32_t   en_lead_edge,
                              uint32_t   en_trail_edge );


void DD_GTM_APWMO_Handle_Chan_Interrupt( uint32_t   addr_atom_ctrl,
                                          void      callback_function( void ) );

CT_GTM_APWMO_Read_Back_T  DD_GTM_APWMO_Read_Back( uint32_t   addr_atom_ctrl );


/* +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++ */
/*   Init functions for Synchronized PWMs (constant period and delay)    */
/* +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++ */
void DD_GTM_APWMO_Init_Synch( uint32_t   addr_atom_ctrl,
                              uint32_t   period,
						      uint32_t   delay,
                              uint32_t   ontime,
					     GTM_ATOM_SL_T   pol,
				 GTM_ATOM_CLK_SRC_SR_T   clk_src );

void DD_GTM_APWMO_AGC_Start( uint32_t   addr_atom_ctrl,
               GTM_ATOM_AGC_ENDIS_STAT_T   sel_chans );       /* bits 15:0 = Sel_Ch7:Sel_Ch6:Sel_Ch5:Sel_Ch4:Sel_Ch3:Sel_Ch2:Sel_Ch1:Sel_Ch0  */

void DD_GTM_APWMO_Global_Start( CT_GTM_APWMO_AGC_Init_T   agc_ary[],
                                               uint32_t   ary_size,
					       uint32_t   start_dly );

/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */  
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  1.0 ----- 10/21/16 WED Created from GTM_APWMO-3.0                        */
/*  2.0 AXG-1 11/21/17 djt Add new global start for synch pwms.              */
/*  3.0 AXG-2 06/12/18 DSR No changes to this file                           */
/*                                                                           */
/*===========================================================================*/


#endif /* DD_GTM_APWMO_H */  
