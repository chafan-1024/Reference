/*===========================================================================*/
/* FILE: dd_psm_support.c                                                    */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* FIFO registers.                                                           */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/

#include "dd_psm_support.h"
#include "dd_gtm_support.h"
#include "dd_icm_support.h"



/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/

/*===========================================================================*/
/* Static Parameters                                                         */
/*===========================================================================*/

/*****************************************************************************/
/*  Generic Functions                                                        */
/*****************************************************************************/

/****************************************************************************/
/* FIFO Error Information                                                   */
/****************************************************************************/
 GTM_FIFO_Error_T   DD_GTM_FIFO_Err_Info;

#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

 /*===========================================================================*/
/* FUNCTION: DD_GTM_Handle_FIFO_Error_Interrupt                              */
/*===========================================================================*/
/* PURPOSE: Handle error interrupt coming from the FIFO                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_Handle_FIFO_Error_Interrupt(void)
{

	GTM_ICM_IRQG_CEI0_T  icm_irq_ce10;
    uint32_t	fifo_err_mask;
	uint32_t	count;

	icm_irq_ce10.U32 = ICM_IRQG_CEI0;
	fifo_err_mask = 0x1;


	for(count =0; count< ICM_CE10_BITS; count++)
	{
		if((icm_irq_ce10.U32 & (fifo_err_mask<<count)) != 0)
		{

			DD_GTM_FIFO_Err_Info.FIFO_num = count/8;
			DD_GTM_FIFO_Err_Info.FIFO_ch_num = count%8;


			DD_GTM_FIFO_Err_Info.FIFO_IRQ_Notify =
			FIFO_CH_IRQ_NOTIFY_ADDR(DD_GTM_FIFO_Err_Info.FIFO_num,DD_GTM_FIFO_Err_Info.FIFO_ch_num);

			/*This function is a  template for the program teams to use and modify as needed.*/
			CT_FIFO_Error_Handler();

		}

	}

}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*   1  AVJ-1   08/11/17   DSR Added FIFO Err Handler                        */
/*   2  AVJ-3   02/04/19   DSR Compiler warnings fixed                       */
/*                                                                           */
/*===========================================================================*/
