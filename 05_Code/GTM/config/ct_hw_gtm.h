#ifndef CT_HW_GTM_H
#define CT_HW_GTM_H
/*===========================================================================*/
/* FILE: ct_hw_gtm.h                                                         */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: Define GTM registers for complex timer (ct) software.        */
/*===========================================================================*/
                                                                             
/*===========================================================================*/
/* REUSE:                                                                    */
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */
/* Complex I/O group.                                                        */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/
#include "ct_config_init.h"
#include "ct_hw_gtm_aru.h"
#include "register_addresses.h"

#define CT_PTR_CONV(x)         ( *((uint32_t volatile *)(x)) )


/***************************/
/*  GENERAL DEFINITIONS    */
/***************************/
#define GTM_TIMER_SIGN_BIT        ( 1 << 23 )
#define GTM_TIMER_MASK            ( 0x00FFFFFF )

#define GTM_COUNTER_SIGN_BIT       ( 1 << 15 )
#define GTM_COUNTER_RANGE_DIV_BY_2 ( 0x8000  )

#define GTM_CCU0TC_IRQ_ENABLE     ( 1 << 0 )
#define GTM_CCU1TC_IRQ_ENABLE     ( 1 << 1 )


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/06/16   MTH Created from version 8.0 in CT_GTM.            */
/*                            Moved TOUSEL, INSEL, SRC defs to test code.    */
/*                        WED Moved module-specific definitions to appropri- */
/*                            ate dd_xxxxx_support.h files.                  */
/*                                                                           */
/*===========================================================================*/
#endif /* CT_HW_GTM_H */
