#ifndef FLS_17_PMU_DBG_H
#define FLS_17_PMU_DBG_H





#include "Fls_17_Pmu.h"
#define FLS_17_PMU_START_SEC_VAR_UNSPECIFIED
#include "MemMap.h"

#ifdef FLS_STATE_VAR
#if ( FLS_DEBUG_SUPPORT == STD_ON )
extern Fls_17_Pmu_StateType FLS_STATE_VAR;
#endif
#endif


#define FLS_17_PMU_STOP_SEC_VAR_UNSPECIFIED
#include "MemMap.h"

#endif
