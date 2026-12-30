#ifndef SPI_DBG_H
#define SPI_DBG_H





#include "Spi.h"
#define SPI_START_SEC_VAR_UNSPECIFIED


#include "MemMap.h"
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if ( SPI_DEBUG_SUPPORT == STD_ON )
extern volatile Spi_StatusType Spi_BusStatus;
#endif
#endif
#define SPI_STOP_SEC_VAR_UNSPECIFIED


#include "MemMap.h"
#endif
