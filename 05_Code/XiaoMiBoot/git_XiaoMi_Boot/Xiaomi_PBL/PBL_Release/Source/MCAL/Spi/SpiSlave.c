#include "IfxQspi_reg.h"
#include "IfxQspi_bf.h"
#include "IfxDma_reg.h"
#include "IfxSrc_reg.h"
#include "IfxPort_reg.h"


#include "Spi_Local.h"


#include "Spi_Ver.h"

#if(SPI_SLAVE_ENABLE == STD_ON)


#if ( (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) || \
      (SPI_DMA_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) )
#include "Dem.h"
#endif




#include "SchM_Spi.h"




#if(SPI_SAFETY_ENABLE == STD_ON)
#include "SafetyReport.h"
#endif





#define SPI_BUS_IDLE ((uint8)0xFFU)


#define SPI_SEQ_IDLE_ID (0xFFU)

#define SPI_JOB_IDLE_ID (0xFFFFU)


#define SPI_QSPI_SLAVE_SELECT (0x02U)
#define SPI_QSPI_LOOPBACK_DISABLE (0x0U)

#define SPISLAVE_QSPI_CLOCKPHASE (0x01U)
#define SPISLAVE_QSPI_CLOCKPOL_SHIFT (0x00U)


#define SPI_DEM_HW_ERROR (1U)
#define SPI_DEM_DMA_TRANSFER_ERROR (2U)




#define SPI_DMA_INTCT (2U)


#define SPI_DMA_CHDW_16BIT (0x1U )


#define SPI_DMA_CHDW_32BIT (0x2U )


#define SPI_DMA_CHDW_8BIT (0x0U)




#define SPI_DMA_INTCT (2U)






#define SPI_DMA_RX_ADRCR_NORML_TRANSFER (0x08B0F080U)






#define SPI_RECEIVECOUNT_SHIFT_16BIT (1U)
#define SPI_RECEIVECOUNT_SHIFT_32BIT (2U)
#define SPI_RECEIVECOUNT_ONE (1U)


#define SPI_RX_IN_PROGRESS (1U)
#define SPI_RX_COMPLETED (0U)


#define SPI_QSPI_ERRORSTATUS_MASK (0x079U)

#define SPI_QSPI_FLAGSCLEAR_VALUE (0x0FFFU)
#define SPI_QSPI_RXC_FLAGSCLEAR_VALUE (0x00000400U)
#define SPI_QSPI_ERR_FLAGSCLEAR_VALUE (0x000001FFU)


#define SPI_BAUDRATECONFIG_TQ_MASK (0x00FFU)
#define SPI_BAUDRATECONFIG_Q_MASK (0x003FU)
#define SPI_BAUDRATECONFIG_Q_SHIFT (8U)
#define SPI_BAUDRATECONFIG_A_MASK (0x0003U)
#define SPI_BAUDRATECONFIG_A_SHIFT (16U)
#define SPI_BAUDRATECONFIG_B_MASK (0x0003U)
#define SPI_BAUDRATECONFIG_B_SHIFT (18U)
#define SPI_BAUDRATECONFIG_C_MASK (0x0003U)
#define SPI_BAUDRATECONFIG_C_SHIFT (20U)



#define SPI_CONFIG_HWCHANNELNO_MASK (0x0FU)
#define SPI_CONFIG_HWCHANNELNO_SHIFT (19U)
#define SPI_CONFIG_MSB_MASK (0x1U)
#define SPI_CONFIG_MSB_SHIFT (8U)
#define SPI_CONFIG_DATALENGTH_MASK (0x1FU)
#define SPI_CONFIG_TIMEDELAY_MASK (0x0007FFFFU)
#define SPI_SLAVE_TRANSMIT_DATA (0xf0f0e0e0U)







#define SPI_QSPI_ERRORENS_VALUE (0x1E7U)



#define SPI_QSPI_TXFIFOINT_VALUE (0x0U)



#define SPI_QSPI_RXFIFOINT_VALUE (0x0U)

#define SPI_QSPI_INT_ENABLE (0x1U)

#define SPI_QSPI_INT_DISABLE (0x0U)


#define SPI_QSPI_TIMEDELAY_MASK (0x0007FFFEU)
#define SPI_QSPI_DL_BIT_SELECT (0U)


#define SPI_16BIT_DATA_ACCESS (2U)

#define SPI_32BIT_DATA_ACCESS (4U)

#define SPI_8BIT_DATA_ACCESS (1U)

#define SPI_HWUNIT_MASK (0x0FU)
#define SPI_HWUNIT_CH_SHIFT (0x04U)


#define SPI_QSPI_MASTER_SELECT (0x0U)
#define SPI_QSPI_LOOPBACK_DISABLE (0x0U)
#define SPI_QSPI_EXPECT_VALUE (15U)
#define SPI_QSPI_SI_DISABLE (0U)
#define SPI_QSPI_SRF_DISABLE (0U)
#define SPI_QSPI_MODULE_ENABLE (1U)

#if(SPI_RESET_SFR_INIT == STD_ON)
#define SPI_KERNEL_RESET_VALUE (0x00000001U)
#define SPI_KERNEL_RESET_STATUS (0x00000002U)
#define SPI_DMA_RESET_VALUE (0x00000000U)
#endif


#define SPI_QSPI_CLOCKPHASE_MASK (0x01U)
#define SPI_QSPI_CLOCKPOL_MASK (0x01U)
#define SPI_QSPI_CLOCKPOL_SHIFT (0x01U)



#define SPI_QSPI_HWCHANNELNO_MASK (0x7U)



#define SPI_16BIT_DATAMASK ((uint16)(0x0008U))


#define SPI_32BIT_DATAMASK ((uint16)(0x0010U))


#define SPI_QSPI_RESET_MODULE (0xF0000000U)

#define SLAVE_QSPI_GLOBCON_RSTVAL (0x040F30FFU)

#define SLAVE_QSPI_ECON_RSTVAL (0x00001450U)

#define SPI_QSPI_RST_STATEMCHNEANDFIFO (0x7U)

#define SPI_QSPI_CLC_DISR_DISABLE (0x00000001U)


#define SPI_HW_MODULE ((volatile Ifx_QSPI *)(volatile void *) &(MODULE_QSPI0))

#define SPI_HWUNIT_MASK (0x0FU)
#define SPI_HWUNIT_CH_SHIFT (0x04U)



#define SPI_SEQUENCE_BIT_POSITION ((uint8)15)

#define SPI_SEQUENCE_INDEX ((uint8)4)




#define SPI_SEQUENCE_STATUS_EXTRACT (3U)
#define SPI_SEQUENCE_STATUS_BITMASK (0x03U)


#define SPI_JOB_INDEX ((uint8)4)



#define SPI_JOB_STATUS_BITS ((uint8)2U)



#define SPI_JOB_STATUS_EXTRACT (3U)




#define SPI_SEQUENCE_STATUS_BITS (2U)



#define SPI_JOB_BIT_POSITION ((uint8)15)

#if ( SPI_INITCHECK_API == STD_ON )

#define SPI_INITCHK_COMP_VALUE (0xFFFFFFFFU)
#endif


#define SPI_CLC_CLEARMASK (0x00000002U)
#define SPI_GLOBALCONREG_CLEARMASK (0xF9FFFFFFU)
#define SPI_QSPI_RX_CLEARMASK (0x7FFFFFFFU)
#define SPI_QSPI_RX_CLEARMASK1 (0x7FFFFBFFU)
#define SPI_QSPI_RX_CLEARMASK3 (0x52000000U)
#define SPI_QSPI_RX_SETMASK (0x52000000U)
#define SPI_QSPI_RX_SETMASK1 (0x00000400U)
#define SPI_QSPI_ERR_CLEARMASK (0x7FFFFFFFU)
#define SPI_QSPI_ERR_SETMASK (0x50000000U)
#define SPI_QSPI_ERR_SETMASK1 (0x00000400U)
#define SPI_DMACHOADDR_CLEARMASK (0x7FFFFFFFU)
#define SPI_DMAERRINTR_CLEARMASK (0xFFFFFFFFU)
#define SPI_DMACHCSR_CLEARMASK (0xFFFFFFFFU)
#define SPI_DMACHCSR_CLEARMASK1 (0xFFFFFFFFU)
#define SPI_DMAADICR_CLEARMASK (0xFFFFFFFFU)
#define SPI_DMAADICR_CLEARMASK1 (0xF3FFFFFFU)
#define SPI_DMACHCSR_CLEARMASK2 (0xF7FFFFFFU)
#define SPI_DMATSR_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCONREG_CLEARMASK1 (0x0FFFFFFFU)
#define SPI_GLOBALCONREG_CLEARMASK17 (0x7FFFFFFFU)
#define SPI_GLOBALCONREG_SETMASK1 (0x70000000U)
#define SPI_GLOBALCONREG_CLEARMASK2 (0xFFFFBFFFU)
#define SPI_GLOBALCONREG_CLEARMASK3 (0xFFFFFDFFU)
#define SPI_GLOBALCONREG_CLEARMASK4 (0xFFFFC3FFU)
#define SPI_GLOBALCONREG_CLEARMASK5 (0xFFDFFFFFU)
#define SPI_GLOBALCONREG_CLEARMASK6 (0xFFFFFFFFU)
#define SPI_GLOBALCONREG_CLEARMASK7 (0xFFFFFF00U)
#define SPI_GLOBALCONREG_CLEARMASK8 (0x0FFFFFFFU)
#define SPI_GLOBALCONREG_CLEARMASK9 (0xFFFFFE00U)
#define SPI_GLOBALCONREG_CLEARMASK10 (0xFFF3FFFFU)
#define SPI_GLOBALCONREG_CLEARMASK11 (0xFFFFEFFFU)
#define SPI_GLOBALCONREG_CLEARMASK12 (0xFFFFDFFFU)
#define SPI_GLOBALCONREG_CLEARMASK13 (0xFFFFFFC0U)
#define SPI_GLOBALCONREG_CLEARMASK14 (0xFFFFFF3FU)
#define SPI_GLOBALCONREG_CLEARMASK15 (0xFFFFFCFFU)
#define SPI_GLOBALCONREG_CLEARMASK16 (0xFFFFF3FFU)
#define SPI_BACONREG_CLEARMASK (0x0FFFFFFFU)
#define SPI_BACONREG_CLEARMASK1 (0xFFDFFFFFU)
#define SPI_BACONREG_CLEARMASK2 (0xFFBFFFFFU)
#define SPI_BACONREG_CLEARMASK3 (0xF07FFFFFU)
#define SPI_BACONREG_CLEARMASK4 (0xFFF7FFFFU)
#define SPI_DMAADICR_CLEARMASK2 (0x00800000U)
#define SPI_DMAADICR_CLEARMASK3 (0x0C000000U)
#define SPI_QSPI_RX_CLEARMASK2 (0x00000400U)
#define SPI_QSPI_RX_SETMASK2 (0x02000000U)
#define SPI_QSPI_RX_SETMASK3 (0x40000000U)
#define SPI_QSPI_RX_SETMASK4 (0x10000000U)
#define SPI_DMACHOADDR_SETMASK (0x02000000U)
#define SPI_DMAADICR_SETMASK (0x00800000U)
#define SPI_DMACHCSR_SETMASK (0x08000000U)
#define SPI_DMATSR_SETMASK (0x00040000U)
#define SPI_GLOBALCONREG_SETMASK (0x000000FFU)
#define SPI_GLOBALCONREG_SETMASK2 (0x04000000U)
#define SPI_FLAGSCLEAR_SETMASK (0x00000FFFU)
#define SPI_FLAGSCLEAR_CLEARMASK (0x00000FFFU)
#define SPI_CLC_DISS_BITPOS 1U
#define SPI_SLAVE_SRIS_BITPOS 4U
#define SPI_SLAVE_SCIS_BITPOS 8U
#define SPI_QSPI_RX_BITPOS 10U
#define SPI_DMA_ADICR_INTCT_BITPOS 26U
#define SPI_QSPI_RX_SRE_BITPOS 10U
#define SPI_DMA_ADICR_ETRL_BITPOS 23U
typedef struct Spi_SlaveEBBuffer {
    Spi_DataType* DestPtr;
    Spi_NumberOfDataType Length;
} Spi_SlaveEBBufferType;





#define SPI_START_SEC_CODE






#include "MemMap.h"

static void Spi_lSlaveStartJob ( uint32 Module, Spi_JobType JobId, \
                                 uint8 ApiAccessId );


static uint8 Spi_lSlaveSeqSharingJobStatus
(
    const Spi_SequenceConfigType* SeqConfigPtr
);



static void Spi_lSlaveStartChannel ( uint32 Module, Spi_ChannelType Channel,
                                     uint32 DelayAndHwChNo, uint8 ParityConfig, uint8 ApiAccessId );


IFX_LOCAL_INLINE void Spi_lSlaveHwEnableQspiRxIntr\
( uint32 Module, uint8 ApiAccessId );


IFX_LOCAL_INLINE void Spi_lSlaveHwDisableQspiRxIntr ( uint32 Module );


IFX_LOCAL_INLINE void Spi_lSlaveHwEnableQspiErrIntr ( uint32 Module, \
        uint8 ApiAccessId );


IFX_LOCAL_INLINE void Spi_lSlaveHwDmaClearIntr ( Dma_ChannelType Channel, \
        uint8 ApiAccessId );


IFX_INLINE void Spi_lSlaveHwDisableModule ( uint32 Module );


IFX_LOCAL_INLINE void Spi_lSlaveHwDmaStartReception (
    Spi_DataType* DmaRxDestPtr,
    uint32 DmaReceiveCount, uint16 DataWidth, uint8 ApiAccessId );


IFX_LOCAL_INLINE uint16 Spi_lSlaveCompletedJobId ( void );



IFX_LOCAL_INLINE void Spi_lSlaveHwInitIntr ( uint32 Module );



static void Spi_lSlaveHwDmaInit ( void );


IFX_LOCAL_INLINE void Spi_lSlaveHwInitDmaIntr ( void );


static void Spi_lSlaveHwDmaDeInit ( void );



static void Spi_lSlaveHwSetChannelConfig ( volatile uint32 Module,
        uint16 DataConfig, uint32 DelayAndHwChNo, uint8 ParityConfig, uint8 ApiAccessId );


static void Spi_lSlaveHwSetJobConfig ( volatile Ifx_QSPI* ModulePtr,
                                       const Spi_JobConfigType* JobConfigPtr, uint8 ApiAccessId );

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

IFX_LOCAL_INLINE void Spi_lSlaveHwSetConfigExtn
( const Spi_ConfigType* ConfigPtr );

#if (SPI_INITCHECK_API == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Spi_lSlaveHwCheckConfigExtn
( const Spi_ConfigType* ConfigPtr );
#endif

#endif


static void Spi_lSlaveWriteTransmit ( uint8 ApiAccessId );

IFX_LOCAL_INLINE uint32 Spi_lChkEBBufCont ( Spi_ChannelType Channel,
        uint16 EBDatCfg );


IFX_LOCAL_INLINE void Spi_lSlaveClearJobResultStatus ( void );


IFX_LOCAL_INLINE void Spi_lSlaveClearSequenceStatus ( void );

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

IFX_LOCAL_INLINE void Spi_lSlaveClrSeqCancelStatus ( Spi_SequenceType Seq );


IFX_LOCAL_INLINE void Spi_lSlaveSetSeqCancelStatus ( Spi_SequenceType Seq );
#endif

#if (SPI_CANCEL_API == STD_ON)

IFX_LOCAL_INLINE void Spi_lSlaveSeqCancelled ( Spi_JobAndSeqAccessType \
        *JobSeqDataPtr );
#endif



IFX_LOCAL_INLINE Spi_SeqResultType Spi_lSlaveGetSeqStatus ( Spi_SequenceType Seq );


IFX_LOCAL_INLINE void Spi_lSlaveSetSeqStatus
(
    Spi_SequenceType Seq,
    Spi_SeqResultType Status
);


IFX_LOCAL_INLINE void Spi_lSlaveSetSeqStatusAtomic ( Spi_SequenceType Seq,
        Spi_SeqResultType Status );

IFX_LOCAL_INLINE void Spi_lSlaveSetJobStatusAtomic
(
    Spi_JobType Job,
    Spi_JobResultType Result
);

#if ( SPI_INITCHECK_API == STD_ON )
static Std_ReturnType Spi_lSlaveHwDmaSfrInitCheck ( void );
static Std_ReturnType Spi_lSlaveInitGlobalVarCheck ( void );
#endif

IFX_LOCAL_INLINE void Spi_lSlaveDmaCfgMeErrIntr ( uint8 Enable );
static void Spi_lSlaveDmaSetSourceAddr ( Dma_ChannelType Channel, \
        uint32 Address, uint8 ApiAccessId );
static void Spi_lSlaveDmaChClrCtlCfg ( Dma_ChannelType Channel, uint8 ApiAccessId );
static void Spi_lSlaveDmaChClrIntrFlags ( Dma_ChannelType Channel, \
        uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lSlaveDmaEnTransReqLostIntr ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lSlaveDmaCfgIntControl ( Dma_ChannelType Channel,
        uint32 value );
IFX_LOCAL_INLINE void Spi_lSlaveDmaEnableChIntrTrigger ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lSlaveDmaSetDestAddr ( Dma_ChannelType Channel, \
        uint32 Address );
IFX_LOCAL_INLINE void Spi_lSlaveDmaClrAdcr ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lSlaveDmaChClrIntctEtrlFlags ( Dma_ChannelType \
        Channel );
IFX_LOCAL_INLINE void Spi_lSlaveDmaDisableChIntrTrig ( Dma_ChannelType \
        Channel );
IFX_LOCAL_INLINE void Spi_lSlaveDmaClrErrFlags ( Dma_ChannelType Channel );

#define SPI_STOP_SEC_CODE






#include "MemMap.h"
#define SPI_START_SEC_ASIL1_VAR_UNSPECIFIED






#include "MemMap.h"

static Spi_JobAndSeqAccessType Spi_SlaveJobAndSeqAccess;

#if (SPI_SLAVE_ENABLE == STD_ON)
Spi_SlaveChnlAccessType Spi_SlaveChnlAccess[SPI_NUM_ASIL_SLAVE_MODULES];
#endif


static Spi_SlaveEBBufferType Spi_SlaveEBBuffer[SPI_MAXIMUM_CHANNEL];
static volatile Spi_StatusType Spi_SlaveBusStatus;
static Spi_AsilSeqStatusType Spi_SlaveSeqStatus[SPI_SEQUENCE_ASIL_ARRAY_INDEX];

#define SPI_STOP_SEC_ASIL1_VAR_UNSPECIFIED


#include "MemMap.h"

#define SPI_START_SEC_ASIL1_VAR_FAST_32BIT






#include "MemMap.h"


static const Spi_ConfigType* Spi_kSlaveConfigPtr;


uint32 Spi_SlaveJobResult[SPI_JOB_ASIL_ARRAY_INDEX];

#define SPI_STOP_SEC_ASIL1_VAR_FAST_32BIT


#include "MemMap.h"





#define SPI_START_SEC_CODE






#include "MemMap.h"
Std_ReturnType Spi_lSlaveInit ( const Spi_ConfigType* ConfigPtr ) {
    uint32 Index;
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
    uint32 JobReIndex;
#endif
    uint32 ReadBack;
    Spi_SlaveEBBufferType* EBBufferPtr;
    const Spi_HWModuleConfigType* HWModuleConfigPtr;
    Ifx_QSPI_GLOBALCON GlobalConReg;
    Ifx_QSPI* ModulePtr;
#if(SPI_RESET_SFR_INIT == STD_ON)
    uint32 LoopCounter;
#endif
    Std_ReturnType RetVal = E_OK;


    SchM_Enter_Spi_Init();


    HWModuleConfigPtr = ( ConfigPtr->HWModuleConfigPtr[SPI_SLAVE_MODULE_INDEX] ) ;


    SPI_SFR_INIT_RESETENDINIT();





    SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].CLC.U, \
                           HWModuleConfigPtr->HWClkSetting );


    SPI_SFR_INIT_SETENDINIT();




    ReadBack = ( uint32 ) ( ( SPI_SFR_INIT_USER_MODE_READ32\
                              ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].CLC.U ) & SPI_CLC_CLEARMASK ) \
                            >> SPI_CLC_DISS_BITPOS );

#if(IFX_SPI_DEBUG_CLC == STD_ON)
    ReadBack |= Spi_IfxDebugClcSlave;
#endif

    if ( ReadBack == 1U ) {
        RetVal = E_NOT_OK;
    }

    if ( RetVal == E_OK ) {





        Index = ( uint32 ) ( ConfigPtr->NoOfChannels ) - ( uint32 ) ( Spi_NoOfIBChannels );

        do {
            Index--;

            EBBufferPtr = & ( Spi_SlaveEBBuffer[Index] );
            EBBufferPtr->DestPtr = NULL_PTR;
            EBBufferPtr->Length = ( Spi_NumberOfDataType ) 0U;
        } while ( Index > 0U );





        Spi_kSlaveConfigPtr = ConfigPtr;
        Spi_SlaveBusStatus = SPI_IDLE;


        Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel =
            ConfigPtr->HWModuleConfigPtr[SPI_SLAVE_MODULE_INDEX]-> \
            SpiDmaConfigPtr->RxDmaChannel;
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
        Index = ConfigPtr->NoOfSequences;

        do {
            Index--;

            Spi_SlaveJobAndSeqAccess.CurrentJobIndex[Index] = 0U;
        } while ( Index > 0U );

        JobReIndex = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

        do {
#endif
            Spi_SlaveJobAndSeqAccess.JobQueueRearrange[JobReIndex] = 0U;
            Spi_SlaveJobAndSeqAccess.JobLinkedSequenceRearrange[JobReIndex] = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
            JobReIndex++;
        } while ( JobReIndex < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif
#else
        Spi_SlaveJobAndSeqAccess.CurrentJobIndex = 0U;
#endif

        Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId = ( Spi_JobType ) 0U;

        Spi_SlaveJobAndSeqAccess.EndIndex = ( Spi_JobType ) 0U;


        Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

        do {
#endif
            Spi_SlaveJobAndSeqAccess.JobLinkedSeq[Index] = SPI_SEQ_IDLE_ID;
            Spi_SlaveJobAndSeqAccess.JobQueue[Index] = SPI_JOB_IDLE_ID;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
            Index++;
        } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif


        Spi_lSlaveClearJobResultStatus();

        Spi_lSlaveClearSequenceStatus();





#if(SPI_RESET_SFR_INIT == STD_ON)



        SPI_SFR_INIT_RESETENDINIT();



        SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].KRST0.U, \
                               SPI_KERNEL_RESET_VALUE );



        ReadBack = SPI_SFR_INIT_USER_MODE_READ32\
                   ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].KRST0.U );
        UNUSED_PARAMETER ( ReadBack )



        SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].\
                               KRST1.U, SPI_KERNEL_RESET_VALUE );



        ReadBack = SPI_SFR_INIT_USER_MODE_READ32 ( SPI_HW_MODULE\
                   [SPI_SLAVE_MODULE_INDEX].KRST1.U );


        SPI_SFR_INIT_SETENDINIT();

        UNUSED_PARAMETER ( ReadBack )

        LoopCounter = SPI_KERNEL_RESET_WAIT_COUNT;

        do {
            LoopCounter--;
#if (IFX_SPI_DEBUG_RST == STD_ON)
            ReadBack = Spi_IfxDebugStatus;
#else


            ReadBack = SPI_SFR_INIT_USER_MODE_READ32 ( SPI_HW_MODULE\
                       [SPI_SLAVE_MODULE_INDEX].KRST0.U );
#endif
        } while ( ( ReadBack != SPI_KERNEL_RESET_STATUS ) && ( LoopCounter > 0U ) );


        SPI_SFR_INIT_RESETENDINIT();



        SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].KRSTCLR.U, \
                               SPI_KERNEL_RESET_VALUE );


        ReadBack = SPI_SFR_INIT_USER_MODE_READ32 ( SPI_HW_MODULE\
                   [SPI_SLAVE_MODULE_INDEX].KRSTCLR.U );


        SPI_SFR_INIT_SETENDINIT();

        UNUSED_PARAMETER ( ReadBack )

#endif



        SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].\
                               GLOBALCON.U, SPI_QSPI_RESET_MODULE );




        SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].PISEL.U, \
                               ( ( ( uint32 ) SPI_SLAVE_SRIS_SEL << SPI_SLAVE_SRIS_BITPOS ) | \
                                 ( ( uint32 ) SPI_SLAVE_SCIS_SEL << SPI_SLAVE_SCIS_BITPOS ) ) );

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

        Spi_lSlaveHwSetConfigExtn ( ConfigPtr );
#endif

        Spi_lSlaveHwInitIntr ( SPI_SLAVE_MODULE_INDEX );

        Spi_lSlaveHwDmaInit();







        ModulePtr = & ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX] );

        GlobalConReg.U = SPI_SFR_INIT_USER_MODE_READ32 ( ModulePtr->GLOBALCON.U );

        GlobalConReg.B.MS = SPI_QSPI_SLAVE_SELECT;

        SPI_SFR_INIT_WRITE32 ( ModulePtr->GLOBALCON.U, GlobalConReg.U );
    }


    SchM_Exit_Spi_Init();

    return RetVal;
}
void Spi_lSlaveDeInit ( void ) {
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
    uint32 Index;
#endif
    volatile uint32 ReadBack;

    Ifx_QSPI* ModulePtr;
    uint8 HwChnlIdx;





    Spi_SlaveBusStatus = SPI_IDLE;

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

    Index = Spi_kSlaveConfigPtr->NoOfSequences;

    do {
        Index--;

        Spi_SlaveJobAndSeqAccess.CurrentJobIndex[Index] = 0U;
    } while ( Index > 0U );

#else
    Spi_SlaveJobAndSeqAccess.CurrentJobIndex = 0U;
#endif

    Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId = ( Spi_JobType ) 0U;

    Spi_SlaveJobAndSeqAccess.EndIndex = ( Spi_JobType ) 0U;


    Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

    do {
#endif
        Spi_SlaveJobAndSeqAccess.JobLinkedSeq[Index] = SPI_SEQ_IDLE_ID;
        Spi_SlaveJobAndSeqAccess.JobQueue[Index] = SPI_JOB_IDLE_ID;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
        Index++;
    } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif

#endif


    Spi_kSlaveConfigPtr = NULL_PTR;






    SchM_Enter_Spi_DeInit();


    SPI_SFR_DEINIT_RESETENDINIT();



    SPI_SFR_DEINIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].GLOBALCON.U, \
                             SPI_QSPI_RESET_MODULE );



    ModulePtr = & ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX] );

    for ( HwChnlIdx = 0U; HwChnlIdx < 8U; HwChnlIdx++ ) {
        SPI_SFR_DEINIT_WRITE32 ( ModulePtr->ECON[HwChnlIdx].U, SLAVE_QSPI_ECON_RSTVAL );
    }




    SPI_SFR_DEINIT_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].CLC.U, \
                             SPI_QSPI_CLC_DISR_DISABLE );




    ReadBack = ( uint32 ) SPI_SFR_DEINIT_USER_MODE_READ32\
               ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].CLC.U );
    UNUSED_PARAMETER ( ReadBack )


    SPI_SFR_DEINIT_SETENDINIT();

    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI\
                                  [SPI_SLAVE_MODULE_INDEX].RX.U, SPI_QSPI_RX_CLEARMASK, \
                                  SPI_QSPI_RX_SETMASK2 )


    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI\
                                  [SPI_SLAVE_MODULE_INDEX].RX.U, SPI_QSPI_RX_CLEARMASK1, 0U )

    Spi_lSlaveHwDmaDeInit();

    Spi_SlaveChnlAccess[0].DmaChannelIdx.RxDmaChannel = DMA_CHANNEL_INVALID;


    SchM_Exit_Spi_DeInit();
}
IFX_LOCAL_INLINE void Spi_lSlaveClearJobResultStatus ( void ) {
    uint16 Index;
    Index = 0U;

#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)

    do {
#endif
        Spi_SlaveJobResult[Index] = 0U;
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_JOB_ASIL_ARRAY_INDEX );

#endif

}
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
IFX_LOCAL_INLINE void Spi_lSlaveClrSeqCancelStatus ( Spi_SequenceType Seq ) {
    uint16 Index;


    Index = ( uint16 ) ( ( uint16 ) Spi_kSlaveConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                         >> SPI_SEQUENCE_INDEX );

    Spi_SlaveSeqStatus[Index].AsilSeqCancelStatus =
        Spi_SlaveSeqStatus[Index].AsilSeqCancelStatus & \
        ( ~ ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) ) );

}
#endif
IFX_LOCAL_INLINE void Spi_lSlaveClearSequenceStatus ( void ) {
    uint32 IndexValue;
    IndexValue = 0U;

#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)

    do {
#endif

        Spi_SlaveSeqStatus[IndexValue].AsilSeqStatus = 0U;
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

        Spi_SlaveSeqStatus[IndexValue].AsilSeqCancelStatus = 0U;
#endif

#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)
        IndexValue++;
    } while ( IndexValue < SPI_SEQUENCE_ASIL_ARRAY_INDEX );

#endif
}
IFX_LOCAL_INLINE void Spi_lSlaveSetSeqStatus
(
    Spi_SequenceType Seq,
    Spi_SeqResultType Status
) {
    uint8 Index;


    Index = ( uint8 ) ( Spi_kSlaveConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                        >> SPI_SEQUENCE_INDEX );

    Spi_SlaveSeqStatus[Index].AsilSeqStatus = \
            ( Spi_SlaveSeqStatus[Index].AsilSeqStatus & \
              ~ ( ( uint32 ) SPI_SEQUENCE_STATUS_EXTRACT <<
                  ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) ) ) |
            ( ( uint32 ) ( ( uint32 ) Status & SPI_SEQUENCE_STATUS_BITMASK ) <<
              ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) );

}
IFX_LOCAL_INLINE Spi_SeqResultType Spi_lSlaveGetSeqStatus ( Spi_SequenceType Seq ) {
    Spi_SeqResultType RetVal = SPI_SEQ_OK;
    uint8 Index;


    Index = ( uint8 ) ( Spi_kSlaveConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                        >> SPI_SEQUENCE_INDEX );

    RetVal = ( Spi_SeqResultType ) ( ( Spi_SlaveSeqStatus[Index].AsilSeqStatus >> \
                                       ( SPI_SEQUENCE_STATUS_BITS * ( ( uint32 ) Seq & SPI_SEQUENCE_BIT_POSITION ) ) ) \
                                     & SPI_SEQUENCE_STATUS_EXTRACT );

    return ( RetVal );
}
IFX_LOCAL_INLINE void Spi_lSlaveSetSeqStatusAtomic ( Spi_SequenceType Seq,
        Spi_SeqResultType Status ) {
    uint16 Index;
    uint32 Temp;
    sint32 *Ptr;

    Index = ( uint16 ) ( ( uint16 ) Spi_kSlaveConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                         >> SPI_SEQUENCE_INDEX );
    Ptr = ( sint32* ) ( void* ) &Spi_SlaveSeqStatus[Index].AsilSeqStatus;
    Temp = ( ( uint32 ) SPI_SEQUENCE_STATUS_BITS *
             ( uint32 ) ( ( uint32 ) ( Seq ) & ( uint32 ) SPI_SEQUENCE_BIT_POSITION ) );
    Mcal_SetAtomic (
        Ptr,
        ( uint32 ) ( Status ),
        ( sint32 ) Temp,
        2 );
}
IFX_LOCAL_INLINE void Spi_lSlaveSetJobStatusAtomic
(
    Spi_JobType Job,
    Spi_JobResultType Result
) {
    uint16 Index;
    uint32 Temp;
    sint32 *Ptr;


    Index = ( uint16 ) ( Spi_kSlaveConfigPtr->SpiMapConfigPtr->JobIndex[Job]
                         >> SPI_JOB_INDEX );

    Ptr = ( sint32* ) ( void* ) &Spi_SlaveJobResult[Index];
    Temp = ( ( uint32 ) SPI_JOB_STATUS_BITS *
             ( uint32 ) ( ( uint32 ) ( Job ) & ( uint32 ) SPI_JOB_BIT_POSITION ) );

    Mcal_SetAtomic (
        Ptr, \
        ( uint32 ) ( Result ), \
        ( sint32 ) Temp, \
        2 );
}
IFX_LOCAL_INLINE void Spi_lSlaveHwInitIntr ( uint32 Module ) {

    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                SPI_QSPI_RX_CLEARMASK, \
                                SPI_QSPI_RX_SETMASK2 )
    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                SPI_QSPI_RX_CLEARMASK, SPI_QSPI_RX_SETMASK3 )
    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                SPI_QSPI_RX_CLEARMASK, SPI_QSPI_RX_SETMASK4 )
    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                SPI_QSPI_RX_CLEARMASK1, 0U )


}
static void Spi_lSlaveHwDmaInit ( void ) {
    Dma_ChannelType DmaChannel;
    uint32 Address;

    DmaChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;

#if(SPI_RESET_SFR_INIT == STD_ON)

    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.ERRINTR.U, SPI_DMA_RESET_VALUE );
    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaChannel].ADICR.U, \
                               SPI_DMA_RESET_VALUE );
    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaChannel].CHCSR.U, \
                               SPI_DMA_RESET_VALUE );

    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.TSR[DmaChannel].U, \
                               SPI_DMA_RESET_VALUE );
    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaChannel].SADR.U, \
                               SPI_DMA_RESET_VALUE );
    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaChannel].CHCFGR.U, \
                               SPI_DMA_RESET_VALUE );
    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaChannel].DADR.U, \
                               SPI_DMA_RESET_VALUE );
#endif



    Address = ( ( uint32 ) & ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].RXEXIT.U ) );


    Spi_lSlaveDmaCfgMeErrIntr ( 1U );


    Spi_lSlaveDmaSetSourceAddr ( DmaChannel, Address, SPI_INIT_ACCESS );


    Spi_lSlaveDmaChClrCtlCfg ( Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel, \
                               SPI_INIT_ACCESS );

    Spi_lSlaveDmaChClrIntrFlags ( Spi_SlaveChnlAccess[0U]. \
                                  DmaChannelIdx.RxDmaChannel, SPI_INIT_ACCESS );


    Spi_lSlaveDmaEnTransReqLostIntr ( Spi_SlaveChnlAccess[0U].DmaChannelIdx. \
                                      RxDmaChannel );


    Spi_lSlaveDmaCfgIntControl ( \
                                 Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel, SPI_DMA_INTCT );


    Spi_lSlaveDmaEnableChIntrTrigger ( Spi_SlaveChnlAccess[0U]. \
                                       DmaChannelIdx.RxDmaChannel );

    Spi_lSlaveHwInitDmaIntr();
}
IFX_LOCAL_INLINE void Spi_lSlaveHwInitDmaIntr ( void ) {
    Ifx_SRC_SRCR IntrSrc;
    uint32 RxChannelOffset;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;

    RxChannelOffset = ( uint32 ) Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;



    IntrSrc.U = ( unsigned_int ) SPI_IRQ_SFR_INIT_USER_MODE_READ32\
                ( ( * ( ( volatile Ifx_SRC_SRCR* ) \
                        ( volatile void* ) MoveEngCh0BaseAddr + RxChannelOffset ) ).U );
    IntrSrc.B.CLRR = 1U;
    IntrSrc.B.SWSCLR = 1U;
    IntrSrc.B.IOVCLR = 1U;
    IntrSrc.B.SRE = 1U;
    IntrSrc.U &= SPI_DMACHOADDR_CLEARMASK;



    SPI_IRQ_SFR_INIT_WRITE32 ( ( * ( ( volatile Ifx_SRC_SRCR* ) ( volatile void * ) \
                                     MoveEngCh0BaseAddr + RxChannelOffset ) ).U, IntrSrc.U );
}
static void Spi_lSlaveHwDmaDeInit ( void ) {
    Dma_ChannelType DmaChannel_rx = DMA_CHANNEL_INVALID;
    Ifx_SRC_SRCR IntrSrc;
    uint32 RxChannelOffset;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;

    DmaChannel_rx = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;

    Spi_lSlaveDmaChClrCtlCfg ( DmaChannel_rx, SPI_DEINIT_ACCESS );
    Spi_lSlaveDmaSetSourceAddr ( DmaChannel_rx, 0U, SPI_DEINIT_ACCESS );
    Spi_lSlaveDmaSetDestAddr ( DmaChannel_rx, 0U );
    Spi_lSlaveDmaClrAdcr ( DmaChannel_rx );

    Spi_lSlaveDmaChClrIntctEtrlFlags ( DmaChannel_rx );
    Spi_lSlaveDmaDisableChIntrTrig ( DmaChannel_rx );
    Spi_lSlaveDmaChClrIntrFlags ( DmaChannel_rx, SPI_DEINIT_ACCESS );


    Spi_lSlaveDmaClrErrFlags ( DmaChannel_rx );

    RxChannelOffset = ( uint32 ) Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;



    IntrSrc.U = ( unsigned_int ) SPI_IRQ_SFR_DEINIT_USER_MODE_READ32\
                ( ( * ( ( volatile Ifx_SRC_SRCR* ) \
                        ( volatile void* ) MoveEngCh0BaseAddr + RxChannelOffset ) ).U );
    IntrSrc.B.CLRR = 1U;
    IntrSrc.B.SRE = 0U;
    IntrSrc.U &= SPI_DMACHOADDR_CLEARMASK;


    SPI_IRQ_SFR_DEINIT_WRITE32 ( ( * ( ( volatile Ifx_SRC_SRCR* ) ( volatile void* ) \
                                       MoveEngCh0BaseAddr + RxChannelOffset ) ).U, IntrSrc.U );
}
Std_ReturnType Spi_SlaveSetupEB
(
    Spi_ChannelType Channel,
    Spi_DataType* DesDataBufferPtr,
    Spi_NumberOfDataType DataLength
) {

    uint32 RetVal;
    Spi_SlaveEBBufferType* EBBufferPtr;
    uint16 DataConfig;
    uint32 ReceiveCount;
    uint16 BufferLength;

    RetVal = E_OK;
    DataConfig = 0U;

    if ( ( Channel >= Spi_kSlaveConfigPtr->NoOfChannels ) ||
            ( Channel < ( Spi_ChannelType ) Spi_NoOfIBChannels ) ) {

        SafeMcal_ReportError ( ( uint16 ) SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SLAVE_SID_SETUPEB, SPI_E_PARAM_CHANNEL );

        RetVal = E_NOT_OK;
    } else {


        DataConfig = Spi_kSlaveConfigPtr->SpiChannelConfigPtr[Channel].DataConfig;

        ReceiveCount = Spi_lChkEBBufCont ( Channel, DataConfig );

        if ( ( DataLength > ReceiveCount )
                || ( DataLength < ( Spi_NumberOfDataType ) 1U ) ) {

            SafeMcal_ReportError ( ( uint16 ) SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SLAVE_SID_SETUPEB, SPI_E_PARAM_LENGTH );
            RetVal = E_NOT_OK;
        }
    }

    if ( RetVal == E_OK ) {
        if ( DataConfig & SPI_32BIT_DATAMASK ) {

            BufferLength = ( Spi_NumberOfDataType ) (
                               DataLength << SPI_RECEIVECOUNT_SHIFT_32BIT );
        } else if ( DataConfig & SPI_16BIT_DATAMASK ) {

            BufferLength = ( Spi_NumberOfDataType ) (
                               DataLength << SPI_RECEIVECOUNT_SHIFT_16BIT );
        } else {
            BufferLength = DataLength;
        }





        if ( ( DesDataBufferPtr == NULL_PTR )
                || ( DesDataBufferPtr[BufferLength] !=
                     Spi_kSlaveConfigPtr->SpiChannelConfigPtr[Channel].ChnlBufferMarker ) ) {


            SafeMcal_ReportError ( ( uint16 ) SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SLAVE_SID_SETUPEB, SPI_E_PARAM_DEST_POINTER );

            RetVal = E_NOT_OK;
        }
    }

    if ( RetVal == E_OK ) {

        EBBufferPtr = & ( Spi_SlaveEBBuffer[Channel] );

        EBBufferPtr->DestPtr = DesDataBufferPtr;

        if ( DataConfig & SPI_32BIT_DATAMASK ) {

            DataLength = ( Spi_NumberOfDataType ) (
                             DataLength << SPI_RECEIVECOUNT_SHIFT_32BIT );
        } else if ( DataConfig & SPI_16BIT_DATAMASK ) {

            DataLength = ( Spi_NumberOfDataType ) (
                             DataLength << SPI_RECEIVECOUNT_SHIFT_16BIT );
        } else {

        }

        EBBufferPtr->Length = DataLength;

    }

    return ( ( Std_ReturnType ) RetVal );

}
IFX_LOCAL_INLINE uint32 Spi_lChkEBBufCont ( Spi_ChannelType Channel,
        uint16 EBDatCfg ) {

    uint32 Count;


    if ( EBDatCfg & SPI_32BIT_DATAMASK ) {



        Count =
            ( ( uint32 ) Spi_kSlaveConfigPtr->SpiChannelConfigPtr[Channel].NoOfBuffers >>
              SPI_RECEIVECOUNT_SHIFT_32BIT );
    } else if ( EBDatCfg & SPI_16BIT_DATAMASK ) {



        Count = \
                ( ( uint32 ) Spi_kSlaveConfigPtr->SpiChannelConfigPtr[Channel].NoOfBuffers >> \
                  SPI_RECEIVECOUNT_SHIFT_16BIT );
    } else {


        Count = ( uint32 ) Spi_kSlaveConfigPtr->SpiChannelConfigPtr[Channel].\
                NoOfBuffers;
    }

    return ( Count );

}
static void Spi_lSlaveWriteTransmit ( uint8 ApiAccessId ) {
#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].\
                                            DATAENTRY[0U].U, SPI_SLAVE_TRANSMIT_DATA );
    } else
#endif
    {


        SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].DATAENTRY[0U].U = \
                SPI_SLAVE_TRANSMIT_DATA;
    }

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF) || \
                               (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
Std_ReturnType Spi_SlaveReadPrepare ( Spi_SequenceType Sequence ) {
    uint32 RetVal;
    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    uint32 HWUnit;
    uint32 SeqJobSharingStatus;
    uint16 JobId;
    uint16 FirstJobInQueue;
    uint8 IsQAvail;
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_OFF)
    uint16 Index;
#endif

    uint32 JobCounter;

    JobCounter = 0U;
    RetVal = E_OK;


    if ( ( Sequence >= Spi_kSlaveConfigPtr->NoOfSequences ) ) {


        SafeMcal_ReportError ( ( uint16 ) SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SLAVE_SID_READPREPARE, SPI_E_PARAM_SEQ );

        RetVal = E_NOT_OK;
    }

    if ( RetVal == E_OK ) {


        ParamSeqConfigPtr = & ( Spi_kSlaveConfigPtr->SpiSequenceConfigPtr[Sequence] );
        IsQAvail = Spi_lIsQueueAvailable ( ParamSeqConfigPtr->\
                                           JobsInParamSeq, &Spi_SlaveJobAndSeqAccess );

        if ( IsQAvail == E_OK ) {

            HWUnit = SPI_SLAVE_MODULE_INDEX;

            if ( SPI_SEQ_PENDING != ( Spi_lSlaveGetSeqStatus ( Sequence ) ) ) {
                SeqJobSharingStatus = Spi_lSlaveSeqSharingJobStatus ( ParamSeqConfigPtr );
            } else {
                SeqJobSharingStatus = 1U;
            }

            if ( SeqJobSharingStatus == 0U ) {
                RetVal = E_OK;



                Spi_lSlaveSetSeqStatus ( Sequence, SPI_SEQ_PENDING );




#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_OFF)
                Index = Spi_SlaveJobAndSeqAccess.EndIndex;

                do {



                    JobId = ParamSeqConfigPtr->JobLinkPtr[JobCounter];
                    Spi_SlaveJobAndSeqAccess.JobQueue[Index] = JobId;
                    Spi_SlaveJobAndSeqAccess.JobLinkedSeq[Index] = Sequence;

                    Spi_lSlaveSetJobStatusAtomic ( JobId, SPI_JOB_QUEUED );
                    JobCounter++;
                    Index = Spi_lIncrementAndRoundIndex ( Index );


                } while ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] != \
                          SPI_JOB_LINK_DELIMITER );

                Spi_SlaveJobAndSeqAccess.EndIndex = Index;
#else

                do {



                    JobId = ParamSeqConfigPtr->JobLinkPtr[JobCounter];

                    Spi_lSlaveSetJobStatusAtomic ( JobId, SPI_JOB_QUEUED );
                    JobCounter++;


                } while ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] != \
                          SPI_JOB_LINK_DELIMITER );

                Spi_lIntSeqAsyncTransmit ( Sequence, &Spi_SlaveJobAndSeqAccess );
#endif


                if ( Spi_SlaveBusStatus == SPI_IDLE ) {


                    Spi_SlaveBusStatus = SPI_BUSY;


                    FirstJobInQueue = Spi_SlaveJobAndSeqAccess.JobQueue[0U];


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_OFF)
                    Spi_SlaveJobAndSeqAccess.CurrentJobIndex = 0U;

#else
                    Spi_SlaveJobAndSeqAccess.CurrentJobIndex[Sequence] = 0U;
#endif

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
                    Spi_lSlaveClrSeqCancelStatus ( Sequence );
#endif
                    Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId++;
                    Spi_lSlaveStartJob ( HWUnit, FirstJobInQueue, SPI_RUNTIME_ACCESS );
                } else {

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
                    Spi_SlaveJobAndSeqAccess.CurrentJobIndex[Sequence] = 0U;
#else
                    Spi_SlaveJobAndSeqAccess.CurrentJobIndex = 0U;
#endif
                }
            } else {
                RetVal = E_NOT_OK;
            }

        } else {
            RetVal = E_NOT_OK;
        }
    } else {

        RetVal = E_NOT_OK;

    }

    Spi_lSlaveWriteTransmit ( SPI_RUNTIME_ACCESS );

    return ( ( Std_ReturnType ) RetVal );
}
static uint8 Spi_lSlaveSeqSharingJobStatus
(
    const Spi_SequenceConfigType* SeqConfigPtr
) {

    uint32 Index;
    Spi_SequenceType SeqId;
    uint8 JobSharingStatus;

    Index = 0U;
    JobSharingStatus = 0U;

    if ( SeqConfigPtr->SeqSharingJobs != NULL_PTR ) {
        do {


            SeqId = ( Spi_SequenceType ) SeqConfigPtr->SeqSharingJobs[Index];

            if ( SPI_SEQ_PENDING == Spi_lSlaveGetSeqStatus ( SeqId ) ) {
                JobSharingStatus = 1U;
            }

            Index++;


        } while ( ( SeqConfigPtr->SeqSharingJobs[Index] != \
                    SPI_SHARED_JOBS_DELIMITER ) && ( JobSharingStatus == 0U ) );
    }

    return ( JobSharingStatus );
}
static void Spi_lSlaveStartJob ( uint32 Module, Spi_JobType JobId, \
                                 uint8 ApiAccessId ) {
    const Spi_JobConfigType* JobConfigPtr;
    Spi_ChannelType Channel;
    Ifx_QSPI* ModulePtr;
    uint32 DelayAndHwChNo;



    JobConfigPtr = & ( Spi_kSlaveConfigPtr->SpiJobConfigPtr[JobId] );
    Spi_SlaveChnlAccess[0U].CurrentChannelIndex = 0U;


    Channel = JobConfigPtr->ChannelLinkPtr[0U];


    ModulePtr = & ( SPI_HW_MODULE[Module] );


    Spi_lSlaveSetJobStatusAtomic ( JobId, SPI_JOB_PENDING );






    Spi_lSlaveHwSetJobConfig ( ModulePtr, JobConfigPtr, ApiAccessId );

    Spi_lSlaveHwEnableQspiRxIntr ( Module, ApiAccessId );

    Spi_lSlaveHwEnableQspiErrIntr ( Module, ApiAccessId );

    DelayAndHwChNo = JobConfigPtr->TimeDelayConfig |
                     ( ( ( ( uint32 ) JobConfigPtr->HwUnit >> SPI_HWUNIT_CH_SHIFT )
                         & SPI_HWUNIT_MASK ) << SPI_CONFIG_HWCHANNELNO_SHIFT );
    Spi_lSlaveStartChannel ( Module, Channel, DelayAndHwChNo,
                             ( ( uint8 ) ( JobConfigPtr->ParitySelection ) ), ApiAccessId );
}
IFX_LOCAL_INLINE void Spi_lSlaveHwEnableQspiRxIntr ( uint32 Module, \
        uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                       SPI_QSPI_RX_CLEARMASK, SPI_QSPI_RX_SETMASK )

        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                       SPI_QSPI_RX_CLEARMASK, SPI_QSPI_RX_SETMASK1 )
    } else
#endif
    {


        MODULE_SRC.QSPI.QSPI[Module].RX.U = ( MODULE_SRC.QSPI.QSPI[Module].RX.U & \
                                              SPI_QSPI_RX_CLEARMASK ) | SPI_QSPI_RX_SETMASK;

        MODULE_SRC.QSPI.QSPI[Module].RX.U = ( MODULE_SRC.QSPI.QSPI[Module].RX.U & \
                                              SPI_QSPI_RX_CLEARMASK ) | SPI_QSPI_RX_SETMASK1;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lSlaveHwDisableQspiRxIntr ( uint32 Module ) {
    if ( ( ( ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) & \
             SPI_QSPI_RX_SETMASK1 ) >> SPI_QSPI_RX_BITPOS ) == 1U ) {



        MODULE_SRC.QSPI.QSPI[Module].RX.U = ( MODULE_SRC.QSPI.QSPI[Module].RX.U & \
                                              SPI_QSPI_RX_CLEARMASK1 ) | SPI_QSPI_RX_SETMASK;
    }
}
IFX_LOCAL_INLINE void Spi_lSlaveHwEnableQspiErrIntr ( uint32 Module, \
        uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                       SPI_QSPI_ERR_CLEARMASK, SPI_QSPI_ERR_SETMASK )

        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                       SPI_QSPI_ERR_CLEARMASK, SPI_QSPI_ERR_SETMASK1 )
    } else
#endif
    {


        MODULE_SRC.QSPI.QSPI[Module].ERR.U = ( MODULE_SRC.QSPI.QSPI[Module].ERR.U & \
                                               SPI_QSPI_ERR_CLEARMASK ) | SPI_QSPI_ERR_SETMASK;

        MODULE_SRC.QSPI.QSPI[Module].ERR.U = ( MODULE_SRC.QSPI.QSPI[Module].ERR.U &
                                               SPI_QSPI_ERR_CLEARMASK ) | SPI_QSPI_ERR_SETMASK1;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
static void Spi_lSlaveStartChannel ( uint32 Module, Spi_ChannelType Channel,
                                     uint32 DelayAndHwChNo, uint8 ParityConfig, uint8 ApiAccessId ) {
    const Spi_ChannelConfigType* ChannelConfigPtr;
    Spi_DataType *DmaDestPtr;
    uint32 DmaReceiveCount;
    Spi_SlaveEBBufferType* EBBufferPtr;



    ChannelConfigPtr = & ( Spi_kSlaveConfigPtr->SpiChannelConfigPtr[Channel] );
    EBBufferPtr = & ( Spi_SlaveEBBuffer[Channel] );
    DmaDestPtr = EBBufferPtr->DestPtr;
    DmaReceiveCount = ( uint32 ) EBBufferPtr->Length;


    if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {

        DmaReceiveCount = ( DmaReceiveCount >> SPI_RECEIVECOUNT_SHIFT_32BIT ) ;
    }

    else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {

        DmaReceiveCount = ( DmaReceiveCount >> SPI_RECEIVECOUNT_SHIFT_16BIT ) ;
    } else {

    }

    Spi_lSlaveHwSetChannelConfig ( Module, ChannelConfigPtr->DataConfig,
                                   DelayAndHwChNo, ParityConfig, ApiAccessId );


    Spi_lSlaveHwDmaStartReception ( DmaDestPtr, DmaReceiveCount,
                                    ChannelConfigPtr->DataConfig, ApiAccessId );

}
IFX_LOCAL_INLINE void Spi_lSlaveHwDmaStartReception
(
    Spi_DataType* DmaRxDestPtr,
    uint32 DmaReceiveCount,
    uint16 DataWidth,
    uint8 ApiAccessId
) {
    Dma_ChannelType DmaRxChannel;
    uint32 DmaRxAddressControlRegVal;
    uint32 DmaDataWidth;

    DmaRxChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {



        SPI_SFR_RUNTIME_MCAL_DMASETDESTADDR ( DmaRxChannel, ( uint32 ) DmaRxDestPtr );
    } else
#endif
    {



        Mcal_DmaSetDestAddr ( DmaRxChannel, ( uint32 ) DmaRxDestPtr );
    }

    DmaRxAddressControlRegVal = SPI_DMA_RX_ADRCR_NORML_TRANSFER;

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {

        SPI_SFR_RUNTIME_MCAL_DMASETADICR ( DmaRxChannel, DmaRxAddressControlRegVal );
    } else
#endif
    {
        Mcal_DmaSetAdicr ( DmaRxChannel, DmaRxAddressControlRegVal );
    }


    Spi_lSlaveHwDmaClearIntr ( DmaRxChannel, ApiAccessId );

    if ( DataWidth & SPI_32BIT_DATAMASK ) {
        DmaDataWidth = SPI_DMA_CHDW_32BIT;
    } else if ( DataWidth & SPI_16BIT_DATAMASK ) {
        DmaDataWidth = SPI_DMA_CHDW_16BIT;
    } else {
        DmaDataWidth = SPI_DMA_CHDW_8BIT;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {

        SPI_SFR_RUNTIME_MCAL_DMASETTXCOUNT ( DmaRxChannel, DmaReceiveCount );
        SPI_SFR_RUNTIME_MCAL_DMASETDATAWIDTH ( DmaRxChannel, DmaDataWidth );


        SPI_SFR_RUNTIME_MCAL_DMAENABLEHWTRANSFER ( DmaRxChannel );
    } else
#endif
    {
        Mcal_DmaSetTxCount ( DmaRxChannel, DmaReceiveCount );
        Mcal_DmaSetDataWidth ( DmaRxChannel, DmaDataWidth );

        Mcal_DmaEnableHwTransfer ( DmaRxChannel );
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
IFX_LOCAL_INLINE void Spi_lSlaveHwDmaClearIntr ( Dma_ChannelType Channel, \
        uint8 ApiAccessId ) {
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;
    volatile uint32 * RegAddress;

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS ( Channel );
        SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( Channel );

        SPI_SFR_RUNTIME_MCAL_DMACFGINTCONTROL ( Channel, SPI_DMA_INTCT );
    } else
#endif
    {
        Mcal_DmaChClrIntctEtrlFlags ( Channel );
        Mcal_DmaChClrIntrFlags ( Channel );
        Mcal_DmaCfgIntControl ( Channel, SPI_DMA_INTCT );
    }

    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;




    RegAddress =
        ( ( volatile uint32* ) ( volatile void * ) MoveEngCh0BaseAddr + \
          ( uint8 ) Channel );

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *RegAddress, \
                                       SPI_DMACHOADDR_CLEARMASK, SPI_DMACHOADDR_SETMASK )
    } else {
        *RegAddress = *RegAddress | SPI_DMACHOADDR_SETMASK;
    }
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaCfgMeErrIntr ( uint8 Enable ) {



    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.ERRINTR.U, SPI_DMAERRINTR_CLEARMASK, \
                                Enable )
}
static void Spi_lSlaveDmaSetSourceAddr ( Dma_ChannelType Channel,
        uint32 Address, uint8 ApiAccessId ) {
    uint32 RemapAddress;

#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_INIT_ACCESS ) {
        RemapAddress = SPI_SFR_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS ( Address );
        SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[Channel].SADR.U, \
                                   ( uint32 ) RemapAddress );
    } else
#endif
#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)
        if ( ApiAccessId == SPI_DEINIT_ACCESS ) {
            RemapAddress = SPI_SFR_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS ( Address );
            SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.CH[Channel].SADR.U, \
                                         ( uint32 ) RemapAddress );
        } else
#endif
        {
            RemapAddress = Mcal_GetDsprReMapAddress ( Address ) ;
            MODULE_DMA.CH[Channel].SADR.U = ( uint32 ) RemapAddress ;
        }

#if ((SPI_USER_MODE_DEINIT_API_ENABLE == STD_OFF) && \
                                  (SPI_USER_MODE_INIT_API_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
static void Spi_lSlaveDmaChClrCtlCfg ( Dma_ChannelType Channel, \
                                       uint8 ApiAccessId ) {
    uint32 ltemp;
#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_INIT_ACCESS ) {
        SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[Channel].CHCFGR.U, \
                                   SPI_DMA_CHCFGR_RESETVAL );

        SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                    SPI_DMA_CHCSR_SCH_CLR_MASK, 0U )

        ltemp = SPI_DMA_SFR_INIT_USER_MODE_READ32 ( MODULE_DMA.TSR[Channel].U );
    } else
#endif
#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)
        if ( ApiAccessId == SPI_DEINIT_ACCESS ) {
            SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.CH[Channel].CHCFGR.U, \
                                         SPI_DMA_CHCFGR_RESETVAL );

            SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                          SPI_DMA_CHCSR_SCH_CLR_MASK, 0U )

            ltemp = SPI_DMA_SFR_DEINIT_USER_MODE_READ32 ( MODULE_DMA.TSR[Channel].U );
        } else
#endif
        {
            MODULE_DMA.CH[Channel].CHCFGR.U = SPI_DMA_CHCFGR_RESETVAL ;
            MODULE_DMA.CH[Channel].CHCSR.U = ( ( MODULE_DMA.CH[Channel].CHCSR.U ) & \
                                               ( SPI_DMA_CHCSR_SCH_CLR_MASK ) ) ;
            ltemp = MODULE_DMA.TSR[Channel].U ;
        }

    ltemp &= ( uint32 ) ( ~ ( ( uint32 ) 1U << IFX_DMA_TSR_ECH_OFF ) );
    ltemp |= ( ( uint32 ) 1U << IFX_DMA_TSR_DCH_OFF );


    if ( ApiAccessId == SPI_INIT_ACCESS ) {
        SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.TSR[Channel].U, ltemp );
    } else {
        SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.TSR[Channel].U, ltemp );
    }

#if ((SPI_USER_MODE_INIT_API_ENABLE == STD_OFF) && \
                                  (SPI_USER_MODE_DEINIT_API_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
static void Spi_lSlaveDmaChClrIntrFlags ( Dma_ChannelType Channel, \
        uint8 ApiAccessId ) {
#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_INIT_ACCESS ) {
        SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                    SPI_DMACHCSR_CLEARMASK, SPI_DMA_CHCSR_CLR_INTFLAGS )

        SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.TSR[Channel].U, SPI_DMACHCSR_CLEARMASK1, \
                                    SPI_DMA_TSR_CLR_INTFLAGS )
    } else
#endif
#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)
        if ( ApiAccessId == SPI_DEINIT_ACCESS ) {
            SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                          SPI_DMACHCSR_CLEARMASK, SPI_DMA_CHCSR_CLR_INTFLAGS )

            SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.TSR[Channel].U, \
                                          SPI_DMACHCSR_CLEARMASK1, SPI_DMA_TSR_CLR_INTFLAGS )
        } else
#endif

        {
            MODULE_DMA.CH[Channel].CHCSR.U = ( ( MODULE_DMA.CH[Channel].CHCSR.U ) & \
                                               ( SPI_DMACHCSR_CLEARMASK ) ) | SPI_DMA_CHCSR_CLR_INTFLAGS ;
            MODULE_DMA.TSR[Channel].U = ( ( MODULE_DMA.TSR[Channel].U ) & \
                                          ( SPI_DMACHCSR_CLEARMASK1 ) ) | SPI_DMA_TSR_CLR_INTFLAGS ;

        }

#if ((SPI_USER_MODE_INIT_API_ENABLE == STD_OFF) && \
                                  (SPI_USER_MODE_DEINIT_API_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
IFX_LOCAL_INLINE void Spi_lSlaveDmaEnTransReqLostIntr ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                SPI_DMAADICR_CLEARMASK, SPI_DMAADICR_SETMASK )
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaCfgIntControl ( Dma_ChannelType Channel,
        uint32 value ) {
    value = value & IFX_DMA_BLK_ME_ADICR_INTCT_MSK;
    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                SPI_DMAADICR_CLEARMASK1, ( ( uint32 ) value & 3U ) << SPI_DMA_ADICR_INTCT_BITPOS )
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaEnableChIntrTrigger ( Dma_ChannelType Channel ) {
    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                SPI_DMACHCSR_CLEARMASK1, SPI_DMACHCSR_SETMASK )
}
uint32 Spi_lSlaveDmaGetTxIntStatus ( void ) {
    uint32 RetVal;
    Dma_ChannelType DmaRxChannel;

    DmaRxChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;

    RetVal = Mcal_DmaGetTransferIntStatus ( DmaRxChannel );

    return RetVal;
}
void Spi_lSlaveDmaClrIntrFlag ( void ) {
    Dma_ChannelType DmaRxChannel;

    DmaRxChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    Mcal_DmaChClrIntrFlags ( DmaRxChannel );
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaSetDestAddr ( Dma_ChannelType Channel,
        uint32 Address ) {
    uint32 RemapAddress;
    RemapAddress = SPI_SFR_DEINIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS ( Address );
    SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.CH[Channel].DADR.U, \
                                 ( uint32 ) RemapAddress );
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaClrAdcr ( Dma_ChannelType Channel ) {
    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                  SPI_ADDR_CTRL_RESETVAL, 0U )
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaChClrIntctEtrlFlags ( Dma_ChannelType Channel ) {
    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                  SPI_ADICR_INTCT_ETRL_CLR_MASK, 0U )
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaDisableChIntrTrig
(
    Dma_ChannelType Channel
) {
    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                  SPI_DMACHCSR_CLEARMASK2, 0U )
}
IFX_LOCAL_INLINE void Spi_lSlaveDmaClrErrFlags ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.TSR[Channel].U, \
                                  SPI_DMATSR_CLEARMASK, SPI_DMATSR_SETMASK )
}
void Spi_lSlaveBusHandler ( uint32 Module, uint8 ApiAccessId ) {
    uint32 HWUnit;
    uint16 JobId;
    uint16 SICompletedJob;
    Spi_SequenceType CompletedJobSeqId;
    Spi_ChannelType ChannelId;
    uint16 ExtractJobId;
    uint16 EndIndex;
    const Spi_JobConfigType* JobConfigPtr;
    const Spi_SequenceConfigType* SeqConfigPtr;
    uint32 DelayAndHwChNo;
#if (SPI_CANCEL_API == STD_ON)
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
#endif

    SICompletedJob = Spi_lSlaveCompletedJobId();


    JobId = Spi_SlaveJobAndSeqAccess.JobQueue[SICompletedJob];

    Spi_SlaveChnlAccess[0U].CurrentChannelIndex++;


    JobConfigPtr = & ( Spi_kSlaveConfigPtr->SpiJobConfigPtr[JobId] );


    ChannelId = JobConfigPtr->ChannelLinkPtr[Spi_SlaveChnlAccess[0U].\
                CurrentChannelIndex];


    if ( ChannelId == SPI_CHANNEL_LINK_DELIMITER ) {
#if (SPI_CANCEL_API == STD_ON)
        JobSeqDataPtr = &Spi_SlaveJobAndSeqAccess;
#endif

        Spi_lHwDisableQspiErrIntr ( Module );

        Spi_lSlaveHwDisableQspiRxIntr ( Module );

        Spi_lSlaveSetJobStatusAtomic ( JobId, SPI_JOB_OK );
        CompletedJobSeqId = Spi_SlaveJobAndSeqAccess.JobLinkedSeq[SICompletedJob];


        SeqConfigPtr = & ( Spi_kSlaveConfigPtr->\
                           SpiSequenceConfigPtr[CompletedJobSeqId] );

#if (SPI_CANCEL_API == STD_ON)
        Spi_lSlaveSeqCancelled ( JobSeqDataPtr );
#endif

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

        Spi_SlaveJobAndSeqAccess.CurrentJobIndex[CompletedJobSeqId]++ ;
#else
        Spi_SlaveJobAndSeqAccess.CurrentJobIndex++;
#endif


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)


        if ( SeqConfigPtr->JobLinkPtr[Spi_SlaveJobAndSeqAccess.\
                                      CurrentJobIndex[CompletedJobSeqId]] == SPI_JOB_LINK_DELIMITER )
#else


        if ( SeqConfigPtr->JobLinkPtr[Spi_SlaveJobAndSeqAccess.CurrentJobIndex] == \
                SPI_JOB_LINK_DELIMITER )
#endif

        {
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
            Spi_SlaveJobAndSeqAccess.CurrentJobIndex[CompletedJobSeqId] = 0U;
#else
            Spi_SlaveJobAndSeqAccess.CurrentJobIndex = 0U;
#endif



            Spi_lSlaveSetSeqStatusAtomic ( CompletedJobSeqId, SPI_SEQ_OK );
        }


        SchM_Enter_Spi_AsyncTransmit();

        ExtractJobId = Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId;
        EndIndex = Spi_SlaveJobAndSeqAccess.EndIndex;

        if ( ExtractJobId != EndIndex ) {
            JobId = Spi_SlaveJobAndSeqAccess.\
                    JobQueue[Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId];

            HWUnit = SPI_SLAVE_MODULE_INDEX;
            Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId = \
                    Spi_lIncrementAndRoundIndex ( Spi_SlaveJobAndSeqAccess. \
                                                  StartIndexExtractJobId );

            SchM_Exit_Spi_AsyncTransmit();
            Spi_lSlaveStartJob ( HWUnit, JobId, ApiAccessId );
        } else {
            Spi_SlaveBusStatus = SPI_IDLE;
            Spi_SlaveJobAndSeqAccess.EndIndex = 0U;
            Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId = 0U;

            SchM_Exit_Spi_AsyncTransmit();
        }
    } else {
        DelayAndHwChNo = JobConfigPtr->TimeDelayConfig |
                         ( ( ( ( uint32 ) JobConfigPtr->HwUnit >> SPI_HWUNIT_CH_SHIFT ) &
                             SPI_HWUNIT_MASK ) << SPI_CONFIG_HWCHANNELNO_SHIFT );

        Spi_lSlaveStartChannel ( Module, ChannelId, DelayAndHwChNo,
                                 ( ( uint8 ) ( JobConfigPtr->ParitySelection ) ), ApiAccessId );
    }
}
void Spi_lSlaveErrorHandler ( uint32 Module, uint32 DemError, uint8 ApiAccessId ) {
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    Spi_JobType JobId;
    uint16 CompletedJobSeqIndex;
    Spi_SequenceType SeqId;
    uint16 ExtractJobId;
    uint16 EndIndex;
    uint32 HWUnit;
    uint8 Seqbool;
    uint8 NextSeqId;
    uint16 StartIndex;

    JobSeqDataPtr = &Spi_SlaveJobAndSeqAccess;




    if ( DemError == ( uint32 ) SPI_DEM_HW_ERROR ) {
#if (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

        Dem_ReportErrorStatus ( SPI_E_HARDWARE_ERROR,
                                DEM_EVENT_STATUS_FAILED );
#endif
    }

    CompletedJobSeqIndex = Spi_lSlaveCompletedJobId();


    JobId = JobSeqDataPtr->JobQueue[CompletedJobSeqIndex];
    SeqId = ( uint8 ) JobSeqDataPtr->JobLinkedSeq[CompletedJobSeqIndex];


    Spi_lSlaveSetJobStatusAtomic ( JobId, SPI_JOB_FAILED );


    Spi_lSlaveSetSeqStatusAtomic ( SeqId, SPI_SEQ_FAILED );

    Spi_lSlaveHwDisableModule ( Module );

    Spi_lSlaveHwDisableQspiRxIntr ( Module );

    Spi_lHwDisableQspiErrIntr ( Module );


    SchM_Enter_Spi_AsyncTransmit();
    StartIndex = JobSeqDataPtr->StartIndexExtractJobId ;
    Seqbool = 0U;

    while ( ( StartIndex != JobSeqDataPtr->EndIndex ) && ( Seqbool == 0U ) ) {
        NextSeqId = JobSeqDataPtr->JobLinkedSeq[StartIndex];

        if ( Spi_lSlaveGetSeqStatus ( NextSeqId ) == SPI_SEQ_FAILED ) {

            StartIndex = Spi_lIncrementAndRoundIndex ( StartIndex );
        } else {
            Seqbool = 1U;
        }
    }

    JobSeqDataPtr->StartIndexExtractJobId = StartIndex;

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
    JobSeqDataPtr->CurrentJobIndex[SeqId] = 0U;
#else
    JobSeqDataPtr->CurrentJobIndex = 0U;
#endif



    ExtractJobId = JobSeqDataPtr->StartIndexExtractJobId;
    EndIndex = JobSeqDataPtr->EndIndex;

    if ( ExtractJobId != EndIndex ) {
        JobId = JobSeqDataPtr->JobQueue[JobSeqDataPtr->StartIndexExtractJobId];

        HWUnit = SPI_SLAVE_MODULE_INDEX;

        JobSeqDataPtr->StartIndexExtractJobId = \
                                                Spi_lIncrementAndRoundIndex ( JobSeqDataPtr->StartIndexExtractJobId );

        SchM_Exit_Spi_AsyncTransmit();
        Spi_lSlaveStartJob ( HWUnit, JobId, ApiAccessId );
    } else {

        Spi_SlaveBusStatus = SPI_IDLE;
        JobSeqDataPtr->EndIndex = 0U;
        JobSeqDataPtr->StartIndexExtractJobId = 0U;

        SchM_Exit_Spi_AsyncTransmit();
    }

}
IFX_INLINE void Spi_lSlaveHwDisableModule ( uint32 Module ) {




    SPI_HW_MODULE[ ( uint8 ) Module].GLOBALCON.U &= SPI_GLOBALCONREG_CLEARMASK17;


    SPI_HW_MODULE[ ( uint8 ) Module].GLOBALCON.U |= SPI_GLOBALCONREG_SETMASK1;
}
IFX_LOCAL_INLINE uint16 Spi_lSlaveCompletedJobId ( void ) {
    uint16 CompletedJobId;

    if ( Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId == 0U ) {
        CompletedJobId = ( SPI_MAX_JOB_TRIG_Q_LENGTH - 1U );
    } else {
        CompletedJobId = ( Spi_SlaveJobAndSeqAccess.StartIndexExtractJobId - 1U );
    }

    return ( CompletedJobId );
}
static void Spi_lSlaveHwSetJobConfig ( volatile Ifx_QSPI* ModulePtr,
                                       const Spi_JobConfigType* JobConfigPtr, uint8 ApiAccessId ) {
    Ifx_QSPI_GLOBALCON GlobalConReg;
    Ifx_QSPI_GLOBALCON1 GlobalCon1Reg;
    uint32 BaudRateConfigVal;
    uint16 Tqval;

#if(SPI_BAUDRATE_AT_RUNTIME == STD_ON)
    Ifx_QSPI_ECON EconReg;
    uint16 Qval;
    uint8 Aval, Bval, Cval;
    uint8 HwChannelno;
#endif
    BaudRateConfigVal = JobConfigPtr->BaudRateConfig;


    Tqval = ( uint16 ) ( ( uint16 ) BaudRateConfigVal & SPI_BAUDRATECONFIG_TQ_MASK );

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        GlobalConReg.U = SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->GLOBALCON.U );
        GlobalCon1Reg.U = SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->GLOBALCON1.U );
    } else
#endif
    {
        GlobalConReg.U = ModulePtr->GLOBALCON.U;
        GlobalCon1Reg.U = ModulePtr->GLOBALCON1.U;
    }

    GlobalConReg.B.LB = SPI_QSPI_LOOPBACK_DISABLE;

    GlobalConReg.B.SI = SPI_QSPI_SI_DISABLE;
    GlobalConReg.B.EXPECT = SPI_QSPI_EXPECT_VALUE;
    GlobalConReg.B.SRF = SPI_QSPI_SRF_DISABLE;
    GlobalConReg.B.EN = SPI_QSPI_MODULE_ENABLE;
    GlobalConReg.B.TQ = Tqval;


    GlobalConReg.B.RESETS = 0U;
    GlobalCon1Reg.B.ERRORENS = SPI_QSPI_ERRORENS_VALUE;

    GlobalCon1Reg.B.RXFIFOINT = 0U;
    GlobalCon1Reg.B.TXEN = SPI_QSPI_INT_DISABLE;
    GlobalCon1Reg.B.RXEN = SPI_QSPI_INT_ENABLE;
    GlobalCon1Reg.B.RXFM = 1U;
    GlobalCon1Reg.B.TXFM = 1U;

#if(SPI_BAUDRATE_AT_RUNTIME == STD_ON)

    Qval = ( ( uint16 ) ( BaudRateConfigVal >> SPI_BAUDRATECONFIG_Q_SHIFT )
             & SPI_BAUDRATECONFIG_Q_MASK );
    Aval = ( ( uint8 ) ( BaudRateConfigVal >> SPI_BAUDRATECONFIG_A_SHIFT )
             & SPI_BAUDRATECONFIG_A_MASK );
    Bval = ( ( uint8 ) ( BaudRateConfigVal >> SPI_BAUDRATECONFIG_B_SHIFT )
             & SPI_BAUDRATECONFIG_B_MASK );
    Cval = ( ( uint8 ) ( BaudRateConfigVal >> SPI_BAUDRATECONFIG_C_SHIFT )
             & SPI_BAUDRATECONFIG_C_MASK );


    HwChannelno = ( ( uint8 ) ( JobConfigPtr->HwUnit ) >> SPI_HWUNIT_CH_SHIFT );

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        EconReg.U = SPI_SFR_RUNTIME_USER_MODE_READ32\
                    ( ModulePtr->ECON[HwChannelno & SPI_QSPI_HWCHANNELNO_MASK].U );
    } else
#endif
    {
        EconReg.U = ModulePtr->ECON[HwChannelno & SPI_QSPI_HWCHANNELNO_MASK].U;
    }

    EconReg.B.CPH = ( ( ( uint8 ) ( JobConfigPtr->ShiftClkConfig ) )
                      & SPI_QSPI_CLOCKPHASE_MASK );
    EconReg.B.CPOL = ( ( uint8 ) ( ( JobConfigPtr->ShiftClkConfig )
                                   >> SPI_QSPI_CLOCKPOL_SHIFT ) & SPI_QSPI_CLOCKPOL_MASK );

    if ( ( ( uint8 ) JobConfigPtr->ParitySelection ) == SPI_QSPI_PARITY_UNUSED ) {

        EconReg.B.PAREN = SPI_QSPI_PARITY_DISABLE;
    } else {

        EconReg.B.PAREN = SPI_QSPI_PARITY_ENABLE;
    }


    EconReg.B.Q = ( uint8 ) Qval;
    EconReg.B.A = ( uint8 ) Aval;
    EconReg.B.B = ( uint8 ) Bval;
    EconReg.B.C = ( uint8 ) Cval;

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_SFR_RUNTIME_MODIFY32 ( ModulePtr->ECON[HwChannelno & \
                                               SPI_QSPI_HWCHANNELNO_MASK].U, ( ( uint32 ) EconReg.U ), ( ( uint32 ) EconReg.U ) )
    } else
#endif
    {
        ModulePtr->ECON[HwChannelno & SPI_QSPI_HWCHANNELNO_MASK].U = EconReg.U;
    }

#endif

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_SFR_RUNTIME_MODIFY32 ( ModulePtr->GLOBALCON.U, \
                                   ( uint32 ) GlobalConReg.U, ( uint32 ) GlobalConReg.U )

        SPI_SFR_RUNTIME_MODIFY32 ( ModulePtr->GLOBALCON1.U, \
                                   ( uint32 ) GlobalCon1Reg.U, ( uint32 ) GlobalCon1Reg.U )

        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                            ( SPI_QSPI_FLAGSCLEAR_VALUE ) );
    } else
#endif
    {
        ModulePtr->GLOBALCON.U = GlobalConReg.U;
        ModulePtr->GLOBALCON1.U = GlobalCon1Reg.U;
        ModulePtr->FLAGSCLEAR.U = SPI_QSPI_FLAGSCLEAR_VALUE;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)
IFX_LOCAL_INLINE void Spi_lSlaveHwSetConfigExtn ( const Spi_ConfigType* ConfigPtr ) {
    Ifx_QSPI* ModulePtr;
    uint8 HwChannelno;
    uint8 AsilModule;
    uint8 EconCntr;

    EconCntr = 0U;

    do {


        AsilModule = ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit
                       & SPI_HWUNIT_MASK );

        if (
            ( ( uint32 ) SPI_ASIL_MASTER_MODULE_USED & \
              ( ( uint32 ) 0x01U << AsilModule ) ) == ( uint32 ) SPI_ASIL_MASTER_MODULE_USED
        ) {


            HwChannelno = ( ( ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit ) \
                              >> SPI_HWUNIT_CH_SHIFT ) & SPI_QSPI_HWCHANNELNO_MASK );



            ModulePtr = & ( SPI_HW_MODULE[ ( uint8 ) SPI_SLAVE_MODULE_INDEX] );





            SPI_SFR_INIT_WRITE32 ( ModulePtr->ECON[HwChannelno].U,
                                   ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].EconVal );
        }

        EconCntr++;
    } while ( EconCntr < ConfigPtr->NoOfEconReg );
}

#if (SPI_INITCHECK_API == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Spi_lSlaveHwCheckConfigExtn
(
    const Spi_ConfigType* ConfigPtr
) {

    Ifx_QSPI* ModulePtr;
    Ifx_QSPI_ECON EconReg;
    uint8 HwChannelno;
    Std_ReturnType RetVal;
    uint32 ReadValue;
    volatile uint32 CompareValue;
    uint8 AsilModule;
    uint8 EconCntr;

    CompareValue = SPI_INITCHK_COMP_VALUE;
    RetVal = E_OK;
    EconCntr = 0U;

    do {


        AsilModule = ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit
                       & SPI_HWUNIT_MASK );

        if (
            ( ( uint32 ) SPI_ASIL_MASTER_MODULE_USED & \
              ( ( uint32 ) 0x01U << AsilModule ) ) == ( uint32 ) SPI_ASIL_MASTER_MODULE_USED
        ) {


            HwChannelno = ( ( ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit ) \
                              >> SPI_HWUNIT_CH_SHIFT ) & SPI_QSPI_HWCHANNELNO_MASK );



            ModulePtr = & ( SPI_HW_MODULE[ ( uint8 ) SPI_SLAVE_MODULE_INDEX] );


            ReadValue = SPI_SFR_INIT_USER_MODE_READ32 ( ModulePtr->ECON[HwChannelno].U );




            EconReg.U = ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].EconVal;

            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) EconReg.U ) );

            if ( CompareValue != SPI_INITCHK_COMP_VALUE ) {
                RetVal = E_NOT_OK;
                break;
            }
        }

        EconCntr++;
    } while ( EconCntr < ConfigPtr->NoOfEconReg );

    return ( RetVal );
}
#endif
#endif
static void Spi_lSlaveHwSetChannelConfig ( volatile uint32 Module,
        uint16 DataConfig, uint32 DelayAndHwChNo, uint8 ParityConfig, uint8 ApiAccessId ) {

    Ifx_QSPI_BACON BaconReg;
    volatile Ifx_QSPI* ModulePtr;
    uint32 TimeDelay;
    uint32 Temp;



    ModulePtr = & ( SPI_HW_MODULE[Module] );


#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_SFR_RUNTIME_USER_MODE_MODIFY32 ( ModulePtr->FLAGSCLEAR.U, \
                                             SPI_FLAGSCLEAR_CLEARMASK, SPI_FLAGSCLEAR_SETMASK )
        BaconReg.U = SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->BACON.U );
    } else
#endif
    {
        ModulePtr->FLAGSCLEAR.U = SPI_QSPI_FLAGSCLEAR_VALUE;
        BaconReg.U = ModulePtr->BACON.U;
    }

    TimeDelay = DelayAndHwChNo & SPI_CONFIG_TIMEDELAY_MASK;

    Temp = BaconReg.U ;
    Temp = Temp & ( ~SPI_QSPI_TIMEDELAY_MASK ) ;
    Temp = Temp | TimeDelay;
    BaconReg.U = Temp;


    BaconReg.B.CS = ( uint8 ) ( DelayAndHwChNo >> SPI_CONFIG_HWCHANNELNO_SHIFT );

#if(SPI_SLAVE_FLIP_TRANSFERSTART == STD_ON)
    BaconReg.B.MSB = ( uint8 ) ( ~ ( uint8 ) ( ( DataConfig >> SPI_CONFIG_MSB_SHIFT ) &
                                 SPI_CONFIG_MSB_MASK ) ) ;
#else
    BaconReg.B.MSB = ( uint8 ) ( DataConfig >> SPI_CONFIG_MSB_SHIFT ) &
                     SPI_CONFIG_MSB_MASK ;

#endif

    BaconReg.B.BYTE = SPI_QSPI_DL_BIT_SELECT;


    BaconReg.B.DL = ( ( uint8 ) DataConfig & SPI_CONFIG_DATALENGTH_MASK ) ;

    if ( ParityConfig != SPI_QSPI_PARITY_UNUSED ) {
        BaconReg.B.PARTYP = ParityConfig;
    } else {

    }

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->BACONENTRY.U, BaconReg.U );
    } else
#endif
    {
        ModulePtr->BACONENTRY.U = BaconReg.U;
    }

    Spi_lSlaveWriteTransmit ( ApiAccessId );

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF) || \
                           (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}

#if (SPI_CANCEL_API == STD_ON)
void Spi_lSlaveCancel ( Spi_SequenceType Sequence ) {
#if (SPI_LEVEL_DELIVERED != 0U)
    Spi_JobAndSeqAccessType *JobSeqDataPtr;

    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    uint32 JobCounter;
    Spi_JobType JobId;

    JobSeqDataPtr = &Spi_SlaveJobAndSeqAccess;
#endif

    SchM_Enter_Spi_Cancel();

    Spi_lSlaveSetSeqStatus ( Sequence, SPI_SEQ_CANCELED );


#if (SPI_LEVEL_DELIVERED != 0U)
#if (SPI_LEVEL_DELIVERED == 2U)

    if ( ( Sequence !=
            JobSeqDataPtr->JobLinkedSeq[JobSeqDataPtr->StartIndexExtractJobId] )
            && ( Sequence >= Spi_kConfigPtr->NoOfSyncSequences )
       ) {
        Spi_lSlaveSetSeqStatus ( Sequence, SPI_SEQ_OK );






        Spi_lSlaveSetSeqCancelStatus ( Sequence );
    }

#else

    if ( ( Sequence !=
            JobSeqDataPtr->JobLinkedSeq[JobSeqDataPtr->StartIndexExtractJobId] )
       ) {
        Spi_lSlaveSetSeqStatus ( Sequence, SPI_SEQ_OK );






        Spi_lSlaveSetSeqCancelStatus ( Sequence );
    }

#endif



    ParamSeqConfigPtr = & ( Spi_kSlaveConfigPtr->SpiSequenceConfigPtr[Sequence] );
    JobCounter = 0U;



    while (
        JobSeqDataPtr->JobQueue[JobSeqDataPtr->StartIndexExtractJobId] !=
        ParamSeqConfigPtr->JobLinkPtr[JobCounter] ) {


        if ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] == \
                SPI_JOB_LINK_DELIMITER ) {
            break;
        }

        JobCounter++;
    }



    while ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] != \
            SPI_JOB_LINK_DELIMITER ) {



        JobId = ParamSeqConfigPtr->JobLinkPtr[JobCounter];

        Spi_lSlaveSetJobStatusAtomic ( JobId, SPI_JOB_OK );
        JobCounter++;
    }

#endif


    SchM_Exit_Spi_Cancel();
}

#endif

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
IFX_LOCAL_INLINE void Spi_lSlaveSetSeqCancelStatus ( Spi_SequenceType Seq ) {
    uint16 Index;

    Index = ( uint16 ) ( ( uint16 ) Spi_kSlaveConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                         >> SPI_SEQUENCE_INDEX );
    Spi_SlaveSeqStatus[Index].AsilSeqCancelStatus = \
            Spi_SlaveSeqStatus[Index].AsilSeqCancelStatus | \
            ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                    ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) );
}
#endif
#if (SPI_CANCEL_API == STD_ON)
IFX_LOCAL_INLINE void Spi_lSlaveSeqCancelled ( Spi_JobAndSeqAccessType \
        *JobSeqDataPtr ) {
    uint8 Seqbool;
    uint8 NextSeqId;
    uint16 StartIndex;


    SchM_Enter_Spi_Cancel();
    StartIndex = JobSeqDataPtr->StartIndexExtractJobId;
    Seqbool = 0U;

    while ( ( StartIndex != JobSeqDataPtr->EndIndex ) && ( Seqbool == 0U ) ) {
        NextSeqId = JobSeqDataPtr->JobLinkedSeq[StartIndex];

        if ( Spi_lSlaveGetSeqStatus ( NextSeqId ) == SPI_SEQ_CANCELED ) {
#if(SPI_LEVEL_DELIVERED != 0U)
            Spi_lSlaveSetSeqCancelStatus ( NextSeqId );
#endif
            StartIndex = Spi_lIncrementAndRoundIndex ( StartIndex );
        } else {
            Seqbool = 1U;
        }
    }

    JobSeqDataPtr->StartIndexExtractJobId = StartIndex;
    SchM_Exit_Spi_Cancel();
}
#endif


#if ( SPI_INITCHECK_API == STD_ON )
Std_ReturnType Spi_lSlaveInitCheck ( const Spi_ConfigType* ConfigPtr ) {
    const Spi_HWModuleConfigType* HWModuleConfigPtr;
    uint32 ReadValue;
    volatile uint32 CompareValue;
    Std_ReturnType RetVal;

    CompareValue = SPI_INITCHK_COMP_VALUE;
    RetVal = E_OK;

    HWModuleConfigPtr = ( ConfigPtr->HWModuleConfigPtr[SPI_SLAVE_MODULE_INDEX] );



    ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].CLC.U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 )
                                      HWModuleConfigPtr->HWClkSetting ) );

    if ( CompareValue == SPI_INITCHK_COMP_VALUE ) {



        ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                    ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].GLOBALCON.U );
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SLAVE_QSPI_GLOBCON_RSTVAL ) );



        ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                    ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].PISEL.U );
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) HWModuleConfigPtr->HWPinSetting ) );

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

        RetVal = RetVal | Spi_lSlaveHwCheckConfigExtn ( ConfigPtr );
#endif


        RetVal = RetVal | Spi_lSlaveHwDmaSfrInitCheck();



        ReadValue = ( uint32 ) ( ( SPI_IRQ_SFR_INIT_USER_MODE_READ32\
                                   ( MODULE_SRC.QSPI.QSPI[SPI_SLAVE_MODULE_INDEX].RX.U ) &\
                                   SPI_QSPI_RX_CLEARMASK2 ) >> SPI_QSPI_RX_SRE_BITPOS );
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 0U ) );

        RetVal = RetVal | Spi_lSlaveInitGlobalVarCheck();
    }

    if ( ( CompareValue != SPI_INITCHK_COMP_VALUE ) || ( RetVal != E_OK ) ) {
        RetVal = E_NOT_OK;
    }

    return RetVal;
}
static Std_ReturnType Spi_lSlaveHwDmaSfrInitCheck ( void ) {
    Ifx_SRC_SRCR IntrSrc;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;
    Dma_ChannelType DmaReceiveChannel = DMA_CHANNEL_INVALID;
    uint32 Address, RemapAddress;
    uint32 ReadValue;
    volatile uint32 CompareValue;

    Std_ReturnType RetVal;

    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;
    CompareValue = SPI_INITCHK_COMP_VALUE;

    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32 ( MODULE_DMA.CLC.U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 8U ) );

    RetVal = E_NOT_OK;
    CompareValue = SPI_INITCHK_COMP_VALUE;

    DmaReceiveChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;



    Address = ( ( uint32 ) & ( SPI_HW_MODULE[SPI_SLAVE_MODULE_INDEX].RXEXIT.U ) );


    RemapAddress = SPI_SFR_INIT_USER_MODE_MCAL_GETDSPRREMAPADDRESS ( Address );
    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                ( MODULE_DMA.CH[DmaReceiveChannel].SADR.U );
    CompareValue &= ( ReadValue ^ ~ ( RemapAddress ) );


    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                ( MODULE_DMA.CH[DmaReceiveChannel].CHCFGR.U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) DMA_CHCFGR_RESETVAL ) );

    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                ( MODULE_DMA.CH[DmaReceiveChannel].CHCSR.U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 )
                                      ReadValue & ( SPI_DMA_CHCSR_SCH_CLR_MASK ) ) );

    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                ( MODULE_DMA.TSR[DmaReceiveChannel].U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 )
                                      ( ReadValue &
                                        ( ( ~ ( ( uint32 ) 1U << IFX_DMA_TSR_ECH_OFF ) )
                                          | ( ( uint32 ) 1U << IFX_DMA_TSR_DCH_OFF ) ) ) ) );


    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                ( MODULE_DMA.CH[DmaReceiveChannel].CHCSR.U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) ReadValue | 0U ) );

    ReadValue = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                ( MODULE_DMA.TSR[DmaReceiveChannel].U );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) ReadValue | 0U ) );


    ReadValue = ( uint32 ) ( ( SPI_DMA_SFR_INIT_USER_MODE_READ32\
                               ( MODULE_DMA.CH[DmaReceiveChannel].ADICR.U ) & \
                               SPI_DMAADICR_CLEARMASK2 ) >> SPI_DMA_ADICR_ETRL_BITPOS );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 1U ) );


    ReadValue = ( uint32 ) ( ( SPI_DMA_SFR_INIT_USER_MODE_READ32\
                               ( MODULE_DMA.CH[DmaReceiveChannel].ADICR.U ) & \
                               SPI_DMAADICR_CLEARMASK3 ) >> SPI_DMA_ADICR_INTCT_BITPOS );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_DMA_INTCT ) );
    IntrSrc.U = SPI_IRQ_SFR_INIT_USER_MODE_READ32 ( ( * ( ( volatile Ifx_SRC_SRCR* ) \
                ( volatile void* ) MoveEngCh0BaseAddr + DmaReceiveChannel ) ).U );
    ReadValue = ( uint32 ) IntrSrc.B.SRE;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 1U ) );

    if ( CompareValue == SPI_INITCHK_COMP_VALUE ) {
        RetVal = E_OK;
    }

    return ( RetVal );
}
static Std_ReturnType Spi_lSlaveInitGlobalVarCheck ( void ) {
    uint32 Index;
    uint32 ReadValue;
    volatile uint32 CompareValue;
    Std_ReturnType RetVal;

    CompareValue = SPI_INITCHK_COMP_VALUE;
    RetVal = E_NOT_OK;

    ReadValue = ( uint32 ) Spi_SlaveBusStatus;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_IDLE ) );

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
    Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobAndSeqAccess.\
                                          JobQueueRearrange[Index] ) );

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobAndSeqAccess.\
                                          JobLinkedSequenceRearrange[Index] ) );
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
        Index++;
    } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif
#endif

    ReadValue = ( uint32 ) ( Spi_kSlaveConfigPtr->\
                             HWModuleConfigPtr[SPI_SLAVE_MODULE_INDEX]->SpiDmaConfigPtr->RxDmaChannel );
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveChnlAccess[0U].\
                                      DmaChannelIdx.RxDmaChannel ) );

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

    Index = Spi_kSlaveConfigPtr->NoOfSequences;

    do {
        Index--;

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobAndSeqAccess.\
                                          CurrentJobIndex[Index] ) );
    } while ( Index > 0U );

#else
    ReadValue = ( uint32 ) 0U;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobAndSeqAccess.\
                                      CurrentJobIndex ) );
#endif
#endif



    Index = 0U;
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobResult[Index] ) );
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_JOB_ASIL_ARRAY_INDEX );

#endif

    Index = 0U;
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveSeqStatus[Index].\
                                          AsilSeqStatus ) );
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_SEQUENCE_ASIL_ARRAY_INDEX );

#endif

#if (SPI_LEVEL_DELIVERED != 0U)
    Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

    do {
#endif
        ReadValue = ( uint32 ) SPI_SEQ_IDLE_ID;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobAndSeqAccess.\
                                          JobLinkedSeq[Index] ) );

        ReadValue = ( uint32 ) SPI_JOB_IDLE_ID;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_SlaveJobAndSeqAccess.\
                                          JobQueue[Index] ) );
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
        Index++;
    } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif
#endif

    if ( CompareValue == SPI_INITCHK_COMP_VALUE ) {
        RetVal = E_OK;
    }

    return ( RetVal );
}
#endif




#define SPI_STOP_SEC_CODE






#include "MemMap.h"

#endif
