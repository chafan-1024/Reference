/*===========================================================================*/
/* FILE: dd_atom_support.c                                                   */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* ATOM registers.                                                           */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/

#include "dd_atom_support.h"
#include "dd_gtm_support.h"



/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/

/*****************************************************************************/
/*  Generic Functions                                                        */
/*****************************************************************************/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FUNCTION: ATOM_Force_Int_CCU0                                             */
/* FUNCTION: ATOM_Force_Int_CCU1                                             */
/*===========================================================================*/
/* PURPOSE: This function disables write protection, forces an interrupt,    */
/*          and re-enables write protection.                                 */
/*                                                                           */
/* PARAMETERS:    atom_addr:  address of the ATOM[i].CTRL[x] register        */
/*                                                                           */
/* RETURN VALUE:  NONE                                                       */ 
/*                                                                           */
/*===========================================================================*/
void ATOM_Force_Int_CCU0( uint32_t atom_addr )
{
	GTM_CTRL_T					gtm_ctrl;
	GTM_ATOM_CH_IRQ_FORCINT_T	atom_ch_irq_forcint;

    CT_Disable_Interrupts();

       /* Need to disable write protection, and re-enable */
       gtm_ctrl.U32 = GTM_CTRL;
       gtm_ctrl.F.RF_PROT = FALSE;
       GTM_CTRL = gtm_ctrl.U32;

       atom_ch_irq_forcint.U32 = 0;
       atom_ch_irq_forcint.F.TRG_CCU0TC = TRUE;
       ATOM_CH_IRQ_FORCINT( atom_addr ) = atom_ch_irq_forcint.U32;

       gtm_ctrl.U32 = GTM_CTRL;
       gtm_ctrl.F.RF_PROT = TRUE;
       GTM_CTRL = gtm_ctrl.U32;

    CT_Enable_Interrupts();
}

/*======================================================================*/
void ATOM_Force_Int_CCU1( uint32_t atom_addr )
{

	GTM_CTRL_T					gtm_ctrl;
	GTM_ATOM_CH_IRQ_FORCINT_T	atom_ch_irq_forcint;

	CT_Disable_Interrupts();

       /* Need to disable write protection, and re-enable */
		gtm_ctrl.U32 = GTM_CTRL;
		gtm_ctrl.F.RF_PROT = FALSE;
		GTM_CTRL = gtm_ctrl.U32;

		atom_ch_irq_forcint.U32 = 0;
		atom_ch_irq_forcint.F.TRG_CCU1TC = TRUE;
		ATOM_CH_IRQ_FORCINT( atom_addr ) = atom_ch_irq_forcint.U32;

		gtm_ctrl.U32 = GTM_CTRL;
		gtm_ctrl.F.RF_PROT = TRUE;
		GTM_CTRL = gtm_ctrl.U32;

    CT_Enable_Interrupts();
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/06/16   MTH Created from version 2 in CT_GTM.              */
/*                                                                           */  
/*===========================================================================*/
