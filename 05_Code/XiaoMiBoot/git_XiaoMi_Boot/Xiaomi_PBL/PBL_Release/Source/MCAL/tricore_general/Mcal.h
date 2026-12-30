#ifndef MCAL_H
#define MCAL_H






#include "Mcal_TcLib.h"
#include "Mcal_WdgLib.h"
#define WDT_RESTORE_TIM (STD_OFF)
#define MCAL_DIV_INCONSISTENCY (1U)
#define MCAL_SPINLOCK_TIMEOUT (2U)

extern void Mcal_SafeErrorHandler ( uint32 ErrorType );

#endif
