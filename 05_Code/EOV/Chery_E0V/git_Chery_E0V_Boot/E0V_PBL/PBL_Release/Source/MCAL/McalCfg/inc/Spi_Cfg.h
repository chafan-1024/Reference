#ifndef SPI_CFG_H
#define SPI_CFG_H



#define SPI_AR_RELEASE_MAJOR_VERSION (4U)
#define SPI_AR_RELEASE_MINOR_VERSION (0U)
#define SPI_AR_RELEASE_REVISION_VERSION (3U)



#define SPI_SW_MAJOR_VERSION (4U)
#define SPI_SW_MINOR_VERSION (9U)
#define SPI_SW_PATCH_VERSION (2U)
#define SPI_CONFIG_COUNT (1U)
#define SPI_DEV_ERROR_DETECT (STD_OFF)







#define SPI_VERSION_INFO_API (STD_OFF)
#define SPI_LEVEL_DELIVERED (0U)

#define SPI_LEVEL2_ASYNC_ONLY (STD_OFF)
#define SPI_CHANNEL_BUFFERS_ALLOWED (0U)







#define SPI_INTERRUPTABLE_SEQUENCE_ALLOWED (STD_OFF)






#define SPI_HW_STATUS_API (STD_ON)







#define SPI_CANCEL_API (STD_ON)
#define SPI_SUPPORT_CONCURRENT_SYNC_TRANSMIT (STD_OFF)






#define SPI_MAX_JOB_TRIG_Q_LENGTH (10U)






#define SPI_PB_FIXEDADDR (STD_OFF)
#define SPI_RUNNING_IN_USER_0_MODE_ENABLE (STD_OFF)






#define SPI_USER_MODE_INIT_API_ENABLE (STD_OFF)





#define SPI_USER_MODE_DEINIT_API_ENABLE (STD_OFF)





#define SPI_USER_MODE_RUNTIME_API_ENABLE (STD_OFF)






#define SPI_SYNCTRANSMIT_TIMEOUT_COUNTER (1048575U)
#define SPI_MAXIMUM_SEQUENCE (1U)
#define SPI_MAXIMUM_IB_BUFFER_SIZE (4U)
#define SPI_MAXIMUM_EB_CHANNELS (0U)
#define SPI_MAXIMUM_IB_CHANNELS (1U)






#define SPI_MAXIMUM_CHANNEL (1U)






#define SPI_MAXIMUM_JOB (1U)







#define SPI_WRITELOCK_INDEX (1U)





#define SPI_SAFETY_ENABLE (STD_OFF)





#define SPI_SLAVE_ENABLE (STD_OFF)
#define SpiConf_SpiChannel_SpiChannel_TLE9471_IB ((Spi_ChannelType)0U)







#define SPI_EB_BUFFER (0U)


#define SPI_IB_BUFFER (1U)






#define SPI_DATA_LSB_FIRST (0U)


#define SPI_DATA_MSB_FIRST (1U)







#define SPI_CHANNEL_LINK_DELIMITER ((Spi_ChannelType)0xFFU)
#define SpiConf_SpiJob_SpiJob_TLE9471_IB ((Spi_JobType)0U)





#define SPI_CLK_IDLE_LOW (0U)

#define SPI_CLK_IDLE_HIGH (1U)





#define SPI_DATA_SHIFT_LEAD ((uint8)1U)
#define SPI_DATA_SHIFT_TRAIL ((uint8)0U)






#define SPI_CS_POLARITY_LOW (0U)

#define SPI_CS_POLARITY_HIGH (1U)







#define SPI_CS_NONE ((uint16)0xFFFFU)

#define SPI_CS_HW ((uint16)0xEFFFU)
#define SPI_JOB_LINK_DELIMITER ((Spi_JobType)0xFFFFU)







#define SPI_SHARED_JOBS_DELIMITER ((uint8)0xFFU)
#define SPI_SEQ_INT_FALSE ((uint8)0U)
#define SPI_SEQ_INT_TRUE ((uint8)1U)







#define SpiConf_SpiSequence_SpiSequence_TLE9471_IB ((Spi_SequenceType)0U)
#define SPI_0 ((uint8)0U)
#define SPI_1 ((uint8)1U)
#define SPI_2 ((uint8)2U)
#define SPI_3 ((uint8)3U)
#define SPI_4 ((uint8)4U)
#define SPI_5 ((uint8)5U)

#define SPI_QSPI_CHANNEL0 ((uint8)0U)
#define SPI_QSPI_CHANNEL1 ((uint8)1U)
#define SPI_QSPI_CHANNEL2 ((uint8)2U)
#define SPI_QSPI_CHANNEL3 ((uint8)3U)
#define SPI_QSPI_CHANNEL4 ((uint8)4U)
#define SPI_QSPI_CHANNEL5 ((uint8)5U)
#define SPI_QSPI_CHANNEL6 ((uint8)6U)
#define SPI_QSPI_CHANNEL7 ((uint8)7U)
#define SPI_QSPI_CHANNEL8 ((uint8)8U)
#define SPI_QSPI_CHANNEL9 ((uint8)9U)
#define SPI_QSPI_CHANNEL10 ((uint8)10U)
#define SPI_QSPI_CHANNEL11 ((uint8)11U)
#define SPI_QSPI_CHANNEL12 ((uint8)12U)
#define SPI_QSPI_CHANNEL13 ((uint8)13U)
#define SPI_QSPI_CHANNEL14 ((uint8)14U)
#define SPI_QSPI_CHANNEL15 ((uint8)15U)





#define SPI_0_NOT_CONFIGURED (255U)
#define SPI_1_NOT_CONFIGURED (255U)
#define SPI_2_NOT_CONFIGURED (255U)
#define SPI_3_NOT_CONFIGURED (255U)
#define SPI_4_NOT_CONFIGURED (255U)
#define SPI_5_NOT_CONFIGURED (255U)





#define SPI_CLK_SLEEP_DISABLE (0x00000008U)


#define SPI_CLK_SLEEP_ENABLE (0x00000000U)






#define SPI_QSPI0_MRIS_SEL (0U)
#define SPI_QSPI1_MRIS_SEL (1U)
#define SPI_QSPI2_MRIS_SEL (4U)
#define SPI_QSPI3_MRIS_SEL (0U)







#define SPI_QSPI0_USED (STD_OFF)






#define SPI_QSPI1_USED (STD_OFF)






#define SPI_QSPI2_USED (STD_ON)

#define SPI_QSPI2_INDEX (2U)






#define SPI_QSPI3_USED (STD_OFF)






#define SPI_QSPI4_USED (STD_OFF)






#define SPI_QSPI5_USED (STD_OFF)







#define SPI_MASTER_MODULES_USED (0x0004U)







#define SPI_SEQUENCE_QM_ARRAY_INDEX (1U)






#define SPI_JOB_QM_ARRAY_INDEX (1U)

#define SPI_ASYNC_MODE_LEVEL1 (SPI_ASYNC_MODE_POLLING)

#define SPI_DMA_ADDR_SIZE_ALIGN_CHECK (STD_OFF)


#define SPI_SEQ_END_NOTIF_REQ (STD_OFF)

#define SPI_JOB_END_NOTIF_REQ (STD_OFF)







#define SPI_MAX_HW_UNIT (4U)

#define SPI_DMA_ADDRESS_ACCESS (STD_ON)

#define SYNC_BUS (0U)
#define ASYNC_BUS (1U)


#define SPI_QSPI2_HWTYPE (SYNC_BUS)



#define SPI_ASYNC_MODULES (0x0000U)

#define SPI_ASIL_MASTER_ASYNC_USED (STD_OFF)


#define SPI_LOOPCNTR_MAX (0xFFFFFFFEU)


#define IFX_SPI_DEBUG_TX (STD_OFF)

#define IFX_SPI_DEBUG_ERR (STD_OFF)

#define IFX_SPI_DEBUG_RST (STD_OFF)

#define IFX_SPI_DEBUG_CLC (STD_OFF)



#define SPI_NUM_QM_ASYNC_MASTERS (0U)


#define SPI_DEBUG_SUPPORT (STD_OFF)


#define SPI_ASYNC_PARALLEL_TRANSMIT (STD_OFF)


#define SPI_BAUDRATE_AT_RUNTIME (STD_OFF)


#define SPI_RESET_SFR_INIT (STD_OFF)





#define SPI_KERNEL_RESET_WAIT_COUNT (0x00000100U)



#define DEM_REPORT_DISABLED (0U)
#define DEM_REPORT_ENABLED (1U)

#define SPI_DMA_ERROR_DEM_REPORT (DISABLE_DEM_REPORT)

#define SPI_HW_ERROR_DEM_REPORT (DISABLE_DEM_REPORT)







#define Spi_DataConfig(DataWidth,Heading) ((uint16)(((DataWidth) - (1U))\
                                                |(((uint32)(Heading)) << (8U))))
#define Spi_ShiftClkConfig(ClkPolarity,DataShiftEdge) ((uint8)\
((uint8) ( ((uint8)(ClkPolarity)) << (1U)) | ((uint8)(DataShiftEdge)) ))
#define Spi_BaudRateParams(TQ,Q,A,B,C) ((uint32)((((uint32)(TQ)) )| \
                        (((uint32)(Q)) << ( 8U))| (((uint32)(A)) << (16U))| \
                        (((uint32)(B)) << (18U))| (((uint32)(C)) << (20U))))
#define Spi_BaudRateECON(Q,A,B,C,CPH,CPOL,PAREN) ((uint32)((((uint32)(Q)) )| \
                        (((uint32)(A)) << (6U))| (((uint32)(B)) << (8U))| \
                        (((uint32)(C)) << (10U))| (((uint32)(CPH)) << (12U)) | \
                        (((uint32)(CPOL)) << (13U))| (((uint32)(PAREN)) << (14U))))
#define Spi_CsGpioPortPin(Port,Pin) \
        ((uint16)((uint16)(((uint16)(Port)) << (4U)) | (((uint16)(Pin)))))
#define Spi_DelayParams(IPRE,IDLE,LPRE,LEAD,TPRE,TRAIL) \
((uint32)(\
(((uint32)(IPRE) & (0x7U)) << ( 1U)) | (((uint32)(IDLE) & (0x7U)) << ( 4U))| \
(((uint32)(LPRE) & (0x7U)) << ( 7U)) | (((uint32)(LEAD) & (0x7U)) << (10U))| \
(((uint32)(TPRE) & (0x7U)) << (13U)) | (((uint32)(TRAIL) & (0x7U)) << (16U)) \
))
#endif
