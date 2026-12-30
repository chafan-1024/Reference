/*===========================================================================*/
/* FILE: dd_gtm_support.c                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: Contains all the interface functions to the GTM registers,   */
/*              parameter area and interrupts.                               */
/*                                                                           */ 
/*===========================================================================*/
/*===========================================================================*/
/* REUSE:                                                                    */
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */
/* Complex I/O group.                                                        */
/*                                                                           */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/ 

#include "ct_hw_gtm.h"
#include "dd_gtm_support.h"
//#include "dd_mcs_support.h"
#include "dd_icm_support.h"
#include "dd_ccm_support.h"
#include "dd_brc_support.h"
#include "dd_psm_support.h"

/*===========================================================================*/
/* Static Parameters                                                         */
/*===========================================================================*/

/*===========================================================================*/
/* Macro Definitions                                                         */
/*===========================================================================*/

/*===========================================================================*/
/* Global Functions                                                          */
/*===========================================================================*/

/****************************************************************************/
/* AEI Error Information                                                    */
/****************************************************************************/
GTM_Global_Error_T DD_GTM_Global_Err_Info;

#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FUNCTION: DD_GTM_Handle_Global_Error_Interrupt                            */
/*===========================================================================*/
/* PURPOSE: Handle GTM AEI and CLK error interrupt coming from the GTM.      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_Handle_Global_Error_Interrupt( void )
{
	uint32_t irq_notify;

	irq_notify = GTM_IRQ_NOTIFY;

	DD_GTM_Global_Err_Info.AEI_Addr_Xpt = GTM_AEI_ADDR_XPT;
	DD_GTM_Global_Err_Info.AEI_Sta_Xpt = GTM_AEI_STA_XPT;
	DD_GTM_Global_Err_Info.GTM_Clk_Err = GTM_IRQ_NOTIFY;

#if (CT_GTM_NUM_MCS_MODULES_USED > 0)
	if( CCM_AEIM_STA(ADDR_GTM_CCM0_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM0_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 0;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 1)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM1_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM1_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 1;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 2)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM2_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM2_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 2;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 3)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM3_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM3_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 3;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 4)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM4_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM4_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 4;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 5)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM5_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM5_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 5;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 6)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM6_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM6_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 6;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED >7)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM7_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM7_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 7;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 8)
	else if(CCM_AEIM_STA(ADDR_GTM_CCM8_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM8_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 8;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 9)
	else if (CCM_AEIM_STA(ADDR_GTM_CCM9_CFG))
	{
		DD_GTM_Global_Err_Info.CCM_AEIM_Sta = CCM_AEIM_STA(ADDR_GTM_CCM9_CFG);
		DD_GTM_Global_Err_Info.Error_CCM = 9;
		/* This function is a  template for the program teams to use and */
		/*  modify as needed.*/
		CT_Global_ERR_Handler();
	}
#endif
	/* Clear the interrupt notification */
	GTM_IRQ_NOTIFY = irq_notify;


}
/*===========================================================================*/
/* FUNCTION: DD_GTM_Handle_Error_Interrupt                                   */
/*===========================================================================*/
/* PURPOSE: Handle error interrupt coming from the GTM.                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_Handle_Error_Interrupt( void )
{

	GTM_ICM_IRQG_MEI_T  icm_irq_mei;
	GTM_ICM_IRQG_CEI0_T icm_irq_ce10;
	uint32_t mcs_err8;
	uint32_t mcs_err9;
	uint32_t mcs_err0_7;

#if (CT_GTM_NUM_MCS_MODULES_USED > 0)

	icm_irq_mei.U32  = ICM_IRQG_MEI;
	mcs_err8 = 0;
	mcs_err9 = 0;

#if (CT_GTM_NUM_MCS_MODULES_USED > 8)
	mcs_err8 = ICM_IRQG_MCS_CEI(8);
#endif
#if (CT_GTM_NUM_MCS_MODULES_USED > 9)
	mcs_err9 = ICM_IRQG_MCS_CEI(9);
#endif

	mcs_err0_7 = (icm_irq_mei.U32 & GTM_MCS0_MCS7_ERR_MASK);
	/* Check for MCS Errors*/
	if((0 != mcs_err8)|(0 != mcs_err9)|(0 != mcs_err0_7))
	{
		/* Now handling only MCS Error Interrupts*/
		//DD_GTM_Handle_MCS_Error_Interrupt();
	}

#endif

#if (CT_GTM_NUM_BRC_MODULES > 0)
    /* Check for BRC errors */
	if(1 == icm_irq_mei.F.BRC_EIRQ )
	{
		DD_GTM_Handle_BRC_Error_Interrupt();
	}
#endif

#if (CT_GTM_NUM_FIFO_MODULES > 0)
	/* Check for FIFO errors*/
	icm_irq_ce10.U32 = ICM_IRQG_CEI0;
	if( 0 != icm_irq_ce10.U32 )
	{
		DD_GTM_Handle_FIFO_Error_Interrupt();
	}
#endif

	/* The logic to check for errors from other GTM modules will be added here in future.*/
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */ 
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*   1  xxxxx   01/09/12  MTH Created from version 1 in CT_GTM.              */
/*   2  AVJ-1   09/20/17   DSR Added MCS Err Handler                         */
/*                                                                           */ 
/*===========================================================================*/
