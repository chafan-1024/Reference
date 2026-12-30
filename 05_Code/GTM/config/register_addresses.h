#ifndef _REGISTERS_ADDR_H
#define _REGISTERS_ADDR_H
/*===========================================================================*/
/* FILE: register_addresses.h                                                */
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


#if ( GTM_VERSION >= GTM_VER_3_1_5 ) /* Defined in ct_config_init.h */
#       include "master_bus_addr_v315.h"
#	if   ( GTM_CONFIGURATION == GTM_CONFIG_312 )
#		include "reg_addr_c312_v315.h"
#	elif   ( GTM_CONFIGURATION == GTM_CONFIG_313 )
#		include "reg_addr_c313_v315.h"
#	elif   ( GTM_CONFIGURATION == GTM_CONFIG_314 )
#		include "reg_addr_c314_v315.h"
#	elif   ( GTM_CONFIGURATION == GTM_CONFIG_315 )
#		include "reg_addr_c315_v315.h"
#	elif ( GTM_CONFIGURATION == GTM_CONFIG_344 )
#		include "reg_addr_c344_v315.h"
#	elif ( GTM_CONFIGURATION == GTM_CONFIG_352 )
#		include "reg_addr_c352_v315.h"
#	elif ( GTM_CONFIGURATION == GTM_CONFIG_353_E2M ) || ( GTM_CONFIGURATION == GTM_CONFIG_353_E2GM )
#		include "reg_addr_c353_v315.h"
#	elif ( GTM_CONFIGURATION == GTM_CONFIG_355 )
#		include "reg_addr_c355_v315.h"
#	elif ( GTM_CONFIGURATION == GTM_CONFIG_359 )
#		include "reg_addr_c359_v315.h"
#	else
#		error: This GTM configuration is not supported
#	endif
#endif /* GTM_VERSION for address list */



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*   1  xxxxx 08/31/16 MTH Created from version 7 in CT_GTM.                 */
/*   2  xxxxx 09/18/17 MTH Added support for GTM_CONFIG_359.                 */
/*   3  xxxxx 11/06/18 MTH Added support for GTM_CONFIG_313/314.             */
/*   4  AVJ-3 02/04/19 DSR Added support for GTM_CONFIG_312    .             */
/*                         MCS master interface file added                   */
/*===========================================================================*/

#endif /* _REGISTERS_ADDR_H */
