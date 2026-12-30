#ifndef SPISLAVE_H
#define SPISLAVE_H






#include "Std_Types.h"

#include "Mcal.h"
#include "Mcal_DmaLib.h"



#include "Spi.h"

#if(SPI_SLAVE_ENABLE == STD_ON)




#define SPI_INSTANCE_ID ((uint8)0U)

#define SPI_VENDOR_ID (17U)
#define SPI_MODULE_ID (83U)



#define SPI_SLAVE_SID_SETUPEB ((uint8)0x11)


#define SPI_SLAVE_SID_READPREPARE ((uint8)0x12)





#if (SPI_SLAVE_ENABLE == STD_ON)

typedef struct Spi_SlaveChnlAccessType {
    Spi_DmaConfigType DmaChannelIdx;

    uint8 CurrentChannelIndex;


} Spi_SlaveChnlAccessType;

#endif
#define SPI_START_SEC_ASIL1_VAR_FAST_32BIT
#include "MemMap.h"


extern uint32 Spi_SlaveJobResult[SPI_JOB_ASIL_ARRAY_INDEX];

#define SPI_STOP_SEC_ASIL1_VAR_FAST_32BIT
#include "MemMap.h"





#define SPI_START_SEC_CODE
#include "MemMap.h"

extern void Spi_lSlaveCancel ( Spi_SequenceType Sequence );

#define SPI_STOP_SEC_CODE
#include "MemMap.h"





#endif

#endif
