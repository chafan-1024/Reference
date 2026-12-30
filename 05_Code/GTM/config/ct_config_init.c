/*===========================================================================*/
/* FILE: ct_config_init.c                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This module defines the functions the application needs to provide when   */
/* using the complex timer (ct) software.                                    */
/*===========================================================================*/
/* REUSE: The APPLICATION is responsible for MODIFYING this file as needed.  */
/*        The information provided below is used as the default.             */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/
#include "ct_types_init.h"
#include "ct_config_init.h"

/*****************************************************************************/
/*  Static Variables  (may be replaced)                                      */
/*****************************************************************************/
uint32_t CT_MCS_Mem_Error_Chan = 0;
uint32_t CT_MCS_Mem_Error_Cause = 0;
uint32_t CT_MCS_Stack_Error_Chan = 0;
uint32_t CT_MCS_Stack_Error_Cause = 0;
uint32_t CT_GTM_Error_Cause = 0;



/*===============================================================================*/
/*           Interrupt Handling Functions                                        */
/*                                                                               */
/* The following functions are used by the GTM device drivers when a section of  */
/* code needs to be protected from interrupts. These functions are provided as   */
/* a default.  The APPLICATION is RESPONSIBLE for mapping these functions to     */
/* ones of their preference.                                                     */
/*===============================================================================*/
#define BSW_START_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/**********************/
/* INFINEON FUNCTIONS */
/**********************/

#if ( MICRO_SUPPLIER == INFINEON )

//#include "IfxCPU.h"           /* From Infineon, replace w/ Program Team file */

void CT_Disable_Interrupts( void )  
{
	__disable();
	__isync();
}

/* Function to enable interrupts */
void CT_Enable_Interrupts( void )
{
	__enable();
	__isync();
}

/* Function to test current interrupt state */
bool_t CT_Interrupts_Are_Disabled( void )
{
	return (bool_t)((__mfcr(0xFE2C) & 0x8000) != 0x8000 );
}

/* Function to test current interrupt state */
bool_t CT_Interrupts_Are_Enabled( void )
{
	return (bool_t)((__mfcr(0xFE2C) & 0x8000) == 0x8000 );
}

/* Function to retrieve current interrupt state (disabled/enabled) */
interrupt_state_t CT_Get_Interrupt_State( void )
{
	/*0xFE2C points to the INTC  */
	return __mfcr(0xFE2C);
}

/* Function to restore previous interrupt state (disabled/enabled) */
void CT_Set_Interrupt_State( interrupt_state_t in_interrupt_state )
{
	__mtcr(0xFE2C,in_interrupt_state);
	__isync();
}

interrupt_state_t CT_Enter_Critical_Section_With_Priority( uint32_t in_priority_level )
{
   uint32_t       int_priority;
   interrupt_state_t     context = CT_Get_Interrupt_State();
   bool_t     interrupts_enabled = CT_Interrupts_Are_Enabled();
   
   CT_Disable_Interrupts();

   int_priority = __mfcr(0xFE2C);
   int_priority &= 0xFFFFFF00;
   int_priority |= in_priority_level;

   CT_Set_Interrupt_State( int_priority );

   /* only enable if they were before the call was made  */
   if ( interrupts_enabled )
   {
      CT_Enable_Interrupts();
   }
   return context;
}

void CT_Leave_Critical_Section( interrupt_state_t in_interrupt_state )
{
   CT_Set_Interrupt_State( in_interrupt_state );
}

#endif /* INFINEON */

/*************************************************************/
/* MCS Error Functions (PLEASE REPLACE!)                     */
/*************************************************************/

/*===========================================================================*/
/* FUNCTION: CT_MCS_Mem_Error_Handler                                        */
/*===========================================================================*/
/* PURPOSE: This function is called by the MCS interrupt handler when an MCS */ 
/*          channel has a memory error.  It is up to the program team to     */
/*          decide how to handle the error.                                  */
/*                                                                           */
/* PARAMETERS:   mcs_ch_ctrl_addr: address of the MCS[i]_CH[x]_CTRL register */
/*               irq_notify:       value of channel mcs_ch_irq_notify reg.   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void CT_MCS_Error_Handler( uint32_t mcs_ch_ctrl_addr,
                               uint32_t irq_notify )
{
    if ( 0 == CT_MCS_Mem_Error_Cause )
    {
        /* If this is the first error, write address of MCS[i]_Ch[x] */     
        CT_MCS_Mem_Error_Chan  = mcs_ch_ctrl_addr;
        CT_MCS_Mem_Error_Cause = irq_notify;
    }

    /* Breaking the micro is convenient for our testing.  Application may */
    /* not like this option.                                              */
#if ( MICRO_SUPPLIER == INFINEON )
    __debug(); //For Hightech build.
#endif
}

/*===========================================================================*/
/* FUNCTION: CT_MCS_Stack_Error_Handler                                      */
/*===========================================================================*/
/* PURPOSE: This function is called by the MCS interrupt handler when an MCS */ 
/*          channel has a stack error.  It is up to the program team to      */
/*          decide how to handle the error.                                  */
/*                                                                           */
/* PARAMETERS:   mcs_ch_ctrl_addr: address of the MCS[i]_CH[x]_CTRL register */
/*               irq_notify:       value of channel mcs_ch_irq_notify reg.   */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void CT_MCS_Stack_Error_Handler( uint32_t mcs_ch_ctrl_addr, 
                                 uint32_t irq_notify )
{
    if ( 0 == CT_MCS_Stack_Error_Cause )
    {
        /* If this is the first error, write address of MCS[i]_Ch[x] */     
        CT_MCS_Stack_Error_Chan  = mcs_ch_ctrl_addr;
        CT_MCS_Stack_Error_Cause = irq_notify;
    }

    /* Breaking the micro is convenient for our testing.  Application may */
    /* not like this option.                                              */
#if ( MICRO_SUPPLIER == INFINEON )
    __debug(); //For Hightech build.
#endif
}

/*===========================================================================*/
/* FUNCTION: CT_GTM_Error_Handler                                            */
/*===========================================================================*/
/* PURPOSE: This function is called by the GTM interrupt handler.  It is up  */
/* to the program team to decide how to handle the error.                    */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void CT_GTM_Error_Handler( uint32_t irq_notify )
{
    if ( 0 == CT_GTM_Error_Cause )
    {
        /* If this is the first error, save the type of error. */ 
        /* This is the value from the register GTM_IRQ_NOTIFY  */    
        CT_GTM_Error_Cause = irq_notify;
    }

    /* Breaking the micro is convenient for our testing.  Application may */
    /* not like this option.                                              */
#if ( MICRO_SUPPLIER == INFINEON )
    __debug(); //For Hightech build.
#endif
    
}

/*===========================================================================*/
/* FUNCTION: CT_Global_ERR_Handler                                           */
/*===========================================================================*/
/* PURPOSE: This function is called by the GTM Global Error interrupt handler*/
/* It is up to the program team to decide how to handle the error.           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void CT_Global_ERR_Handler(void)
{

	/* Breaking the micro is convenient for our testing.  Application may */
	 /* not like this option.                                              */
#if ( MICRO_SUPPLIER == INFINEON )
    __debug(); //For Hightech build.
#endif
}

/*===========================================================================*/
/* FUNCTION: CT_BRC_Error_Handler                                            */
/*===========================================================================*/
/* PURPOSE: This function is called by the GTM BRC Error interrupt handler   */
/* It is up to the program team to decide how to handle the error.           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void CT_BRC_Error_Handler(void)
{
	/* Breaking the micro is convenient for our testing.  Application may */
	 /* not like this option.                                              */
#if ( MICRO_SUPPLIER == INFINEON )
    __debug(); //For Hightech build.
#endif
}

/*===========================================================================*/
/* FUNCTION: CT_FIFO_Error_Handler                                           */
/*===========================================================================*/
/* PURPOSE: This function is called by the GTM FIFO Error interrupt handler  */
/* It is up to the program team to decide how to handle the error.           */
/*                                                                           */
/* PARAMETERS:                                                               */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*                                                                           */
/*===========================================================================*/
void CT_FIFO_Error_Handler(void)
{
	/* Breaking the micro is convenient for our testing.  Application may */
	 /* not like this option.                                              */
#if ( MICRO_SUPPLIER == INFINEON )
    __debug(); //For Hightech build.
#endif
}

#define BSW_STOP_SEC_CODE_CPU0
#include "Core0_MemMap.h"

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */ 
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/07/16   MTH Created from version 2 in CT_GTM.              */
/*                            Moved ENDINIT functions to test code.          */
/*  2   AVJ-1   09/20/17   DSR Added Error Handlers                          */
/*  3   AVJ-2   02/08/18   DSR Changes to support Renases build              */
/*===========================================================================*/

