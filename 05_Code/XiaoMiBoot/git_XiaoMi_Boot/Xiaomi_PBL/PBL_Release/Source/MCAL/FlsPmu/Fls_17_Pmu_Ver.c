#include "SchM_17_McalCfg.h"
#include SCHM_FLS_17_PMU_HEADER


#include "Fls_17_Pmu.h"


#include "Fls_17_Pmu_Local.h"
#ifndef FLS_17_PMU_AR_RELEASE_MAJOR_VERSION
#error "FLS_17_PMU_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef FLS_17_PMU_AR_RELEASE_MINOR_VERSION
#error "FLS_17_PMU_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef FLS_17_PMU_AR_RELEASE_REVISION_VERSION
#error "FLS_17_PMU_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if ( FLS_17_PMU_AR_RELEASE_MAJOR_VERSION != 4U )
#error "FLS_17_PMU_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( FLS_17_PMU_AR_RELEASE_MINOR_VERSION != 0U )
#error "FLS_17_PMU_AR_RELEASE_MINOR_VERSION does not match. "
#endif





#ifndef FLS_17_PMU_SW_MAJOR_VERSION
#error "FLS_17_PMU_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef FLS_17_PMU_SW_MINOR_VERSION
#error "FLS_17_PMU_SW_MINOR_VERSION is not defined. "
#endif

#ifndef FLS_17_PMU_SW_PATCH_VERSION
#error "FLS_17_PMU_SW_PATCH_VERSION is not defined. "
#endif

#if (FLS_17_PMU_SW_MAJOR_VERSION != 2U)
#error "FLS_17_PMU_SW_MAJOR_VERSION does not match."
#endif

#if (FLS_17_PMU_SW_MINOR_VERSION != 7U)
#error "FLS_17_PMU_SW_MINOR_VERSION does not match."
#endif





#if (FLS_DEV_ERROR_DETECT == STD_ON)

#ifndef DET_AR_RELEASE_MAJOR_VERSION
#error "DET_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DET_AR_RELEASE_MINOR_VERSION
#error "DET_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if (IFX_DET_VERSION_CHECK == STD_ON)

#if ( DET_AR_RELEASE_MAJOR_VERSION != 4U )
#error "DET_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( DET_AR_RELEASE_MINOR_VERSION != 0U )
#error "DET_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif

#endif





#if((FLS_E_COMPARE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
    (FLS_E_ERASE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
    (FLS_E_WRITE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
    (FLS_E_READ_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
    (FLS_E_SUSPND_RESUME_TIMEOUT_DEM_REPORT == ENABLE_DEM_REPORT)|| \
    (FLS_E_VERIFY_ERASE_ECC_DEM_REPORT== ENABLE_DEM_REPORT))

#ifndef DEM_AR_RELEASE_MAJOR_VERSION
#error "DEM_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DEM_AR_RELEASE_MINOR_VERSION
#error "DEM_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if (IFX_DEM_VERSION_CHECK == STD_ON)

#if ( DEM_AR_RELEASE_MAJOR_VERSION != 4U )
#error "DEM_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( DEM_AR_RELEASE_MINOR_VERSION != 0U )
#error "DEM_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif

#endif
#define FLS_17_PMU_START_SEC_CODE
#include "MemMap.h"
IFX_INLINE void Fls_lDemReportError_Erase ( void ) {
#if (FLS_E_ERASE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)

    if ( Fls_ConfigPtr->FlsEraseFailedId != DISABLE_DEM_REPORT ) {
        Dem_ReportErrorStatus ( Fls_ConfigPtr->FlsEraseFailedId,
                                DEM_EVENT_STATUS_FAILED );
    }

#endif
}
IFX_INLINE void Fls_lDemReportError_Read ( void ) {
#if (FLS_E_READ_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)

    if ( Fls_ConfigPtr->FlsReadFailedId != DISABLE_DEM_REPORT ) {
        Dem_ReportErrorStatus ( Fls_ConfigPtr->FlsReadFailedId,
                                DEM_EVENT_STATUS_FAILED );
    }

#endif
}
IFX_INLINE void Fls_lDemReportError_Write ( void ) {
#if (FLS_E_WRITE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)

    if ( Fls_ConfigPtr->FlsWriteFailedId != DISABLE_DEM_REPORT ) {
        Dem_ReportErrorStatus ( Fls_ConfigPtr->FlsWriteFailedId,
                                DEM_EVENT_STATUS_FAILED );
    }

#endif
}
IFX_INLINE void Fls_lDemReportError_Compare ( void ) {
#if (FLS_E_COMPARE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)

    if ( Fls_ConfigPtr->FlsCompareFailedId != DISABLE_DEM_REPORT ) {
        Dem_ReportErrorStatus ( Fls_ConfigPtr->FlsCompareFailedId,
                                DEM_EVENT_STATUS_FAILED );
    }

#endif
}
IFX_INLINE void Fls_lDemReportError_SpndResme ( void ) {
#if (FLS_E_SUSPND_RESUME_TIMEOUT_DEM_REPORT == ENABLE_DEM_REPORT)

    if ( Fls_ConfigPtr->FlsSuspendResumeTimeoutId != DISABLE_DEM_REPORT ) {
        Dem_ReportErrorStatus ( Fls_ConfigPtr->FlsSuspendResumeTimeoutId,
                                DEM_EVENT_STATUS_FAILED );
    }

#endif
}
IFX_INLINE void Fls_lDemReportError_VerifyErase ( void ) {
#if (FLS_E_VERIFY_ERASE_ECC_DEM_REPORT == ENABLE_DEM_REPORT)

    if ( Fls_ConfigPtr->FlsVerifyEraseFailedEccId != DISABLE_DEM_REPORT ) {
        Dem_ReportErrorStatus ( Fls_ConfigPtr->FlsVerifyEraseFailedEccId,
                                DEM_EVENT_STATUS_FAILED );
    }

#endif
}
IFX_INLINE void Fls_lSchMEnter_Init ( void ) {
    SchM_Enter_Fls_17_Pmu_Init();
}
IFX_INLINE void Fls_lSchMExit_Init ( void ) {
    SchM_Exit_Fls_17_Pmu_Init();
}
IFX_INLINE void Fls_lSchMEnter_Erase ( void ) {
    SchM_Enter_Fls_17_Pmu_Erase();
}
IFX_INLINE void Fls_lSchMExit_Erase ( void ) {
    SchM_Exit_Fls_17_Pmu_Erase();
}
IFX_INLINE void Fls_lSchMEnter_Write ( void ) {
    SchM_Enter_Fls_17_Pmu_Write();
}
IFX_INLINE void Fls_lSchMExit_Write ( void ) {
    SchM_Exit_Fls_17_Pmu_Write();
}
IFX_INLINE void Fls_lSchMEnter_ResumeErase ( void ) {
    SchM_Enter_Fls_17_Pmu_ResumeErase();
}
IFX_INLINE void Fls_lSchMExit_ResumeErase ( void ) {
    SchM_Exit_Fls_17_Pmu_ResumeErase();
}
IFX_INLINE void Fls_lSchMEnter_Main ( void ) {
    SchM_Enter_Fls_17_Pmu_Main();
}
IFX_INLINE void Fls_lSchMExit_Main ( void ) {
    SchM_Exit_Fls_17_Pmu_Main();
}
IFX_INLINE MemIf_ModeType Fls_lSetDefaultMode ( void ) {
    return ( Fls_ConfigPtr->FlsDefaultMode );
}

#define FLS_17_PMU_STOP_SEC_CODE


#include "MemMap.h"
