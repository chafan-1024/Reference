#ifndef SPI_LOCAL_H
#define SPI_LOCAL_H





#include "Spi.h"

#if (SPI_SLAVE_ENABLE == STD_ON)
#include "SpiSlave.h"
#endif




#define SPI_JOB_INDEX ((uint8)4)



#define SPI_JOB_STATUS_BITS ((uint8)2U)



#define SPI_JOB_STATUS_EXTRACT (3U)




#define SPI_SEQUENCE_STATUS_BITS (2U)



#define SPI_JOB_BIT_POSITION ((uint8)15)

#if ((SPI_SLAVE_ENABLE == STD_ON) || (SPI_LEVEL_DELIVERED == 1U) \
                                  || (SPI_LEVEL_DELIVERED == 2U))

#define SPI_DMA_CHCFGR_RESETVAL (0x00000000U)


#define SPI_DMA_CHCSR_SCH_CLR_MASK (~0x80000000U)


#define SPI_DMA_CHCSR_CLR_INTFLAGS (0x06000000U)
#define SPI_DMA_TSR_CLR_INTFLAGS (0x00040000U)


#define SPI_ADDR_CTRL_RESETVAL (~0x000FFFFFU)



#define SPI_ADICR_INTCT_ETRL_CLR_MASK (~0x0C800000U)

#endif




#define SPI_START_SEC_VAR_8BIT


#include "MemMap.h"




extern uint8 Spi_NoOfIBChannels;
#define SPI_STOP_SEC_VAR_8BIT


#include "MemMap.h"

#define SPI_START_SEC_ASIL0_VAR_32BIT


#include "MemMap.h"
#if (SPI_SAFETY_ENABLE == STD_ON)




extern uint32 Spi_AsilJobResult[SPI_JOB_ASIL_ARRAY_INDEX];
#endif

#define SPI_STOP_SEC_ASIL0_VAR_32BIT


#include "MemMap.h"

#define SPI_START_SEC_VAR_32BIT


#include "MemMap.h"


#if (SPI_QM_MASTER_MODULES_USED != 0U)



extern uint32 Spi_QmJobResult[SPI_JOB_QM_ARRAY_INDEX];
#endif
#define SPI_STOP_SEC_VAR_32BIT


#include "MemMap.h"
#define SPI_START_SEC_ASIL1_VAR_UNSPECIFIED






#include "MemMap.h"



#if (SPI_SLAVE_ENABLE == STD_ON)




extern Spi_SlaveChnlAccessType Spi_SlaveChnlAccess[SPI_NUM_ASIL_SLAVE_MODULES];


#endif

#define SPI_STOP_SEC_ASIL1_VAR_UNSPECIFIED


#include "MemMap.h"




#define SPI_START_SEC_CODE
#include "MemMap.h"

extern Spi_JobResultType Spi_lGetJobStatus ( Spi_JobType Job );


#if (SPI_SAFETY_ENABLE == STD_ON)

extern uint8 Spi_lGetModuleKind ( uint8 Module );
extern Spi_SafetyJobType Spi_lGetJobKind ( Spi_JobType JobId );
extern Spi_SafetySeqType Spi_lGetSequenceKind ( Spi_SequenceType SequenceId );
#endif


#if (SPI_SLAVE_ENABLE == STD_ON)



extern void Spi_lSlaveBusHandler ( uint32 Module, uint8 ApiAccessId );




void Spi_lSlaveErrorHandler ( uint32 Module, uint32 DemError, \
                              uint8 ApiAccessId );


extern uint32 Spi_lSlaveDmaGetTxIntStatus ( void );


extern void Spi_lSlaveDmaClrIntrFlag ( void );

#if ( SPI_INITCHECK_API == STD_ON )
extern Std_ReturnType Spi_lSlaveInitCheck ( const Spi_ConfigType* ConfigPtr );
#endif
extern Spi_JobResultType Spi_lSlaveGetJobStatus ( Spi_JobType Job );
extern Std_ReturnType Spi_lSlaveInit
(
    const Spi_ConfigType* ConfigPtr
);
extern void Spi_lSlaveDeInit ( void );
#endif



#if ((SPI_LEVEL_DELIVERED == 1U)||(SPI_LEVEL_DELIVERED == 2U))
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
extern void Spi_lIntSeqAsyncTransmit
(
    Spi_SequenceType Sequence,
    Spi_JobAndSeqAccessType *JobSeqDataPtr
);
#endif
#endif

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U) \
                                 || (SPI_SLAVE_ENABLE == STD_ON))
extern Std_ReturnType Spi_lIsQueueAvailable
(
    uint16 Jobs,
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
);
_IFXEXTERN_ IFX_INLINE uint16 Spi_lIncrementAndRoundIndex ( uint16 StartIndex )


{
    StartIndex++;

    if ( StartIndex == ( SPI_MAX_JOB_TRIG_Q_LENGTH ) ) {
        StartIndex = 0U;
    }

    return StartIndex;
}
extern void Spi_lHwDisableQspiErrIntr ( uint32 Module );

#endif


#define SPI_STOP_SEC_CODE
#include "MemMap.h"

#endif
