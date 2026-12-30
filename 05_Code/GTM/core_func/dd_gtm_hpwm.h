#ifndef DD_GTM_HPWM_H
#define DD_GTM_HPWM_H
/*===========================================================================*/
/* FILE: dd_gtm_hpwm.h                                                       */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the interface functions which allow the */
/*              application to interface with the GTM3_HPWM function.        */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8528                                                              */
/*===========================================================================*/

/*===========================================================================*/
/* REUSE:                                                                    */
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */
/* Complex I/O group.                                                        */
/*===========================================================================*/


/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/
#include "ct_types_init.h"
#include "ct_config_init.h"
#include "ct_hw_gtm.h"
#include "dd_tom_support.h"
#include "dd_gtm_hpwm_init.h"


/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/


/*===========================================================================*/
/* Type Definitions                                                          */
/*===========================================================================*/	

typedef union
{
   struct
   {
	  bitfield32_t   Clk_Sel            :  1;   /* bit  0 */
      bitfield32_t   PhA_Hi_Pol         :  1;   /* bit  1 */
      bitfield32_t   PhB_Hi_Pol         :  1;   /* bit  2 */
      bitfield32_t   PhC_Hi_Pol			:  1;   /* bit  3 */
      bitfield32_t   Mast_Pol		    :  1;   /* bit  4 */
      bitfield32_t   Trig1_Pol	    	:  1;   /* bit  5 */
      bitfield32_t   Trig2_Pol	    	:  1;   /* bit  6 */
      bitfield32_t   Trig3_Pol		    :  1;   /* bit  7 */
      bitfield32_t   Trig4_Pol	        :  1;   /* bit  8 */
      bitfield32_t   IRQ_Mast_Trail     :  1;   /* bit  9 */
      bitfield32_t   IRQ_Mast_Lead      :  1;   /* bit 10 */
      bitfield32_t   IRQ_Trig1_Trail    :  1;   /* bit 11 */
      bitfield32_t   IRQ_Trig1_Lead     :  1;   /* bit 12 */
      bitfield32_t   IRQ_Trig2_Trail    :  1;   /* bit 13 */
      bitfield32_t   IRQ_Trig2_Lead     :  1;   /* bit 14 */
      bitfield32_t   IRQ_Trig3_Trail    :  1;   /* bit 15 */
      bitfield32_t   IRQ_Trig3_Lead     :  1;   /* bit 16 */
      bitfield32_t   IRQ_Trig4_Trail    :  1;   /* bit 17 */
      bitfield32_t   IRQ_Trig4_Lead     :  1;   /* bit 18 */
      bitfield32_t   Use_Trig1	    	:  1;   /* bit 19 */
      bitfield32_t   Use_Trig2	    	:  1;   /* bit 20 */
      bitfield32_t   Use_Trig3		    :  1;   /* bit 21 */
      bitfield32_t   Use_Trig4	        :  1;   /* bit 22 */
      bitfield32_t   Use_Ph_B	        :  1;   /* bit 23 */
      bitfield32_t   Use_Ph_C	        :  1;   /* bit 24 */
      bitfield32_t   HPWM_Sync_Option   :  1;   /* bit 25 */
      bitfield32_t                      :  6;   /* bits 26-31: unused */

   }        F;		 /* do not use this member to access PRAM */
   uint32_t PRAM;	 /* PRAM access member */

} GTM_HPWM_Options_T;


typedef union
{
   struct
   {
	  bitfield32_t   DC_100         :  1;   /* bit  0 */
      bitfield32_t                  :  31;  /* bits 1-31: unused */

   }        F;		 /* do not use this member to access PRAM */
   uint32_t PRAM;	 /* PRAM access member */

} GTM_HPWM_Ph_Flags_T;


typedef volatile struct

{
               	   uint32_t    Ontime;   /* [Ontime] */
               	   uint32_t    Ontime1;
        GTM_HPWM_Ph_Flags_T    Flags;    /* [Flags] */

} GTM_HPWM_Ph_Pram_T;

typedef enum
{
	ALIGN_CENTER,
	ALIGN_LEFT,
	ALIGN_RIGHT
} GTM_HPWM_Align_T;

typedef enum
{
    SYNCH_UPD,
	IMMED_UPD
} GTM_HPWM_IMMED_UPD_T;
/*===========================================================================*/
/* Parameter RAM Definitions                                                 */
/*===========================================================================*/
typedef volatile struct

{
            uint32_t              Addr_HPWM_TOM;   /* address of TOM[x]_CH0_CTRL (chan 0) */
            uint32_t              Addr_HPWM_ATOM;   /* address of ATOM[x]_CH0_CTRL (chan 0) */
            uint32_t              Addr_HPWM_DTM;   /* address of CDTM[x]_DTM0_CTRL (chans 0-3) */
            GTM_HPWM_Options_T    Options;         /* [Options] */
            uint16_t              Mast_On;
            uint16_t              Period;
            GTM_HPWM_Ph_Pram_T    PhA;             /* [Ontime] : [Ontime1] : [Flags] */
            GTM_HPWM_Ph_Pram_T    PhB;             /* [Ontime] : [Ontime1] : [Flags] */
            GTM_HPWM_Ph_Pram_T    PhC;             /* [Ontime] : [Ontime1] : [Flags] */
            uint16_t              DT_Trail;
            uint16_t              DT_Lead;
            uint16_t              Trig1_Trail;
            uint16_t              Trig1_Lead;
            uint16_t              Trig2_Trail;
            uint16_t              Trig2_Lead;
            uint16_t              Trig3_Trail;
            uint16_t              Trig3_Lead;
            uint16_t              Trig4_Trail;
            uint16_t              Trig4_Lead;
            uint32_t              Dis_Upd_All;
            uint32_t              En_Upd_All;
            uint16_t              Delay;

} GTM_HPWM_Pram_T;

/*===========================================================================*/
/* Function Prototypes                                                       */
/*===========================================================================*/

void DD_GTM_HPWM_Init( GTM_HPWM_Pram_T  *ptr_hpwm_pram );

void DD_GTM_HPWM_Update_All( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
							GTM_HPWM_Align_T   align );
void DD_GTM_HPWM_Update_All_Asym( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
								 GTM_HPWM_Align_T   align );

void DD_GTM_HPWM_Update_Ontimes( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
							GTM_HPWM_IMMED_UPD_T   immed_upd,
								 GTM_HPWM_Align_T   align );
void DD_GTM_HPWM_Update_Ontimes_Asym( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
									 GTM_HPWM_Align_T   align );

void DD_GTM_HPWM_Update_Trigs( GTM_HPWM_Pram_T  *ptr_hpwm_pram );

void DD_GTM_HPWM_Update_Deadtimes( GTM_HPWM_Pram_T  *ptr_hpwm_pram );

void DD_GTM_HPWM_Abort( GTM_HPWM_Pram_T  *ptr_hpwm_pram );
void ISG_DD_GTM_HPWM_Abort( GTM_HPWM_Pram_T  *ptr_hpwm_pram );

void DD_GTM_HPWM_Phases_Off( GTM_HPWM_Pram_T  *ptr_hpwm_pram );

void DD_GTM_HPWM_Phases_Off_BOOST( GTM_HPWM_Pram_T  *ptr_hpwm_pram );

void DD_GTM_HPWM_Handle_Mast_Intr( uint32_t  addr_tom_ctrl,
                                   void      callback_leading( void ),
								   void      callback_trailing( void ));

void DD_GTM_HPWM_Handle_Trig1_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
								    void      callback_trailing( void ));

void DD_GTM_HPWM_Handle_Trig2_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
								    void      callback_trailing( void ));

void DD_GTM_HPWM_Handle_Trig3_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
									void      callback_trailing( void ));

void DD_GTM_HPWM_Handle_Trig4_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
									void      callback_trailing( void ));

extern void DD_GTM_HPWM_Update_Boost_Deadtimes( GTM_HPWM_Pram_T  *ptr_hpwm_pram );


/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  1.0 ----- 10/21/16 WED Created from GTM_HPWM-4.0.                        */
/*  2.0 ----- 07/14/17 WED Redesigned using DTM.                             */
/*  3.0 AXM-1 01/12/18 WED - Added align_left and align_right options        */
/*                         - Added individual initialization for triggers    */
/*  4.0 AXM-2 11/30/18 WED Added RAM parameters and bits to support making   */
/*                         the Phase B and C outputs selectable              */
/*  5.0 AXM-3 11/19/19 SKR Added functionality to support asymmetric hpwm for*/
/*                         for center-aligned PWMs                           */
/*  6.0 AXM-4 12/17/19 SKR No changes to this file                           */
/*  7.0 AXM-5 02/26/20 NID No changes to this file                           */
/*  8.0 AXM-6 07/20/20 DSR No changes to this file                           */
/*  9.0 AXM-7 08/19/20 SKR Sync two HPWMs with a calibratible delay          */
/* 10.0 AXM-8 02/03/21 SKR Replaced calling arguments align_left, align right*/
/*                         with enum align in DDs (update all and update     */
/*                         ontimes both regular and asym)                    */
/*===========================================================================*/

#endif /* DD_GTM_HPWM_H */  
