#ifndef SCHM_SPI_H
#define SCHM_SPI_H





#include "Std_Types.h"
#include "Mcal_TcLib.h"
#include "SchM_cfg.h"
#include "SchM.h"



#define SCHM_MODULE_SPI() SCHM_MODULE(SPI,Spi_MainFunction_Handling())
extern void SchM_Enter_Spi_WriteIB ( void );
extern void SchM_Exit_Spi_WriteIB ( void );
extern void SchM_Enter_Spi_AsyncTransmit ( void );
extern void SchM_Exit_Spi_AsyncTransmit ( void );
extern void SchM_Enter_Spi_GetSequenceResult ( void );
extern void SchM_Exit_Spi_GetSequenceResult ( void );
extern void SchM_Enter_Spi_Cancel ( void );
extern void SchM_Exit_Spi_Cancel ( void );
extern void SchM_Enter_Spi_Init ( void );
extern void SchM_Exit_Spi_Init ( void );
extern void SchM_Enter_Spi_DeInit ( void );
extern void SchM_Exit_Spi_DeInit ( void );
extern void SchM_Enter_Spi_SyncTransmit ( void );
extern void SchM_Exit_Spi_SyncTransmit ( void );

#endif
