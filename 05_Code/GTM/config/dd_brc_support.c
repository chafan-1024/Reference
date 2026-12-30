/*===========================================================================*/
/* FILE: dd_brc_support.c                                                    */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* BRC registers.                                                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/

#include "dd_brc_support.h"
#include "dd_gtm_support.h"



/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/

/****************************************************************************/
/* BRC Error Information - BRC IRQ Notify Register Copy                     */
/****************************************************************************/
uint32_t           DD_GTM_BRC_IRQ_Notify;

/*****************************************************************************/
/*  Generic Functions                                                        */
/*****************************************************************************/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FUNCTION: DD_GTM_Handle_BRC_Error_Interrupt                               */
/*===========================================================================*/
/* PURPOSE: Handle error interrupt coming from the BRC.                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_Handle_BRC_Error_Interrupt(void)
{
	uint32_t 	brc_irq_notify;
	brc_irq_notify = BRC_IRQ_NOTIFY;

	DD_GTM_BRC_IRQ_Notify = brc_irq_notify;

	/* Clear the interrupt notification */
	BRC_IRQ_NOTIFY = brc_irq_notify;

	CT_BRC_Error_Handler();



}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*   1  AVJ-1   08/11/17   DSR Added BRC Err Handler                         */
/*                                                                           */
/*===========================================================================*/
