#ifndef FLS_17_PMU_LOCAL_H
#define FLS_17_PMU_LOCAL_H
#define FLS_17_PMU_START_SEC_CODE
#include "MemMap.h"

extern IFX_INLINE void Fls_lDemReportError_Erase ( void );
extern IFX_INLINE void Fls_lDemReportError_Read ( void );
extern IFX_INLINE void Fls_lDemReportError_Write ( void );
extern IFX_INLINE void Fls_lDemReportError_Compare ( void );
extern IFX_INLINE void Fls_lDemReportError_SpndResme ( void );
extern IFX_INLINE void Fls_lDemReportError_VerifyErase ( void );
extern IFX_INLINE void Fls_lSchMEnter_Init ( void );
extern IFX_INLINE void Fls_lSchMExit_Init ( void );

extern IFX_INLINE void Fls_lSchMEnter_Erase ( void );
extern IFX_INLINE void Fls_lSchMExit_Erase ( void );

extern IFX_INLINE void Fls_lSchMEnter_Write ( void );
extern IFX_INLINE void Fls_lSchMExit_Write ( void );

extern IFX_INLINE void Fls_lSchMEnter_ResumeErase ( void );
extern IFX_INLINE void Fls_lSchMExit_ResumeErase ( void );

extern IFX_INLINE void Fls_lSchMEnter_Main ( void );
extern IFX_INLINE void Fls_lSchMExit_Main ( void );

extern IFX_INLINE MemIf_ModeType Fls_lSetDefaultMode ( void );

#define FLS_17_PMU_STOP_SEC_CODE
#include "MemMap.h"





#endif
