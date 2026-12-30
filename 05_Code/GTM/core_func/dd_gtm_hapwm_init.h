#ifndef DD_GTM_HAPWM_INIT_H
#define DD_GTM_HAPWM_INIT_H
/*===========================================================================*/
/* FILE: dd_gtm_hpwm_init.h                                                  */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This module defines the macro defenition GTM3_HPWM needs                  */
/*===========================================================================*/
/* REUSE: The APPLICATION is responsible for MODIFYING this file as needed.  */
/*        The information provided below is used as the default.             */
/*===========================================================================*/
		
/*==================================================================================*/
/* PROGRAM TEAMS ===>                                                               */
/*                                                                                  */		
/* If this macro is set to TRUE, interrupts will be disabled during execution       */
/* of the driver functions of GTM3_HPWM.                                            */
/*                                                                                  */
/* If this macro is set to FALSE, interrupts will be enabled during execution       */
/* of the driver functions of GTM3_HPWM.                                            */
/*                                                                                  */
/*==================================================================================*/
#define FALSE 0
#define HAPWM_NO_CRITICAL_SECTIONS  ( FALSE )
		
/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/* 8.0  AXM-6 07/20/20 DSR Initial version                                   */
/* 9.0  AXM-7 08/19/20 SKR No changes to this file                           */
/* 10.0 AXM-8 02/03/21 SKR No changes to this file                           */
/*===========================================================================*/
		
#endif /* DD_GTM_HAPWM_INIT_H */ 
