/*===========================================================================*/
/* FILE: dd_gtm_ic.c                                                         */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains the device driver functions of the Input Capture al-   */
/* gorithm for the GTM.                                                      */
/*===========================================================================*/


/*****************************************************************************/
/* Includes                                                                  */
/*****************************************************************************/

#include "ct_config_init.h"
#include "ct_hw_gtm.h"

#include "dd_gtm_ic.h"
#include "dd_tim_support.h"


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
/* FUNCTION: DD_GTM_IC_Init                                                  */
/*===========================================================================*/
/* PURPOSE: This function initializes the TIM and also parameter RAM.        */
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*             GTM_IC_TIM_INPUT_SRC_T input_src: input source                */
/*                                                                           */
/* RETURN VALUE: None                                                        */ 
/*===========================================================================*/
void DD_GTM_IC_Init( GTM_IC_Pram_T *ptr_ic_pram, GTM_IC_TIM_INPUT_SRC_T input_src ) 
{
    uint32_t                 tim_chan_addr;
    uint32_t                 tim_chan;
    GTM_TIM_CH_CTRL_T        tim_ch_ctrl;
    GTM_TIM_IN_SRC_T         tim_ch_src;
    GTM_TIM_CH_IRQ_EN_T      tim_ch_irq_en;
    GTM_TIM_CH_FLT_RE_T      tim_ch_flt_re;
    GTM_TIM_CH_FLT_FE_T      tim_ch_flt_fe;
    GTM_IC_Options_T         options;
    interrupt_state_t        interrupts_status;


    /* Set up channel pointers */
    tim_chan_addr = ptr_ic_pram->Ptr_TIM_CTRL;
    tim_chan = ptr_ic_pram->TIM_Chan_Num;

    /********** DISABLE INTERRUPTS **********/
    interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

    /* Reset the TIM channel which clears all channel specific  */
    /* registers, including the control register which disables */ 
    /* the TIM channel                                          */
    TIM_Reset_Chan( tim_chan_addr, tim_chan );

    /* Initialize TIM[i]_CH[x]_CTRL register (TIM channel and filter module */
    /* will both be enabled later in the thread)                            */
    tim_ch_ctrl.U32 = 0;     /* Unused and/or reserved bit fields = 0 */
    tim_ch_ctrl.F.TIM_EN = FALSE;  
                             /* TIM_EN = 0 (channel disabled) */
    tim_ch_ctrl.F.TIM_MODE = GTM_TIM_TIPM_MODE;     
                             /* TIM_MODE = 011 (TIPM - Input Prescaler Mode) */
    tim_ch_ctrl.F.ARU_EN = GTM_TIM_ARU_OFF;         
                             /* ARU_EN = 0 (GPRs not routed to ARU) */
    if (GTM_TIM_X_MINUS_1 == input_src)
    {
       /* Source is TIM_X_MINUS_1  */
       /* tim_ch_src.F.MODE_X = 01 */
       /* tim_ch_src.F.VAL_X = 01  */

        tim_ch_src.U32 = 0;
        tim_ch_src.F.MODE_0 = GTM_TIM_MODE1;
        tim_ch_src.F.VAL_0  = GTM_TIM_VAL1;
        TIM_IN_SRC(tim_chan_addr)  = ( tim_ch_src.U32 << (tim_chan * 4 ) );
        tim_ch_ctrl.F.CICTRL = GTN_TIM_CICTRL_USE_INX_MINUS_1; /* CICTRL = 1 ( input = TIM_IN(X-1) */
    }
    else if (GTM_TIM_AUX_IN == input_src)
    {
        /* Source is Auxillary Input*/
        /* tim_ch_src.F.MODE_X = 01 */
        /* tim_ch_src.F.VAL_X = 10  */

        tim_ch_src.U32 = 0;
        tim_ch_src.F.MODE_0 = GTM_TIM_MODE1;
        tim_ch_src.F.VAL_0  = GTM_TIM_VAL2;
        TIM_IN_SRC(tim_chan_addr)  = ( tim_ch_src.U32 << (tim_chan * 4 ) );
    }
    else 
    {
       /* Source is TIM_X   */
       /* tim_ch_src.F.MODE_X = 01 */
       /* tim_ch_src.F.VAL_X = 01  */
   
        tim_ch_src.U32 = 0;
        tim_ch_src.F.MODE_0 = GTM_TIM_MODE1;
        tim_ch_src.F.VAL_0  = GTM_TIM_VAL1;
        TIM_IN_SRC(tim_chan_addr)  = ( tim_ch_src.U32 << (tim_chan * 4 ) );
        tim_ch_ctrl.F.CICTRL = GTM_TIM_CICTRL_USE_INX;  /* CICTRL = 0 (input = TIM_INx) */

    }
    tim_ch_ctrl.F.GPR0_SEL = GTM_TIM_GPR0_USE_TS0; 
                             /* GPR0_SEL = 00 (use TBU_TS0 as input to GPR0) */
                             /* CNTS_SEL = X (CNTS_SEL not operative in TIPM) */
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
    tim_ch_ctrl.F.CLK_SEL = GTM_TIM_CMU_CLK0;
                             /* CLK_SEL = 000 (use CMU_CLK0 for channel) */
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
    
    options.B = ptr_ic_pram->Options;

    if ( options.F.ET1_Time_Base )
    {                                       
         tim_ch_ctrl.F.GPR1_SEL = GTM_TIM_GPR1_USE_TS2; 
                             /* GPR1_SEL = 10 (use TBU_TS2 as input to GPR1) */
    }
    else
    {
         tim_ch_ctrl.F.GPR1_SEL = GTM_TIM_GPR1_USE_TS1; 
                             /* GPR1_SEL = 01 (use TBU_TS1 as input to GPR1) */
    }

    if ( options.F.All_Edges )
    {                                       
         tim_ch_ctrl.F.ISL = GTM_TIM_ISL_USE_BOTH;        
                             /* ISL = 1 (detect all edges, ignore DSL) */
    }
    else
    {
         tim_ch_ctrl.F.ISL = GTM_TIM_ISL_USE_DSL;        
                             /* ISL = 0 (use DSL to select edge polarity) */
         if ( options.F.Rising_Edges )
         {                                       
             tim_ch_ctrl.F.DSL = GTM_TIM_DSL_USE_RISING;
                             /* DSL = 1 (measurement starts with rising edge) */
         }
         else
         {                                       
              tim_ch_ctrl.F.DSL = GTM_TIM_DSL_USE_FALLING;
                             /* DSL = 0 (measurement starts with falling edge) */
         }
    }

    if ( options.F.One_Shot_Mode )
    {                                       
         tim_ch_ctrl.F.OSM = GTM_TIM_OSM_ON;        
                             /* OSM = 1 (one-shot mode) */
    }
    else
    {
         tim_ch_ctrl.F.OSM = GTM_TIM_OSM_OFF;        
                             /* OSM = 0 (continuous mode) */
    }

    TIM_CH_CTRL( tim_chan_addr ) = tim_ch_ctrl.U32;

    /* Initialize TIM[i]_CH[x]_CNTS register for TIPM             */
    /* NOTE: Must wait until TIPM is selected to write to CNTS!!! */
    TIM_CH_CNTS( tim_chan_addr ) = ptr_ic_pram->Xth_Count;
                             /* only capture every (X+1)th critical edge */

    /* Select interrupt mode */
    TIM_CH_IRQ_MODE( tim_chan_addr ) = GTM_IRQ_MODE_SEL;

    /* Initialize TIM[i]_CH[x]_IRQ_EN register */
    tim_ch_irq_en.U32 = 0;   /* Unused and/or reserved bit fields = 0 */
    if ( options.F.Intr_Enable )
    {                                       
         tim_ch_irq_en.F.NEWVAL_IRQ_EN = TRUE;        
                             /* enable interrupt */
    }
    else
    {
        tim_ch_irq_en.F.NEWVAL_IRQ_EN = FALSE;        
                             /* disable interrupt */
    }

    TIM_CH_IRQ_EN( tim_chan_addr ) = tim_ch_irq_en.U32;

    /* Initialize TIM[i]_CH[x]_FLT_RE and TIM[i]_CH[x]_FLT_FE registers */
    tim_ch_flt_re.U32 = 0;   /* Unused and/or reserved bit fields = 0 */
    tim_ch_flt_re.F.FLT_RE = ptr_ic_pram->Rise_Filt_Thres;
    TIM_CH_FLT_RE( tim_chan_addr ) = tim_ch_flt_re.U32;

    tim_ch_flt_fe.U32 = 0;   /* Unused and/or reserved bit fields = 0 */
    tim_ch_flt_fe.F.FLT_FE = ptr_ic_pram->Fall_Filt_Thres;
    TIM_CH_FLT_FE( tim_chan_addr ) = tim_ch_flt_fe.U32;

    /* Initialize parameter RAM */
    ptr_ic_pram->Coher_Data = 0x0;
    ptr_ic_pram->Edge_Data_0.L = 0x0;
    ptr_ic_pram->Edge_Data_1.L = 0x0;
    
#if ( GTM_VERSION >= GTM_VER_1_5_0 )
    /* Dummy read of ECNT to fix GTM erratum #181 */
    (void) TIM_CH_ECNT( tim_chan_addr );
#endif

    /* Enable TIM channel and filter module */
    tim_ch_ctrl.F.TIM_EN = TRUE;  
                             /* TIM_EN = 1 (channel enabled) */
    //tim_ch_ctrl.F.FLT_EN = TRUE;
                             /* FLT_EN = 1 (filter enabled) */

    TIM_CH_CTRL( tim_chan_addr ) = tim_ch_ctrl.U32;

    /********* RE-ENABLE INTERRUPTS *********/

    CT_Leave_Critical_Section( interrupts_status );

}


/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Abort                                                 */
/*===========================================================================*/
/* PURPOSE: This function aborts any operations on the TIM channel.          */ 
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*===========================================================================*/
void DD_GTM_IC_Abort( GTM_IC_Pram_T *ptr_ic_pram ) 
{
    uint32_t  tim_chan_addr;
    uint32_t  tim_chan;

    /* Set up channel pointers */
    tim_chan_addr = ptr_ic_pram->Ptr_TIM_CTRL;
    tim_chan = ptr_ic_pram->TIM_Chan_Num;

    /* Reset the TIM channel which clears all channel specific  */
    /* registers, including the control register which disables */ 
    /* the TIM channel                                          */
    TIM_Reset_Chan( tim_chan_addr, tim_chan );
}


/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Get_Edge_Data                                         */
/*===========================================================================*/
/* PURPOSE: This function coherently reads and returns captured edge time    */
/*          values (in two different time bases) and the input pin state at  */
/*          the time of the captured edge while also updating parameter RAM. */ 
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*                                                                           */
/* RETURN VALUE: GTM_IC_Coher_Pram_T ( uint32_t Coher_Data                   */
/*                                     uint32_t Edge_Data_0                  */
/*                                     uint32_t Edge_Data_1 )                */
/*===========================================================================*/
GTM_IC_Coher_Pram_T DD_GTM_IC_Get_Edge_Data( GTM_IC_Pram_T *ptr_ic_pram ) 
{
    uint32_t                      tim_chan_addr;
    uint32_t                      attempts = 0;
    uint32_t volatile             coher_1__edge_time_0;
    uint32_t volatile             coher_2__edge_time_1;
    GTM_IC_Coher_Pram_T           ic_coher;
    interrupt_state_t             interrupts_status;


    /* Set up channel pointer */
    tim_chan_addr = ptr_ic_pram->Ptr_TIM_CTRL;

    /********** DISABLE INTERRUPTS **********/

    interrupts_status = CT_Enter_Critical_Section_With_Priority( GTM_IRQ_LEVEL_SEL );

    /* Read GPR0 (edge_time_0) and GPR1 (edge_time_1) with their associated  */
    /* coherency bytes (ECNT). Compare the values of the two coherency       */
    /* bytes - if they match, then GPR0 and GPR1 are coherent. (Attempt this */
    /* no more than three times.)                                            */
    do
    {
        coher_1__edge_time_0 = TIM_CH_GPR0( tim_chan_addr ); 
                                       /* read coher byte 1 and edge_time_0 */
        coher_2__edge_time_1 = TIM_CH_GPR1( tim_chan_addr );      
                                       /* read coher byte 2 and edge_time_1 */
    } 
    while ((( coher_1__edge_time_0 & 0xFF000000 ) != ( coher_2__edge_time_1 & 0xFF000000 )) && ( ++attempts < 3 ));

    /* Set/clear coherency flag */
    if (( coher_1__edge_time_0 & 0xFF000000 ) == ( coher_2__edge_time_1 & 0xFF000000 ))
    {
        ic_coher.Coher_Data = 0x1;     /* set coherency flag */
    }
    else
    {
        ic_coher.Coher_Data = 0x0;     /* clear coherency flag */
    }

    ic_coher.Edge_Data_0.L = coher_1__edge_time_0;
    ic_coher.Edge_Data_1.L = coher_2__edge_time_1;

    /* Update parameter RAM. */
    ptr_ic_pram->Coher_Data = ic_coher.Coher_Data;
    ptr_ic_pram->Edge_Data_0.L = ic_coher.Edge_Data_0.L;
    ptr_ic_pram->Edge_Data_1.L = ic_coher.Edge_Data_1.L;

    /********* RE-ENABLE INTERRUPTS *********/

    CT_Leave_Critical_Section( interrupts_status );

    /* Return: uint32_t Coher_Data  */
    /*         uint32_t Edge_Data_0 */
    /*         uint32_t Edge_Data_1 */  
    return ( ic_coher );
}


/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Int_Handler                                           */
/*===========================================================================*/
/* PURPOSE: Handle any interrupt coming from an IC TIM channel.              */
/*          Clears NEWVAL interrupt status flag.                             */
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*===========================================================================*/
void DD_GTM_IC_Int_Handler( GTM_IC_Pram_T *ptr_ic_pram )
{
    uint32_t       tim_chan_addr;
    uint32_t       irq_stat;


    /* Set up channel pointer */
    tim_chan_addr = ptr_ic_pram->Ptr_TIM_CTRL;
    
    /* Clear NEWVAL interrupt status flag */
    irq_stat = TIM_CH_IRQ_NOTIFY( tim_chan_addr );
    TIM_CH_IRQ_NOTIFY( tim_chan_addr ) = TIM_NEWVAL_CLR;  

    /* Invoke callback function, if valid */
    if ( 0 != ( irq_stat & TIM_NEWVAL_CLR )) /* only test NEWVAL bit */
    {
        if ( NULL != ptr_ic_pram->Ptr_Callback )
        {
            ptr_ic_pram->Ptr_Callback();     /* invoke callback function */
        }
    } 
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*  1.0 ----- 10/21/16 WED Created from GTM_IC-6.0.                          */ 
/*                                                                           */  
/*===========================================================================*/
