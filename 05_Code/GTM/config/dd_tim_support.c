/*===========================================================================*/
/* FILE: dd_tim_support.c                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* TIM registers.                                                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/

#include "dd_gtm_support.h"
#include "dd_tim_support.h"



/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/

/*****************************************************************************/
/*  Generic Functions                                                        */
/*****************************************************************************/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FUNCTION: TIM_Disable_Chan                                                */
/*===========================================================================*/
/* PURPOSE: This function disables the TIM channel.                          */
/*                                                                           */
/* PARAMETERS:    tim_chan_addr:  address of the TIM[i].CTRL[x] register     */
/*                                                                           */
/* RETURN VALUE:  NONE                                                       */ 
/*                                                                           */
/*===========================================================================*/
void TIM_Disable_Chan( uint32_t tim_chan_addr)
{
  GTM_TIM0_CH_CTRL_T    tim0_ch_ctrl;

  tim0_ch_ctrl.U32 = TIM_CH_CTRL( tim_chan_addr );
  tim0_ch_ctrl.F.TIM_EN = FALSE;
  TIM_CH_CTRL( tim_chan_addr ) = tim0_ch_ctrl.U32;
}

/*===========================================================================*/
/* FUNCTION: TIM_Enable_Chan                                                 */
/*===========================================================================*/
/* PURPOSE: This function enables the TIM channel.                           */
/*                                                                           */
/* PARAMETERS:    tim_chan_addr:  address of the TIM[i].CTRL[x] register     */
/*                                                                           */
/* RETURN VALUE:  NONE                                                       */ 
/*                                                                           */
/*===========================================================================*/
void TIM_Enable_Chan( uint32_t tim_chan_addr)
{
  GTM_TIM0_CH_CTRL_T    tim0_ch_ctrl;

  tim0_ch_ctrl.U32 = TIM_CH_CTRL( tim_chan_addr );
  tim0_ch_ctrl.F.TIM_EN = TRUE;
  TIM_CH_CTRL( tim_chan_addr ) = tim0_ch_ctrl.U32;
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*   1   xxxx  09/18/16   MTH Created from version 1 in CT_GTM               */ 
/*                                                                           */  
/*===========================================================================*/
