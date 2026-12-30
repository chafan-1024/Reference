/*===========================================================================*/
/* FILE: dd_mcs_support.c                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: Contains all the interface functions to the MCS registers,   */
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
#include "dd_mcs_support.h"
#include "dd_icm_support.h"
#include "mcs_globals.h"

/* Hightec and Diab supply these as symbols, Tasking uses a code array */
#ifndef __TASKING__
#if (CT_GTM_NUM_MCS_MODULES_USED > 0)
extern const uint32_t MCS0_CODE_END; 
extern const uint32_t MCS0_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 1)
extern const uint32_t MCS1_CODE_END; 
extern const uint32_t MCS1_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 2)
extern const uint32_t MCS2_CODE_END; 
extern const uint32_t MCS2_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 3)
extern const uint32_t MCS3_CODE_END; 
extern const uint32_t MCS3_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 4)
extern const uint32_t MCS4_CODE_END; 
extern const uint32_t MCS4_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 5)
extern const uint32_t MCS5_CODE_END; 
extern const uint32_t MCS5_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 6)
extern const uint32_t MCS6_CODE_END;
extern const uint32_t MCS6_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 7)
extern const uint32_t MCS7_CODE_END;
extern const uint32_t MCS7_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 8)
extern const uint32_t MCS8_CODE_END;
extern const uint32_t MCS8_CODE_LOADADDR;
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 9)
extern const uint32_t MCS9_CODE_END;
extern const uint32_t MCS9_CODE_LOADADDR;
#endif
#endif /*  Compiler selection  */

/*===========================================================================*/
/* Definitions                                                               */
/*===========================================================================*/ 

const GTM_MCS_CTRL_STAT_T   INIT_MCS_CTRL_STAT =
{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
	{
      0,                                   //              [27:31] Reserved
      FALSE,                               // HLT_AEIM_ERR [26]    Halt on AEI bus master error
      0,                                   // EN_XOREG     [25]    Enable extended register set
      0,                                   // EN_TIM_FOUT  [24]    Enable routing of TIM[i]_CH[x]_F_OUT signal
      0,                                   //              [23]    Reserved
	  0,                                   // ERR_SRC_ID   [20:22] Error source identifier
      0,                                   //              [18:19] Reserved
	  FALSE,                               // HLT_SP_OFL   [17]    Halt on stack pointer overflow
      FALSE,                               // RAM_RST      [16]    RAM reset bit
	  0,                                   //              [12:15] Reserved
	  7,                                   // SCD_CH       [ 8:11] Scheduling channel selection
	  0,                                   //              [ 2: 7] Reserved
      GTM_MCS_ROUND_ROBIN,                 // SCD_MODE     [ 0: 1] MCS submodule scheduling mode
	}
#else/* little endian by default */
	{
      GTM_MCS_ROUND_ROBIN,                 // SCD_MODE     [ 0: 1] MCS submodule scheduling mode
      0,                                   //              [ 2: 7] Reserved
      7,                                   // SCD_CH       [ 8:11] Scheduling channel selection
      0,                                   //              [12:15] Reserved
      FALSE,                               // RAM_RST      [16]    RAM reset bit
	  FALSE,                               // HLT_SP_OFL   [17]    Halt on stack pointer overflow
      0,                                   //              [18:19] Reserved
	  0,                                   // ERR_SRC_ID   [20:22] Error source identifier
      0,                                   //              [23]    Reserved
	  0,                                   // EN_TIM_FOUT  [24]    Enable routing of TIM[i]_CH[x]_F_OUT signal
	  0,                                   // EN_XOREG     [25]    Enable extended register set
	  FALSE,                               // HLT_AEIM_ERR [26]    Halt on AEI bus master error
      0,                                   //              [27:31] Reserved
	}
#endif/* little endian def ends here */
};

/*===========================================================================*/
/* This variable can be read by program team to MCS Error Information        */
/*===========================================================================*/
GTM_MCS_Error_T DD_GTM_MCS_Err_Info;

/*===========================================================================*/
/* Local Prototypes                                                          */
/*===========================================================================*/
void DD_MCS_Init_One_Device( uint32_t mcs_num, 
                             uint32_t mcs_code_size,        /* In long words */
                             const uint32_t *mcs_code,
                             uint32_t mcs_total_mem_size ); /* In long words */

/*===========================================================================*/
/* Functions                                                                 */
/*===========================================================================*/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FUNCTION: DD_MCS_Init_All_Devices                                         */ 
/*===========================================================================*/
/* PURPOSE: Initialize all MCS modules that are being used.                  */
/*                                                                           */ 
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */ 
/*===========================================================================*/
void DD_MCS_Init_All_Devices( void )
{

	/* NOTE: if using IFX TC3xx, then the MCS memories must be  */
	/* initialized using the MTU or an ECC error will occur     */
	/* as soon as the channel is enabled.  See example in       */
	/* tst_mtu_internal_init(), in tst_mtu.c                    */

/* Tasking Compiler */
#ifdef __TASKING__

#if (CT_GTM_NUM_MCS_MODULES_USED > 0)
#include "mcs0array_gtm31_10_mcs00.h"
    DD_MCS_Init_One_Device( 0, SIZE_MCS0ARRAY_GTM31_10_MCS00/4, &mcs0array_gtm31_10_mcs00, CT_GTM_MCS0_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 1)
#include "mcs1array_gtm31_10_mcs01.h"
    DD_MCS_Init_One_Device( 1, SIZE_MCS1ARRAY_GTM31_10_MCS01/4, &mcs1array_gtm31_10_mcs01, CT_GTM_MCS1_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 2)
#include "mcs2array_gtm31_10_mcs02.h"
    DD_MCS_Init_One_Device( 2, SIZE_MCS2ARRAY_GTM31_10_MCS02/4, &mcs2array_gtm31_10_mcs02, CT_GTM_MCS2_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 3)
#include "mcs3array_gtm31_10_mcs03.h"
    DD_MCS_Init_One_Device( 3, SIZE_MCS3ARRAY_GTM31_10_MCS03/4, &mcs3array_gtm31_10_mcs03, CT_GTM_MCS3_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 4)
#include "mcs4array_gtm31_10_mcs04.h"
    DD_MCS_Init_One_Device( 4, SIZE_MCS4ARRAY_GTM31_10_MCS04/4, &mcs4array_gtm31_10_mcs04, CT_GTM_MCS4_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 5)
#include "mcs5array_gtm31_10_mcs05.h"
    DD_MCS_Init_One_Device( 5, SIZE_MCS5ARRAY_GTM31_10_MCS05/4, &mcs5array_gtm31_10_mcs05, CT_GTM_MCS5_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 6)
#include "mcs6array_gtm31_10_mcs06.h"
    DD_MCS_Init_One_Device( 6, SIZE_MCS6ARRAY_GTM31_10_MCS06/4, &mcs6array_gtm31_10_mcs06, CT_GTM_MCS6_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 7)
#include "mcs7array_gtm31_10_mcs07.h"
    DD_MCS_Init_One_Device( 7, SIZE_MCS7ARRAY_GTM31_10_MCS07/4, &mcs7array_gtm31_10_mcs07, CT_GTM_MCS7_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 8)
#include "mcs8array_gtm31_10_mcs08.h"
    DD_MCS_Init_One_Device( 8, SIZE_MCS8ARRAY_GTM31_10_MCS08/4, &mcs8array_gtm31_10_mcs08, CT_GTM_MCS8_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 9)
#include "mcs9array_gtm31_10_mcs09.h"
    DD_MCS_Init_One_Device( 9, SIZE_MCS9ARRAY_GTM31_10_MCS09/4, &mcs9array_gtm31_10_mcs09, CT_GTM_MCS9_TOTAL_MEM_SIZE/4 );
#endif

#else

/* Hightec or Diab Compiler */
#if (CT_GTM_NUM_MCS_MODULES_USED > 0)
    DD_MCS_Init_One_Device( 0, (&MCS0_CODE_END - &MCS0_CODE_LOADADDR), &MCS0_CODE_LOADADDR, CT_GTM_MCS0_TOTAL_MEM_SIZE/4 ); 
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 1)
    DD_MCS_Init_One_Device( 1, (&MCS1_CODE_END - &MCS1_CODE_LOADADDR), &MCS1_CODE_LOADADDR, CT_GTM_MCS1_TOTAL_MEM_SIZE/4 ); 
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 2)
    DD_MCS_Init_One_Device( 2, (&MCS2_CODE_END - &MCS2_CODE_LOADADDR), &MCS2_CODE_LOADADDR, CT_GTM_MCS2_TOTAL_MEM_SIZE/4 ); 
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 3)
    DD_MCS_Init_One_Device( 3, (&MCS3_CODE_END - &MCS3_CODE_LOADADDR), &MCS3_CODE_LOADADDR, CT_GTM_MCS3_TOTAL_MEM_SIZE/4 ); 
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 4)
    DD_MCS_Init_One_Device( 4, (&MCS4_CODE_END - &MCS4_CODE_LOADADDR), &MCS4_CODE_LOADADDR, CT_GTM_MCS4_TOTAL_MEM_SIZE/4 ); 
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 5)
    DD_MCS_Init_One_Device( 5, (&MCS5_CODE_END - &MCS5_CODE_LOADADDR), &MCS5_CODE_LOADADDR, CT_GTM_MCS5_TOTAL_MEM_SIZE/4 ); 
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 6)
    DD_MCS_Init_One_Device( 6, (&MCS6_CODE_END - &MCS6_CODE_LOADADDR), &MCS6_CODE_LOADADDR, CT_GTM_MCS6_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 7)
    DD_MCS_Init_One_Device( 7, (&MCS7_CODE_END - &MCS7_CODE_LOADADDR), &MCS7_CODE_LOADADDR, CT_GTM_MCS7_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 8)
    DD_MCS_Init_One_Device( 8, (&MCS8_CODE_END - &MCS8_CODE_LOADADDR), &MCS8_CODE_LOADADDR, CT_GTM_MCS8_TOTAL_MEM_SIZE/4 );
#endif

#if (CT_GTM_NUM_MCS_MODULES_USED > 9)
    DD_MCS_Init_One_Device( 9, (&MCS9_CODE_END - &MCS9_CODE_LOADADDR), &MCS9_CODE_LOADADDR, CT_GTM_MCS9_TOTAL_MEM_SIZE/4 );
#endif

#endif /* Compiler selection */

    /* NOTE:
     * The AEI bus master interface for each cluster is enabled by default.
     * The default setting of GTM_MCS_AEM_DIS register enable AEIM for each MCS
     */


} 
/*===========================================================================*/
/* FUNCTION: DD_MCS_Init_One_Device                                          */ 
/*===========================================================================*/
/* PURPOSE: Initialize one MCS module.                                       */
/*                                                                           */ 
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */ 
/*===========================================================================*/
void DD_MCS_Init_One_Device( uint32_t mcs_num,
                             uint32_t mcs_code_size,        /* In long words */
                             const uint32_t *mcs_code,
                             uint32_t mcs_total_mem_size )  /* In long words */
{
    uint32_t        i;
    uint32_t        mcs_mem_base_addr;
    uint32_t        mcs_pram_end;
    GTM_MCS_CTRL_STAT_T	  mcs_ctrl_stat;

    /* Calculate the base address of the MCS memory */
    mcs_mem_base_addr = MCS_MEM_ADDR_RAW( mcs_num, 0);
    mcs_pram_end = ( MCS_PRAM_END_ADDRESS[mcs_num] - mcs_mem_base_addr ) / 4;

    /* HW clear MCS RAM on initialization */
    mcs_ctrl_stat.U32 = MCS_CTRL_STAT(mcs_num);
    while ( mcs_ctrl_stat.F.RAM_RST != 0 )
    {
        /* Wait for the HW to finish initializing the MCS RAM */
        mcs_ctrl_stat.U32 = MCS_CTRL_STAT(mcs_num);
    }
    /* Can now write MCS code to RAM */
    for (i = 0; i < mcs_total_mem_size; i += 1)
    {
        if ( i < mcs_code_size )
        {
            /* Program code array */
            MCS_MEM( mcs_mem_base_addr + 4*i ) = mcs_code[i];
        }
		else if( i < mcs_pram_end)
		{
		    /* Initialize the PRAM and global RAM with 0x0 */
            MCS_MEM( mcs_mem_base_addr + 4*i ) = 0x0;

		}
        else
        {
            /* Program the rest of the MCS memory (data space) */
            /* with "andl	STA DISABLE_CHAN"  */
            MCS_MEM( mcs_mem_base_addr + 4*i ) = 0x48FFFFFE;
        }
    }

    MCS_CTRL_STAT( mcs_num ) = INIT_MCS_CTRL_STAT.U32;

}    


/*===========================================================================*/
/* FUNCTION: DD_MCS_Init_Accelerated_Sched                                   */ 
/*===========================================================================*/
/* PURPOSE: Initialize ctrl reg of one MCS module to Accelerated Scheduler.  */
/*  Do NOT call this function without the approval of the microcode group.   */
/*                                                                           */ 
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */ 
/*===========================================================================*/
void DD_MCS_Init_Accelerated_Sched( uint32_t mcs_num )         /* Do not call this function without approval from the microcode group */
{
    GTM_MCS_CTRL_STAT_T  mcs_ctrl_stat;

    mcs_ctrl_stat.U32 = INIT_MCS_CTRL_STAT.U32;
    mcs_ctrl_stat.F.SCD_MODE    = GTM_MCS_ACCELERATED;
    MCS_CTRL_STAT( mcs_num ) = mcs_ctrl_stat.U32;

}    

/*===========================================================================*/
/* FUNCTION: o	DD_MCS_Init_CTRIG_TIM_FOUT                                   */
/*===========================================================================*/
/* PURPOSE: Initialize ctrl stat reg of one MCS module to Enable routing of  */
/* TIM[i]_CH[x]_F_OUT signal. With this bit enabled the Read access to       */
/* register CTRG/MCS[i]_CTRG provides state of the external signal           */
/* TIM[i]_CH[x]_F_OUT                                                        */
/*  Do NOT call this function without the approval of the microcode group.   */
/* NOTE: THIS APPLIES TO THE ENTIRE MCS MODULE                               */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_MCS_Init_CTRIG_TIM_FOUT( uint32_t mcs_num )         /* Do not call this function without approval from the microcode group */
{
    GTM_MCS_CTRL_STAT_T  mcs_ctrl_stat;

    mcs_ctrl_stat.U32 = INIT_MCS_CTRL_STAT.U32;
    mcs_ctrl_stat.F.EN_TIM_FOUT  = TRUE ;
    MCS_CTRL_STAT( mcs_num ) = mcs_ctrl_stat.U32;

}

/*===========================================================================*/
/* FUNCTION: DD_MCS_Assign_and_Enable_Channel                                */
/*===========================================================================*/
/* PURPOSE: This routine assumes the MCS channel is disabled and attaches a  */
/*          primitive to the channel by setting the PC to the starting       */
/*          address of the primitive, setting R0 to point to the beginning   */
/*          of the channel's PRAM and setting R7 to the address of the       */
/*          channel's stack.  The channel is then enabled.                   */  
/*                                                                           */
/*          It is intended that this function is called at the Request_HSR() */    
/*                                                                           */
/* PARAMETERS: ptr_mcs_ctrl : address of the channel's control register.     */
/*             ptr_primitive : address of the primtive (MCS view)            */
/*             ptr_channel_ram : address of the channel's PRAM (MCS view)    */
/*             ptr_channel_stack : address of the channel's stack (MCS view) */
/*                                                                           */
/* RETURN VALUE: None                                                        */ 
/*                                                                           */
/*===========================================================================*/
void DD_MCS_Assign_and_Enable_Channel( uint32_t  ptr_mcs_ctrl, 
                                       uint32_t  ptr_primitive,        /* MCS point of view */
                                       uint32_t  ptr_channel_ram,      /* MCS point of view */
                                       uint32_t  ptr_channel_stack )   /* MCS point of view */
{

    /* Setup the PC for this channel to point to this primitive. */
    MCS_CH_PC( ptr_mcs_ctrl )  = ptr_primitive;

    /* Setup R0 to point to the PRAM for this channel */
    MCS_CH_R0( ptr_mcs_ctrl )  = ptr_channel_ram;

    /* Setup R7 (stack pointer) for this channel */
    MCS_CH_R7( ptr_mcs_ctrl )  = ptr_channel_stack;

    /* Finally, enable the MCS channel  */
    MCS_CH_CTRL( ptr_mcs_ctrl ) = MCS_CH_ENABLE;

}    

/*===========================================================================*/
/* FUNCTION: DD_MCS_Handle_Chan_Interrupt                                    */
/*===========================================================================*/
/* PURPOSE: Handle any interrupt coming from an MCS channel.  This includes  */
/*          the callback and error interrupts.                               */
/*                                                                           */
/* PARAMETERS:  mcs_ch_addr:       address of the MCS[i]_CH[x]_CTRL register */
/*              callback_function: function to be called if this interrupt   */
/*                                 is not caused by an error. (may be NULL)  */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_MCS_Handle_Chan_Interrupt( uint32_t mcs_ctrl_addr,
                                   void     callback_function( void ) )
{
    GTM_MCS_CH_IRQ_NOTIFY_T     irq_notify;
    uint32_t                    addr_gbl_mcs_irq_invalid;
    GTM_MCS_GBL_IRQ_Invalid_T   invalid_data;

    irq_notify.U32 = MCS_CH_IRQ_NOTIFY( mcs_ctrl_addr );

    /* Clear the interrupt notification */
    MCS_CH_IRQ_NOTIFY( mcs_ctrl_addr ) = irq_notify.U32;

    
    /* be sure to just return if the interrupt was already */ 
    /* processed (and irq_notify=0).                       */

    if ( TRUE == irq_notify.F.MCS_IRQ )
    {
        if ( NULL != callback_function )
        {
            callback_function( );
        }
    }
    else
    {
        /* Have an interrupt where IRQ_Notify is NOT set. */

        /* Record the MCS channel number in MCS global RAM for debug. */
        /* Increment the invalid IRQ counter.                         */
        addr_gbl_mcs_irq_invalid = MCS_MEM_ADDR_RAW( MCS_NUMBER( mcs_ctrl_addr )
                                                   , MCS_GLOBAL_RAM_START_ADDRESS[MCS_NUMBER( mcs_ctrl_addr )] + GBL_MCS_IRQ_INVALID_CHAN__COUNT );

        invalid_data.U32 = MCS_MEM( addr_gbl_mcs_irq_invalid );
        invalid_data.F.IRQ_Invalid_Chan = MCS_CHAN_NUMBER( mcs_ctrl_addr );
        invalid_data.F.IRQ_Invalid_Count++;

        MCS_MEM( addr_gbl_mcs_irq_invalid ) = invalid_data.U32;
    } 
}

/*===========================================================================*/
/* FUNCTION: DD_GTM_Handle_MCS_Error_Interrupt                               */
/*===========================================================================*/
/* PURPOSE: Handle error interrupt coming from the GTM-MCS.                  */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void DD_GTM_Handle_MCS_Error_Interrupt(void) {

    uint8_t mcs_ch_num;
    uint8_t mcs_num;
    uint32_t mcs_err_mask;
    uint32_t mcs_err;
    uint32_t mcs_ch_ctrl;
    GTM_MCS_CTRL_STAT_T mcs_ctrl_stat;
    GTM_MCS_CH_IRQ_NOTIFY_T mcs_ch_irq_notify;

    for (mcs_num = 0; mcs_num < CT_GTM_NUM_MCS_MODULES; mcs_num++) {

        mcs_err = ICM_IRQG_MCS_CEI(mcs_num);
        if (0 != mcs_err) {
            mcs_err_mask = 0x1;
            DD_GTM_MCS_Err_Info.mcs_num = mcs_num;

            mcs_ctrl_stat.U32 = MCS_CTRL_STAT(mcs_num);
            DD_GTM_MCS_Err_Info.Err_Src_Id = (GTM_MCS_ERR_SRC_ID_T)mcs_ctrl_stat.F.ERR_SRC_ID; /*Error source identifier*/

            for (mcs_ch_num = 0; mcs_ch_num <= 7; mcs_ch_num++) {
                if (mcs_err & mcs_err_mask) {
                    mcs_ch_ctrl = (uint32_t) &(MCS_CH_CTRL_ADDR(mcs_num,
                            mcs_ch_num));
                    mcs_ch_irq_notify.U32 = MCS_CH_IRQ_NOTIFY(mcs_ch_ctrl);

                    /* Capture the error information*/
                    DD_GTM_MCS_Err_Info.Err_IRQN = mcs_ch_irq_notify.F.ERR_IRQ;
                    DD_GTM_MCS_Err_Info.Stk_Err_IRQN =
                            mcs_ch_irq_notify.F.STK_ERR_IRQ;
                    DD_GTM_MCS_Err_Info.mcs_ch_num = mcs_ch_num;

                    /* Clear the err interrupt notification */
                    MCS_CH_IRQ_NOTIFY( mcs_ch_ctrl ) = mcs_ch_irq_notify.U32;

                    if ( TRUE == mcs_ch_irq_notify.F.ERR_IRQ) {
                        /* Application defines what actions to take in ct_config_init.h */
                        CT_MCS_Error_Handler(mcs_ch_ctrl,
                                mcs_ch_irq_notify.U32);
                    }
                    if ( TRUE == mcs_ch_irq_notify.F.STK_ERR_IRQ) {
                        /* Application defines what actions to take in ct_config_init.h */
                        CT_MCS_Stack_Error_Handler(mcs_ch_ctrl,
                                mcs_ch_irq_notify.U32);
                    }

                }
                mcs_err_mask = mcs_err_mask << 1;
            }
        }
    }

}

/*===========================================================================*/
/* FUNCTION: DD_MCS_Halt_On Stack_Error                                      */
/*===========================================================================*/
/* PURPOSE: This function can be used to configure if the MCS modules        */
/* channels should Halt on stack pointer overflow or not                .    */
/*                                                                           */
/* PARAMETERS:                                                               */
/* mcs_module_num:   MCS module number                                       */
/* enable_halt:                                                              */
/*              0 = No halt on MCS-channel stack pointer counter             */
/*                  over/underflow.                                          */
/*              1 = MCS-channel is disabled for a stack pointer counter      */
/*                  over/underflow                                           */
/*                                                                           */
/* RETURN VALUE:       none                                                  */
/*                                                                           */
/*===========================================================================*/
void DD_MCS_Halt_On_Stack_Error(uint8_t mcs_module_num, uint8_t enable_halt) {
    GTM_MCS_CTRL_STAT_T mcs_ctrl_stat;

    mcs_ctrl_stat.U32 = MCS_CTRL_STAT(mcs_module_num);
    mcs_ctrl_stat.F.HLT_SP_OFL = enable_halt;
    MCS_CTRL_STAT( mcs_module_num ) = mcs_ctrl_stat.U32;
}

/*===========================================================================*/
/* FUNCTION: DD_MCS_Halt_On_AEIM_Error                                       */
/*===========================================================================*/
/* PURPOSE: This function can be used to configure if the MCS modules        */
/* channels should Halt on AEI bus master error                              */
/*                                                                           */
/* PARAMETERS:                                                               */
/* mcs_module_num:   MCS module number                                       */
/* enable_halt:                                                              */
/*              0 = Ignore invalid AEI bus master access.                    */
/*              1 = Halt MCS-channel on invalid AEI bus master access.       */
/*                                                                           */
/* RETURN VALUE:       none                                                  */
/*                                                                           */
/*===========================================================================*/
void DD_MCS_Halt_On_AEIM_Error(uint8_t mcs_module_num, uint8_t enable_halt) {
    GTM_MCS_CTRL_STAT_T mcs_ctrl_stat;

    mcs_ctrl_stat.U32 = MCS_CTRL_STAT(mcs_module_num);
    mcs_ctrl_stat.F.HLT_AEIM_ERR = enable_halt;
    MCS_CTRL_STAT( mcs_module_num ) = mcs_ctrl_stat.U32;

}
/*===========================================================================*/
/* FUNCTION: DD_MCS_Interrupt_Is_Valid                                       */
/*===========================================================================*/
/* PURPOSE: Either this function or DD_MCS_Handle_Chan_Interrupt()must be    */
/*          called from each and every interrupt from an MCS channel to      */
/*          ensure any errors (similar to traps) are handled correctly.      */
/*          This function checks if the interrupt is valid and has not been  */
/*          cancelled.                                                       */ 
/*                                                                           */
/* PARAMETERS:  mcs_ch_addr:   Address of the MCS[i]_CH[x]_CTRL register     */
/*                                                                           */
/* RETURN VALUE:       TRUE:   If this is a valid event IRQ from MCS channel */
/*                    FALSE:   If IRQ was NOT caused by an event.            */
/*                                                                           */
/*===========================================================================*/
bool_t DD_MCS_Interrupt_Is_Valid( uint32_t mcs_ctrl_addr )
{
    GTM_MCS_CH_IRQ_NOTIFY_T     irq_notify;
    bool_t                      valid;
    uint32_t                    addr_gbl_mcs_irq_invalid;
    GTM_MCS_GBL_IRQ_Invalid_T   invalid_data;

    irq_notify.U32 = MCS_CH_IRQ_NOTIFY( mcs_ctrl_addr );

    /* Clear the interrupt notification */
    MCS_CH_IRQ_NOTIFY( mcs_ctrl_addr ) = irq_notify.U32;

 
    /* Make sure the IRQ_Notify flag is still set.  It is possible    */
    /* when aborting a match, the IRQ_Notify flag is cleared but the  */
    /* interrupt had already been issued. In this case the interrupt  */
    /* should be ignored.                                             */
    if ( TRUE == irq_notify.F.MCS_IRQ )
    {
        valid = TRUE;
    }
    else
    {
        /* Have an interrupt where IRQ_Notify is NOT set. */
        valid = FALSE;

        /* Record the MCS channel number in MCS global RAM for debug. */
        /* Increment the invalid IRQ counter.                         */
        addr_gbl_mcs_irq_invalid = MCS_MEM_ADDR_RAW( MCS_NUMBER( mcs_ctrl_addr )
                                                   , MCS_GLOBAL_RAM_START_ADDRESS[MCS_NUMBER( mcs_ctrl_addr )] + GBL_MCS_IRQ_INVALID_CHAN__COUNT );

        invalid_data.U32 = MCS_MEM( addr_gbl_mcs_irq_invalid );
        invalid_data.F.IRQ_Invalid_Chan = MCS_CHAN_NUMBER( mcs_ctrl_addr );
        invalid_data.F.IRQ_Invalid_Count++;

        MCS_MEM( addr_gbl_mcs_irq_invalid ) = invalid_data.U32;
    }

    return( valid );
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */ 
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/13/16   MTH Created from version 11 in CT_GTM.             */
/*                            Added support for up to 10 MCS modules.        */
/*  2   AVJ-1   09/20/17   DSR Added MCS Err Handler                         */
/*                             Added endian config aroud INIT_MCS_CTRL_STAT  */
/*  3   XXXX    09/27/18   DSR Added DD_MCS_Init_CTRIG_TIM_FOUT driver       */
/*  4   AVJ-3   02/04/19   DSR Compiler warnings fixed                       */
/*  5   AVJ-4    07/17/19   MTH Added support for Tasking                    */
/*===========================================================================*/
