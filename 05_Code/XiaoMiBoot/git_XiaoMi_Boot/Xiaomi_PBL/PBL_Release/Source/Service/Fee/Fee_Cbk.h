#ifndef FEE_CBK_H
#define FEE_CBK_H
#define FEE_START_SEC_JOBENDNOTIF_CODE


#include "MemMap.h"

extern void Fee_JobEndNotification ( void );

#define FEE_STOP_SEC_JOBENDNOTIF_CODE


#include "MemMap.h"
#define FEE_START_SEC_JOBERRNOTIF_CODE


#include "MemMap.h"

extern void Fee_JobErrorNotification ( void );

#define FEE_STOP_SEC_JOBERRNOTIF_CODE


#include "MemMap.h"
#define FEE_START_SEC_ILLEGALNOTIF_CODE


#include "MemMap.h"

extern void Fee_17_IllegalStateNotification ( void );

#define FEE_STOP_SEC_ILLEGALNOTIF_CODE


#include "MemMap.h"

#endif
