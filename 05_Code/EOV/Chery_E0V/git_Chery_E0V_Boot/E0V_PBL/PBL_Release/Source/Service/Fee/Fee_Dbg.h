#ifndef FEE_DBG_H
#define FEE_DBG_H





#include "Fee.h"
#define FEE_START_SEC_VAR_FAST_UNSPECIFIED


#include "MemMap.h"

#if ( FEE_DEBUG_SUPPORT == STD_ON )
extern Fee_StateDataType FEE_STATE_VAR;
#endif

#define FEE_STOP_SEC_VAR_FAST_UNSPECIFIED


#include "MemMap.h"

#endif
