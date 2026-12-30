#include "Spi.h"

#include "Spi_Local.h"

#if(SPI_SLAVE_ENABLE == STD_ON)
#include "SpiSlave.h"
#endif


#include "Spi_Ver.h"




#if ( (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) || \
      (SPI_DMA_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) )
#include "Dem.h"
#endif




#ifndef SPI_SW_MAJOR_VERSION
#error "SPI_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef SPI_SW_MINOR_VERSION
#error "SPI_SW_MINOR_VERSION is not defined. "
#endif

#ifndef SPI_SW_PATCH_VERSION
#error "SPI_SW_PATCH_VERSION is not defined. "
#endif



#if (SPI_SW_MAJOR_VERSION != 4U)
#error "SPI_SW_MAJOR_VERSION does not match. "
#endif

#if (SPI_SW_MINOR_VERSION != 9U)
#error "SPI_SW_MINOR_VERSION does not match. "
#endif



#ifndef SPI_AR_RELEASE_MAJOR_VERSION
#error "SPI_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef SPI_AR_RELEASE_MINOR_VERSION
#error "SPI_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef SPI_AR_RELEASE_REVISION_VERSION
#error "SPI_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if (SPI_AR_RELEASE_MAJOR_VERSION != 4U)
#error "SPI_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if (SPI_AR_RELEASE_MINOR_VERSION != 0U)
#error "SPI_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#if (SPI_AR_RELEASE_REVISION_VERSION != 3U)
#error "SPI_AR_RELEASE_REVISION_VERSION does not match. "
#endif
#if ( SPI_DEV_ERROR_DETECT == STD_ON)

#ifndef DET_AR_RELEASE_MAJOR_VERSION
#error "DET_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DET_AR_RELEASE_MINOR_VERSION
#error "DET_AR_RELEASE_MINOR_VERSION is not defined. "
#endif



#if (IFX_DET_VERSION_CHECK == STD_ON)
#if ( DET_AR_RELEASE_MAJOR_VERSION != SPI_AR_RELEASE_MAJOR_VERSION )
#error "DET_AR_RELEASE_MAJOR_VERSION does not match. "
#endif
#if ( DET_AR_RELEASE_MINOR_VERSION != SPI_AR_RELEASE_MINOR_VERSION )
#error "DET_AR_RELEASE_MINOR_VERSION does not match. "
#endif
#endif

#endif

#if ( (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) || \
      (SPI_DMA_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) )
#ifndef DEM_AR_RELEASE_MAJOR_VERSION
#error "DEM_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DEM_AR_RELEASE_MINOR_VERSION
#error "DEM_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if (IFX_DEM_VERSION_CHECK == STD_ON)
#if ( DEM_AR_RELEASE_MAJOR_VERSION != SPI_AR_RELEASE_MAJOR_VERSION )
#error "DEM_AR_RELEASE_MAJOR_VERSION does not match. "
#endif
#if ( DEM_AR_RELEASE_MINOR_VERSION != SPI_AR_RELEASE_MINOR_VERSION )
#error "DEM_AR_RELEASE_MINOR_VERSION does not match. "
#endif
#endif
#endif


#define SPI_START_SEC_CODE
#include "MemMap.h"
Spi_JobResultType Spi_lGetJobStatus ( Spi_JobType Job ) {
    uint16 Index;
    uint32 Temp = 0U;
    Spi_JobResultType RetVal;

#if (SPI_SAFETY_ENABLE == STD_ON)
    {

        Index = ( uint16 ) ( Spi_kConfigPtr->SpiMapConfigPtr->JobIndex[Job]
                             >> SPI_JOB_INDEX );
    }
#else
    {

        Index = ( uint16 ) ( Job
                             >> SPI_JOB_INDEX );
    }
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_JOB == Spi_lGetJobKind ( Job ) ) {
        Temp = Spi_AsilJobResult[Index] >>
               ( SPI_JOB_STATUS_BITS * ( ( uint32 ) Job & SPI_JOB_BIT_POSITION ) );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Temp = Spi_QmJobResult[Index] >>
               ( SPI_JOB_STATUS_BITS * ( ( uint32 ) Job & SPI_JOB_BIT_POSITION ) );
#endif

    }

#else
    {
        Temp = Spi_QmJobResult[Index] >>
               ( SPI_JOB_STATUS_BITS * ( ( uint32 ) Job & SPI_JOB_BIT_POSITION ) );
    }
#endif

    RetVal = ( Spi_JobResultType ) ( Temp & ( uint32 ) SPI_JOB_STATUS_EXTRACT );

    return ( RetVal );
}

#define SPI_STOP_SEC_CODE


#include "MemMap.h"
