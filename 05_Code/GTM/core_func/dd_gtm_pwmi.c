/*===========================================================================*/
/* FILE: dd_gtm_pwmi.c                                                       */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains the device driver functions of the PWM Input algorithm */
/* for the GTM.                                                              */
/*===========================================================================*/


/*****************************************************************************/
/* Includes                                                                  */
/*****************************************************************************/

#include "ct_config_init.h"
#include "ct_hw_gtm.h"

#include "dd_gtm_pwmi.h"


/*****************************************************************************/
/* Definitions                                                               */
/*****************************************************************************/

/*****************************************************************************/
/* Static Variables                                                          */
/*****************************************************************************/

/*****************************************************************************/
/* Local Functions                                                           */
/*****************************************************************************/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMI_Init                                                */
/*===========================================================================*/
/* PURPOSE: This function initializes the TIM and also parameter RAM.        */
/*                                                                           */
/* PARAMETERS: GTM_PWMI_Pram_T *ptr_pwmi_pram: pointer to parameter RAM      */
/*                                                                           */
/* RETURN VALUE: None                                                        */ 
/*===========================================================================*/
void DD_GTM_PWMI_Init( GTM_PWMI_Pram_T *ptr_pwmi_pram ) 
{
    uint32_t                 tim_chan_addr;
    uint32_t                 tim_chan;
    GTM_TIM_CH_CTRL_T        tim_ch_ctrl;
    GTM_TIM_CH_FLT_RE_T      tim_ch_flt_re;
    GTM_TIM_CH_FLT_FE_T      tim_ch_flt_fe;
    GTM_PWMI_Flags_T         flags;
    GTM_PWMI_Options_T       options;
    //interrupt_state_t        interrupts_status;

	/* Set up channel pointers */
	tim_chan_addr = ptr_pwmi_pram->Ptr_TIM_CTRL;
    tim_chan = ptr_pwmi_pram->TIM_Chan_Num;

	/********** DISABLE INTERRUPTS **********/

	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	/* Reset the TIM channel which clears all channel specific  */
	/* registers, including the control register which disables */ 
	/* the TIM channel                                          */
    TIM_Reset_Chan( tim_chan_addr, tim_chan );

	/* Initialize TIM[i]_CH[x]_CTRL register */
    tim_ch_ctrl.U32 = 0;     /* Unused and/or reserved bit fields = 0 */
    tim_ch_ctrl.F.TIM_EN = FALSE;  
	                         /* TIM_EN = 0 (channel disabled) */
    tim_ch_ctrl.F.TIM_MODE = GTM_TIM_TPWM_MODE;     
	                         /* TIM_MODE = 000 (TPWM - PWM Measurement Mode) */
    tim_ch_ctrl.F.OSM = GTM_TIM_OSM_OFF;            
	                         /* OSM = 0 (continuous operation mode) */
    tim_ch_ctrl.F.ARU_EN = GTM_TIM_ARU_OFF;         
	                         /* ARU_EN = 0 (GPRs not routed to ARU) */
    tim_ch_ctrl.F.CICTRL = GTM_TIM_CICTRL_USE_INX;  
	                         /* CICTRL = 0 (input = TIM_INx) */
    tim_ch_ctrl.F.GPR0_SEL = GTM_TIM_GPR0_USE_CNTS; 
	                         /* GPR0_SEL = 11 (use CNTS as input to GPR0) */
    tim_ch_ctrl.F.GPR1_SEL = GTM_TIM_GPR1_USE_CNTS; 
	                         /* GPR1_SEL = 11 (use CNT as input to GPR1) */
    tim_ch_ctrl.F.CNTS_SEL = GTM_TIM_CNTS_USE_CNT;  
	                         /* CNTS_SEL = 0 (use CNT as input to CNTS) */
	/* (will initialize DSL later based on Rise_Edge_Crit flag) */
    tim_ch_ctrl.F.ISL = GTM_TIM_ISL_USE_DSL;        
	                         /* ISL = 0 (use DSL to select edge polarity) */
    tim_ch_ctrl.F.FLT_EN = FALSE;       
	                         /* FLT_EN = 0 (filter disabled) */
    tim_ch_ctrl.F.FLT_CNT_FRQ = GTM_TIM_FLT_CNT_WITH_CLK0;
	                         /* FLT_CNT_FRQ = 00 (use CMU_CLK0 for FLT_CNT) */
    tim_ch_ctrl.F.FLT_MODE_RE = GTM_TIM_FLT_MODE_DEGLITCH;
	                         /* FLT_MODE_RE = 1 (de-glitch mode, rising edges) */
    tim_ch_ctrl.F.FLT_CTR_RE = GTM_TIM_FLT_CTR_UPDN;
	                         /* FLT_CTR_RE = 0 (up/down counter, rising edges) */
    tim_ch_ctrl.F.FLT_MODE_FE = GTM_TIM_FLT_MODE_DEGLITCH;
	                         /* FLT_MODE_FE = 1 (de-glitch mode, falling edges) */
    tim_ch_ctrl.F.FLT_CTR_FE = GTM_TIM_FLT_CTR_UPDN;
	                         /* FLT_CTR_FE = 0 (up/down counter, falling edges) */
    tim_ch_ctrl.F.CLK_SEL = ptr_pwmi_pram->Timebase;
	                         /* CLK_SEL = Timebase (use CMU_CLKx for channel) */
    tim_ch_ctrl.F.ECNT_RESET = FALSE;
	                         /* ECNT_RESET = 0 (ECNT works in wraparound mode) */
    tim_ch_ctrl.F.EXT_CAP_EN = FALSE;
	                         /* EXT_CAP_EN = 0 (external capture disabled) */
    tim_ch_ctrl.F.FR_ECNT_OFL = FALSE;
	                         /* FR_ECNT_OFL = 0 (overflow signalled on 8-bit ECNT) */
    tim_ch_ctrl.F.EGPR0_SEL = FALSE;
	                         /* EGPR0_SEL = 0 (normal GPR0_SEL settings) */
    tim_ch_ctrl.F.EGPR1_SEL = FALSE;
	                         /* EGPR1_SEL = 0 (normal GPR1_SEL settings) */
    tim_ch_ctrl.F.TOCTRL = GTM_TIM_TO_DIS;     
	                         /* TOCTRL = 00 (TDU disabled) */

	options.B = ptr_pwmi_pram->Options;
	if ( options.F.Rise_Edge_Crit )
    {                                       
         tim_ch_ctrl.F.DSL = GTM_TIM_DSL_USE_RISING;
		                     /* DSL = 1 (measurement starts with rising edge) */
	}
	else
	{                                       
         tim_ch_ctrl.F.DSL = GTM_TIM_DSL_USE_FALLING;
		                     /* DSL = 0 (measurement starts with falling edge) */
    }

    TIM_CH_CTRL( tim_chan_addr ) = tim_ch_ctrl.U32;

    /* Initialize filter count thresholds */
    tim_ch_flt_re.U32 = 0;   /* Unused and/or reserved bit fields = 0 */
	tim_ch_flt_re.F.FLT_RE = ptr_pwmi_pram->Rise_Filt_Thres;
    TIM_CH_FLT_RE( tim_chan_addr ) = tim_ch_flt_re.U32;

	tim_ch_flt_fe.U32 = 0;   /* Unused and/or reserved bit fields = 0 */
	tim_ch_flt_fe.F.FLT_FE = ptr_pwmi_pram->Fall_Filt_Thres;
    TIM_CH_FLT_FE( tim_chan_addr ) = tim_ch_flt_fe.U32;

    /* Initialize parameter RAM */
	ptr_pwmi_pram->Coher_Data = 0x01;
	ptr_pwmi_pram->Active_Time = 0xFFFFFF;
	ptr_pwmi_pram->Period = 0xFFFFFF;

	flags.B = 0;
	flags.F.Timeout_Det = TRUE;
	ptr_pwmi_pram->Flags = flags.B;

#if ( GTM_VERSION >= GTM_VER_1_5_0 )
    /* Dummy read of ECNT to fix GTM erratum #181 */
    (void) TIM_CH_ECNT( tim_chan_addr );
#endif

	/* Enable TIM channel and filter module */
	tim_ch_ctrl.F.TIM_EN = TRUE;  
	                         /* TIM_EN = 1 (channel enabled) */
    tim_ch_ctrl.F.FLT_EN = TRUE;       
	                         /* FLT_EN = 1 (filter enabled) */

    TIM_CH_CTRL( tim_chan_addr ) = tim_ch_ctrl.U32;

#if ( GTM_VERSION >= GTM_VER_1_5_0 )
    /* Read and store initial edge count (note that this must be done */
    /* after enabling TIM, so that ECNT is reset)                     */
    ptr_pwmi_pram->Ref_Edge_Count = TIM_CH_ECNT( tim_chan_addr );
#else
    /* No separate ECNT register for A-step H/W, so just initialize   */
    /* Ref_Edge_Count to 0x00                                         */
    ptr_pwmi_pram->Ref_Edge_Count = 0x00;
#endif

	/********* RE-ENABLE INTERRUPTS *********/

	//CT_Leave_Critical_Section( interrupts_status );

}


/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMI_Abort                                               */
/*===========================================================================*/
/* PURPOSE: This function aborts any operations on the TIM channel.          */ 
/*                                                                           */
/* PARAMETERS: GTM_PWMI_Pram_T *ptr_pwmi_pram: pointer to parameter RAM      */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*===========================================================================*/
void DD_GTM_PWMI_Abort( GTM_PWMI_Pram_T *ptr_pwmi_pram ) 
{
    uint32_t  tim_chan_addr;
    uint32_t  tim_chan;

    /* Reset the TIM channel which clears all channel specific  */
    /* registers, including the control register which disables */ 
    /* the TIM channel                                          */
    tim_chan_addr = ptr_pwmi_pram->Ptr_TIM_CTRL;
    tim_chan      = ptr_pwmi_pram->TIM_Chan_Num;
    TIM_Reset_Chan( tim_chan_addr, tim_chan );

}


/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMI_Get_Coher_Data                                      */
/*===========================================================================*/
/* PURPOSE: This function coherently reads and returns PWM active time and   */
/*          period from the TIM while also updating parameter RAM. This      */
/*          function also checks for a PWM period timeout condition.         */ 
/*                                                                           */
/* PARAMETERS: GTM_PWMI_Pram_T *ptr_pwmi_pram: pointer to parameter RAM      */
/*                                                                           */
/* RETURN VALUE: GTM_PWMI_Coher_Pram_T ( uint32_t Coher_Data                 */
/*                                       uint32_t Active_Time                */
/*                                       uint32_t Period )                   */
/*===========================================================================*/
GTM_PWMI_Coher_Pram_T DD_GTM_PWMI_Get_Coher_Data( GTM_PWMI_Pram_T *ptr_pwmi_pram ) 
{


    uint32_t                 tim_chan_addr;
	uint32_t                 attempts = 0;
	uint32_t volatile        period_in_progress;
	uint32_t volatile        coher_1__active_time;
	uint32_t volatile        coher_2__period;
	uint32_t                 edge_count;
	uint32_t                 edge_count_thres;
    GTM_PWMI_Flags_T         flags;
    GTM_PWMI_Coher_Pram_T    pwmi_coher;
    GTM_PWMI_Options_T       options;
    bool pin_value=0;
	/* Set up channel pointer */
	tim_chan_addr = ptr_pwmi_pram->Ptr_TIM_CTRL;

	/********** DISABLE INTERRUPTS **********/

	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

    /* Read CNT (period in progress) followed by GPR0 (active time) and GPR1 */
	/* with their associated coherency bytes (ECNT). Compare the values of   */
	/* the two coherency bytes - if they match, then GPR0 and GPR1 are co-   */
	/* herent. (Attempt this no more than three times.)                      */
	do
    {
		period_in_progress = TIM_CH_CNT( tim_chan_addr ) & 0x00FFFFFF; 
		                               /* read period in progress */
        coher_1__active_time = TIM_CH_GPR0( tim_chan_addr ); 
		                               /* read coher byte 1 and active time */
        coher_2__period = TIM_CH_GPR1( tim_chan_addr );      
		                               /* read coher byte 2 and period */
    } 
    while ((( coher_1__active_time & 0xFF000000 ) != ( coher_2__period & 0xFF000000 )) && ( ++attempts < 3 ));

    /* Set/clear coherency flag */
	if (( coher_1__active_time & 0xFF000000 ) == ( coher_2__period & 0xFF000000 ))
	{
	    pwmi_coher.Coher_Data = 0x1;     /* set coherency flag */
	}
	else
	{
	    pwmi_coher.Coher_Data = 0x0;     /* clear coherency flag */
	}

	/* Save current edge count and period values. */
	pwmi_coher.Active_Time = coher_1__active_time & 0x00FFFFFF;
	pwmi_coher.Period = coher_2__period & 0x00FFFFFF;
	edge_count = coher_2__period >> 24;

    /* Set value of edge count threshold based on h/w version. */
#if ( GTM_VERSION >= GTM_VER_1_5_0 )
    edge_count_thres = 0x04;
#else
    /* Allow extra count for A-step H/W due to ambiguity in */
    /* initial value of Ref_Edge_Count.                     */
    edge_count_thres = 0x05;
#endif

    flags.B = ptr_pwmi_pram->Flags;    /* read Flags byte */
    pin_value=TIM_CH_ECNT( tim_chan_addr ) & 0x00000001;
	options.B = ptr_pwmi_pram->Options;
    /* If a period >= Timeout_Thres is detected, set Timeout_Det = 1, */
	/* set Active_Time and Period = 0xFFFFFF, and set Ref_Edge_Count  */
	/* equal to current edge count. Otherwise, set Timeout_Det = 0.   */
	if ( period_in_progress >= ptr_pwmi_pram->Timeout_Thres ) 
	{
		ptr_pwmi_pram->Ref_Edge_Count = edge_count;
		flags.F.Timeout_Det = TRUE;
	    pwmi_coher.Coher_Data = 0x1;
	    pwmi_coher.Active_Time = (options.F.Rise_Edge_Crit==pin_value)?0xFFFFFF:0;
	    pwmi_coher.Period = 0xFFFFFF;
	}
	else if ( FALSE == flags.F.Timeout_Det )
	{
		flags.F.Timeout_Det = FALSE;
	}
	else if ((( edge_count - ptr_pwmi_pram->Ref_Edge_Count ) & 0xFF ) < edge_count_thres )
	{
		flags.F.Timeout_Det = TRUE;
	    pwmi_coher.Coher_Data = 0x1;
	    pwmi_coher.Active_Time = (options.F.Rise_Edge_Crit==pin_value)?0xFFFFFF:0;
	    pwmi_coher.Period = 0xFFFFFF;
	}
	else if ( pwmi_coher.Period >= ptr_pwmi_pram->Timeout_Thres )
	{
		ptr_pwmi_pram->Ref_Edge_Count = edge_count;
		flags.F.Timeout_Det = TRUE;
	    pwmi_coher.Coher_Data = 0x1;
	    pwmi_coher.Active_Time = (options.F.Rise_Edge_Crit==pin_value)?0xFFFFFF:0;
	    pwmi_coher.Period = 0xFFFFFF;
	}
	else
	{
		flags.F.Timeout_Det = FALSE;
	}

	/* Update Timeout_Det flag */
    ptr_pwmi_pram->Flags = flags.B;

    /* Update parameter RAM */
    ptr_pwmi_pram->Coher_Data = pwmi_coher.Coher_Data;
    ptr_pwmi_pram->Active_Time = pwmi_coher.Active_Time;
	ptr_pwmi_pram->Period = pwmi_coher.Period;

	/********* RE-ENABLE INTERRUPTS *********/

	//CT_Leave_Critical_Section( interrupts_status );

    /* Return: uint32_t Coher_Data  */
	/*         uint32_t Active_Time */
	/*         uint32_t Period      */  
	return ( pwmi_coher );

}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ================================================= */  
/*  1.0 ----- 10/21/16 WED Created from GTM_PWMI-6.0.                        */ 
/*                                                                           */  
/*===========================================================================*/
