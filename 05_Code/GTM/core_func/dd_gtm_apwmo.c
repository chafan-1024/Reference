/*===========================================================================*/  
/* FILE: dd_gtm_apwmo.c                                                      */   
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the device driver functions for         */
/*              the GTM_APWMO function.                                      */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8504                                                              */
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
#include "dd_gtm_apwmo.h"
#include "dd_atom_support.h"

#include "dd_gtm_support.h"

/*===========================================================================*/  
/* Local Function Prototypes                                                 */  
/*===========================================================================*/  

/*===========================================================================*/  
/* Definitions                                                               */  
/*===========================================================================*/  
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* PURPOSE: Init atom pwm output. Timer values are in cmu_clk(n) units.      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*   uint32_t   period       : desired period for apwm output (cmu_clk(n))   */
/*   uint32_t   ontime       : desired on time for apwm output (cmu_clk(n))  */
/*   GTM_ATOM_SL_T   pol     : desired polarity (0 = active low)             */
/*   GTM_ATOM_CLK_SRC_SR_T   clk_src      : desired cmu_clk source           */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Init( uint32_t   addr_atom_ctrl,
                        uint32_t   period,
                        uint32_t   ontime,
                   GTM_ATOM_SL_T   pol,
           GTM_ATOM_CLK_SRC_SR_T   clk_src )
{
    uint32_t    chan;  
    GTM_ATOM_CH_CTRL_SOMP_T    ch_ctrl;  
    interrupt_state_t        interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = ATOM_CHAN_NUMBER(addr_atom_ctrl);

/* Disable ATOM channel */
    ATOM_Disable_Output( addr_atom_ctrl, chan );
	ATOM_Disable_Chan( addr_atom_ctrl, chan );

/* Reset ATOM channel (may glitch output) */
    ATOM_Reset_Chan( addr_atom_ctrl, chan );               /* via ATOM_GLB_CTRL */
	ATOM_CH_IRQ_MODE(addr_atom_ctrl) = GTM_IRQ_MODE_SEL;   /* also clears IRQ_Notify */

/* Determine initial value of ctrl reg */
	ch_ctrl.U32 = 0;
	ch_ctrl.F.MODE = GTM_ATOM_MODE_SOMP;
	ch_ctrl.F.SL = pol;
	ch_ctrl.F.CLK_SRC_SR = clk_src;                 /* Note channel will start with prev clk_src */
	ch_ctrl.F.RST_CCU0 = GTM_ATOM_RST_ON_CM0;
	ch_ctrl.F.TRIGOUT = GTM_ATOM_TRGOUT_PREV;
	ATOM_CH_CTRL(addr_atom_ctrl) = ch_ctrl.U32;

/* Initialize period and DC */
	ATOM_CH_SR1(addr_atom_ctrl) = ontime;
	ATOM_CH_CM1(addr_atom_ctrl) = ontime;
	ATOM_CH_SR0(addr_atom_ctrl) = period;
	ATOM_CH_CM0(addr_atom_ctrl) = period;
	ATOM_CH_CN0(addr_atom_ctrl) = period;      /* restart counter to begin pwm in correct state */

	ATOM_Update_Enable( addr_atom_ctrl, chan );

/* Enable channel and output */
	ATOM_Enable_Chan( addr_atom_ctrl, chan );
    ATOM_Enable_Output( addr_atom_ctrl, chan );

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update duty cycle only of atom pwm output synchronous to period. */
/*          Timer values are in cmu_clk(n) units.                            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*   uint32_t   ontime       : desired on time for pwm output  (cmu_clk(n))  */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_DC_Update_Synch( uint32_t   addr_atom_ctrl,
                                   uint32_t   ontime )
{
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	ATOM_CH_SR1(addr_atom_ctrl) = ontime;

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update duty cycle only of atom pwm output immediately.           */
/*          Timer values are in cmu_clk(n) units.                            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*   uint32_t   ontime       : desired on time for pwm output  (cmu_clk(n))  */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_DC_Update_Immed( uint32_t   addr_atom_ctrl,
                                   uint32_t   ontime )
{
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	ATOM_CH_SR1(addr_atom_ctrl) = ontime;
	if( ontime !=0 )
    {
	    ATOM_CH_CM1(addr_atom_ctrl) = ontime;
    }
    else
    {
       ATOM_CH_CM1(addr_atom_ctrl) = 1;
    }

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update period and duty cycle synchronously and coherently.       */
/*          Timer values are in cmu_clk(n) units.                            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*   uint32_t   period       : desired period for pwm output (cmu_clk(n))    */
/*   uint32_t   ontime       : desired on time for pwm output (cmu_clk(n))   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Period_Update_Synch( uint32_t   addr_atom_ctrl,
                                       uint32_t   period,
                                       uint32_t   ontime)
{
    uint32_t    chan;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = ATOM_CHAN_NUMBER(addr_atom_ctrl);

	ATOM_Update_Disable( addr_atom_ctrl, chan );

	ATOM_CH_SR1(addr_atom_ctrl) = ontime;
	ATOM_CH_SR0(addr_atom_ctrl) = period;

	ATOM_Update_Enable( addr_atom_ctrl, chan );

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Update period and duty cycle immediately but NOT coherently.     */
/*          Timer values are in cmu_clk(n) units.                            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*   uint32_t   period       : desired period for pwm output (cmu_clk(n))    */
/*   uint32_t   ontime       : desired on time for pwm output (cmu_clk(n))   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Period_Update_Immed( uint32_t   addr_atom_ctrl,
                                       uint32_t   period,
                                       uint32_t   ontime)
{
    uint32_t    chan;  
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = ATOM_CHAN_NUMBER(addr_atom_ctrl);

	ATOM_Update_Disable( addr_atom_ctrl, chan );    /* in GBL_CTRL register */
	ATOM_CH_SR1(addr_atom_ctrl) = ontime;
	ATOM_CH_SR0(addr_atom_ctrl) = period;
	ATOM_Update_Enable( addr_atom_ctrl, chan );     /* in GBL_CTRL register */

	/*  the following sequence is required for a forced update to prevent unintended interactions  */
    ATOM_ENDIS_CTRL(addr_atom_ctrl) = 0;             /* must disable all unused global resources   */
    ATOM_OUTEN_CTRL(addr_atom_ctrl) = 0;             /* must disable all unused global resources   */
    ATOM_FUPD_CTRL(addr_atom_ctrl) = 0x55555555;     /* first disable all channels forced update   */
	ATOM_FUPD_Enable( addr_atom_ctrl, chan );        /* in FUPD_CTRL register                      */
	ATOM_GLB_CTRL(addr_atom_ctrl) = ATOM_HOST_TRIG;  /* HOST_TRIG bit is auto-reset                */
    ATOM_FUPD_CTRL(addr_atom_ctrl) = 0x55555555;     /* disable all to be safe                     */


	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Issue a reset chan to reset all regs and force output inactive   */
/*          NOTE: THIS FUNCTION MAY ACTIVATE THE OUTPUT                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Shutdown( uint32_t   addr_atom_ctrl )
{
    uint32_t    chan;  
    interrupt_state_t        interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = ATOM_CHAN_NUMBER(addr_atom_ctrl);

/* Disable ATOM channel */
    ATOM_Disable_Output( addr_atom_ctrl, chan );
	ATOM_Disable_Chan( addr_atom_ctrl, chan );

/* CH RST changes the state of SL, which may activate output    */
/* Reset ATOM channel (may glitch output) */
    ATOM_Reset_Chan( addr_atom_ctrl, chan );               /* via ATOM_GLB_CTRL */
	ATOM_CH_IRQ_MODE(addr_atom_ctrl) = GTM_IRQ_MODE_SEL;   /* also clears IRQ_Notify */

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );

}


/*===========================================================================*/
/* PURPOSE: Write to ATOM[i]_Ch[x]_IRQ_En register                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t  addr_atom_ctrl : address of ctrl register of ATOM channel     */
/*   uint32_t  en_lead_edge  : enable lead edge interrupt (T = en, F = dis)  */
/*   uint32_t  en_trail_edge : enable trail edge interrupt (T = en, F = dis) */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Set_IRQ_En( uint32_t   addr_atom_ctrl,
                              uint32_t   en_lead_edge,
                              uint32_t   en_trail_edge )
{
    GTM_ATOM_CH_IRQ_EN_T   atom_irq_en;
    interrupt_state_t     interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

    atom_irq_en.U32 = 0;
    atom_irq_en.F.CCU0TC_IRQ_EN = en_lead_edge;
    atom_irq_en.F.CCU1TC_IRQ_EN = en_trail_edge;

	ATOM_CH_IRQ_EN( addr_atom_ctrl ) = atom_irq_en.U32;    /* transitions to enabled will clear interrupts */


	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );

}


/*===========================================================================*/
/* FUNCTION: DD_GTM_APWMO_Handle_Chan_Interrupt                              */
/*===========================================================================*/
/* PURPOSE: Handle any interrupt coming from a APWMO ATOM channel.           */
/*          Clears interrupt flag.                                           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t    addr_atom_ctrl : address of ctrl reg of ATOM chan           */
/*           callback_function : function to be called if this interrupt     */
/*                                 is valid. (may be NULL)                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Handle_Chan_Interrupt( uint32_t  addr_atom_ctrl,
                                         void      callback_function( void ) )
{
    uint32_t irq_stat;

    irq_stat = ATOM_CH_IRQ_NOTIFY( addr_atom_ctrl ) & ATOM_CH_IRQ_EN( addr_atom_ctrl );

    if ( 0 != irq_stat )
    {
	ATOM_CH_IRQ_NOTIFY(addr_atom_ctrl) = irq_stat;  /* only clear enabled status flag */

        if ( NULL != callback_function )
        {
            callback_function( );
        }
    } 
}


/*===========================================================================*/
/* PURPOSE: Read the Period and Ontime from SR0 and SR1.                     */
/*          Note that these values may not be currently active depending     */
/*          on the type of update that was last called.                      */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*                                                                           */
/* RETURN VALUE (CT_GTM_APWMO_Read_Back_T):                                  */
/*   uint32_t   apwmo_read.Period_SR0 : Period from ATOM SR0                 */
/*   uint32_t   apwmo_read.Ontime_SR1 : Ontime from ATOM SR1                 */
/*                                                                           */
/*===========================================================================*/
CT_GTM_APWMO_Read_Back_T  DD_GTM_APWMO_Read_Back( uint32_t   addr_atom_ctrl )
{
    CT_GTM_APWMO_Read_Back_T  apwmo_read;
    interrupt_state_t         interrupts_status;

	/********** DISABLE INTERRUPTS (per Mike Frey) **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

    apwmo_read.Period_SR0 = ATOM_CH_SR0(addr_atom_ctrl);
    apwmo_read.Ontime_SR1 = ATOM_CH_SR1(addr_atom_ctrl);

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );

	return apwmo_read;
}



/*===========================================================================*/
/* PURPOSE: Init atom output for synchronous PWMs. Does not enable channel.  */
/*          Timer values are in cmu_clk(n) units.                            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : address of ctrl register of ATOM channel    */
/*   uint32_t   period       : desired period for apwm output (cmu_clk(n))   */
/*   uint32_t   delay        : desired phase delay for apwm output           */
/*   uint32_t   ontime       : desired on time for apwm output (cmu_clk(n))  */
/*   GTM_ATOM_SL_T   pol     : desired polarity (0 = active low)             */
/*   GTM_ATOM_CLK_SRC_SR_T  clk_src      : desired cmu_clk source            */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_Init_Synch( uint32_t   addr_atom_ctrl,
                              uint32_t   period,
                              uint32_t   delay,
                              uint32_t   ontime,
					     GTM_ATOM_SL_T   pol,
			     GTM_ATOM_CLK_SRC_SR_T   clk_src )
{
    uint32_t    chan;  
    GTM_ATOM_CH_CTRL_SOMP_T    ch_ctrl;  
    interrupt_state_t        interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	chan = ATOM_CHAN_NUMBER(addr_atom_ctrl);

/* Disable ATOM channel */
    ATOM_Disable_Output( addr_atom_ctrl, chan );
	ATOM_Disable_Chan( addr_atom_ctrl, chan );

/* Reset ATOM channel (may glitch output) */
    ATOM_Reset_Chan( addr_atom_ctrl, chan );               /* via ATOM_GLB_CTRL */
	ATOM_CH_IRQ_MODE(addr_atom_ctrl) = GTM_IRQ_MODE_SEL;   /* also clears IRQ_Notify */

/* Determine initial value of ctrl reg */
	ch_ctrl.U32 = 0;
	ch_ctrl.F.MODE = GTM_ATOM_MODE_SOMP;
	ch_ctrl.F.SL = pol;
	ch_ctrl.F.CLK_SRC_SR = clk_src;
	ch_ctrl.F.RST_CCU0 = GTM_ATOM_RST_ON_CM0;
	ch_ctrl.F.TRIGOUT = GTM_ATOM_TRGOUT_PREV;
	ATOM_CH_CTRL(addr_atom_ctrl) = ch_ctrl.U32;

/* Initialize period and DC */
	ATOM_CH_SR1(addr_atom_ctrl) = ontime;
	ATOM_CH_CM1(addr_atom_ctrl) = ontime;
	ATOM_CH_SR0(addr_atom_ctrl) = period;
	ATOM_CH_CM0(addr_atom_ctrl) = period;
	ATOM_CH_CN0(addr_atom_ctrl) = (period - delay);      /* set up initial phasing */

	ATOM_Update_Enable( addr_atom_ctrl, chan );

/* DO NOT Enable channel and output */

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================*/
/* PURPOSE: Enable multiple outputs and channels simultaneously.             */
/*          Must all be on the same ATOM.  addr_atom_ctrl can be any channel */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_atom_ctrl : addr of ctrl register of (any) ATOM channel */
/*   GTM_ATOM_AGC_ENDIS_STAT_T   sel_chans : Endis_Stat reg value (chans)    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_APWMO_AGC_Start( uint32_t   addr_atom_ctrl,
               GTM_ATOM_AGC_ENDIS_STAT_T   sel_chans )
{
    interrupt_state_t        interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	/*  Must force an update to get CLK_SRC correct for delay  */
	/*  the following sequence is required for a forced update to prevent unintended interactions     */
    ATOM_ENDIS_CTRL(addr_atom_ctrl) = 0;                /* must disable all unused global resources   */
    ATOM_OUTEN_CTRL(addr_atom_ctrl) = 0;                /* must disable all unused global resources   */
    ATOM_FUPD_CTRL(addr_atom_ctrl) = 0x55555555;        /* first disable all channels forced update   */
    ATOM_FUPD_CTRL(addr_atom_ctrl) = sel_chans.U32;     /* in FUPD_CTRL register                      */
	ATOM_GLB_CTRL(addr_atom_ctrl) = ATOM_HOST_TRIG;     /* HOST_TRIG bit is auto-reset                */
    ATOM_FUPD_CTRL(addr_atom_ctrl) = 0x55555555;        /* disable all to be safe                     */

    /* Enable channel and output */
	ATOM_ENDIS_STAT(addr_atom_ctrl) = sel_chans.U32;
    ATOM_OUTEN_STAT(addr_atom_ctrl) = sel_chans.U32;

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}


/*===========================================================================================*/
/* PURPOSE: Enable multiple outputs and channels simultaneously across                       */
/*          multiple atom modules to produce synchronous PWMs (synched at startup only)      */
/*                                                                                           */
/* PARAMETERS:                                                                               */
/*  CT_GTM_APWMO_AGC_Init_T   agc_ary[]  AGC init array (in ROM). One structure element for  */
/*                                       each AGC to be initialized.                         */
/*                 uint32_t   ary_size   number of AGC elements in above array               */
/*                 uint32_t   start_dly  TS0 start delay time must cover function exec time  */
/*                                                                                           */
/* RETURN VALUE: None                                                                        */
/*                                                                                           */
/*===========================================================================================*/
void DD_GTM_APWMO_Global_Start( CT_GTM_APWMO_AGC_Init_T   agc_ary[],
		                                       uint32_t   ary_size,
										       uint32_t   start_dly )
{
    interrupt_state_t           interrupts_status;
    GTM_ATOM_AGC_ACT_TB_type    act_val;
    uint32_t                    i;

    /********** DISABLE INTERRUPTS **********/
	interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

	/*  set up trigger at future TBU_TS0 time     */
	act_val.U32 = 0;
	act_val.F.TBU_SEL = GTM_ATOM_SELECT_TBU_TS0;
	act_val.F.TB_TRIG = 1;
	act_val.F.ACT_TB = TBU_CH0_BASE + start_dly;


    /* Set up all TGC modules required for synched PWMs */
     for (i = 0; i < ary_size; i++ )
     {
	    /*  Must force an update to get CLK_SRC correct for delay (assumes CH_CTRL reg is updated)     */
	    /*  the following sequence is required for a forced update to prevent unintended interactions  */
        ATOM_FUPD_CTRL(agc_ary[i].addr_atom_ctrl) = 0x55555555;        /* MUST disable all unused channels */
        ATOM_FUPD_CTRL(agc_ary[i].addr_atom_ctrl) = (agc_ary[i].sel_chans.U32);

	    /*  Initialize CTRL registers to enable selected channels (TBU_TS0 match)     */
        ATOM_ENDIS_CTRL(agc_ary[i].addr_atom_ctrl) = agc_ary[i].sel_chans.U32;

        ATOM_OUTEN_CTRL(agc_ary[i].addr_atom_ctrl) = agc_ary[i].sel_chans.U32;

	    /*  Enable trigger at a future TBU_TS0 time to start all channels at the same time     */
	    ATOM_ACT_TB(agc_ary[i].addr_atom_ctrl) = act_val.U32;
     }

	/********* RE-ENABLE INTERRUPTS *********/
    CT_Leave_Critical_Section( interrupts_status );
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */  
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  1.0 ----- 10/21/16 WED Created from GTM_APWMO-3.0                        */  
/*  2.0 AXG-1 11/21/17 djt Add new global start for synch pwms.              */
/*  3.0 AXG-2 06/12/18 DSR GTM3 Errata#260 fix changes                       */
/*===========================================================================*/

