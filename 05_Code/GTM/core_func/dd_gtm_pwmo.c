/*===========================================================================*/  
/* FILE: dd_gtm_pwmo.c                                                       */   
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the device driver functions for         */
/*              the GTM3_PWMO function.                                      */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8503                                                              */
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
#include "ct_hw_gtm.h"
#include "dd_gtm_pwmo.h"
#include "dd_tom_support.h"

#include "dd_gtm_support.h"

/*===========================================================================*/  
/* Local Function Prototypes                                                 */  
/*===========================================================================*/  
uint32_t DD_GTM_PWMO_Determine_Period_Range( uint32_t   period );
uint32_t Adj_For_Clksrc( uint32_t   val,
						 uint32_t   clk_src );

/*===========================================================================*/  
/* Definitions                                                               */  
/*===========================================================================*/  
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* PURPOSE: Init pwm output. Timer values are in cmu_fsxclk0 units.          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*   uint32_t   period       : desired period for pwm output (fsxclk0)       */
/*   uint32_t   ontime       : desired on time for pwm output (fsxclk0)      */
/*   uint32_t   pol          : desired polarity (0 = active low)             */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Init( uint32_t   addr_tom_ctrl,
                       uint32_t   period,
                       uint32_t   ontime,
				   GTM_TOM_SL_T   pol )
{
    uint32_t             chan;  
    uint32_t             clk_src;  
    GTM_TOM_CH_CTRL_T    ch_ctrl;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	DisableAllInterrupts();
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = TOM_CHAN_NUMBER(addr_tom_ctrl);

    TOM_Disable_Output( addr_tom_ctrl, chan );  /* not effected by reset */
    TOM_Disable_Chan( addr_tom_ctrl, chan );    /* not effected by reset */
    TOM_Reset_Chan( addr_tom_ctrl, chan );      /* GLB_CTRL = RST_CH(x)  (auto-cleared) */
	TOM_CH_IRQ_MODE(addr_tom_ctrl) = GTM_IRQ_MODE_SEL;

	clk_src = DD_GTM_PWMO_Determine_Period_Range( period );    /* NOTE: channel starts with old clk_src */
	period = Adj_For_Clksrc(period, clk_src);
	ontime = Adj_For_Clksrc(ontime, clk_src);
	TOM_CH_SR1(addr_tom_ctrl) = ontime;
	TOM_CH_CM1(addr_tom_ctrl) = ontime;
	TOM_CH_SR0(addr_tom_ctrl) = period;
	TOM_CH_CM0(addr_tom_ctrl) = period;
	TOM_CH_CN0(addr_tom_ctrl) = period;      /* restart counter to begin pwm in corrects state */

	ch_ctrl.U32 = 0;
	ch_ctrl.F.SL = pol;
	ch_ctrl.F.CLK_SRC_SR = clk_src;                 /* Note channel will start with prev clk_src */
	ch_ctrl.F.RST_CCU0 = GTM_TOM_RST_ON_CM0;
	TOM_CH_CTRL(addr_tom_ctrl) = ch_ctrl.U32;

/*  Avoid global resources to prevent unintended interactions  */
	TOM_Update_Enable( addr_tom_ctrl, chan );       /* enable updates when CN0 is reset       */

/* Enable channel and output */
    TOM_Enable_Chan( addr_tom_ctrl, chan );
    TOM_Enable_Output( addr_tom_ctrl, chan );

	/********* RE-ENABLE INTERRUPTS *********/
	 EnableAllInterrupts();
   // CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update duty cycle only of pwm output synchronous to period.      */
/*          Timer values are in cmu_fsxclk0 units.                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*   uint32_t   ontime       : desired on time for pwm output  (fsxclk0)     */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_DC_Update_Synch( uint32_t   addr_tom_ctrl,
                                  uint32_t   ontime )
{
    GTM_TOM_CH_CTRL_T    ch_ctrl;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	ch_ctrl.U32 = TOM_CH_CTRL(addr_tom_ctrl);
	TOM_CH_SR1(addr_tom_ctrl) = Adj_For_Clksrc(ontime, ch_ctrl.F.CLK_SRC_SR);

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update duty cycle only of pwm output immediately.                */
/*          Timer values are in cmu_fsxclk0 units.                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*   uint32_t   ontime       : desired on time for pwm output   (fsxclk0)    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_DC_Update_Immed( uint32_t   addr_tom_ctrl,
                                  uint32_t   ontime )
{
    uint32_t             lim_on;  
    GTM_TOM_CH_CTRL_T    ch_ctrl;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	ch_ctrl.U32 = TOM_CH_CTRL(addr_tom_ctrl);
	lim_on = Adj_For_Clksrc( ontime, ch_ctrl.F.CLK_SRC_SR );
	TOM_CH_SR1(addr_tom_ctrl) = lim_on;
    if( ontime !=0 )
    {
	    TOM_CH_CM1(addr_tom_ctrl) = lim_on;
    }
    else
    {
       TOM_CH_CM1(addr_tom_ctrl) = 1;
    }
	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update period and duty cycle synchronously and coherently.       */
/*          Timer values are in cmu_fsxclk0 units.                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*   uint32_t   period       : desired period for pwm output (fsxclk0)       */
/*   uint32_t   ontime       : desired on time for pwm output (fsxclk0)      */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Period_Update_Synch( uint32_t   addr_tom_ctrl,
                                      uint32_t   period,
                                      uint32_t   ontime)
{
    uint32_t             chan;  
    uint32_t             clk_src;  
    GTM_TOM_CH_CTRL_T    ch_ctrl;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();

	chan = TOM_CHAN_NUMBER(addr_tom_ctrl);
	//clk_src = DD_GTM_PWMO_Determine_Period_Range( period );
	ch_ctrl.U32 = TOM_CH_CTRL(addr_tom_ctrl);
    clk_src = 1;
	TOM_Update_Disable( addr_tom_ctrl, chan );                      /* disable synch updates to avoid collision (GLB_CTRL reg) */

	TOM_CH_SR1(addr_tom_ctrl) = Adj_For_Clksrc(ontime, clk_src);
	TOM_CH_SR0(addr_tom_ctrl) = Adj_For_Clksrc(period, clk_src);
	//ch_ctrl.F.CLK_SRC_SR = clk_src;
	TOM_CH_CTRL(addr_tom_ctrl) = ch_ctrl.U32;

	TOM_Update_Enable( addr_tom_ctrl, chan );                       /* enable synch updates with coherency (GLB_CTRL reg) */

	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
}


/*===========================================================================*/
/* PURPOSE: Update period and duty cycle immediately but NOT coherently.     */
/*          Timer values are in cmu_fsxclk0 units.                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*   uint32_t   period        : desired period for pwm output (fsxclk0)      */
/*   uint32_t   ontime        : desired on time for pwm output (fsxclk0)     */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Period_Update_Immed( uint32_t   addr_tom_ctrl,
                                      uint32_t   period,
                                      uint32_t   ontime)
{
    uint32_t             chan;  
    uint32_t             clk_src;
    uint32_t             sel_ch;  	  
    GTM_TOM_CH_CTRL_T    ch_ctrl;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = TOM_CHAN_NUMBER(addr_tom_ctrl);
	clk_src = DD_GTM_PWMO_Determine_Period_Range( period );
	ch_ctrl.U32 = TOM_CH_CTRL(addr_tom_ctrl);

	TOM_Update_Disable( addr_tom_ctrl, chan );                      /* disable synch updates to avoid collision (GLB_CTRL reg) */

	TOM_CH_SR1(addr_tom_ctrl) = Adj_For_Clksrc(ontime, clk_src);
	TOM_CH_SR0(addr_tom_ctrl) = Adj_For_Clksrc(period, clk_src);
	ch_ctrl.F.CLK_SRC_SR = clk_src;
	TOM_CH_CTRL(addr_tom_ctrl) = ch_ctrl.U32;

	TOM_Update_Enable( addr_tom_ctrl, chan );                       /* enable synch updates with coherency (GLB_CTRL reg) */

	/*  the following sequence is required for a forced update to prevent unintended interactions  */
    TOM_ENDIS_CTRL(addr_tom_ctrl) = 0;
    TOM_OUTEN_CTRL(addr_tom_ctrl) = 0;
    sel_ch = GTM_TOM_CH_FUPD_ENABLE << (2*TOM_CHAN_LIMIT(chan));
    TOM_FUPD_CTRL(addr_tom_ctrl) = (sel_ch | 0x55555555) & ~(sel_ch >> 1);   /* Must DISABLE all unused channels */
	TOM_GLB_CTRL(addr_tom_ctrl) = TOM_HOST_TRIG;  /* HOST_TRIG bit is auto-reset */
    TOM_FUPD_CTRL(addr_tom_ctrl) = 0x55555555;

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Issue a reset chan to reset all regs and force output inactive   */
/*          NOTE: THIS FUNCTION MAY ACTIVATE THE OUTPUT                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Shutdown( uint32_t   addr_tom_ctrl )
{
    uint32_t    chan;  
    interrupt_state_t        interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = TOM_CHAN_NUMBER(addr_tom_ctrl);

/*      CH RST changes the state of SL, which may activate output    */
    TOM_Disable_Output( addr_tom_ctrl, chan );  /* not effected by reset */
    TOM_Disable_Chan( addr_tom_ctrl, chan );    /* not effected by reset */
    TOM_Reset_Chan( addr_tom_ctrl, chan );      /* GLB_CTRL = RST_CH(x)  (auto-cleared) */
	TOM_CH_IRQ_MODE(addr_tom_ctrl) = GTM_IRQ_MODE_SEL;

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );

}


/*===========================================================================*/
/* PURPOSE: Write to TOM[i]_Ch[x]_IRQ_En register                            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : pointer to ctrl register of TOM channel      */
/*   uint32_t   en_lead_edge : enable lead edge interrupt (T = en, F = dis)  */
/*   uint32_t  en_trail_edge : enable trail edge interrupt (T = en, F = dis) */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Set_IRQ_En( uint32_t   addr_tom_ctrl,
                             uint32_t   en_lead_edge,
                             uint32_t   en_trail_edge)
{
    GTM_TOM_CH_IRQ_EN_T   tom_irq_en;
    interrupt_state_t     interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

    tom_irq_en.U32 = 0;
    tom_irq_en.F.CCU0TC_IRQ_EN = en_lead_edge;
    tom_irq_en.F.CCU1TC_IRQ_EN = en_trail_edge;

	TOM_CH_IRQ_EN( addr_tom_ctrl ) = tom_irq_en.U32;    /* transitions to enabled will clear interrupts */


	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );

}


/*===========================================================================*/
/* FUNCTION: DD_GTM_PWMO_Handle_Chan_Interrupt                               */
/*===========================================================================*/
/* PURPOSE: Handle any interrupt coming from a PWMO TOM channel.             */
/*          Clears interrupt flag.                                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t    addr_tom_ctrl : pointer to ctrl reg of TOM chan             */
/*          callback_function : function to be called if this interrupt      */
/*                                 is valid. (may be NULL)                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Handle_Chan_Interrupt( uint32_t  addr_tom_ctrl,
                                        void      callback_function( void ) )
{
    uint32_t irq_stat;

    irq_stat = TOM_CH_IRQ_NOTIFY( addr_tom_ctrl ) & TOM_CH_IRQ_EN( addr_tom_ctrl );

    if ( 0 != irq_stat )
    {
	TOM_CH_IRQ_NOTIFY(addr_tom_ctrl) = irq_stat;  /* clear both interrupt status flags */

        if ( NULL != callback_function )
        {
            callback_function( );
        }
    } 
}


/*===========================================================================*/
/* PURPOSE: Read the Period and Ontime from SR0 and SR1 and rescale          */
/*          according to CLK_SRC_SR value.                                   */
/*          Note that these values may not be currently active depending     */
/*          on the type of update that was last called.                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of ctrl register of TOM channel      */
/*                                                                           */
/* RETURN VALUE (CT_GTM_PWMO_Read_Back_T):                                   */
/*   uint32_t   pwmo_read.Period_SR0 : Period from SR0 rescaled by clk_src   */
/*   uint32_t   pwmo_read.Ontime_SR1 : Ontime from SR1 rescaled by clk_src   */
/*                                                                           */
/*===========================================================================*/
CT_GTM_PWMO_Read_Back_T  DD_GTM_PWMO_Read_Back( uint32_t   addr_tom_ctrl )
{
    CT_GTM_PWMO_Read_Back_T   pwmo_read;
                   uint32_t   clk_src;
          GTM_TOM_CH_CTRL_T   ch_ctrl;  
          interrupt_state_t   interrupts_status;

	/********** DISABLE INTERRUPTS (per Mike Frey) **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	ch_ctrl.U32 = TOM_CH_CTRL(addr_tom_ctrl);
	clk_src = ch_ctrl.F.CLK_SRC_SR;
	pwmo_read.Period_SR0 = (TOM_CH_SR0(addr_tom_ctrl)) << (clk_src * 4);    /* shift  */
	pwmo_read.Ontime_SR1 = (TOM_CH_SR1(addr_tom_ctrl)) << (clk_src * 4);    /* shift  */

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );

	return pwmo_read;
}


/*===========================================================================*/
/* PURPOSE: Init tom output for synchronized PWM. Does not enable channel.   */
/*          Timer values are in cmu_fsxclk0 units.  Fixed Period and Delay.  */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of ctrl register of TOM channel      */
/*   uint32_t   period       : desired period for pwm output       (fsxclk0) */
/*   uint32_t   delay        : desired phase delay for pwm output  (fsxclk0) */
/*   uint32_t   ontime       : desired on time for pwm output      (fsxclk0) */
/*   GTM_TOM_SL_T   pol      : desired polarity (0 = active low)             */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_Init_Synch( uint32_t   addr_tom_ctrl,
                             uint32_t   period,
                             uint32_t   delay,
                             uint32_t   ontime,
					     GTM_TOM_SL_T   pol )
{
    uint32_t             chan;  
    uint32_t             clk_src;  
    GTM_TOM_CH_CTRL_T    ch_ctrl;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = TOM_CHAN_NUMBER(addr_tom_ctrl);

    TOM_Disable_Output( addr_tom_ctrl, chan );  /* not effected by reset */
    TOM_Disable_Chan( addr_tom_ctrl, chan );    /* not effected by reset */
    TOM_Reset_Chan( addr_tom_ctrl, chan );      /* GLB_CTRL = RST_CH(x)  (auto-cleared) */
	TOM_CH_IRQ_MODE(addr_tom_ctrl) = GTM_IRQ_MODE_SEL;

	clk_src = DD_GTM_PWMO_Determine_Period_Range( period );
	period = Adj_For_Clksrc(period, clk_src);
	delay  = Adj_For_Clksrc(delay, clk_src);
	ontime = Adj_For_Clksrc(ontime, clk_src);
	TOM_CH_SR1(addr_tom_ctrl) = ontime;
	TOM_CH_CM1(addr_tom_ctrl) = ontime;
	TOM_CH_SR0(addr_tom_ctrl) = period;
	TOM_CH_CM0(addr_tom_ctrl) = period;
	TOM_CH_CN0(addr_tom_ctrl) = period - delay;      /* delay is only initialized here, never updated */

	ch_ctrl.U32 = 0;
	ch_ctrl.F.SL = pol;
	ch_ctrl.F.CLK_SRC_SR = clk_src;                 /* Note channel will start with prev clk_src */
	ch_ctrl.F.RST_CCU0 = GTM_TOM_RST_ON_CM0;
	TOM_CH_CTRL(addr_tom_ctrl) = ch_ctrl.U32;

/*  Avoid global resources to prevent unintended interactions  */
	TOM_Update_Enable( addr_tom_ctrl, chan );       /* enable updates when CN0 is reset       */

/* DO NOT Enable channel and output */

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Enable multiple outputs and channels simultaneously on one TGC.  */
/*          All chans musts be on the same half TOM (TGC).                   */
/*          addr_tom_ctrl can be any channel.                                */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : addr of ctrl register of (any) TOM channel   */
/*   GTM_TOM_MULT_CHAN_SEL_T   sel_chans : Endis_Stat reg value (chans)      */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_PWMO_TGC_Start( uint32_t   addr_tom_ctrl,
             GTM_TOM_MULT_CHAN_SEL_T   sel_chans )
{
    interrupt_state_t        interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	/*  Must force an update to get CLK_SRC correct for delay  */
	/*  the following sequence is required for a forced update to prevent unintended interactions  */
    TOM_ENDIS_CTRL(addr_tom_ctrl) = 0;
    TOM_OUTEN_CTRL(addr_tom_ctrl) = 0;
    TOM_FUPD_CTRL(addr_tom_ctrl) = (sel_chans.U32 | 0x55555555) & ~(sel_chans.U32 >> 1);  // Must DISABLE all unused channels
	TOM_GLB_CTRL(addr_tom_ctrl) = TOM_HOST_TRIG;  /* HOST_TRIG bit is auto-reset */
    TOM_FUPD_CTRL(addr_tom_ctrl) = 0x55555555;

	/* Enable channel and output */
	TOM_ENDIS_STAT(addr_tom_ctrl) = sel_chans.U32;
    TOM_OUTEN_STAT(addr_tom_ctrl) = sel_chans.U32;

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================================*/
/* PURPOSE: Enable multiple outputs and channels simultaneously across                       */
/*          multiple tom modules to produce synchronous PWMs (synched at startup only)       */
/*                                                                                           */
/* PARAMETERS:                                                                               */
/*   CT_GTM_PWMO_TGC_Init_T   tgc_ary[]  TGC init array (in ROM). One structure element for  */
/*                                       each TGC to be initialized.                         */
/*                 uint32_t   ary_size   number of TGC elements in above array               */
/*                 uint32_t   start_dly  TS0 start delay time must cover function exec time  */
/*                                                                                           */
/* RETURN VALUE: None                                                                        */
/*                                                                                           */
/*===========================================================================================*/
void DD_GTM_PWMO_Global_Start( CT_GTM_PWMO_TGC_Init_T   tgc_ary[],
		                                     uint32_t   ary_size,
										     uint32_t   start_dly )
{
    interrupt_state_t           interrupts_status;
    GTM_TOM_TGC_ACT_TB_T        act_val;
    uint32_t                    i;

    /********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	/*  set up trigger at future TBU_TS0 time     */
	act_val.U32 = 0;
	act_val.F.TBU_SEL = GTM_TOM_SELECT_TBU_TS0;
	act_val.F.TB_TRIG = 1;
	act_val.F.ACT_TB = TBU_CH0_BASE + start_dly;


    /* Set up all TGC modules required for synched PWMs */
     for (i = 0; i < ary_size; i++ )
     {
	    /*  Must force an update to get CLK_SRC correct for delay (assumes CH_CTRL reg is updated)     */
	    /*  the following sequence is required for a forced update to prevent unintended interactions  */
        TOM_FUPD_CTRL(tgc_ary[i].addr_tom_ctrl) = (tgc_ary[i].sel_chans.U32 | 0x55555555) & ~(tgc_ary[i].sel_chans.U32 >> 1);    // MUST disable all unused channels

	    /*  Initialize CTRL registers to enable selected channels (TBU_TS0 match)     */
        TOM_ENDIS_CTRL(tgc_ary[i].addr_tom_ctrl) = tgc_ary[i].sel_chans.U32;

        TOM_OUTEN_CTRL(tgc_ary[i].addr_tom_ctrl) = tgc_ary[i].sel_chans.U32;

	    /*  Enable trigger at a future TBU_TS0 time to start all channels at the same time     */
	    TOM_ACT_TB(tgc_ary[i].addr_tom_ctrl) = act_val.U32;
     }

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Determine the range of period (rounded) and the fxclk required.  */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   period       : desired period for pwm output                 */
/*                                                                           */
/* RETURN VALUE: 0-4 desired CMU_FXCLK                                       */
/*                                                                           */
/*===========================================================================*/
uint32_t DD_GTM_PWMO_Determine_Period_Range( uint32_t   period )
{

	if ( 0 == period >> 16 )
	{
 	   return 0;
	}
	else if ( 0 != period >> 28 )   /* make sure there is enough room to round */
	{
 	   return 4;
	}
	else if ( 0 == (period + 0x8) >> 20 )
	{
 	   return 1;
	}
	else if ( 0 == (period + 0x80) >> 24 )
	{
 	   return 2;
	}
	else if ( 0 == (period + 0x800) >> 28 )
	{
 	   return 3;
	}
	else
	{
 	   return 4;
	}
}

/*===========================================================================*/
/* PURPOSE:  Scale, round and limit the ontime or period based on clk_sel.   */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   val       : raw period or ontime to be scaled for fxclk      */
/*   uint32_t   clk_src   : fxclk selection                                  */
/*                                                                           */
/* RETURN VALUE: period or ontime adjusted for clksrc (16 bits)              */
/*                                                                           */
/*===========================================================================*/
uint32_t Adj_For_Clksrc( uint32_t   val, 
						 uint32_t   clk_src )
{
	if ( 0 != clk_src )
	{
    val = (((val >> ((clk_src * 4) - 1)) + 0x1) >> 1 );    /* shift and round and avoid overflow */
	}
    if ( 0xFFFF < val )
	{
		return 0xFFFF;
	}
	else
	{
 	   return val;
	}
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */  
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  1.0 ----- 10/21/16 WED Created from GTM_PWMO-5.1.                        */
/*  2.0 AWZ-2 11/21/17 djt Add new synch start function.                     */
/*  3.0 AWZ-3 06/12/18 DSR GTM3 Errata #260 fix                              */
/*                                                                           */
/*===========================================================================*/

