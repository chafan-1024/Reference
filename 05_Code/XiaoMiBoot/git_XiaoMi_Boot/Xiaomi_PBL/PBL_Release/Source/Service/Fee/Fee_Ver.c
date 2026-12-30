#include "Fee.h"

#if (FEE_DEM_ENABLED == STD_ON)

#include "Dem.h"
#endif
#ifndef FEE_AR_RELEASE_MAJOR_VERSION
#error "FEE_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef FEE_AR_RELEASE_MINOR_VERSION
#error "FEE_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef FEE_AR_RELEASE_REVISION_VERSION
#error "FEE_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if ( FEE_AR_RELEASE_MAJOR_VERSION != 4U )
#error "FEE_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( FEE_AR_RELEASE_MINOR_VERSION != 0U )
#error "FEE_AR_RELEASE_MINOR_VERSION does not match. "
#endif





#ifndef FEE_SW_MAJOR_VERSION
#error "FEE_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef FEE_SW_MINOR_VERSION
#error "FEE_SW_MINOR_VERSION is not defined. "
#endif

#ifndef FEE_SW_PATCH_VERSION
#error "FEE_SW_PATCH_VERSION is not defined. "
#endif

#if ( FEE_SW_MAJOR_VERSION != 2U )
#error "FEE_SW_MAJOR_VERSION does not match. "
#endif

#if ( FEE_SW_MINOR_VERSION != 6U )
#error "FEE_SW_MINOR_VERSION does not match. "
#endif





#if (FEE_DEV_ERROR_DETECT == STD_ON)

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





#if (FEE_DEM_ENABLED == STD_ON)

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





#ifndef FLS_17_PMU_AR_RELEASE_MAJOR_VERSION
#error "FLS_17_PMU_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef FLS_17_PMU_AR_RELEASE_MINOR_VERSION
#error "FLS_17_PMU_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if ( FLS_17_PMU_AR_RELEASE_MAJOR_VERSION != 4U )
#error "FLS_17_PMU_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( FLS_17_PMU_AR_RELEASE_MINOR_VERSION != 0U )
#error "FLS_17_PMU_AR_RELEASE_MINOR_VERSION does not match. "
#endif
