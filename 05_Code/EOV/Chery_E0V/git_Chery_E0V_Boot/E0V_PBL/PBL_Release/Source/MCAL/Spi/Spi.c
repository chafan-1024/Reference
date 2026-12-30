#include "IfxQspi_reg.h"
#include "IfxQspi_bf.h"
#include "IfxDma_reg.h"
#include "IfxSrc_reg.h"
#include "IfxPort_reg.h"


#include "Spi_Local.h"


#include "Spi_Ver.h"



#if ( (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) || \
      (SPI_DMA_ERROR_DEM_REPORT == ENABLE_DEM_REPORT) )
#include "Dem.h"
#endif




#include "SchM_Spi.h"

#if (SPI_SAFETY_ENABLE == STD_ON)

#include "SafetyReport.h"
#endif
#ifdef IFX_SPI_DEBUG
extern volatile uint32 TestSpi_DebugMask;
#endif



#define SPI_16BIT_DATAMASK ((uint16)(0x0008U))


#define SPI_32BIT_DATAMASK ((uint16)(0x0010U))

#define SPI_LSB16BITS_MASK ((uint32)(0x0000FFFFU))
#define SPI_LASTCHNL_MASK ((uint32)(0x00FF0000U))
#define SPI_MODULE_MASK ((uint32)(0xFF000000U))
#define SPI_FRSTCHNL_MASK ((uint32)(0xFF000000U))

#define SPI_LASTCH_SHIFTBITS ((uint32)(16U))
#define SPI_MODULE_SHIFTBITS ((uint32)(24U))
#define SPI_FRSTCH_SHIFTBITS ((uint32)(24U))

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))


#define SPI_DMA_CHDW_16BIT (0x1U )


#define SPI_DMA_CHDW_32BIT (0x2U )


#define SPI_DMA_CHDW_8BIT (0x0U)




#define SPI_DMA_INTCT (2U)






#define SPI_DMA_RX_ADRCR_NORML_TRANSFER (0x08B0F080U)







#define SPI_DMA_RX_ADRCR_NULL_TRANSFER (SPI_DMA_RX_ADRCR_NORML_TRANSFER &\
                                   (~(uint32)0x0000F000U))






#define SPI_DMA_TX_ADRCR_NORML_TRANSFER (0x08B00F08U)






#define SPI_DMA_TX_ADRCR_NULL_TRANSFER (SPI_DMA_TX_ADRCR_NORML_TRANSFER &\
                                   (~(uint32)0x00000F00U))

#if (SPI_DMA_ADDRESS_ACCESS == STD_ON)


#define SPI_DMA_DUMMY_RX_ADDRESS ((uint32)(&Spi_DMARXDummy))
#endif



#define SPI_BUS_IDLE ((uint8)0xFFU)


#define SPI_SEQ_IDLE_ID (0xFFU)

#define SPI_JOB_IDLE_ID (0xFFFFU)

#endif




#define SPI_SEQ_BUSY_MASK (0x55555555U)

#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))

#define SPI_NUM_OF_BITS ((uint8)8)

#define SPI_INDEX_OF_CHANNELLOCK (3U)
#endif




#define SPI_SEQUENCE_BIT_POSITION ((uint8)15)

#define SPI_SEQUENCE_INDEX ((uint8)4)




#define SPI_SEQUENCE_STATUS_EXTRACT (3U)
#define SPI_SEQUENCE_STATUS_BITMASK (0x03U)


#define SPI_SEQ0MASK (0x00000003U)
#define SPI_SEQ1MASK (0x0000000CU)
#define SPI_SEQ2MASK (0x00000030U)
#define SPI_SEQ3MASK (0x000000C0U)
#define SPI_SEQ4MASK (0x00000300U)
#define SPI_SEQ5MASK (0x00000C00U)
#define SPI_SEQ6MASK (0x00003000U)
#define SPI_SEQ7MASK (0x0000C000U)
#define SPI_SEQ8MASK (0x00030000U)
#define SPI_SEQ9MASK (0x000C0000U)
#define SPI_SEQ10MASK (0x00300000U)
#define SPI_SEQ11MASK (0x00C00000U)
#define SPI_SEQ12MASK (0x03000000U)
#define SPI_SEQ13MASK (0x0C000000U)
#define SPI_SEQ14MASK (0x30000000U)
#define SPI_SEQ15MASK (0xC0000000U)


#define SPI_SEQ0PENDING (0x00000001U)
#define SPI_SEQ1PENDING (0x00000004U)
#define SPI_SEQ2PENDING (0x00000010U)
#define SPI_SEQ3PENDING (0x00000040U)
#define SPI_SEQ4PENDING (0x00000100U)
#define SPI_SEQ5PENDING (0x00000400U)
#define SPI_SEQ6PENDING (0x00001000U)
#define SPI_SEQ7PENDING (0x00004000U)
#define SPI_SEQ8PENDING (0x00010000U)
#define SPI_SEQ9PENDING (0x00040000U)
#define SPI_SEQ10PENDING (0x00100000U)
#define SPI_SEQ11PENDING (0x00400000U)
#define SPI_SEQ12PENDING (0x01000000U)
#define SPI_SEQ13PENDING (0x04000000U)
#define SPI_SEQ14PENDING (0x10000000U)
#define SPI_SEQ15PENDING (0x40000000U)




#define SPI_EXTRACT_PORT_ID (4U)



#define SPI_PORT_ID_MASK (0x00FFU)



#define SPI_PORT_PIN_MASK (0x0FU)


#define SPI_DRIVER_INITIALIZED ((uint8)1)

#define SPI_DRIVER_DEINITIALIZED ((uint8)0)


#define SPI_DMA_ADDRESS_MASK (0x00007FFFU)

#define SPI_DMA_ADDRESS_OVERFLOW (0x00008000U)


#define DMA_ERRSR_ERROR_MASK (0x07330000U)


#define SPI_16BIT_DATA_ACCESS (2U)


#define SPI_32BIT_DATA_ACCESS (4U)


#define SPI_8BIT_DATA_ACCESS (1U)


#define SPI_PORT_RESET_BITS (16U)


#define SPI_QSPI_RESET_MODULE (0xF0000000U)

#define SPI_QSPI_RST_STATEMCHNEANDFIFO (0x7U)

#define SPI_QSPI_CLC_DISR_DISABLE (0x00000001U)

#define SPI_QSPI_GLOBCON_RSTVAL (0x000F30FFU)

#define SPI_QSPI_ECON_RSTVAL (0x00001450U)

#define SPI_QSPI_SSOC_RSTVAL (0x00000000U)


#define SPI_HW_MODULE ((volatile Ifx_QSPI*)(volatile void*) &(MODULE_QSPI0))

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


#define SPI_QSPI_ERRORENS_VALUE (0x17FU)




#define SPI_QSPI_TXFIFOINT_VALUE (0x0U)



#define SPI_QSPI_RXFIFOINT_VALUE (0x0U)

#define SPI_QSPI_INT_ENABLE (0x1U)


#define SPI_QSPI_TIMEDELAY_MASK (0x0007FFFEU)
#define SPI_QSPI_DL_BIT_SELECT (0U)


#define SPI_QSPI_ERRORSTATUS_MASK (0x079U)

#define SPI_QSPI_SLAVE_ERRORSTATUS_MASK (0x065U)


#define SPI_QSPI_FLAGSCLEAR_VALUE (0x0FFFU)
#define SPI_QSPI_RXC_FLAGSCLEAR_VALUE (0x00000400U)
#define SPI_QSPI_TXC_FLAGSCLEAR_VALUE (0x00000200U)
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


#define SPI_TRANSFERCOUNT_SHIFT_16BIT (1U)
#define SPI_TRANSFERCOUNT_SHIFT_32BIT (2U)
#define SPI_TRANSFERCOUNT_ONE (1U)


#define SPI_TX_IN_PROGRESS (1U)
#define SPI_TX_COMPLETED (0U)
#define SPI_RX_IN_PROGRESS (1U)
#define SPI_RX_COMPLETED (0U)


#define SPI_DEM_HW_ERROR (1U)
#define SPI_DEM_DMA_TRANSFER_ERROR (2U)



#define SPI_NOT_CONFIGURED (255U)





#define SPI_SSOC_OEN_CH_ZERO ((uint32)(0x00010000U))

#if (SPI_SAFETY_ENABLE == STD_ON)
#if ( SPI_INITCHECK_API == STD_ON )

#define SPI_INITCHK_COMP_VALUE (0xFFFFFFFFU)
#endif

#endif

#define SPI_SRC_QSPI_RX_SRE_CLEARMASK (0x00000400U)
#define SPI_SRC_QSPI_TX_SRE_CLEARMASK (0x00000400U)
#define SPI_STATUS_PT2F_CLEARMASK (0x00001000U)
#define SPI_FLAGSCLEAR_PT2C_CLEARMASK (0xFFFFFFFFU)
#define SPI_FLAGSCLEAR_PT2C_SETMASK (0x00001000U)
#define SPI_STATUS_USRF_CLEARMASK (0x00008000U)
#define SPI_FLAGSCLEAR_USRC_CLEARMASK (0xFFFFFFFFU)
#define SPI_FLAGSCLEAR_USRC_SETMASK (0x00001000U)
#define SPI_STATUS_PHASE_CLEARMASK (0xF0000000U)
#define SPI_SRC_QSPI_ERR_SRE_CLEARMASK (0x00000400U)
#define SPI_SRC_QSPI_ERR_CLEARMASK (0x7FFFFBFFU)
#define SPI_SRC_QSPI_ERR_SETMASK (0x52000000U)
#define SPI_STATUS_TXFIFOLEVEL_CLEARMASK (0x00070000U)
#define SPI_STATUS_RXFIFOLEVEL_CLEARMASK (0x00380000U)
#define SPI_CLC_DISS_CLEARMASK (0x00000002U)
#define SPI_GLOBALCONREG_MS_CLEARMASK (0xF9FFFFFFU)
#define SPI_GLOBALCONREG_LB_CLEARMASK (0xFFFFBFFFU)
#define SPI_GLOBALCONREG_SI_CLEARMASK (0xFFFFFDFFU)
#define SPI_GLOBALCONREG_EXPECT_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCONREG_EXPECT_SETMASK (0x00003C00U)
#define SPI_GLOBALCONREG_SRF_CLEARMASK (0xFFDFFFFFU)
#define SPI_GLOBALCONREG_EN_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCONREG_EN_SETMASK (0x01000000U)
#define SPI_GLOBALCONREG_TQ_CLEARMASK (0xFFFFFF00U)
#define SPI_GLOBALCONREG_RESETS_CLEARMASK (0x0FFFFFFFU)
#define SPI_GLOBALCONREG_RESETS_SETMASK (0x00000000U)
#define SPI_GLOBALCON1REG_RESETS_CLEARMASK (0xFFFFFE00U)
#define SPI_GLOBALCON1REG_TXFIFOINT_CLEARMASK (0xFFFCFFFFU)
#define SPI_GLOBALCON1REG_RXFIFOINT_CLEARMASK (0xFFF3FFFFU)
#define SPI_GLOBALCON1REG_TXEN_CLEARMASK (0XFFFFFFFFU)
#define SPI_GLOBALCON1REG_TXEN_SETMASK (0x00000200U)
#define SPI_GLOBALCON1REG_RXEN_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCON1REG_RXEN_SETMASK (0x00000400U)
#define SPI_GLOBALCON1REG_PT2EN_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCON1REG_PT2EN_SETMASK (0x00001000U)
#define SPI_GLOBALCON1REG_PT2_CLEARMASK (0xFC7FFFFFU)
#define SPI_GLOBALCON1REG_PT2_SETMASK (0x38000000U)
#define SPI_GLOBALCON1REG_USREN_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCON1REG_USREN_SETMASK (0x00008000U)
#define SPI_GLOBALCON1REG_PT1_CLEARMASK (0xFF8FFFFFU)
#define SPI_GLOBALCON1REG_PT1_SETMASK (0x00600000U)
#define SPI_GLOBALCON1REG_RXFM_CLEARMASK (0XCFFFFFFFU)
#define SPI_GLOBALCON1REG_RXFM_SETMASK (0x10000000U)
#define SPI_GLOBALCON1REG_TXFM_CLEARMASK (0xF3FFFFFFU)
#define SPI_GLOBALCON1REG_TXFM_SETMASK (0x04000000U)
#define SPI_ECONREG_CPH_CLEARMASK (0xFFFFEFFFU)
#define SPI_ECONREG_CPOL_CLEARMASK (0xFFFFDFFFU)
#define SPI_ECONREG_PAREN_CLEARMASK (0xFFFFBFFFU)
#define SPI_ECONREG_Q_CLEARMASK (0xFFFFFFC0U)
#define SPI_ECONREG_Q_SETMASK (0x0000003FU)
#define SPI_ECONREG_A_CLEARMASK (0xFFFFFF3FU)
#define SPI_ECONREG_A_SETMASK (0x000000C0U)
#define SPI_ECONREG_B_CLEARMASK (0xFFFFFCFFU)
#define SPI_ECONREG_B_SETMASK (0x00000300U)
#define SPI_ECONREG_C_CLEARMASK (0xFFFFF3FFU)
#define SPI_ECONREG_C_SETMASK (0x00000C00U)
#define SPI_BACONREG_LAST_CLEARMASK (0xFFFFFFFFU)
#define SPI_BACONREG_LAST_CLEARMASK1 (0xFFFFFFFEU)
#define SPI_BACONREG_UINT_CLEARMASK (0xFFFFFFFFU)
#define SPI_BACONREG_UINT_SETMASK (0x00100000U)
#define SPI_BACONREG_UINT_CLEARMASK1 (0xFFEFFFFFU)
#define SPI_BACONREG_CS_CLEARMASK (0x0FFFFFFFU)
#define SPI_BACONREG_MSB_CLEARMASK (0xFFDFFFFFU)
#define SPI_BACONREG_BYTE_CLEARMASK (0xFFBFFFFFU)
#define SPI_BACONREG_DL_CLEARMASK (0xF07FFFFFU)
#define SPI_BACONREG_PARTYP_CLEARMASK (0xFFF7FFFFU)
#define SPI_QSPI_ERR_CLEARMASK (0xFFFFFBFFU)
#define SPI_SRC_QSPI_RX_CLEARMASK (0x7FFFFBFFU)
#define SPI_SRC_QSPI_RX_SETMASK (0x52000000U)
#define SPI_SRC_QSPI_ERR_CLEARMASK1 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_ERR_SETMASK1 (0x52000000U)
#define SPI_SRC_QSPI_TX_CLEARMASK (0x7FFFFFFFU)
#define SPI_SRC_QSPI_TX_SETMASK1 (0x52000000U)
#define SPI_SRC_QSPI_TX_SETMASK2 (0x00000400U)
#define SPI_SRC_QSPI_PT_CLEARMASK (0x7FFFFBFFU)
#define SPI_SRC_QSPI_PT_SETMASK (0x52000000U)
#define SPI_SRC_QSPI_PT_CLEARMASK1 (0x00000400U)
#define SPI_SRC_QSPI_PT_CLEARMASK2 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_PT_SETMASK1 (0x02000000U)
#define SPI_SRC_QSPI_PT_SETMASK3 (0x40000000U)
#define SPI_SRC_QSPI_U_CLEARMASK (0x7FFFFBFFU)
#define SPI_SRC_QSPI_U_SETMASK (0x52000000U)
#define SPI_SRC_QSPI_U_CLEARMASK1 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_U_SETMASK1 (0x02000000U)
#define SPI_SRC_QSPI_U_CLEARMASK2 (0X7FFFFBFFU)
#define SPI_SRC_QSPI_PT_CLEARMASK3 (0x00000400U)
#define SPI_SRC_QSPI_PT_CLEARMASK4 (0x7FFFFBFFU)
#define SPI_SRC_QSPI_TX_CLEARMASK1 (0x7FFFFBFFU)
#define SPI_SRC_QSPI_TX_SETMASK3 (0x52000000U)
#define SPI_SRC_QSPI_TX_SETMASK4 (0x42000000U)
#define SPI_SRC_QSPI_TX_SETMASK5 (0x04000000U)
#define SPI_SRC_QSPI_RX_CLEARMASK1 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_RX_SETMASK1 (0x52000000U)
#define SPI_SRC_QSPI_ERR_CLEARMASK2 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_ERR_SETMASK2 (0x52000000U)
#define SPI_SRC_QSPI_ERR_CLEARMASK3 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_ERR_SETMASK3 (0x00000400U)
#define SPI_SRC_QSPI_RX_SETMASK2 (0x52000000U)
#define SPI_SRC_QSPI_RX_CLEARMASK3 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_RX_SETMASK3 (0x00000400U)
#define SPI_SRC_QSPI_RX_CLEARMASK4 (0x7FFFFBFFU)
#define SPI_SRC_QSPI_RX_SETMASK4 (0x52000000U)
#define SPI_SRC_QSPI_RX_SETMASK5 (0x02000000U)
#define SPI_SRC_QSPI_RX_CLEARMASK6 (0x7FFFFBFFU)
#define SPI_SRC_QSPI_RX_SETMASK6 (0x40000000U)
#define SPI_SRC_QSPI_RX_SETMASK8 (0x00000400U)
#define SPI_SRC_QSPI_U_SETMASK4 (0x00000400U)
#define SPI_SRC_QSPI_RX_CLEARMASK7 (0x7FFFFFFFU)
#define SPI_SRC_QSPI_RX_SETMASK9 (0x02000000U)
#define SPI_DMACHADDR_CLEARMASK (0x7FFFFFFFU)
#define SPI_DMACHADDR_SETMASK (0x52000000U)
#define SPI_DMACHADDR_SETMASK1 (0x00000400U)
#define SPI_DMACHADDR_CLEARMASK1 (0x7FFFFBFFU)
#define SPI_REGADDRESS_CLEARMASK (0x7FFFFFFFU)
#define SPI_REGADDRESS_SETMASK (0x02000000U)
#define SPI_DMA_CHCSR_CLEARMASK (0xFFFFFFFFU)
#define SPI_DMA_ADICR_CLEARMASK (0xFFFFFFFFU)
#define SPI_DMA_ADICR_SETMASK (0x00800000U)
#define SPI_DMA_ADICR_CLEARMASK1 (0xF3FFFFFFU)
#define SPI_DMA_CHCSR_SETMASK (0x08000000U)
#define SPI_DMA_CHCSR_CLEARMASK1 (0xF7FFFFFFU)
#define SPI_DMA_TSR_CLEARMASK (0xFFFFFFFFU)
#define SPI_DMA_TSR_SETMASK (0x00040000U)
#define SPI_DMA_ERRINTR_CLEARMASK (0xFFFFFFFFU)
#define SPI_GLOBALCON_SETMASK (0x0E000000U)
#define SPI_GLOBALCON_CLEARMASK (0xEFFFFFFFU)
#define SPI_STATUS_CLEARMASK (0xF0000000U)
#define SPI_STATUS_CLEARMASK1 (0x00000200U)
#define SPI_STATUS_CLEARMASK2 (0x000001FFU)
#define SPI_STATUS_CLEARMASK3 (0x00000400U)
#define SPI_DMA_ADICR_CLEARMASK2 (0x00800000U)
#define SPI_DMA_ADICR_CLEARMASK3 (0x0C000000U)
#define SPI_GLOBALCON_CLEARMASK1 (0x7FFFFFFFU)
#define SPI_GLOBALCON_SETMASK1 (0x70000000U)
#define SPI_SSOC_OEN_CLEARMASK (0x0000FFFFU)
#define SPI_SRC_DMACH0_SWSCLR_IOVCLR_SETMASK (0x52000400U)
#define SPI_SRC_DMACH0_SRE_CLEARMASK (0x7FFFFBFFU)
#define SPI_SRC_DMACH0_CLEARMASK (0x7FFFFFFFU)
#define SPI_SRC_DMACH0_CLRR_SETMASK (0x02000000U)
#define SPI_SRC_DMACH0_SRR_CHECKMASK (0x01000000U)
#define SPI_SRC_DMACH0_SRR_BITPOS 24U
#define SPI_STATUS_PHASE_BITPOS 28U
#define SPI_STATUS_TXFIFOLEVEL_BITPOS 16U
#define SPI_STATUS_USRF_BITPOS 15U
#define SPI_STATUS_RXFIFOLEVEL_BITPOS 19U
#define SPI_CLC_DISS_BITPOS 1U
#define SPI_SRC_QSPI_PT_BITPOS 10U
#define SPI_DMA_ADICR_BITPOS 26U
#define SPI_STATUS_BITPOS 28U
#define SPI_STATUS_TXF_BITPOS 9U
#define SPI_STATUS_RXF_BITPOS 10U
#define SPI_DMA_ADICR_ETRL_BITPOS 23U







#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))





typedef struct Spi_EBBuffer {
    const Spi_DataType* SrcPtr;
    Spi_DataType* DestPtr;
    Spi_NumberOfDataType Length;
} Spi_EBBufferType;
#endif



#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
typedef struct Spi_SyncTransParam {
    uint32 TransferCount;
    uint16 hwpin;
    Spi_ChannelType ChannelId;
    uint8 FirstChannel;
    uint8 IsLastChannel;
    uint8 Polarity;
} Spi_SyncTransParamType;
#endif
#endif






#define SPI_START_SEC_CODE






#include "MemMap.h"
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)

static void Spi_lSyncStartJob ( Spi_JobType JobId );


static void Spi_lSyncStartChannel ( uint32 Module,
                                    Spi_ChannelType ChannelId, uint32 LstChFrstChAndHwPin,
                                    uint32 DelayAndHwChNo, uint8 polarity,
                                    const Spi_JobConfigType* JobConfigPtr );
#endif
#endif



IFX_INLINE uint16 Spi_lModuleConfigured ( uint8 Module );


IFX_LOCAL_INLINE uint16 Spi_lAnyModuleConfigured ( uint8 Module );


static Spi_StatusType Spi_lGetHwStatus ( uint8 ApiAccessId );

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))


static void Spi_lStartJob ( uint32 Module, Spi_JobType JobId, uint8 ApiAccessId );


static void Spi_lStartChannel ( uint32 Module, Spi_ChannelType Channel,
                                uint8 IsLastChannel, uint32 DelayAndHwChNo, uint8 IsGpioCsFirstChannel,
                                const Spi_JobConfigType* JobConfigPtr, uint8 ApiAccessId );


static void Spi_lErrorHandler ( uint32 Module, uint32 DemError, uint8 \
                                ApiAccessId );


static void Spi_lBusHandler ( uint32 Module, uint8 ApiAccessId );


IFX_LOCAL_INLINE uint16 Spi_lCompletedJobId
(
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
);


static uint8 Spi_lSeqSharingJobStatus
(
    const Spi_SequenceConfigType* SeqConfigPtr
);



#if (SPI_LEVEL_DELIVERED != 0U)
IFX_INLINE uint16 Spi_lModuleConfiguredAndAsync ( uint8 Module );



IFX_LOCAL_INLINE uint16 Spi_lAnyModuleConfigAndAsync ( uint8 Module );
#endif


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

IFX_LOCAL_INLINE uint32 Spi_lStoreToArrayAndReturnCount
(
    uint16 CurrentIndex,
    uint16 *JobQueuePtr,
    uint8 *SeqQueuePtr,
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
);


static void Spi_lCheckPushSeqJobsToQ ( Spi_JobAndSeqAccessType* \
                                       JobSeqDataPtr, uint32 JobCounter, Spi_SequenceType Sequence );

IFX_LOCAL_INLINE uint16 Spi_lGotoFirstIntSeq
(
    uint16 SeqIndex,
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
);
#endif


#endif



static void Spi_lEnableChipSelect ( uint16 CSPin, uint8 CSPolarity,
                                    Spi_HWUnitType HwUnit, uint8 ApiAccessId );


static void Spi_lDisableChipSelect ( uint16 CSPin, uint8 CSPolarity,
                                     Spi_HWUnitType HwUnit, uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lDisableChipSelect_SV ( uint16 CSPin, uint8 CSPolarity,
        Spi_HWUnitType HwUnit, uint8 ApiAccessId );
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (((SPI_LEVEL_DELIVERED == 1U) && \
(SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_POLLING)) || \
(SPI_LEVEL_DELIVERED == 2U))

IFX_LOCAL_INLINE void Spi_lMainFunctionErrorCheck
(
    uint32 ErrorStatus,
    uint32 Module,
    Dma_ChannelType DmaTxChannel,
    Dma_ChannelType DmaRxChannel
);
#endif
#endif





#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))

IFX_LOCAL_INLINE void Spi_lClearChannelWriteLock ( void );

IFX_LOCAL_INLINE void Spi_lIBCopy16BitData
(
    uint16* BufferDataPtr16,
    const Spi_DataType* DataBufferPtr,
    uint32 IBEndIndex,
    Spi_ChannelType Channel
);

IFX_LOCAL_INLINE void Spi_lIBCopy8BitData
(
    Spi_DataType* BufferDataPtr8,
    const Spi_DataType* DataBufferPtr,
    uint32 IBEndIndex,
    Spi_ChannelType Channel
);

IFX_LOCAL_INLINE void Spi_lIBCopy32BitData
(
    uint32* BufferDataPtr32,
    const Spi_DataType* DataBufferPtr,
    uint32 IBEndIndex,
    Spi_ChannelType Channel
);
#endif



IFX_LOCAL_INLINE void Spi_lClearJobResultStatus ( void );


IFX_LOCAL_INLINE void Spi_lClearSequenceStatus ( void );

#if (SPI_DEV_ERROR_DETECT == STD_ON)
#if (SPI_DMA_ADDR_SIZE_ALIGN_CHECK == STD_ON)
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))

IFX_LOCAL_INLINE uint8 Spi_lCheckDmaAddress\
(
    Spi_DataType* DestAddrPtr,
    const Spi_DataType* SrcAddrPtr,
    Spi_NumberOfDataType Length
);
#endif

#endif

#endif


#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if (SPI_CANCEL_API == STD_ON)

IFX_LOCAL_INLINE void Spi_lSeqCancelled ( Spi_JobAndSeqAccessType *JobSeqDataPtr );
#endif

#endif


#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if (SPI_JOB_END_NOTIF_REQ == STD_ON)

IFX_LOCAL_INLINE void Spi_lJobEndNotif ( const Spi_JobConfigType* JobEndNotifPtr );
#endif
#endif


#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)


static void Spi_lSyncTransmit32BitData (
    Ifx_QSPI* ModulePtr,
    const uint32* SourceDataPtr32,
    uint32* DestinationPtr32,
    Spi_SyncTransParamType Spi_SyncTransParams
);

static void Spi_lSyncTransmit16BitData (
    Ifx_QSPI* ModulePtr,
    const uint16* SourceDataPtr16,
    uint16* DestinationPtr16,
    Spi_SyncTransParamType Spi_SyncTransParams
);

static void Spi_lSyncTransmit8BitData (
    Ifx_QSPI* ModulePtr,
    const Spi_DataType* SourceDataPtr8,
    Spi_DataType* DestinationPtr8,
    Spi_SyncTransParamType Spi_SyncTransParams
);
static void Spi_lGpioCsHandle ( uint16 hwpin, uint8 Polarity );
static void Spi_lClrPendingEvents ( Ifx_QSPI* ModulePtr );
static void Spi_lSyncTransmit ( Spi_SequenceType Sequence );

IFX_LOCAL_INLINE Std_ReturnType Spi_lSynTransErrCheck (
    const Ifx_QSPI* ModulePtr );

#endif
#endif


#if (SPI_DEV_ERROR_DETECT == STD_ON)

IFX_LOCAL_INLINE Std_ReturnType Spi_lGetDetInitStatus ( uint8 ApiId );
#endif


IFX_INLINE void Spi_lSetSeqStatus\
( Spi_SequenceType Seq, Spi_SeqResultType Status );
IFX_INLINE Spi_SeqResultType Spi_lGetSeqStatus ( Spi_SequenceType Seq );


#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
IFX_INLINE void Spi_lClrSeqCancelStatus ( Spi_SequenceType Seq );
IFX_INLINE void Spi_lSetSeqCancelStatus ( Spi_SequenceType Seq );
#endif


#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
IFX_INLINE void Spi_lClrChannelWriteLock ( Spi_ChannelType Channel );
IFX_INLINE void Spi_lSetChannelWriteLock ( Spi_ChannelType Channel );
IFX_INLINE uint8 Spi_lGetChannelWriteLock ( Spi_ChannelType Channel );
#endif

IFX_INLINE void Spi_lSetJobStatus ( Spi_JobType Job, Spi_JobResultType Result );
IFX_INLINE void Spi_lSetSeqStatusAtomic ( Spi_SequenceType Seq,
        Spi_SeqResultType Status );
IFX_INLINE void Spi_lSetJobStatusAtomic ( Spi_JobType Job,
        Spi_JobResultType Result );
IFX_INLINE uint16 Spi_lGetCSPortOffset ( uint16 CSId );
IFX_INLINE Ifx_P* Spi_lGetGpioAddr ( uint16 PortNumber );
IFX_INLINE uint16 Spi_lGetCSPinOffset ( uint16 CSId );

#if((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
#if((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
IFX_INLINE Spi_DataType* Spi_lGetDmaDummyTxAddress ( uint32 Module );
IFX_INLINE void Spi_lSetDmaDummyTxValue ( uint32 Module, uint32 Value );
#endif
#endif


IFX_LOCAL_INLINE uint8 Spi_lGetSeqStatusInArray ( uint32 SeqArrayVal );

#if((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))

#if((SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
IFX_LOCAL_INLINE Std_ReturnType Spi_lSyncTransmitDetCheck
(
    Spi_SequenceType Sequence
);
#endif
#endif
#endif

IFX_INLINE uint8 Spi_lGetQmModuleVarIndex ( uint32 Module );

#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON)
IFX_INLINE uint8 Spi_lGetQmModuleVarIndexSeq ( Spi_SequenceType SequenceId );
#endif

#if(SPI_SAFETY_ENABLE == STD_ON)
#if(SPI_INITCHECK_API == STD_ON)
static Std_ReturnType Spi_lInitGlobalVarCheck ( void );
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static Std_ReturnType Spi_lHwDmaSfrInitCheck ( void );
#endif
#endif

#endif

#if(SPI_LEVEL_DELIVERED != 0U)
IFX_LOCAL_INLINE void Spi_lSetAsyncBusStatus ( Spi_StatusType SetStatusVal );
IFX_LOCAL_INLINE void Spi_lSetModAsyncBusStatus ( Spi_StatusType SetStatusVal,
        uint8 Module );
IFX_LOCAL_INLINE void Spi_lSetSeqAsyncBusStatus ( Spi_StatusType SetStatusVal,
        Spi_SequenceType Sequence );

IFX_LOCAL_INLINE Spi_StatusType Spi_lGetModAsyncBusStatus ( uint8 Module );
IFX_LOCAL_INLINE Spi_StatusType Spi_lGetSeqAsyncBusStatus
( Spi_SequenceType Sequence );
#endif



#if(SPI_LEVEL_DELIVERED == 2U)
IFX_LOCAL_INLINE Spi_StatusType Spi_lGetAsyncBusStatus ( void );
#endif





static Std_ReturnType Spi_lHwInit ( const Spi_ConfigType* ConfigPtr );

static void Spi_lHwDeInit ( void );

static uint32 Spi_lHwCheckRxStatus ( volatile Ifx_QSPI* ModulePtr, \
                                     uint8 ApiAccessId );



#if (SPI_SLAVE_ENABLE == STD_ON)
IFX_LOCAL_INLINE uint32 Spi_lHwCheckSlaveRxStatus ( volatile Ifx_QSPI* ModulePtr );
#endif


static void Spi_lHwSetJobConfig ( volatile Ifx_QSPI* ModulePtr,
                                  const Spi_JobConfigType* JobConfigPtr );

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

IFX_LOCAL_INLINE void Spi_lHwSetConfigExtn ( const Spi_ConfigType* ConfigPtr );

#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_INITCHECK_API == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Spi_lHwCheckConfigExtn
( const Spi_ConfigType* ConfigPtr );
#endif
#endif

#endif

#if(SPI_RESET_SFR_INIT == STD_ON)
IFX_LOCAL_INLINE void Spi_lQSPIHwKernelReset ( uint32 Module );
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static void Spi_lHwDmaResetSfr ( void );
#endif
#endif


static void Spi_lHwSetChannelConfig ( volatile uint32 Module,
                                      const Spi_ChannelConfigType* ChannelConfigPtr, uint32 TransferCount,
                                      uint8 IsLastChannel, uint32 DelayAndHwChNo,
                                      const Spi_JobConfigType* JobConfigPtr );

#if (SPI_LEVEL_DELIVERED == 2U)

static void Spi_lHwSetAsyncModeToIntr ( void );

static void Spi_lHwSetAsyncModeToPoll ( void );
#endif

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

static void Spi_lHwDmaInit ( void );

static void Spi_lHwDmaDeInit ( void );

static void Spi_lHwDmaStartTransferRuntime
(
    const Spi_DataType* DmaTxSrcPtr, Spi_DataType* DmaRxDestPtr,
    uint32 DmaTransferCount,
    uint32 PackedVar,
    const Spi_JobConfigType* JobConfigPtr
);
static void Spi_lHwDmaStartTransferIsr
(
    const Spi_DataType* DmaTxSrcPtr, Spi_DataType* DmaRxDestPtr,
    uint32 DmaTransferCount,
    uint32 PackedVar,
    const Spi_JobConfigType* JobConfigPtr
);

IFX_LOCAL_INLINE void Spi_lHwUpdateSourceReg ( uint32 Module, uint16 DataWidth,
        const Spi_DataType* DmaTxSrcPtr, uint8 ApiAccessId );
#endif

#if ( (SPI_SLAVE_ENABLE == STD_ON) || (SPI_LEVEL_DELIVERED == 1U) \
                                   || (SPI_LEVEL_DELIVERED == 2U))
static Dma_ErrorStatusType Spi_lDmaGetBothMoveEngErrFlags ( uint8 \
        ApiAccessId );
#endif


#if (SPI_LEVEL_DELIVERED != 0U)
IFX_LOCAL_INLINE void Spi_lHwInitIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwInitIntr_SV ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwInitDmaIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwInitDmaIntr_SV ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwDeInitIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwDeInitDmaIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwDeInitDmaIntr_SV ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwSetQspiTxIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwDmaClearIntr ( Dma_ChannelType Channel );
static void Spi_lHwDisableQspiTxIntr ( uint32 Module, uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lHwEnableQspiTxIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwEnableQspiRxIntr ( uint32 Module, uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lHwSendLastChannelData ( uint32 Module, \
        uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lHwEnableQspiErrIntr ( uint32 Module, \
        uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lHwDisableQspiPtIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwDisableQspiPtIntr_SV ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwEnableQspiPtIntr ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwDisableQspiUsrIntr ( uint32 Module, \
        uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lHwDisableQspiUsrIntr_SV ( uint32 Module );
IFX_LOCAL_INLINE void Spi_lHwEnableQspiUsrIntr ( uint32 Module );
static void Spi_lDmaSetSourceAddr ( Dma_ChannelType Channel, \
                                    uint32 Address, uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lDmaChClrCtlCfgInit ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaChClrCtlCfgDeinit ( Dma_ChannelType Channel );
static void Spi_lDmaSetDestAddr ( Dma_ChannelType Channel, \
                                  uint32 Address, uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lDmaChClrIntrFlagsInit ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaChClrIntrFlagsDeinit ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaEnTransReqLostIntr ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaCfgIntControl ( Dma_ChannelType Channel, \
        uint32 value );
IFX_LOCAL_INLINE void Spi_lDmaEnableChIntrTrigger ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaClrAdcr ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaChClrIntctEtrlFlags ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaDisableChIntrTrigger ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaClrErrFlags ( Dma_ChannelType Channel );
IFX_LOCAL_INLINE void Spi_lDmaCfgMeErrIntr ( uint8 Enable );
#endif

#if ( (SPI_SLAVE_ENABLE == STD_ON) || (SPI_LEVEL_DELIVERED != 0U))
IFX_LOCAL_INLINE void Spi_lHwDisableQspiRxIntr ( uint32 Module, \
        uint8 ApiAccessId );
IFX_LOCAL_INLINE void Spi_lHwClearErrIntr ( uint32 Module );
#endif

#if (SPI_LEVEL_DELIVERED == 2U)
IFX_LOCAL_INLINE void Spi_lHwDisableErrIntr ( uint32 Module );
#endif

IFX_INLINE void Spi_lHwDisableModule ( uint32 Module, uint8 ApiAccessId );
IFX_INLINE uint32 Spi_lHwGetModuleStatus ( uint8 Module );
IFX_INLINE void SPI_lHwUpdateSrcRegister ( Ifx_QSPI *ModulePtr, uint32 Value );
IFX_INLINE uint32 SPI_lHwReadDestRegister ( const Ifx_QSPI *ModulePtr );
IFX_INLINE void SPI_lHwUpdateSrcRegViaModule ( uint32 Module, uint32 Value, \
        uint8 ApiAccessId );
IFX_INLINE void Spi_lHwClrQspiPendEvent ( Ifx_QSPI *ModulePtr, uint8 ApiAccessId );
IFX_INLINE uint32 Spi_lHwGetTxStatus ( const Ifx_QSPI *ModulePtr );
IFX_INLINE uint32 Spi_lHwGetRxStatus ( const Ifx_QSPI *ModulePtr );



static void Spi_lHwGpioSetPortPin ( uint16 CSPin, uint8 CSPolarity, \
                                    uint8 ApiAccessId );
IFX_INLINE uint32 Spi_lHwGetErrStatus ( const Ifx_QSPI *ModulePtr );


#define SPI_STOP_SEC_CODE






#include "MemMap.h"
#define SPI_START_SEC_VAR_8BIT







#include "MemMap.h"

#if (SPI_LEVEL_DELIVERED == 2U)


static uint8 Spi_AsyncMode;
#endif



uint8 Spi_NoOfIBChannels;

#if (SPI_DEV_ERROR_DETECT == STD_ON)

static uint8 Spi_DriverState;
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)




static uint8 Spi_InitStatus;
#endif


#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_ON)
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)


static uint8 Spi_CurHwUsed;
#endif
#endif
#endif







#define SPI_STOP_SEC_VAR_8BIT


#include "MemMap.h"





#define SPI_START_SEC_VAR_UNSPECIFIED






#include "MemMap.h"
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))


static Spi_EBBufferType Spi_EBBuffer[SPI_MAXIMUM_EB_CHANNELS];
#endif



#if (SPI_LEVEL_DELIVERED != 0U)



#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
static volatile Spi_StatusType Spi_AsyncBusStatus;
#else
static volatile Spi_StatusType Spi_AsyncBusStatus[SPI_NUM_QM_ASYNC_MASTERS];
#endif
#endif
#endif


#if ( SPI_DEBUG_SUPPORT == STD_ON )



volatile Spi_StatusType Spi_BusStatus;

#else
static volatile Spi_StatusType Spi_BusStatus;
#endif


#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_LEVEL_DELIVERED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
static Spi_JobAndSeqAccessType Spi_QmJobAndSeqAccess;
#else
static Spi_JobAndSeqAccessType Spi_QmJobAndSeqAccess[SPI_NUM_QM_ASYNC_MASTERS];
#endif
static Spi_ChnlAccessType Spi_QmChnlAccess[SPI_NUM_QM_ASYNC_MASTERS];
#endif
#endif

#if (SPI_QM_MASTER_MODULES_USED != 0U)
static Spi_QmSeqStatusType Spi_QmSeqStatus[SPI_SEQUENCE_QM_ARRAY_INDEX];
#endif



#define SPI_STOP_SEC_VAR_UNSPECIFIED


#include "MemMap.h"
#define SPI_START_SEC_VAR_DMA_ACCESS






#include "MemMap.h"

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
static Spi_IBBufferAccessType Spi_IBBufferAccess;
#endif

#define SPI_STOP_SEC_VAR_DMA_ACCESS


#include "MemMap.h"

#define SPI_START_SEC_ASIL0_VAR_UNSPECIFIED






#include "MemMap.h"

#if (SPI_LEVEL_DELIVERED != 0U)

#if (SPI_ASIL_MASTER_ASYNC_USED == STD_ON)
static volatile Spi_StatusType Spi_AsilAsyncBusStatus;
#endif
#endif






#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_LEVEL_DELIVERED != 0U)
static Spi_JobAndSeqAccessType Spi_AsilJobAndSeqAccess;
static Spi_ChnlAccessType Spi_AsilChnlAccess[SPI_NUM_ASIL_MASTER_MODULES];
#endif
static Spi_AsilSeqStatusType Spi_AsilSeqStatus[SPI_SEQUENCE_ASIL_ARRAY_INDEX];
#endif



#define SPI_STOP_SEC_ASIL0_VAR_UNSPECIFIED


#include "MemMap.h"
#define SPI_START_SEC_VAR_FAST_32BIT






#include "MemMap.h"

#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_OFF)
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)


static uint32 Spi_SyncLock;
#endif
#endif
#endif


#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))

#if (SPI_LEVEL_DELIVERED != 0U)


static volatile uint32 Spi_DMARXDummy;

#endif

#endif
#define SPI_STOP_SEC_VAR_FAST_32BIT


#include "MemMap.h"





#define SPI_START_SEC_VAR_32BIT







#include "MemMap.h"


#if (SPI_PB_FIXEDADDR == STD_OFF)

const Spi_ConfigType* Spi_kConfigPtr;
#endif
#if (SPI_QM_MASTER_MODULES_USED != 0U)
uint32 Spi_QmJobResult[SPI_JOB_QM_ARRAY_INDEX];
#endif

#define SPI_STOP_SEC_VAR_32BIT


#include "MemMap.h"

#define SPI_START_SEC_ASIL0_VAR_32BIT






#include "MemMap.h"

#if (SPI_SAFETY_ENABLE == STD_ON)

uint32 Spi_AsilJobResult[SPI_JOB_ASIL_ARRAY_INDEX];
#endif

#define SPI_STOP_SEC_ASIL0_VAR_32BIT


#include "MemMap.h"




#define SPI_START_SEC_CONST_32BIT







#include "MemMap.h"

#if (SPI_PB_FIXEDADDR == STD_ON)

const Spi_ConfigType* const Spi_kConfigPtr = &Spi_ConfigRoot[0U];
#endif


#define SPI_STOP_SEC_CONST_32BIT


#include "MemMap.h"






#define SPI_START_SEC_CODE






#include "MemMap.h"
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
void Spi_Init ( const Spi_ConfigType* ConfigPtr ) {
    uint32 Index;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint32 QmModIndex;
#endif
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    uint32 BufferIndex;
    const Spi_ChannelConfigType* ChannelConfigPtr;
#endif

    Std_ReturnType ReturnStatus;

#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || \
       (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
    Spi_EBBufferType* EBBufferPtr;
#endif




#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )
    ReturnStatus = E_OK;

#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( Spi_DriverState == SPI_DRIVER_INITIALIZED ) {
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_INIT, SPI_E_ALREADY_INITIALIZED );

        ReturnStatus = E_NOT_OK;
    } else {
#endif




#if (SPI_PB_FIXEDADDR == STD_ON)

        if ( Spi_kConfigPtr != ConfigPtr )
#else
        if ( ConfigPtr == NULL_PTR )
#endif

        {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                              SPI_SID_INIT, SPI_E_PARAM_CONFIG );
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_INIT, SPI_E_PARAM_CONFIG );

#endif



            ReturnStatus = E_NOT_OK;
        } else {

        }

#if (SPI_DEV_ERROR_DETECT == STD_ON)
    }

#endif
#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( ( ReturnStatus == E_OK ) &&
            ( ConfigPtr->SafetyMarker != ( ( uint32 ) SPI_MODULE_ID << 16U ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_INIT, SPI_E_PARAM_CONFIG );

        ReturnStatus = E_NOT_OK;
    }

#endif


    if ( ReturnStatus == E_OK )
#endif

    {

#if (SPI_PB_FIXEDADDR == STD_OFF)
        Spi_kConfigPtr = ConfigPtr;
#endif

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

        Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

        do {
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
            Spi_AsilJobAndSeqAccess.JobQueueRearrange[Index] = 0U;
            Spi_AsilJobAndSeqAccess.JobLinkedSequenceRearrange[Index] = 0U;
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
            Spi_QmJobAndSeqAccess.JobQueueRearrange[Index] = 0U;
            Spi_QmJobAndSeqAccess.JobLinkedSequenceRearrange[Index] = 0U;
#else
            QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

            do {
#endif
                Spi_QmJobAndSeqAccess[QmModIndex].JobQueueRearrange[Index] = 0U;
                Spi_QmJobAndSeqAccess[QmModIndex].JobLinkedSequenceRearrange[Index] = \
                        0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
                QmModIndex++;
            } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
            Index++;
        } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif
#endif



        Index = 0U;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        QmModIndex = 0U;
#endif

        do {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Index ) ) {




                Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel =
                    ConfigPtr->HWModuleConfigPtr[Index]->SpiDmaConfigPtr->TxDmaChannel;

                Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel =
                    ConfigPtr->HWModuleConfigPtr[Index]->SpiDmaConfigPtr->RxDmaChannel;
            } else
#endif
            {
                if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Index ) != 0U ) {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel =
                        ConfigPtr->HWModuleConfigPtr[Index]->SpiDmaConfigPtr->TxDmaChannel;

                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel =
                        ConfigPtr->HWModuleConfigPtr[Index]->SpiDmaConfigPtr->RxDmaChannel;


                    QmModIndex++;
#endif
                }
            }

            Index++;
        } while ( Index < SPI_MAX_HW_UNIT );


        ReturnStatus = Spi_lHwInit ( ConfigPtr );

        if ( ReturnStatus == E_OK ) {
#if (SPI_SLAVE_ENABLE == STD_ON)
            ReturnStatus = ReturnStatus | Spi_lSlaveInit ( ConfigPtr );

            if ( ReturnStatus == E_OK )
#endif
            {







                Spi_NoOfIBChannels = 0U;
                Index = 0U;
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
                BufferIndex = 0U;
                ChannelConfigPtr = ConfigPtr->SpiChannelConfigPtr;
#endif


                do {
#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)

                    if ( ChannelConfigPtr->ChannelBufferType == SPI_IB_BUFFER )
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
                    {

                        Spi_IBBufferAccess.IBBufferOffset[Index] = ( uint16 ) BufferIndex;
                        BufferIndex = BufferIndex + ( uint32 ) ChannelConfigPtr->NoOfBuffers;

                        Spi_NoOfIBChannels++;
                    }


                    ChannelConfigPtr++;
#endif

                    Index++;
                } while ( Index < ( uint32 ) ConfigPtr->NoOfChannels );


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

                Index = ( uint32 ) ConfigPtr->NoOfChannels - ( uint32 ) ( Spi_NoOfIBChannels );

                do {
                    Index--;
                    EBBufferPtr = & ( Spi_EBBuffer[Index] );
                    EBBufferPtr->DestPtr = NULL_PTR;
                    EBBufferPtr->SrcPtr = NULL_PTR;
                    EBBufferPtr->Length = ( Spi_NumberOfDataType ) 0;
                } while ( Index > 0U );

#endif
                Spi_lSetAsyncBusStatus ( ( Spi_StatusType ) SPI_IDLE );

                Spi_BusStatus = SPI_IDLE;
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
                Index = ConfigPtr->NoOfSequences;

                do {
                    Index--;

#if (SPI_SAFETY_ENABLE == STD_ON)
                    Spi_AsilJobAndSeqAccess.CurrentJobIndex[Index] = 0U;
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
                    Spi_QmJobAndSeqAccess.CurrentJobIndex[Index] = 0U;
#else
                    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

                    do {
#endif
                        Spi_QmJobAndSeqAccess[QmModIndex].CurrentJobIndex[Index] = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
                        QmModIndex++;
                    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif
#endif

#endif

                } while ( Index > 0U );


#else
#if (SPI_SAFETY_ENABLE == STD_ON)
                Spi_AsilJobAndSeqAccess.CurrentJobIndex = 0U;
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
                Spi_QmJobAndSeqAccess.CurrentJobIndex = 0U;
#else
                QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

                do {
#endif
                    Spi_QmJobAndSeqAccess[QmModIndex].CurrentJobIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
                    QmModIndex++;
                } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
#endif


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)

                Spi_lClearChannelWriteLock();
#endif



                Spi_lClearJobResultStatus();

                Spi_lClearSequenceStatus();


                Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

                do {
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
                    Spi_AsilJobAndSeqAccess.JobLinkedSeq[Index] = SPI_SEQ_IDLE_ID;
                    Spi_AsilJobAndSeqAccess.JobQueue[Index] = SPI_JOB_IDLE_ID;
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
                    Spi_QmJobAndSeqAccess.JobLinkedSeq[Index] = SPI_SEQ_IDLE_ID;
                    Spi_QmJobAndSeqAccess.JobQueue[Index] = SPI_JOB_IDLE_ID;
#else
                    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

                    do {
#endif
                        Spi_QmJobAndSeqAccess[QmModIndex].JobLinkedSeq[Index] = \
                                SPI_SEQ_IDLE_ID;
                        Spi_QmJobAndSeqAccess[QmModIndex].JobQueue[Index] = \
                                SPI_JOB_IDLE_ID;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
                        QmModIndex++;
                    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
                    Index++;
                } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif

#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_OFF)
#if (SPI_LEVEL_DELIVERED == 2U)
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
                Spi_SyncLock = 0U;
#endif
#endif
#else
#if (SPI_LEVEL_DELIVERED == 2U)
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
                Spi_CurHwUsed = 0U;
#endif
#endif
#endif






#if (SPI_LEVEL_DELIVERED == 2U)
                Spi_AsyncMode = ( uint8 ) SPI_POLLING_MODE;
#endif


#if (SPI_DEV_ERROR_DETECT == STD_ON)
                Spi_DriverState = SPI_DRIVER_INITIALIZED;
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)
                Spi_InitStatus = SPI_DRIVER_INITIALIZED;
#endif

            }
        }

        if ( ReturnStatus == E_NOT_OK ) {
#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Spi_DriverState = SPI_DRIVER_DEINITIALIZED;
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)
            Spi_InitStatus = SPI_DRIVER_DEINITIALIZED;
#else
            Spi_kConfigPtr = NULL_PTR;
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_INIT, SPI_E_CLC_ERROR );
#endif
        }
    }
}
#endif
#if (SPI_LEVEL_DELIVERED == 0U)
void Spi_Init ( const Spi_ConfigType* ConfigPtr ) {
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    uint32 BufferIndex;
    const Spi_ChannelConfigType* ChannelConfigPtr;
#endif
    uint32 Index;
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    Spi_EBBufferType* EBBufferPtr;
#endif
    Std_ReturnType ReturnStatus;


#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )
    ReturnStatus = E_OK;

#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( Spi_DriverState == SPI_DRIVER_INITIALIZED ) {

        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_INIT, SPI_E_ALREADY_INITIALIZED );

        ReturnStatus = E_NOT_OK;
    } else {
#endif




#if (SPI_PB_FIXEDADDR == STD_ON)

        if ( Spi_kConfigPtr != ConfigPtr )
#else
        if ( ConfigPtr == NULL_PTR )
#endif

        {
#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                              SPI_SID_INIT, SPI_E_PARAM_CONFIG );
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_INIT, SPI_E_PARAM_CONFIG );

#endif



            ReturnStatus = E_NOT_OK;
        } else {

        }

#if (SPI_DEV_ERROR_DETECT == STD_ON)
    }

#endif
#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( ( ReturnStatus == E_OK ) &&
            ( ConfigPtr->SafetyMarker != ( ( uint32 ) SPI_MODULE_ID << 16U ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_INIT, SPI_E_PARAM_CONFIG );

        ReturnStatus = E_NOT_OK;
    }

#endif


    if ( ReturnStatus == E_OK )
#endif

    {
#if (SPI_PB_FIXEDADDR == STD_OFF)
        Spi_kConfigPtr = ConfigPtr;
#endif


        ReturnStatus = Spi_lHwInit ( ConfigPtr );

        if ( ReturnStatus == E_OK ) {
#if (SPI_SLAVE_ENABLE == STD_ON)
            ReturnStatus = ReturnStatus | Spi_lSlaveInit ( ConfigPtr );

            if ( ReturnStatus == E_OK )
#endif
            {







                Spi_NoOfIBChannels = 0U;
                Index = 0U;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
                BufferIndex = 0U;
                ChannelConfigPtr = ConfigPtr->SpiChannelConfigPtr;
#endif

                do {
#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)

                    if ( ChannelConfigPtr->ChannelBufferType == SPI_IB_BUFFER )
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
                    {

                        Spi_IBBufferAccess.IBBufferOffset[Index] = ( uint16 ) BufferIndex;
                        BufferIndex = BufferIndex + ( uint32 ) ChannelConfigPtr->NoOfBuffers;

                        Spi_NoOfIBChannels++;
                    }


                    ChannelConfigPtr++;
#endif

                    Index++;
                } while ( Index < ( uint32 ) ConfigPtr->NoOfChannels );

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

                Index = ( uint32 ) ConfigPtr->NoOfChannels - ( uint32 ) ( Spi_NoOfIBChannels );

                do {
                    Index--;
                    EBBufferPtr = & ( Spi_EBBuffer[Index] );
                    EBBufferPtr->DestPtr = NULL_PTR;
                    EBBufferPtr->SrcPtr = NULL_PTR;
                    EBBufferPtr->Length = ( Spi_NumberOfDataType ) 0;
                } while ( Index > 0U );

#endif





#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_OFF)
                Spi_SyncLock = 0U;
#else
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
                Spi_CurHwUsed = 0U;
#endif
#endif
                Spi_BusStatus = SPI_IDLE;






#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)

                Spi_lClearChannelWriteLock();
#endif



                Spi_lClearJobResultStatus();


                Spi_lClearSequenceStatus();

#if (SPI_DEV_ERROR_DETECT == STD_ON)
                Spi_DriverState = SPI_DRIVER_INITIALIZED;
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)
                Spi_InitStatus = SPI_DRIVER_INITIALIZED;
#endif

            }
        }

        if ( ReturnStatus == E_NOT_OK ) {
#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Spi_DriverState = SPI_DRIVER_DEINITIALIZED;
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)
            Spi_InitStatus = SPI_DRIVER_DEINITIALIZED;
#else
            Spi_kConfigPtr = NULL_PTR;
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_INIT, SPI_E_CLC_ERROR );
#endif
        }
    }
}
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_INITCHECK_API == STD_ON)
Std_ReturnType Spi_InitCheck ( const Spi_ConfigType* ConfigPtr ) {
    const Spi_HWModuleConfigType* HWModuleConfigPtr;
    uint32 ReadValue;
    volatile uint32 CompareValue;
    uint8 ModLoopCtr;
    Std_ReturnType RetVal;

    CompareValue = SPI_INITCHK_COMP_VALUE;
    RetVal = E_NOT_OK;

    if ( Spi_kConfigPtr == ConfigPtr ) {

        RetVal = E_OK;
        ModLoopCtr = 0U;





        do {
            if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {
                HWModuleConfigPtr = ( ConfigPtr->HWModuleConfigPtr[ModLoopCtr] );



                ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                            ( SPI_HW_MODULE[ModLoopCtr].CLC.U );
                CompareValue &= ( ReadValue ^ ~ ( ( uint32 )
                                                  HWModuleConfigPtr->HWClkSetting ) );

                if ( CompareValue != SPI_INITCHK_COMP_VALUE ) {
                    break;
                }



                ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                            ( SPI_HW_MODULE[ModLoopCtr].GLOBALCON.U );
                CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_QSPI_GLOBCON_RSTVAL ) );



                ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                            ( SPI_HW_MODULE[ModLoopCtr].PISEL.U );
                CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) HWModuleConfigPtr->HWPinSetting ) );



                ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                            ( SPI_HW_MODULE[ModLoopCtr].SSOC.U );
                CompareValue &= \
                                ( ReadValue ^ ~ ( ( uint32 ) HWModuleConfigPtr->HWCSPolaritySetting ) );

            }

            ModLoopCtr++;
        } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

        if ( CompareValue == SPI_INITCHK_COMP_VALUE ) {
#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

            RetVal = RetVal | Spi_lHwCheckConfigExtn ( ConfigPtr );
#endif

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

            RetVal = RetVal | Spi_lHwDmaSfrInitCheck();

            ModLoopCtr = 0U;

            do {
                if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {


                    ReadValue = ( uint32 ) ( ( uint32 ) ( SPI_IRQ_SFR_INIT_USER_MODE_READ32\
                                                          ( MODULE_SRC.QSPI.QSPI[ModLoopCtr].RX.U ) \
                                                          & SPI_SRC_QSPI_RX_SRE_CLEARMASK ) >> IFX_SRC_SRCR_SRE_OFF );
                    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 1U ) );

                    ReadValue = ( uint32 ) ( ( uint32 ) ( SPI_IRQ_SFR_INIT_USER_MODE_READ32\
                                                          ( MODULE_SRC.QSPI.QSPI[ModLoopCtr].TX.U ) \
                                                          & SPI_SRC_QSPI_TX_SRE_CLEARMASK ) >> IFX_SRC_SRCR_SRE_OFF );
                    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 0U ) );
                }

                ModLoopCtr++;
            } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#endif



            RetVal = RetVal | Spi_lInitGlobalVarCheck();

#if (SPI_DEV_ERROR_DETECT == STD_ON)
            CompareValue &= ( ( ( uint32 ) Spi_DriverState ) ^
                              ( ~ ( uint32 ) ( SPI_DRIVER_INITIALIZED ) ) );
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)
            CompareValue &= ( ( ( uint32 ) Spi_InitStatus ) ^
                              ( ~ ( uint32 ) ( SPI_DRIVER_INITIALIZED ) ) );
#endif


#if (SPI_SLAVE_ENABLE == STD_ON)
            RetVal = RetVal | Spi_lSlaveInitCheck ( ConfigPtr );
#endif
        }

        if ( ( CompareValue != SPI_INITCHK_COMP_VALUE ) || ( RetVal != E_OK ) ) {
            RetVal = E_NOT_OK;
        }
    }

    return RetVal;
}
#endif

#endif
Std_ReturnType Spi_DeInit ( void ) {
    uint32 RetVal;
    uint32 Index;
    const Spi_JobConfigType* JobConfigPtr;

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON)
    uint32 QmModIndex;
#endif
#endif

#if (SPI_DEV_ERROR_DETECT != STD_ON)
    RetVal = E_OK;
#endif


#if (SPI_DEV_ERROR_DETECT == STD_ON)
    RetVal = Spi_lGetDetInitStatus ( SPI_SID_DEINIT );

    if ( RetVal == E_OK )
#endif
    {

        if ( Spi_lGetHwStatus ( SPI_DEINIT_ACCESS ) == SPI_IDLE ) {


            Index = ( uint32 ) Spi_kConfigPtr->NoOfJobs;

            do {
                Index--;



                JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[Index] );

                if ( JobConfigPtr->CSPin != SPI_CS_NONE ) {
                    Spi_lDisableChipSelect_SV ( JobConfigPtr->CSPin, \
                                                JobConfigPtr->CSPolarity, \
                                                JobConfigPtr->HwUnit, SPI_DEINIT_ACCESS );
                }
            } while ( Index > 0U );


            Spi_lHwDeInit();



#if (SPI_PB_FIXEDADDR == STD_OFF)
            Spi_kConfigPtr = NULL_PTR;
#endif

#if (SPI_LEVEL_DELIVERED != 0U)
            Spi_lSetAsyncBusStatus ( ( Spi_StatusType ) SPI_IDLE );
#if (SPI_SAFETY_ENABLE == STD_ON)
            Spi_AsilJobAndSeqAccess.StartIndexExtractJobId = 0U;
            Spi_AsilJobAndSeqAccess.EndIndex = 0U;
#endif
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
            Spi_QmJobAndSeqAccess.StartIndexExtractJobId = 0U;
            Spi_QmJobAndSeqAccess.EndIndex = 0U;
#else
            QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

            do {
#endif
                Spi_QmJobAndSeqAccess[QmModIndex].StartIndexExtractJobId = 0U;
                Spi_QmJobAndSeqAccess[QmModIndex].EndIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
                QmModIndex++;
            } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
#endif


#if(SPI_SLAVE_ENABLE == STD_ON)
            Spi_lSlaveDeInit();
#endif

            Spi_BusStatus = SPI_IDLE;
#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Spi_DriverState = SPI_DRIVER_DEINITIALIZED;
#endif


#if (SPI_PB_FIXEDADDR == STD_ON)
            Spi_InitStatus = SPI_DRIVER_DEINITIALIZED;
#endif


        } else {
            RetVal = E_NOT_OK;
        }
    }

    return ( Std_ReturnType ) RetVal;
}
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
Std_ReturnType Spi_WriteIB
(
    Spi_ChannelType Channel,
    const Spi_DataType *DataBufferPtr
) {
    Std_ReturnType RetVal;
    uint32 IBStartIndex;
    uint32 IBEndIndex;
    const Spi_ChannelConfigType* ChannelConfigPtr;
    uint32* BufferDataPtr32;
    uint16* BufferDataPtr16;
    Spi_DataType* BufferDataPtr8;

#if ((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON))
    RetVal = E_OK;
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

#if (SPI_DEV_ERROR_DETECT == STD_ON)
    RetVal = Spi_lGetDetInitStatus ( SPI_SID_WRITEIB );
#endif



#if (!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

    if ( ( E_OK == RetVal ) &&
            ( Channel >= ( Spi_ChannelType ) Spi_NoOfIBChannels ) )
#else
    if ( Channel >= ( Spi_ChannelType ) Spi_NoOfIBChannels )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_WRITEIB, SPI_E_PARAM_CHANNEL );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_WRITEIB, SPI_E_PARAM_CHANNEL );

#endif


        RetVal = E_NOT_OK;
    }

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( ( RetVal == E_OK ) && ( DataBufferPtr != ( ( Spi_DataType* ) 0 ) ) ) {







        if ( ( DataBufferPtr[ ( & ( Spi_kConfigPtr->\
                                    SpiChannelConfigPtr[Channel] ) )->NoOfBuffers]
                != ( & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] ) )->ChnlBufferMarker ) ) {

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_WRITEIB, SPI_E_PARAM_SRC_POINTER );

            RetVal = E_NOT_OK;
        } else {

        }
    }

#endif


    if ( RetVal == E_OK )
#endif

    {
        RetVal = E_NOT_OK;



        ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] );


        SchM_Enter_Spi_WriteIB();

        if ( Spi_lGetChannelWriteLock ( Channel ) == 0U ) {
            Spi_lSetChannelWriteLock ( Channel );



            SchM_Exit_Spi_WriteIB();

            RetVal = E_OK;




            IBStartIndex = ( uint32 ) Spi_IBBufferAccess.IBBufferOffset[Channel];


            IBEndIndex = ( uint32 ) ChannelConfigPtr->NoOfBuffers;

            if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {




                BufferDataPtr32 = ( uint32* ) ( void* )
                                  ( &Spi_IBBufferAccess.IBBuffer[IBStartIndex] );

                Spi_lIBCopy32BitData ( BufferDataPtr32, DataBufferPtr, IBEndIndex, Channel );
            } else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {





                BufferDataPtr16 = ( uint16* ) ( void* )
                                  ( &Spi_IBBufferAccess.IBBuffer[IBStartIndex] );

                Spi_lIBCopy16BitData ( BufferDataPtr16, DataBufferPtr, IBEndIndex, Channel );
            } else {


                BufferDataPtr8 = ( &Spi_IBBufferAccess.IBBuffer[IBStartIndex] );

                Spi_lIBCopy8BitData ( BufferDataPtr8, DataBufferPtr, IBEndIndex, Channel );
            }


            SchM_Enter_Spi_WriteIB();

            Spi_lClrChannelWriteLock ( Channel );

            SchM_Exit_Spi_WriteIB();
        } else {

            SchM_Exit_Spi_WriteIB();
        }
    }

    return ( Std_ReturnType ) RetVal;
}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

Std_ReturnType Spi_AsyncTransmit ( Spi_SequenceType Sequence ) {
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    uint32 RetVal;
    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    uint32 HWUnit;
    uint32 SeqJobSharingStatus;
    uint16 JobId;
    uint16 FirstJobInQueue;
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_OFF)
    uint16 Index;
#endif

    uint32 JobCounter;
#if (SPI_DEV_ERROR_DETECT == STD_ON)
    uint8 IsQAvail;
#endif

#if ((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON))
    RetVal = E_OK;
#endif

#if ((SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON))
    JobSeqDataPtr = NULL_PTR;
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

#if (SPI_DEV_ERROR_DETECT == STD_ON)
    RetVal = Spi_lGetDetInitStatus ( SPI_SID_ASYNCTRANSMIT );
#endif





#if (SPI_LEVEL_DELIVERED == 2U)

#if (!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

    if ( ( RetVal == E_OK ) &&
            ( ( Sequence >= Spi_kConfigPtr->NoOfSequences )
              || ( Sequence < Spi_kConfigPtr->NoOfSyncSequences ) ) )
#else
    if ( ( ( Sequence >= Spi_kConfigPtr->NoOfSequences )
            || ( Sequence < Spi_kConfigPtr->NoOfSyncSequences ) ) )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_ASYNCTRANSMIT, SPI_E_PARAM_SEQ );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ASYNCTRANSMIT, SPI_E_PARAM_SEQ );

#endif


        RetVal = E_NOT_OK;
    }

#else
#if (!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

    if ( ( RetVal == E_OK ) && ( Sequence >= Spi_kConfigPtr->NoOfSequences ) )
#else
    if ( Sequence >= Spi_kConfigPtr->NoOfSequences )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_ASYNCTRANSMIT, SPI_E_PARAM_SEQ );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ASYNCTRANSMIT, SPI_E_PARAM_SEQ );

#endif


        RetVal = E_NOT_OK;
    }

#endif


    if ( RetVal == E_OK ) {
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Sequence ) ) {
            JobSeqDataPtr = &Spi_AsilJobAndSeqAccess;
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess[ \
                                                    Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif
#endif

        }

#else
        {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess[ \
                                                    Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif
        }
#endif



        ParamSeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );


#if (SPI_DEV_ERROR_DETECT == STD_ON)

        SchM_Enter_Spi_AsyncTransmit();
        IsQAvail = Spi_lIsQueueAvailable ( ParamSeqConfigPtr->JobsInParamSeq,
                                           JobSeqDataPtr );

        if ( IsQAvail == E_NOT_OK ) {

            SchM_Exit_Spi_AsyncTransmit();
            Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                              SPI_SID_ASYNCTRANSMIT, SPI_E_QUEUE_FULL );

            RetVal = E_NOT_OK;
        }

#endif
    } else {
        ParamSeqConfigPtr = NULL_PTR;
    }

#else




#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
    JobSeqDataPtr = &Spi_QmJobAndSeqAccess[\
                                           Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif


    ParamSeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );

#endif


#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

    if ( RetVal == E_OK )
#endif

    {
        RetVal = E_NOT_OK;



        JobId = ParamSeqConfigPtr->JobLinkPtr[0U];



        HWUnit = Spi_kConfigPtr->SpiJobConfigPtr[JobId].HwUnit;
        HWUnit &= SPI_HWUNIT_MASK;

        JobCounter = 0U;




#if (SPI_DEV_ERROR_DETECT == STD_OFF)
        SchM_Enter_Spi_AsyncTransmit();

        if ( Spi_lIsQueueAvailable ( ParamSeqConfigPtr->JobsInParamSeq, JobSeqDataPtr ) \
                == E_OK )

#endif
        {
            if ( SPI_SEQ_PENDING != ( Spi_lGetSeqStatus ( Sequence ) ) ) {
                SeqJobSharingStatus = Spi_lSeqSharingJobStatus ( ParamSeqConfigPtr );
            } else {
                SeqJobSharingStatus = 1U;
            }

            if ( SeqJobSharingStatus == 0U ) {
                RetVal = E_OK;


                Spi_lSetSeqStatus ( Sequence, SPI_SEQ_PENDING );


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_OFF)
                Index = JobSeqDataPtr->EndIndex;

                do {



                    JobId = ParamSeqConfigPtr->JobLinkPtr[JobCounter];
                    JobSeqDataPtr->JobQueue[Index] = JobId;
                    JobSeqDataPtr->JobLinkedSeq[Index] = Sequence;

                    Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_QUEUED );
                    JobCounter++;
                    Index = Spi_lIncrementAndRoundIndex ( Index );


                } while ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] != \
                          SPI_JOB_LINK_DELIMITER );

                JobSeqDataPtr->EndIndex = Index;
#else

                do {



                    JobId = ParamSeqConfigPtr->JobLinkPtr[JobCounter];
                    Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_QUEUED );
                    JobCounter++;


                } while ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] != \
                          SPI_JOB_LINK_DELIMITER );

#endif


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
                Spi_lIntSeqAsyncTransmit ( Sequence, JobSeqDataPtr );
#endif

                if ( SPI_IDLE == Spi_lGetSeqAsyncBusStatus ( Sequence ) ) {


                    Spi_lSetSeqAsyncBusStatus ( ( Spi_StatusType ) SPI_BUSY, Sequence );
                    Spi_BusStatus = SPI_BUSY;


                    FirstJobInQueue = JobSeqDataPtr->JobQueue[0U];

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_OFF)
                    JobSeqDataPtr->CurrentJobIndex = 0U;

#else
                    JobSeqDataPtr->CurrentJobIndex[Sequence] = 0U;
#endif

#if (SPI_CANCEL_API == STD_ON)
                    Spi_lClrSeqCancelStatus ( Sequence );
#endif
                    JobSeqDataPtr->StartIndexExtractJobId++;




#if ( (SPI_MAXIMUM_JOB == 1U) && (SPI_MAX_JOB_TRIG_Q_LENGTH == 1U) )
                    JobSeqDataPtr->EndIndex++;
#endif
                    Spi_lStartJob ( HWUnit, FirstJobInQueue, SPI_RUNTIME_ACCESS );
                } else {
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

                    JobSeqDataPtr->CurrentJobIndex[Sequence] = 0U;
#endif
                }

                SchM_Exit_Spi_AsyncTransmit();
            } else {

                SchM_Exit_Spi_AsyncTransmit();
#if (SPI_DEV_ERROR_DETECT == STD_ON)


                Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                  SPI_SID_ASYNCTRANSMIT, SPI_E_SEQ_PENDING );
#endif

            }
        }

#if (SPI_DEV_ERROR_DETECT == STD_OFF)
        else {

            SchM_Exit_Spi_AsyncTransmit();
        }

#endif
    }

    return ( Std_ReturnType ) RetVal;
}
#endif
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
Std_ReturnType Spi_ReadIB
(
    Spi_ChannelType Channel,
    Spi_DataType* DataBufferPtr
) {

    volatile uint32 IBReadBufferStartIndex;
    volatile uint32 IBReadBufferEndIndex;
    const Spi_ChannelConfigType* ChannelConfigPtr;
    uint32* BufferDataPtr32;
    uint16* BufferDataPtr16;
    Spi_DataType* BufferDataPtr8;
    Std_ReturnType RetVal;

#if ((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON))
    RetVal = E_OK;
#elif (SPI_DEV_ERROR_DETECT == STD_OFF)
    RetVal = E_OK;
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

#if (SPI_DEV_ERROR_DETECT == STD_ON)
    RetVal = Spi_lGetDetInitStatus ( SPI_SID_READIB );
#endif




#if (!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

    if ( ( E_OK == RetVal ) &&
            ( Channel >= ( Spi_ChannelType ) Spi_NoOfIBChannels ) )
#else
    if ( Channel >= ( Spi_ChannelType ) Spi_NoOfIBChannels )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_READIB, SPI_E_PARAM_CHANNEL );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_READIB, SPI_E_PARAM_CHANNEL );

#endif


        RetVal = E_NOT_OK;
    }

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( RetVal == E_OK ) {
        if ( DataBufferPtr == ( ( Spi_DataType* ) 0U ) ) {
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_READIB, SPI_E_PARAM_DEST_POINTER );

            RetVal = E_NOT_OK;
        } else {







            if ( DataBufferPtr[ ( & ( Spi_kConfigPtr->\
                                      SpiChannelConfigPtr[Channel] ) )->NoOfBuffers]
                    != ( & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] ) )->ChnlBufferMarker ) {

                SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                       SPI_SID_READIB, SPI_E_PARAM_DEST_POINTER );

                RetVal = E_NOT_OK;
            }
        }
    }

#endif


    if ( RetVal == E_OK )
#endif

    {


        ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] );

        IBReadBufferStartIndex = ( ( uint32 ) Spi_IBBufferAccess.IBBufferOffset[Channel]
                                   + ( uint32 ) SPI_MAXIMUM_IB_BUFFER_SIZE );


        IBReadBufferEndIndex = ( uint32 ) ChannelConfigPtr->NoOfBuffers;


        if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {

            BufferDataPtr32 = ( uint32* ) ( void* )
                              ( &Spi_IBBufferAccess.IBBuffer[IBReadBufferStartIndex] );

            do {
                * ( ( uint32* ) ( void* ) DataBufferPtr ) = *BufferDataPtr32;


                DataBufferPtr = DataBufferPtr + SPI_32BIT_DATA_ACCESS;


                BufferDataPtr32++;
                IBReadBufferEndIndex = IBReadBufferEndIndex - \
                                       ( uint32 ) SPI_32BIT_DATA_ACCESS;
            } while ( IBReadBufferEndIndex > 0U );

        } else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {




            BufferDataPtr16 = ( uint16* ) ( void* )
                              ( &Spi_IBBufferAccess.IBBuffer[IBReadBufferStartIndex] );

            do {
                * ( ( uint16* ) ( void* ) DataBufferPtr ) = *BufferDataPtr16;


                DataBufferPtr = DataBufferPtr + SPI_16BIT_DATA_ACCESS;


                BufferDataPtr16++;
                IBReadBufferEndIndex = IBReadBufferEndIndex - \
                                       ( uint32 ) SPI_16BIT_DATA_ACCESS;
            } while ( IBReadBufferEndIndex > 0U );
        } else {


            BufferDataPtr8 = ( &Spi_IBBufferAccess.IBBuffer[IBReadBufferStartIndex] );

            do {
                * ( ( uint8* ) ( void* ) DataBufferPtr ) = *BufferDataPtr8;


                DataBufferPtr++;


                BufferDataPtr8++;
                IBReadBufferEndIndex--;
            } while ( IBReadBufferEndIndex > 0U );
        }
    }

    return RetVal;
}
#endif
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
Std_ReturnType Spi_SetupEB
(
    Spi_ChannelType Channel,
    const Spi_DataType* SrcDataBufferPtr,
    Spi_DataType* DesDataBufferPtr,
    Spi_NumberOfDataType Length
) {
    uint32 RetVal;
    uint16 DataConfig;
#if (SPI_SAFETY_ENABLE == STD_ON)
    uint16 BufferLength;
#endif
    Spi_EBBufferType* EBBufferPtr;

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )
    uint32 TransferCount = 0U;
    DataConfig = 0U;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
    BufferLength = 0U;
#endif

#if ((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON))
    RetVal = E_OK;
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )


#if (SPI_DEV_ERROR_DETECT == STD_ON)
    RetVal = Spi_lGetDetInitStatus ( SPI_SID_SETUPEB );
#endif



#if(!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

    if ( ( RetVal == E_OK ) &&
            ( ( Channel < ( Spi_ChannelType ) Spi_NoOfIBChannels ) ||
              ( Channel >= Spi_kConfigPtr->NoOfChannels ) ) )
#else
    if ( ( Channel < ( Spi_ChannelType ) Spi_NoOfIBChannels ) ||
            ( Channel >= Spi_kConfigPtr->NoOfChannels ) )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_SETUPEB, SPI_E_PARAM_CHANNEL );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_SETUPEB, SPI_E_PARAM_CHANNEL );

#endif

        RetVal = E_NOT_OK;
    }


    else {
#if(!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

        if ( RetVal == E_OK ) {
#endif


            DataConfig = Spi_kConfigPtr->SpiChannelConfigPtr[Channel].DataConfig ;


            if ( DataConfig & SPI_32BIT_DATAMASK ) {



                TransferCount =
                    ( ( uint32 ) Spi_kConfigPtr->SpiChannelConfigPtr[Channel].NoOfBuffers >>
                      SPI_TRANSFERCOUNT_SHIFT_32BIT );
#if (SPI_SAFETY_ENABLE == STD_ON)
                BufferLength = Length << SPI_TRANSFERCOUNT_SHIFT_32BIT;
#endif
            } else if ( DataConfig & SPI_16BIT_DATAMASK ) {



                TransferCount =
                    ( ( uint32 ) Spi_kConfigPtr->SpiChannelConfigPtr[Channel].NoOfBuffers >>
                      SPI_TRANSFERCOUNT_SHIFT_16BIT );
#if (SPI_SAFETY_ENABLE == STD_ON)
                BufferLength = Length << SPI_TRANSFERCOUNT_SHIFT_16BIT;
#endif
            } else {


                TransferCount =
                    ( uint32 ) Spi_kConfigPtr->SpiChannelConfigPtr[Channel].NoOfBuffers;
#if (SPI_SAFETY_ENABLE == STD_ON)
                BufferLength = Length;
#endif
            }

#if(!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))
        }

#endif

#if(!((SPI_DEV_ERROR_DETECT == STD_OFF) && (SPI_SAFETY_ENABLE == STD_ON)))

        if ( ( RetVal == E_OK ) &&
                ( ( Length > TransferCount ) || ( Length < ( Spi_NumberOfDataType ) 1U ) ) )
#else
        if ( ( Length > TransferCount ) || ( Length < ( Spi_NumberOfDataType ) 1U ) )
#endif
        {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                              SPI_SID_SETUPEB, SPI_E_PARAM_LENGTH );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_SETUPEB, SPI_E_PARAM_LENGTH );

#endif

            RetVal = E_NOT_OK;
        }
    }




#if (SPI_DMA_ADDR_SIZE_ALIGN_CHECK == STD_ON)
#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( RetVal == E_OK ) {
        RetVal = Spi_lCheckDmaAddress ( DesDataBufferPtr, SrcDataBufferPtr, Length );
    }

#endif
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( ( RetVal == E_OK ) && ( SrcDataBufferPtr != ( ( Spi_DataType* ) 0 ) ) ) {




        if ( SrcDataBufferPtr[BufferLength] !=
                ( & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] ) )->ChnlBufferMarker ) {

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_SETUPEB, SPI_E_PARAM_SRC_POINTER );

            RetVal = E_NOT_OK;
        } else {

        }
    } else {

    }







    if ( ( RetVal == E_OK ) && ( DesDataBufferPtr != ( ( Spi_DataType* ) 0 ) ) &&
            ( DesDataBufferPtr[BufferLength] !=
              ( & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] ) )->ChnlBufferMarker ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_SETUPEB, SPI_E_PARAM_DEST_POINTER );

        RetVal = E_NOT_OK;
    } else {

    }

#endif


#else



    RetVal = E_OK;


    DataConfig = Spi_kConfigPtr->SpiChannelConfigPtr[Channel].DataConfig ;
#endif


#if( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

    if ( RetVal == E_OK )
#endif

    {


        Channel = Channel - Spi_NoOfIBChannels;

        EBBufferPtr = & ( Spi_EBBuffer[Channel] );

        EBBufferPtr->SrcPtr = SrcDataBufferPtr;
        EBBufferPtr->DestPtr = DesDataBufferPtr;

        if ( DataConfig & SPI_32BIT_DATAMASK ) {

            Length =
                ( Spi_NumberOfDataType ) ( ( uint32 ) Length << SPI_TRANSFERCOUNT_SHIFT_32BIT );
        } else if ( DataConfig & SPI_16BIT_DATAMASK ) {

            Length =
                ( Spi_NumberOfDataType ) ( ( uint32 ) Length << SPI_TRANSFERCOUNT_SHIFT_16BIT );
        } else {

        }

        EBBufferPtr->Length = Length;
    }

    return ( Std_ReturnType ) RetVal;

}

#endif
Spi_StatusType Spi_GetStatus ( void ) {
    Spi_StatusType RetVal;

    RetVal = Spi_lGetHwStatus ( SPI_RUNTIME_ACCESS );

    return RetVal;
}
Spi_JobResultType Spi_GetJobResult ( Spi_JobType Job ) {
    Spi_JobResultType RetVal;

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

    RetVal = SPI_JOB_OK;

#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( E_NOT_OK == Spi_lGetDetInitStatus ( SPI_SID_GETJOBRESULT ) ) {

        RetVal = SPI_JOB_FAILED;
    }

#endif





#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( ( RetVal != SPI_JOB_FAILED ) &&
            ( Job >= Spi_kConfigPtr->NoOfJobs ) )
#else
    if ( Job >= Spi_kConfigPtr->NoOfJobs )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_GETJOBRESULT, SPI_E_PARAM_JOB );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_GETJOBRESULT, SPI_E_PARAM_JOB );

#endif


        RetVal = SPI_JOB_FAILED;
    }





    if ( RetVal != SPI_JOB_FAILED )
#endif

    {
        RetVal = ( Spi_JobResultType ) Spi_lGetJobStatus ( Job );
    }

    return RetVal;

}
Spi_SeqResultType Spi_GetSequenceResult ( Spi_SequenceType Sequence ) {
    Spi_SeqResultType RetVal = SPI_SEQ_OK;

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )


#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( E_NOT_OK == Spi_lGetDetInitStatus ( SPI_SID_GETSEQUENCERESULT ) ) {

        RetVal = SPI_SEQ_FAILED;
    }

#endif





#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( ( RetVal != SPI_SEQ_FAILED ) &&
            ( Sequence >= Spi_kConfigPtr->NoOfSequences ) )
#else
    if ( Sequence >= Spi_kConfigPtr->NoOfSequences )
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_GETSEQUENCERESULT, SPI_E_PARAM_SEQ );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_GETSEQUENCERESULT, SPI_E_PARAM_SEQ );

#endif


        RetVal = SPI_SEQ_FAILED;
    }

    if ( RetVal != SPI_SEQ_FAILED )
#endif

    {
#if(SPI_LEVEL_DELIVERED != 0U)

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
        uint16 Index;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        {

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
            Index = ( uint16 )
                    ( ( uint16 ) Spi_kConfigPtr->SpiMapConfigPtr->SeqIndex[Sequence]
                      >> SPI_SEQUENCE_INDEX );
#endif
        }
#else
        {

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
            Index = ( uint16 ) ( ( uint16 ) Sequence
                                 >> SPI_SEQUENCE_INDEX );
#endif
        }
#endif
#endif


        SchM_Enter_Spi_GetSequenceResult();





#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Sequence ) ) {
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
            RetVal = ( Spi_SeqResultType ) \
                     ( ( ( Spi_AsilSeqStatus[Index].AsilSeqStatus | \
                           Spi_AsilSeqStatus[Index].AsilSeqCancelStatus ) >> \
                         ( SPI_SEQUENCE_STATUS_BITS * ( Sequence & \
                                 SPI_SEQUENCE_BIT_POSITION ) ) ) & \
                       SPI_SEQUENCE_STATUS_EXTRACT );
#else
            RetVal = Spi_lGetSeqStatus ( Sequence );
#endif

        } else {
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
#if (SPI_QM_MASTER_MODULES_USED != 0U)
            RetVal = ( Spi_SeqResultType ) \
                     ( ( ( Spi_QmSeqStatus[Index].QmSeqStatus | \
                           Spi_QmSeqStatus[Index].QmSeqCancelStatus ) >> \
                         ( SPI_SEQUENCE_STATUS_BITS * ( Sequence & \
                                 SPI_SEQUENCE_BIT_POSITION ) ) ) & \
                       SPI_SEQUENCE_STATUS_EXTRACT );
#endif
#else
            RetVal = Spi_lGetSeqStatus ( Sequence );
#endif

        }

#else
        {
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
            RetVal = ( Spi_SeqResultType ) \
                     ( ( ( Spi_QmSeqStatus[Index].QmSeqStatus | \
                           Spi_QmSeqStatus[Index].QmSeqCancelStatus ) >> \
                         ( SPI_SEQUENCE_STATUS_BITS * ( Sequence & \
                                 SPI_SEQUENCE_BIT_POSITION ) ) ) & \
                       SPI_SEQUENCE_STATUS_EXTRACT );
#else
            RetVal = Spi_lGetSeqStatus ( Sequence );
#endif

        }
#endif



        SchM_Exit_Spi_GetSequenceResult();
    }

    return RetVal;

}
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))

#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
Std_ReturnType Spi_SyncTransmit ( Spi_SequenceType Sequence ) {

    Std_ReturnType RetVal;
#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_OFF)
    uint32 Synclock;
#else
    uint32 TempHwUse = 0U;
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )
    RetVal = Spi_lSyncTransmitDetCheck ( Sequence );

    if ( RetVal == E_OK )
#endif

    {

#if (SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT == STD_OFF)



        Synclock = ( uint32 ) Mcal_LockResource ( &Spi_SyncLock );

        if ( Synclock != MCAL_RESOURCE_BUSY ) {

            RetVal = E_OK;
            Spi_lSyncTransmit ( Sequence );

            Mcal_UnlockResource ( &Spi_SyncLock );
#if (SPI_LEVEL_DELIVERED == 2U)
            Spi_BusStatus = Spi_lGetSeqAsyncBusStatus ( Sequence );
#else
            Spi_BusStatus = SPI_IDLE;
#endif
        } else {
            RetVal = E_NOT_OK;
        }

#else
        SchM_Enter_Spi_SyncTransmit();




        if ( ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence].HwModuleUsed &
                Spi_CurHwUsed ) == 0U ) {



            Spi_CurHwUsed |=
                Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence].HwModuleUsed;
            TempHwUse = 1U;
        }


        SchM_Exit_Spi_SyncTransmit();


        if ( TempHwUse == 1U ) {

            RetVal = E_OK;
            Spi_BusStatus = SPI_BUSY;
            Spi_lSyncTransmit ( Sequence );



            Spi_CurHwUsed &= ( uint8 )
                             ~Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence].HwModuleUsed;

            if ( Spi_CurHwUsed == 0U ) {
#if (SPI_LEVEL_DELIVERED == 2U)
                Spi_BusStatus = Spi_lGetSeqAsyncBusStatus ( Sequence );
#else
                Spi_BusStatus = SPI_IDLE;
#endif
            }
        } else {

            RetVal = E_NOT_OK;
        }

#endif

#if (SPI_DEV_ERROR_DETECT == STD_ON)

        if ( RetVal == E_NOT_OK ) {







            Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                              SPI_SID_SYNCTRANSMIT, SPI_E_SEQ_IN_PROCESS );
        }

#endif

    }

    return ( RetVal );
}
#endif
#endif
#if (SPI_HW_STATUS_API == STD_ON)
Spi_StatusType Spi_GetHWUnitStatus ( Spi_HWUnitType HWUnit ) {
    Spi_StatusType RetVal;
    uint8 Module ;
    RetVal = SPI_IDLE;
    Module = HWUnit & SPI_HWUNIT_MASK;

#if (SPI_PB_FIXEDADDR == STD_OFF)

    if ( ( Module >= ( uint32 ) SPI_MAX_HW_UNIT ) ||
            ( Spi_kConfigPtr == NULL_PTR ) )
#endif

#if (SPI_PB_FIXEDADDR == STD_ON)
        if ( ( Module >= ( uint32 ) SPI_MAX_HW_UNIT ) || \
                ( Spi_InitStatus == SPI_DRIVER_DEINITIALIZED ) )
#endif

        {
#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )



            if ( Module >= ( uint32 ) SPI_MAX_HW_UNIT ) {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
                Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                  SPI_SID_GETHWUNIITSTATUS, SPI_E_PARAM_UNIT );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
                SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                       SPI_SID_GETHWUNIITSTATUS, SPI_E_PARAM_UNIT );

#endif
            }

#endif

            RetVal = SPI_UNINIT;
        }

        else if ( 0U != Spi_lHwGetModuleStatus ( Module ) ) {
            RetVal = SPI_BUSY;
        } else {

        }

    return RetVal;

}
#endif
#if (SPI_CANCEL_API == STD_ON)
void Spi_Cancel ( Spi_SequenceType Sequence ) {
#if (SPI_LEVEL_DELIVERED != 0U)
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    uint32 JobCounter;
    Spi_JobType JobId;
#endif

#if (SPI_SEQ_END_NOTIF_REQ == STD_ON)
    const Spi_SequenceConfigType* SeqConfigPtr;
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )
    uint8 RetVal = E_OK;

#if (SPI_DEV_ERROR_DETECT == STD_ON)
    Spi_SeqResultType GetSeqStatus;
    RetVal = Spi_lGetDetInitStatus ( SPI_SID_CANCEL );

    if ( RetVal == E_OK )
#endif

    {






        if ( Sequence >= Spi_kConfigPtr->NoOfSequences ) {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                              SPI_SID_CANCEL, SPI_E_PARAM_SEQ );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_CANCEL, SPI_E_PARAM_SEQ );

#endif


            RetVal = E_NOT_OK;
        } else {
#if (SPI_DEV_ERROR_DETECT == STD_ON)
            GetSeqStatus = Spi_lGetSeqStatus ( Sequence );

            if ( GetSeqStatus != SPI_SEQ_PENDING ) {

                Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                  SPI_SID_CANCEL, SPI_E_PARAM_SEQ );


                RetVal = E_NOT_OK;
            } else
#endif
            {
                RetVal = E_OK;
            }
        }
    }

#endif


#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
#if (SPI_LEVEL_DELIVERED != 0U)
    JobSeqDataPtr = NULL_PTR;
#endif
#endif

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )

    if ( RetVal == E_OK )
#endif
    {
#if (SPI_LEVEL_DELIVERED != 0U)
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Sequence ) ) {
            JobSeqDataPtr = &Spi_AsilJobAndSeqAccess;
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess[\
                                                   Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif
#endif

        }

#else
        {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
            JobSeqDataPtr = &Spi_QmJobAndSeqAccess[\
                                                   Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif
        }
#endif
#endif


        SchM_Enter_Spi_Cancel();


        Spi_lSetSeqStatus ( Sequence, SPI_SEQ_CANCELED );
#if (SPI_LEVEL_DELIVERED != 0U)


#if (SPI_LEVEL_DELIVERED == 2U)

        if ( ( Sequence !=
                JobSeqDataPtr->JobLinkedSeq[JobSeqDataPtr->StartIndexExtractJobId] )
                && ( Sequence >= Spi_kConfigPtr->NoOfSyncSequences )
           ) {
            Spi_lSetSeqStatus ( Sequence, SPI_SEQ_OK );






            Spi_lSetSeqCancelStatus ( Sequence );
        }

#else

        if ( ( Sequence !=
                JobSeqDataPtr->JobLinkedSeq[JobSeqDataPtr->StartIndexExtractJobId] )
           ) {
            Spi_lSetSeqStatus ( Sequence, SPI_SEQ_OK );






            Spi_lSetSeqCancelStatus ( Sequence );
        }

#endif



        ParamSeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );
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

            Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_OK );
            JobCounter++;
        }

#endif
#if (SPI_SLAVE_ENABLE == STD_ON)
        Spi_lSlaveCancel ( Sequence );
#endif



        SchM_Exit_Spi_Cancel();

#if (SPI_SEQ_END_NOTIF_REQ == STD_ON)


        SeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );

        if ( SeqConfigPtr->SeqEndNotification != NULL_PTR ) {



            ( SeqConfigPtr->SeqEndNotification ) ();
        }

#endif

    }
}
#endif
#if (SPI_LEVEL_DELIVERED == 2U)
Std_ReturnType Spi_SetAsyncMode ( Spi_AsyncModeType Mode ) {
    Std_ReturnType RetValue = E_OK;
    Spi_StatusType Temp;

#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )


#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( Spi_lGetDetInitStatus ( SPI_SID_SETAYNCMODE ) == E_NOT_OK ) {
        RetValue = E_NOT_OK;
    } else {
        RetValue = E_OK;
    }

#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( ( Mode != ( Spi_AsyncModeType ) SPI_ASYNC_MODE_POLLING ) &&
            ( Mode != ( Spi_AsyncModeType ) SPI_ASYNC_MODE_INTERRUPT ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_SETAYNCMODE, SPI_E_PARAM_MODE );

        RetValue = E_NOT_OK;
    }

#endif


    if ( RetValue == E_OK )
#endif

    {




        Temp = Spi_GetStatus();

        if ( Temp == SPI_IDLE ) {
            Spi_AsyncMode = ( uint8 ) ( Mode );

            if ( Mode == ( Spi_AsyncModeType ) SPI_INTERRUPT_MODE ) {

                Spi_lHwSetAsyncModeToIntr();
            } else {

                Spi_lHwSetAsyncModeToPoll();
            }

            RetValue = E_OK;
        } else if ( SPI_BUSY != Spi_lGetAsyncBusStatus() ) {
            Spi_AsyncMode = ( uint8 ) ( Mode );

            if ( Mode == ( Spi_AsyncModeType ) SPI_INTERRUPT_MODE ) {

                Spi_lHwSetAsyncModeToIntr();
            } else {

                Spi_lHwSetAsyncModeToPoll();
            }

            RetValue = E_OK;
        } else {
            RetValue = E_NOT_OK;
        }
    }

    return ( Std_ReturnType ) RetValue;
}
#endif
#if (((SPI_LEVEL_DELIVERED == 1U) && \
(SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_POLLING)) \
|| (SPI_LEVEL_DELIVERED == 2U))
#if((SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))
void Spi_MainFunction_Handling ( void ) {

    uint32 DmaErrorstatus;
    Dma_ChannelType DmaTransmitChannel;
    Dma_ChannelType DmaReceiveChannel;

    uint32 ModLoopCtr = 0U;

    uint32 QmModIndex = 0U;

#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( E_OK == Spi_lGetDetInitStatus ( SPI_SID_MAINFUNCTION ) )
#else

#if (SPI_PB_FIXEDADDR == STD_OFF)
    if ( Spi_kConfigPtr != NULL_PTR )
#else
    if ( Spi_InitStatus != SPI_DRIVER_DEINITIALIZED )
#endif

#endif
    {
#if (SPI_LEVEL_DELIVERED == 2U)

        if ( Spi_AsyncMode == ( uint8 ) SPI_POLLING_MODE ) {
#endif


            do {
                if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
                    DmaTransmitChannel = \
                                         Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                    DmaReceiveChannel = \
                                        Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                    QmModIndex++;
                    DmaErrorstatus = ( uint32 ) SPI_SFR_RUNTIME_MCAL_DMAGETTRANSREQLOSTFLAG\
                                     ( DmaTransmitChannel );
                    DmaErrorstatus |= Spi_lDmaGetBothMoveEngErrFlags ( SPI_RUNTIME_ACCESS );
                    DmaErrorstatus |= ( uint32 ) SPI_SFR_RUNTIME_MCAL_DMAGETTRANSREQLOSTFLAG\
                                      ( DmaReceiveChannel );
                    Spi_lMainFunctionErrorCheck ( DmaErrorstatus, ModLoopCtr, \
                                                  DmaTransmitChannel, DmaReceiveChannel );
                } else {

                }

                ModLoopCtr++;
            } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#if (SPI_LEVEL_DELIVERED == 2U)
        }

#endif
    }
}
#endif
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
void Spi_IsrDmaQspiTx ( uint32 Module ) {
    Dma_ChannelType DmaTxChannel = DMA_CHANNEL_INVALID;
    uint32 DmaTxIntrStatus;






#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRDMAQSPITX, SPI_E_PARAM_MODULE );

    } else
#endif

    {
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
            DmaTxChannel = Spi_AsilChnlAccess[0].DmaChannelIdx.TxDmaChannel;
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
            DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                           DmaChannelIdx.TxDmaChannel;
#endif

        }

#else
        {
            DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                           DmaChannelIdx.TxDmaChannel;
        }
#endif


        DmaTxIntrStatus = Mcal_DmaGetTransferIntStatus ( DmaTxChannel );


        if ( DmaTxIntrStatus == 1U ) {

            Mcal_DmaDisableIntr ( DmaTxChannel );

            Spi_lHwDisableQspiTxIntr ( Module, SPI_ISR_ACCESS );

            Mcal_DmaChClrIntctEtrlFlags ( DmaTxChannel );
            Mcal_DmaChClrIntrFlags ( DmaTxChannel );


            Spi_lHwEnableQspiUsrIntr ( Module );
        } else {
#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRDMAQSPITX, SPI_E_INTR_SRC_ERROR );
#endif

        }
    }
}
#if (((SPI_LEVEL_DELIVERED == 1U) && \
(SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_POLLING)) || \
(SPI_LEVEL_DELIVERED == 2U))
#if((SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))
void Spi_IsrDmaQspiTxRuntime ( uint32 Module ) {
#if(SPI_LEVEL_DELIVERED == 2U)
    volatile Ifx_QSPI* ModulePtr;
#endif
    Dma_ChannelType DmaTxChannel = DMA_CHANNEL_INVALID;
    uint32 DmaTxIntrStatus;






#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRDMAQSPITXRUNTIME, SPI_E_PARAM_MODULE );

    } else
#endif

    {
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
            DmaTxChannel = Spi_AsilChnlAccess[0].DmaChannelIdx.TxDmaChannel;
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
            DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                           DmaChannelIdx.TxDmaChannel;
#endif

        }

#else
        {
            DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                           DmaChannelIdx.TxDmaChannel;
        }
#endif


        DmaTxIntrStatus = ( uint32 ) SPI_SFR_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS\
                          ( DmaTxChannel );


        if ( DmaTxIntrStatus == 1U ) {

            SPI_SFR_RUNTIME_MCAL_DMADISABLEINTR ( DmaTxChannel );

            Spi_lHwDisableQspiTxIntr ( Module, SPI_RUNTIME_ACCESS );

            SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS ( DmaTxChannel );
            SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( DmaTxChannel );


#if(SPI_LEVEL_DELIVERED == 2U)



            ModulePtr = & ( SPI_HW_MODULE[Module] );

            SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->BACONENTRY.U, \
                                                ( SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->BACON.U ) | 1U ) );

            Spi_lHwSendLastChannelData ( Module, SPI_RUNTIME_ACCESS );
#else
            Spi_lHwEnableQspiUsrIntr ( Module );
#endif
        } else {
#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRDMAQSPITXRUNTIME, SPI_E_INTR_SRC_ERROR );
#endif

        }
    }
}
#endif
#endif
void Spi_IsrQspiPt ( uint32 Module ) {
    volatile Ifx_QSPI* ModulePtr;

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRQSPIPT, SPI_E_PARAM_MODULE );

    } else
#endif

    {


        ModulePtr = & ( SPI_HW_MODULE[Module] );


        if ( ModulePtr->STATUS.B.PT2F == 1U ) {
            ModulePtr->FLAGSCLEAR.B.PT2C = 1U;
            Spi_lBusHandler ( Module, SPI_ISR_ACCESS );
        } else {
#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRQSPIPT, SPI_E_INTR_SRC_ERROR );
#endif

        }
    }
}
void Spi_IsrQspiUsr ( uint32 Module ) {
    volatile Ifx_QSPI* ModulePtr;

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRQSPIUSR, SPI_E_PARAM_MODULE );

    } else
#endif

    {


        ModulePtr = & ( SPI_HW_MODULE[Module] );


        if ( ModulePtr->STATUS.B.USRF == 1U ) {
            Spi_lHwDisableQspiUsrIntr ( Module, SPI_ISR_ACCESS );

            ModulePtr->BACONENTRY.U = ModulePtr->BACON.U | 1U;


            Spi_lHwSendLastChannelData ( Module, SPI_ISR_ACCESS );





            ModulePtr->FLAGSCLEAR.B.USRC = 1U;
        } else {
#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRQSPIUSR, SPI_E_INTR_SRC_ERROR );
#endif

        }
    }
}

#endif
#if ((SPI_LEVEL_DELIVERED != 0U) || (SPI_SLAVE_ENABLE == STD_ON))
void Spi_IsrQspiError ( uint32 Module ) {
#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

    if ( 0U == ( Spi_lAnyModuleConfigAndAsync ( ( uint8 ) Module ) ) ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRQSPIERROR, SPI_E_PARAM_MODULE );

    } else
#endif

    {





        if ( Spi_lHwCheckRxStatus ( ( & ( SPI_HW_MODULE[Module] ) ), \
                                    SPI_ISR_ACCESS ) ) {
#if(SPI_SLAVE_ENABLE == STD_ON)

            if ( Module != SPI_SLAVE_MODULE_INDEX ) {
#endif
#if(SPI_LEVEL_DELIVERED != 0U)

                if ( SPI_BUSY == Spi_lGetModAsyncBusStatus ( ( uint8 ) Module ) ) {
                    Spi_lErrorHandler ( Module, ( uint32 ) SPI_DEM_HW_ERROR, SPI_ISR_ACCESS );
                } else {
                    Spi_lHwClearErrIntr ( Module );

                    Spi_lHwDisableQspiTxIntr ( Module, SPI_ISR_ACCESS );
                    Spi_lHwDisableQspiRxIntr ( Module, SPI_ISR_ACCESS );
                    Spi_lHwDisableQspiErrIntr ( Module );


                    Spi_lHwClrQspiPendEvent ( & ( SPI_HW_MODULE[Module] ), SPI_ISR_ACCESS );

                    Spi_lHwDisableModule ( Module, SPI_ISR_ACCESS );
#if (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

                    Dem_ReportErrorStatus ( SPI_E_HARDWARE_ERROR, DEM_EVENT_STATUS_FAILED );
#endif
                }

#endif

#if(SPI_SLAVE_ENABLE == STD_ON)
            } else {
                Spi_lSlaveErrorHandler ( Module, ( uint32 ) SPI_DEM_HW_ERROR, \
                                         SPI_ISR_ACCESS );
                Spi_lHwClearErrIntr ( Module );
                Spi_lHwDisableQspiRxIntr ( Module, SPI_ISR_ACCESS );
                Spi_lHwDisableQspiErrIntr ( Module );

                Spi_lHwDisableModule ( Module, SPI_ISR_ACCESS );

#if (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

                Dem_ReportErrorStatus ( SPI_E_HARDWARE_ERROR,
                                        DEM_EVENT_STATUS_FAILED );
#endif
            }

#endif
        } else {
#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRQSPIERROR, SPI_E_INTR_SRC_ERROR );
#endif

        }
    }
}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
void Spi_IsrDmaQspiRx ( uint32 Module ) {

    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    Spi_ChnlAccessType *ChnlAccDataPtr;
    uint32 Err;
    Dma_ChannelType DmaRxChannel;
    uint16 JobId;
    uint16 SICompletedJob;
    const Spi_JobConfigType* JobConfigPtr;
    Spi_ChannelType ChannelId;

#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( Module != SPI_SLAVE_MODULE_INDEX )
#endif
    {
#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED==0U))
        JobSeqDataPtr = NULL_PTR;
        ChnlAccDataPtr = NULL_PTR;
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRDMAQSPIRX, SPI_E_PARAM_MODULE );

        } else
#endif

        {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
                JobSeqDataPtr = &Spi_AsilJobAndSeqAccess;
                ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
                JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
                JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
                ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

            }

#else
            {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
                JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
                JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
                ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
            }
#endif



            if ( SPI_BUSY == Spi_lGetModAsyncBusStatus ( ( uint8 ) Module ) ) {
                DmaRxChannel = ChnlAccDataPtr->DmaChannelIdx.RxDmaChannel;
                Err = Mcal_DmaGetTransferIntStatus ( DmaRxChannel );


                if ( Err == 1U ) {
                    Mcal_DmaChClrIntrFlags ( DmaRxChannel );


                    Err = Spi_lHwCheckRxStatus ( & ( SPI_HW_MODULE[Module] ), SPI_ISR_ACCESS );

                    if ( Err == 0U ) {
                        SICompletedJob = Spi_lCompletedJobId ( JobSeqDataPtr );


                        JobId = JobSeqDataPtr->JobQueue[SICompletedJob];


                        JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[JobId] );


                        ChannelId = JobConfigPtr->\
                                    ChannelLinkPtr[ChnlAccDataPtr->CurrentChannelIndex + 1U];

                        if ( ChannelId != SPI_CHANNEL_LINK_DELIMITER ) {
                            Spi_lBusHandler ( Module, SPI_ISR_ACCESS );
                        } else {

                            Spi_lHwEnableQspiPtIntr ( Module );
                        }
                    } else {
                        Spi_lErrorHandler ( Module, ( uint32 ) SPI_DEM_HW_ERROR, SPI_ISR_ACCESS );
                    }
                } else {
#if (SPI_SAFETY_ENABLE == STD_ON)
                    SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                           SPI_SID_ISRDMAQSPIRX, SPI_E_INTR_SRC_ERROR );
#endif

                }
            }
        }
    }

#if(SPI_SLAVE_ENABLE == STD_ON)
    else {

        Err = Spi_lSlaveDmaGetTxIntStatus();


        if ( Err == 1U ) {
            Spi_lSlaveDmaClrIntrFlag();



            Err = Spi_lHwCheckSlaveRxStatus ( & ( SPI_HW_MODULE[Module] ) );

            if ( Err == 0U ) {
                Spi_lSlaveBusHandler ( Module, SPI_ISR_ACCESS );
            } else {
                Spi_lSlaveErrorHandler ( Module, ( uint32 ) SPI_DEM_HW_ERROR, SPI_ISR_ACCESS );
            }
        } else {

#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRDMAQSPIRX, SPI_E_INTR_SRC_ERROR );
#endif
        }
    }

#endif
}
#endif


#if ((SPI_LEVEL_DELIVERED == 0U) && (SPI_SLAVE_ENABLE == STD_ON))
void Spi_IsrDmaQspiRx ( uint32 Module ) {
    uint32 Err;

    if ( SPI_SLAVE_MODULE_INDEX != Module ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRDMAQSPIRX, SPI_E_PARAM_MODULE );

    } else {
        Err = Spi_lSlaveDmaGetTxIntStatus();


        if ( Err == 1U ) {
            Spi_lSlaveDmaClrIntrFlag();


            Err = Spi_lHwCheckSlaveRxStatus ( & ( SPI_HW_MODULE[Module] ) );

            if ( Err == 0U ) {
                Spi_lSlaveBusHandler ( Module, SPI_ISR_ACCESS );
            } else {
                Spi_lSlaveErrorHandler ( Module, ( uint32 ) SPI_DEM_HW_ERROR, SPI_ISR_ACCESS );
            }
        } else {

#if (SPI_SAFETY_ENABLE == STD_ON)
            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRDMAQSPIRX, SPI_E_INTR_SRC_ERROR );
#endif
        }
    }
}
void Spi_IsrDmaError ( uint32 Module ) {
    if ( SPI_SLAVE_MODULE_INDEX != Module ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRDMAERROR, SPI_E_PARAM_MODULE );

    } else {
        Spi_lHwDisableQspiRxIntr ( Module, SPI_ISR_ACCESS );
        Spi_lSlaveErrorHandler ( Module, ( uint32 ) SPI_DEM_DMA_TRANSFER_ERROR, \
                                 SPI_ISR_ACCESS );
    }
}
uint32 Spi_IsrCheckDmaError ( uint32 Module ) {
    uint32 DmaRxErrorstatus;
    uint32 Result;
    Dma_ChannelType DmaReceiveChannel;
    uint32 DmaRxIntrStatus;

    if ( SPI_SLAVE_MODULE_INDEX != Module ) {

        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_ISRCHECKDMAERROR, SPI_E_PARAM_MODULE );


        Result = 1U;
    } else {
        DmaReceiveChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;

        DmaRxErrorstatus = Mcal_DmaGetTransReqLostFlag ( DmaReceiveChannel );
        DmaRxErrorstatus |= Spi_lDmaGetBothMoveEngErrFlags ( SPI_ISR_ACCESS );

        if ( DmaRxErrorstatus != 0U ) {
            Mcal_DmaClrErrFlags ( DmaReceiveChannel );
        }


        DmaRxIntrStatus = Mcal_DmaGetTransferIntStatus ( DmaReceiveChannel );

        if ( ( DmaRxIntrStatus == 1U ) && ( DmaRxErrorstatus != 0U ) ) {

            Mcal_DmaChClrIntrFlags ( DmaReceiveChannel );
            Result = DmaRxErrorstatus;
        } else {

            Result = 0U;
        }
    }

    return Result;
}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
void Spi_IsrDmaError ( uint32 Module ) {
#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( Module != SPI_SLAVE_MODULE_INDEX )
#endif
    {
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRDMAERROR, SPI_E_PARAM_MODULE );

        } else
#endif
        {

            if ( SPI_BUSY == Spi_lGetModAsyncBusStatus ( ( uint8 ) Module ) ) {
                Spi_lHwDisableQspiRxIntr ( Module, SPI_ISR_ACCESS );
                Spi_lErrorHandler ( Module, ( uint32 ) SPI_DEM_DMA_TRANSFER_ERROR, \
                                    SPI_ISR_ACCESS );
            } else {
                Spi_lHwDisableQspiTxIntr ( Module, SPI_ISR_ACCESS );
#if (SPI_DMA_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

                Dem_ReportErrorStatus ( SPI_E_DMA_TRANSFER, \
                                        DEM_EVENT_STATUS_FAILED );
#endif
            }
        }
    }

#if(SPI_SLAVE_ENABLE == STD_ON)
    else {
        Spi_lHwDisableQspiRxIntr ( Module, SPI_ISR_ACCESS );
        Spi_lSlaveErrorHandler ( Module, ( uint32 ) SPI_DEM_DMA_TRANSFER_ERROR, \
                                 SPI_ISR_ACCESS );
    }

#endif
}
uint32 Spi_IsrCheckDmaError ( uint32 Module ) {
    uint32 DmaTxErrorstatus;
    uint32 DmaRxErrorstatus;
    uint32 Result;
    Dma_ChannelType DmaTransmitChannel;
    Dma_ChannelType DmaReceiveChannel;
    uint32 DmaTxIntrStatus;
    uint32 DmaRxIntrStatus;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    DmaReceiveChannel = DMA_CHANNEL_INVALID;
    DmaTransmitChannel = DMA_CHANNEL_INVALID;
#endif

#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( Module != SPI_SLAVE_MODULE_INDEX )
#endif
    {
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( 0U == ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) ) ) {

            SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                                   SPI_SID_ISRCHECKDMAERROR, SPI_E_PARAM_MODULE );
            Result = 1U;

        } else
#endif

        {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
                DmaReceiveChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
                DmaTransmitChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                DmaReceiveChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                                    DmaChannelIdx.RxDmaChannel;
                DmaTransmitChannel = Spi_QmChnlAccess \
                                     [Spi_lGetQmModuleVarIndex ( Module )].\
                                     DmaChannelIdx.TxDmaChannel;
#endif

            }

#else
            {
                DmaReceiveChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                                    DmaChannelIdx.RxDmaChannel;
                DmaTransmitChannel =
                    Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx. \
                    TxDmaChannel;
            }
#endif


            DmaRxErrorstatus = Mcal_DmaGetTransReqLostFlag ( DmaReceiveChannel );
            DmaRxErrorstatus |= Spi_lDmaGetBothMoveEngErrFlags ( SPI_ISR_ACCESS );

            if ( DmaRxErrorstatus != 0U ) {
                Mcal_DmaClrErrFlags ( DmaReceiveChannel );
            }


            DmaRxIntrStatus = Mcal_DmaGetTransferIntStatus ( DmaReceiveChannel );


            DmaTxErrorstatus = Mcal_DmaGetTransReqLostFlag ( DmaTransmitChannel );

            if ( DmaTxErrorstatus != 0U ) {
                Mcal_DmaClrErrFlags ( DmaTransmitChannel );
            }


            DmaTxIntrStatus = Mcal_DmaGetTransferIntStatus ( DmaTransmitChannel );

            if ( ( ( DmaRxIntrStatus == 1U ) && ( DmaRxErrorstatus != 0U ) ) || \
                    ( ( DmaTxIntrStatus == 1U ) && ( DmaTxErrorstatus != 0U ) ) ) {

                Mcal_DmaChClrIntrFlags ( DmaReceiveChannel );
                Mcal_DmaChClrIntrFlags ( DmaTransmitChannel );
                Result = DmaTxErrorstatus | DmaRxErrorstatus;
            } else {
                Result = 0U;
            }
        }
    }

#if(SPI_SLAVE_ENABLE == STD_ON)
    else {
        DmaReceiveChannel = Spi_SlaveChnlAccess[0U].DmaChannelIdx.RxDmaChannel;

        DmaRxErrorstatus = Mcal_DmaGetTransReqLostFlag ( DmaReceiveChannel );
        DmaRxErrorstatus |= Spi_lDmaGetBothMoveEngErrFlags ( SPI_ISR_ACCESS );

        if ( DmaRxErrorstatus != 0U ) {
            Mcal_DmaClrErrFlags ( DmaReceiveChannel );
        }


        DmaRxIntrStatus = Mcal_DmaGetTransferIntStatus ( DmaReceiveChannel );

        if ( ( DmaRxIntrStatus == 1U ) && ( DmaRxErrorstatus != 0U ) ) {

            Mcal_DmaChClrIntrFlags ( DmaReceiveChannel );
            Result = DmaRxErrorstatus;
        } else {
            Result = 0U;
        }
    }

#endif
    return ( Result );
}

#endif
static void Spi_lEnableChipSelect ( uint16 CSPin, uint8 CSPolarity,
                                    Spi_HWUnitType HwUnit, uint8 ApiAccessId ) {
#if (SPI_LEVEL_DELIVERED != 0U)
    Spi_ChnlAccessType *ChnlAccDataPtr;
#endif

    uint32 temp;
    uint8 Channel_select;
    uint32 Module ;

#if (SPI_LEVEL_DELIVERED != 0U)
#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    ChnlAccDataPtr = NULL_PTR;
#endif
#endif


    if ( CSPin == SPI_CS_HW ) {
        Channel_select = ( ( HwUnit >> SPI_HWUNIT_CH_SHIFT ) & SPI_HWUNIT_MASK );

        Module = ( ( uint8 ) HwUnit );
        Module = Module & SPI_HWUNIT_MASK;

        temp = SPI_SSOC_OEN_CH_ZERO;


        temp = temp << Channel_select;
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

        if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


            SPI_SFR_RUNTIME_MODIFY32\
            ( SPI_HW_MODULE[Module].SSOC.U, SPI_SSOC_OEN_CLEARMASK, temp )
        } else
#endif
        {




            SPI_HW_MODULE[Module].SSOC.U = ( unsigned_int ) ( ( SPI_HW_MODULE[Module].SSOC.U \
                                           & SPI_SSOC_OEN_CLEARMASK ) | ( unsigned_int ) temp );
        }
    } else {




#if (SPI_LEVEL_DELIVERED != 0U)
        Module = ( ( uint8 ) HwUnit );
        Module = Module & SPI_HWUNIT_MASK;

#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
            ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
            ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

        }

#else
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif


        CSPolarity = ( CSPolarity == ( uint8 ) 0U ) ? ( uint8 ) 1U : ( uint8 ) 0U;
        ChnlAccDataPtr->GpioPortPin = ( uint16 ) ( ( uint16 ) CSPolarity << 15U ) ;
        ChnlAccDataPtr->GpioPortPin |= CSPin ;
#endif

    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
#if (SPI_LEVEL_DELIVERED == 0U)
    UNUSED_PARAMETER ( CSPolarity )
#endif
}
static void Spi_lDisableChipSelect ( uint16 CSPin, uint8 CSPolarity,
                                     Spi_HWUnitType HwUnit, uint8 ApiAccessId ) {
    uint32 Module;

    if ( CSPin == SPI_CS_HW ) {
        Module = ( ( uint8 ) HwUnit );
        Module = Module & SPI_HWUNIT_MASK;

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

        if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


            SPI_SFR_RUNTIME_MODIFY32 ( SPI_HW_MODULE[Module].SSOC.U, \
                                       SPI_SSOC_OEN_CLEARMASK, ( uint32 ) 0U )
        } else
#endif
        {




            SPI_HW_MODULE[Module].SSOC.U = \
                                           ( unsigned_int ) ( SPI_HW_MODULE[Module].SSOC.U & SPI_SSOC_OEN_CLEARMASK );

        }
    } else {


        Spi_lHwGpioSetPortPin ( CSPin, CSPolarity, ApiAccessId );
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lDisableChipSelect_SV ( uint16 CSPin, uint8 CSPolarity,
        Spi_HWUnitType HwUnit, uint8 ApiAccessId ) {
    uint32 Channel_select;
    uint32 Module;
    uint32 Temp;

    if ( CSPin == SPI_CS_HW ) {
        Module = ( ( uint8 ) HwUnit );
        Module = Module & SPI_HWUNIT_MASK;

        Channel_select = ( uint8 ) HwUnit ;
        Channel_select = Channel_select >> SPI_HWUNIT_CH_SHIFT ;
        Channel_select &= SPI_HWUNIT_MASK;

        Temp = ( uint32 ) 16U + ( uint32 ) Channel_select;


        SPI_SFR_DEINIT_MCAL_SETATOMIC\
        ( ( ( sint32 * ) ( void* ) & ( SPI_HW_MODULE[Module].SSOC.U ) ), ( uint32 ) 0U, \
          ( sint32 ) Temp, 1 );
    } else {

        Module = ( ( uint8 ) HwUnit );
        Module = Module & SPI_HWUNIT_MASK;

        Channel_select = ( uint8 ) HwUnit ;
        Channel_select = Channel_select >> SPI_HWUNIT_CH_SHIFT ;
        Channel_select &= SPI_HWUNIT_MASK;

        Temp = ( uint32 ) 16U + ( uint32 ) Channel_select;


        SPI_SFR_DEINIT_MCAL_SETATOMIC\
        ( ( ( sint32 * ) ( void* ) & ( SPI_HW_MODULE[Module].SSOC.U ) ), ( uint32 ) 0U, \
          ( sint32 ) Temp, 1 );
        Spi_lHwGpioSetPortPin ( CSPin, CSPolarity, ApiAccessId );
    }
}

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
void Spi_lIntSeqAsyncTransmit ( Spi_SequenceType Sequence,
                                Spi_JobAndSeqAccessType *JobSeqDataPtr ) {
    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    uint32 SubstituteCount;
    uint32 Count;
    uint32 JobCounter;
    uint16 StoreIndex;
    uint16 CurrentIndex;
    uint16 JobIdInJobQueue;
    uint16 Index;
    uint16 JobId;
    uint8 PriorityOfJobInJobQ;
    uint8 PriorityOfJobInCurrentSeq;



    ParamSeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );
    Index = JobSeqDataPtr->StartIndexExtractJobId;

    Index = Spi_lGotoFirstIntSeq ( Index, JobSeqDataPtr );

    if ( Index == JobSeqDataPtr->EndIndex ) {



        Spi_lCheckPushSeqJobsToQ ( JobSeqDataPtr, ( uint32 ) 0, Sequence );
    } else {

        JobCounter = 0U;
        StoreIndex = Index;

        if ( ParamSeqConfigPtr->InterruptibleSequence == SPI_SEQ_INT_TRUE ) {

            do {
                StoreIndex = Index;



                JobId = ParamSeqConfigPtr->JobLinkPtr[JobCounter];





                JobIdInJobQueue = JobSeqDataPtr->JobQueue[Index];


                PriorityOfJobInJobQ = \
                                      Spi_kConfigPtr->SpiJobConfigPtr[JobIdInJobQueue].JobPriority;


                PriorityOfJobInCurrentSeq = \
                                            Spi_kConfigPtr->SpiJobConfigPtr[JobId].JobPriority;

                if ( PriorityOfJobInCurrentSeq > PriorityOfJobInJobQ ) {
                    CurrentIndex = Index;

                    SubstituteCount = Spi_lStoreToArrayAndReturnCount ( CurrentIndex,
                                      &JobSeqDataPtr->JobQueueRearrange[0U],
                                      &JobSeqDataPtr->JobLinkedSequenceRearrange[0U],
                                      JobSeqDataPtr );




                    JobSeqDataPtr->JobQueue[StoreIndex] = JobId;
                    JobSeqDataPtr->JobLinkedSeq[StoreIndex] = Sequence;

                    StoreIndex = Spi_lIncrementAndRoundIndex ( StoreIndex );


                    CurrentIndex = StoreIndex;

                    for ( Count = 0U; Count < SubstituteCount; Count++ ) {
                        JobSeqDataPtr->JobQueue[CurrentIndex] =
                            JobSeqDataPtr->JobQueueRearrange[Count];
                        JobSeqDataPtr->JobLinkedSeq[CurrentIndex] =
                            JobSeqDataPtr->JobLinkedSequenceRearrange[Count];
                        CurrentIndex = Spi_lIncrementAndRoundIndex ( CurrentIndex );
                    }


                    JobSeqDataPtr->EndIndex = Spi_lIncrementAndRoundIndex
                                              ( JobSeqDataPtr->EndIndex );
                    JobCounter++;
                } else {

                    Index = Spi_lIncrementAndRoundIndex ( Index );
                }


            } while ( ( Index != JobSeqDataPtr->EndIndex ) && \
                      ( ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] ) != \
                        SPI_JOB_LINK_DELIMITER ) );

            Spi_lCheckPushSeqJobsToQ ( JobSeqDataPtr, JobCounter, Sequence );
        } else {
            CurrentIndex = Index;

            SubstituteCount = Spi_lStoreToArrayAndReturnCount ( CurrentIndex,
                              &JobSeqDataPtr->JobQueueRearrange[0U],
                              &JobSeqDataPtr->JobLinkedSequenceRearrange[0U],
                              JobSeqDataPtr );

            do {


                JobSeqDataPtr->JobQueue[StoreIndex] = ParamSeqConfigPtr->\
                                                      JobLinkPtr[JobCounter];
                JobSeqDataPtr->JobLinkedSeq[StoreIndex] = Sequence;
                StoreIndex = Spi_lIncrementAndRoundIndex ( StoreIndex );
                JobCounter++;



                JobSeqDataPtr->EndIndex = Spi_lIncrementAndRoundIndex (
                                              JobSeqDataPtr->EndIndex );


            } while ( ParamSeqConfigPtr->JobLinkPtr[JobCounter] != \
                      SPI_JOB_LINK_DELIMITER );

            CurrentIndex = StoreIndex;

            for ( Count = 0U; Count < SubstituteCount; Count++ ) {
                JobSeqDataPtr->JobQueue[CurrentIndex] =
                    JobSeqDataPtr->JobQueueRearrange[Count];
                JobSeqDataPtr->JobLinkedSeq[CurrentIndex] =
                    JobSeqDataPtr->JobLinkedSequenceRearrange[Count];
                CurrentIndex = Spi_lIncrementAndRoundIndex ( CurrentIndex );
            }
        }
    }
}
IFX_LOCAL_INLINE uint16 Spi_lGotoFirstIntSeq
(
    uint16 SeqIndex,
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
) {
    const Spi_SequenceConfigType* SeqInterruptiblePtr;
    uint8 Seqbool;
    uint8 SeqIdInQ;


    Seqbool = SPI_SEQ_INT_FALSE;

    while ( ( SeqIndex != JobSeqDataPtr->EndIndex ) &&
            ( Seqbool != SPI_SEQ_INT_TRUE ) ) {
        SeqIdInQ = JobSeqDataPtr->JobLinkedSeq[SeqIndex];


        SeqInterruptiblePtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[SeqIdInQ] );
        Seqbool = SeqInterruptiblePtr->InterruptibleSequence;

        if ( Seqbool == SPI_SEQ_INT_FALSE ) {
            SeqIndex = Spi_lIncrementAndRoundIndex ( SeqIndex );
        } else {
            Seqbool = SPI_SEQ_INT_TRUE;
        }
    }

    return SeqIndex;
}
#endif

#endif
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if ( (SPI_DEV_ERROR_DETECT == STD_ON) || (SPI_SAFETY_ENABLE == STD_ON) )
#if (SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
IFX_LOCAL_INLINE Std_ReturnType Spi_lSyncTransmitDetCheck
(
    Spi_SequenceType Sequence
) {
    Std_ReturnType RetVal = E_OK;

#if (SPI_DEV_ERROR_DETECT == STD_ON)

    RetVal = Spi_lGetDetInitStatus ( SPI_SID_SYNCTRANSMIT );
#endif





#if (SPI_LEVEL_DELIVERED == 2U)
#if (SPI_DEV_ERROR_DETECT == STD_ON)

    if ( ( RetVal == E_OK ) &&
            ( Sequence >= Spi_kConfigPtr->NoOfSyncSequences ) )
#else
    if ( Sequence >= Spi_kConfigPtr->NoOfSyncSequences )
#endif
#else
#if (SPI_DEV_ERROR_DETECT == STD_ON)
    if ( ( RetVal == E_OK ) &&
            ( Sequence >= Spi_kConfigPtr->NoOfSequences ) )
#else
    if ( Sequence >= Spi_kConfigPtr->NoOfSequences )
#endif
#endif
    {

#if (SPI_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_SYNCTRANSMIT, SPI_E_PARAM_SEQ );
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                               SPI_SID_SYNCTRANSMIT, SPI_E_PARAM_SEQ );

#endif

        RetVal = E_NOT_OK;
    } else {

    }

    return RetVal;
}
#endif
#endif

#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static void Spi_lStartJob ( uint32 Module, Spi_JobType JobId, uint8 ApiAccessId ) {
    Spi_ChnlAccessType *ChnlAccDataPtr;
    const Spi_JobConfigType* JobConfigPtr;
    Spi_ChannelType Channel;
    Ifx_QSPI* ModulePtr;
    uint32 DelayAndHwChNo;
    uint8 IsGpioCsFirstChannel;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    ChnlAccDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

    }

#else
    {
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
    }
#endif



    JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[JobId] );
    ChnlAccDataPtr->CurrentChannelIndex = 0U;


    Channel = JobConfigPtr->ChannelLinkPtr[0U];


    ModulePtr = & ( SPI_HW_MODULE[Module] );


    Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_PENDING );






    Spi_lHwSetJobConfig ( ModulePtr, JobConfigPtr );

    Spi_lHwEnableQspiRxIntr ( Module, ApiAccessId );

#if (SPI_LEVEL_DELIVERED == 2U)

    if ( Spi_AsyncMode != ( uint8 ) SPI_POLLING_MODE )
#endif

    {
        Spi_lHwEnableQspiErrIntr ( Module, ApiAccessId );
    }




    IsGpioCsFirstChannel = 0U;

    if ( JobConfigPtr->CSPin != SPI_CS_NONE ) {

        Spi_lEnableChipSelect ( JobConfigPtr->CSPin, JobConfigPtr->CSPolarity,
                                JobConfigPtr->HwUnit, ApiAccessId );

        if ( JobConfigPtr->CSPin != SPI_CS_HW ) {
            IsGpioCsFirstChannel = 1U;
        }
    } else {

    }

    DelayAndHwChNo = JobConfigPtr->TimeDelayConfig |
                     ( ( ( ( uint32 ) JobConfigPtr->HwUnit >> SPI_HWUNIT_CH_SHIFT )
                         & SPI_HWUNIT_MASK ) << SPI_CONFIG_HWCHANNELNO_SHIFT );



    if ( JobConfigPtr->ChannelLinkPtr[1U] == SPI_CHANNEL_LINK_DELIMITER ) {

        Spi_lStartChannel ( Module, Channel, 1U, DelayAndHwChNo,
                            IsGpioCsFirstChannel, JobConfigPtr, ApiAccessId );
    } else {

        Spi_lStartChannel ( Module, Channel, 0U, DelayAndHwChNo,
                            IsGpioCsFirstChannel, JobConfigPtr, ApiAccessId );
    }

}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static void Spi_lStartChannel ( uint32 Module, Spi_ChannelType Channel,
                                uint8 IsLastChannel, uint32 DelayAndHwChNo, uint8 IsGpioCsFirstChannel,
                                const Spi_JobConfigType* JobConfigPtr, uint8 ApiAccessId ) {
    Spi_ChnlAccessType *ChnlAccDataPtr;
    const Spi_ChannelConfigType* ChannelConfigPtr;
    const Spi_DataType* DmaSrcPtr;
    Spi_DataType *DmaDestPtr;
    uint32 DmaTransferCount;
    uint32 PackedVar;
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    Spi_EBBufferType* EBBufferPtr;
#endif


#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    ChnlAccDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
    } else {

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

    }

#else
    {
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
    }
#endif



    ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] );

#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)

    if ( ChannelConfigPtr->ChannelBufferType == SPI_EB_BUFFER )
#endif


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    {

        Channel = Channel - ( Spi_ChannelType ) Spi_NoOfIBChannels;
        EBBufferPtr = & ( Spi_EBBuffer[Channel] );
        DmaSrcPtr = EBBufferPtr->SrcPtr;
        DmaDestPtr = EBBufferPtr->DestPtr;
        DmaTransferCount = ( uint32 ) EBBufferPtr->Length;

        if ( DmaDestPtr == NULL_PTR ) {





            DmaDestPtr = ( Spi_DataType* ) SPI_DMA_DUMMY_RX_ADDRESS;
        }

        if ( DmaSrcPtr == NULL_PTR ) {


            Spi_lSetDmaDummyTxValue ( Module, ChannelConfigPtr->DefaultData );
            DmaSrcPtr = Spi_lGetDmaDummyTxAddress ( Module );
        }
    }

#endif


#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)
    else
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    {
        DmaSrcPtr = ( const Spi_DataType* ) ( ( uint32 ) ( & ( Spi_IBBufferAccess. \
                                              IBBuffer[Spi_IBBufferAccess.IBBufferOffset[Channel]] ) ) );
        DmaDestPtr = &Spi_IBBufferAccess.IBBuffer[Spi_IBBufferAccess.\
                     IBBufferOffset[Channel] + SPI_MAXIMUM_IB_BUFFER_SIZE];
        DmaTransferCount = ( uint32 ) ChannelConfigPtr->NoOfBuffers;
    }

#endif


    if ( IsLastChannel ) {

        SchM_Enter_Spi_AsyncTransmit();

        ChnlAccDataPtr->LastChannelData.DataWidth = ChannelConfigPtr->DataConfig &
                SPI_CONFIG_DATALENGTH_MASK;
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

        if ( DmaSrcPtr == Spi_lGetDmaDummyTxAddress ( Module ) ) {






            ChnlAccDataPtr->LastChannelData.LastDataPtr =
                ( uint32 * ) ( void * ) ( ( Spi_DataType * ) ( void * ) DmaSrcPtr ) ;
        } else
#endif
        {
            if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {
                ChnlAccDataPtr->LastChannelData.LastDataPtr =
                    ( uint32 * ) ( void * ) ( ( Spi_DataType * ) ( void * ) DmaSrcPtr +
                                              ( DmaTransferCount - SPI_32BIT_DATA_ACCESS ) ) ;
            } else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {
                ChnlAccDataPtr->LastChannelData.LastDataPtr =
                    ( uint32 * ) ( void * ) ( ( Spi_DataType * ) ( void * ) DmaSrcPtr +
                                              ( DmaTransferCount - SPI_16BIT_DATA_ACCESS ) ) ;
            } else {
                ChnlAccDataPtr->LastChannelData.LastDataPtr =
                    ( uint32 * ) ( void * ) ( ( Spi_DataType * ) ( void * ) DmaSrcPtr +
                                              ( DmaTransferCount - SPI_8BIT_DATA_ACCESS ) );
            }
        }


        SchM_Exit_Spi_AsyncTransmit();
    }


    if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {

        DmaTransferCount = ( DmaTransferCount >> SPI_TRANSFERCOUNT_SHIFT_32BIT ) ;
    }

    else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {

        DmaTransferCount = ( DmaTransferCount >> SPI_TRANSFERCOUNT_SHIFT_16BIT ) ;
    } else {

    }

    Spi_lHwSetChannelConfig ( Module, ChannelConfigPtr, DmaTransferCount,
                              IsLastChannel, DelayAndHwChNo, JobConfigPtr );




    PackedVar = ( uint32 ) ( Module << SPI_MODULE_SHIFTBITS );
    PackedVar = ( uint32 ) ( PackedVar |
                             ( ( uint32 ) IsLastChannel << SPI_LASTCH_SHIFTBITS ) );
    PackedVar = ( uint32 ) ( PackedVar |
                             ( uint32 ) ChannelConfigPtr->DataConfig );

    if ( IsGpioCsFirstChannel == 1U ) {
        Spi_lHwGpioSetPortPin ( ( ChnlAccDataPtr->GpioPortPin & 0x7FFFU ),
                                ( uint8 ) ( ( ChnlAccDataPtr->GpioPortPin >> 15U ) & 0x0001U ), \
                                ApiAccessId );
    }

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {

        Spi_lHwDmaStartTransferRuntime ( DmaSrcPtr, DmaDestPtr,
                                         DmaTransferCount, PackedVar, JobConfigPtr );
    } else {

        Spi_lHwDmaStartTransferIsr ( DmaSrcPtr, DmaDestPtr,
                                     DmaTransferCount, PackedVar, JobConfigPtr );
    }
}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static void Spi_lErrorHandler ( uint32 Module, uint32 DemError, uint8 ApiAccessId ) {
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    const Spi_JobConfigType* JobConfigPtr;
    Spi_JobType JobId;
    uint16 CompletedJobSeqIndex;
#if (SPI_SEQ_END_NOTIF_REQ == STD_ON)
    const Spi_SequenceConfigType* SeqConfigPtr;
#endif
    uint16 CsPinLocal;
    Spi_SequenceType SeqId;
    Ifx_QSPI* ModulePtr;
    uint16 ExtractJobId;
    uint16 EndIndex;
    uint32 HWUnit;
    uint8 Seqbool;
    uint8 NextSeqId;
    uint16 StartIndex;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    JobSeqDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        JobSeqDataPtr = &Spi_AsilJobAndSeqAccess;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
#endif

    }

#else
    {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
    }
#endif



    ModulePtr = & ( SPI_HW_MODULE[Module] );




    if ( DemError == ( uint32 ) SPI_DEM_HW_ERROR ) {
#if (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

        Dem_ReportErrorStatus ( SPI_E_HARDWARE_ERROR,
                                DEM_EVENT_STATUS_FAILED );
#endif
    } else {

#if (SPI_DMA_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

        Dem_ReportErrorStatus ( SPI_E_DMA_TRANSFER,
                                DEM_EVENT_STATUS_FAILED );

#endif
    }

    CompletedJobSeqIndex = Spi_lCompletedJobId ( JobSeqDataPtr );


    JobId = JobSeqDataPtr->JobQueue[CompletedJobSeqIndex];
    SeqId = ( uint8 ) JobSeqDataPtr->JobLinkedSeq[CompletedJobSeqIndex];


    Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_FAILED );


    Spi_lSetSeqStatusAtomic ( SeqId, SPI_SEQ_FAILED );



    JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[JobId] );
#if (SPI_SEQ_END_NOTIF_REQ == STD_ON)


    SeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[SeqId] );
#endif

    CsPinLocal = JobConfigPtr->CSPin;


    if ( SPI_CS_NONE != CsPinLocal ) {
        Spi_lDisableChipSelect ( CsPinLocal, JobConfigPtr->CSPolarity,
                                 JobConfigPtr->HwUnit, ApiAccessId );
    }

    Spi_lHwDisableQspiTxIntr ( Module, ApiAccessId );
    Spi_lHwClrQspiPendEvent ( ModulePtr, ApiAccessId );
    Spi_lHwDisableModule ( Module, ApiAccessId );

    Spi_lHwDisableQspiRxIntr ( Module, ApiAccessId );
    Spi_lHwDisableQspiErrIntr ( Module );


    SchM_Enter_Spi_AsyncTransmit();
    StartIndex = JobSeqDataPtr->StartIndexExtractJobId ;
    Seqbool = 0U;

    while ( ( StartIndex != JobSeqDataPtr->EndIndex ) && ( Seqbool == 0U ) ) {
        NextSeqId = JobSeqDataPtr->JobLinkedSeq[StartIndex];

        if ( Spi_lGetSeqStatus ( NextSeqId ) == SPI_SEQ_FAILED ) {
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





        HWUnit = ( uint32 ) Spi_kConfigPtr->SpiJobConfigPtr[JobId].HwUnit &
                 SPI_HWUNIT_MASK;

        JobSeqDataPtr->StartIndexExtractJobId = \
                                                Spi_lIncrementAndRoundIndex ( JobSeqDataPtr->StartIndexExtractJobId );

        SchM_Exit_Spi_AsyncTransmit();
        Spi_lStartJob ( HWUnit, JobId, ApiAccessId );
    } else {
        Spi_lSetModAsyncBusStatus ( ( Spi_StatusType ) SPI_IDLE, ( uint8 ) Module );
        Spi_BusStatus = SPI_IDLE;
        JobSeqDataPtr->EndIndex = 0U;
        JobSeqDataPtr->StartIndexExtractJobId = 0U;

        SchM_Exit_Spi_AsyncTransmit();
    }


#if (SPI_JOB_END_NOTIF_REQ == STD_ON)

    if ( JobConfigPtr->JobEndNotification != NULL_PTR ) {
        ( JobConfigPtr->JobEndNotification ) ();
    }

#endif


#if (SPI_SEQ_END_NOTIF_REQ == STD_ON)

    if ( SeqConfigPtr->SeqEndNotification != NULL_PTR ) {
        ( SeqConfigPtr->SeqEndNotification ) ();
    }

#endif

}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static void Spi_lBusHandler ( uint32 Module, uint8 ApiAccessId ) {
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    Spi_ChnlAccessType *ChnlAccDataPtr;
    uint32 HWUnit;
    uint16 JobId;
    uint16 SICompletedJob;
    Spi_SequenceType CompletedJobSeqId;
    Spi_ChannelType ChannelId;
    uint16 ExtractJobId;
    uint16 EndIndex;
#if ((SPI_JOB_END_NOTIF_REQ == STD_ON) || (SPI_SEQ_END_NOTIF_REQ == STD_ON))
    volatile Spi_JobType JobIndex;
#endif
    const Spi_JobConfigType* JobConfigPtr;
    const Spi_SequenceConfigType* SeqConfigPtr;
    uint8 IsLastChannel;
    Ifx_QSPI* ModulePtr;
    uint32 DelayAndHwChNo;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    JobSeqDataPtr = NULL_PTR;
    ChnlAccDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        JobSeqDataPtr = &Spi_AsilJobAndSeqAccess;
        ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

    }

#else
    {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
        JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
    }
#endif



    ModulePtr = & ( SPI_HW_MODULE[Module] );

    SICompletedJob = Spi_lCompletedJobId ( JobSeqDataPtr );


    JobId = JobSeqDataPtr->JobQueue[SICompletedJob];

    ChnlAccDataPtr->CurrentChannelIndex++;


    JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[JobId] );


    ChannelId = JobConfigPtr->ChannelLinkPtr[ChnlAccDataPtr->CurrentChannelIndex];


    if ( ChannelId == SPI_CHANNEL_LINK_DELIMITER ) {
        if ( JobConfigPtr->CSPin != SPI_CS_NONE ) {

            Spi_lDisableChipSelect ( JobConfigPtr->CSPin, JobConfigPtr->CSPolarity,
                                     JobConfigPtr->HwUnit, ApiAccessId );
        }

#if (SPI_LEVEL_DELIVERED == 2U)

        if ( Spi_AsyncMode != ( uint8 ) SPI_POLLING_MODE )
#endif

        {
            Spi_lHwDisableQspiErrIntr ( Module );

            Spi_lHwDisableQspiPtIntr ( Module );

        }

        Spi_lHwDisableQspiTxIntr ( Module, ApiAccessId );
        Spi_lHwDisableQspiUsrIntr ( Module, ApiAccessId );
        Spi_lHwDisableQspiRxIntr ( Module, ApiAccessId );
        Spi_lHwClrQspiPendEvent ( ModulePtr, ApiAccessId );

        Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_OK );
        CompletedJobSeqId = JobSeqDataPtr->JobLinkedSeq[SICompletedJob];


        SeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[CompletedJobSeqId] );

#if (SPI_CANCEL_API == STD_ON)
        Spi_lSeqCancelled ( JobSeqDataPtr );
#endif


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)

        JobSeqDataPtr->CurrentJobIndex[CompletedJobSeqId]++ ;
#if ((SPI_JOB_END_NOTIF_REQ == STD_ON) || (SPI_SEQ_END_NOTIF_REQ == STD_ON))
        JobIndex = JobSeqDataPtr->CurrentJobIndex[CompletedJobSeqId];
#endif
#else
        JobSeqDataPtr->CurrentJobIndex++;
#if ((SPI_JOB_END_NOTIF_REQ == STD_ON) || (SPI_SEQ_END_NOTIF_REQ == STD_ON))
        JobIndex = JobSeqDataPtr->CurrentJobIndex;
#endif
#endif


#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)


        if (
            SeqConfigPtr->JobLinkPtr[JobSeqDataPtr->CurrentJobIndex[CompletedJobSeqId]]\
            == SPI_JOB_LINK_DELIMITER )
#else


        if ( SeqConfigPtr->JobLinkPtr[JobSeqDataPtr->CurrentJobIndex] == \
                SPI_JOB_LINK_DELIMITER )
#endif

        {
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
            JobSeqDataPtr->CurrentJobIndex[CompletedJobSeqId] = 0U;
#else
            JobSeqDataPtr->CurrentJobIndex = 0U;
#endif



            Spi_lSetSeqStatusAtomic ( CompletedJobSeqId, SPI_SEQ_OK );
        }






#if ((SPI_JOB_END_NOTIF_REQ == STD_ON) || (SPI_SEQ_END_NOTIF_REQ == STD_ON))


        if ( SeqConfigPtr->JobLinkPtr[JobIndex] == SPI_JOB_LINK_DELIMITER ) {



#if (SPI_JOB_END_NOTIF_REQ == STD_ON)
            Spi_lJobEndNotif ( JobConfigPtr );
#endif



#if (SPI_SEQ_END_NOTIF_REQ == STD_ON)

            if ( SeqConfigPtr->SeqEndNotification != NULL_PTR ) {



                ( SeqConfigPtr->SeqEndNotification ) ();
            }

#endif

        } else {
#if (SPI_JOB_END_NOTIF_REQ == STD_ON)
            Spi_lJobEndNotif ( JobConfigPtr );
#endif

        }

#endif




        SchM_Enter_Spi_AsyncTransmit();

        ExtractJobId = JobSeqDataPtr->StartIndexExtractJobId;
        EndIndex = JobSeqDataPtr->EndIndex;

        if ( ExtractJobId != EndIndex ) {
            JobId = JobSeqDataPtr->JobQueue[JobSeqDataPtr->StartIndexExtractJobId];





            HWUnit = ( uint32 ) Spi_kConfigPtr->SpiJobConfigPtr[JobId].HwUnit &
                     SPI_HWUNIT_MASK;
            JobSeqDataPtr->StartIndexExtractJobId = \
                                                    Spi_lIncrementAndRoundIndex ( JobSeqDataPtr->StartIndexExtractJobId );

            SchM_Exit_Spi_AsyncTransmit();
            Spi_lStartJob ( HWUnit, JobId, ApiAccessId );
        } else {
            Spi_lSetModAsyncBusStatus ( ( Spi_StatusType ) SPI_IDLE, ( uint8 ) Module );
            Spi_BusStatus = SPI_IDLE;
            JobSeqDataPtr->EndIndex = 0U;
            JobSeqDataPtr->StartIndexExtractJobId = 0U;

            SchM_Exit_Spi_AsyncTransmit();
        }

    } else {



        if ( JobConfigPtr->ChannelLinkPtr[ChnlAccDataPtr->CurrentChannelIndex + 1U]
                == SPI_CHANNEL_LINK_DELIMITER ) {
            IsLastChannel = 1U;
        } else {
            IsLastChannel = 0U;
        }

        DelayAndHwChNo = JobConfigPtr->TimeDelayConfig |
                         ( ( ( ( uint32 ) JobConfigPtr->HwUnit >> SPI_HWUNIT_CH_SHIFT ) &
                             SPI_HWUNIT_MASK ) << SPI_CONFIG_HWCHANNELNO_SHIFT );

        Spi_lStartChannel ( Module, ChannelId, IsLastChannel, DelayAndHwChNo,
                            0U, JobConfigPtr, ApiAccessId );
    }
}
#endif
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
static void Spi_lSyncStartJob ( Spi_JobType JobId ) {

    const Spi_JobConfigType* JobConfigPtr;
    Spi_ChannelType ChannelId;
    Ifx_QSPI* ModulePtr;
    uint32 ChannelIndex;
    uint32 LstChFrstChAndHwPin;
    uint32 DelayAndHwChNo;
    uint32 ReadValue;
    uint8 firstchannel;
    uint8 lastchannel;
    uint16 HwPin;
    volatile uint32 cntr;
    cntr = SPI_LOOPCNTR_MAX;
    ReadValue = 0U;
    firstchannel = 1U;



    JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[JobId] );




    ModulePtr = & ( SPI_HW_MODULE[JobConfigPtr->HwUnit & SPI_HWUNIT_MASK] );


    Spi_lHwSetJobConfig ( ModulePtr, JobConfigPtr );


    Spi_lSetJobStatus ( JobId, SPI_JOB_PENDING );





    if ( JobConfigPtr->CSPin == SPI_CS_HW ) {
        Spi_lEnableChipSelect ( JobConfigPtr->CSPin, JobConfigPtr->CSPolarity,
                                JobConfigPtr->HwUnit, SPI_RUNTIME_ACCESS );
    }


    ChannelIndex = 0U;






    ChannelId = JobConfigPtr->ChannelLinkPtr[ChannelIndex];

    do {
        DelayAndHwChNo = JobConfigPtr->TimeDelayConfig |
                         ( ( ( ( uint32 ) JobConfigPtr->HwUnit >> SPI_HWUNIT_CH_SHIFT ) &
                             SPI_HWUNIT_MASK ) << SPI_CONFIG_HWCHANNELNO_SHIFT );



        if ( JobConfigPtr->ChannelLinkPtr[ChannelIndex + 1U] ==
                SPI_CHANNEL_LINK_DELIMITER ) {

            lastchannel = 1U;
        } else {
            lastchannel = 0U;
        }

        HwPin = JobConfigPtr->CSPin;

        LstChFrstChAndHwPin = ( uint32 ) (
                                  ( ( uint32 ) firstchannel << SPI_FRSTCH_SHIFTBITS )
                                  | ( ( ( uint32 ) lastchannel << SPI_LASTCH_SHIFTBITS )
                                      | ( uint32 ) HwPin ) );


        Spi_lSyncStartChannel ( ( ( uint32 ) JobConfigPtr->HwUnit & SPI_HWUNIT_MASK ),
                                ChannelId, LstChFrstChAndHwPin, DelayAndHwChNo,
                                JobConfigPtr->CSPolarity, JobConfigPtr );

        firstchannel = 0U;


        ChannelIndex++;



        ChannelId = JobConfigPtr->ChannelLinkPtr[ChannelIndex];

        if ( Spi_lHwCheckRxStatus ( ModulePtr, SPI_RUNTIME_ACCESS ) ) {
#if (SPI_HW_ERROR_DEM_REPORT == ENABLE_DEM_REPORT)

            Dem_ReportErrorStatus ( SPI_E_HARDWARE_ERROR, DEM_EVENT_STATUS_FAILED );
#endif
            ChannelId = SPI_CHANNEL_LINK_DELIMITER;
            Spi_lSetJobStatus ( JobId, SPI_JOB_FAILED );
        }
    } while ( ChannelId != SPI_CHANNEL_LINK_DELIMITER );


    if ( JobConfigPtr->CSPin != SPI_CS_NONE ) {


        do {
            ReadValue = ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->STATUS.U );
            cntr--;

            if ( cntr == 0U ) {
                break;
            }
        } while ( ( ( ( ReadValue & SPI_STATUS_PHASE_CLEARMASK ) \
                      >> SPI_STATUS_PHASE_BITPOS ) > 0U ) && ( ( ( ReadValue & \
                              SPI_STATUS_PHASE_CLEARMASK ) >> SPI_STATUS_PHASE_BITPOS ) <= 5U ) );

        Spi_lDisableChipSelect ( JobConfigPtr->CSPin, JobConfigPtr->CSPolarity,
                                 JobConfigPtr->HwUnit, SPI_RUNTIME_ACCESS );
    }

    UNUSED_PARAMETER ( ReadValue )
}
#endif
#endif
#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
static void Spi_lSyncStartChannel
(
    uint32 Module,
    Spi_ChannelType ChannelId,
    uint32 LstChFrstChAndHwPin,
    uint32 DelayAndHwChNo,
    uint8 polarity,
    const Spi_JobConfigType* JobConfigPtr
) {
    const Spi_ChannelConfigType* ChannelConfigPtr;
    Spi_SyncTransParamType Spi_SyncTransParameters;
    uint32 TransferCount;
    const uint32* SrcDataPtr32;
    const uint16* SrcDataPtr16;
    const Spi_DataType* SrcDataPtr8;
    uint32* DesDataPtr32;
    uint16* DesDataPtr16;
    Spi_DataType* DesDataPtr8;
    Ifx_QSPI *ModulePtr;
    uint8 IsLastChannel;
    uint8 FirstChannel;
    uint16 hwpin;


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    Spi_EBBufferType* EBBufferPtr;
    Spi_ChannelType EBChannelId;
#endif



    IsLastChannel = ( uint8 ) ( ( LstChFrstChAndHwPin & SPI_LASTCHNL_MASK ) >>
                                SPI_LASTCH_SHIFTBITS );
    FirstChannel = ( uint8 ) ( ( LstChFrstChAndHwPin & SPI_FRSTCHNL_MASK ) >>
                               SPI_FRSTCH_SHIFTBITS );
    hwpin = ( uint16 ) ( LstChFrstChAndHwPin & SPI_LSB16BITS_MASK );


    SrcDataPtr32 = NULL_PTR;
    SrcDataPtr16 = NULL_PTR;
    SrcDataPtr8 = NULL_PTR;
    DesDataPtr32 = NULL_PTR;
    DesDataPtr16 = NULL_PTR;
    DesDataPtr8 = NULL_PTR;



    ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[ChannelId] );


    ModulePtr = & ( SPI_HW_MODULE[Module] );

#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)

    if ( ChannelConfigPtr->ChannelBufferType == SPI_EB_BUFFER )
#endif


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

    {

        EBChannelId = ChannelId - Spi_NoOfIBChannels;
        EBBufferPtr = & ( Spi_EBBuffer[EBChannelId] );
        TransferCount = EBBufferPtr->Length;

        if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {
            SrcDataPtr32 = ( const uint32* ) ( const void* ) EBBufferPtr->SrcPtr;
            DesDataPtr32 = ( uint32* ) ( void* ) EBBufferPtr->DestPtr;
        }

        else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {
            SrcDataPtr16 = ( const uint16* ) ( const void* ) EBBufferPtr->SrcPtr;
            DesDataPtr16 = ( uint16* ) ( void* ) EBBufferPtr->DestPtr;
        } else {

            SrcDataPtr8 = EBBufferPtr->SrcPtr;
            DesDataPtr8 = EBBufferPtr->DestPtr;
        }
    }

#endif


#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)
    else
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)

    {






        TransferCount = ( uint32 ) ChannelConfigPtr->NoOfBuffers;

        if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {






            SrcDataPtr32 = ( const uint32* ) ( ( ( uint32 ) ( & ( Spi_IBBufferAccess. \
                                                 IBBuffer[Spi_IBBufferAccess.IBBufferOffset[ChannelId]] ) ) ) );
            DesDataPtr32 = ( uint32* ) ( void* ) ( ( uint8 * ) ( void* ) SrcDataPtr32 + \
                                                   ( SPI_MAXIMUM_IB_BUFFER_SIZE ) );
        } else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK ) {






            SrcDataPtr16 = ( const uint16* ) ( ( ( uint32 ) ( & ( Spi_IBBufferAccess. \
                                                 IBBuffer[Spi_IBBufferAccess.IBBufferOffset[ChannelId]] ) ) ) );
            DesDataPtr16 = ( uint16* ) ( void* ) ( ( uint8 * ) ( void* ) SrcDataPtr16 + \
                                                   ( SPI_MAXIMUM_IB_BUFFER_SIZE ) );
        } else {
            SrcDataPtr8 = ( const Spi_DataType* ) ( ( ( uint32 ) ( & ( Spi_IBBufferAccess.
                                                    IBBuffer[Spi_IBBufferAccess.IBBufferOffset[ChannelId]] ) ) ) );
            DesDataPtr8 = ( Spi_DataType* ) ( void* ) ( SrcDataPtr8 + \
                          SPI_MAXIMUM_IB_BUFFER_SIZE );
        }
    }

#endif



    Spi_SyncTransParameters.TransferCount = TransferCount;
    Spi_SyncTransParameters.hwpin = hwpin;
    Spi_SyncTransParameters.ChannelId = ChannelId;
    Spi_SyncTransParameters.FirstChannel = FirstChannel;
    Spi_SyncTransParameters.IsLastChannel = IsLastChannel;
    Spi_SyncTransParameters.Polarity = polarity;

    if ( ChannelConfigPtr->DataConfig & SPI_32BIT_DATAMASK ) {
        Spi_lHwSetChannelConfig ( Module, ChannelConfigPtr,
                                  TransferCount >> SPI_TRANSFERCOUNT_SHIFT_32BIT,
                                  IsLastChannel, DelayAndHwChNo, JobConfigPtr );
        Spi_lSyncTransmit32BitData ( ModulePtr, SrcDataPtr32, \
                                     DesDataPtr32, Spi_SyncTransParameters );
    } else if ( ChannelConfigPtr->DataConfig & SPI_16BIT_DATAMASK )

    {
        Spi_lHwSetChannelConfig ( Module, ChannelConfigPtr,
                                  TransferCount >> SPI_TRANSFERCOUNT_SHIFT_16BIT,
                                  IsLastChannel, DelayAndHwChNo, JobConfigPtr );
        Spi_lSyncTransmit16BitData ( ModulePtr, SrcDataPtr16, \
                                     DesDataPtr16, Spi_SyncTransParameters );
    } else {

        Spi_lHwSetChannelConfig ( Module, ChannelConfigPtr,
                                  TransferCount, IsLastChannel, DelayAndHwChNo,
                                  JobConfigPtr );
        Spi_lSyncTransmit8BitData ( ModulePtr, SrcDataPtr8, \
                                    DesDataPtr8, Spi_SyncTransParameters );

    }
}
#endif
#endif
IFX_INLINE uint16 Spi_lModuleConfigured ( uint8 Module ) {
    uint16 RetVal = 1U;

#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( SPI_SLAVE_MODULE_INDEX == Module ) {
        RetVal = ( uint16 ) 0U;
    } else
#endif
    {
        if ( ( Spi_kConfigPtr->HWModuleConfigPtr[Module] )->HWClkSetting
                == SPI_NOT_CONFIGURED ) {
            RetVal = 0U;
        }
    }

    return RetVal;
}
IFX_LOCAL_INLINE uint16 Spi_lAnyModuleConfigured ( uint8 Module ) {
    uint16 RetVal = 0U;

#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( SPI_SLAVE_MODULE_INDEX == Module ) {
        RetVal = ( uint16 ) 1U;
    } else
#endif
    {
        if ( ( Spi_kConfigPtr->HWModuleConfigPtr[Module] )->HWClkSetting
                != SPI_NOT_CONFIGURED ) {
            RetVal = 1U;
        }
    }

    return RetVal;
}


#if (SPI_LEVEL_DELIVERED != 0U)
IFX_INLINE uint16 Spi_lModuleConfiguredAndAsync ( uint8 Module ) {
    uint16 RetVal = 0U;

#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( SPI_SLAVE_MODULE_INDEX != Module )
#endif
    {
        if ( ( Spi_kConfigPtr->HWModuleConfigPtr[Module] )->HWClkSetting
                != SPI_NOT_CONFIGURED ) {
            RetVal = ( uint16 ) ( ( uint16 ) ( ( 1UL ) << ( Module ) )
                                  & ( ( uint16 ) SPI_ASYNC_MODULES ) );
        }
    }

    return RetVal;
}
IFX_LOCAL_INLINE uint16 Spi_lAnyModuleConfigAndAsync ( uint8 Module ) {
    uint16 RetVal = 0U;
#if(SPI_SLAVE_ENABLE == STD_ON)

    if ( SPI_SLAVE_MODULE_INDEX == Module ) {
        RetVal = ( uint16 ) 1U;
    } else
#endif
    {
        if ( ( Spi_kConfigPtr->HWModuleConfigPtr[Module] )->HWClkSetting
                != SPI_NOT_CONFIGURED ) {
            RetVal = ( uint16 ) ( ( uint16 ) ( ( 1UL ) << ( Module ) )
                                  & ( ( uint16 ) SPI_ASYNC_MODULES ) );
        }
    }

    return RetVal;
}

#endif
static Spi_StatusType Spi_lGetHwStatus ( uint8 ApiAccessId ) {
    uint32 temp;
    Spi_StatusType RetVal;

#if (SPI_SAFETY_ENABLE == STD_ON)
    uint32 SeqStatusAsil = 0U;
#endif
#if (SPI_QM_MASTER_MODULES_USED != 0U)
    uint32 SeqStatusQm = 0U;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
    Spi_StatusType SequenceStatusAsil = ( Spi_StatusType ) 0U;
#endif
#if (SPI_QM_MASTER_MODULES_USED != 0U)
    Spi_StatusType SequenceStatusQm = ( Spi_StatusType ) 0U;
#endif
    Spi_StatusType SequenceStatus = ( Spi_StatusType ) 0U;
    uint8 Index;

    Index = 0U;

#if (SPI_PB_FIXEDADDR == STD_OFF)

    if ( Spi_kConfigPtr == NULL_PTR ) {
        RetVal = SPI_UNINIT;
    }

#else

    if ( Spi_InitStatus == SPI_DRIVER_DEINITIALIZED ) {
        RetVal = SPI_UNINIT;
    }

#endif

    else {
        RetVal = SPI_IDLE;

#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)

        do {
#endif
            SeqStatusAsil = Spi_AsilSeqStatus[Index].AsilSeqStatus;
            temp = SeqStatusAsil & SPI_SEQ_BUSY_MASK;

            if ( temp != 0U ) {
                if ( Spi_lGetSeqStatusInArray ( SeqStatusAsil ) ) {

                    SequenceStatusAsil = ( Spi_StatusType ) 1U;
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)
                    break;
#endif
                }
            }

#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)
            Index++;
        } while ( Index < SPI_SEQUENCE_ASIL_ARRAY_INDEX );

#endif


#if (SPI_QM_MASTER_MODULES_USED != 0U)
#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)
        Index = 0U;
#endif
#endif

#endif


#if (SPI_QM_MASTER_MODULES_USED != 0U)
#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)

        do {
#endif
            SeqStatusQm = Spi_QmSeqStatus[Index].QmSeqStatus;
            temp = SeqStatusQm & SPI_SEQ_BUSY_MASK;

            if ( temp != 0U ) {
                if ( Spi_lGetSeqStatusInArray ( SeqStatusQm ) ) {

                    SequenceStatusQm = ( Spi_StatusType ) 1U;
#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)
                    break;
#endif
                }
            }

#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)
            Index++;
        } while ( Index < SPI_SEQUENCE_QM_ARRAY_INDEX );

#endif
#endif


#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_QM_MASTER_MODULES_USED == 0U)

        SequenceStatus = SequenceStatusAsil;
#else


        if ( ( SequenceStatusAsil == ( Spi_StatusType ) 1U ) ||
                ( SequenceStatusQm == ( Spi_StatusType ) 1U ) ) {
            SequenceStatus = ( Spi_StatusType ) 1U;
        } else {

        }

#endif
#else

        SequenceStatus = SequenceStatusQm;
#endif

        if ( SequenceStatus == ( Spi_StatusType ) 1U ) {
            RetVal = SPI_BUSY;
        } else {
            Index = 0U;

            do {
                if ( Spi_lAnyModuleConfigured ( ( uint8 ) Index ) != 0U ) {
#if ((SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

                    if ( ApiAccessId == SPI_DEINIT_ACCESS ) {


                        temp = ( ( uint32 ) ( ( uint32 ) ( SPI_SFR_DEINIT_USER_MODE_READ32\
                                                           ( SPI_HW_MODULE[Index].STATUS.U ) ) &SPI_STATUS_PHASE_CLEARMASK ) \
                                 >> SPI_STATUS_PHASE_BITPOS );
                    } else
#endif
                    {


                        temp = ( ( uint32 ) ( ( uint32 ) ( SPI_SFR_RUNTIME_USER_MODE_READ32\
                                                           ( SPI_HW_MODULE[Index].STATUS.U ) ) &SPI_STATUS_PHASE_CLEARMASK ) \
                                 >> SPI_STATUS_PHASE_BITPOS );
                    }

                    if ( temp != 0U ) {
                        RetVal = SPI_BUSY;
                        break;
                    }
                }

                Index++;
            } while ( Index < SPI_MAX_HW_UNIT );
        }
    }

#if ((SPI_USER_MODE_DEINIT_API_ENABLE == STD_OFF) || \
                        (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif
    return RetVal;
}

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
static void Spi_lCheckPushSeqJobsToQ
(
    Spi_JobAndSeqAccessType* JobSeqDataPtr,
    uint32 JobCounter,
    Spi_SequenceType Sequence
) {
    const Spi_SequenceConfigType* SeqConfigPtr;



    SeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );



    while ( SeqConfigPtr->JobLinkPtr[JobCounter] != SPI_JOB_LINK_DELIMITER ) {


        JobSeqDataPtr->JobQueue[JobSeqDataPtr->EndIndex] =
            SeqConfigPtr->JobLinkPtr[JobCounter];
        JobSeqDataPtr->JobLinkedSeq[JobSeqDataPtr->EndIndex] = Sequence;


        SchM_Enter_Spi_AsyncTransmit();
        JobSeqDataPtr->EndIndex++;

        if ( JobSeqDataPtr->EndIndex == SPI_MAX_JOB_TRIG_Q_LENGTH ) {
            JobSeqDataPtr->EndIndex = 0U;
        }

        SchM_Exit_Spi_AsyncTransmit();
        JobCounter++;
    }
}
IFX_LOCAL_INLINE uint32 Spi_lStoreToArrayAndReturnCount
(
    uint16 CurrentIndex,
    uint16 *JobQueuePtr,
    uint8 *SeqQueuePtr,
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
) {

    uint32 Counter;
    Counter = 0U;

    while ( CurrentIndex != JobSeqDataPtr->EndIndex ) {


        JobQueuePtr[Counter] = JobSeqDataPtr->JobQueue[CurrentIndex];


        SeqQueuePtr[Counter] = JobSeqDataPtr->JobLinkedSeq[CurrentIndex];
        Counter++;
        CurrentIndex = Spi_lIncrementAndRoundIndex ( CurrentIndex );
    }

    return Counter;
}
#endif


#endif


#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U)|| \
          (SPI_SLAVE_ENABLE == STD_ON))
Std_ReturnType Spi_lIsQueueAvailable
(
    uint16 Jobs, const Spi_JobAndSeqAccessType *JobSeqDataPtr
) {
    uint16 StartIndex;
    uint16 EndIndex;
    uint16 Slots;
    Std_ReturnType ReturnValue;

    StartIndex = JobSeqDataPtr->StartIndexExtractJobId;
    EndIndex = JobSeqDataPtr->EndIndex;

    if ( StartIndex == EndIndex ) {
        Slots = SPI_MAX_JOB_TRIG_Q_LENGTH;
    } else if ( StartIndex < EndIndex ) {
        Slots = ( SPI_MAX_JOB_TRIG_Q_LENGTH - EndIndex ) + ( StartIndex - 1U );
    } else {
        Slots = StartIndex - EndIndex;
        Slots = Slots - 1U;
    }

    if ( Slots >= Jobs ) {
        ReturnValue = E_OK;
    } else {
        ReturnValue = E_NOT_OK;
    }

    return ReturnValue;
}
void Spi_lHwDisableQspiErrIntr ( uint32 Module ) {

    if ( ( ( uint32 ) ( ( uint32 ) \
                        SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U ) \
                        & SPI_SRC_QSPI_ERR_SRE_CLEARMASK ) >> IFX_SRC_SRCR_SRE_OFF ) == 1U ) {



        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                       SPI_SRC_QSPI_ERR_CLEARMASK, SPI_SRC_QSPI_ERR_SETMASK )
    }
}
#endif
#if (((SPI_LEVEL_DELIVERED == 1U) && \
(SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_POLLING)) || \
(SPI_LEVEL_DELIVERED == 2U))
#if((SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))

IFX_LOCAL_INLINE void Spi_lMainFunctionErrorCheck
(
    uint32 ErrorStatus,
    uint32 Module,
    Dma_ChannelType DmaTxChannel,
    Dma_ChannelType DmaRxChannel
) {
    volatile Ifx_QSPI* ModulePtr;
    Spi_JobAndSeqAccessType *JobSeqDataPtr;
    Spi_ChnlAccessType *ChnlAccDataPtr;
    uint32 DemError;
    uint32 RxIntStatus = 0U;
    uint32 TxIntStatus = 0U;
    const Spi_JobConfigType* JobConfigPtr;
    uint16 SICompletedJob;
    uint16 JobId;
    uint8 IsLastChannel;
    Spi_ChannelType ChannelId;

    IsLastChannel = 0U;

#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    JobSeqDataPtr = &Spi_QmJobAndSeqAccess;
#else
    JobSeqDataPtr = &Spi_QmJobAndSeqAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif
    ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];

    if ( SPI_BUSY == Spi_lGetModAsyncBusStatus ( ( uint8 ) Module ) ) {



        if ( Spi_lHwCheckRxStatus ( & ( SPI_HW_MODULE[Module] ), SPI_RUNTIME_ACCESS ) ) {

            DemError = ( uint32 ) SPI_DEM_HW_ERROR;
            Spi_lErrorHandler ( Module, DemError, SPI_RUNTIME_ACCESS );
        } else if ( ErrorStatus != 0U ) {

            SPI_SFR_RUNTIME_MCAL_DMACLRERRFLAGS ( DmaRxChannel );
            SPI_SFR_RUNTIME_MCAL_DMACLRERRFLAGS ( DmaTxChannel );

            DemError = ( uint32 ) SPI_DEM_DMA_TRANSFER_ERROR;
            Spi_lErrorHandler ( Module, DemError, SPI_RUNTIME_ACCESS );
        }


        else if ( ( ( uint32 ) ( ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32\
                                 ( SPI_HW_MODULE[Module].STATUS.U ) & SPI_STATUS_TXFIFOLEVEL_CLEARMASK ) \
                    >> SPI_STATUS_TXFIFOLEVEL_BITPOS ) == 0U ) {



            SICompletedJob = Spi_lCompletedJobId ( JobSeqDataPtr );


            JobId = JobSeqDataPtr->JobQueue[SICompletedJob];



            JobConfigPtr = & ( Spi_kConfigPtr->SpiJobConfigPtr[JobId] );


            ChannelId =
                JobConfigPtr->ChannelLinkPtr[ChnlAccDataPtr->CurrentChannelIndex + 1U];

            if ( ChannelId == SPI_CHANNEL_LINK_DELIMITER ) {
                IsLastChannel = 1U;
            }

            TxIntStatus = ( uint32 ) SPI_SFR_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS\
                          ( DmaTxChannel );
            RxIntStatus = ( uint32 ) SPI_SFR_RUNTIME_MCAL_DMAGETTRANSFERINTSTATUS\
                          ( DmaRxChannel );

            if ( IsLastChannel == 0U ) {
                if ( TxIntStatus ) {

                    SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( DmaTxChannel );

                    SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS ( DmaTxChannel );
                }

                if ( RxIntStatus ) {

                    SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( DmaRxChannel );
                    Spi_lBusHandler ( Module, SPI_RUNTIME_ACCESS );
                }
            } else {
                if ( RxIntStatus ) {

                    SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( DmaRxChannel );
                    Spi_lBusHandler ( Module, SPI_RUNTIME_ACCESS );
                } else if ( TxIntStatus ) {

                    if ( JobConfigPtr->ChannelBasedChipSelect == 0U ) {


                        ModulePtr = & ( SPI_HW_MODULE[Module] );

                        if ( ( ( uint32 ) ( ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32\
                                            ( ModulePtr->STATUS.U ) & \
                                            SPI_STATUS_USRF_CLEARMASK ) >> SPI_STATUS_USRF_BITPOS ) == 1U ) {

                            Spi_IsrDmaQspiTxRuntime ( Module );
                        }
                    } else {




                        SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( DmaTxChannel );


                        SPI_SFR_RUNTIME_MCAL_DMADISABLEINTR ( DmaTxChannel );


                        SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS ( DmaTxChannel );
                    }
                } else {

                }
            }
        } else {

        }
    }
}
#endif
#endif
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
IFX_LOCAL_INLINE void Spi_lClearChannelWriteLock ( void ) {
    uint32 IndexValue;
    IndexValue = 0U;
#if (SPI_WRITELOCK_INDEX > 1U)

    do {
#endif

        Spi_IBBufferAccess.ChannelWriteLock[IndexValue] = 0U;
#if (SPI_WRITELOCK_INDEX > 1U)
        IndexValue++;
    } while ( IndexValue < SPI_WRITELOCK_INDEX );

#endif
}
#endif
IFX_LOCAL_INLINE void Spi_lClearJobResultStatus ( void ) {
#if (SPI_SAFETY_ENABLE == STD_ON)
    uint16 IndexAsil;
#endif

#if (SPI_QM_MASTER_MODULES_USED != 0U)
    uint16 IndexQm;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
    IndexAsil = 0U;
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)

    do {
#endif

        Spi_AsilJobResult[IndexAsil] = 0U;
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)
        IndexAsil++;
    } while ( IndexAsil < SPI_JOB_ASIL_ARRAY_INDEX );

#endif
#endif

#if (SPI_QM_MASTER_MODULES_USED != 0U)
    IndexQm = 0U;
#if (SPI_JOB_QM_ARRAY_INDEX > 1U)

    do {
#endif
        Spi_QmJobResult[IndexQm] = 0U;
#if (SPI_JOB_QM_ARRAY_INDEX > 1U)
        IndexQm++;
    } while ( IndexQm < SPI_JOB_QM_ARRAY_INDEX );

#endif
#endif
}
IFX_LOCAL_INLINE void Spi_lClearSequenceStatus ( void ) {
#if (SPI_SAFETY_ENABLE == STD_ON)
    uint32 IndexValueAsil;
#endif

#if (SPI_QM_MASTER_MODULES_USED != 0U)
    uint32 IndexValueQm;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)
    IndexValueAsil = 0U;
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)

    do {
#endif

        Spi_AsilSeqStatus[IndexValueAsil].AsilSeqStatus = 0U;
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

        Spi_AsilSeqStatus[IndexValueAsil].AsilSeqCancelStatus = 0U;
#endif

#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)
        IndexValueAsil++;
    } while ( IndexValueAsil < SPI_SEQUENCE_ASIL_ARRAY_INDEX );

#endif
#endif


#if (SPI_QM_MASTER_MODULES_USED != 0U)
    IndexValueQm = 0U;
#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)

    do {
#endif

        Spi_QmSeqStatus[IndexValueQm].QmSeqStatus = 0U;
#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

        Spi_QmSeqStatus[IndexValueQm].QmSeqCancelStatus = 0U;
#endif

#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)
        IndexValueQm++;
    } while ( IndexValueQm < SPI_SEQUENCE_QM_ARRAY_INDEX );

#endif
#endif

}
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static uint8 Spi_lSeqSharingJobStatus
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

            if ( SPI_SEQ_PENDING == Spi_lGetSeqStatus ( SeqId ) ) {
                JobSharingStatus = 1U;
            }

            Index++;


        } while ( ( SeqConfigPtr->SeqSharingJobs[Index] != \
                    SPI_SHARED_JOBS_DELIMITER ) && ( JobSharingStatus == 0U ) );
    }

    return JobSharingStatus;
}
#endif


#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 0U)||(SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
IFX_LOCAL_INLINE void Spi_lIBCopy16BitData
(
    uint16* BufferDataPtr16,
    const Spi_DataType *DataBufferPtr,
    uint32 IBEndIndex,
    Spi_ChannelType Channel
) {
    const Spi_ChannelConfigType* IBChannelConfigPtr;



    IBChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] );

    if ( DataBufferPtr == NULL_PTR ) {
        do {
            *BufferDataPtr16 = ( uint16 ) IBChannelConfigPtr->DefaultData;


            BufferDataPtr16++;
            IBEndIndex = IBEndIndex - ( uint32 ) SPI_16BIT_DATA_ACCESS;
        } while ( IBEndIndex > 0U );
    } else {
        do {
            *BufferDataPtr16 = * ( ( const uint16 * ) ( const void* ) DataBufferPtr );


            BufferDataPtr16++;


            DataBufferPtr = DataBufferPtr + ( Spi_DataType ) SPI_16BIT_DATA_ACCESS;
            IBEndIndex = IBEndIndex - SPI_16BIT_DATA_ACCESS;
        } while ( IBEndIndex > 0U );
    }
}
IFX_LOCAL_INLINE void Spi_lIBCopy8BitData
(
    Spi_DataType* BufferDataPtr8,
    const Spi_DataType *DataBufferPtr,
    uint32 IBEndIndex,
    Spi_ChannelType Channel
) {
    const Spi_ChannelConfigType* IBChannelConfigPtr;



    IBChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] );

    if ( DataBufferPtr == NULL_PTR ) {
        do {
            *BufferDataPtr8 = ( Spi_DataType ) IBChannelConfigPtr->DefaultData;


            BufferDataPtr8++;
            IBEndIndex--;
        } while ( IBEndIndex > 0U );
    } else {
        do {
            *BufferDataPtr8 = *DataBufferPtr;


            DataBufferPtr++;


            BufferDataPtr8++;
            IBEndIndex--;
        } while ( IBEndIndex > 0U );
    }
}
IFX_LOCAL_INLINE void Spi_lIBCopy32BitData
(
    uint32* BufferDataPtr32,
    const Spi_DataType *DataBufferPtr,
    uint32 IBEndIndex,
    Spi_ChannelType Channel
) {
    const Spi_ChannelConfigType* IBChannelConfigPtr;



    IBChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[Channel] );

    if ( DataBufferPtr == NULL_PTR ) {
        do {
            *BufferDataPtr32 = ( uint32 ) IBChannelConfigPtr->DefaultData;


            BufferDataPtr32++;
            IBEndIndex = IBEndIndex - ( uint32 ) SPI_32BIT_DATA_ACCESS;
        } while ( IBEndIndex > 0U );
    } else {
        do {
            *BufferDataPtr32 = * ( ( const uint32 * ) ( const void* ) DataBufferPtr );


            BufferDataPtr32++;


            DataBufferPtr = DataBufferPtr + ( Spi_DataType ) SPI_32BIT_DATA_ACCESS;
            IBEndIndex = IBEndIndex - SPI_32BIT_DATA_ACCESS;
        } while ( IBEndIndex > 0U );
    }
}

#endif
#if (SPI_DEV_ERROR_DETECT == STD_ON)
#if (SPI_DMA_ADDR_SIZE_ALIGN_CHECK == STD_ON)
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))

IFX_LOCAL_INLINE uint8 Spi_lCheckDmaAddress
(
    Spi_DataType* DestAddrPtr,
    const Spi_DataType* SrcAddrPtr,
    Spi_NumberOfDataType Length
) {
    uint8 ErrFlag;
    const Spi_DataType* DMAAddress;

    ErrFlag = 0U;

    if ( DestAddrPtr == NULL_PTR ) {
        DMAAddress = SrcAddrPtr;
    } else if ( SrcAddrPtr == NULL_PTR ) {
        DMAAddress = DestAddrPtr;
    } else {






        DMAAddress = ( ( ( uint32 ) DestAddrPtr & SPI_DMA_ADDRESS_MASK ) > \
                       ( ( uint32 ) SrcAddrPtr & SPI_DMA_ADDRESS_MASK ) ) ? \
                     DestAddrPtr : SrcAddrPtr;
    }






    DMAAddress = ( Spi_DataType* ) ( ( ( uint32 ) DMAAddress & \
                                       SPI_DMA_ADDRESS_MASK ) + ( uint32 ) Length );




    if ( ( uint32 ) DMAAddress > SPI_DMA_ADDRESS_OVERFLOW ) {

        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          SPI_SID_SETUPEB, SPI_E_DMA_ADR_ALIGN_ERROR );
        ErrFlag = 1U;
    }

    return ErrFlag;
}
#endif

#endif

#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
IFX_LOCAL_INLINE uint16 Spi_lCompletedJobId
(
    const Spi_JobAndSeqAccessType *JobSeqDataPtr
) {
    uint16 CompletedJobId;

    if ( JobSeqDataPtr->StartIndexExtractJobId == 0U ) {
        CompletedJobId = ( SPI_MAX_JOB_TRIG_Q_LENGTH - 1U );
    } else {
        CompletedJobId = ( JobSeqDataPtr->StartIndexExtractJobId - 1U );
    }

    return CompletedJobId;
}
#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if (SPI_CANCEL_API == STD_ON)
IFX_LOCAL_INLINE void Spi_lSeqCancelled ( Spi_JobAndSeqAccessType *JobSeqDataPtr ) {
    uint8 Seqbool;
    uint8 NextSeqId;
    uint16 StartIndex;


    SchM_Enter_Spi_Cancel();
    StartIndex = JobSeqDataPtr->StartIndexExtractJobId ;
    Seqbool = 0U;

    while ( ( StartIndex != JobSeqDataPtr->EndIndex ) && ( Seqbool == 0U ) ) {
        NextSeqId = JobSeqDataPtr->JobLinkedSeq[StartIndex];

        if ( Spi_lGetSeqStatus ( NextSeqId ) == SPI_SEQ_CANCELED ) {
            Spi_lSetSeqCancelStatus ( NextSeqId );
            StartIndex = Spi_lIncrementAndRoundIndex ( StartIndex );

        } else {
            Seqbool = 1U;
        }
    }

    JobSeqDataPtr->StartIndexExtractJobId = StartIndex;
    SchM_Exit_Spi_Cancel();
}
#endif

#endif
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if (SPI_JOB_END_NOTIF_REQ == STD_ON)
IFX_LOCAL_INLINE void Spi_lJobEndNotif ( const Spi_JobConfigType* JobEndNotifPtr ) {
    if ( JobEndNotifPtr->JobEndNotification != NULL_PTR ) {



        ( JobEndNotifPtr->JobEndNotification ) ();
    }
}
#endif
#endif


#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
#if(SPI_LEVEL2_ASYNC_ONLY == STD_OFF)
IFX_LOCAL_INLINE Std_ReturnType Spi_lSynTransErrCheck ( const Ifx_QSPI* ModulePtr ) {
    uint32 LoopCounter;
    Std_ReturnType RetVal;
    RetVal = E_OK;



    LoopCounter = SPI_SYNCTRANSMIT_TIMEOUT_COUNTER;

    while ( ( Spi_lHwGetTxStatus ( ModulePtr ) == SPI_TX_IN_PROGRESS )
            && ( LoopCounter != 0U ) ) {
        if ( Spi_lHwGetErrStatus ( ModulePtr ) != 0U ) {
            break;
        }

        LoopCounter--;
    }

    if ( LoopCounter != 0U ) {
        LoopCounter = SPI_SYNCTRANSMIT_TIMEOUT_COUNTER;
    }

    while ( ( ( ( SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->STATUS.U ) & \
                  SPI_STATUS_RXFIFOLEVEL_CLEARMASK ) >> SPI_STATUS_RXFIFOLEVEL_BITPOS ) == 0U ) && \
            ( LoopCounter != 0U ) ) {
        if ( Spi_lHwGetErrStatus ( ModulePtr ) != 0U ) {
            break;
        }

        LoopCounter--;
    }

    if ( ( Spi_lHwGetErrStatus ( ModulePtr ) != 0U ) || ( LoopCounter == 0U ) ) {
        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}
static void Spi_lSyncTransmit16BitData
(
    Ifx_QSPI* ModulePtr,
    const uint16* SourceDataPtr16,
    uint16* DestinationPtr16,
    Spi_SyncTransParamType Spi_SyncTransParams
) {
    Std_ReturnType RetVal;
    uint32 TransferCount;
    Spi_ChannelType ChannelId;
    uint8 FirstChannel;
    uint8 IsLastChannel;
    uint16 hwpin;
    uint8 Polarity;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    const Spi_ChannelConfigType* ChannelConfigPtr;
    uint32 DefaultValue;
    volatile uint32 DummyRead;
#endif

    TransferCount = Spi_SyncTransParams.TransferCount;
    hwpin = Spi_SyncTransParams.hwpin;
    ChannelId = Spi_SyncTransParams.ChannelId;
    FirstChannel = Spi_SyncTransParams.FirstChannel;
    IsLastChannel = Spi_SyncTransParams.IsLastChannel;
    Polarity = Spi_SyncTransParams.Polarity;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)


    ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[ChannelId] );
    DummyRead = 0U;




    DefaultValue = ChannelConfigPtr->DefaultData;
#else
    UNUSED_PARAMETER ( ChannelId )
#endif


    do {
        Spi_lClrPendingEvents ( ModulePtr );

        SchM_Enter_Spi_SyncTransmit();

        if ( FirstChannel == 1U ) {
            FirstChannel = 0U;
            Spi_lGpioCsHandle ( hwpin, Polarity );
        }

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

        if ( SourceDataPtr16 != NULL_PTR ) {
            SPI_lHwUpdateSrcRegister ( ModulePtr, ( uint32 ) ( ( uint16 ) *SourceDataPtr16 ) );


            SourceDataPtr16++;
        } else {
            SPI_lHwUpdateSrcRegister ( ModulePtr, ( uint32 ) ( ( uint16 ) DefaultValue ) );
        }

#else
        SPI_lHwUpdateSrcRegister ( ModulePtr, ( uint32 ) ( ( uint16 ) *SourceDataPtr16 ) );


        SourceDataPtr16++;
#endif


        SchM_Exit_Spi_SyncTransmit();

        RetVal = Spi_lSynTransErrCheck ( ModulePtr );

        if ( RetVal != E_OK ) {
            TransferCount = 0U;
        } else {

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

            if ( DestinationPtr16 != NULL_PTR ) {
                *DestinationPtr16 = ( uint16 ) SPI_lHwReadDestRegister ( ModulePtr );


                DestinationPtr16++;
            } else {

                DummyRead = ( uint32 ) SPI_lHwReadDestRegister ( ModulePtr );
                UNUSED_PARAMETER ( DummyRead )
            }

#else
            *DestinationPtr16 = ( uint16 ) SPI_lHwReadDestRegister ( ModulePtr );


            DestinationPtr16++;
#endif



            TransferCount = TransferCount - SPI_16BIT_DATA_ACCESS;

            if ( ( IsLastChannel == 1U ) &&
                    ( TransferCount == SPI_16BIT_DATA_ACCESS ) ) {

                SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->BACONENTRY.U, \
                                                    ( SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->BACON.U ) | 1U ) );

            }
        }
    } while ( TransferCount > 0U );
}
static void Spi_lSyncTransmit8BitData
(
    Ifx_QSPI* ModulePtr,
    const Spi_DataType* SourceDataPtr8,
    Spi_DataType* DestinationPtr8,
    Spi_SyncTransParamType Spi_SyncTransParams
) {
    Std_ReturnType RetVal;
    uint32 TransferCount;
    Spi_ChannelType ChannelId;
    uint8 FirstChannel;
    uint8 IsLastChannel;
    uint16 hwpin;
    uint8 Polarity;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    const Spi_ChannelConfigType* ChannelConfigPtr;
    uint32 DefaultValue;
    volatile uint32 DummyRead;
#endif

    TransferCount = Spi_SyncTransParams.TransferCount;
    hwpin = Spi_SyncTransParams.hwpin;
    ChannelId = Spi_SyncTransParams.ChannelId;
    FirstChannel = Spi_SyncTransParams.FirstChannel;
    IsLastChannel = Spi_SyncTransParams.IsLastChannel;
    Polarity = Spi_SyncTransParams.Polarity;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)


    ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[ChannelId] );
    DummyRead = 0U;

    DefaultValue = ( uint8 ) ChannelConfigPtr->DefaultData;
#else
    UNUSED_PARAMETER ( ChannelId )
#endif


    do {
        Spi_lClrPendingEvents ( ModulePtr );

        SchM_Enter_Spi_SyncTransmit();

        if ( FirstChannel == 1U ) {
            FirstChannel = 0U;
            Spi_lGpioCsHandle ( hwpin, Polarity );
        }

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

        if ( SourceDataPtr8 != NULL_PTR ) {
            SPI_lHwUpdateSrcRegister ( ModulePtr, ( uint32 ) ( ( uint8 ) *SourceDataPtr8 ) );


            SourceDataPtr8++;
        } else {
            SPI_lHwUpdateSrcRegister ( ModulePtr, DefaultValue );
        }

#else
        SPI_lHwUpdateSrcRegister ( ModulePtr, ( uint32 ) ( ( uint8 ) *SourceDataPtr8 ) );


        SourceDataPtr8++;
#endif


        SchM_Exit_Spi_SyncTransmit();

        RetVal = Spi_lSynTransErrCheck ( ModulePtr );

        if ( RetVal != E_OK ) {
            TransferCount = 0U;
        } else {

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

            if ( DestinationPtr8 != NULL_PTR ) {
                *DestinationPtr8 = ( Spi_DataType ) SPI_lHwReadDestRegister ( ModulePtr );


                DestinationPtr8++;
            } else {

                DummyRead = ( uint32 ) SPI_lHwReadDestRegister ( ModulePtr );
                UNUSED_PARAMETER ( DummyRead )
            }

#else
            *DestinationPtr8 = ( Spi_DataType ) SPI_lHwReadDestRegister ( ModulePtr );


            DestinationPtr8++;
#endif

            TransferCount-- ;

            if ( ( IsLastChannel == 1U ) &&
                    ( TransferCount == 1U ) ) {

                SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->BACONENTRY.U, \
                                                    ( SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->BACON.U ) | 1U ) );
            }
        }
    } while ( TransferCount > 0U );
}
static void Spi_lSyncTransmit32BitData
(
    Ifx_QSPI* ModulePtr,
    const uint32* SourceDataPtr32,
    uint32* DestinationPtr32,
    Spi_SyncTransParamType Spi_SyncTransParams
) {
    Std_ReturnType RetVal;
    uint32 TransferCount;
    Spi_ChannelType ChannelId;
    uint8 FirstChannel;
    uint8 IsLastChannel;
    uint16 hwpin;
    uint8 Polarity;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)
    const Spi_ChannelConfigType* ChannelConfigPtr;
    uint32 DefaultValue;
    volatile uint32 DummyRead;
#endif

    TransferCount = Spi_SyncTransParams.TransferCount;
    hwpin = Spi_SyncTransParams.hwpin;
    ChannelId = Spi_SyncTransParams.ChannelId;
    FirstChannel = Spi_SyncTransParams.FirstChannel;
    IsLastChannel = Spi_SyncTransParams.IsLastChannel;
    Polarity = Spi_SyncTransParams.Polarity;

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)


    ChannelConfigPtr = & ( Spi_kConfigPtr->SpiChannelConfigPtr[ChannelId] );
    DummyRead = 0U;




    DefaultValue = ChannelConfigPtr->DefaultData;
#else
    UNUSED_PARAMETER ( ChannelId )
#endif


    do {
        Spi_lClrPendingEvents ( ModulePtr );

        SchM_Enter_Spi_SyncTransmit();

        if ( FirstChannel == 1U ) {
            FirstChannel = 0U;
            Spi_lGpioCsHandle ( hwpin, Polarity );
        }


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

        if ( SourceDataPtr32 != NULL_PTR ) {
            SPI_lHwUpdateSrcRegister ( ModulePtr, ( *SourceDataPtr32 ) );


            SourceDataPtr32++;
        } else {
            SPI_lHwUpdateSrcRegister ( ModulePtr, DefaultValue );
        }

#else
        SPI_lHwUpdateSrcRegister ( ModulePtr, ( *SourceDataPtr32 ) );


        SourceDataPtr32++;
#endif


        SchM_Exit_Spi_SyncTransmit();

        RetVal = Spi_lSynTransErrCheck ( ModulePtr );

        if ( RetVal != E_OK ) {
            TransferCount = 0U;
        } else {

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)

            if ( DestinationPtr32 != NULL_PTR ) {
                *DestinationPtr32 = ( uint32 ) SPI_lHwReadDestRegister ( ModulePtr );


                DestinationPtr32++;
            } else {

                DummyRead = ( uint32 ) SPI_lHwReadDestRegister ( ModulePtr );
                UNUSED_PARAMETER ( DummyRead )
            }

#else
            *DestinationPtr32 = SPI_lHwReadDestRegister ( ModulePtr );


            DestinationPtr32++;
#endif


            TransferCount = TransferCount - SPI_32BIT_DATA_ACCESS;

            if ( ( IsLastChannel == 1U ) &&
                    ( TransferCount == SPI_32BIT_DATA_ACCESS ) ) {

                SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->BACONENTRY.U, \
                                                    ( SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->BACON.U ) | 1U ) );
            }
        }
    } while ( TransferCount > 0U );
}
static void Spi_lGpioCsHandle ( uint16 hwpin, uint8 Polarity ) {
    if ( ( hwpin != SPI_CS_HW ) && ( hwpin != SPI_CS_NONE ) ) {
        Polarity = ( Polarity == ( uint8 ) 0U ) ? ( uint8 ) 1U : ( uint8 ) 0U;
        Spi_lHwGpioSetPortPin ( hwpin, Polarity, SPI_RUNTIME_ACCESS );
    }
}
static void Spi_lClrPendingEvents ( Ifx_QSPI* ModulePtr ) {

    if ( Spi_lHwGetRxStatus ( ModulePtr ) == SPI_RX_IN_PROGRESS ) {


        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                            ( SPI_QSPI_RXC_FLAGSCLEAR_VALUE | SPI_QSPI_ERR_FLAGSCLEAR_VALUE ) );
    }

    if ( Spi_lHwGetTxStatus ( ModulePtr ) == SPI_TX_IN_PROGRESS ) {


        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                            ( SPI_QSPI_TXC_FLAGSCLEAR_VALUE | SPI_QSPI_ERR_FLAGSCLEAR_VALUE ) );
    }
}
static void Spi_lSyncTransmit ( Spi_SequenceType Sequence ) {
    const Spi_SequenceConfigType* SeqConfigPtr;
    Spi_JobType JobId;
    uint32 JobIndex;
#if (SPI_CANCEL_API == STD_ON)
    uint8 SeqIdCancelled;
#endif


    Spi_BusStatus = SPI_BUSY;




    SeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[Sequence] );

    Spi_lSetSeqStatusAtomic ( Sequence, SPI_SEQ_PENDING );


    JobIndex = 0U;




    JobId = SeqConfigPtr->JobLinkPtr[JobIndex];

    do {

        Spi_lSyncStartJob ( JobId );

        if ( Spi_lGetJobStatus ( JobId ) == SPI_JOB_FAILED ) {

            Spi_lSetSeqStatusAtomic ( Sequence, SPI_SEQ_FAILED );

            JobId = SPI_JOB_LINK_DELIMITER;
        } else {

            Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_OK );

            JobIndex++;



            JobId = SeqConfigPtr->JobLinkPtr[JobIndex];
        }

#if (SPI_CANCEL_API == STD_ON)
        SeqIdCancelled = ( uint8 ) Spi_lGetSeqStatus ( Sequence );

        if ( SPI_SEQ_CANCELED == ( Spi_SeqResultType ) SeqIdCancelled ) {
            while ( JobId != SPI_JOB_LINK_DELIMITER ) {
                Spi_lSetJobStatusAtomic ( JobId, SPI_JOB_OK );
                JobIndex++;



                JobId = SeqConfigPtr->JobLinkPtr[JobIndex];
            }
        }

#endif

    } while ( JobId != SPI_JOB_LINK_DELIMITER );



    if ( Spi_lGetSeqStatus ( Sequence ) == SPI_SEQ_PENDING ) {
        Spi_lSetSeqStatusAtomic ( Sequence, SPI_SEQ_OK );
    }

}
#endif
#endif
#if (SPI_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Spi_lGetDetInitStatus ( uint8 ApiId ) {
    Std_ReturnType ReturnStatus;
    ReturnStatus = E_OK;

#if (SPI_PB_FIXEDADDR == STD_OFF)

    if ( Spi_kConfigPtr == NULL_PTR ) {

        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          ApiId, SPI_E_UNINIT );
        ReturnStatus = E_NOT_OK;
    }

#endif


#if (SPI_PB_FIXEDADDR == STD_ON)

    if ( Spi_InitStatus == SPI_DRIVER_DEINITIALIZED ) {

        Det_ReportError ( SPI_MODULE_ID, SPI_INSTANCE_ID,
                          ApiId, SPI_E_UNINIT );
        ReturnStatus = E_NOT_OK;
    }

#endif


    return ReturnStatus;
}
#endif
IFX_LOCAL_INLINE uint8 Spi_lGetSeqStatusInArray ( uint32 SeqArrayVal ) {
    uint8 RetVal = 0U;

    if (
        ( ( SeqArrayVal & SPI_SEQ0MASK ) == SPI_SEQ0PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ1MASK ) == SPI_SEQ1PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ2MASK ) == SPI_SEQ2PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ3MASK ) == SPI_SEQ3PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ4MASK ) == SPI_SEQ4PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ5MASK ) == SPI_SEQ5PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ6MASK ) == SPI_SEQ6PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ7MASK ) == SPI_SEQ7PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ8MASK ) == SPI_SEQ8PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ9MASK ) == SPI_SEQ9PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ10MASK ) == SPI_SEQ10PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ11MASK ) == SPI_SEQ11PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ12MASK ) == SPI_SEQ12PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ13MASK ) == SPI_SEQ13PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ14MASK ) == SPI_SEQ14PENDING ) ||
        ( ( SeqArrayVal & SPI_SEQ15MASK ) == SPI_SEQ15PENDING )
    ) {
        RetVal = 1U;
    }

    return RetVal;
}




#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static Std_ReturnType Spi_lHwInit ( const Spi_ConfigType* ConfigPtr ) {
    volatile uint32 ReadBack;
    uint32 ModLoopCtr;
    const Spi_HWModuleConfigType* HWModuleConfigPtr;
    Std_ReturnType RetVal = E_OK;

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON)
    uint32 QmModIndex;
#endif
#endif





#if (SPI_SAFETY_ENABLE == STD_ON)
    Spi_AsilJobAndSeqAccess.StartIndexExtractJobId = 0U;
    Spi_AsilJobAndSeqAccess.EndIndex = 0U;
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    Spi_QmJobAndSeqAccess.StartIndexExtractJobId = 0U;
    Spi_QmJobAndSeqAccess.EndIndex = 0U;
#else
    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

    do {
#endif
        Spi_QmJobAndSeqAccess[QmModIndex].StartIndexExtractJobId = 0U;
        Spi_QmJobAndSeqAccess[QmModIndex].EndIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
        QmModIndex++;
    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif


    SchM_Enter_Spi_Init();



    ModLoopCtr = 0U;

    do {
        if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {

            HWModuleConfigPtr = ( ConfigPtr->HWModuleConfigPtr[ModLoopCtr] );


            SPI_SFR_INIT_RESETENDINIT();





            SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].CLC.U, \
                                   HWModuleConfigPtr->HWClkSetting );


            SPI_SFR_INIT_SETENDINIT();



            ReadBack = ( uint32 ) ( ( ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                                      ( SPI_HW_MODULE[ModLoopCtr].CLC.U ) ) & SPI_CLC_DISS_CLEARMASK ) \
                       >> SPI_CLC_DISS_BITPOS;

#if(IFX_SPI_DEBUG_CLC == STD_ON)
            ReadBack |= Spi_IfxDebugStatus;
#endif

            if ( ReadBack == 1U ) {
                RetVal = E_NOT_OK;
                break;
            }

#if(SPI_RESET_SFR_INIT == STD_ON)
            Spi_lQSPIHwKernelReset ( ModLoopCtr );
#endif
        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );


    if ( RetVal == E_OK ) {

        ModLoopCtr = 0U;

        do {
            if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {
                HWModuleConfigPtr = ConfigPtr->HWModuleConfigPtr[ModLoopCtr];


                SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].\
                                       GLOBALCON.U, SPI_QSPI_RESET_MODULE );



                SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].PISEL.U, \
                                       ( uint32 ) ( HWModuleConfigPtr->HWPinSetting ) );





                SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].SSOC.U, \
                                       HWModuleConfigPtr->HWCSPolaritySetting );
            }

            ModLoopCtr++;
        } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

        Spi_lHwSetConfigExtn ( ConfigPtr );
#endif

#if(SPI_RESET_SFR_INIT == STD_ON)
        Spi_lHwDmaResetSfr();
#endif

        Spi_lHwDmaInit();

        ModLoopCtr = 0U;

        do {
            if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
                Spi_lHwInitIntr_SV ( ModLoopCtr );
            }

            ModLoopCtr++;
        } while ( ModLoopCtr < SPI_MAX_HW_UNIT );
    }

    SchM_Exit_Spi_Init();

    return RetVal;
}
#endif
#if (SPI_LEVEL_DELIVERED == 0U)
static Std_ReturnType Spi_lHwInit ( const Spi_ConfigType* ConfigPtr ) {
    volatile uint32 ReadBack;
    uint32 ModLoopCtr;
    const Spi_HWModuleConfigType* HWModuleConfigPtr;
    Std_ReturnType RetVal = E_OK;





    SchM_Enter_Spi_Init();


    ModLoopCtr = 0U;

    do {
        if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {

            HWModuleConfigPtr = ( ConfigPtr->HWModuleConfigPtr[ModLoopCtr] ) ;


            SPI_SFR_INIT_RESETENDINIT();





            SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].CLC.U, \
                                   HWModuleConfigPtr->HWClkSetting );


            SPI_SFR_INIT_SETENDINIT();




            ReadBack = ( uint32 ) ( ( ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                                      ( SPI_HW_MODULE[ModLoopCtr].CLC.U ) ) & SPI_CLC_DISS_CLEARMASK ) \
                       >> SPI_CLC_DISS_BITPOS;

#if(IFX_SPI_DEBUG_CLC == STD_ON)
            ReadBack |= Spi_IfxDebugStatus;
#endif

            if ( ReadBack == 1U ) {
                RetVal = E_NOT_OK;
                break;
            }

#if(SPI_RESET_SFR_INIT == STD_ON)
            Spi_lQSPIHwKernelReset ( ModLoopCtr );
#endif
        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );


    SchM_Exit_Spi_Init();

    if ( RetVal == E_OK ) {
        ModLoopCtr = 0U;

        do {
            if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {
                HWModuleConfigPtr = ConfigPtr->HWModuleConfigPtr[ModLoopCtr];



                SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].\
                                       GLOBALCON.U, SPI_QSPI_RESET_MODULE );




                SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].PISEL.U, \
                                       ( uint32 ) ( HWModuleConfigPtr->HWPinSetting ) );




                SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].SSOC.U, \
                                       HWModuleConfigPtr->HWCSPolaritySetting );
            }

            ModLoopCtr++;
        } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)

        Spi_lHwSetConfigExtn ( ConfigPtr );
#endif
    }

    return RetVal;
}
#endif
static void Spi_lHwDeInit ( void ) {
    uint32 ModLoopCtr;
#if (SPI_LEVEL_DELIVERED != 0U)
    uint16 Index;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint16 QmModIndex;
#endif
#endif
    Ifx_QSPI* ModulePtr;
    uint8 HwChnlIdx;



    ModLoopCtr = 0U;

    do {
        if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
            Spi_lHwDisableQspiPtIntr_SV ( ModLoopCtr );
            Spi_lHwDisableQspiUsrIntr_SV ( ModLoopCtr );
#endif




            SPI_SFR_DEINIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].SSOC.U, \
                                     SPI_QSPI_SSOC_RSTVAL );



            SPI_SFR_DEINIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].GLOBALCON.U, \
                                     SPI_QSPI_RESET_MODULE );

#if (SPI_LEVEL_DELIVERED != 0U)

            Spi_lHwDeInitIntr ( ModLoopCtr );
#endif



            ModulePtr = & ( SPI_HW_MODULE[ModLoopCtr] );

            for ( HwChnlIdx = 0U; HwChnlIdx < 8U; HwChnlIdx++ ) {
                SPI_SFR_DEINIT_WRITE32 ( ModulePtr->ECON[HwChnlIdx].U, \
                                         SPI_QSPI_ECON_RSTVAL );
            }
        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#if (SPI_LEVEL_DELIVERED != 0U)
    Spi_lHwDmaDeInit();
#endif



    SchM_Enter_Spi_DeInit();


    ModLoopCtr = 0U;

    do {
        if ( Spi_lModuleConfigured ( ( uint8 ) ModLoopCtr ) != 0U ) {

            SPI_SFR_DEINIT_RESETENDINIT();



            SPI_SFR_DEINIT_WRITE32 ( SPI_HW_MODULE[ModLoopCtr].CLC.U, \
                                     SPI_QSPI_CLC_DISR_DISABLE );
            SPI_SFR_DEINIT_SETENDINIT();
        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#if (SPI_LEVEL_DELIVERED != 0U)
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    QmModIndex = 0U;
#endif
    Index = 0U;

    do {
#if (SPI_SAFETY_ENABLE == STD_ON)

        if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Index ) ) {
            Spi_AsilChnlAccess[0].DmaChannelIdx.RxDmaChannel = DMA_CHANNEL_INVALID;
            Spi_AsilChnlAccess[0].DmaChannelIdx.TxDmaChannel = DMA_CHANNEL_INVALID;
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)

            if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Index ) != 0U ) {
                Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel = \
                        DMA_CHANNEL_INVALID;

                Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel = \
                        DMA_CHANNEL_INVALID;


                QmModIndex++;
            }

#endif
        }

#else
        {
            if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Index ) != 0U ) {
                Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel = \
                        DMA_CHANNEL_INVALID;

                Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel = \
                        DMA_CHANNEL_INVALID;


                QmModIndex++;
            }
        }
#endif

        Index++;
    } while ( Index < SPI_MAX_HW_UNIT );

#endif


    SchM_Exit_Spi_DeInit();
}

#if (SPI_LEVEL_DELIVERED == 2U)
static void Spi_lHwSetAsyncModeToIntr ( void ) {
    uint32 ModLoopCtr;
    Dma_ChannelType DmaReceiveChannel;
#if((SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))
    uint32 QmModIndex = 0U;
#endif

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    DmaReceiveChannel = DMA_CHANNEL_INVALID;

#endif
    ModLoopCtr = 0U;

    do {
        if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {
                DmaReceiveChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;


                QmModIndex++;
#endif
            }

#else
            {
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;


                QmModIndex++;
            }
#endif


            SPI_SFR_RUNTIME_MCAL_DMACFGINTCONTROL\
            ( DmaReceiveChannel, SPI_DMA_INTCT );


            SPI_SFR_RUNTIME_MCAL_DMAENABLECHINTRTRIGGER ( DmaReceiveChannel );

            Spi_lHwInitDmaIntr ( ModLoopCtr );

            Spi_lHwInitIntr ( ModLoopCtr );
        } else {

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );
}
static void Spi_lHwSetAsyncModeToPoll ( void ) {
    uint32 ModLoopCtr;
    Dma_ChannelType DmaReceiveChannel;
#if((SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))
    uint32 QmModIndex = 0U;
#endif

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    DmaReceiveChannel = DMA_CHANNEL_INVALID;

#endif
    ModLoopCtr = 0U;

    do {
        if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {
                DmaReceiveChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;


                QmModIndex++;
#endif
            }

#else
            {
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;


                QmModIndex++;
            }
#endif


            SPI_SFR_RUNTIME_MCAL_DMADISABLECHINTRTRIGGER ( DmaReceiveChannel );

            Spi_lHwDeInitDmaIntr ( ModLoopCtr );

            Spi_lHwDisableErrIntr ( ModLoopCtr );
        } else {

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );
}
#endif
static uint32 Spi_lHwCheckRxStatus ( volatile Ifx_QSPI* ModulePtr, \
                                     uint8 ApiAccessId ) {
    uint32 returnval;
    volatile uint32 temp;
    returnval = 0U;
#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {

        temp = ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->STATUS.U );



        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                            SPI_QSPI_FLAGSCLEAR_VALUE );
    } else
#endif
    {

        temp = ModulePtr->STATUS.U;


        ModulePtr->FLAGSCLEAR.U = SPI_QSPI_FLAGSCLEAR_VALUE;
    }

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF) || \
                                 (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

    if ( temp & SPI_QSPI_ERRORSTATUS_MASK ) {
        returnval = 1U;
    }

    return returnval;
}

#if (SPI_SLAVE_ENABLE == STD_ON)
IFX_LOCAL_INLINE uint32 Spi_lHwCheckSlaveRxStatus ( volatile Ifx_QSPI* ModulePtr ) {
    uint32 returnval;
    volatile uint32 temp;
    returnval = 0U;


    temp = ModulePtr->STATUS.U;



    ModulePtr->FLAGSCLEAR.U = SPI_QSPI_FLAGSCLEAR_VALUE;

    if ( temp & SPI_QSPI_SLAVE_ERRORSTATUS_MASK ) {
        returnval = 1U;
    }

    return returnval;
}
#endif
static void Spi_lHwSetJobConfig ( volatile Ifx_QSPI* ModulePtr,
                                  const Spi_JobConfigType* JobConfigPtr ) {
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

    GlobalConReg.U = \
                     ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->GLOBALCON.U );
    GlobalCon1Reg.U = \
                      ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->GLOBALCON1.U );

    GlobalConReg.B.MS = SPI_QSPI_MASTER_SELECT;
    GlobalConReg.B.LB = SPI_QSPI_LOOPBACK_DISABLE;
    GlobalConReg.B.SI = SPI_QSPI_SI_DISABLE;
    GlobalConReg.B.EXPECT = SPI_QSPI_EXPECT_VALUE;
    GlobalConReg.B.SRF = SPI_QSPI_SRF_DISABLE;
    GlobalConReg.B.EN = SPI_QSPI_MODULE_ENABLE;
    GlobalConReg.B.TQ = Tqval;


    GlobalConReg.B.RESETS = 0U;
    GlobalCon1Reg.B.ERRORENS = SPI_QSPI_ERRORENS_VALUE;
    GlobalCon1Reg.B.TXFIFOINT = SPI_QSPI_TXFIFOINT_VALUE;
    GlobalCon1Reg.B.RXFIFOINT = SPI_QSPI_RXFIFOINT_VALUE;
    GlobalCon1Reg.B.TXEN = SPI_QSPI_INT_ENABLE;
    GlobalCon1Reg.B.RXEN = SPI_QSPI_INT_ENABLE;
    GlobalCon1Reg.B.PT2EN = 1U;
    GlobalCon1Reg.B.PT2 = 5U;
    GlobalCon1Reg.B.USREN = 1U;
    GlobalCon1Reg.B.PT1 = 6U;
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

    EconReg.U = ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32\
                ( ModulePtr->ECON[HwChannelno & SPI_QSPI_HWCHANNELNO_MASK].U );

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


    SPI_SFR_RUNTIME_MODIFY32 ( ModulePtr->ECON[HwChannelno &\
                                           SPI_QSPI_HWCHANNELNO_MASK].U, ( uint32 ) EconReg.U, ( uint32 ) EconReg.U )

#endif



    SPI_SFR_RUNTIME_MODIFY32 ( ModulePtr->GLOBALCON.U, \
                               ( uint32 ) GlobalConReg.U, ( uint32 ) GlobalConReg.U )



    SPI_SFR_RUNTIME_MODIFY32 ( ModulePtr->GLOBALCON1.U, \
                               ( uint32 ) GlobalCon1Reg.U, ( uint32 ) GlobalCon1Reg.U )

    SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                        ( SPI_QSPI_FLAGSCLEAR_VALUE ) );
}
#if(SPI_BAUDRATE_AT_RUNTIME == STD_OFF)
IFX_LOCAL_INLINE void Spi_lHwSetConfigExtn ( const Spi_ConfigType* ConfigPtr ) {
    Ifx_QSPI* ModulePtr;
    uint8 HwChannelno;
    uint8 Module;
    uint8 EconCntr;

    EconCntr = 0U;

    do {


        Module = ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit
                   & SPI_HWUNIT_MASK );


        HwChannelno = ( ( ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit ) \
                          >> SPI_HWUNIT_CH_SHIFT ) & SPI_QSPI_HWCHANNELNO_MASK );



        ModulePtr = & ( SPI_HW_MODULE[Module] );




        SPI_SFR_INIT_WRITE32 ( ModulePtr->ECON[HwChannelno].U,
                               ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].EconVal );
        EconCntr++;
    } while ( EconCntr < ConfigPtr->NoOfEconReg );
}

#if (SPI_SAFETY_ENABLE == STD_ON)
#if (SPI_INITCHECK_API == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Spi_lHwCheckConfigExtn
(
    const Spi_ConfigType* ConfigPtr
) {
    Ifx_QSPI* ModulePtr;
    Ifx_QSPI_ECON EconReg;
    uint8 HwChannelno;
    Std_ReturnType RetVal;
    uint32 ReadValue;
    volatile uint32 CompareValue;
    uint8 Module;
    uint8 EconCntr;

    CompareValue = SPI_INITCHK_COMP_VALUE;
    RetVal = E_OK;
    EconCntr = 0U;

    do {


        Module = ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit
                   & SPI_HWUNIT_MASK );


        HwChannelno = ( ( ( ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].QSPIHwUnit ) \
                          >> SPI_HWUNIT_CH_SHIFT ) & SPI_QSPI_HWCHANNELNO_MASK );



        ModulePtr = & ( SPI_HW_MODULE[Module] );


        ReadValue = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32 ( ModulePtr->\
                    ECON[HwChannelno].U );




        EconReg.U = ( ConfigPtr->SpiBaudrateEconPtr ) [EconCntr].EconVal;

        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) EconReg.U ) );

        if ( CompareValue != SPI_INITCHK_COMP_VALUE ) {
            RetVal = E_NOT_OK;
            break;
        }

        EconCntr++;
    } while ( EconCntr < ConfigPtr->NoOfEconReg );

    return ( RetVal );
}
#endif
#endif
#endif
#if(SPI_RESET_SFR_INIT == STD_ON)
IFX_LOCAL_INLINE void Spi_lQSPIHwKernelReset ( uint32 Module ) {
    volatile uint32 Readback;
    uint32 LoopCounter;


    SPI_SFR_INIT_RESETENDINIT();


    SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[Module].KRST0.U, SPI_KERNEL_RESET_VALUE );

    SPI_SFR_INIT_SETENDINIT();


    Readback = SPI_SFR_INIT_USER_MODE_READ32 ( SPI_HW_MODULE[Module].KRST0.U );


    SPI_SFR_INIT_RESETENDINIT();


    SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[Module].KRST1.U, SPI_KERNEL_RESET_VALUE );


    SPI_SFR_INIT_SETENDINIT();


    Readback = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
               ( SPI_HW_MODULE[Module].KRST1.U );

    LoopCounter = SPI_KERNEL_RESET_WAIT_COUNT;

    do {
        LoopCounter--;
#if (IFX_SPI_DEBUG_RST == STD_ON)
        Readback = Spi_IfxDebugStatus;
#else


        Readback = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
                   ( SPI_HW_MODULE[Module].KRST0.U );
#endif
    } while ( ( Readback != SPI_KERNEL_RESET_STATUS ) && ( LoopCounter > 0U ) );


    SPI_SFR_INIT_RESETENDINIT();



    SPI_SFR_INIT_WRITE32 ( SPI_HW_MODULE[Module].KRSTCLR.U, SPI_KERNEL_RESET_VALUE );


    SPI_SFR_INIT_SETENDINIT();



    Readback = ( uint32 ) SPI_SFR_INIT_USER_MODE_READ32\
               ( SPI_HW_MODULE[Module].KRSTCLR.U );

    UNUSED_PARAMETER ( Readback )
}
#endif
static void Spi_lHwSetChannelConfig ( volatile uint32 Module,
                                      const Spi_ChannelConfigType* ChannelConfigPtr, uint32 TransferCount,
                                      uint8 IsLastChannel, uint32 DelayAndHwChNo,
                                      const Spi_JobConfigType* JobConfigPtr ) {

    Ifx_QSPI_BACON BaconReg;
    volatile Ifx_QSPI* ModulePtr;
    uint32 TimeDelay;
    uint32 Temp;



    ModulePtr = & ( SPI_HW_MODULE[Module] );

    SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                        SPI_QSPI_FLAGSCLEAR_VALUE );

    BaconReg.U = ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->BACON.U );

    if ( ( IsLastChannel == 1U ) && ( TransferCount == SPI_TRANSFERCOUNT_ONE ) ) {

        BaconReg.B.LAST = 1U;
    } else {
        if ( JobConfigPtr->ChannelBasedChipSelect == 1U ) {
            BaconReg.B.LAST = 1U;
        } else {
            BaconReg.B.LAST = 0U;
        }

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
        Spi_lHwEnableQspiTxIntr ( Module );
#endif
    }

    if ( ( IsLastChannel == 1U ) && ( JobConfigPtr->ChannelBasedChipSelect == 0U ) ) {

        BaconReg.B.UINT = 1U;
    } else {

        BaconReg.B.UINT = 0U;
    }

    TimeDelay = DelayAndHwChNo & SPI_CONFIG_TIMEDELAY_MASK;

    Temp = BaconReg.U ;
    Temp = Temp & ( ~SPI_QSPI_TIMEDELAY_MASK ) ;
    Temp = Temp | TimeDelay;
    BaconReg.U = Temp;


    BaconReg.B.CS = ( uint8 ) ( DelayAndHwChNo >> SPI_CONFIG_HWCHANNELNO_SHIFT );

    BaconReg.B.MSB = ( uint8 ) ( ChannelConfigPtr->DataConfig >> SPI_CONFIG_MSB_SHIFT )
                     & SPI_CONFIG_MSB_MASK ;

    BaconReg.B.BYTE = SPI_QSPI_DL_BIT_SELECT;

    BaconReg.B.DL = ( ( uint8 ) ChannelConfigPtr->DataConfig &
                      SPI_CONFIG_DATALENGTH_MASK );

    if ( JobConfigPtr->ParitySelection != SPI_QSPI_PARITY_UNUSED ) {
        BaconReg.B.PARTYP = ( uint8 ) ( JobConfigPtr->ParitySelection );
    } else {

    }

    SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->BACONENTRY.U, BaconReg.U );
}




#if (SPI_LEVEL_DELIVERED == 2U)
IFX_LOCAL_INLINE void Spi_lHwDisableErrIntr ( uint32 Module ) {

    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                   SPI_QSPI_ERR_CLEARMASK, 0U )
}
#endif


#if ( (SPI_SLAVE_ENABLE == STD_ON) || (SPI_LEVEL_DELIVERED != 0U))
IFX_LOCAL_INLINE void Spi_lHwDisableQspiRxIntr ( uint32 Module, uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
    uint32 RxSreStatus;

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
#ifdef IFX_SPI_DEBUG
        RxSreStatus = ( ( ( uint32 ) ( ( uint32 ) ( SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32\
                                       ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) ) & SPI_SRC_QSPI_RX_SRE_CLEARMASK ) \
                          >> IFX_SRC_SRCR_SRE_OFF ) & TestSpi_DebugMask );
#else
        RxSreStatus = ( ( uint32 ) ( ( uint32 ) ( SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32\
                                     ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) ) & SPI_SRC_QSPI_RX_SRE_CLEARMASK ) \
                        >> IFX_SRC_SRCR_SRE_OFF );
#endif

        if ( 1U == RxSreStatus ) {



            SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                           SPI_SRC_QSPI_RX_CLEARMASK, SPI_SRC_QSPI_RX_SETMASK )
        }
    } else
#endif
    {
        if ( ( ( uint32 ) ( ( uint32 ) ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) & \
                            SPI_SRC_QSPI_RX_SRE_CLEARMASK ) >> IFX_SRC_SRCR_SRE_OFF ) == 1U ) {



            MODULE_SRC.QSPI.QSPI[Module].RX.U = ( ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) \
                                                  & SPI_SRC_QSPI_RX_CLEARMASK ) | SPI_SRC_QSPI_RX_SETMASK;
        }
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lHwClearErrIntr ( uint32 Module ) {





    MODULE_SRC.QSPI.QSPI[Module].ERR.U = ( ( MODULE_SRC.QSPI.QSPI[Module].ERR.U ) \
                                           & SPI_SRC_QSPI_ERR_CLEARMASK1 ) | SPI_SRC_QSPI_ERR_SETMASK1;
}
#endif


#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
IFX_LOCAL_INLINE void Spi_lHwEnableQspiTxIntr ( uint32 Module ) {


    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                   SPI_SRC_QSPI_TX_CLEARMASK, SPI_SRC_QSPI_TX_SETMASK1 )
    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                   SPI_SRC_QSPI_TX_CLEARMASK, SPI_SRC_QSPI_TX_SETMASK2 )
}
IFX_LOCAL_INLINE void Spi_lHwEnableQspiPtIntr ( uint32 Module ) {





    MODULE_SRC.QSPI.QSPI[Module].PT.U = ( ( MODULE_SRC.QSPI.QSPI[Module].PT.U ) \
                                          & SPI_SRC_QSPI_PT_CLEARMASK2 ) | SPI_SRC_QSPI_TX_SETMASK2;
}
IFX_LOCAL_INLINE void Spi_lHwDisableQspiPtIntr ( uint32 Module ) {
    if ( ( ( uint32 ) ( ( uint32 ) ( MODULE_SRC.QSPI.QSPI[Module].PT.U ) & \
                        SPI_SRC_QSPI_PT_CLEARMASK1 ) >> SPI_SRC_QSPI_PT_BITPOS ) == 1U ) {



        MODULE_SRC.QSPI.QSPI[Module].PT.U = ( ( MODULE_SRC.QSPI.QSPI[Module].PT.U ) \
                                              & SPI_SRC_QSPI_PT_CLEARMASK ) | SPI_SRC_QSPI_PT_SETMASK;
    }
}
IFX_LOCAL_INLINE void Spi_lHwDisableQspiPtIntr_SV ( uint32 Module ) {
    if ( ( ( uint32 ) ( ( ( uint32 ) SPI_IRQ_SFR_DEINIT_USER_MODE_READ32\
                          ( MODULE_SRC.QSPI.QSPI[Module].PT.U ) ) & SPI_SRC_QSPI_PT_CLEARMASK1 ) \
            >> SPI_SRC_QSPI_PT_BITPOS ) == 1U ) {

        SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].PT.U, \
                                      SPI_SRC_QSPI_PT_CLEARMASK2, SPI_SRC_QSPI_PT_SETMASK )
        SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].PT.U, \
                                      SPI_SRC_QSPI_PT_CLEARMASK4, 0U )

    }
}
IFX_LOCAL_INLINE void Spi_lHwEnableQspiUsrIntr ( uint32 Module ) {

    MODULE_SRC.QSPI.QSPI[Module].U.U |= SPI_SRC_QSPI_U_SETMASK4;
}
IFX_LOCAL_INLINE void Spi_lHwDisableQspiUsrIntr ( uint32 Module, \
        uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {



        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].U.U, \
                                       SPI_SRC_QSPI_U_CLEARMASK, SPI_SRC_QSPI_U_SETMASK )
    } else
#endif
    {



        MODULE_SRC.QSPI.QSPI[Module].U.U = ( ( MODULE_SRC.QSPI.QSPI[Module].U.U ) & \
                                             SPI_SRC_QSPI_U_CLEARMASK ) | SPI_SRC_QSPI_U_SETMASK;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lHwDisableQspiUsrIntr_SV ( uint32 Module ) {

    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].U.U, \
                                  SPI_SRC_QSPI_U_CLEARMASK1, SPI_SRC_QSPI_U_SETMASK )
    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].U.U, \
                                  SPI_SRC_QSPI_U_CLEARMASK2, 0U )

}
static void Spi_lHwDisableQspiTxIntr ( uint32 Module, uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        if ( ( ( uint32 ) ( ( uint32 ) ( SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32\
                                         ( MODULE_SRC.QSPI.QSPI[Module].PT.U ) ) & SPI_SRC_QSPI_PT_CLEARMASK3 ) \
                >> IFX_SRC_SRCR_SRE_OFF ) == 1U ) {




            SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                           SPI_SRC_QSPI_TX_CLEARMASK1, SPI_SRC_QSPI_TX_SETMASK3 )
        }
    } else
#endif
    {
        if ( ( ( uint32 ) ( ( uint32 ) ( MODULE_SRC.QSPI.QSPI[Module].PT.U ) & \
                            SPI_SRC_QSPI_PT_CLEARMASK3 ) >> IFX_SRC_SRCR_SRE_OFF ) == 1U ) {




            MODULE_SRC.QSPI.QSPI[Module].TX.U = ( ( MODULE_SRC.QSPI.QSPI[Module].TX.U ) \
                                                  & SPI_SRC_QSPI_TX_CLEARMASK1 ) | SPI_SRC_QSPI_TX_SETMASK3;
        }
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lHwSetQspiTxIntr ( uint32 Module ) {


    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                   SPI_SRC_QSPI_TX_CLEARMASK, SPI_SRC_QSPI_TX_SETMASK4 )



    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                   SPI_SRC_QSPI_TX_CLEARMASK, SPI_SRC_QSPI_TX_SETMASK5 )
}
IFX_LOCAL_INLINE void Spi_lHwEnableQspiRxIntr ( uint32 Module, uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                       SPI_SRC_QSPI_RX_CLEARMASK1, SPI_SRC_QSPI_RX_SETMASK1 )
        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                       SPI_SRC_QSPI_RX_CLEARMASK1, SPI_SRC_QSPI_RX_SETMASK3 )
    } else
#endif
    {


        MODULE_SRC.QSPI.QSPI[Module].RX.U = ( ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) \
                                              & SPI_SRC_QSPI_RX_CLEARMASK1 ) | SPI_SRC_QSPI_RX_SETMASK1;
        MODULE_SRC.QSPI.QSPI[Module].RX.U = ( ( MODULE_SRC.QSPI.QSPI[Module].RX.U ) \
                                              & SPI_SRC_QSPI_RX_CLEARMASK1 ) | SPI_SRC_QSPI_RX_SETMASK3;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lHwEnableQspiErrIntr ( uint32 Module, uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                       SPI_SRC_QSPI_ERR_CLEARMASK2, SPI_SRC_QSPI_ERR_SETMASK2 )
        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                       SPI_SRC_QSPI_ERR_CLEARMASK3, SPI_SRC_QSPI_ERR_SETMASK3 )
    } else
#endif
    {


        MODULE_SRC.QSPI.QSPI[Module].ERR.U = ( ( MODULE_SRC.QSPI.QSPI[Module].ERR.U ) \
                                               & SPI_SRC_QSPI_ERR_CLEARMASK2 ) | SPI_SRC_QSPI_ERR_SETMASK2;
        MODULE_SRC.QSPI.QSPI[Module].ERR.U = ( ( MODULE_SRC.QSPI.QSPI[Module].ERR.U ) \
                                               & SPI_SRC_QSPI_ERR_CLEARMASK3 ) | SPI_SRC_QSPI_ERR_SETMASK3;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_LOCAL_INLINE void Spi_lHwInitIntr ( uint32 Module ) {

    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                   SPI_SRC_QSPI_RX_CLEARMASK3, SPI_SRC_QSPI_RX_SETMASK4 )

    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                   SPI_SRC_QSPI_RX_CLEARMASK3, SPI_SRC_QSPI_RX_SETMASK3 )





    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                   SPI_SRC_QSPI_TX_CLEARMASK1, SPI_SRC_QSPI_TX_SETMASK3 )
}
IFX_LOCAL_INLINE void Spi_lHwInitIntr_SV ( uint32 Module ) {


    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                SPI_SRC_QSPI_RX_CLEARMASK3, SPI_SRC_QSPI_RX_SETMASK4 )

    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                SPI_SRC_QSPI_RX_CLEARMASK3, SPI_SRC_QSPI_RX_SETMASK3 )





    SPI_IRQ_SFR_INIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                SPI_SRC_QSPI_RX_CLEARMASK4, SPI_SRC_QSPI_RX_SETMASK4 )

}
IFX_LOCAL_INLINE void Spi_lHwDeInitIntr ( uint32 Module ) {

    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                  SPI_SRC_QSPI_RX_CLEARMASK7, SPI_SRC_QSPI_RX_SETMASK9 )
    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].RX.U, \
                                  SPI_SRC_QSPI_RX_CLEARMASK6, 0U )

    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                  SPI_SRC_QSPI_RX_CLEARMASK7, SPI_SRC_QSPI_RX_SETMASK9 )
    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].TX.U, \
                                  SPI_SRC_QSPI_RX_CLEARMASK6, 0U )

    SPI_IRQ_SFR_DEINIT_MODIFY32 ( MODULE_SRC.QSPI.QSPI[Module].ERR.U, \
                                  SPI_SRC_QSPI_RX_CLEARMASK6, 0U )
}
#endif






#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static void Spi_lHwDmaInit ( void ) {
    uint32 ModLoopCtr;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint32 QmModIndex;
#endif
    Dma_ChannelType DmaTransmitChannel;
    Dma_ChannelType DmaReceiveChannel;
    uint32 Address;

    Spi_lDmaCfgMeErrIntr ( 1U );
#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    DmaReceiveChannel = DMA_CHANNEL_INVALID;
    DmaTransmitChannel = DMA_CHANNEL_INVALID;
#endif

    ModLoopCtr = 0U;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    QmModIndex = 0U;
#endif

    do {
        if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {
                DmaTransmitChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                DmaTransmitChannel = \
                                     Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
#endif
            }

#else
            {
                DmaTransmitChannel = \
                                     Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
            }
#endif



            Address = ( ( uint32 ) & ( SPI_HW_MODULE[ModLoopCtr].RXEXIT.U ) );


            Spi_lDmaSetSourceAddr ( DmaReceiveChannel, Address, SPI_INIT_ACCESS );


            Spi_lDmaChClrCtlCfgInit ( DmaReceiveChannel );



            Spi_lDmaSetDestAddr ( DmaTransmitChannel,
                                  ( uint32 ) & ( SPI_HW_MODULE[ModLoopCtr].DATAENTRY[0U] ), SPI_INIT_ACCESS );

            Spi_lDmaChClrCtlCfgInit ( DmaTransmitChannel );

            Spi_lDmaChClrIntrFlagsInit ( DmaTransmitChannel );
            Spi_lDmaChClrIntrFlagsInit ( DmaReceiveChannel );


            Spi_lDmaEnTransReqLostIntr ( DmaReceiveChannel );
            Spi_lDmaEnTransReqLostIntr ( DmaTransmitChannel );


            Spi_lDmaCfgIntControl ( DmaReceiveChannel, SPI_DMA_INTCT );

#if ((SPI_LEVEL_DELIVERED == 1U) && \
                   (SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_INTERRUPT))


            Spi_lDmaEnableChIntrTrigger ( DmaReceiveChannel );

            Spi_lHwInitDmaIntr_SV ( ModLoopCtr );
#endif
        } else {

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );
}
#if(SPI_RESET_SFR_INIT == STD_ON)
static void Spi_lHwDmaResetSfr ( void ) {
    uint32 ModLoopCtr;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint32 QmModIndex;
#endif
    Dma_ChannelType DmaTransmitChannel;
    Dma_ChannelType DmaReceiveChannel;

    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.ERRINTR.U, SPI_DMA_RESET_VALUE );

#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    DmaReceiveChannel = DMA_CHANNEL_INVALID;
    DmaTransmitChannel = DMA_CHANNEL_INVALID;
#endif

    ModLoopCtr = 0U;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    QmModIndex = 0U;
#endif

    do {
        if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {
                DmaTransmitChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                DmaTransmitChannel = \
                                     Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
#endif
            }

#else
            {
                DmaTransmitChannel = \
                                     Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
            }
#endif

            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaTransmitChannel].\
                                       ADICR.U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaTransmitChannel].\
                                       CHCSR.U, SPI_DMA_RESET_VALUE );

            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.TSR[DmaTransmitChannel].U, \
                                       SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaTransmitChannel].\
                                       SADR.U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaTransmitChannel].\
                                       CHCFGR.U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaTransmitChannel].\
                                       DADR.U, SPI_DMA_RESET_VALUE );

            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaReceiveChannel].\
                                       ADICR.U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaReceiveChannel].\
                                       CHCSR.U, SPI_DMA_RESET_VALUE );

            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.TSR[DmaReceiveChannel].\
                                       U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaReceiveChannel].SADR.\
                                       U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaReceiveChannel].CHCFGR\
                                       .U, SPI_DMA_RESET_VALUE );
            SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[DmaReceiveChannel].\
                                       DADR.U, SPI_DMA_RESET_VALUE );
        } else {

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );
}
#endif
static void Spi_lHwDmaDeInit ( void ) {
    Dma_ChannelType dma_channelno_tx;
    Dma_ChannelType dma_channelno_rx;
    uint32 ModLoopCtr;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint32 QmModIndex;
#endif

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    dma_channelno_tx = DMA_CHANNEL_INVALID;
    dma_channelno_rx = DMA_CHANNEL_INVALID;
#endif

    ModLoopCtr = 0U;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    QmModIndex = 0U;
#endif

    do {
        if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
#if (SPI_SAFETY_ENABLE == STD_ON)

            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {
                dma_channelno_tx = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
                dma_channelno_rx = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                dma_channelno_tx = \
                                   Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                dma_channelno_rx = \
                                   Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
#endif
            }

#else
            {
                dma_channelno_tx = \
                                   Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                dma_channelno_rx = \
                                   Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
            }
#endif

            Spi_lDmaChClrCtlCfgDeinit ( dma_channelno_rx );
            Spi_lDmaChClrCtlCfgDeinit ( dma_channelno_tx );
            Spi_lDmaSetSourceAddr ( dma_channelno_rx, 0U, SPI_DEINIT_ACCESS );
            Spi_lDmaSetSourceAddr ( dma_channelno_tx, 0U, SPI_DEINIT_ACCESS );
            Spi_lDmaSetDestAddr ( dma_channelno_rx, 0U, SPI_DEINIT_ACCESS );
            Spi_lDmaSetDestAddr ( dma_channelno_tx, 0U, SPI_DEINIT_ACCESS );
            Spi_lDmaClrAdcr ( dma_channelno_rx );
            Spi_lDmaClrAdcr ( dma_channelno_tx );

            Spi_lDmaChClrIntctEtrlFlags ( dma_channelno_rx );
            Spi_lDmaChClrIntctEtrlFlags ( dma_channelno_tx );
            Spi_lDmaDisableChIntrTrigger ( dma_channelno_rx );
            Spi_lDmaChClrIntrFlagsDeinit ( dma_channelno_rx );
            Spi_lDmaChClrIntrFlagsDeinit ( dma_channelno_tx );
            Spi_lHwDeInitDmaIntr_SV ( ModLoopCtr );


            Spi_lDmaClrErrFlags ( dma_channelno_rx );
            Spi_lDmaClrErrFlags ( dma_channelno_tx );
        } else {

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

    return ;
}
IFX_LOCAL_INLINE void Spi_lHwSendLastChannelData ( uint32 Module, \
        uint8 ApiAccessId ) {
    volatile uint32 Temp;
    Spi_ChnlAccessType *ChnlAccDataPtr;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    ChnlAccDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

    }

#else
    {
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
    }
#endif

    if ( ChnlAccDataPtr->LastChannelData.DataWidth & SPI_32BIT_DATAMASK ) {
        Temp = ( uint32 )
               ( * ( ( uint32 * ) ( void * ) ChnlAccDataPtr->LastChannelData.LastDataPtr ) );
        SPI_lHwUpdateSrcRegViaModule ( Module, Temp, ApiAccessId );
    } else if ( ChnlAccDataPtr->LastChannelData.DataWidth & SPI_16BIT_DATAMASK ) {
        Temp = ( uint32 ) ( uint16 )
               ( * ( ( uint16 * ) ( void * ) ChnlAccDataPtr->LastChannelData.LastDataPtr ) );
        SPI_lHwUpdateSrcRegViaModule ( Module, Temp, ApiAccessId );
    } else {
        Temp = ( uint32 ) ( uint8 )
               ( * ( ( uint8 * ) ( void * ) ChnlAccDataPtr->LastChannelData.LastDataPtr ) );
        SPI_lHwUpdateSrcRegViaModule ( Module, Temp, ApiAccessId );
    }
}
static void Spi_lHwDmaStartTransferRuntime
(
    const Spi_DataType* DmaTxSrcPtr, Spi_DataType* DmaRxDestPtr,
    uint32 DmaTransferCount,
    uint32 PackedVar,
    const Spi_JobConfigType* JobConfigPtr
) {
    Dma_ChannelType DmaRxChannel;
    Dma_ChannelType DmaTxChannel;
    uint32 DmaTxTransferCount;
    uint32 DmaRxAddressControlRegVal;
    uint32 DmaTxAddressControlRegVal;
    uint32 isDmaTxReqd;
    uint32 DmaDataWidth;
    uint16 DataWidth;
    uint8 IsLastChannel;
    uint32 Module;

#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    DmaTxChannel = DMA_CHANNEL_INVALID;
    DmaRxChannel = DMA_CHANNEL_INVALID;
#endif

    Module = ( uint32 ) ( ( PackedVar & SPI_MODULE_MASK ) >>
                          SPI_MODULE_SHIFTBITS );
    DataWidth = ( uint16 ) ( PackedVar & SPI_LSB16BITS_MASK );
    IsLastChannel = ( uint8 ) ( ( PackedVar & SPI_LASTCHNL_MASK ) >>
                                SPI_LASTCH_SHIFTBITS );

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        DmaTxChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
        DmaRxChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.TxDmaChannel;
        DmaRxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.RxDmaChannel;
#endif

    }

#else
    {
        DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.TxDmaChannel;
        DmaRxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.RxDmaChannel;
    }
#endif

    if ( IsLastChannel == 0U ) {



        isDmaTxReqd = 1U;
        DmaTxTransferCount = DmaTransferCount;
    } else {
        if ( JobConfigPtr->ChannelBasedChipSelect == 0U ) {
            DmaTxTransferCount = DmaTransferCount - SPI_TRANSFERCOUNT_ONE;
        } else {
            DmaTxTransferCount = DmaTransferCount ;
        }


        if ( DmaTransferCount > SPI_TRANSFERCOUNT_ONE ) {
            isDmaTxReqd = 1U;


            Spi_lHwDmaClearIntr ( DmaTxChannel );

            SPI_SFR_RUNTIME_MCAL_DMACFGINTCONTROL\
            ( DmaTxChannel, SPI_DMA_INTCT );

            SPI_SFR_RUNTIME_MCAL_DMAENABLECHINTRTRIGGER ( DmaTxChannel );
#if (SPI_LEVEL_DELIVERED == 2U)

            if ( Spi_AsyncMode != ( uint8 ) SPI_POLLING_MODE )
#endif
            {
                SPI_SFR_RUNTIME_MCAL_DMAENABLEINTR ( DmaTxChannel );

            }
        } else {



            isDmaTxReqd = 0U;
        }
    }




    SPI_SFR_RUNTIME_MCAL_DMASETDESTADDR ( DmaRxChannel, ( uint32 ) DmaRxDestPtr );

    DmaRxAddressControlRegVal = SPI_DMA_RX_ADRCR_NORML_TRANSFER;
    DmaTxAddressControlRegVal = SPI_DMA_TX_ADRCR_NORML_TRANSFER;
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)




    if ( DmaRxDestPtr == ( Spi_DataType * ) SPI_DMA_DUMMY_RX_ADDRESS ) {

        DmaRxAddressControlRegVal = SPI_DMA_RX_ADRCR_NULL_TRANSFER;
    }

    if ( DmaTxSrcPtr == Spi_lGetDmaDummyTxAddress ( Module ) ) {


        DmaTxAddressControlRegVal = SPI_DMA_TX_ADRCR_NULL_TRANSFER;
    }

#endif


    SPI_SFR_RUNTIME_MCAL_DMASETADICR\
    ( DmaRxChannel, DmaRxAddressControlRegVal );


    Spi_lHwDmaClearIntr ( DmaRxChannel );

    if ( isDmaTxReqd == 1U ) {

        SPI_SFR_RUNTIME_MCAL_DMASETADICR\
        ( DmaTxChannel, DmaTxAddressControlRegVal );
    }

    if ( DataWidth & SPI_32BIT_DATAMASK ) {
        DmaDataWidth = SPI_DMA_CHDW_32BIT;
    } else if ( DataWidth & SPI_16BIT_DATAMASK ) {
        DmaDataWidth = SPI_DMA_CHDW_16BIT;
    } else {
        DmaDataWidth = SPI_DMA_CHDW_8BIT;
    }


    SPI_SFR_RUNTIME_MCAL_DMASETTXCOUNT ( DmaRxChannel, DmaTransferCount );
    SPI_SFR_RUNTIME_MCAL_DMASETDATAWIDTH ( DmaRxChannel, DmaDataWidth );


    if ( isDmaTxReqd == 1U ) {






        SPI_SFR_RUNTIME_MCAL_DMASETSOURCEADDR ( DmaTxChannel,
                                                ( uint32 ) ( ( const uint32 * ) ( const void * ) DmaTxSrcPtr ) );

        SPI_SFR_RUNTIME_MCAL_DMASETTXCOUNT ( DmaTxChannel, DmaTxTransferCount );
        SPI_SFR_RUNTIME_MCAL_DMASETDATAWIDTH ( DmaTxChannel, DmaDataWidth );
    }


    SPI_SFR_RUNTIME_MCAL_DMAENABLEHWTRANSFER ( DmaRxChannel );

    if ( isDmaTxReqd == 1U ) {
        SPI_SFR_RUNTIME_MCAL_DMAENABLEHWTRANSFER ( DmaTxChannel );






        Spi_lHwSetQspiTxIntr ( Module );
    } else {

        Spi_lHwUpdateSourceReg ( Module, DataWidth, DmaTxSrcPtr, SPI_RUNTIME_ACCESS );
    }
}
static void Spi_lHwDmaStartTransferIsr
(
    const Spi_DataType* DmaTxSrcPtr, Spi_DataType* DmaRxDestPtr,
    uint32 DmaTransferCount,
    uint32 PackedVar,
    const Spi_JobConfigType* JobConfigPtr
) {
    Dma_ChannelType DmaRxChannel;
    Dma_ChannelType DmaTxChannel;
    uint32 DmaTxTransferCount;
    uint32 DmaRxAddressControlRegVal;
    uint32 DmaTxAddressControlRegVal;
    uint32 isDmaTxReqd;
    uint32 DmaDataWidth;
    uint16 DataWidth;
    uint8 IsLastChannel;
    uint32 Module;

#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    DmaTxChannel = DMA_CHANNEL_INVALID;
    DmaRxChannel = DMA_CHANNEL_INVALID;
#endif

    Module = ( uint32 ) ( ( PackedVar & SPI_MODULE_MASK ) >>
                          SPI_MODULE_SHIFTBITS );
    DataWidth = ( uint16 ) ( PackedVar & SPI_LSB16BITS_MASK );
    IsLastChannel = ( uint8 ) ( ( PackedVar & SPI_LASTCHNL_MASK ) >>
                                SPI_LASTCH_SHIFTBITS );

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        DmaTxChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
        DmaRxChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.TxDmaChannel;
        DmaRxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.RxDmaChannel;
#endif

    }

#else
    {
        DmaTxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.TxDmaChannel;
        DmaRxChannel = Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )].\
                       DmaChannelIdx.RxDmaChannel;
    }
#endif

    if ( IsLastChannel == 0U ) {



        isDmaTxReqd = 1U;
        DmaTxTransferCount = DmaTransferCount;
    } else {
        if ( JobConfigPtr->ChannelBasedChipSelect == 0U ) {
            DmaTxTransferCount = DmaTransferCount - SPI_TRANSFERCOUNT_ONE;
        } else {
            DmaTxTransferCount = DmaTransferCount ;
        }


        if ( DmaTransferCount > SPI_TRANSFERCOUNT_ONE ) {
            isDmaTxReqd = 1U;


            Spi_lHwDmaClearIntr ( DmaTxChannel );

            Mcal_DmaCfgIntControl ( DmaTxChannel, SPI_DMA_INTCT );

            Mcal_DmaEnableChIntrTrigger ( DmaTxChannel );

            Mcal_DmaEnableIntr ( DmaTxChannel );
        } else {



            isDmaTxReqd = 0U;
        }
    }




    Mcal_DmaSetDestAddr ( DmaRxChannel, ( uint32 ) DmaRxDestPtr );

    DmaRxAddressControlRegVal = SPI_DMA_RX_ADRCR_NORML_TRANSFER;
    DmaTxAddressControlRegVal = SPI_DMA_TX_ADRCR_NORML_TRANSFER;
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 0U)




    if ( DmaRxDestPtr == ( Spi_DataType * ) SPI_DMA_DUMMY_RX_ADDRESS ) {

        DmaRxAddressControlRegVal = SPI_DMA_RX_ADRCR_NULL_TRANSFER;
    }

    if ( DmaTxSrcPtr == Spi_lGetDmaDummyTxAddress ( Module ) ) {


        DmaTxAddressControlRegVal = SPI_DMA_TX_ADRCR_NULL_TRANSFER;
    }

#endif


    Mcal_DmaSetAdicr ( DmaRxChannel, DmaRxAddressControlRegVal );


    Spi_lHwDmaClearIntr ( DmaRxChannel );

    if ( isDmaTxReqd == 1U ) {

        Mcal_DmaSetAdicr ( DmaTxChannel, DmaTxAddressControlRegVal );
    }

    if ( DataWidth & SPI_32BIT_DATAMASK ) {
        DmaDataWidth = SPI_DMA_CHDW_32BIT;
    } else if ( DataWidth & SPI_16BIT_DATAMASK ) {
        DmaDataWidth = SPI_DMA_CHDW_16BIT;
    } else {
        DmaDataWidth = SPI_DMA_CHDW_8BIT;
    }


    Mcal_DmaSetTxCount ( DmaRxChannel, DmaTransferCount );
    Mcal_DmaSetDataWidth ( DmaRxChannel, DmaDataWidth );


    if ( isDmaTxReqd == 1U ) {






        Mcal_DmaSetSourceAddr ( DmaTxChannel,
                                ( uint32 ) ( ( const uint32 * ) ( const void * ) DmaTxSrcPtr ) );

        Mcal_DmaSetTxCount ( DmaTxChannel, DmaTxTransferCount );
        Mcal_DmaSetDataWidth ( DmaTxChannel, DmaDataWidth );
    }


    Mcal_DmaEnableHwTransfer ( DmaRxChannel );

    if ( isDmaTxReqd == 1U ) {
        Mcal_DmaEnableHwTransfer ( DmaTxChannel );






        Spi_lHwSetQspiTxIntr ( Module );
    } else {

        Spi_lHwUpdateSourceReg ( Module, DataWidth, DmaTxSrcPtr, SPI_ISR_ACCESS );
    }
}
IFX_LOCAL_INLINE void Spi_lHwUpdateSourceReg ( uint32 Module, uint16 DataWidth,
        const Spi_DataType* DmaTxSrcPtr, uint8 ApiAccessId ) {



    if ( DataWidth & SPI_32BIT_DATAMASK ) {
        SPI_lHwUpdateSrcRegViaModule ( Module,
                                       * ( ( const uint32 * ) ( const void * ) DmaTxSrcPtr ), ApiAccessId );
    } else if ( DataWidth & SPI_16BIT_DATAMASK ) {
        SPI_lHwUpdateSrcRegViaModule ( Module,
                                       ( uint32 ) ( uint16 ) ( * ( ( const uint16 * ) ( const void * ) DmaTxSrcPtr ) ), \
                                       ApiAccessId );
    } else {
        SPI_lHwUpdateSrcRegViaModule ( Module,
                                       ( uint32 ) ( uint8 ) ( * ( ( const uint8 * ) ( const void * ) DmaTxSrcPtr ) ), \
                                       ApiAccessId );
    }
}
IFX_LOCAL_INLINE void Spi_lHwInitDmaIntr ( uint32 Module ) {
    uint32 TxChannelOffset;
    uint32 RxChannelOffset;
    volatile uint32 *DmaChAddr;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    RxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
    TxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        TxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
#endif

    }

#else
    {
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
    }
#endif



    DmaChAddr = ( volatile uint32 * ) ( volatile void * ) ( SRC_DMACH0ADDR + \
                RxChannelOffset );



    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *DmaChAddr, SPI_DMACHADDR_CLEARMASK, \
                                   SPI_DMACHADDR_SETMASK )

    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *DmaChAddr, SPI_DMACHADDR_CLEARMASK, \
                                   SPI_DMACHADDR_SETMASK1 )



    DmaChAddr = ( volatile uint32 * ) ( volatile void * ) ( SRC_DMACH0ADDR + \
                TxChannelOffset );



    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *DmaChAddr, SPI_DMACHADDR_CLEARMASK1, \
                                   SPI_DMACHADDR_SETMASK )
}
IFX_LOCAL_INLINE void Spi_lHwInitDmaIntr_SV ( uint32 Module ) {

    uint32 TxChannelOffset, IntrSrc;
    uint32 RxChannelOffset;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;

#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    RxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
    TxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        TxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
#endif

    }

#else
    {
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
    }
#endif

    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;



    IntrSrc = SPI_IRQ_SFR_INIT_USER_MODE_READ32 ( * ( ( volatile uint32* ) \
              ( volatile void* ) MoveEngCh0BaseAddr + RxChannelOffset ) );




    IntrSrc |= SPI_SRC_DMACH0_SWSCLR_IOVCLR_SETMASK;
    IntrSrc &= SPI_SRC_DMACH0_CLEARMASK;



    SPI_IRQ_SFR_INIT_WRITE32 ( * ( ( volatile uint32 * ) ( volatile void * ) \
                                   MoveEngCh0BaseAddr + RxChannelOffset ), IntrSrc );



    IntrSrc = SPI_IRQ_SFR_INIT_USER_MODE_READ32 ( * ( ( volatile uint32 * ) \
              ( volatile void * ) MoveEngCh0BaseAddr + TxChannelOffset ) );




    IntrSrc |= SPI_SRC_DMACH0_SWSCLR_IOVCLR_SETMASK;
    IntrSrc &= SPI_SRC_DMACH0_SRE_CLEARMASK;



    SPI_IRQ_SFR_INIT_WRITE32 ( * ( ( volatile uint32 * ) ( volatile void * ) \
                                   MoveEngCh0BaseAddr + TxChannelOffset ), IntrSrc );
}
IFX_LOCAL_INLINE void Spi_lHwDeInitDmaIntr ( uint32 Module ) {
    uint32 TxChannelOffset;
    uint32 RxChannelOffset;
    volatile uint32 *DmaChAddr;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    TxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
    RxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        TxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0].DmaChannelIdx.RxDmaChannel;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
#endif

    }

#else
    {
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
    }
#endif



    DmaChAddr = ( volatile uint32 * ) ( volatile void * ) ( SRC_DMACH0ADDR + \
                RxChannelOffset );




    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *DmaChAddr, SPI_DMACHADDR_CLEARMASK1, \
                                   SPI_DMACHADDR_SETMASK )



    DmaChAddr = ( volatile uint32 * ) ( volatile void * ) ( SRC_DMACH0ADDR + \
                TxChannelOffset );

    SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *DmaChAddr, SPI_DMACHADDR_CLEARMASK1, \
                                   SPI_DMACHADDR_SETMASK )
}
IFX_LOCAL_INLINE void Spi_lHwDeInitDmaIntr_SV ( uint32 Module ) {

    uint32 TxChannelOffset, IntrSrc;
    uint32 RxChannelOffset;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;

#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    TxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
    RxChannelOffset = ( uint32 ) DMA_CHANNEL_INVALID;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        TxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_AsilChnlAccess[0].DmaChannelIdx.RxDmaChannel;
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
#endif

    }

#else
    {
        TxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.TxDmaChannel;
        RxChannelOffset = ( uint32 ) Spi_QmChnlAccess[\
                          Spi_lGetQmModuleVarIndex ( Module )].DmaChannelIdx.RxDmaChannel;
    }
#endif

    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;



    IntrSrc = SPI_IRQ_SFR_DEINIT_USER_MODE_READ32 ( * ( ( volatile uint32* ) \
              ( volatile void* ) MoveEngCh0BaseAddr + RxChannelOffset ) );


    IntrSrc |= SPI_SRC_DMACH0_CLRR_SETMASK;
    IntrSrc &= SPI_SRC_DMACH0_SRE_CLEARMASK;


    SPI_IRQ_SFR_DEINIT_WRITE32 ( * ( ( volatile uint32* ) \
                                     ( volatile void* ) MoveEngCh0BaseAddr + RxChannelOffset ), IntrSrc );



    IntrSrc = SPI_IRQ_SFR_DEINIT_USER_MODE_READ32 ( * ( ( volatile uint32* ) \
              ( volatile void* ) MoveEngCh0BaseAddr + TxChannelOffset ) );


    IntrSrc |= SPI_SRC_DMACH0_CLRR_SETMASK;
    IntrSrc &= SPI_SRC_DMACH0_SRE_CLEARMASK;


    SPI_IRQ_SFR_DEINIT_WRITE32 ( * ( ( volatile uint32 * ) ( volatile void * ) \
                                     MoveEngCh0BaseAddr + TxChannelOffset ), IntrSrc );
}
IFX_LOCAL_INLINE void Spi_lHwDmaClearIntr ( Dma_ChannelType Channel ) {

    uint32 IntrSrc;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;
    volatile uint32 *RegAddress;
    SPI_SFR_RUNTIME_MCAL_DMACHCLRINTCTETRLFLAGS ( Channel );
    SPI_SFR_RUNTIME_MCAL_DMACHCLRINTRFLAGS ( Channel );

    SPI_SFR_RUNTIME_MCAL_DMACFGINTCONTROL ( Channel, SPI_DMA_INTCT );

    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;



    IntrSrc = SPI_IRQ_SFR_RUNTIME_USER_MODE_READ32 ( * ( ( volatile uint32* ) \
              ( volatile void* ) MoveEngCh0BaseAddr + ( uint8 ) Channel ) );

    if ( ( ( IntrSrc & SPI_SRC_DMACH0_SRR_CHECKMASK ) \
            >> SPI_SRC_DMACH0_SRR_BITPOS ) == 1U ) {



        MoveEngCh0BaseAddr =
            ( ( volatile Ifx_SRC_SRCR_Bits* ) ( volatile void* ) MoveEngCh0BaseAddr + \
              ( uint8 ) Channel );
        RegAddress = ( ( volatile uint32* ) ( volatile void* ) MoveEngCh0BaseAddr );
        SPI_IRQ_SFR_RUNTIME_MODIFY32 ( *RegAddress, SPI_REGADDRESS_CLEARMASK, \
                                       SPI_REGADDRESS_SETMASK )
    }
}
static void Spi_lDmaSetSourceAddr ( Dma_ChannelType Channel,
                                    uint32 Address, uint8 ApiAccessId ) {
    uint32 RemapAddress;
    RemapAddress = Mcal_GetDsprReMapAddress ( Address );
#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_INIT_ACCESS ) {
        SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[Channel].SADR.U, \
                                   ( uint32 ) RemapAddress );
    } else
#endif
#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)
        if ( ApiAccessId == SPI_DEINIT_ACCESS ) {
            SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.CH[Channel].SADR.U, \
                                         ( uint32 ) RemapAddress );
        } else
#endif
        {

            MODULE_DMA.CH[Channel].SADR.U = ( uint32 ) RemapAddress ;
        }

#if ((SPI_USER_MODE_DEINIT_API_ENABLE == STD_OFF) && \
                                  (SPI_USER_MODE_INIT_API_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
IFX_LOCAL_INLINE void Spi_lDmaChClrCtlCfgInit ( Dma_ChannelType Channel ) {
    uint32 ltemp;

    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[Channel].CHCFGR.U, \
                               SPI_DMA_CHCFGR_RESETVAL );

    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                SPI_DMA_CHCSR_SCH_CLR_MASK, 0U )

    ltemp = ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32 ( MODULE_DMA.TSR[Channel].U );

    ltemp &= ( uint32 ) ( ~ ( ( uint32 ) 1U << IFX_DMA_TSR_ECH_OFF ) );
    ltemp |= ( ( uint32 ) 1U << IFX_DMA_TSR_DCH_OFF );


    SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.TSR[Channel].U, ltemp );
}
IFX_LOCAL_INLINE void Spi_lDmaChClrCtlCfgDeinit ( Dma_ChannelType Channel ) {
    uint32 ltemp;

    SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.CH[Channel].CHCFGR.U, \
                                 SPI_DMA_CHCFGR_RESETVAL );

    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                  SPI_DMA_CHCSR_SCH_CLR_MASK, 0U )

    ltemp = \
            ( uint32 ) SPI_DMA_SFR_DEINIT_USER_MODE_READ32 ( MODULE_DMA.TSR[Channel].U );

    ltemp &= ( uint32 ) ( ~ ( ( uint32 ) 1U << IFX_DMA_TSR_ECH_OFF ) );
    ltemp |= ( ( uint32 ) 1U << IFX_DMA_TSR_DCH_OFF );


    SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.TSR[Channel].U, ltemp );
}
static void Spi_lDmaSetDestAddr ( Dma_ChannelType Channel,
                                  uint32 Address, uint8 ApiAccessId ) {
    uint32 RemapAddress;
    RemapAddress = ( uint32 ) Mcal_GetDsprReMapAddress ( Address );
#if (SPI_USER_MODE_INIT_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_INIT_ACCESS ) {
        SPI_DMA_SFR_INIT_WRITE32 ( MODULE_DMA.CH[Channel].DADR.U, \
                                   ( uint32 ) RemapAddress );
    } else
#endif
#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)
        if ( ApiAccessId == SPI_DEINIT_ACCESS ) {
            SPI_DMA_SFR_DEINIT_WRITE32 ( MODULE_DMA.CH[Channel].DADR.U, \
                                         ( uint32 ) RemapAddress );
        } else
#endif
        {

            MODULE_DMA.CH[Channel].DADR.U = ( uint32 ) RemapAddress ;
        }

#if ((SPI_USER_MODE_DEINIT_API_ENABLE == STD_OFF) && \
                                  (SPI_USER_MODE_INIT_API_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif

}
IFX_LOCAL_INLINE void Spi_lDmaChClrIntrFlagsInit ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                SPI_DMA_CHCSR_CLEARMASK, SPI_DMA_CHCSR_CLR_INTFLAGS )

    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.TSR[Channel].U, \
                                SPI_DMA_CHCSR_CLEARMASK, SPI_DMA_TSR_CLR_INTFLAGS )
}
IFX_LOCAL_INLINE void Spi_lDmaChClrIntrFlagsDeinit ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                  SPI_DMA_CHCSR_CLEARMASK, SPI_DMA_CHCSR_CLR_INTFLAGS )

    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.TSR[Channel].U, \
                                  SPI_DMA_CHCSR_CLEARMASK, SPI_DMA_TSR_CLR_INTFLAGS )
}
IFX_LOCAL_INLINE void Spi_lDmaEnTransReqLostIntr ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                SPI_DMA_ADICR_CLEARMASK, SPI_DMA_ADICR_SETMASK )
}
IFX_LOCAL_INLINE void Spi_lDmaCfgIntControl ( Dma_ChannelType Channel,
        uint32 value ) {
    value = value & IFX_DMA_BLK_ME_ADICR_INTCT_MSK;
    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                SPI_DMA_ADICR_CLEARMASK1, ( ( uint32 ) value & 3U ) << SPI_DMA_ADICR_BITPOS )
}
IFX_LOCAL_INLINE void Spi_lDmaEnableChIntrTrigger ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                SPI_DMA_CHCSR_CLEARMASK, SPI_DMA_CHCSR_SETMASK )
}
IFX_LOCAL_INLINE void Spi_lDmaClrAdcr ( Dma_ChannelType Channel ) {
    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                  SPI_ADDR_CTRL_RESETVAL, 0U )
}
IFX_LOCAL_INLINE void Spi_lDmaChClrIntctEtrlFlags ( Dma_ChannelType Channel ) {
    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].ADICR.U, \
                                  SPI_ADICR_INTCT_ETRL_CLR_MASK, 0U )
}
IFX_LOCAL_INLINE void Spi_lDmaDisableChIntrTrigger
(
    Dma_ChannelType Channel
) {

    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.CH[Channel].CHCSR.U, \
                                  SPI_DMA_CHCSR_CLEARMASK1, 0U )
}
IFX_LOCAL_INLINE void Spi_lDmaClrErrFlags ( Dma_ChannelType Channel ) {

    SPI_DMA_SFR_DEINIT_MODIFY32 ( MODULE_DMA.TSR[Channel].U, \
                                  SPI_DMA_TSR_CLEARMASK, SPI_DMA_TSR_SETMASK )
}
IFX_LOCAL_INLINE void Spi_lDmaCfgMeErrIntr ( uint8 Enable ) {




    SPI_DMA_SFR_INIT_MODIFY32 ( MODULE_DMA.ERRINTR.U, \
                                SPI_DMA_ERRINTR_CLEARMASK, Enable )
}
#endif


#if ( (SPI_SLAVE_ENABLE == STD_ON) || (SPI_LEVEL_DELIVERED == 1U) \
                                   || (SPI_LEVEL_DELIVERED == 2U))
static Dma_ErrorStatusType Spi_lDmaGetBothMoveEngErrFlags ( uint8 \
        ApiAccessId ) {
    Dma_ErrorStatusType ErrValue;
    uint32 DmaMovEnErrBits;
#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        DmaMovEnErrBits = ( uint32 ) ( ( uint32 ) ( SPI_DMA_SFR_RUNTIME_USER_MODE_READ32\
                                       ( MODULE_DMA.BLK0.ERRSR.U ) ) & ( uint32 ) ( DMA_ERRSR_ERROR_MASK ) );
        DmaMovEnErrBits |= ( uint32 ) ( ( uint32 ) ( SPI_DMA_SFR_RUNTIME_USER_MODE_READ32\
                                        ( MODULE_DMA.BLK1.ERRSR.U ) ) & ( uint32 ) ( DMA_ERRSR_ERROR_MASK ) );
    } else
#endif
    {
        DmaMovEnErrBits = ( uint32 ) ( ( uint32 ) ( MODULE_DMA.BLK0.ERRSR.U ) &
                                       ( uint32 ) ( DMA_ERRSR_ERROR_MASK ) );
        DmaMovEnErrBits |= ( uint32 ) ( ( uint32 ) ( MODULE_DMA.BLK1.ERRSR.U ) &
                                        ( uint32 ) ( DMA_ERRSR_ERROR_MASK ) );
    }

    ErrValue = ( DmaMovEnErrBits > 0U ) ? 1U : 0U;
#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF) || \
                                 (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif
    return ( ErrValue );
}
#endif
IFX_INLINE void Spi_lSetSeqStatus ( Spi_SequenceType Seq,
                                    Spi_SeqResultType Status ) {
    uint8 Index;

#if (SPI_SAFETY_ENABLE == STD_ON)
    {

        Index = ( uint8 ) ( Spi_kConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                            >> SPI_SEQUENCE_INDEX );
    }
#else
    {

        Index = ( uint8 ) ( Seq
                            >> SPI_SEQUENCE_INDEX );
    }
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Seq ) ) {
        Spi_AsilSeqStatus[Index].AsilSeqStatus = \
                ( Spi_AsilSeqStatus[Index].AsilSeqStatus & \
                  ~ ( ( uint32 ) SPI_SEQUENCE_STATUS_EXTRACT << \
                      ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) ) ) | \
                ( ( uint32 ) ( ( uint32 ) Status & SPI_SEQUENCE_STATUS_BITMASK ) << \
                  ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Spi_QmSeqStatus[Index].QmSeqStatus = \
                                             ( Spi_QmSeqStatus[Index].QmSeqStatus & \
                                               ~ ( ( uint32 ) SPI_SEQUENCE_STATUS_EXTRACT << \
                                                       ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) ) ) | \
                                             ( ( uint32 ) ( ( uint32 ) Status & SPI_SEQUENCE_STATUS_BITMASK ) << \
                                               ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) );
#endif

    }

#else
    {
        Spi_QmSeqStatus[Index].QmSeqStatus = \
                                             ( Spi_QmSeqStatus[Index].QmSeqStatus & \
                                               ~ ( ( uint32 ) SPI_SEQUENCE_STATUS_EXTRACT << \
                                                       ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) ) ) | \
                                             ( ( uint32 ) ( ( uint32 ) Status & SPI_SEQUENCE_STATUS_BITMASK ) << \
                                               ( SPI_SEQUENCE_STATUS_BITS * ( ( Seq ) & SPI_SEQUENCE_BIT_POSITION ) ) );
    }
#endif
}
IFX_INLINE Spi_SeqResultType Spi_lGetSeqStatus ( Spi_SequenceType Seq ) {
    Spi_SeqResultType RetVal = SPI_SEQ_OK;
    uint8 Index;

#if (SPI_SAFETY_ENABLE == STD_ON)
    {

        Index = ( uint8 ) ( Spi_kConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                            >> SPI_SEQUENCE_INDEX );
    }
#else
    {

        Index = ( uint8 ) ( Seq
                            >> SPI_SEQUENCE_INDEX );
    }
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Seq ) ) {
        RetVal = ( Spi_SeqResultType ) ( ( Spi_AsilSeqStatus[Index].AsilSeqStatus >>
                                           ( SPI_SEQUENCE_STATUS_BITS * ( ( uint32 ) Seq & SPI_SEQUENCE_BIT_POSITION ) ) )
                                         & SPI_SEQUENCE_STATUS_EXTRACT );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        RetVal = ( Spi_SeqResultType ) ( ( Spi_QmSeqStatus[Index].QmSeqStatus >>
                                           ( SPI_SEQUENCE_STATUS_BITS * ( ( uint32 ) Seq & SPI_SEQUENCE_BIT_POSITION ) ) )
                                         & SPI_SEQUENCE_STATUS_EXTRACT );
#endif

    }

#else
    {
        RetVal = ( Spi_SeqResultType ) ( ( Spi_QmSeqStatus[Index].QmSeqStatus >>
                                           ( SPI_SEQUENCE_STATUS_BITS * ( ( uint32 ) Seq & SPI_SEQUENCE_BIT_POSITION ) ) )
                                         & SPI_SEQUENCE_STATUS_EXTRACT );
    }
#endif

    return RetVal;
}
IFX_INLINE void Spi_lSetJobStatusAtomic ( Spi_JobType Job,
        Spi_JobResultType Result ) {
    uint16 Index;
    uint32 Temp;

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

    Temp = ( ( uint32 ) SPI_JOB_STATUS_BITS *
             ( uint32 ) ( ( uint32 ) ( Job ) & ( uint32 ) SPI_JOB_BIT_POSITION ) );

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_JOB == Spi_lGetJobKind ( Job ) ) {
        Mcal_SetAtomic (
            ( sint32* ) ( void* ) &Spi_AsilJobResult[Index], \
            ( uint32 ) ( Result ), \
            ( sint32 ) Temp, \
            2 );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Mcal_SetAtomic (
            ( sint32* ) ( void* ) &Spi_QmJobResult[Index], \
            ( uint32 ) ( Result ), \
            ( sint32 ) Temp, \
            2 );
#endif

    }

#else
    {
        Mcal_SetAtomic (
            ( sint32* ) ( void* ) &Spi_QmJobResult[Index], \
            ( uint32 ) ( Result ), \
            ( sint32 ) Temp, \
            2 );
    }
#endif
}
IFX_INLINE void Spi_lSetSeqStatusAtomic ( Spi_SequenceType Seq,
        Spi_SeqResultType Status ) {
    uint16 Index;
    uint32 Temp;

#if (SPI_SAFETY_ENABLE == STD_ON)
    {

        Index = ( uint16 ) ( ( uint16 ) Spi_kConfigPtr->SpiMapConfigPtr->SeqIndex[Seq]
                             >> SPI_SEQUENCE_INDEX );
    }
#else
    {

        Index = ( uint16 ) ( ( uint16 ) Seq
                             >> SPI_SEQUENCE_INDEX );
    }
#endif

    Temp = ( ( uint32 ) SPI_SEQUENCE_STATUS_BITS *
             ( uint32 ) ( ( uint32 ) ( Seq ) & ( uint32 ) SPI_SEQUENCE_BIT_POSITION ) );

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Seq ) ) {
        Mcal_SetAtomic (
            ( sint32* ) ( void* ) &Spi_AsilSeqStatus[Index].AsilSeqStatus,
            ( uint32 ) ( Status ),
            ( sint32 ) Temp,
            2 );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Mcal_SetAtomic (
            ( sint32* ) ( void* ) &Spi_QmSeqStatus[Index].QmSeqStatus,
            ( uint32 ) ( Status ),
            ( sint32 ) Temp,
            2 );
#endif

    }

#else
    {
        Mcal_SetAtomic (
            ( sint32* ) ( void* ) &Spi_QmSeqStatus[Index].QmSeqStatus,
            ( uint32 ) ( Status ),
            ( sint32 ) Temp,
            2 );
    }
#endif
}

#if ((SPI_LEVEL_DELIVERED == 0U) || (SPI_LEVEL_DELIVERED == 2U))
IFX_INLINE void Spi_lSetJobStatus ( Spi_JobType Job, Spi_JobResultType Result ) {
    uint16 Index ;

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
        Spi_AsilJobResult[Index] = ( Spi_AsilJobResult[Index] & \
                                     ~ ( ( uint32 ) SPI_JOB_STATUS_EXTRACT << ( SPI_JOB_STATUS_BITS * \
                                             ( ( Job ) & SPI_JOB_BIT_POSITION ) ) ) ) | \
                                   ( ( uint32 ) ( Result ) << ( SPI_JOB_STATUS_BITS * \
                                           ( ( Job ) & SPI_JOB_BIT_POSITION ) ) );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Spi_QmJobResult[Index] = ( Spi_QmJobResult[Index] & \
                                   ~ ( ( uint32 ) SPI_JOB_STATUS_EXTRACT << ( SPI_JOB_STATUS_BITS * \
                                           ( ( Job ) & SPI_JOB_BIT_POSITION ) ) ) ) | \
                                 ( ( uint32 ) ( Result ) << ( SPI_JOB_STATUS_BITS * \
                                         ( ( Job ) & SPI_JOB_BIT_POSITION ) ) );
#endif

    }

#else
    {
        Spi_QmJobResult[Index] = ( Spi_QmJobResult[Index] & \
                                   ~ ( ( uint32 ) SPI_JOB_STATUS_EXTRACT << ( SPI_JOB_STATUS_BITS * \
                                           ( ( Job ) & SPI_JOB_BIT_POSITION ) ) ) ) | \
                                 ( ( uint32 ) ( Result ) << ( SPI_JOB_STATUS_BITS * \
                                         ( ( Job ) & SPI_JOB_BIT_POSITION ) ) );
    }
#endif

}
#endif


#if((SPI_CHANNEL_BUFFERS_ALLOWED == 0U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
IFX_INLINE uint8 Spi_lGetChannelWriteLock ( Spi_ChannelType Channel ) {
    uint8 Index;
    uint8 Temp;

    Index = Channel >> SPI_INDEX_OF_CHANNELLOCK;
    Temp = ( uint8 ) ( Spi_IBBufferAccess.ChannelWriteLock[Index] & \
                       ( ( uint32 ) 1U << ( ( Channel ) & ( SPI_NUM_OF_BITS - 1U ) ) ) );

    return Temp;
}
IFX_INLINE void Spi_lSetChannelWriteLock ( Spi_ChannelType Channel ) {
    uint16 Index;
    uint32 Temp;

    Index = ( uint16 ) Channel >> SPI_INDEX_OF_CHANNELLOCK;
    Temp = SPI_NUM_OF_BITS - 1U;
    Temp = Channel & Temp;
    Spi_IBBufferAccess.ChannelWriteLock[Index] |= ( uint8 ) ( ( uint32 ) 1U << Temp );
}
IFX_INLINE void Spi_lClrChannelWriteLock ( Spi_ChannelType Channel ) {
    uint16 Index;

    Index = ( uint16 ) Channel >> SPI_INDEX_OF_CHANNELLOCK;

    Spi_IBBufferAccess.ChannelWriteLock[Index] &= \
            ( uint8 ) ( ~ ( ( uint32 ) 1U << ( Channel & ( SPI_NUM_OF_BITS - 1U ) ) ) );
}
#endif



#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))
IFX_INLINE void Spi_lSetSeqCancelStatus ( Spi_SequenceType Seq ) {
    uint16 Index;

#if (SPI_SAFETY_ENABLE == STD_ON)
    {

        Index = ( uint16 ) ( ( uint16 ) Spi_kConfigPtr->SpiMapConfigPtr->SeqIndex[Seq] \
                             >> SPI_SEQUENCE_INDEX );
    }
#else
    {

        Index = ( uint16 ) ( ( uint16 ) Seq
                             >> SPI_SEQUENCE_INDEX );
    }
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Seq ) ) {
        Spi_AsilSeqStatus[Index].AsilSeqCancelStatus = \
                Spi_AsilSeqStatus[Index].AsilSeqCancelStatus | \
                ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                        ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Spi_QmSeqStatus[Index].QmSeqCancelStatus = \
                Spi_QmSeqStatus[Index].QmSeqCancelStatus | \
                ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                        ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) );
#endif

    }

#else
    {
        Spi_QmSeqStatus[Index].QmSeqCancelStatus = \
                Spi_QmSeqStatus[Index].QmSeqCancelStatus | \
                ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                        ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) );
    }
#endif
}
IFX_INLINE void Spi_lClrSeqCancelStatus ( Spi_SequenceType Seq ) {
    uint16 Index;

#if (SPI_SAFETY_ENABLE == STD_ON)
    {

        Index = ( uint16 ) ( ( uint16 ) Spi_kConfigPtr->SpiMapConfigPtr->SeqIndex[Seq] \
                             >> SPI_SEQUENCE_INDEX );
    }
#else
    {

        Index = ( uint16 ) ( ( uint16 ) Seq
                             >> SPI_SEQUENCE_INDEX );
    }
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Seq ) ) {
        Spi_AsilSeqStatus[Index].AsilSeqCancelStatus = \
                Spi_AsilSeqStatus[Index].AsilSeqCancelStatus & \
                ( ~ ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                        ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) ) );
    } else {
#if (SPI_QM_MASTER_MODULES_USED != 0U)
        Spi_QmSeqStatus[Index].QmSeqCancelStatus = \
                Spi_QmSeqStatus[Index].QmSeqCancelStatus & \
                ( ~ ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                        ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) ) );
#endif

    }

#else
    {
        Spi_QmSeqStatus[Index].QmSeqCancelStatus = \
                Spi_QmSeqStatus[Index].QmSeqCancelStatus & \
                ( ~ ( ( uint32 ) SPI_SEQ_CANCELED << ( SPI_SEQUENCE_STATUS_BITS * \
                        ( Seq & SPI_SEQUENCE_BIT_POSITION ) ) ) );
    }
#endif

}
#endif
IFX_INLINE uint16 Spi_lGetCSPinOffset ( uint16 CSId ) {
    uint16 Temp;
    Temp = ( uint16 ) ( CSId & SPI_PORT_PIN_MASK );
    return Temp;
}
IFX_INLINE Ifx_P* Spi_lGetGpioAddr ( uint16 PortNumber ) {
    Ifx_P *Temp;



    Temp = & ( * ( ( Ifx_P * ) ( void * ) &P00_OUT + \
                   ( ( ( PortNumber / 10U ) * 16U ) + \
                     ( PortNumber % 10U ) \
                   ) \
                 ) \
             );
    return Temp;
}
IFX_INLINE uint16 Spi_lGetCSPortOffset ( uint16 CSId ) {
    uint16 Temp;

    Temp = ( CSId >> SPI_EXTRACT_PORT_ID ) & SPI_PORT_ID_MASK;
    return Temp;
}

#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
#if ((SPI_CHANNEL_BUFFERS_ALLOWED == 1U) || (SPI_CHANNEL_BUFFERS_ALLOWED == 2U))
#if (SPI_DMA_ADDRESS_ACCESS == STD_ON)

IFX_INLINE Spi_DataType* Spi_lGetDmaDummyTxAddress ( uint32 Module ) {
    Spi_ChnlAccessType *ChnlAccDataPtr;
    Spi_DataType *Temp;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    ChnlAccDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

    }

#else
    {
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
    }
#endif

    Temp = ( Spi_DataType * ) ( void* ) &ChnlAccDataPtr->DMATXDummy;

    return Temp;
}
#endif
IFX_INLINE void Spi_lSetDmaDummyTxValue ( uint32 Module, uint32 Value ) {
    Spi_ChnlAccessType *ChnlAccDataPtr;

#if((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED == 0U))
    ChnlAccDataPtr = NULL_PTR;
#endif

#if (SPI_SAFETY_ENABLE == STD_ON)

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        ChnlAccDataPtr = &Spi_AsilChnlAccess[0U];
    } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
#endif

    }

#else
    {
        ChnlAccDataPtr = &Spi_QmChnlAccess[Spi_lGetQmModuleVarIndex ( Module )];
    }
#endif

    ChnlAccDataPtr->DMATXDummy = ( Value );
}
#endif

#endif
IFX_INLINE void Spi_lHwDisableModule ( uint32 Module, uint8 ApiAccessId ) {
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_SFR_RUNTIME_MODIFY32 ( SPI_HW_MODULE[ ( uint8 ) Module].GLOBALCON.U, \
                                   SPI_GLOBALCON_CLEARMASK1, SPI_GLOBALCON_SETMASK1 )
    } else
#endif
    {




        SPI_HW_MODULE[ ( uint8 ) Module].GLOBALCON.U = \
                ( ( SPI_HW_MODULE[ ( uint8 ) Module].GLOBALCON.U ) & SPI_GLOBALCON_CLEARMASK1 ) | \
                SPI_GLOBALCON_SETMASK1;
    }

#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF)
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_INLINE uint32 Spi_lHwGetModuleStatus ( uint8 Module ) {
    uint32 Temp;


    Temp = ( uint32 ) ( ( SPI_SFR_RUNTIME_USER_MODE_READ32\
                          ( SPI_HW_MODULE[Module].STATUS.U ) & SPI_STATUS_CLEARMASK ) >> SPI_STATUS_BITPOS );
    return Temp;
}
IFX_INLINE void SPI_lHwUpdateSrcRegister ( Ifx_QSPI *ModulePtr, uint32 Value ) {
    SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->DATAENTRY[0].U, Value );
}
IFX_INLINE void SPI_lHwUpdateSrcRegViaModule ( uint32 Module, uint32 Value, \
        uint8 ApiAccessId ) {
#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                                  (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {


        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( SPI_HW_MODULE[Module].DATAENTRY[0].U, \
                                            Value );
    } else
#endif
    {


        SPI_HW_MODULE[Module].DATAENTRY[0].U = Value;
    }

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF) || \
                             (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_INLINE uint32 SPI_lHwReadDestRegister ( const Ifx_QSPI *ModulePtr ) {
    uint32 Temp;
    Temp = ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->RXEXIT.U );
    return Temp;
}
IFX_INLINE void Spi_lHwClrQspiPendEvent ( Ifx_QSPI *ModulePtr, uint8 ApiAccessId ) {
#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON) && \
                               (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {

        SPI_SFR_RUNTIME_USER_MODE_WRITE32 ( ModulePtr->FLAGSCLEAR.U, \
                                            SPI_QSPI_FLAGSCLEAR_VALUE );
    } else
#endif
    {

        ModulePtr->FLAGSCLEAR.U = SPI_QSPI_FLAGSCLEAR_VALUE;
    }

#if ((SPI_USER_MODE_RUNTIME_API_ENABLE == STD_OFF) || \
                                 (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( ApiAccessId )
#endif
}
IFX_INLINE uint32 Spi_lHwGetTxStatus ( const Ifx_QSPI *ModulePtr ) {
    uint32 Temp;
    uint32 RetVal;
#if (IFX_SPI_DEBUG_TX == STD_ON)
    Temp = Spi_IfxDebugStatus;
    UNUSED_PARAMETER ( ModulePtr )
#else
    Temp = ( uint32 ) ( ( ( SPI_SFR_RUNTIME_USER_MODE_READ32 ( ModulePtr->STATUS.U ) ) & \
                          ( uint32 ) SPI_STATUS_CLEARMASK1 ) >> SPI_STATUS_TXF_BITPOS );
#endif

    if ( Temp == 0U ) {
        RetVal = SPI_TX_IN_PROGRESS;
    } else {
        RetVal = SPI_TX_COMPLETED;
    }

    return RetVal;
}
IFX_INLINE uint32 Spi_lHwGetErrStatus ( const Ifx_QSPI *ModulePtr ) {
    volatile uint32 Temp;
    Temp = ( ( uint32 ) ( ( ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32\
                            ( ModulePtr->STATUS.U ) ) & SPI_STATUS_CLEARMASK2 ) );
#if (IFX_SPI_DEBUG_ERR == STD_ON)
    Temp = Spi_IfxDebugStatus;
#endif
    return Temp;
}
IFX_INLINE uint32 Spi_lHwGetRxStatus ( const Ifx_QSPI *ModulePtr ) {
    uint32 Temp;
    uint32 RetVal;

    Temp = ( uint32 ) ( ( ( uint32 ) SPI_SFR_RUNTIME_USER_MODE_READ32\
                          ( ModulePtr->STATUS.U ) ) & SPI_STATUS_CLEARMASK3 ) >> SPI_STATUS_RXF_BITPOS;

    if ( Temp == 0U ) {
        RetVal = SPI_RX_IN_PROGRESS;
    } else {
        RetVal = SPI_RX_COMPLETED;
    }

    return RetVal;
}
static void Spi_lHwGpioSetPortPin ( uint16 CSPin, uint8 CSPolarity, uint8 \
                                    ApiAccessId ) {
    Ifx_P* GetPortAddressPtr;
    uint32 Temp;

    Temp = ( uint32 ) SPI_PORT_RESET_BITS * CSPolarity;
    Temp += Spi_lGetCSPinOffset ( CSPin );

    GetPortAddressPtr = Spi_lGetGpioAddr ( Spi_lGetCSPortOffset ( CSPin ) );
    Temp = ( uint32 ) 1U << Temp;
#if (SPI_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)
#if (SPI_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

    if ( ApiAccessId == SPI_RUNTIME_ACCESS ) {
        SPI_PORT_SFR_RUNTIME_USER_MODE_WRITE32 ( GetPortAddressPtr->OMR.U, Temp );
    } else
#endif
#if (SPI_USER_MODE_DEINIT_API_ENABLE == STD_ON)
        if ( ApiAccessId == SPI_DEINIT_ACCESS ) {
            SPI_PORT_SFR_DEINIT_USER_MODE_WRITE32 ( GetPortAddressPtr->OMR.U, Temp );
        } else
#endif
#endif
        {
            GetPortAddressPtr->OMR.U = Temp;
            UNUSED_PARAMETER ( ApiAccessId )
        }
}
#if (SPI_SAFETY_ENABLE == STD_ON)

uint8 Spi_lGetModuleKind ( uint8 Module ) {
    uint8 RetVal;

    if ( ( ( uint32 ) SPI_ASIL_MASTER_MODULE_USED & ( ( uint32 ) 0x01U << Module ) ) != 0U ) {
        RetVal = SPI_ASIL_MASTER;
    } else {
        RetVal = SPI_QM_MASTER;
    }

    return RetVal;
}
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
Spi_SafetyJobType Spi_lGetJobKind ( Spi_JobType JobId ) {
    Spi_SafetyJobType RetVal;
    uint8 Module;




    Module = ( Spi_kConfigPtr->SpiJobConfigPtr[JobId].HwUnit & SPI_HWUNIT_MASK );

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( Module ) ) {
        RetVal = SPI_ASIL_JOB;
    } else {
        RetVal = SPI_QM_JOB;
    }

    return RetVal;
}
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
Spi_SafetySeqType Spi_lGetSequenceKind ( Spi_SequenceType SequenceId ) {
    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    Spi_JobType JobId;
    Spi_SafetySeqType RetVal;
    uint8 Module;



    ParamSeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[SequenceId] );



    JobId = ParamSeqConfigPtr->JobLinkPtr[0U];




    Module = ( Spi_kConfigPtr->SpiJobConfigPtr[JobId].HwUnit & SPI_HWUNIT_MASK );

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( Module ) ) {
        RetVal = SPI_ASIL_SEQUENCE;
    } else {
        RetVal = SPI_QM_SEQUENCE;
    }

    return RetVal;
}
#endif
IFX_INLINE uint8 Spi_lGetQmModuleVarIndex ( uint32 Module ) {
    uint8 Index, LowerQmModuleCnt;
    uint32 QmMasterModulesUsed;

    LowerQmModuleCnt = 0U;

#if (SPI_LEVEL_DELIVERED != 0U)

    if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) Module ) != 0U ) {
#if (SPI_SAFETY_ENABLE == STD_ON)




        QmMasterModulesUsed = SPI_QM_MASTER_MODULES_USED & SPI_ASYNC_MODULES;
#else
        QmMasterModulesUsed = SPI_ASYNC_MODULES;
#endif
    } else
#endif
    {
        QmMasterModulesUsed = SPI_QM_MASTER_MODULES_USED;
    }


    for ( Index = 0U; Index < Module; Index++ ) {
        if ( ( QmMasterModulesUsed >> Index ) & 0x01U ) {
            if ( Spi_lModuleConfigured ( ( uint8 ) Index ) != 0U ) {
                LowerQmModuleCnt++;
            }
        }
    }

    return LowerQmModuleCnt;
}

#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON)
IFX_INLINE uint8 Spi_lGetQmModuleVarIndexSeq ( Spi_SequenceType SequenceId ) {
    const Spi_SequenceConfigType* ParamSeqConfigPtr;
    Spi_JobType JobId;
    uint8 Module;



    ParamSeqConfigPtr = & ( Spi_kConfigPtr->SpiSequenceConfigPtr[SequenceId] );



    JobId = ParamSeqConfigPtr->JobLinkPtr[0U];




    Module = ( Spi_kConfigPtr->SpiJobConfigPtr[JobId].HwUnit & SPI_HWUNIT_MASK );

    return Spi_lGetQmModuleVarIndex ( ( uint32 ) Module );
}
#endif

#if (SPI_LEVEL_DELIVERED != 0U)
IFX_LOCAL_INLINE void Spi_lSetAsyncBusStatus ( Spi_StatusType SetStatusVal ) {
#if(SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON) \
        && (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint8 QmModIndex;
#endif

#if (SPI_ASIL_MASTER_ASYNC_USED == STD_ON)
    Spi_AsilAsyncBusStatus = SetStatusVal;
#endif
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    Spi_AsyncBusStatus = SetStatusVal;
#else
    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

    do {
#endif
        Spi_AsyncBusStatus[QmModIndex] = SetStatusVal;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
        QmModIndex++;
    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif

}
IFX_LOCAL_INLINE void Spi_lSetModAsyncBusStatus ( Spi_StatusType SetStatusVal,
        uint8 Module ) {

#if ((SPI_ASIL_MASTER_ASYNC_USED == STD_ON) && \
       (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        Spi_AsilAsyncBusStatus = SetStatusVal;
    } else {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        Spi_AsyncBusStatus = SetStatusVal;
#else
        Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndex ( ( uint32 ) Module )] = SetStatusVal;
#endif
    }

#elif (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    Spi_AsyncBusStatus = SetStatusVal;
#else
    Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndex ( ( uint32 ) Module )] = SetStatusVal;
#endif
    UNUSED_PARAMETER ( Module )
#else
    Spi_AsilAsyncBusStatus = SetStatusVal;
    UNUSED_PARAMETER ( Module )
#endif
}
IFX_LOCAL_INLINE void Spi_lSetSeqAsyncBusStatus ( Spi_StatusType SetStatusVal,
        Spi_SequenceType Sequence ) {
#if ((SPI_ASIL_MASTER_ASYNC_USED == STD_ON) && \
       (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Sequence ) ) {
        Spi_AsilAsyncBusStatus = SetStatusVal;
    } else {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        Spi_AsyncBusStatus = SetStatusVal;
#else
        Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndexSeq ( Sequence )] = SetStatusVal;
#endif
    }

#elif (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    Spi_AsyncBusStatus = SetStatusVal;
#else
    Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndexSeq ( Sequence )] = SetStatusVal;
#endif
    UNUSED_PARAMETER ( Sequence )
#else
    Spi_AsilAsyncBusStatus = SetStatusVal;
    UNUSED_PARAMETER ( Sequence )
#endif
}
IFX_LOCAL_INLINE Spi_StatusType Spi_lGetAsyncBusStatus ( void ) {
    Spi_StatusType RetVal, RetVal1, RetVal2;
#if((SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON) \
               && (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))
    uint8 QmModIndex;
#endif

#if (SPI_ASIL_MASTER_ASYNC_USED == STD_OFF)
    RetVal1 = ( Spi_StatusType ) SPI_UNINIT;
#endif

#if ((SPI_QM_ASYNC_MASTER_MODULES_USED == 0U) || \
       (SPI_ASYNC_PARALLEL_TRANSMIT == STD_ON))
    RetVal2 = ( Spi_StatusType ) SPI_UNINIT;
#endif


#if (SPI_ASIL_MASTER_ASYNC_USED == STD_ON)
    RetVal1 = Spi_AsilAsyncBusStatus;
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    RetVal2 = Spi_AsyncBusStatus;
#else
    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

    do {
#endif

        if ( Spi_AsyncBusStatus[QmModIndex] > RetVal2 ) {
            RetVal2 = Spi_AsyncBusStatus[QmModIndex];
        }

#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
        QmModIndex++;
    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif

    if ( RetVal2 > RetVal1 ) {
        RetVal = RetVal2;
    } else {
        RetVal = RetVal1;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE Spi_StatusType Spi_lGetModAsyncBusStatus ( uint8 Module ) {
    Spi_StatusType RetVal;
#if ((SPI_ASIL_MASTER_ASYNC_USED == STD_ON) && \
       (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))

    if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) Module ) ) {
        RetVal = Spi_AsilAsyncBusStatus;
    } else {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        RetVal = Spi_AsyncBusStatus;
#else
        RetVal = Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndex ( ( uint32 ) Module )];
#endif
    }

#elif (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    RetVal = Spi_AsyncBusStatus;
#else
    RetVal = Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndex ( ( uint32 ) Module )];
#endif
    UNUSED_PARAMETER ( Module )
#else
    RetVal = Spi_AsilAsyncBusStatus;
    UNUSED_PARAMETER ( Module )
#endif
    return ( RetVal );
}
IFX_LOCAL_INLINE Spi_StatusType Spi_lGetSeqAsyncBusStatus
( Spi_SequenceType Sequence ) {
    Spi_StatusType RetVal;
#if ((SPI_ASIL_MASTER_ASYNC_USED == STD_ON) && \
       (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U))

    if ( SPI_ASIL_SEQUENCE == Spi_lGetSequenceKind ( Sequence ) ) {
        RetVal = Spi_AsilAsyncBusStatus;
    } else {
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        RetVal = Spi_AsyncBusStatus;
#else
        RetVal = Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif
    }

#elif (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    RetVal = Spi_AsyncBusStatus;
#else
    RetVal = Spi_AsyncBusStatus[Spi_lGetQmModuleVarIndexSeq ( Sequence )];
#endif
    UNUSED_PARAMETER ( Sequence )
#else
    RetVal = Spi_AsilAsyncBusStatus;
    UNUSED_PARAMETER ( Sequence )
#endif
    return ( RetVal );
}
#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
#if ( SPI_INITCHECK_API == STD_ON )
#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))
static Std_ReturnType Spi_lHwDmaSfrInitCheck ( void ) {
    uint32 ModLoopCtr;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint32 QmModIndex;
#endif
    Ifx_SRC_SRCR IntrSrc;
    volatile Ifx_SRC_SRCR_Bits *MoveEngCh0BaseAddr;
    Dma_ChannelType DmaTransmitChannel;
    Dma_ChannelType DmaReceiveChannel;
    uint32 Address, RemapAddress;
    uint32 ReadValue;
    volatile uint32 CompareValue;
    Std_ReturnType RetVal;

#if ((SPI_SAFETY_ENABLE == STD_ON) && (SPI_QM_ASYNC_MASTER_MODULES_USED ==0U))
    DmaTransmitChannel = DMA_CHANNEL_INVALID;
    DmaReceiveChannel = DMA_CHANNEL_INVALID;
#endif

    MoveEngCh0BaseAddr = SRC_DMACH0ADDR;
    RetVal = E_NOT_OK;
    CompareValue = SPI_INITCHK_COMP_VALUE;

    ModLoopCtr = 0U;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    QmModIndex = 0U;
#endif

    do {
        if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
            if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {
                DmaTransmitChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = Spi_AsilChnlAccess[0U].DmaChannelIdx.RxDmaChannel;
            } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
                DmaTransmitChannel = \
                                     Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.TxDmaChannel;
                DmaReceiveChannel = \
                                    Spi_QmChnlAccess[QmModIndex].DmaChannelIdx.RxDmaChannel;

                QmModIndex++;
#endif
            }



            Address = ( ( uint32 ) & ( SPI_HW_MODULE[ModLoopCtr].RXEXIT.U ) );


            RemapAddress = ( uint32 ) Mcal_GetDsprReMapAddress ( Address );
            ReadValue = ( uint32 ) ( SPI_DMA_SFR_INIT_USER_MODE_READ32 ( MODULE_DMA.CH\
                                     [DmaReceiveChannel].SADR.U ) );
            CompareValue &= ( ReadValue ^ ~ ( RemapAddress ) );


            ReadValue = ( uint32 ) ( SPI_DMA_SFR_INIT_USER_MODE_READ32 ( MODULE_DMA.\
                                     CH[DmaReceiveChannel].CHCFGR.U ) );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) DMA_CHCFGR_RESETVAL ) );




            RemapAddress = Mcal_GetDsprReMapAddress ( ( ( uint32 ) &
                           ( SPI_HW_MODULE[ModLoopCtr].DATAENTRY[0] ) ) );
            ReadValue = ( uint32 ) ( SPI_DMA_SFR_INIT_USER_MODE_READ32\
                                     ( MODULE_DMA.CH[DmaTransmitChannel].DADR.U ) );
            CompareValue &= ( ReadValue ^ ~ ( RemapAddress ) );


            ReadValue = ( uint32 ) ( SPI_DMA_SFR_INIT_USER_MODE_READ32\
                                     ( MODULE_DMA.CH[DmaTransmitChannel].CHCFGR.U ) );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) DMA_CHCFGR_RESETVAL ) );


            ReadValue = ( ( uint32 ) ( ( ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                                         ( MODULE_DMA.CH[DmaReceiveChannel].ADICR.U ) ) & SPI_DMA_ADICR_CLEARMASK2 ) \
                          >> SPI_DMA_ADICR_ETRL_BITPOS );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 1U ) );

            ReadValue = ( ( uint32 ) ( ( ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                                         ( MODULE_DMA.CH[DmaTransmitChannel].ADICR.U ) ) & SPI_DMA_ADICR_CLEARMASK2 ) \
                          >> SPI_DMA_ADICR_ETRL_BITPOS );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 1U ) );


            ReadValue = ( ( uint32 ) ( ( ( uint32 ) SPI_DMA_SFR_INIT_USER_MODE_READ32\
                                         ( MODULE_DMA.CH[DmaReceiveChannel].ADICR.U ) ) & SPI_DMA_ADICR_CLEARMASK3 ) \
                          >> SPI_DMA_ADICR_BITPOS );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_DMA_INTCT ) );






#if ( ((SPI_LEVEL_DELIVERED == 1U) && \
             (SPI_ASYNC_MODE_LEVEL1 == SPI_ASYNC_MODE_INTERRUPT)) \
             || (SPI_LEVEL_DELIVERED == 2U))



            IntrSrc.U = ( unsigned_int ) SPI_IRQ_SFR_INIT_USER_MODE_READ32\
                        ( ( * ( ( ( volatile Ifx_SRC_SRCR* ) \
                                  ( volatile void* ) MoveEngCh0BaseAddr ) + DmaReceiveChannel ) ).U );
            ReadValue = ( uint32 ) IntrSrc.B.SRE;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 1U ) );



            IntrSrc.U = ( unsigned_int ) SPI_IRQ_SFR_INIT_USER_MODE_READ32\
                        ( ( * ( ( ( volatile Ifx_SRC_SRCR* ) \
                                  ( volatile void* ) MoveEngCh0BaseAddr ) + DmaTransmitChannel ) ).U );
            ReadValue = ( uint32 ) IntrSrc.B.SRE;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) 0U ) );
#endif
        } else {

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

    if ( CompareValue == SPI_INITCHK_COMP_VALUE ) {
        RetVal = E_OK;
    }

    return RetVal;
}
#endif
#endif

#endif
#if (SPI_SAFETY_ENABLE == STD_ON)
#if ( SPI_INITCHECK_API == STD_ON )
static Std_ReturnType Spi_lInitGlobalVarCheck ( void ) {
#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    uint32 BufferIndex = 0U;
    const Spi_ChannelConfigType* ChannelConfigPtr;
#endif

    uint32 Index = 0U;
#if(SPI_LEVEL_DELIVERED != 0U)
    uint32 ModLoopCtr;
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    uint32 QmModIndex;
#endif
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    uint32 CompareCtr = 0U;
#endif

    uint32 ReadValue;
    volatile uint32 CompareValue;
    Std_ReturnType RetVal;

    CompareValue = SPI_INITCHK_COMP_VALUE;
    RetVal = E_NOT_OK;

#if(SPI_LEVEL_DELIVERED != 0U)
    ModLoopCtr = 0U;
#endif

#if (SPI_LEVEL_DELIVERED == 0U)

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    ChannelConfigPtr = Spi_kConfigPtr->SpiChannelConfigPtr;
#endif

    do {
#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)

        if ( ChannelConfigPtr->ChannelBufferType == SPI_IB_BUFFER )
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
        {

            ReadValue = ( uint32 ) BufferIndex;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_IBBufferAccess.\
                                              IBBufferOffset[Index] ) );
            BufferIndex = BufferIndex + ( uint32 ) ChannelConfigPtr->NoOfBuffers;

            CompareCtr++;
        }


        ChannelConfigPtr++;
#endif

        Index++;
    } while ( Index < ( uint32 ) Spi_kConfigPtr->NoOfChannels );

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    ReadValue = ( uint32 ) CompareCtr;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_NoOfIBChannels ) );
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    Index = 0U;
#if(SPI_WRITELOCK_INDEX >1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_IBBufferAccess.\
                                          ChannelWriteLock[Index] ) );
#if(SPI_WRITELOCK_INDEX >1U)
        Index++;
    } while ( Index < SPI_WRITELOCK_INDEX );

#endif
#endif

#endif


#if ((SPI_LEVEL_DELIVERED == 1U) || (SPI_LEVEL_DELIVERED == 2U))

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
    Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobAndSeqAccess.\
                                          JobQueueRearrange[Index] ) );

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobAndSeqAccess.\
                                          JobLinkedSequenceRearrange[Index] ) );
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess.\
                                          JobQueueRearrange[Index] ) );

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess.\
                                          JobLinkedSequenceRearrange[Index] ) );
#else
        QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

        do {
#endif
            ReadValue = ( uint32 ) 0U;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess[QmModIndex].\
                                              JobQueueRearrange[Index] ) );

            ReadValue = ( uint32 ) 0U;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess[QmModIndex].\
                                              JobLinkedSequenceRearrange[Index] ) );
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
            QmModIndex++;
        } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
        Index++;
    } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
    QmModIndex = 0U;
#endif

    do {
        if ( SPI_ASIL_MASTER == Spi_lGetModuleKind ( ( uint8 ) ModLoopCtr ) ) {

            ReadValue = ( uint32 ) ( Spi_kConfigPtr->HWModuleConfigPtr[ModLoopCtr]->\
                                     SpiDmaConfigPtr->TxDmaChannel );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilChnlAccess[0U].\
                                              DmaChannelIdx.TxDmaChannel ) );

            ReadValue = ( uint32 ) ( Spi_kConfigPtr->HWModuleConfigPtr[ModLoopCtr]->\
                                     SpiDmaConfigPtr->RxDmaChannel );
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilChnlAccess[0U].\
                                              DmaChannelIdx.RxDmaChannel ) );
        } else {
#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)

            if ( Spi_lModuleConfiguredAndAsync ( ( uint8 ) ModLoopCtr ) != 0U ) {
                ReadValue = ( uint32 ) ( Spi_kConfigPtr->HWModuleConfigPtr[ModLoopCtr]->\
                                         SpiDmaConfigPtr->TxDmaChannel );
                CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmChnlAccess[QmModIndex].\
                                                  DmaChannelIdx.TxDmaChannel ) );

                ReadValue = ( uint32 ) ( Spi_kConfigPtr->HWModuleConfigPtr[ModLoopCtr]->\
                                         SpiDmaConfigPtr->RxDmaChannel );
                CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmChnlAccess[QmModIndex].\
                                                  DmaChannelIdx.RxDmaChannel ) );


                QmModIndex++;
            } else {

            }

#endif

        }

        ModLoopCtr++;
    } while ( ModLoopCtr < SPI_MAX_HW_UNIT );

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    ChannelConfigPtr = Spi_kConfigPtr->SpiChannelConfigPtr;
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    CompareCtr = 0U;
#endif
    Index = 0U;

    do {
#if (SPI_CHANNEL_BUFFERS_ALLOWED == 2U)

        if ( ChannelConfigPtr->ChannelBufferType == SPI_IB_BUFFER )
#endif

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
        {

            ReadValue = ( uint32 ) BufferIndex;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_IBBufferAccess.\
                                              IBBufferOffset[Index] ) );
            BufferIndex = BufferIndex + ( uint32 ) ChannelConfigPtr->NoOfBuffers;

            CompareCtr++;
        }


        ChannelConfigPtr++;
#endif

        Index++;
    } while ( Index < ( uint32 ) Spi_kConfigPtr->NoOfChannels );

#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    ReadValue = ( uint32 ) CompareCtr;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_NoOfIBChannels ) );
#endif

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    ReadValue = ( uint32 ) Spi_AsyncBusStatus;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_IDLE ) );
#else
    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

    do {
#endif
        ReadValue = ( uint32 ) Spi_AsyncBusStatus[QmModIndex];
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_IDLE ) );
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
        QmModIndex++;
    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif


#if (SPI_ASIL_MASTER_ASYNC_USED == STD_ON)
    ReadValue = ( uint32 ) Spi_AsilAsyncBusStatus;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_IDLE ) );
#endif

#if (SPI_INTERRUPTABLE_SEQUENCE_ALLOWED == STD_ON)
    Index = Spi_kConfigPtr->NoOfSequences;

    do {
        Index--;

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobAndSeqAccess.\
                                          CurrentJobIndex[Index] ) );

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess.\
                                          CurrentJobIndex[Index] ) );
#else
        QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

        do {
#endif
            ReadValue = ( uint32 ) 0U;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess[QmModIndex].\
                                              CurrentJobIndex[Index] ) );
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
            QmModIndex++;
        } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
    } while ( Index > 0U );

#else
    ReadValue = ( uint32 ) 0U;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobAndSeqAccess.\
                                      CurrentJobIndex ) );

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
    ReadValue = ( uint32 ) 0U;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess.\
                                      CurrentJobIndex ) );
#else
    QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess[QmModIndex].\
                                          CurrentJobIndex ) );
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
        QmModIndex++;
    } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif
#endif


#if (SPI_CHANNEL_BUFFERS_ALLOWED != 1U)
    Index = 0U;
#if (SPI_WRITELOCK_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_IBBufferAccess.\
                                          ChannelWriteLock[Index] ) );
#if (SPI_WRITELOCK_INDEX > 1U)
        Index++;
    } while ( Index < SPI_WRITELOCK_INDEX );

#endif
#endif

#if (SPI_LEVEL_DELIVERED == 2U)



    ReadValue = ( uint32 ) SPI_ASYNC_MODE_INTERRUPT;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsyncMode ) );
#endif


#endif



    ReadValue = ( uint32 ) Spi_BusStatus;
    CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) SPI_IDLE ) );

    Index = 0U;
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobResult[Index] ) );
#if (SPI_JOB_ASIL_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_JOB_ASIL_ARRAY_INDEX );

#endif

#if (SPI_QM_MASTER_MODULES_USED != 0U)
    Index = 0U;
#if (SPI_JOB_QM_ARRAY_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobResult[Index] ) );
#if (SPI_JOB_QM_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_JOB_QM_ARRAY_INDEX );

#endif
#endif

    Index = 0U;
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilSeqStatus[Index].\
                                          AsilSeqStatus ) );

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilSeqStatus[Index].\
                                          AsilSeqCancelStatus ) );
#endif
#if (SPI_SEQUENCE_ASIL_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_SEQUENCE_ASIL_ARRAY_INDEX );

#endif

#if (SPI_QM_MASTER_MODULES_USED != 0U)
    Index = 0U;
#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)

    do {
#endif
        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmSeqStatus[Index].\
                                          QmSeqStatus ) );

#if ((SPI_CANCEL_API == STD_ON) && (SPI_LEVEL_DELIVERED != 0U))

        ReadValue = ( uint32 ) 0U;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmSeqStatus[Index].\
                                          QmSeqCancelStatus ) );
#endif
#if (SPI_SEQUENCE_QM_ARRAY_INDEX > 1U)
        Index++;
    } while ( Index < SPI_SEQUENCE_QM_ARRAY_INDEX );

#endif
#endif

#if (SPI_LEVEL_DELIVERED != 0U)
    Index = 0U;
#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)

    do {
#endif
        ReadValue = ( uint32 ) SPI_SEQ_IDLE_ID;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobAndSeqAccess.\
                                          JobLinkedSeq[Index] ) );

        ReadValue = ( uint32 ) SPI_JOB_IDLE_ID;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_AsilJobAndSeqAccess.\
                                          JobQueue[Index] ) );

#if (SPI_QM_ASYNC_MASTER_MODULES_USED != 0U)
#if (SPI_ASYNC_PARALLEL_TRANSMIT == STD_OFF)
        ReadValue = ( uint32 ) SPI_SEQ_IDLE_ID;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess.\
                                          JobLinkedSeq[Index] ) );

        ReadValue = ( uint32 ) SPI_JOB_IDLE_ID;
        CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess.\
                                          JobQueue[Index] ) );
#else
        QmModIndex = 0U;
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)

        do {
#endif
            ReadValue = ( uint32 ) SPI_SEQ_IDLE_ID;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess[QmModIndex].\
                                              JobLinkedSeq[Index] ) );

            ReadValue = ( uint32 ) SPI_JOB_IDLE_ID;
            CompareValue &= ( ReadValue ^ ~ ( ( uint32 ) Spi_QmJobAndSeqAccess[QmModIndex].\
                                              JobQueue[Index] ) );
#if(SPI_NUM_QM_ASYNC_MASTERS > 1U)
            QmModIndex++;
        } while ( QmModIndex < SPI_NUM_QM_ASYNC_MASTERS );

#endif

#endif
#endif

#if(SPI_MAX_JOB_TRIG_Q_LENGTH > 1U)
        Index++;
    } while ( Index < SPI_MAX_JOB_TRIG_Q_LENGTH );

#endif
#endif

    if ( CompareValue == SPI_INITCHK_COMP_VALUE ) {
        RetVal = E_OK;
    }

    return RetVal;
}
#endif
#endif



#define SPI_STOP_SEC_CODE






#include "MemMap.h"
