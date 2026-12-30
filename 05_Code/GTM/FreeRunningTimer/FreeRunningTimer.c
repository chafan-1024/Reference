/*******************************************************************************
*                    Zhuoyun Diesel Systems
*
*                    This document is the property of
*                    Zhuoyun Diesel Systems
*                    It must not be copied (in whole or in part)
*                    or disclosed without prior written consent
*                    of the company. Any copies by any method
*                    must also include a copy of this legend.
********************************************************************************
* Task File History: This comment block is automatically
*                    updated by the configuration management tool
*                    DO NOT Update manually
*------------------------------------------------------------------------------*
*
*
*******************************************************************************/

/*************************** Include Files ***********************************/
#include "Os.h"
#include "FreeRunningTimer.h"
#include "Gpt.h"

/*Global Define */
#define U24_MAX 0xFFFFFF
#define FRTIMER_1MS_OFFSET 4294967

/******************************************************************************
   Global variable
******************************************************************************/
uint32 FrTimer_1ms_var;
uint32 FrTimer_1us_var;
uint8 Fr_Timer_1ms_offset;


/******************************************************************************
   Static variable
******************************************************************************/
/******************************************************************************
   functions definition
******************************************************************************/


/******************************************************************************
* Function Name: GetFreeRunning1msTimer_Core0
* Service ID: API function
* Sync/Asyn: Syncronous
* Re-Entrancy: Reentrant
* Parameters (in):
* Return Value: uint32
* Description: 1ms timer for core 0
*******************************************************************************/
uint32 GetFreeRunning1msTimer_Core0 (void)
{
	return FrTimer_1ms_var;
}

/******************************************************************************
* Function Name: GetFreeRunning1msTimer
* Service ID: API function
* Sync/Asyn: Syncronous
* Re-Entrancy: Reentrant
* Parameters (in):
* Return Value: uint32
* Description: 
*******************************************************************************/
uint32 GetFreeRunning1msTimer (void)
{
	return FrTimer_1ms_var;
}

/******************************************************************************
* Function Name: GetFreeRunning100msTimer
* Service ID:
* Sync/Asyn: Syncronous
* Re-Entrancy: Non-Reentrant
* Parameters (in):
* Return Value: uint32
* Description: 
*******************************************************************************/
uint32 GetFreeRunning100msTimer (void)
{
	return (FrTimer_1ms_var/100);
}


/******************************************************************************
* Function Name: GetFreeRunning1usTimer
* Service ID: API
* Sync/Asyn: Syncronous
* Re-Entrancy: Non-Reentrant
* Parameters (in):
* Return Value: uint32
* Description: 
*******************************************************************************/
uint32 GetFreeRunning1usTimer (void)
{
	uint32 timer_val_1us_32bits;

	Gpt_GetPredefTimerValue (GPT_PREDEF_TIMER_1US_32BIT, &timer_val_1us_32bits );

	return timer_val_1us_32bits;
}

/******************************************************************************
* Function Name: GetFreeRunning100usTimer
* Service ID:
* Sync/Asyn: Syncronous
* Re-Entrancy: Non-Reentrant
* Parameters (in):
* Return Value: uint32
* Description: 
*******************************************************************************/
uint32 GetFreeRunning100usTimer (void)
{
	uint32 local_timer;
	local_timer = GetFreeRunning1usTimer ();
	return (local_timer/100);
}
