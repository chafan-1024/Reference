/*===========================================================================*/  
/* FILE: dd_gtm_hpwm.c                                                       */   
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
#include "dd_tom_support.h"
#include "dd_dtm_support.h"
#include "dd_gtm_hpwm.h"

/*===========================================================================*/  
/* TOM Definitions                                                           */
/*===========================================================================*/  

extern const GTM_TOM_TGC0_GLB_CTRL_T   HPWM_ENUPD_ALL;
extern const GTM_TOM_TGC0_GLB_CTRL_T   HPWM_DISUPD_ALL;
extern const GTM_TOM_TGC0_GLB_CTRL_T   HPWM_RST_ALL;
extern const GTM_TOM_TGC0_ENDIS_CTRL_T   HPWM_DIS_ALL;
extern const GTM_TOM_TGC0_ENDIS_CTRL_T   HPWM_EN_ALL;
extern const GTM_TOM_CH_CTRL_T   HPWM_CTRL_MASTER;
extern const GTM_TOM_CH_CTRL_T   HPWM_CTRL_SLAVE;
extern const GTM_TOM_CH_CTRL_T   HPWM_CTRL_MASTER_SLAVE;

/*===========================================================================*/  
/* ATOM Definitions                                                           */
/*===========================================================================*/ 

extern const GTM_ATOM_AGC_GLB_CTRL_T   HPWM_ENUPD_ALL_ATOM_BOOST;
extern const GTM_ATOM_AGC_GLB_CTRL_T   HPWM_DISUPD_ALL_ATOM_BOOST;
extern const GTM_ATOM_AGC_GLB_CTRL_T   HPWM_RST_ALL_ATOM_BOOST;
extern const GTM_ATOM_AGC_ENDIS_CTRL_T   HPWM_DIS_ALL_ATOM_BOOST;
extern const GTM_ATOM_AGC_ENDIS_CTRL_T   HPWM_EN_ALL_ATOM_BOOST;
extern const GTM_ATOM_CH_CTRL_T   HPWM_CTRL_MASTER_ATOM_BOOST;
extern const GTM_ATOM_CH_CTRL_T   HPWM_CTRL_SLAVE_ATOM_BOOST;
extern const GTM_ATOM_CH_CTRL_T   HPWM_CTRL_MASTER_SLAVE_ATOM_BOOST;

/*===========================================================================*/
/* Local Macros                                                              */  
/*===========================================================================*/  
#define Master(x)		( x )
#define Phase_A(x)		( x + 1*TOM_CHAN_SIZE )
#define Phase_B(x)		( x + 2*TOM_CHAN_SIZE )
#define Phase_C(x)      ( x + 3*TOM_CHAN_SIZE )
#define Trig1(x)        ( x + 4*TOM_CHAN_SIZE )
#define Trig2(x)		( x + 5*TOM_CHAN_SIZE )
#define Trig3(x)		( x + 6*TOM_CHAN_SIZE )
#define Trig4(x)	    ( x + 7*TOM_CHAN_SIZE )

#define Master_BOOST(x)		( x )
#define Trig1_BOOST(x)      ( x + 7*ATOM_CHAN_SIZE )
#define Phase_A_BOOST(x)	( x + 4*ATOM_CHAN_SIZE )
// #define Trig_Bphase(x)		( x + 1*ATOM_CHAN_SIZE )
// #define Phase_B_BOOST(x)	( x + 2*ATOM_CHAN_SIZE )
// #define Trig2_BOOST(x)		( x + 3*ATOM_CHAN_SIZE )

// #define Trig_GM_ADC_PWM(x)      ( x + 4*ATOM_CHAN_SIZE )

/*===========================================================================*/
/* Local Function Prototypes                                                 */
/*===========================================================================*/
void Update_Phase( GTM_HPWM_Ph_Pram_T  *ptr_ph_pram,
		           uint32_t             addr_phase,
                   uint16_t             period,
				   GTM_HPWM_Align_T     align );
void Update_Phase_Asym( GTM_HPWM_Ph_Pram_T  *ptr_ph_pram,
		           	    uint32_t             addr_phase,
						uint16_t             period,
						GTM_HPWM_Align_T     align);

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
void DD_GTM_HPWM_Init( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
    uint32_t                   addr_tom_ctrl;
    uint32_t                   addr_dtm_ctrl;
    uint16_t                   period;
    uint16_t                   mast_on;
    uint16_t                   delay;
    uint16_t                   mast_slave_trail;
    uint16_t                   lead_edge;
    uint16_t                   trail_edge;
    GTM_HPWM_Options_T         options;
	GTM_TOM_TGC0_ENDIS_STAT_T  dis_all;
	GTM_TOM_TGC0_ENDIS_STAT_T  en_all;
	GTM_TOM_TGC0_GLB_CTRL_T    rst_all;
	GTM_TOM_TGC0_GLB_CTRL_T    dis_upd_all;
	GTM_TOM_TGC0_GLB_CTRL_T    en_upd_all;
    GTM_CDTM_DTM_CTRL_T        dtm_ctrl;
    GTM_CDTM_DTM_CH_CTRL2_T    dtm_ch_ctrl2;
    GTM_CDTM_DTM_CH_DTV_T      dtm_ch_dtv;
	GTM_TOM_CH_CTRL_T          tom_ch_ctrl;
    GTM_TOM_CH_IRQ_EN_T        tom_irq_en;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t          interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	options = ptr_hpwm_pram->Options;
	addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;

/*  Disable all selected TOM channels  */
	dis_all.U32 = HPWM_DIS_ALL.U32;         /* DIS_ALL = Master and Phase A only */
	en_all.U32 = HPWM_EN_ALL.U32;           /* EN_ALL = Master and Phase A only */
	rst_all.U32 = HPWM_RST_ALL.U32;         /* RST_ALL = Master and Phase A only */
	dis_upd_all.U32 = HPWM_DISUPD_ALL.U32;  /* DISUPD_ALL = Master and Phase A only */
	en_upd_all.U32 = HPWM_ENUPD_ALL.U32;    /* ENUPD_ALL = Master and Phase A only */
	if ( TRUE == options.F.Use_Ph_B )
	{
		dis_all.F.ENDIS_STAT2 = GTM_TOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT2 = GTM_TOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH2 = TRUE;
		dis_upd_all.F.UPEN_CTRL2 = GTM_TOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL2 = GTM_TOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
		dis_all.F.ENDIS_STAT3 = GTM_TOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT3 = GTM_TOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH3 = TRUE;
		dis_upd_all.F.UPEN_CTRL3 = GTM_TOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL3 = GTM_TOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Trig1 )
	{
		dis_all.F.ENDIS_STAT4 = GTM_TOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT4 = GTM_TOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH4 = TRUE;
		dis_upd_all.F.UPEN_CTRL4 = GTM_TOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL4 = GTM_TOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Trig2 )
	{
		dis_all.F.ENDIS_STAT5 = GTM_TOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT5 = GTM_TOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH5 = TRUE;
		dis_upd_all.F.UPEN_CTRL5 = GTM_TOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL5 = GTM_TOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Trig3 )
	{
		dis_all.F.ENDIS_STAT6 = GTM_TOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT6 = GTM_TOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH6 = TRUE;
		dis_upd_all.F.UPEN_CTRL6 = GTM_TOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL6 = GTM_TOM_CH_UPDATE_ENABLE;
	}
	if ( TRUE == options.F.Use_Trig4 )
	{
		dis_all.F.ENDIS_STAT7 = GTM_TOM_CH_STAT_DISABLE;
		en_all.F.ENDIS_STAT7 = GTM_TOM_CH_STAT_ENABLE;
		rst_all.F.RST_CH7 = TRUE;
		dis_upd_all.F.UPEN_CTRL7 = GTM_TOM_CH_UPDATE_DISABLE;
		en_upd_all.F.UPEN_CTRL7 = GTM_TOM_CH_UPDATE_ENABLE;
	}
    TOM_OUTEN_STAT( addr_tom_ctrl ) = dis_all.U32;
    TOM_ENDIS_STAT( addr_tom_ctrl ) = dis_all.U32;

/*  Reset all selected TOM channels, and enable sync updates  */
	TOM_GLB_CTRL( addr_tom_ctrl ) = rst_all.U32 | en_upd_all.U32;

/*  Save bit patterns in RAM that will be used in other threads */
	ptr_hpwm_pram->Dis_Upd_All = dis_upd_all.U32;
	ptr_hpwm_pram->En_Upd_All = en_upd_all.U32;

/*  Set IRQ_Mode on selected TOM channels */
    TOM_CH_IRQ_MODE( Master( addr_tom_ctrl ) )	= GTM_IRQ_MODE_SEL;
    TOM_CH_IRQ_MODE( Phase_A( addr_tom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	if ( TRUE == options.F.Use_Ph_B )
	{
	    TOM_CH_IRQ_MODE( Phase_B( addr_tom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    TOM_CH_IRQ_MODE( Phase_C( addr_tom_ctrl ) )	= GTM_IRQ_MODE_SEL;
	}
	if ( TRUE == options.F.Use_Trig1 )
	{
		TOM_CH_IRQ_MODE( Trig1( addr_tom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}
	if ( TRUE == options.F.Use_Trig2 )
	{
		TOM_CH_IRQ_MODE( Trig2( addr_tom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}
	if ( TRUE == options.F.Use_Trig3 )
	{
		TOM_CH_IRQ_MODE( Trig3( addr_tom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}
	if ( TRUE == options.F.Use_Trig4 )
	{
		TOM_CH_IRQ_MODE( Trig4( addr_tom_ctrl ) ) = GTM_IRQ_MODE_SEL;
	}

/*  Initialize DTM0 channels for Master and selected Phases */
	addr_dtm_ctrl = ptr_hpwm_pram->Addr_HPWM_DTM;
	dtm_ctrl.U32 = 0;        /* init CDTM[x]_DTM0_CTRL register (TOM chans 0-3) */
    dtm_ctrl.F.CLK_SEL = ( options.F.Clk_Sel ? ( GTM_DTM_SEL_CMU_CLK2_FXCLK1 ) : ( GTM_DTM_SEL_CMU_CLK1_FXCLK0 ) );
	                         /* CLK_SEL = 10 (FXCLK0) or 11 (FXCLK1), based on Options.Clk_Sel bit */
    dtm_ctrl.F.UPD_MODE = GTM_DTM_ASYNC_UPDATE;
	                         /* UPD_MODE = 000 (asynchronous update of DTM_CH_CTRL2 register */
    dtm_ctrl.F.SR_UPD_EN = GTM_DTM_SR_NO_UPDATE;
	                         /* SR_UPD_EN = 0 (no update of SR bits) */
	CDTM_DTM_CTRL( addr_dtm_ctrl ) = dtm_ctrl.U32;

	dtm_ch_ctrl2.U32 = 0;        /* init CDTM[x]_DTM0_CH_CTRL2 register (TOM chans 0-3) */
    dtm_ch_ctrl2.F.POL0_0 = ( options.F.Mast_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                         /* POL0_0 = Master polarity, based on Options.Mast_Pol bit */
    dtm_ch_ctrl2.F.DT0_0 = GTM_DTM_FEED_THRU_ENABLED;
	                         /* DT0_0 = Master dead time disabled */
    dtm_ch_ctrl2.F.POL0_1 = ( options.F.PhA_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                         /* POL0_1 = Phase A Hi polarity, based on Options.PhaseA_Pol bit */
	dtm_ch_ctrl2.F.OC0_1 = GTM_DTM_FUNC_OUTPUT;
    dtm_ch_ctrl2.F.DT0_1 = GTM_DTM_DT_PATH_ENABLED;
	                         /* DT0_1 = Phase A leading edge dead time enabled */
    dtm_ch_ctrl2.F.POL1_1 = ( options.F.PhA_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                         /* POL1_1 = Phase A Lo polarity, based on Options.PhaseA_Pol bit */
	dtm_ch_ctrl2.F.OC1_1 = GTM_DTM_FUNC_OUTPUT;
    dtm_ch_ctrl2.F.DT1_1 = GTM_DTM_DT_PATH_ENABLED;
	                         /* DT1_1 = Phase A trailing edge dead time enabled */
	if ( TRUE == options.F.Use_Ph_B )
	{
        dtm_ch_ctrl2.F.POL0_2 = ( options.F.PhB_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                             /* POL0_2 = Phase B Hi polarity, based on Options.PhaseB_Pol bit */
	    dtm_ch_ctrl2.F.OC0_2 = GTM_DTM_FUNC_OUTPUT;
        dtm_ch_ctrl2.F.DT0_2 = GTM_DTM_DT_PATH_ENABLED;
	                             /* DT0_2 = Phase B leading edge dead time enabled */
        dtm_ch_ctrl2.F.POL1_2 = ( options.F.PhB_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                             /* POL1_2 = Phase B Lo polarity, based on Options.PhaseB_Pol bit */
	    dtm_ch_ctrl2.F.OC1_2 = GTM_DTM_FUNC_OUTPUT;
        dtm_ch_ctrl2.F.DT1_2 = GTM_DTM_DT_PATH_ENABLED;
	                             /* DT1_2 = Phase B trailing edge dead time enabled */
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
        dtm_ch_ctrl2.F.POL0_3 = ( options.F.PhC_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                             /* POL0_3 = Phase C Hi polarity, based on Options.PhaseC_Pol bit */
	    dtm_ch_ctrl2.F.OC0_3 = GTM_DTM_FUNC_OUTPUT;
        dtm_ch_ctrl2.F.DT0_3 = GTM_DTM_DT_PATH_ENABLED;
	                             /* DT0_3 = Phase C leading edge dead time enabled */
        dtm_ch_ctrl2.F.POL1_3 = ( options.F.PhC_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
	                             /* POL1_3 = Phase C Lo polarity, based on Options.PhaseC_Pol bit */
	    dtm_ch_ctrl2.F.OC1_3 = GTM_DTM_FUNC_OUTPUT;
        dtm_ch_ctrl2.F.DT1_3 = GTM_DTM_DT_PATH_ENABLED;
	                             /* DT1_3 = Phase C trailing edge dead time enabled */
	}
    CDTM_DTM_CH_CTRL2( addr_dtm_ctrl ) = dtm_ch_ctrl2.U32;

	dtm_ch_dtv.U32 = 0;
	dtm_ch_dtv.F.RELRISE = ptr_hpwm_pram->DT_Lead;
	dtm_ch_dtv.F.RELFALL = ptr_hpwm_pram->DT_Trail;
	CDTM_DTM_CH1_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase A dead times */
	if ( TRUE == options.F.Use_Ph_B )
	{
	    CDTM_DTM_CH2_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase B dead times */
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    CDTM_DTM_CH3_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase C dead times */
	}

/*  Initialize DTM1 channels for selected Trigger channels */
	dtm_ctrl.U32 = 0;        /* init CDTM[x]_DTM1_CTRL register (TOM chans 4-7) */
	dtm_ctrl.F.CLK_SEL = ( options.F.Clk_Sel ? ( GTM_DTM_SEL_CMU_CLK2_FXCLK1 ) : ( GTM_DTM_SEL_CMU_CLK1_FXCLK0 ) );
		                     /* CLK_SEL = 10 (FXCLK0) or 11 (FXCLK1), based on Options.Clk_Sel bit */
	dtm_ctrl.F.UPD_MODE = GTM_DTM_ASYNC_UPDATE;
		                     /* UPD_MODE = 000 (asynchronous update of DTM_CH_CTRL2 register */
	dtm_ctrl.F.SR_UPD_EN = GTM_DTM_SR_NO_UPDATE;
		                     /* SR_UPD_EN = 0 (no update of SR bits) */
	CDTM_DTM_CTRL_NEXT( addr_dtm_ctrl ) = dtm_ctrl.U32;

	dtm_ch_ctrl2.U32 = 0;        /* init CDTM[x]_DTM1_CH_CTRL2 register (TOM chans 4-7) */
	if ( TRUE == options.F.Use_Trig1 )
	{
		dtm_ch_ctrl2.F.POL0_0 = ( options.F.Trig1_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
					             /* POL0_0 = Trig1 polarity, based on Options.Trig1_Pol bit */
		dtm_ch_ctrl2.F.DT0_0 = GTM_DTM_FEED_THRU_ENABLED;
								 /* DT0_0 = Trig1 dead time disabled */
	}
	if ( TRUE == options.F.Use_Trig2 )
	{
		dtm_ch_ctrl2.F.POL0_1 = ( options.F.Trig2_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
			                     /* POL0_1 = Trig2 polarity, based on Options.Trig2_Pol bit */
		dtm_ch_ctrl2.F.DT0_1 = GTM_DTM_FEED_THRU_ENABLED;
			                     /* DT0_1 = Trig2 dead time disabled */
	}
	if ( TRUE == options.F.Use_Trig3 )
	{
		dtm_ch_ctrl2.F.POL0_2 = ( options.F.Trig3_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
			                     /* POL0_2 = Trig3 polarity, based on Options.Trig3_Pol bit */
		dtm_ch_ctrl2.F.DT0_2 = GTM_DTM_FEED_THRU_ENABLED;
			                     /* DT0_2 = Trig3 dead time disabled */
	}
	if ( TRUE == options.F.Use_Trig4 )
	{
		dtm_ch_ctrl2.F.POL0_3 = ( options.F.Trig4_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
			                     /* POL0_3 = Trig4 polarity, based on Options.Trig4_Pol bit */
		dtm_ch_ctrl2.F.DT0_3 = GTM_DTM_FEED_THRU_ENABLED;
			                     /* DT0_3 = Trig4 dead time disabled */
	}
	CDTM_DTM_CH_CTRL2_NEXT( addr_dtm_ctrl ) = dtm_ch_ctrl2.U32;

/* Read period and limit to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

/*  Initialize all selected Phase channels */
/*  NOTE: Do these channels first to put the Phase outputs in the correct state as soon as possible.) */
	tom_ch_ctrl.U32 = HPWM_CTRL_SLAVE.U32;
	tom_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_TOM_FXCLK1 ) : ( GTM_TOM_FXCLK0 ) );

	TOM_CH_CTRL( Phase_A( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
	if ( TRUE == options.F.Use_Ph_B )
	{
	    TOM_CH_CTRL( Phase_B( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    TOM_CH_CTRL( Phase_C( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
	}

/*  If selected, initialize Trig1 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig1 )
	{
		TOM_CH_CTRL( Trig1( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
		lead_edge = ( ptr_hpwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Trail );
		TOM_CH_SR0( Trig1( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig1( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		TOM_CH_CM0( Trig1( addr_tom_ctrl )) = 0xFFFF;  /* set TOM output low */
		TOM_CH_CM1( Trig1( addr_tom_ctrl )) = 2;

		tom_irq_en.U32 = 0;
		tom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig1_Lead;
		tom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig1_Trail;
		TOM_CH_IRQ_EN( Trig1( addr_tom_ctrl ) ) = tom_irq_en.U32;
	}

/*  If selected, initialize Trig2 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig2 )
	{
		TOM_CH_CTRL( Trig2( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
		lead_edge = ( ptr_hpwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Trail );
		TOM_CH_SR0( Trig2( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig2( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		TOM_CH_CM0( Trig2( addr_tom_ctrl )) = 0xFFFF;  /* set TOM output low */
		TOM_CH_CM1( Trig2( addr_tom_ctrl )) = 2;

		tom_irq_en.U32 = 0;
		tom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig2_Lead;
		tom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig2_Trail;
		TOM_CH_IRQ_EN( Trig2( addr_tom_ctrl ) ) = tom_irq_en.U32;
	}

/*  If selected, initialize Trig3 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig3 )
	{
		TOM_CH_CTRL( Trig3( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
		lead_edge = ( ptr_hpwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Trail );
		TOM_CH_SR0( Trig3( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig3( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		TOM_CH_CM0( Trig3( addr_tom_ctrl )) = 0xFFFF;  /* set TOM output low */
		TOM_CH_CM1( Trig3( addr_tom_ctrl )) = 2;

		tom_irq_en.U32 = 0;
		tom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig3_Lead;
		tom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig3_Trail;
		TOM_CH_IRQ_EN( Trig3( addr_tom_ctrl ) ) = tom_irq_en.U32;
	}

/*  If selected, initialize Trig4 channel and enable its interrupt */
	if ( TRUE == options.F.Use_Trig4 )
	{
		TOM_CH_CTRL( Trig4( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
		lead_edge = ( ptr_hpwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Trail );
		TOM_CH_SR0( Trig4( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig4( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		TOM_CH_CM0( Trig4( addr_tom_ctrl )) = 0xFFFF;  /* set TOM output low */
		TOM_CH_CM1( Trig4( addr_tom_ctrl )) = 2;

		tom_irq_en.U32 = 0;
		tom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig4_Lead;
		tom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig4_Trail;
		TOM_CH_IRQ_EN( Trig4( addr_tom_ctrl ) ) = tom_irq_en.U32;
	}

/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hpwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );



	if ( TRUE == options.F.HPWM_Sync_Option )
	{
		/*  Initialize Master-Slave channel and enable its interrupt */

		delay  = ptr_hpwm_pram->Delay;
		delay = ( delay > period ) ? ( period ) : ( delay );

		mast_slave_trail = mast_on + delay;
		mast_slave_trail = ( mast_slave_trail > period ) ? ( period ) : ( mast_slave_trail );

		mast_slave_trail = ( mast_slave_trail < 2 ) ? ( 2 ) : ( mast_slave_trail );
		delay = ( delay < 2 ) ? ( 2 ) : ( delay );

		tom_ch_ctrl.U32 = HPWM_CTRL_MASTER_SLAVE.U32;

		tom_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_TOM_FXCLK1 ) : ( GTM_TOM_FXCLK0 ) );

		TOM_CH_CTRL( Master( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;



		TOM_CH_SR0( Master( addr_tom_ctrl ) ) = delay;
		TOM_CH_SR1( Master( addr_tom_ctrl ) ) = mast_slave_trail;
		TOM_CH_CM0( Master( addr_tom_ctrl ) ) = 0xFFFF;  /* set TOM output low */
		TOM_CH_CM1( Master( addr_tom_ctrl ) ) = 2;

	}
	else
	{
		/*  Initialize Master channel and enable its interrupt */
	tom_ch_ctrl.U32 = HPWM_CTRL_MASTER.U32;
	tom_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_TOM_FXCLK1 ) : ( GTM_TOM_FXCLK0 ) );

	TOM_CH_CTRL( Master( addr_tom_ctrl ) ) = tom_ch_ctrl.U32;
	TOM_CH_SR0( Master( addr_tom_ctrl ) ) = period;
	TOM_CH_SR1( Master( addr_tom_ctrl ) ) = mast_on;
	TOM_CH_CM1( Master( addr_tom_ctrl ) ) = mast_on;
	}

	tom_irq_en.U32 = 0;
	tom_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Mast_Lead;
	tom_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Mast_Trail;
	TOM_CH_IRQ_EN( Master( addr_tom_ctrl ) ) = tom_irq_en.U32;
	
/* Set all phase outputs to 0% duty cycle */
    DD_GTM_HPWM_Phases_Off( ptr_hpwm_pram );   /* function must be called after Master init */
	
/*  Enable all selected TOM channels  */
    TOM_OUTEN_STAT( addr_tom_ctrl ) = en_all.U32;
    TOM_ENDIS_STAT( addr_tom_ctrl ) = en_all.U32;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif
}


void DD_GTM_HPWM_Init_BOOST( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
   uint32_t                   addr_ATOM_ctrl;
   uint32_t                   addr_dtm_ctrl;
   uint16_t                   period;
   uint16_t                   mast_on;
   uint16_t                   delay;
   uint16_t                   mast_slave_trail;
   uint16_t                   lead_edge;
   uint16_t                   trail_edge;
   GTM_HPWM_Options_T         options;
   GTM_ATOM_AGC_ENDIS_STAT_T  dis_all;
   GTM_ATOM_AGC_ENDIS_STAT_T  en_all;
   GTM_ATOM_AGC_GLB_CTRL_T    rst_all;
   GTM_ATOM_AGC_GLB_CTRL_T    dis_upd_all;
   GTM_ATOM_AGC_GLB_CTRL_T    en_upd_all;
   GTM_CDTM_DTM_CTRL_T        dtm_ctrl;
   GTM_CDTM_DTM_CH_CTRL2_T    dtm_ch_ctrl2;
   GTM_CDTM_DTM_CH_DTV_T      dtm_ch_dtv;
   GTM_ATOM_CH_CTRL_T          ATOM_ch_ctrl;
   GTM_ATOM_CH_IRQ_EN_T        ATOM_irq_en;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
   interrupt_state_t          interrupts_status;
   
   /********** DISABLE INTERRUPTS **********/
   //interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
   DisableAllInterrupts();
#endif

   options = ptr_hpwm_pram->Options;
   addr_ATOM_ctrl = ptr_hpwm_pram->Addr_HPWM_ATOM;
   
   /*  Disable all selected ATOM channels  */
   dis_all.U32 = HPWM_DIS_ALL_ATOM_BOOST.U32;         /* DIS_ALL = Master and Boost  and  Trig1 */
   en_all.U32 = HPWM_EN_ALL_ATOM_BOOST.U32;           /* EN_ALL = Master and Boost  and  Trig1 */
   rst_all.U32 = HPWM_RST_ALL_ATOM_BOOST.U32;         /* RST_ALL = Master and Boost  and  Trig1 */
   dis_upd_all.U32 = HPWM_DISUPD_ALL_ATOM_BOOST.U32;  /* DISUPD_ALL = Master and Boost  and  Trig1 */
   en_upd_all.U32 = HPWM_ENUPD_ALL_ATOM_BOOST.U32;    /* ENUPD_ALL = Master and Boost  and  Trig1 */
   

    ATOM_OUTEN_STAT( addr_ATOM_ctrl ) = dis_all.U32;
    ATOM_ENDIS_STAT( addr_ATOM_ctrl ) = dis_all.U32;


/*  Reset all selected ATOM channels, and enable sync updates  */
	ATOM_GLB_CTRL( addr_ATOM_ctrl ) = rst_all.U32 | en_upd_all.U32;


/*  Save bit patterns in RAM that will be used in other threads */
	ptr_hpwm_pram->Dis_Upd_All = dis_upd_all.U32;
	ptr_hpwm_pram->En_Upd_All = en_upd_all.U32;

/*  Set IRQ_Mode on selected ATOM channels */
    ATOM_CH_IRQ_MODE( Master_BOOST( addr_ATOM_ctrl ) )	= GTM_IRQ_MODE_SEL;
	ATOM_CH_IRQ_MODE( Phase_A_BOOST( addr_ATOM_ctrl ) )	= GTM_IRQ_MODE_SEL;
	ATOM_CH_IRQ_MODE( Trig1_BOOST( addr_ATOM_ctrl ) ) = GTM_IRQ_MODE_SEL;


 /*  Initialize DTM4 channels for Master and selected Phases */
    addr_dtm_ctrl = ptr_hpwm_pram->Addr_HPWM_DTM;
    dtm_ctrl.U32 = 0;        /* init CDTM[x]_DTM0_CTRL register (ATOM chans 0-3) */
    dtm_ctrl.F.CLK_SEL = ( options.F.Clk_Sel ? ( GTM_DTM_SEL_CMU_CLK2_FXCLK1 ) : ( GTM_DTM_SEL_CMU_CLK1_FXCLK0 ) );
                             /* CLK_SEL = 10 (FXCLK0) or 11 (FXCLK1), based on Options.Clk_Sel bit */
    dtm_ctrl.F.UPD_MODE = GTM_DTM_ASYNC_UPDATE;
                             /* UPD_MODE = 000 (asynchronous update of DTM_CH_CTRL2 register */
    dtm_ctrl.F.SR_UPD_EN = GTM_DTM_SR_NO_UPDATE;
                             /* SR_UPD_EN = 0 (no update of SR bits) */
    CDTM_DTM_CTRL( addr_dtm_ctrl ) = dtm_ctrl.U32;
   

 /*  Initialize DTM5 channels for selected Trigger channels */
 	dtm_ctrl.U32 = 0;        /* init CDTM[x]_DTM1_CTRL register (ATOM chans 4-7) */
 	dtm_ctrl.F.CLK_SEL = ( options.F.Clk_Sel ? ( GTM_DTM_SEL_CMU_CLK2_FXCLK1 ) : ( GTM_DTM_SEL_CMU_CLK1_FXCLK0 ) );
 		                     /* CLK_SEL = 10 (FXCLK0) or 11 (FXCLK1), based on Options.Clk_Sel bit */
 	dtm_ctrl.F.UPD_MODE = GTM_DTM_ASYNC_UPDATE;
 		                     /* UPD_MODE = 000 (asynchronous update of DTM_CH_CTRL2 register */
 	dtm_ctrl.F.SR_UPD_EN = GTM_DTM_SR_NO_UPDATE;
 		                     /* SR_UPD_EN = 0 (no update of SR bits) */
	CDTM_DTM_CTRL_NEXT( addr_dtm_ctrl ) = dtm_ctrl.U32;


    //Dead Tim for the Phase A of the Boost
	dtm_ch_ctrl2.U32 = 0;        /* init CDTM[x]_DTM1_CH_CTRL2 register (ATOM chans 4-7) */
    dtm_ch_ctrl2.F.POL0_0 = ( options.F.Mast_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
                         /* POL0_1 = Phase A Hi polarity, based on Options.PhaseA_Pol bit */
    dtm_ch_ctrl2.F.OC0_0 = GTM_DTM_FUNC_OUTPUT;
    dtm_ch_ctrl2.F.DT0_0 = GTM_DTM_DT_PATH_ENABLED;
                        /* DT0_1 = Phase A leading edge dead time enabled */
    dtm_ch_ctrl2.F.POL1_0 = ( options.F.PhA_Hi_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
                         /* POL1_1 = Phase A Lo polarity, based on Options.PhaseA_Pol bit */
    dtm_ch_ctrl2.F.OC1_0 = GTM_DTM_FUNC_OUTPUT;
    dtm_ch_ctrl2.F.DT1_0 = GTM_DTM_DT_PATH_ENABLED;
                         /* DT1_1 = Phase A trailing edge dead time enabled */

	dtm_ch_ctrl2.F.POL0_3 = ( options.F.Trig1_Pol ? ( GTM_DTM_OUT_SIG_NOT_INV ) : ( GTM_DTM_OUT_SIG_INV ) );
			/* POL0_0 = Trig1 polarity, based on Options.Trig1_Pol bit */
	dtm_ch_ctrl2.F.DT0_3 = GTM_DTM_FEED_THRU_ENABLED;
			/* DT0_0 = Trig1 dead time disabled */

	CDTM_DTM_CH_CTRL2_NEXT( addr_dtm_ctrl ) = dtm_ch_ctrl2.U32;

	//Only for the Phase A
    dtm_ch_dtv.U32 = 0;
    dtm_ch_dtv.F.RELRISE = ptr_hpwm_pram->DT_Lead;
    dtm_ch_dtv.F.RELFALL = ptr_hpwm_pram->DT_Trail;
   
    CDTM_DTM_CH0_DTV_NEXT( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init dead times */
	


/* Read period and limit to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

/*  Initialize all selected Phase channels */
/*  NOTE: Do these channels first to put the Phase outputs in the correct state as soon as possible.) */
	ATOM_ch_ctrl.U32 = HPWM_CTRL_SLAVE_ATOM_BOOST.U32;
	ATOM_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_ATOM_CMU_CLK1 ) : ( GTM_ATOM_CMU_CLK0 ) );
	ATOM_CH_CTRL( Phase_A_BOOST( addr_ATOM_ctrl ) ) = ATOM_ch_ctrl.U32;

	ATOM_CH_CTRL( Trig1_BOOST( addr_ATOM_ctrl )) = ATOM_ch_ctrl.U32;
	lead_edge = ( ptr_hpwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Lead );
	trail_edge = ( ptr_hpwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Trail );
	ATOM_CH_SR0( Trig1_BOOST( addr_ATOM_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge ); 
	ATOM_CH_SR1( Trig1_BOOST( addr_ATOM_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	ATOM_CH_CM0( Trig1_BOOST( addr_ATOM_ctrl )) =  0xFFFF; 
	ATOM_CH_CM1( Trig1_BOOST( addr_ATOM_ctrl )) = 2;
	
	ATOM_irq_en.U32 = 0;
	ATOM_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Trig1_Lead;
	ATOM_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Trig1_Trail;
	ATOM_CH_IRQ_EN( Trig1( addr_ATOM_ctrl ) ) = ATOM_irq_en.U32;



/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hpwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );

	/*  Initialize Master channel and enable its interrupt */
	ATOM_ch_ctrl.U32 = HPWM_CTRL_MASTER_ATOM_BOOST.U32;
	ATOM_ch_ctrl.F.CLK_SRC_SR = ( options.F.Clk_Sel ? ( GTM_ATOM_CMU_CLK1 ) : ( GTM_ATOM_CMU_CLK0 ) );

	ATOM_CH_CTRL( Master_BOOST( addr_ATOM_ctrl ) ) = ATOM_ch_ctrl.U32;
	ATOM_CH_SR0( Master_BOOST( addr_ATOM_ctrl ) ) = period;
	ATOM_CH_SR1( Master_BOOST( addr_ATOM_ctrl ) ) = mast_on;
	ATOM_CH_CM1( Master_BOOST( addr_ATOM_ctrl ) ) = mast_on;
	 

	ATOM_irq_en.U32 = 0;
	ATOM_irq_en.F.CCU0TC_IRQ_EN = options.F.IRQ_Mast_Lead;
	ATOM_irq_en.F.CCU1TC_IRQ_EN = options.F.IRQ_Mast_Trail;
	ATOM_CH_IRQ_EN( Master_BOOST( addr_ATOM_ctrl ) ) = ATOM_irq_en.U32;

/* Set all phase outputs to 0% duty cycle */
    DD_GTM_HPWM_Phases_Off_BOOST( ptr_hpwm_pram );   /* function must be called after Master init */
	
/*  Enable all selected ATOM channels  */
    ATOM_OUTEN_STAT( addr_ATOM_ctrl ) = en_all.U32;
    ATOM_ENDIS_STAT( addr_ATOM_ctrl ) = en_all.U32;

	
#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
   /********* RE-ENABLE INTERRUPTS *********/
   //CT_Leave_Critical_Section( interrupts_status );
   EnableAllInterrupts();
#endif

}


/*===========================================================================*/
/* PURPOSE: Calculate and schedule edge times for all HPWM channels, to be   */
/*          updated synchronously at the next period boundary.               */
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
void DD_GTM_HPWM_Update_All( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
							GTM_HPWM_Align_T   align )
{
    uint32_t                addr_tom_ctrl;
    GTM_HPWM_Options_T      options;
    uint16_t                period;
    uint16_t                mast_on;
    uint16_t                delay;
    uint16_t                mast_slave_trail;
    GTM_HPWM_Ph_Pram_T     *ptr_ph_pram;
    uint16_t                lead_edge;
    uint16_t                trail_edge;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Update all Phase edge times */
	options = ptr_hpwm_pram->Options;
	ptr_ph_pram = &( ptr_hpwm_pram->PhA );
	Update_Phase( ptr_ph_pram, Phase_A( addr_tom_ctrl ), period, align );

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhB );
	    Update_Phase( ptr_ph_pram, Phase_B( addr_tom_ctrl ), period, align );
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhC );
	    Update_Phase( ptr_ph_pram, Phase_C( addr_tom_ctrl ), period, align );
	}

	/* If selected, update and limit Trig1 edge times */
	if ( TRUE == options.F.Use_Trig1 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Trail );
		TOM_CH_SR0( Trig1( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig1( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig2 edge times */
	if ( TRUE == options.F.Use_Trig2 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Trail );
		TOM_CH_SR0( Trig2( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig2( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig3 edge times */
	if ( TRUE == options.F.Use_Trig3 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Trail );
		TOM_CH_SR0( Trig3( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig3( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig4 edge times */
	if ( TRUE == options.F.Use_Trig4 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Trail );
		TOM_CH_SR0( Trig4( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig4( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hpwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );



	if ( TRUE == options.F.HPWM_Sync_Option )
	{
		/* Update Master-Slave channel */
		delay  = ptr_hpwm_pram->Delay;
		delay = ( delay > period ) ? ( period ) : ( delay );

		mast_slave_trail = mast_on + delay;
		mast_slave_trail = ( mast_slave_trail > period ) ? ( period ) : ( mast_slave_trail );
		mast_slave_trail = ( mast_slave_trail < 2 ) ? ( 2 ) : ( mast_slave_trail );
		delay = ( delay < 2 ) ? ( 2 ) : ( delay );

		TOM_CH_SR0( Master( addr_tom_ctrl ) ) = delay;
		TOM_CH_SR1( Master( addr_tom_ctrl ) ) = mast_slave_trail;
	}
	else
	{
		/* Update Master channel */
		TOM_CH_SR0( Master( addr_tom_ctrl ) ) = period;
		TOM_CH_SR1( Master( addr_tom_ctrl ) ) = mast_on;
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}

void DD_GTM_HPWM_Update_Ontimes_BOOST_L( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
	GTM_HPWM_IMMED_UPD_T   immed_upd,
		GTM_HPWM_Align_T   align)
{
uint32_t                addr_ATOM_ctrl;
GTM_HPWM_Options_T      options;
uint16_t                period;
uint16_t                ATOM_ch_sr1;
GTM_HPWM_Ph_Pram_T     *ptr_ph_pram;
uint16_t				mast_on;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
interrupt_state_t       interrupts_status;

/********** DISABLE INTERRUPTS **********/
//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
DisableAllInterrupts();
#endif

/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
addr_ATOM_ctrl = ptr_hpwm_pram->Addr_HPWM_ATOM;
ATOM_GLB_CTRL( addr_ATOM_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

/* Read period and limit to 0xFFFE (max) */
period = ptr_hpwm_pram->Period;
period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

ATOM_CH_SR0( Trig1_BOOST( addr_ATOM_ctrl )) = ptr_hpwm_pram->Trig1_Trail;  /* set ATOM output low */
ATOM_CH_SR1( Trig1_BOOST( addr_ATOM_ctrl )) = ptr_hpwm_pram->Trig1_Lead;

mast_on = ptr_hpwm_pram->Mast_On;
mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );

/* Synchronous update of all Phase edge times */
options = ptr_hpwm_pram->Options;
ptr_ph_pram = &( ptr_hpwm_pram->PhA );
Update_Phase( ptr_ph_pram, Phase_A_BOOST( addr_ATOM_ctrl ), period, align );

/* If selected, also perform immediate update of trailing edge times */
if ( (IMMED_UPD == immed_upd) && (ALIGN_CENTER == align))
{
ATOM_ch_sr1 = ( uint16_t )ATOM_CH_SR1( Phase_A_BOOST( addr_ATOM_ctrl ));

if ( ATOM_ch_sr1  <= period/2)
{
ATOM_ch_sr1 = (period/2) + 1;
}

ATOM_CH_CM1( Phase_A_BOOST( addr_ATOM_ctrl ) ) = ATOM_ch_sr1;
}

ATOM_CH_SR0( ADDR_GTM_ATOM5_CH0_CTRL ) = period;
ATOM_CH_SR1( ADDR_GTM_ATOM5_CH0_CTRL ) = mast_on;
ATOM_CH_CM1( ADDR_GTM_ATOM5_CH0_CTRL ) = mast_on;

/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
/* next period boundary.                                                                */
ATOM_GLB_CTRL( addr_ATOM_ctrl ) = ptr_hpwm_pram->En_Upd_All;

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
void DD_GTM_HPWM_Update_Ontimes_Asym( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
									 GTM_HPWM_Align_T   align )
{
    uint32_t                addr_tom_ctrl;
    GTM_HPWM_Options_T      options;
    uint16_t                period;
    GTM_HPWM_Ph_Pram_T     *ptr_ph_pram;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Synchronous update of all Phase edge times */
	options = ptr_hpwm_pram->Options;
	ptr_ph_pram = &( ptr_hpwm_pram->PhA );
	Update_Phase_Asym( ptr_ph_pram, Phase_A( addr_tom_ctrl ), period, align );

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhB );
	    Update_Phase_Asym( ptr_ph_pram, Phase_B( addr_tom_ctrl ), period, align );
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhC );
	    Update_Phase_Asym( ptr_ph_pram, Phase_C( addr_tom_ctrl ), period, align );
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}


/*===========================================================================*/
/* PURPOSE: Schedule edge times for each selected Trigger channel, to be     */
/*          updated synchronously at the next period boundary.               */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T   ptr_hpwm_pram : address of HPWM PRAM                   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Update_Trigs( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
    uint32_t                addr_tom_ctrl;
    GTM_HPWM_Options_T      options;
    uint16_t                period;
    uint16_t                lead_edge;
    uint16_t                trail_edge;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Limit period to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* If selected, update and limit Trig1 edge times */
    options = ptr_hpwm_pram->Options;
	if ( TRUE == options.F.Use_Trig1 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Trail );
		TOM_CH_SR0( Trig1( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig1( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig2 edge times */
	if ( TRUE == options.F.Use_Trig2 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Trail );
		TOM_CH_SR0( Trig2( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig2( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig3 edge times */
	if ( TRUE == options.F.Use_Trig3 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Trail );
		TOM_CH_SR0( Trig3( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig3( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig4 edge times */
	if ( TRUE == options.F.Use_Trig4 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Trail );
		TOM_CH_SR0( Trig4( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig4( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
   // CT_Leave_Critical_Section( interrupts_status );
   EnableAllInterrupts();
#endif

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
void DD_GTM_HPWM_Update_Deadtimes( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
    uint32_t               addr_dtm_ctrl;
    GTM_HPWM_Options_T     options;
    GTM_CDTM_DTM_CH_DTV_T  dtm_ch_dtv;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t      interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

    addr_dtm_ctrl = ptr_hpwm_pram->Addr_HPWM_DTM;
    options = ptr_hpwm_pram->Options;

    dtm_ch_dtv.U32 = 0;
	dtm_ch_dtv.F.RELRISE = ptr_hpwm_pram->DT_Lead;
	dtm_ch_dtv.F.RELFALL = ptr_hpwm_pram->DT_Trail;
	CDTM_DTM_CH1_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase A dead times */
	if ( TRUE == options.F.Use_Ph_B )
	{
	    CDTM_DTM_CH2_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase B dead times */
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    CDTM_DTM_CH3_DTV( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase C dead times */
	}

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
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
void DD_GTM_HPWM_Abort( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
	/* Abort operation by re-initializing function */
	DD_GTM_HPWM_Init( ptr_hpwm_pram );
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
void DD_GTM_HPWM_Phases_Off( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
    uint32_t             addr_tom_ctrl;
    GTM_HPWM_Options_T   options;
    GTM_HPWM_Ph_Flags_T  flags;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
	addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Write to CM registers first, to set all the phases to 0% duty cycle */
	/* as soon as possible                                                 */
    options = ptr_hpwm_pram->Options;
	TOM_CH_CM0( Phase_A( addr_tom_ctrl )) = 0xFFFF;
	TOM_CH_CM1( Phase_A( addr_tom_ctrl )) = 2;
	if ( TRUE == options.F.Use_Ph_B )
	{
		TOM_CH_CM0( Phase_B( addr_tom_ctrl )) = 0xFFFF;
	    TOM_CH_CM1( Phase_B( addr_tom_ctrl )) = 2;
	}
	if ( TRUE == options.F.Use_Ph_B )
	{
		TOM_CH_CM0( Phase_C( addr_tom_ctrl )) = 0xFFFF;
	    TOM_CH_CM1( Phase_C( addr_tom_ctrl )) = 2;
	}

	TOM_CH_SR0( Phase_A( addr_tom_ctrl )) = 0xFFFF;
	TOM_CH_SR1( Phase_A( addr_tom_ctrl )) = 2;
	flags = ptr_hpwm_pram->PhA.Flags;
	flags.F.DC_100 = FALSE;
	ptr_hpwm_pram->PhA.Flags = flags;
	if ( TRUE == options.F.Use_Ph_B )
	{
	    TOM_CH_SR0( Phase_B( addr_tom_ctrl )) = 0xFFFF;
	    TOM_CH_SR1( Phase_B( addr_tom_ctrl )) = 2;
	    flags = ptr_hpwm_pram->PhB.Flags;
	    flags.F.DC_100 = FALSE;
	    ptr_hpwm_pram->PhB.Flags = flags;
	}
	if ( TRUE == options.F.Use_Ph_C )
	{
	    TOM_CH_SR0( Phase_C( addr_tom_ctrl )) = 0xFFFF;
	    TOM_CH_SR1( Phase_C( addr_tom_ctrl )) = 2;
	    flags = ptr_hpwm_pram->PhC.Flags;
	    flags.F.DC_100 = FALSE;
	    ptr_hpwm_pram->PhC.Flags = flags;
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}




void DD_GTM_HPWM_Phases_Off_BOOST( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
    uint32_t             addr_ATOM_ctrl;
    GTM_HPWM_Options_T   options;
    GTM_HPWM_Ph_Flags_T  flags;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t    interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
	addr_ATOM_ctrl = ptr_hpwm_pram->Addr_HPWM_ATOM;
	ATOM_GLB_CTRL( addr_ATOM_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Write to CM registers first, to set all the phases to 0% duty cycle */
	/* as soon as possible                                                 */
    options = ptr_hpwm_pram->Options;
	ATOM_CH_CM0( Phase_A_BOOST( addr_ATOM_ctrl )) = 0xFFFF;
	ATOM_CH_CM1( Phase_A_BOOST( addr_ATOM_ctrl )) = 2;
	// ATOM_CH_CM0( Phase_B_BOOST( addr_ATOM_ctrl )) = 0xFFFF;
	// ATOM_CH_CM1( Phase_B_BOOST( addr_ATOM_ctrl )) = 2;


	ATOM_CH_SR0( Phase_A_BOOST( addr_ATOM_ctrl )) = 0xFFFF;
	ATOM_CH_SR1( Phase_A_BOOST( addr_ATOM_ctrl )) = 2;
	// ATOM_CH_SR0( Phase_B_BOOST( addr_ATOM_ctrl )) = 0xFFFF;
	// ATOM_CH_SR1( Phase_B_BOOST( addr_ATOM_ctrl )) = 2;
	flags = ptr_hpwm_pram->PhA.Flags;
	flags.F.DC_100 = FALSE;
	ptr_hpwm_pram->PhA.Flags = flags;

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	ATOM_GLB_CTRL( addr_ATOM_ctrl ) = ptr_hpwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}


/*===========================================================================*/
/* FUNCTION: DD_GTM_HPWM_Handle_Mast_Intr                                    */
/*===========================================================================*/
/* PURPOSE: Handles interrupts coming from the Master channel.               */
/*          Clears interrupt flags.                                          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of CTRL register for Master channel  */
/*           callback_leading : callback function for Master leading edge    */
/*          callback_trailing : callback function for Master trailing edge   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Handle_Mast_Intr( uint32_t  addr_tom_ctrl,
                                   void      callback_leading( void ),
								   void      callback_trailing( void ))

{
    GTM_TOM_CH_IRQ_EN_T     irq_en;
	GTM_TOM_CH_IRQ_NOTIFY_T irq_stat;

    /* Read and clear interrupt flags */
	irq_en.U32 = TOM_CH_IRQ_EN( Master( addr_tom_ctrl) );
    irq_stat.U32 = TOM_CH_IRQ_NOTIFY( Master( addr_tom_ctrl) );
    TOM_CH_IRQ_NOTIFY( Master( addr_tom_ctrl ) ) = ( irq_stat.U32 & TOM_IRQ_BOTH_SET );

	if ( ( 1 == irq_stat.F.CCU0TC ) && ( 1 == irq_en.F.CCU0TC_IRQ_EN ) && ( NULL != callback_leading ) )
	{
		callback_leading( );
	}
	if ( ( 1 == irq_stat.F.CCU1TC ) && ( 1 == irq_en.F.CCU1TC_IRQ_EN ) && ( NULL != callback_trailing ) )
	{
		callback_trailing( );
	}
}


/*===========================================================================*/
/* FUNCTION: DD_GTM_HPWM_Handle_Trig1_Intr                                   */
/*===========================================================================*/
/* PURPOSE: Handles interrupts coming from the Trig1 channel.                */
/*          Clears interrupt flags.                                          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of CTRL register for Master channel  */
/*           callback_leading : callback function for Trig1 leading edge     */
/*          callback_trailing : callback function for Trig1 trailing edge    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Handle_Trig1_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
									void      callback_trailing( void ))

{
    GTM_TOM_CH_IRQ_EN_T     irq_en;
	GTM_TOM_CH_IRQ_NOTIFY_T irq_stat;

    /* Read and clear interrupt flags */
	irq_en.U32 = TOM_CH_IRQ_EN( Trig1( addr_tom_ctrl) );
    irq_stat.U32 = TOM_CH_IRQ_NOTIFY( Trig1( addr_tom_ctrl) );
    TOM_CH_IRQ_NOTIFY( Trig1( addr_tom_ctrl ) ) = ( irq_stat.U32 & TOM_IRQ_BOTH_SET );

	if ( ( 1 == irq_stat.F.CCU0TC ) && ( 1 == irq_en.F.CCU0TC_IRQ_EN ) && ( NULL != callback_leading ) )
	{
		callback_leading( );
	}
	if ( ( 1 == irq_stat.F.CCU1TC ) && ( 1 == irq_en.F.CCU1TC_IRQ_EN ) && ( NULL != callback_trailing ) )
	{
		callback_trailing( );
	}
}


/*===========================================================================*/
/* FUNCTION: DD_GTM_HPWM_Handle_Trig2_Intr                                   */
/*===========================================================================*/
/* PURPOSE: Handle interrupts coming from the Trig2 channel.                 */
/*          Clears interrupt flags.                                          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of CTRL register for Master channel  */
/*           callback_leading : callback function for Trig2 leading edge     */
/*          callback_trailing : callback function for Trig2 trailing edge    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Handle_Trig2_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
									void      callback_trailing( void ))

{
    GTM_TOM_CH_IRQ_EN_T     irq_en;
	GTM_TOM_CH_IRQ_NOTIFY_T irq_stat;

    /* Read and clear interrupt flags */
	irq_en.U32 = TOM_CH_IRQ_EN( Trig2( addr_tom_ctrl) );
    irq_stat.U32 = TOM_CH_IRQ_NOTIFY( Trig2( addr_tom_ctrl) );
    TOM_CH_IRQ_NOTIFY( Trig2( addr_tom_ctrl ) ) = ( irq_stat.U32 & TOM_IRQ_BOTH_SET );

	if ( ( 1 == irq_stat.F.CCU0TC ) && ( 1 == irq_en.F.CCU0TC_IRQ_EN ) && ( NULL != callback_leading ) )
	{
		callback_leading( );
	}
	if ( ( 1 == irq_stat.F.CCU1TC ) && ( 1 == irq_en.F.CCU1TC_IRQ_EN ) && ( NULL != callback_trailing ) )
	{
		callback_trailing( );
	}
}


/*===========================================================================*/
/* FUNCTION: DD_GTM_HPWM_Handle_Trig3_Intr                                   */
/*===========================================================================*/
/* PURPOSE: Handles interrupts coming from the Trig3 channel.                */
/*          Clears interrupt flags.                                          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of CTRL register for Master channel  */
/*           callback_leading : callback function for Trig3 leading edge     */
/*          callback_trailing : callback function for Trig3 trailing edge    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Handle_Trig3_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
									void      callback_trailing( void ))

{
    GTM_TOM_CH_IRQ_EN_T     irq_en;
	GTM_TOM_CH_IRQ_NOTIFY_T irq_stat;

    /* Read and clear interrupt flags */
	irq_en.U32 = TOM_CH_IRQ_EN( Trig3( addr_tom_ctrl) );
    irq_stat.U32 = TOM_CH_IRQ_NOTIFY( Trig3( addr_tom_ctrl) );
    TOM_CH_IRQ_NOTIFY( Trig3( addr_tom_ctrl ) ) = ( irq_stat.U32 & TOM_IRQ_BOTH_SET );

	if ( ( 1 == irq_stat.F.CCU0TC ) && ( 1 == irq_en.F.CCU0TC_IRQ_EN ) && ( NULL != callback_leading ) )
	{
		callback_leading( );
	}
	if ( ( 1 == irq_stat.F.CCU1TC ) && ( 1 == irq_en.F.CCU1TC_IRQ_EN ) && ( NULL != callback_trailing ) )
	{
		callback_trailing( );
	}
}


/*===========================================================================*/
/* FUNCTION: DD_GTM_HPWM_Handle_Trig4_Intr                                   */
/*===========================================================================*/
/* PURPOSE: Handle interrupts coming from the Trig4 channel.                 */
/*          Clears interrupt flags.                                          */
/*                                                                           */
/* PARAMETERS:                                                               */
/*   uint32_t   addr_tom_ctrl : address of CTRL register for Master channel  */
/*           callback_leading : callback function for Trig4 leading edge     */
/*          callback_trailing : callback function for Trig4 trailing edge    */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Handle_Trig4_Intr( uint32_t  addr_tom_ctrl,
                                    void      callback_leading( void ),
									void      callback_trailing( void ))

{
    GTM_TOM_CH_IRQ_EN_T     irq_en;
	GTM_TOM_CH_IRQ_NOTIFY_T irq_stat;

    /* Read and clear interrupt flags */
	irq_en.U32 = TOM_CH_IRQ_EN( Trig4( addr_tom_ctrl) );
    irq_stat.U32 = TOM_CH_IRQ_NOTIFY( Trig4( addr_tom_ctrl) );
    TOM_CH_IRQ_NOTIFY( Trig4( addr_tom_ctrl ) ) = ( irq_stat.U32 & TOM_IRQ_BOTH_SET );

	if ( ( 1 == irq_stat.F.CCU0TC ) && ( 1 == irq_en.F.CCU0TC_IRQ_EN ) && ( NULL != callback_leading ) )
	{
		callback_leading( );
	}
	if ( ( 1 == irq_stat.F.CCU1TC ) && ( 1 == irq_en.F.CCU1TC_IRQ_EN ) && ( NULL != callback_trailing ) )
	{
		callback_trailing( );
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
void DD_GTM_HPWM_Update_Boost_Deadtimes( GTM_HPWM_Pram_T  *ptr_hpwm_pram )
{
    uint32_t               addr_dtm_ctrl;
    GTM_HPWM_Options_T     options;
    GTM_CDTM_DTM_CH_DTV_T  dtm_ch_dtv;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t      interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

    addr_dtm_ctrl = ptr_hpwm_pram->Addr_HPWM_DTM;
    options = ptr_hpwm_pram->Options;

    dtm_ch_dtv.U32 = 0;
	dtm_ch_dtv.F.RELRISE = ptr_hpwm_pram->DT_Lead;
	dtm_ch_dtv.F.RELFALL = ptr_hpwm_pram->DT_Trail;
	CDTM_DTM_CH0_DTV_NEXT( addr_dtm_ctrl ) = dtm_ch_dtv.U32;  /* init Phase A dead times */


#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

#define TM_MOTCTRL_START_SEC_CODE_FAST
#include "Core2_MemMap.h"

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
void Update_Phase_Asym( GTM_HPWM_Ph_Pram_T  *ptr_ph_pram,
		                uint32_t             addr_phase,
                        uint16_t             period,
				        GTM_HPWM_Align_T     align )
{
    uint32_t              ontime;
    uint32_t              ontime1;
    GTM_HPWM_Ph_Flags_T   flags;
    uint16_t              lead_edge;
    uint16_t              trail_edge;

/* Calculate edge times and load into SR0/1 */
/* Test for 100% and 0% duty cycle cases    */
	ontime = ptr_ph_pram->Ontime;
	ontime1 = ptr_ph_pram->Ontime1;
	flags = ptr_ph_pram->Flags;
	if ( ontime >= period && ontime1 >= period )		/* 100% duty cycle */
	{
		TOM_CH_SR0( addr_phase ) = 2;
		TOM_CH_SR1( addr_phase ) = 0xFFFF;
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
			TOM_CH_CM1( addr_phase ) = period; /* set output to go inactive at period boundary */
			flags.F.DC_100 = FALSE;
			ptr_ph_pram->Flags = flags;        /* DC_100 flag = 0 */
		}
		if ( ontime == 0 && ontime1 == 0 )		/* 0% duty cycle */
		{
			TOM_CH_SR0( addr_phase ) = 0xFFFF;
			TOM_CH_SR1( addr_phase ) = 2;
		}
		else if ( ALIGN_LEFT == align )	            /* 0% < duty cycle < 100% */
		{                                           /* left-aligned PWM mode */
			lead_edge = 2;
			trail_edge = ( uint16_t )( lead_edge + ontime );        /* (can't overflow) */
			TOM_CH_SR0( addr_phase ) = lead_edge;   /* (no need for limiting) */
			TOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
		else if ( ALIGN_RIGHT == align )
		{                                           /* right-aligned PWM mode */
			lead_edge = ( uint16_t )( period - ontime );            /* (can't underflow) */
			trail_edge = ( uint16_t )( lead_edge + ontime );        /* (can't overflow)  */
			TOM_CH_SR0( addr_phase ) = ( lead_edge < 2 ) ? ( 2 ) : ( lead_edge );
			TOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
		else
		{                                           /* center-aligned PWM mode */
			lead_edge = ( uint16_t )( ( period - ontime ) / 2 );    /* (can't underflow) */
			trail_edge = (uint16_t)( lead_edge + ontime + ((ontime1 - ontime)/2) );        /* (can't overflow)  */

			lead_edge = ( lead_edge < 2 ) ? ( 2 ) : ( lead_edge );
			trail_edge = ( trail_edge > period ) ? ( period ) : ( trail_edge );

			if ( lead_edge == trail_edge )
			{
				TOM_CH_SR0( addr_phase ) =  lead_edge ;
				TOM_CH_SR1( addr_phase ) =  trail_edge+1;

			}
			else
			{
				TOM_CH_SR0( addr_phase ) = lead_edge;
				TOM_CH_SR1( addr_phase ) = trail_edge;
			}
		}
	}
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
void Update_Phase( GTM_HPWM_Ph_Pram_T  *ptr_ph_pram,
		           uint32_t             addr_phase,
                   uint16_t             period,
				   GTM_HPWM_Align_T     align )
{
    uint32_t              ontime;
    GTM_HPWM_Ph_Flags_T   flags;
    uint16_t              lead_edge;
    uint16_t              trail_edge;

/* Calculate edge times and load into SR0/1 */
/* Test for 100% and 0% duty cycle cases    */
	ontime = ptr_ph_pram->Ontime;
	flags = ptr_ph_pram->Flags;
	if ( ontime >= period )		/* 100% duty cycle */
	{
		TOM_CH_SR0( addr_phase ) = 2;
		TOM_CH_SR1( addr_phase ) = 0xFFFF;
		flags.F.DC_100 = TRUE;
		ptr_ph_pram->Flags = flags;        /* DC_100 flag = 1 */
	}
	else  /* can only get here if ontime < period */
	{
		if ( TRUE == flags.F.DC_100 )
		{
			TOM_CH_CM1( addr_phase ) = period; /* set output to go inactive at period boundary */
			flags.F.DC_100 = FALSE;
			ptr_ph_pram->Flags = flags;        /* DC_100 flag = 0 */
		}
		if ( ontime == 0 )		/* 0% duty cycle */
		{
			TOM_CH_SR0( addr_phase ) = 0xFFFF;
			TOM_CH_SR1( addr_phase ) = 2;
		}
		else if ( ALIGN_LEFT == align )	            /* 0% < duty cycle < 100% */
		{                                           /* left-aligned PWM mode */
			lead_edge = 2;
			trail_edge = ( uint16_t ) ( lead_edge + ontime );        /* (can't overflow) */
			TOM_CH_SR0( addr_phase ) = lead_edge;   /* (no need for limiting) */
			TOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
		else if ( ALIGN_RIGHT == align )
		{                                           /* right-aligned PWM mode */
			lead_edge = ( uint16_t ) ( period - ontime );            /* (can't underflow) */
			trail_edge = ( uint16_t ) (lead_edge + ontime );        /* (can't overflow)  */
			TOM_CH_SR0( addr_phase ) = ( lead_edge < 2 ) ? ( 2 ) : ( lead_edge );
			TOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
		else 	
		{                                           /* center-aligned PWM mode */
			lead_edge = ( uint16_t ) (( period - ontime ) / 2 );    /* (can't underflow) */
			trail_edge = ( uint16_t ) ( lead_edge + ontime );        /* (can't overflow)  */
			TOM_CH_SR0( addr_phase ) = ( lead_edge < 2 ) ? ( 2 ) : ( lead_edge );
			TOM_CH_SR1( addr_phase ) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
		}
	}
}

/*===========================================================================*/
/* PURPOSE: Calculate and schedule edge times for all Phase channels, to be  */
/*          updated synchronously at the next period boundary.               */
/*                                                                           */
/*          Also, if selected (immed_upd == IMMED_UPD), perform immediate    */
/*          update of trailing edge times for all Phase channels.            */
/*                                                                           */
/* PARAMETERS:                                                               */
/*  GTM_HPWM_Pram_T  ptr_hpwm_pram : address of HPWM PRAM                    */
/*  GTM_HPWM_IMMED_UPD_T immed_upd: SYNC_UPD = synchronous update (all edges)*/
/*                                  IMMED_UPD= synchronous update (all edges)*/
/*                                             AND immediate update (trailing*/
/*                                             edges)                        */
/* GTM_HPWM_Align_T   align        : 0 = center-aligned PWM mode             */
/*           						 1 = left-aligned PWM mode               */
/*      							 2 = right-aligned PWM mode              */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_HPWM_Update_Ontimes( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
		                    GTM_HPWM_IMMED_UPD_T   immed_upd,
						        GTM_HPWM_Align_T   align)
{
    uint32_t                addr_tom_ctrl;
    GTM_HPWM_Options_T      options;
    uint16_t                period;
    uint16_t                tom_ch_sr1;
    GTM_HPWM_Ph_Pram_T     *ptr_ph_pram;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Synchronous update of all Phase edge times */
	options = ptr_hpwm_pram->Options;
	ptr_ph_pram = &( ptr_hpwm_pram->PhA );
	Update_Phase( ptr_ph_pram, Phase_A( addr_tom_ctrl ), period, align );

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhB );
	    Update_Phase( ptr_ph_pram, Phase_B( addr_tom_ctrl ), period, align );
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhC );
	    Update_Phase( ptr_ph_pram, Phase_C( addr_tom_ctrl ), period, align );
	}

	/* If selected, also perform immediate update of trailing edge times */
	if ( (IMMED_UPD == immed_upd) && (ALIGN_CENTER == align))
	{
		tom_ch_sr1 = ( uint16_t )TOM_CH_SR1( Phase_A( addr_tom_ctrl ));

		if ( tom_ch_sr1  <= period/2)
		{
			tom_ch_sr1 = (period/2) + 1;
		}

		TOM_CH_CM1( Phase_A( addr_tom_ctrl ) ) = tom_ch_sr1;

		if ( TRUE == options.F.Use_Ph_B )
		{
			tom_ch_sr1 = ( uint16_t )TOM_CH_SR1( Phase_B( addr_tom_ctrl ));

			if ( tom_ch_sr1  <= period/2)
			{
				tom_ch_sr1 = (period/2) + 1;
			}

			TOM_CH_CM1( Phase_B( addr_tom_ctrl ) ) = tom_ch_sr1;

		}
		if ( TRUE == options.F.Use_Ph_C )
		{
			tom_ch_sr1 = ( uint16_t )TOM_CH_SR1( Phase_C( addr_tom_ctrl ));
			if ( tom_ch_sr1  <= period/2)
			{
				tom_ch_sr1 = (period/2) + 1;
			}
    		TOM_CH_CM1( Phase_C( addr_tom_ctrl ) ) = tom_ch_sr1;
		}
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->En_Upd_All;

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
void DD_GTM_HPWM_Update_All_Asym( GTM_HPWM_Pram_T  *ptr_hpwm_pram,
								 GTM_HPWM_Align_T   align)
{
    uint32_t                addr_tom_ctrl;
    GTM_HPWM_Options_T      options;
    uint16_t                period;
    uint16_t                mast_on;
    uint16_t                delay;
    uint16_t                mast_slave_trail;
    GTM_HPWM_Ph_Pram_T     *ptr_ph_pram;
    uint16_t                lead_edge;
    uint16_t                trail_edge;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
    interrupt_state_t       interrupts_status;

	/********** DISABLE INTERRUPTS **********/
	//interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );
	DisableAllInterrupts();
#endif

	/* Disable synchronous updates while writing to shadow registers to guarantee coherency */
    addr_tom_ctrl = ptr_hpwm_pram->Addr_HPWM_TOM;
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->Dis_Upd_All;

/* NOTE: Any value that will get written to SR0/CM0 must not be allowed to equal 0xFFFF,  */
/*       since this value is reserved for shutting off the phase outputs (0% duty cycle). */

	/* Read period and limit to 0xFFFE (max) */
	period = ptr_hpwm_pram->Period;
	period = ( period == 0xFFFF ) ? ( 0xFFFE ) : ( period );

	/* Update all Phase edge times */
	options = ptr_hpwm_pram->Options;
	ptr_ph_pram = &( ptr_hpwm_pram->PhA );
	Update_Phase_Asym( ptr_ph_pram, Phase_A( addr_tom_ctrl ), period, align);

	if ( TRUE == options.F.Use_Ph_B )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhB );
	    Update_Phase_Asym( ptr_ph_pram, Phase_B( addr_tom_ctrl ), period, align );
	}

	if ( TRUE == options.F.Use_Ph_C )
	{
	    ptr_ph_pram = &( ptr_hpwm_pram->PhC );
	    Update_Phase_Asym( ptr_ph_pram, Phase_C( addr_tom_ctrl ), period, align );
	}

	/* If selected, update and limit Trig1 edge times */
	if ( TRUE == options.F.Use_Trig1 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig1_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig1_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig1_Trail );
		TOM_CH_SR0( Trig1( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig1( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig2 edge times */
	if ( TRUE == options.F.Use_Trig2 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig2_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig2_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig2_Trail );
		TOM_CH_SR0( Trig2( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig2( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig3 edge times */
	if ( TRUE == options.F.Use_Trig3 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig3_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig3_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig3_Trail );
		TOM_CH_SR0( Trig3( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig3( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* If selected, update and limit Trig4 edge times */
	if ( TRUE == options.F.Use_Trig4 )
	{
		lead_edge = ( ptr_hpwm_pram->Trig4_Lead < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Lead );
		trail_edge = ( ptr_hpwm_pram->Trig4_Trail < 2 ) ? ( 2 ) : ( ptr_hpwm_pram->Trig4_Trail );
		TOM_CH_SR0( Trig4( addr_tom_ctrl )) = ( lead_edge > period ) ? ( period ) : ( lead_edge );
		TOM_CH_SR1( Trig4( addr_tom_ctrl )) = ( trail_edge > period ) ? ( period ) : ( trail_edge );
	}

	/* Read Mast_On and limit to period (max) */
	mast_on = ptr_hpwm_pram->Mast_On;
	mast_on = ( mast_on > period ) ? ( period ) : ( mast_on );


	if ( TRUE == options.F.HPWM_Sync_Option )
	{
		/* Update Master-Slave channel */
		delay  = ptr_hpwm_pram->Delay;
		delay = ( delay > period ) ? ( period ) : ( delay );

		mast_slave_trail = mast_on + delay;
		mast_slave_trail = ( mast_slave_trail > period ) ? ( period ) : ( mast_slave_trail );

		mast_slave_trail = ( mast_slave_trail < 2 ) ? ( 2 ) : ( mast_slave_trail );
		delay = ( delay < 2 ) ? ( 2 ) : ( delay );

		TOM_CH_SR0( Master( addr_tom_ctrl ) ) = delay;
		TOM_CH_SR1( Master( addr_tom_ctrl ) ) = mast_slave_trail;
	}
	else
	{
		/* Update Master channel */
	TOM_CH_SR0( Master( addr_tom_ctrl ) ) = period;
	TOM_CH_SR1( Master( addr_tom_ctrl ) ) = mast_on;
	}

	/* Re-enable synchronous updates to allow newly calculated values to take effect at the */
	/* next period boundary.                                                                */
	TOM_GLB_CTRL( addr_tom_ctrl ) = ptr_hpwm_pram->En_Upd_All;

#if (HPWM_NO_CRITICAL_SECTIONS == FALSE)
	/********* RE-ENABLE INTERRUPTS *********/
    //CT_Leave_Critical_Section( interrupts_status );
    EnableAllInterrupts();
#endif

}

#define TM_MOTCTRL_STOP_SEC_CODE_FAST
#include "Core2_MemMap.h"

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

