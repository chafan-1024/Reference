/*===========================================================================*/  
/* FILE: dd_gtm_hapwm.c                                                       */   
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the device driver functions for         */
/*              the GTM3_HPWM function.                                      */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8528                                                              */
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

#include "dd_atom_support.h"
#include "dd_dtm_support.h"
#include "dd_gtm_hapwm.h"

/*===========================================================================*/  
/* TOM Definitions                                                           */
/*===========================================================================*/  

extern const GTM_ATOM_AGC_GLB_CTRL_T   HAPWM_ENUPD_ALL;
extern const GTM_ATOM_AGC_GLB_CTRL_T   HAPWM_DISUPD_ALL;
extern const GTM_ATOM_AGC_GLB_CTRL_T   HAPWM_RST_ALL;
extern const GTM_ATOM_AGC_GLB_CTRL_T   HAPWM_DIS_ALL;
extern const GTM_ATOM_AGC_GLB_CTRL_T   HAPWM_EN_ALL;
extern const GTM_ATOM_CH_CTRL_T   HAPWM_CTRL_MASTER;
extern const GTM_ATOM_CH_CTRL_T   HAPWM_CTRL_SLAVE;
extern const GTM_ATOM_CH_CTRL_T   HAPWM_CTRL_MASTER_SLAVE;

/*===========================================================================*/
/* Local Macros                                                              */  
/*===========================================================================*/  
#define Master(x)		( x )     //ATOM0_7/ATOM1_7
#define Phase_A(x)		( x - 7 * ATOM_CHAN_SIZE ) //ATOM0_0
#define Phase_B(x)		( x - 6 * ATOM_CHAN_SIZE ) //ATOM0_1
#define Phase_C(x)		( x - 5 * ATOM_CHAN_SIZE ) //ATOM0_2
#define Trig1(x)        ( x - 4 * ATOM_CHAN_SIZE ) //ATOM0_3
#define Trig2(x)        ( x - 3 * ATOM_CHAN_SIZE ) //ATOM0_4
#define Trig3(x)        ( x - 2 * ATOM_CHAN_SIZE ) //ATOM0_5
#define Trig4(x)        ( x - 1 * ATOM_CHAN_SIZE ) //ATOM0_6





/*===========================================================================*/
/* Local Function Prototypes                                                 */
/*===========================================================================*/
void Update_Phase_Asym_Atom( GTM_HAPWM_Ph_Pram_T  *ptr_ph_pram,
		           	    uint32_t             addr_phase,
						uint16_t             period,
						GTM_HAPWM_Align_T     align);

#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* PURPOSE: Initialize up to 8 TOM channels required for HPWM output.        */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T   ptr_hpwm_pram : address of HPWM PRAM                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HAPWM_Init( GTM_HAPWM_Pram_T  *ptr_hapwm_pram )
{
    uint32_t                   addr_atom_ctrl;
    uint32_t                   addr_dtm_ctrl;
    uint16_t                   period;
    uint16_t                   mast_on;
    uint16_t                   delay;
    uint16_t                   mast_slave_trail;
    uint16_t                   lead_edge;
    uint16_t                   trail_edge;
    GTM_HAPWM_Options_T         options;
	GTM_ATOM_AGC_ENDIS_STAT_T  dis_all;
	GTM_ATOM_AGC_ENDIS_STAT_T  en_all;
	GTM_ATOM_AGC_GLB_CTRL_T    rst_all;
	GTM_ATOM_AGC_GLB_CTRL_T    dis_upd_all;
	GTM_ATOM_AGC_GLB_CTRL_T    en_upd_all;
    GTM_CDTM_DTM_CTRL_T        dtm_ctrl;
    GTM_CDTM_DTM_CH_CTRL2_T    dtm_ch_ctrl2;
    GTM_CDTM_DTM_CH_DTV_T      dtm_ch_dtv;
	GTM_ATOM_CH_CTRL_T          atom_ch_ctrl;
    GTM_ATOM_CH_IRQ_EN_T        atom_irq_en;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t          interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	options = ptr_hapwm_pram->Options;
	addr_atom_ctrl = ptr_hapwm_pram->Addr_HAPWM_ATOM;

/*  Disable all selected TOM channels  */
	dis_all.U32 = HAPWM_DIS_ALL.U32;         /* DIS_ALL = Master and Phase A only */
	en_all.U32 = HAPWM_EN_ALL.U32;           /* EN_ALL = Master and Phase A only */
	rst_all.U32 = HAPWM_RST_ALL.U32;         /* RST_ALL = Master and Phase A only */
	dis_upd_all.U32 = HAPWM_DISUPD_ALL.U32;  /* DISUPD_ALL = Master and Phase A only */
	en_upd_all.U32 = HAPWM_ENUPD_ALL.U32;    /* ENUPD_ALL = Master and Phase A only */

	if(TRUE == options.F.Use_Master)
	{
		dis_all.F.ENDIS_STAT7 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT7 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH7 = TRUE;
		dis_upd_all.F.UPEN_CTRL7 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL7 = GTM_ATOM_CH_UPDATE_ENABLE;
	}
	
	if( TRUE == options.F.Use_Ph_A)
	{
		dis_all.F.ENDIS_STAT0 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT0 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH0 = TRUE;
		dis_upd_all.F.UPEN_CTRL0 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL0 = GTM_ATOM_CH_UPDATE_ENABLE;
	}

	if ( TRUE == options.F.Use_Ph_B )
	{
		dis_all.F.ENDIS_STAT1 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT1 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH1 = TRUE;
		dis_upd_all.F.UPEN_CTRL1 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL1 = GTM_ATOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
		dis_all.F.ENDIS_STAT2 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT2 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH2 = TRUE;
		dis_upd_all.F.UPEN_CTRL2 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL2 = GTM_ATOM_CH_UPDATE_ENABLE;
	}

	if ( TRUE == options.F.Use_Trig1 )
	{
		dis_all.F.ENDIS_STAT3 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT3 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH3 = TRUE;
		dis_upd_all.F.UPEN_CTRL3 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL3 = GTM_ATOM_CH_UPDATE_ENABLE;
	}

	if ( TRUE == options.F.Use_Trig2 )
	{
		dis_all.F.ENDIS_STAT4 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT4 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH4 = TRUE;
		dis_upd_all.F.UPEN_CTRL4 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL4 = GTM_ATOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Trig3 )
	{
		dis_all.F.ENDIS_STAT5 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT5 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH5 = TRUE;
		dis_upd_all.F.UPEN_CTRL5 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL5 = GTM_ATOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Trig4 )
	{
		dis_all.F.ENDIS_STAT6 = GTM_ATOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT6 = GTM_ATOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH6 = TRUE;
		dis_upd_all.F.UPEN_CTRL6 = GTM_ATOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL6 = GTM_ATOM_CH_UPDATE_ENABLE;
	}

    ATOM_OUTEN_STAT( addr_atom_ctrl ) = dis_all.U32;
    ATOM_ENDIS_STAT( addr_atom_ctrl ) = dis_all.U32;

/*  Reset all selected TOM channels, and enable sync updates  */
	ATOM_GLB_CTRL( addr_atom_ctrl ) = rst_all.U32 | en_upd_all.U32;

/*  Save bit patterns in RAM that will be used in other threads */
	ptr_hapwm_pram->Dis_Upd_All = dis_upd_all.U32;
	ptr_hapwm_pram->En_Upd_All = en_upd_all.U32;

/*  Set IRQ_Mode on selected TOM channels */

	if(TRUE == options.F.Use_Master)
	{
    	ATOM_CH_IRQ_MODE( Master( addr_atom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	}	

	if( TRUE == options.F.Use_Ph_A )
	{
    	ATOM_CH_IRQ_MODE( Phase_A( addr_atom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	}

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ATOM_CH_IRQ_MODE( Phase_B( addr_atom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ATOM_CH_IRQ_MODE( Phase_C( addr_atom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	}

	if ( TRUE == options.F.Use_Trig1 )
	{
		ATOM_CH_IRQ_MODE( Trig1( addr_atom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}

	if ( TRUE == options.F.Use_Trig2 )
	{
		ATOM_CH_IRQ_MODE( Trig2( addr_atom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}

	if ( TRUE == options.F.Use_Trig3 )
	{
		ATOM_CH_IRQ_MODE( Trig3( addr_atom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}

	if ( TRUE == options.F.Use_Trig4 )
	{
		ATOM_CH_IRQ_MODE( Trig4( addr_atom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}

/*  Initialize DTM0 channels for Master and selected Phases */
	addr_dtm_ctrl = ptr_hapwm_pram->Addr_HAPWM_DTM;
	dtm_ctrl.U32 = 0;        /* init CDTM[x]_DTM0_CTRL register (ATOM chans 4-7) */
    dtm_ctrl.F.CLK_SEL = ( options.F.Clk_Sel ? ( GTM_DTM_SEL_CMU_CLK0 ) : ( GTM_DTM_SEL_CMU_CLK0 ) );
	                         /* CLK_SEL = 10 (FXCLK0) or 11 (FXCLK1), based on Options.Clk_Sel bit */
    dtm_ctrl.F.UPD_MODE = GTM_DTM_ASYNC_UPDATE;
	                         /* UPD_MODE = 000 (asynchronous update of DTM_CH_CTRL2 register */
    dtm_ctrl.F.SR_UPD_EN = GTM_DTM_SR_NO_UPDATE;
	                         /* SR_UPD_EN = 0 (no update of SR bits) */
	CDTM_DTM_CTRL( addr_dtm_ctrl ) = dtm_ctrl.U32;

	dtm_ch_ctrl2.U32 = 0;        /* init CDTM[x]_DTM4_CH_CTRL2 register (ATOM chans 0-3) */


	if ( TRUE == options.F.Use_Ph_A )
	{
		dtm_ch_ctrl2.F.POL0_0 = ( options.F.PhA_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
									 /* POL0_0 = Phase A Hi polarity, based on Options.PhaseA_Pol bit */
		dtm_ch_ctrl2.F.OC0_0 = GTM_DTM_FUNC_OUTPUT;
		dtm_ch_ctrl2.F.DT0_0 = GTM_DTM_DT_PATH_ENABLED;
		
		                         /* DT0_0 = Phase A leading edge dead time enabled */
    	dtm_ch_ctrl2.F.POL1_0 = ( options.F.PhA_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
		                         /* POL1_0 = Phase A Lo polarity, based on Options.PhaseA_Pol bit */
		dtm_ch_ctrl2.F.OC1_0 = GTM_DTM_FUNC_OUTPUT;
    	dtm_ch_ctrl2.F.DT1_0 = GTM_DTM_DT_PATH_ENABLED;
	                         /* DT1_0 = Phase A trailing edge dead time enabled */
	}

	if ( TRUE == options.F.Use_Ph_B )
	{
		dtm_ch_ctrl2.F.POL0_1 = ( options.F.PhB_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
									 /* POL0_1 = Phase B Hi polarity, based on Options.PhaseB_Pol bit */
		dtm_ch_ctrl2.F.OC0_1 = GTM_DTM_FUNC_OUTPUT;
		dtm_ch_ctrl2.F.DT0_1 = GTM_DTM_DT_PATH_ENABLED;
		
		                         /* DT0_1 = Phase B leading edge dead time enabled */
    	dtm_ch_ctrl2.F.POL1_1 = ( options.F.PhB_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
		                         /* POL1_1 = Phase B Lo polarity, based on Options.PhaseB_Pol bit */
		dtm_ch_ctrl2.F.OC1_1 = GTM_DTM_FUNC_OUTPUT;
    	dtm_ch_ctrl2.F.DT1_1 = GTM_DTM_DT_PATH_ENABLED;
	                         /* DT1_1 = Phase B trailing edge dead time enabled */
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
        dtm_ch_ctrl2.F.POL0_2 = ( options.F.PhC_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                             /* POL0_2 = Phase C Hi polarity, based on Options.PhaseC_Pol bit */
	    dtm_ch_ctrl2.F.OC0_2 = GTM_DTM_FUNC_OUTPUT;
        dtm_ch_ctrl2.F.DT0_2 = GTM_DTM_DT_PATH_ENABLED;
	                             /* DT0_2 = Phase C leading edge dead time enabled */
        dtm_ch_ctrl2.F.POL1_2 = ( options.F.PhC_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                             /* POL1_2 = Phase C Lo polarity, based on Options.PhaseC_Pol bit */
	    dtm_ch_ctrl2.F.OC1_2 = GTM_DTM_FUNC_OUTPUT;
        dtm_ch_ctrl2.F.DT1_2 = GTM_DTM_DT_PATH_ENABLED;
	                             /* DT1_2 = Phase C trailing edge dead time enabled */
	}

	if ( TRUE == options.F.Use_Trig1 )
	{
		dtm_ch_ctrl2.F.POL0_3 = ( options.F.Trig1_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
					             /* POL0_3 = Trig1 polarity, based on Options.Trig1_Pol bit */
		dtm_ch_ctrl2.F.DT0_3 = GTM_DTM_FEED_THRU_ENABLED;
								 /* DT0_3 = Trig1 dead time disabled */
	}

    CDTM_DTM_CH_CTRL2( addr_dtm_ctrl ) = dtm_ch_ctrl2.U32;

	dtm_ch_dtv.U32 = 0;
	dtm_ch_dtv.F.RELRISE = ptr_hapwm_pram->DT_Lead;
	dtm_ch_dtv.F.RELFALL = ptr_hapwm_pram->DT_Trail;

	if ( TRUE == options.F.Use_Ph_A )
	{
	    CDTM_DTM_CH0_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase A dead times */
	}
	if ( TRUE == options.F.Use_Ph_B )
	{
	    CDTM_DTM_CH1_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase B dead times */
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    CDTM_DTM_CH2_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase C dead times */
	}

/*  Initialize DTM1 channels for selected Trigger channels */
addr_dtm_ctrl = ptr_hapwm_pram->Addr_HAPWM_DTM;
dtm_ctrl.U32 = 0;        /* init CDTM[x]_DTM0_CTRL register (ATOM chans 4-7) */
dtm_ctrl.F.CLK_SEL = ( options.F.Clk_Sel ? ( GTM_DTM_SEL_CMU_CLK0 ) : ( GTM_DTM_SEL_CMU_CLK0 ) );
                         /* CLK_SEL = 10 (FXCLK0) or 11 (FXCLK1), based on Options.Clk_Sel bit */
dtm_ctrl.F.UPD_MODE = GTM_DTM_ASYNC_UPDATE;
                         /* UPD_MODE = 000 (asynchronous update of DTM_CH_CTRL2 register */
dtm_ctrl.F.SR_UPD_EN = GTM_DTM_SR_NO_UPDATE;
                         /* SR_UPD_EN = 0 (no update of SR bits) */
CDTM_DTM_CTRL_NEXT( addr_dtm_ctrl ) = dtm_ctrl.U32;

dtm_ch_ctrl2.U32 = 0;        /* init CDTM[x]_DTM1_CH_CTRL2 register (ATOM chans 4-7) */
if ( TRUE == options.F.Use_Trig2 )
{
	dtm_ch_ctrl2.F.POL0_0 = ( options.F.Trig2_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
				             /* POL0_0 = Trig2 polarity, based on Options.Trig2_Pol bit */
	dtm_ch_ctrl2.F.DT0_0 = GTM_DTM_FEED_THRU_ENABLED;
							 /* DT0_0 = Trig2 dead time disabled */
}
if ( TRUE == options.F.Use_Trig3 )
{
	dtm_ch_ctrl2.F.POL0_1 = ( options.F.Trig3_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
		                     /* POL0_1 = Trig3 polarity, based on Options.Trig3_Pol bit */
	dtm_ch_ctrl2.F.DT0_1 = GTM_DTM_FEED_THRU_ENABLED;
		                     /* DT0_1 = Trig3 dead time disabled */
}
if ( TRUE == options.F.Use_Trig4 )
{
	dtm_ch_ctrl2.F.POL0_2 = ( options.F.Trig4_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
		                     /* POL0_2 = Trig4 polarity, based on Options.Trig4_Pol bit */
	dtm_ch_ctrl2.F.DT0_2 = GTM_DTM_FEED_THRU_ENABLED;
		                     /* DT0_2 = Trig4 dead time disabled */
}
if ( TRUE == options.F.Use_Master )
{
	dtm_ch_ctrl2.F.POL0_3 = ( options.F.Mast_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
		                     /* POL0_3 = Trig4 polarity, based on Options.Mast_Pol bit */
	dtm_ch_ctrl2.F.DT0_3 = GTM_DTM_FEED_THRU_ENABLED;
		                     /* DT0_3 = Trig4 dead time disabled */
}
CDTM_DTM_CH_CTRL2_NEXT( addr_dtm_ctrl ) = dtm_ch_ctrl2.U32;


/* Read period and limit to 0xFFFE (max) */
	period = ptr_hapwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

/*  Initialize all selected Phase channels */
/*  NOTE: Do these channels first to put the Phase outputs in the correct state as soon as possible.) */
	atom_ch_ctrl.U32 = HAPWM_CTRL_SLAVE.U32;
	atom_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_ATOM_CMU_CLK0 ) : ( GTM_ATOM_CMU_CLK0 ) );

	if( TRUE == options.F.Use_Ph_A )
	{
		ATOM_CH_CTRL( Phase_A( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
	}

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ATOM_CH_CTRL( Phase_B( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ATOM_CH_CTRL( Phase_C( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
	}

/*  If selected, initialize Trig1 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig1 )
	{
		ATOM_CH_CTRL( Trig1( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
		lead_edge = ( ptr_hapwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig1_Trail );
		ATOM_CH_SR0( Trig1( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig1( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		ATOM_CH_CM0( Trig1( addr_atom_ctrl )) = 0xFFFF;  /* set TOM output low */
		ATOM_CH_CM1( Trig1( addr_atom_ctrl )) = 2;

		atom_irq_en.U32 = 0;
		atom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig1_Lead;
		atom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig1_Trail;
		ATOM_CH_IRQ_EN( Trig1( addr_atom_ctrl ) ) = atom_irq_en.U32;
	}
	
/*  If selected, initialize Trig2 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig2 )
	{
		ATOM_CH_CTRL( Trig2( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
		lead_edge = ( ptr_hapwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig2_Trail );
		ATOM_CH_SR0( Trig2( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig2( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		ATOM_CH_CM0( Trig2( addr_atom_ctrl )) = 0xFFFF;  /* set TOM output low */
		ATOM_CH_CM1( Trig2( addr_atom_ctrl )) = 2;

		atom_irq_en.U32 = 0;
		atom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig2_Lead;
		atom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig2_Trail;
		ATOM_CH_IRQ_EN( Trig2( addr_atom_ctrl ) ) = atom_irq_en.U32;
	}

/*  If selected, initialize Trig3 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig3 )
	{
		ATOM_CH_CTRL( Trig3( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
		lead_edge = ( ptr_hapwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig3_Trail );
		ATOM_CH_SR0( Trig3( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig3( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		ATOM_CH_CM0( Trig3( addr_atom_ctrl )) = 0xFFFF;  /* set TOM output low */
		ATOM_CH_CM1( Trig3( addr_atom_ctrl )) = 2;

		atom_irq_en.U32 = 0;
		atom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig3_Lead;
		atom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig3_Trail;
		ATOM_CH_IRQ_EN( Trig3( addr_atom_ctrl ) ) = atom_irq_en.U32;
	}

/*  If selected, initialize Trig4 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig4 )
	{
		ATOM_CH_CTRL( Trig4( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
		lead_edge = ( ptr_hapwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig4_Trail );
		ATOM_CH_SR0( Trig4( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig4( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		ATOM_CH_CM0( Trig4( addr_atom_ctrl )) = 0xFFFF;  /* set TOM output low */
		ATOM_CH_CM1( Trig4( addr_atom_ctrl )) = 2;

		atom_irq_en.U32 = 0;
		atom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig4_Lead;
		atom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig4_Trail;
		ATOM_CH_IRQ_EN( Trig4( addr_atom_ctrl ) ) = atom_irq_en.U32;
	}	

/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hapwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );

 /*  Initialize Master channel and enable its interrupt */
	atom_ch_ctrl.U32 = HAPWM_CTRL_MASTER.U32;
	atom_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_ATOM_CMU_CLK0 ) : ( GTM_ATOM_CMU_CLK0 ) );
	if( TRUE == options.F.Use_Master )
	{
		ATOM_CH_CTRL( Master( addr_atom_ctrl ) ) = atom_ch_ctrl.U32;
		ATOM_CH_SR0( Master( addr_atom_ctrl ) ) = period;
		ATOM_CH_SR1( Master( addr_atom_ctrl ) ) = mast_on;
		ATOM_CH_CM1( Master( addr_atom_ctrl ) ) = mast_on;
	}
	

	atom_irq_en.U32 = 0;
	atom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Mast_Lead;
	atom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Mast_Trail;
	ATOM_CH_IRQ_EN( Master( addr_atom_ctrl ) ) = atom_irq_en.U32;
	
/* Set all phase outputs to 0% duty cycle */
    DD_GTM_HAPWM_Phases_Off_Atom( ptr_hapwm_pram );   /* function must be called after Master init */
	
/*  Enable all selected ATOM channels  */
    ATOM_OUTEN_STAT( addr_atom_ctrl ) = en_all.U32;
    ATOM_ENDIS_STAT( addr_atom_ctrl ) = en_all.U32;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif
}

/*===========================================================================*/
/* PURPOSE: Calculate and schedule edge times for right/left aligned HPWM    */
/*          channels based on Ontime, and for center aligned, leading edge   */
/*          based on Ontime and trailing edge based on Ontime1 for all HPWM  */
/*          channels, to be updated synchronously at the next period boundary*/
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T  ptr_hpwm_pram : address of HPWM PRAM                    */
/* GTM_HPWM_Align_T   align        : 0 = center-aligned PWM mode             */
/*           						 1 = left-aligned PWM mode               */
/*      							 2 = right-aligned PWM mode              */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HAPWM_Update_All_Asym( GTM_HAPWM_Pram_T  *ptr_hapwm_pram,
								 GTM_HAPWM_Align_T   align)
{
    uint32_t                addr_atom_ctrl;
    GTM_HAPWM_Options_T      options;
    uint16_t                period;
    uint16_t                mast_on;
    uint16_t                delay;
    uint16_t                mast_slave_trail;
    GTM_HAPWM_Ph_Pram_T     *ptr_ph_pram;
    uint16_t                lead_edge;
    uint16_t                trail_edge;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_atom_ctrl = ptr_hapwm_pram->Addr_HAPWM_ATOM;
	if(MOTOR_B ==  ptr_hapwm_pram->Motor_sel)
	{
		ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->Dis_Upd_All;
		ATOM_GLB_CTRL( ADDR_GTM_ATOM0_CH7_CTRL ) = ptr_hapwm_pram->Dis_Upd_All;
		
	}
	else
	{
		ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->Dis_Upd_All;
	}
	

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hapwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Update all Phase edge times */
	options = ptr_hapwm_pram->Options;

	if( TRUE == options.F.Use_Ph_A )
	{
		ptr_ph_pram = &( ptr_hapwm_pram->PhA );
	    Update_Phase_Asym_Atom( ptr_ph_pram, Phase_A( addr_atom_ctrl ), period, align);
	}
	if( TRUE == options.F.Use_Ph_B )
	{
		ptr_ph_pram = &( ptr_hapwm_pram->PhB );
	    Update_Phase_Asym_Atom( ptr_ph_pram, Phase_B( addr_atom_ctrl ), period, align);
	}
	if( TRUE == options.F.Use_Ph_C )
	{
		ptr_ph_pram = &( ptr_hapwm_pram->PhC );
	    Update_Phase_Asym_Atom( ptr_ph_pram, Phase_C( addr_atom_ctrl ), period, align);
	}

	/* If selected, update and limit Trig1 edge times */
	if ( TRUE == options.F.Use_Trig1 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig1_Trail );
		ATOM_CH_SR0( Trig1( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig1( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig2 edge times */
	if ( TRUE == options.F.Use_Trig2 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig2_Trail );
		ATOM_CH_SR0( Trig2( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig2( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig3 edge times */
	if ( TRUE == options.F.Use_Trig3 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig3_Trail );
		ATOM_CH_SR0( Trig3( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig3( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig4 edge times */
	if ( TRUE == options.F.Use_Trig4 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig4_Trail );
		ATOM_CH_SR0( Trig4( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig4( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hapwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );
	if(MOTOR_B ==  ptr_hapwm_pram->Motor_sel)
	{
		addr_atom_ctrl = ADDR_GTM_ATOM0_CH7_CTRL;
		
	}
	if ( TRUE == options.F.HPWM_Sync_Option )
	{
		/* Update Master-Slave channel */
		delay  = ptr_hapwm_pram->Delay;
		delay = ( delay > period ) ? ( period ) : ( delay );
		mast_slave_trail = mast_on + delay;
		mast_slave_trail = ( mast_slave_trail > period ) ? ( period ) : ( mast_slave_trail );
		mast_slave_trail = ( mast_slave_trail < 2 ) ? ( 2 ) : ( mast_slave_trail );
		delay = ( delay < 2 ) ? ( 2 ) : ( delay );
		ATOM_CH_SR0( Master( addr_atom_ctrl ) ) = delay;
		ATOM_CH_SR1( Master( addr_atom_ctrl ) ) = mast_slave_trail;
	}
	else
	{
		/* Update Master channel */
		ATOM_CH_SR0( Master( addr_atom_ctrl ) ) = period;
		ATOM_CH_SR1( Master( addr_atom_ctrl ) ) = mast_on;
	}
	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->En_Upd_All;
	addr_atom_ctrl = ptr_hapwm_pram->Addr_HAPWM_ATOM;
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}

/*===========================================================================*/
/* PURPOSE: Calculate and schedule edge times for one Phase channel          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Phase_Pram_T  ptr_ph_pram : address of PRAM for desired phase   */
/*               uint32_t  addr_phase  : addr of TOM chan for selected phase */
/*               uint16_t  period      : period limited at 0xFFFE            */
/*       GTM_HPWM_Align_T   align      : 0 = center-aligned PWM mode         */
/*           						     1 = left-aligned PWM mode           */
/*      							     2 = right-aligned PWM mode          */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void Update_Phase_Asym_Atom( GTM_HAPWM_Ph_Pram_T  *ptr_ph_pram,
		                uint32_t             addr_phase,
                        uint16_t             period,
				        GTM_HAPWM_Align_T     align )
{
    uint32_t              ontime;
    uint32_t              ontime1;
    GTM_HAPWM_Ph_Flags_T   flags;
    uint16_t              lead_edge;
    uint16_t              trail_edge;

/* Calculate edge times and load into SR0/1 */
/* Test for 100% and 0% duty cycle cases    */
	ontime = ptr_ph_pram->Ontime;
	ontime1 = ptr_ph_pram->Ontime1;
	flags = ptr_ph_pram->Flags;
	if ( ontime >= period && ontime1 >= period )		/* 100% duty cycle */
	{
		ATOM_CH_SR0( addr_phase ) = 2;
		ATOM_CH_SR1( addr_phase ) = 0xFFFF;
		flags.F.DC_100 = TRUE;
		ptr_ph_pram->Flags = flags;        /* DC_100 flag = 1 */
	}
	else  /* can only get here if ontime < period */
	{
		if(ontime > period)
		{
			ontime = period;
		}
		if(ontime1 > period)
		{
			ontime1 = period;
		}
		if ( TRUE == flags.F.DC_100 )
		{
			ATOM_CH_CM1( addr_phase ) = period; /* set output to go inactive at period boundary */
			flags.F.DC_100 = FALSE;
			ptr_ph_pram->Flags = flags;        /* DC_100 flag = 0 */
		}
		if ( ontime == 0 && ontime1 == 0 )		/* 0% duty cycle */
		{
			ATOM_CH_SR0( addr_phase ) = 0xFFFF;
			ATOM_CH_SR1( addr_phase ) = 2;
		}
		else if ( LEFT == align )	            /* 0% < duty cycle < 100% */
		{                                           /* left-aligned PWM mode */
			lead_edge = 2;
			trail_edge = ( uint16_t )( lead_edge + ontime );        /* (can't overflow) */
			ATOM_CH_SR0( addr_phase ) = lead_edge;   /* (no need for limiting) */
			ATOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
		else if ( RIGHT == align )
		{                                           /* right-aligned PWM mode */
			lead_edge = ( uint16_t )( period - ontime );            /* (can't underflow) */
			trail_edge = ( uint16_t )( lead_edge + ontime );        /* (can't overflow)  */
			ATOM_CH_SR0( addr_phase ) = ( lead_edge < 2 ) ? ( 2 ) : ( lead_edge );
			ATOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
		else
		{                                           /* center-aligned PWM mode */
			lead_edge = ( uint16_t )( ( period - ontime ) / 2 );    /* (can't underflow) */
			trail_edge = (uint16_t)( lead_edge + ontime + ((ontime1 - ontime)/2) );        /* (can't overflow)  */

			lead_edge = ( lead_edge < 2 ) ? ( 2 ) : ( lead_edge );
			trail_edge = ( trail_edge > period ) ? ( period ) : ( trail_edge );

			if ( lead_edge == trail_edge )
			{
				ATOM_CH_SR0( addr_phase ) =  lead_edge ;
				ATOM_CH_SR1( addr_phase ) =  trail_edge+1;

			}
			else
			{
				ATOM_CH_SR0( addr_phase ) = lead_edge;
				ATOM_CH_SR1( addr_phase ) = trail_edge;
			}
		}
	}
}

/*===========================================================================*/
/* PURPOSE: Immediately update dead times for all Phase outputs              */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T   ptr_hpwm_pram : address of HPWM PRAM                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HAPWM_Update_Deadtimes( GTM_HAPWM_Pram_T  *ptr_hapwm_pram )
{
    uint32_t               addr_dtm_ctrl;
    GTM_HAPWM_Options_T     options;
    GTM_CDTM_DTM_CH_DTV_T  dtm_ch_dtv;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t      interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

    addr_dtm_ctrl = ptr_hapwm_pram->Addr_HAPWM_DTM;
    options = ptr_hapwm_pram->Options;

    dtm_ch_dtv.U32 = 0;
	dtm_ch_dtv.F.RELRISE = ptr_hapwm_pram->DT_Lead;
	dtm_ch_dtv.F.RELFALL = ptr_hapwm_pram->DT_Trail;
	if ( TRUE == options.F.Use_Ph_A )
	{
		CDTM_DTM_CH0_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase A dead times */
	}
	if ( TRUE == options.F.Use_Ph_B )
	{
	    CDTM_DTM_CH1_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase B dead times */
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    CDTM_DTM_CH2_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase C dead times */
	}

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}



void DD_GTM_HAPWM_Update_Ontimes( GTM_HAPWM_Pram_T  *ptr_hapwm_pram,
		                    GTM_HAPWM_IMMED_UPD_T   immed_upd,
						        GTM_HAPWM_Align_T   align)
{
    uint32_t                addr_atom_ctrl;
    GTM_HAPWM_Options_T      options;
    uint16_t                period;
    uint16_t                atom_ch_sr1;
    GTM_HAPWM_Ph_Pram_T     *ptr_ph_pram;

#if (HAPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_atom_ctrl = ptr_hapwm_pram->Addr_HAPWM_ATOM;
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hapwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Synchronous update of all Phase edge times */
	options = ptr_hapwm_pram->Options;
	ptr_ph_pram = &( ptr_hapwm_pram->PhA );
	Update_Phase_Asym_Atom( ptr_ph_pram, Phase_A( addr_atom_ctrl ), period, align );

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ptr_ph_pram = &( ptr_hapwm_pram->PhB );
	    Update_Phase_Asym_Atom( ptr_ph_pram, Phase_B( addr_atom_ctrl ), period, align );
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ptr_ph_pram = &( ptr_hapwm_pram->PhC );
	    Update_Phase_Asym_Atom( ptr_ph_pram, Phase_C( addr_atom_ctrl ), period, align );
	}

	/* If selected, also perform immediate update of trailing edge times */
	if ( (HAPWM_IMMED_UPD == immed_upd) && (CENTER == align))
	{
		atom_ch_sr1 = ( uint16_t )ATOM_CH_SR1( Phase_A( addr_atom_ctrl ));

		if ( atom_ch_sr1  <= period/2)
		{
			atom_ch_sr1 = (period/2) + 1;
		}

		ATOM_CH_CM1( Phase_A( addr_atom_ctrl ) ) = atom_ch_sr1;

		if ( TRUE == options.F.Use_Ph_B )
		{
			atom_ch_sr1 = ( uint16_t )ATOM_CH_SR1( Phase_B( addr_atom_ctrl ));

			if ( atom_ch_sr1  <= period/2)
			{
				atom_ch_sr1 = (period/2) + 1;
			}

			ATOM_CH_CM1( Phase_B( addr_atom_ctrl ) ) = atom_ch_sr1;

		}
		if ( TRUE == options.F.Use_Ph_C )
		{
			atom_ch_sr1 = ( uint16_t )ATOM_CH_SR1( Phase_C( addr_atom_ctrl ));
			if ( atom_ch_sr1  <= period/2)
			{
				atom_ch_sr1 = (period/2) + 1;
			}
    		ATOM_CH_CM1( Phase_C( addr_atom_ctrl ) ) = atom_ch_sr1;
		}
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->En_Upd_All;

#if (HAPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}


/*===========================================================================*/
/* PURPOSE: Abort GTM3_HPWM operation by re-initializing function            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T   ptr_hpwm_pram : address of HPWM PRAM                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HAPWM_Abort( GTM_HAPWM_Pram_T  *ptr_hapwm_pram )
{
	/* Abort operation by re-initializing function */
	DD_GTM_HAPWM_Init( ptr_hapwm_pram );
}

/*===========================================================================*/
/* PURPOSE: Force all phase outputs to 0% duty cycle immediately.            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T   ptr_hpwm_pram : address of HPWM PRAM                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HAPWM_Phases_Off_Atom( GTM_HAPWM_Pram_T  *ptr_hapwm_pram )
{
    uint32_t             addr_atom_ctrl;
    GTM_HAPWM_Options_T   options;
    GTM_HAPWM_Ph_Flags_T  flags;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
	addr_atom_ctrl = ptr_hapwm_pram->Addr_HAPWM_ATOM;
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Write to CM registers first, to set all the phases to 0% duty cycle */
	/* as soon as possible                                                 */
    options = ptr_hapwm_pram->Options;
	if ( TRUE == options.F.Use_Ph_A )
	{
		ATOM_CH_CM0( Phase_A( addr_atom_ctrl )) = 0xFFFF;
		ATOM_CH_CM1( Phase_A( addr_atom_ctrl )) = 2;
	}
	if ( TRUE == options.F.Use_Ph_B )
	{
		ATOM_CH_CM0( Phase_B( addr_atom_ctrl )) = 0xFFFF;
	    ATOM_CH_CM1( Phase_B( addr_atom_ctrl )) = 2;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
		ATOM_CH_CM0( Phase_C( addr_atom_ctrl )) = 0xFFFF;
	    ATOM_CH_CM1( Phase_C( addr_atom_ctrl )) = 2;
	}

	if ( TRUE == options.F.Use_Ph_A )
	{
		ATOM_CH_SR0( Phase_A( addr_atom_ctrl )) = 0xFFFF;
		ATOM_CH_SR1( Phase_A( addr_atom_ctrl )) = 2;
		flags = ptr_hapwm_pram->PhA.Flags;
		flags.F.DC_100 = FALSE;
		ptr_hapwm_pram->PhA.Flags = flags;
	}
	if ( TRUE == options.F.Use_Ph_B )
	{
		ATOM_CH_SR0( Phase_B( addr_atom_ctrl )) = 0xFFFF;
	    ATOM_CH_SR1( Phase_B( addr_atom_ctrl )) = 2;
		flags = ptr_hapwm_pram->PhB.Flags;
		flags.F.DC_100 = FALSE;
		ptr_hapwm_pram->PhB.Flags = flags;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
		ATOM_CH_SR0( Phase_C( addr_atom_ctrl )) = 0xFFFF;
	    ATOM_CH_SR1( Phase_C( addr_atom_ctrl )) = 2;
		flags = ptr_hapwm_pram->PhC.Flags;
		flags.F.DC_100 = FALSE;
		ptr_hapwm_pram->PhC.Flags = flags;
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}


void DD_GTM_HAPWM_Update_All( GTM_HAPWM_Pram_T  *ptr_hapwm_pram,
							GTM_HAPWM_Align_T   align )
{
    uint32_t                addr_atom_ctrl;
    GTM_HAPWM_Options_T      options;
    uint16_t                period;
    uint16_t                mast_on;
    uint16_t                delay;
    uint16_t                mast_slave_trail;
    GTM_HAPWM_Ph_Pram_T     *ptr_ph_pram;
    uint16_t                lead_edge;
    uint16_t                trail_edge;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_atom_ctrl = ptr_hapwm_pram->Addr_HAPWM_ATOM;
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hapwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Update all Phase edge times */
	options = ptr_hapwm_pram->Options;
	ptr_ph_pram = &( ptr_hapwm_pram->PhA );
	Update_Phase( ptr_ph_pram, Phase_A( addr_atom_ctrl ), period, align );

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ptr_ph_pram = &( ptr_hapwm_pram->PhB );
	    Update_Phase( ptr_ph_pram, Phase_B( addr_atom_ctrl ), period, align );
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ptr_ph_pram = &( ptr_hapwm_pram->PhC );
	    Update_Phase( ptr_ph_pram, Phase_C( addr_atom_ctrl ), period, align );
	}

	/* If selected, update and limit Trig1 edge times */
	if ( TRUE == options.F.Use_Trig1 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig1_Trail );
		ATOM_CH_SR0( Trig1( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig1( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig2 edge times */
	if ( TRUE == options.F.Use_Trig2 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig2_Trail );
		ATOM_CH_SR0( Trig2( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig2( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig3 edge times */
	if ( TRUE == options.F.Use_Trig3 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig3_Trail );
		ATOM_CH_SR0( Trig3( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig3( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig4 edge times */
	if ( TRUE == options.F.Use_Trig4 )
	{
		lead_edge = ( ptr_hapwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hapwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hapwm_pram->Trig4_Trail );
		ATOM_CH_SR0( Trig4( addr_atom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		ATOM_CH_SR1( Trig4( addr_atom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hapwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );



	if ( TRUE == options.F.HPWM_Sync_Option )
	{
		/* Update Master-Slave channel */
		delay  = ptr_hapwm_pram->Delay;
		delay = ( delay > period ) ? ( period ) : ( delay );

		mast_slave_trail = mast_on + delay;
		mast_slave_trail = ( mast_slave_trail > period ) ? ( period ) : ( mast_slave_trail );
		mast_slave_trail = ( mast_slave_trail < 2 ) ? ( 2 ) : ( mast_slave_trail );
		delay = ( delay < 2 ) ? ( 2 ) : ( delay );

		ATOM_CH_SR0( Master( addr_atom_ctrl ) ) = delay;
		ATOM_CH_SR1( Master( addr_atom_ctrl ) ) = mast_slave_trail;
	}
	else
	{
		/* Update Master channel */
		ATOM_CH_SR0( Master( addr_atom_ctrl ) ) = period;
		ATOM_CH_SR1( Master( addr_atom_ctrl ) ) = mast_on;
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	ATOM_GLB_CTRL( addr_atom_ctrl ) = ptr_hapwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}


#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  1.0 ----- 10/21/16 WED Created from GTM_HPWM-4.0.                        */
/*  2.0 ----- 07/14/17 WED Redesigned using DTM.                             */
/*  3.0 AXM-1 01/12/18 WED - Added calculations for left-aligned and right-  */
/*                           aligned PWM modes                               */
/*                         - Added individual initialization for triggers    */
/*  4.0 AXM-2 11/30/18 WED - Renamed constants to eliminate conflicts with   */
/*                           GTM3_HPWMB primitive                            */
/*                         - Disabled and enabled updates on selected TOM    */
/*                           channels only                                   */
/*                         - Made Phases B and C selectable                  */
/*  5.0 AXM-3 11/19/19 SKR Added functionality to support asymmetric hpwm for*/
/*                         for center-aligned PWMs                           */
/*  6.0 AXM-4 12/17/19 SKR Moved the TOM definitions constants to fix tasking*/
/*                         bug and also fixed mid update glitch issue in     */
/*                         immediate update                                  */
/*  7.0 AXM-5 02/26/20 NID Removed tasking compiler warnings                 */
/*  8.0 AXM-6 07/20/20 DSR Added option for enabling and disabling Interrupts*/
/*                         in driver functions                               */
/*  9.0 AXM-7 08/19/20 SKR Sync two HPWMs with a calibratible delay          */
/* 10.0 AXM-8 02/03/21 SKR - Replaced calling arguments align_left, align    */
/*                           rightwith enum align in DDs (update all and     */
/*                           update ontimes both regular and asym)           */
/*                         - Fixed issue in Asym where both raising and      */
/*                           falling edgesoccur at the same time when        */
/*                           ontime = 0/1 and ontime1 = 1/0 respectively     */
/*                                                                           */
/*===========================================================================*/

