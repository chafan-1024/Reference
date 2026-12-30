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
#ifndef _FREERUNNINGTIMER_H_
#define _FREERUNNINGTIMER_H_

#include "Rte.h"

extern uint32 GetFreeRunning1msTimer_Core0 (void);
extern uint32 GetFreeRunning1msTimer(void);
extern uint32 GetFreeRunning100msTimer(void);
extern uint32 GetFreeRunning1usTimer(void);
extern uint32 GetFreeRunning100usTimer (void);
#endif

