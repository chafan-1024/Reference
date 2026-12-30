#include "Port.h"





#ifndef PORT_AR_RELEASE_MAJOR_VERSION
#error "PORT_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef PORT_AR_RELEASE_MINOR_VERSION
#error "PORT_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef PORT_AR_RELEASE_REVISION_VERSION
#error "PORT_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if ( PORT_AR_RELEASE_MAJOR_VERSION != 4U)
#error "PORT_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( PORT_AR_RELEASE_MINOR_VERSION != 0U )
#error "PORT_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#ifndef PORT_SW_MAJOR_VERSION
#error "PORT_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef PORT_SW_MINOR_VERSION
#error "PORT_SW_MINOR_VERSION is not defined. "
#endif

#ifndef PORT_SW_PATCH_VERSION
#error "PORT_SW_PATCH_VERSION is not defined. "
#endif


#if ( PORT_SW_MAJOR_VERSION != 3U )
#error "PORT_SW_MAJOR_VERSION does not match. "
#endif
#if ( PORT_SW_MINOR_VERSION != 1U )
#error "PORT_SW_MINOR_VERSION does not match. "
#endif

#if (PORT_DEV_ERROR_DETECT == STD_ON)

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
