
//==========================================================================
// 
//        
// 
//==========================================================================
// %full_filespec  : dd_drv8714_init_c
//
//
// %date_created   :   Oct-28-2021 %
//
// %derived_by     :   lzr5h6 %
//
// %date_modified  :   Oct-28-2021 %
//
// %version        :   1_0
//
//==========================================================================
//@doc
//
//==========================================================================
// REUSE
// DO NOT MODIFY THIS FILE_ It contains no configurable parameters_
// none
//
//==========================================================================

// #include "io_config.h"
#include "dd_drv8714.h"
#include "dd_drv8714_init.h"
#include "dd_drv8714_mcal_spi_port_init.h"


//==========================================================================
//@DRV8714 Macros
//==========================================================================
#ifdef USE_DRV8714_RUN_TIME_DAISY_CHAIN
#if (NUMBER_OF_DRV8714_IN_DAISY_CHAIN == 2)
#define DRV8714_DAISY_CHAIN_BUFFER_SIZE 6
#endif
#if (NUMBER_OF_DRV8714_IN_DAISY_CHAIN == 3)
#define DRV8714_DAISY_CHAIN_BUFFER_SIZE 8
#endif
#else //USE_DRVS714_RUN_TIME_DAISY_CHAIN
#define DRV8714_DAISY_CHAIN_BUFFER_SIZE 10
#endif


//=======================================================================
// @DRV8714 Daisy Chain Runtime Variables
//=======================================================================
#ifndef USE_DRV8714_RUN_TIME_DAISY_CHAIN
uint8_t NUMBER_OF_DRV8714_DAISY_CHAIN_IN_RUNTIME = NUMBER_OF_DRV8714_IN_DAISY_CHAIN;
#else //USE_DRV8714_RUN_TIME_DAISY_CHAIN
uint8_t NUMBER_OF_DRV8714_DAISY_CHAIN_IN_RUNTIME = 2;//DEFAULT two device will be in daisy chain
#endif

const uint8_t NUMBER_OF_DRV8714_DEVICE = NUMBER_OF_DRV8714;

//=======================================================================
//  DRV8714 Txd and RXD buffers
//=======================================================================
uint16_t DRV8714_PST_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PST_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PST_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PST_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PST_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PST_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PST_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PST_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PST_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PST_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PST_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PST_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


uint16_t DRV8714_DCC_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DCC_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DCC_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DCC_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN DCC_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DCC_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_STC_CTRL4_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_STC_CTRL4_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain STC_CTRL4 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_STC_CTRL4_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN STC_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_STC_CTRL4_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_STC_CTRL3_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_STC_CTRL3_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain STC_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_STC_CTRL3_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN STC_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_STC_CTRL3_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_STC_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_STC_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain STC_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_STC_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN STC_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_STC_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_STC_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_STC_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain STC_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_STC_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN STC_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_STC_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


uint16_t DRV8714_PDR_CTRL10_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL10_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL10 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL10_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];



//DAISY CHAIN PDR_CTRL10 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL10_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL9_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL9_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL9 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL9_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL9 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL9_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL8_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL8_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL8 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL8_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL8 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL8_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL7_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL7_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL7 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL7_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//DAISY CHAIN PDR_CTRL7 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL7_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


uint16_t DRV8714_PDR_CTRL6_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL6_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL6 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL6_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL6 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL6_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL5_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL5_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL5 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL5_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//DAISY CHAIN PDR_CTRL5 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL5_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL4_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL4_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL4 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL4_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL4_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL3_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL3_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL3_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL3 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL3_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PDR_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PDR_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain PDR_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PDR_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PDR_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PDR_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_AGD_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_AGD_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain AGD_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_AGD_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN AGD_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_AGD_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_CSA_CTRL3_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_CSA_CTRL3_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain CSA_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_CSA_CTRL3_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN CSA_CTRL3 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_CSA_CTRL3_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_CSA_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_CSA_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain CSA_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_CSA_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN CSA_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_CSA_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_CSA_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_CSA_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain CSA_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_CSA_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN CSA_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_CSA_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_UVOV_CTRL_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_UVOV_CTRL_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain UVOV_CTRL SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_UVOV_CTRL_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN UVOV_CTRL Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_UVOV_CTRL_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_OLSC_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_OLSC_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain OLSC_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_OLSC_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY CHAIN OLSC_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_OLSC_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_VDS_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_VDS_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain VDS_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_VDS_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN VDS_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_VDS_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_VDS_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_VDS_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain VDS_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_VDS_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN VDS_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_VDS_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_DRV_CTRL6_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DRV_CTRL6_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DRV_CTRL6 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DRV_CTRL6_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//DAISY CHAIN DRV_CTRL6 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DRV_CTRL6_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_DRV_CTRL5_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DRV_CTRL5_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DRV_CTRL5 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DRV_CTRL5_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN DRV_CTRL5 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DRV_CTRL5_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_DRV_CTRL4_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DRV_CTRL4_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DRV_CTRL4 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DRV_CTRL4_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN DRV_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DRV_CTRL4_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_DRV_CTRL3_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DRV_CTRL3_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DRV_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DRV_CTRL3_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN DRV_CTRL3 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DRV_CTRL3_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_DRV_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DRV_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DRV_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DRV_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN DRV_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DRV_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_DRV_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_DRV_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain DRV_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_DRV_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN DRV_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_DRV_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_IDRV_CTRL9_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IDRV_CTRL9_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL9 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL9_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY CHAIN IDRV_CTRL9 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL9_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_IDRV_CTRL4_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IDRV_CTRL4_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL4 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL4_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY CHAIN IDRV_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL4_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_IDRV_CTRL3_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IDRV_CTRL3_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL3_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY CHAIN IDRV_CTRL3 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL3_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_IDRV_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IDRV_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY CHAIN IDRV_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_IDRV_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IDRV_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY CHAIN IDRV_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IDRV_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PWM_CTRL4_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PWM_CTRL4_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PWM_CTRL4_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PWM_CTRL4 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PWM_CTRL4_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PWM_CTRL3_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PWM_CTRL3_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL3 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PWM_CTRL3_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PWM_CTRL3 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PWM_CTRL3_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PWM_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PWM_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PWM_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PWM_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PWM_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_PWM_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_PWM_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IDRV_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_PWM_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN PWM_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_PWM_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_BRG_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_BRG_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain BRG_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_BRG_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN BRG_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_BRG_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_BRG_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_BRG_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain BRG_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_BRG_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//DAISY CHAIN BRG_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_BRG_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_IC_CTRL2_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IC_CTRL2_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IC_CTRL2 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IC_CTRL2_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//DAISY CHAIN IC_CTRL2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IC_CTRL2_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


uint16_t DRV8714_IC_CTRL1_TXD[NUMBER_OF_DRV8714];
uint16_t DRV8714_IC_CTRL1_RXD[NUMBER_OF_DRV8714];

//=======================================================================
//DRV8714 Daisy chain IC_CTRL1 SPI buffer daisy chain
//=======================================================================
uint8_t DRV8714_Daisy_Chain_IC_CTRL1_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//DAISY CHAIN IC_CTRL1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_IC_CTRL1_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

uint16_t DRV8714_Write_Common_Reg_Txd;
uint16_t DRV8714_Write_Common_Reg_Rxd;
uint16_t DRV8714_Read_Common_Reg_Txd;
uint16_t DRV8714_Read_Common_Reg_Rxd;

//=======================================================================
//globalv |DRV8714_PST_CTRL2_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_PST_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if(NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL2_59)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL2_59)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL2_59)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(0,DRV8714_PST_CTRL2_Configuration_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL2_59)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
};

//=======================================================================
//globalv |DRV8714_PST_CTRL1_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_PST_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if(NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL1_58)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_2_INIT_1))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_1 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_1 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_1 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_1 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL1_58)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_2_INIT_2))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_2 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_2 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_2 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_2 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL1_58)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(0,DRV8714_PST_CTRL1_Configuration_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_2_INIT_3))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_2_INIT_3 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_2_INIT_3 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_2_INIT_3 ))|\
         DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(0,DRV8714_PST_CTRL1_Configuration_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_2_INIT_3 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_PST_CTRL1_58)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
};

//=======================================================================
//globalv |DRV8714_DCC_CTRL1_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_DCC_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if(NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_DCC_CTRL1_57)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_DCC_CTRL1_57)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4( 0, DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3( 0, DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2( 0, DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1( 0, DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4( 0, DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3( 0, DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2( 0, DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1( 0, DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_DCC_CTRL1_57)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if(NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1(0,DRV8714_DCC_CTRL1_Configuration_Get_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1(0,DRV8714_DCC_CTRL1_Configuration_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0,DRV8714_SDIA_DCC_CTRL1_57)|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_STC_CTRL4_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_STC_CTRL4_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4(0,DRV8714_STC_CTRL4_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL4_56)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1))|\
         DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1))|\
         DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4(0,DRV8714_STC_CTRL4_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1))|\
         DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL4_56)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2))|\
         DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2))|\
         DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4(0,DRV8714_STC_CTRL4_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2))|\
         DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL4_56)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3))|\
         DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3))|\
         DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4(0,DRV8714_STC_CTRL4_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3))|\
         DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(0, DRV8714_STC_CTRL4_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL4_56)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_STC_CTRL3_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_STC_CTRL3_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_0))|\
         DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_0))|\
         DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_0))|\
         DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL3_55)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
  ,{
      {
         DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_1))|\
         DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_1))|\
         DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_1))|\
         DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL3_55)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
        }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
  ,{
      {
         DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_2))|\
         DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_2))|\
         DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_2))|\
         DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL3_55)|\
    DRV8714_SDIA_Txd_Set_Write(0, 0)
        }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
  ,{
      {
         DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_3))|\
         DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_3))|\
         DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_3))|\
         DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(0, DRV8714_STC_CTRL3_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL1_2_3_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_STC_CTRL3_55)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
        }
   }
#endif
};

//=======================================================================
// [global] DRV8714_STC_CTRL2_INITIAL_TXD
//=======================================================================
const uint16_t DRV8714_STC_CTRL2_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_STC_CTRL2_54 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_STC_CTRL2_54 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_STC_CTRL2_54 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_STC_CTRL2_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_STC_CTRL2_54 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
};

//=======================================================================
// globally [DRV8714_STC_CTRL1_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_STC_CTRL1_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_STC_CTRL1_53 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_STC_CTRL1_53 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_STC_CTRL1_53 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_STC_CTRL1_Configuration_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_2_3_INIT_3 ) )
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_STC_CTRL1_53 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_PDR_CTRL10_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL10_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_0))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_0))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_0))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_0))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_0))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL10_52)|\
     DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_1))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_1))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_1))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_1))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_1))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL10_52)|\
    DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_2))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_2))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_2))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_2))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_2))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL10_52)|\
    DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_3))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_3))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_4(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_INIT_3))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_3))|\
         DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_3))|\
         DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3(0, DRV8714_PDR_CTRL10_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL10_52)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_PDR_CTRL9_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL9_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2(0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1(0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL9_51)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2(0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1(0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1(0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL9_51)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_2 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_2 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2( 0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_2 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_2 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_2 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1( 0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL9_51 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_3 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_3 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2( 0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL7_8_9_INIT_3 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_3 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1( 0, DRV8714_PDR_CTRL9_Configuration_Get_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_3 ) )|\
         DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1( 0, DRV8714_PDR_CTRL9_Configuration_Get_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL7_8_9_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL9_51 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_PDR_CTRL8_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL8_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {

         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_0 ) )|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_0 ) )|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4( 0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_0 ) )|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_0 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL8_50 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL8_50)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL8_50)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4(0, DRV8714_PDR_CTRL8_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL8_50)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global variable for DRV8714_PDR_CTRL7_INITIAL_TXD
//=======================================================================
const uint16_t DRV8714_PDR_CTRL7_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL7_49)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 >1 )
   ,{
      {
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL7_49)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL7_49)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_3))|\
         DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3(0, DRV8714_PDR_CTRL7_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_8_9_INIT_3))
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL7_49)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_PDR_CTRL6_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL6_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_0))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_0))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_0))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PDR_CTRL6_48)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_1 ))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_1 ))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_1))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_1 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL6_48 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_2 ))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_2 ))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_2))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_2 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL6_48 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_3 ))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_3 ))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_3))|\
         DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CTRL6_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL4_5_6_INIT_3 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL6_48 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_PDR_CNTRL6_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL5_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_0 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_0 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_0 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL5_47 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_1 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_1 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_1 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL5_47 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_2 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_2 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_2 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL5_47 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_3 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_3 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_3 ) )|\
         DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CTRL5_Configuration_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL4_5_6_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL5_47 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
//globals [DRV8714_PDR_CTRL4_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL4_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4( 0, DRV8714_PDR_CTRL4_Configuration_Get_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_0 ) )|\
         DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4 ( 0, DRV8714_PDR_CTRL4_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL4_46 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4( 0, DRV8714_PDR_CTRL4_Configuration_Get_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_1 ) )|\
         DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4 ( 0, DRV8714_PDR_CTRL4_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL4_46 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4( 0, DRV8714_PDR_CTRL4_Configuration_Get_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_2 ) )|\
         DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4 ( 0, DRV8714_PDR_CTRL4_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL4_46 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4( 0, DRV8714_PDR_CTRL4_Configuration_Get_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_3 ) )|\
         DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4( 0, DRV8714_PDR_CTRL4_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_5_6_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL4_46 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
//globalV |DRV8714 PDR CTRL3 INITIAL TxdI|
//=======================================================================
const uint16_t DRV8714_PDR_CTRL3_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PDR_CTRL3_45 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PDR_CTRL3_45 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PDR_CTRL3_45 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, DRV8714_PDR_CTRL3_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PDR_CTRL3_45 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
};

//=======================================================================
// globalv |DRV8714_PDR_CTRL2_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_PDR_CTRL2_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2( 0, DRV8714_PDR_CTRL2_Configuration_Get_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(0, DRV8714_PDR_CTRL2_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL2_44 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2( 0, DRV8714_PDR_CTRL2_Configuration_Get_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(0, DRV8714_PDR_CTRL2_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL2_44 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2( 0, DRV8714_PDR_CTRL2_Configuration_Get_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(0, DRV8714_PDR_CTRL2_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL2_44 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2( 0, DRV8714_PDR_CTRL2_Configuration_Get_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(0, DRV8714_PDR_CTRL2_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL2_44 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_PDR_CTRL1_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PDR_CTRL1_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1( 0, DRV8714_PDR_CTRL1_Configuration_Get_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(0, DRV8714_PDR_CTRL1_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL1_43 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1( 0, DRV8714_PDR_CTRL1_Configuration_Get_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(0, DRV8714_PDR_CTRL1_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL1_43 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1( 0, DRV8714_PDR_CTRL1_Configuration_Get_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(0, DRV8714_PDR_CTRL1_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL1_43 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1( 0, DRV8714_PDR_CTRL1_Configuration_Get_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(0, DRV8714_PDR_CTRL1_Configuration_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PDR_CTRL1_43 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
//globalV|DRV8714 AGD CTRL1 INITIAL Txd|
//=======================================================================
const uint16_t DRV8714_AGD_CTRL1_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ) )|\
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_AGD_CTRL1_42 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ) )|\
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_AGD_CTRL1_42 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ) )|\
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_AGD_CTRL1_42 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ) )|\
         DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_AGD_CTRL1_Configuration_Get_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_AGD_CTRL1_42 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// globalv |DRV8714 CSA CTRL3 INITIAL Txd|
//=======================================================================
const uint16_t DRV8714_CSA_CTRL3_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ))|\
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL3_40 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ))|\
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL3_40 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ))|\
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL3_40 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ))|\
         DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CSA_CTRL3_Configuration_Get_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL3_40 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
};

//=======================================================================
// globalV |DRV8714_CSA_CTRL2_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_CSA_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0))|\
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_CSA_CTRL2_39)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1))|\
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_CSA_CTRL2_39)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2))|\
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_CSA_CTRL2_39)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3))|\
         DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source(0, DRV8714_CSA_CTRL2_Configuration_Get_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_CSA_CTRL2_39)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
//globalV|DRV8714_CSA_CTRL1_INITIAL Txd|
//=======================================================================
const uint16_t DRV8714_CSA_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL1_38 )|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL1_38 )|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL1_38 )|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ) )|\
         DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, DRV8714_CSA_CTRL1_Configuration_Get_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_CSA_CTRL1_38 )|\
         DRV8714_SDIA_Txd_Set_Write(0,0)
      }
   }
#endif
};

//=======================================================================
// global |DRV8714_UVOV_CTRL_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_UVOV_CTRL_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_0 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_0 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_0 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_OLSC_UVOV_CTRL1_INIT_0 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_0 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_UVOV_CTRL_37 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_1 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_1 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_1 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_OLSC_UVOV_CTRL1_INIT_1 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_1 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_UVOV_CTRL_37 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_2 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_2 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_2 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_OLSC_UVOV_CTRL1_INIT_2 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_2 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_UVOV_CTRL_37 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_3 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_3 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_threshold(DRV8714_OLSC_UVOV_CTRL1_INIT_3 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_OLSC_UVOV_CTRL1_INIT_3 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_overvoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_3 ) )|\
         DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_UVOV_CTRL_Configuration_Get_PVDD_supply_undervoltage_monitor_mode(DRV8714_OLSC_UVOV_CTRL1_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_UVOV_CTRL_37 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
//globalv [DRV8714_OLSC_CTRL1_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_OLSC_CTRL1_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_OLSC_CTRL1_35)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_OLSC_CTRL1_35)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_OLSC_CTRL1_35)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source(0, DRV8714_OLSC_CTRL1_Configuration_Get_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_UVOV_CTRL1_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_OLSC_CTRL1_35)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_VDS_CTRL2_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_VDS_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_0))|\
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL2_32)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_1))|\
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL2_32)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_2))|\
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL2_32)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_3))|\
         DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL2_Configuration_Get_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL2_32)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
    #endif
};

//=======================================================================
// globalv [DRV8714_VDS_CTRL2_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_VDS_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_0))|\
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL1_31)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_1))|\
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL1_31)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_2))|\
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL1_31)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_3))|\
         DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor(0, DRV8714_VDS_CTRL1_Configuration_Get_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_2_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_VDS_CTRL1_31)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globally [DRV8714_DRV_CTRL6_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_DRV_CTRL6_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_0))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_0))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_0))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL6_29)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_1))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_1))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_1))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL6_29)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_2))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_2))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_2))|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL6_29)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(0, DRV8714_DRV_CTRL6_Configuration_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL6_29 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_DRV_CTRL5_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_DRV_CTRL5_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_0) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_0) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_0) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_0) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL5_28 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_1) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_1) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_1) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_1) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL5_28 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_2) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_2) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_2) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_2) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL5_28 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL5_Configuration_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_6_INIT_3) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL5_28)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globally |DRV8714_DRV_CTRL4_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_DRV_CTRL4_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL4_27)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_1) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_1) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_1) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_1) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL4_27)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_2) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_2) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_2) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_2) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL4_27)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4( 0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3( 0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2( 0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1( 0, DRV8714_DRV_CTRL4_Configuration_Get_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_DRV_CTRL4_27 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_DRV_CTRL3_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_DRV_CTRL3_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_DRV_CTRL3_26 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_1 ) )|\
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_DRV_CTRL3_26 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_2 ) )|\
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_DRV_CTRL3_26 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_DRV_CTRL3_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_DRV_CTRL3_26 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// globaly [DRV8714_DRV_CTRL2_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_DRV_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL2_25)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL2_25)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL2_25)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(0, DRV8714_DRV_CTRL2_Configuration_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL2_25)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_DRV_CTRL1_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_DRV_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL1_24)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL1_24)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL1_24)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_fault_independent_shutdown_mode_configuration(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(0, DRV8714_DRV_CTRL1_Configuration_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_2_3_4_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_DRV_CTRL1_24)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
//globalV |DRV8714_IDRV_CTRL9_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_IDRV_CTRL9_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL4_9_INIT_0))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL4_9_INIT_0))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL4_9_INIT_0))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL4_9_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL9_23)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL4_9_INIT_1))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL4_9_INIT_1))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL4_9_INIT_1))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL4_9_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL9_23)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL4_9_INIT_2))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL4_9_INIT_2))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL4_9_INIT_2))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL4_9_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL9_23)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL4_9_INIT_3))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL4_9_INIT_3))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL4_9_INIT_3))|\
         DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(0, DRV8714_IDRV_CTRL9_Configuration_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL4_9_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL9_23)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global |DRV8714_IDRV_CTRL4_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_IDRV_CTRL4_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_9_INIT_0))|\
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_9_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL4_18)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_9_INIT_1))|\
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_9_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL4_18)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_9_INIT_2))|\
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_9_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL4_18)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_9_INIT_3 ) )|\
         DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL4_Configuration_Get_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_9_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_IDRV_CTRL4_18 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
};

//=======================================================================
//DRV8714_IDRV_CTRL3_INITIAL_TXD|global|=DRV8714_IDRV_CTRL3_INITIAL_TXD
//=======================================================================
const uint16_t DRV8714_IDRV_CTRL3_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_IDRV_CTRL3_17 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_IDRV_CTRL3_17 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_IDRV_CTRL3_17 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL3_Configuration_Get_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_IDRV_CTRL3_17 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_IDRV_CTRL2_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_IDRV_CTRL2_INITIAL_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_IDRV_CTRL2_16 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_IDRV_CTRL2_16 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_IDRV_CTRL2_16 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_IDRV_CTRL2_Configuration_Get_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_IDRV_CTRL2_16 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_IDRV_CTRL1_INITIAL_TXD]
//=============================================================================
const uint16_t DRV8714_IDRV_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_0))|\
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL1_15)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_1))|\
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL1_15)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_2))|\
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL1_15)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_2_3_INIT_3))|\
         DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current(0, DRV8714_IDRV_CTRL1_Configuration_Get_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_2_3_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IDRV_CTRL1_15)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_PWM_CTRL4_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PWM_CTRL4_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PWM_CTRL4_14 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PWM_CTRL4_14 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PWM_CTRL4_14 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, DRV8714_PWM_CTRL4_Configuration_Get_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0, DRV8714_SDIA_PWM_CTRL4_14 )|\
         DRV8714_SDIA_Txd_Set_Write( 0, 0 )
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_PWM_CTRL3_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PWM_CTRL3_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_0 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PWM_CTRL3_13 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_1 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PWM_CTRL3_13 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_2 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PWM_CTRL3_13 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ))|\
         DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, DRV8714_PWM_CTRL3_Configuration_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL1_2_3_4_INIT_3 ))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0 , DRV8714_SDIA_PWM_CTRL3_13 )|\
         DRV8714_SDIA_Txd_Set_Write( 0 , 0 )
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_PWM_CTRL2_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PWM_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL2_12)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL2_12)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL2_12)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting(0, DRV8714_PWM_CTRL2_Configuration_Get_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode(0, DRV8714_PWM_CTRL2_Configuration_Get_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL2_12)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_PWM_CTRL1_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_PWM_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL1_11 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL1_11 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL1_11 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1(0, DRV8714_PWM_CTRL1_Configuration_Get_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_2_3_4_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_PWM_CTRL1_11 )|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global [DRV8714_BRG_CTRL2_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_BRG_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL2_10)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL2_10)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL2_10)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal(0, DRV8714_BRG_CTRL2_Configuration_Get_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL2_10)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// global |DRV8714_BRG_CTRL1_INITIAL_TXD|
//=======================================================================
const uint16_t DRV8714_BRG_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]= 
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL1_9)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_2_INIT_1))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL1_9)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_2_INIT_2))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL1_9)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control(0, DRV8714_BRG_CTRL1_Configuration_Get_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_2_INIT_3))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_BRG_CTRL1_9)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
//globalVDRV8714 IC CTRL2 INITIAL Txd|
//=======================================================================
const uint16_t DRV8714_IC_CTRL2_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_restart(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_window(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_window(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_fault_mode(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_enable(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_IC_CTRL2_Txd_Set_Charge_pump_operating_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Charge_pump_operating_mode(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT(0, DRV8714_IC_CTRL2_Configuration_Get_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking(0, DRV8714_IC_CTRL2_Configuration_Get_Spread_spectrum_clocking(DRV8714_IC_CTRL_1_2_INIT_0))|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL2_8)|\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_restart(DRV8714_IC_CTRL_1_2_INIT_1) )|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_window(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_window(DRV8714_IC_CTRL_1_2_INIT_1) )|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_fault_mode(DRV8714_IC_CTRL_1_2_INIT_1) )|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_enable(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_IC_CTRL2_Txd_Set_Charge_pump_operating_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Charge_pump_operating_mode(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT(0, DRV8714_IC_CTRL2_Configuration_Get_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL_1_2_INIT_1) )|\
         DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking(0, DRV8714_IC_CTRL2_Configuration_Get_Spread_spectrum_clocking(DRV8714_IC_CTRL_1_2_INIT_1) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL2_8) |\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_restart(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_window(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_window(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_fault_mode(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_enable(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL2_Txd_Set_Charge_pump_operating_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Charge_pump_operating_mode(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT(0, DRV8714_IC_CTRL2_Configuration_Get_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking(0, DRV8714_IC_CTRL2_Configuration_Get_Spread_spectrum_clocking(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL2_8) |\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_restart(DRV8714_IC_CTRL_1_2_INIT_3))|\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_window(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_window(DRV8714_IC_CTRL_1_2_INIT_3)) |\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_fault_mode(DRV8714_IC_CTRL_1_2_INIT_3)) |\
         DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable(0, DRV8714_IC_CTRL2_Configuration_Get_Watchdog_timer_enable(DRV8714_IC_CTRL_1_2_INIT_3)) |\
         DRV8714_IC_CTRL2_Txd_Set_Charge_pump_operating_mode(0, DRV8714_IC_CTRL2_Configuration_Get_Charge_pump_operating_mode(DRV8714_IC_CTRL_1_2_INIT_3)) |\
         DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT(0, DRV8714_IC_CTRL2_Configuration_Get_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL_1_2_INIT_3)) |\
         DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking(0, DRV8714_IC_CTRL2_Configuration_Get_Spread_spectrum_clocking(DRV8714_IC_CTRL_1_2_INIT_3)) |\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL2_8) |\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
};

//=======================================================================
// globalv [DRV8714_IC_CTRL1_INITIAL_TXD]
//=======================================================================
const uint16_t DRV8714_IC_CTRL1_INITIAL_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information(0, DRV8714_IC_CTRL1_Configuration_Get_Clear_latched_fault_status_information(DRV8714_IC_CTRL_1_2_INIT_0)) |\
         DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock(0, DRV8714_IC_CTRL1_Configuration_Get_Lock_and_unlock(DRV8714_IC_CTRL_1_2_INIT_0)) |\
         DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode(0, DRV8714_IC_CTRL1_Configuration_Get_Bridge_PWM_control_mode(DRV8714_IC_CTRL_1_2_INIT_0)) |\
         DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL_1_2_INIT_0)) |\
         DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_gate_drivers(DRV8714_IC_CTRL_1_2_INIT_0)) |\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL1_7) |\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information(0, DRV8714_IC_CTRL1_Configuration_Get_Clear_latched_fault_status_information(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock(0, DRV8714_IC_CTRL1_Configuration_Get_Lock_and_unlock(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode(0, DRV8714_IC_CTRL1_Configuration_Get_Bridge_PWM_control_mode(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_gate_drivers(DRV8714_IC_CTRL_1_2_INIT_1)) |\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL1_7) |\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information(0, DRV8714_IC_CTRL1_Configuration_Get_Clear_latched_fault_status_information(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock(0, DRV8714_IC_CTRL1_Configuration_Get_Lock_and_unlock(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode(0, DRV8714_IC_CTRL1_Configuration_Get_Bridge_PWM_control_mode(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_gate_drivers(DRV8714_IC_CTRL_1_2_INIT_2)) |\
         DRV8714_SDIA_Txd_Set_SDIA_Address(0, DRV8714_SDIA_IC_CTRL1_7) |\
         DRV8714_SDIA_Txd_Set_Write(0, 0)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information( 0, DRV8714_IC_CTRL1_Configuration_Get_Clear_latched_fault_status_information(DRV8714_IC_CTRL_1_2_INIT_3 ) )|\
         DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock( 0, DRV8714_IC_CTRL1_Configuration_Get_Lock_and_unlock(DRV8714_IC_CTRL_1_2_INIT_3 ) )|\
         DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode( 0, DRV8714_IC_CTRL1_Configuration_Get_Bridge_PWM_control_mode(DRV8714_IC_CTRL_1_2_INIT_3 ) )|\
         DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic(0, DRV8714_IC_CTRL1_Configuration_Get_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL_1_2_INIT_3 ) )|\
         DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers( 0, DRV8714_IC_CTRL1_Configuration_Get_Enable_gate_drivers(DRV8714_IC_CTRL_1_2_INIT_3 ) )|\
         DRV8714_SDIA_Txd_Set_SDIA_Address( 0,DRV8714_SDIA_IC_CTRL1_7 )|\
         DRV8714_SDIA_Txd_Set_Write( 0,0 )
      }
   }
#endif
};

//=======================================================================
// global |DRV8714_SGD_STAT3_READ_Txd|
//=======================================================================
const uint16_t DRV8714_SGD_STAT3_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_SGD_STAT3_62 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_SGD_STAT3_62 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_SGD_STAT3_62 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_SGD_STAT3_62 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_SGD_STAT3_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

//DAISY_CHAIN SGD STAT3 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_SGD_STAT3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_SGD_STAT3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//=======================================================================
// globalv |DRV8714_SGD_STAT2_READ_Txd|
//=======================================================================
const uint16_t DRV8714_SGD_STAT2_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_SGD_STAT2_61 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT2_61)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT2_61)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT2_61)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_SGD_STAT2_READ_RXD[NUMBER_OF_DRV8714];

// DAISY CHAIN SGD STAT2 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_SGD_STAT2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_SGD_STAT2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];



//=======================================================================
// globalv |DRV8714_SGD_STAT1_READ_Txd|
//=======================================================================
const uint16_t DRV8714_SGD_STAT1_READ_TXD[NUMBER_OF_DRV8714]=
{
    #if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT1_60)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
    #endif
    #if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT1_60)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
    #endif
    #if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT1_60)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
    #endif
    #if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_SGD_STAT1_60)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
    #endif
};

uint16_t DRV8714_SGD_STAT1_READ_RXD[ NUMBER_OF_DRV8714 ];

// DAISY CHAIN SGD STAT1 Rx Buffer Declaration
uint8_t DRV8714_Daisy_Chain_SGD_STAT1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_SGD_STAT1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];



//=======================================================================
// globalv [DRV8714_PST_CTRL2_READ_Txd]
//=======================================================================
const uint16_t DRV8714_PST_CTRL2_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PST_CTRL2_59 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL2_59)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL2_59)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL2_59)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PST_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PST_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PST_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//=======================================================================
// globalv |DRV8714_PST_CTRL1_READ_Txd|
//=======================================================================
const uint16_t DRV8714_PST_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL1_58)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL1_58)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL1_58)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PST_CTRL1_58)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PST_CTRL1_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PST_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PST_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//=======================================================================
// global |DRV8714_DCC_CTRL1_READ_Txd|
//=======================================================================
const uint16_t DRV8714_DCC_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_DCC_CTRL1_57)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_DCC_CTRL1_57)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_DCC_CTRL1_57)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_DCC_CTRL1_57)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_DCC_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DCC_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DCC_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//=======================================================================
//globalv |DRV8714_STC_CTRL4_READ_Txd|
//=======================================================================
const uint16_t DRV8714_STC_CTRL4_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL4_56 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL4_56 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL4_56 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL4_56 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_STC_CTRL4_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL4_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL4_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//=======================================================================
// globalv |DRV8714_STC_CTRL3_READ_Txd|
//=======================================================================
const uint16_t DRV8714_STC_CTRL3_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL3_55 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL3_55 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL3_55 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_STC_CTRL3_55 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_STC_CTRL3_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//=======================================================================
// global |DRV8714_STC_CTRL2_READ_Txd|
//=======================================================================
const uint16_t DRV8714_STC_CTRL2_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL2_54)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL2_54)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL2_54)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL2_54)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_STC_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv [DRV8714_STC_CTRL1_READ_Txd]
// ==============================================================
const uint16_t DRV8714_STC_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL1_53)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL1_53)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL1_53)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_STC_CTRL1_53)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_STC_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_STC_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv [DRV8714_PDR_CTRL10_READ_Txd]
// ==============================================================
const uint16_t DRV8714_PDR_CTRL10_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL10_52 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL10_52 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL10_52 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL10_52 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL10_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL10_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL10_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv |DRV8714_PDR_CTRL9_READ_Txd|
// ==============================================================
const uint16_t DRV8714_PDR_CTRL9_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL9_51 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL9_51 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL9_51 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL9_51)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL9_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL9_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL9_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// global |DRV8714_PDR_CTRL8_READ_Txd|
// ==============================================================
const uint16_t DRV8714_PDR_CTRL8_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL8_50)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL8_50 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL8_50 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL8_50 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL8_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL8_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL8_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//globalv |DRV8714_PDR_CTRL7_READ_Txd|
// ==============================================================
const uint16_t DRV8714_PDR_CTRL7_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL7_49 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL7_49 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL7_49 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL7_49 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL7_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL7_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL7_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv | DRV8714_PDR_CTRL6_READ_Txd |
// ==============================================================
const uint16_t DRV8714_PDR_CTRL6_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL6_48)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL6_48)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL6_48)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL6_48)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL6_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL6_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL6_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// global |DRV8714_PDR_CTRL5_READ_Txd|
// ==============================================================
const uint16_t DRV8714_PDR_CTRL5_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL5_47)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL5_47)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL5_47)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL5_47)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL5_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL5_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL5_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


// ==============================================================
// globalv |DRV8714_PDR_CTRL4_READ_Txd|
// ==============================================================
const uint16_t DRV8714_PDR_CTRL4_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL4_46 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PDR_CTRL4_46 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL4_46)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL4_46)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL4_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL4_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL4_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//globalv [DRV8714_PDR_CTRL3_READ_Txd]
// ==============================================================
const uint16_t DRV8714_PDR_CTRL3_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
    DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL3_45)|\
    DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL3_45 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL3_45 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PDR_CTRL3_45 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL3_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//globalv [DRV8714_PDR_CTRL2_READ_Txd]
// ==============================================================
const uint16_t DRV8714_PDR_CTRL2_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL2_44)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL2_44)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL2_44)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL2_44)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];
uint8_t DRV714_Daisy_Chain_PDR_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv |DRV8714_PDR_CTRL1_READ_Txd|
// ==============================================================
const uint16_t DRV8714_PDR_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL1_43)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL1_43)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL1_43)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PDR_CTRL1_43)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PDR_CTRL1_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PDR_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv |DRV8714_AGD_CTRL1_READ_Txd|
// ==============================================================
const uint16_t DRV8714_AGD_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_AGD_CTRL1_42 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_AGD_CTRL1_42 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_AGD_CTRL1_42 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_AGD_CTRL1_42 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_AGD_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_AGD_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_AGD_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


// ==============================================================
// global |DRV8714_CSA_CTRL3_READ_Txd|
// ==============================================================
const uint16_t DRV8714_CSA_CTRL3_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL3_40 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL3_40 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL3_40 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL3_40 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_CSA_CTRL3_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_CSA_CTRL3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_CSA_CTRL3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


// ==============================================================
// globalv |DRV8714_CSA_CTRL2_READ_Txd|
// ==============================================================
const uint16_t DRV8714_CSA_CTRL2_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_CSA_CTRL2_39 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_CSA_CTRL2_39 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_CSA_CTRL2_39 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_CSA_CTRL2_39 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_CSA_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_CSA_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_CSA_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//global |DRV8714_CSA_CTRL1_READ_Txd|
// ==============================================================
const uint16_t DRV8714_CSA_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_CSA_CTRL1_38 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL1_38 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL1_38 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_CSA_CTRL1_38 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_CSA_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_CSA_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_CSA_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv | DRV8714_UVOV_CTRL_READ_Txd|
// ==============================================================
const uint16_t DRV8714_UVOV_CTRL_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_UVOV_CTRL_37)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_UVOV_CTRL_37)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_UVOV_CTRL_37)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_UVOV_CTRL_37)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_UVOV_CTRL_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_UVOV_CTRL_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_UVOV_CTRL_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globaly |DRV8714_OLSC_CTRL1_READ_Txd|
// ==============================================================
const uint16_t DRV8714_OLSC_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_OLSC_CTRL1_35)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_OLSC_CTRL1_35)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_OLSC_CTRL1_35)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_OLSC_CTRL1_35)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_OLSC_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_OLSC_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_OLSC_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// global |DRV8714_VDS_CTRL2_READ_Txd|
// ==============================================================
const uint16_t DRV8714_VDS_CTRL2_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VDS_CTRL2_32 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VDS_CTRL2_32 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VDS_CTRL2_32 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VDS_CTRL2_32 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_VDS_CTRL2_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_VDS_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_VDS_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//global [DRV8714_VDS_CTRL1_READ_Txd]
// ==============================================================
const uint16_t DRV8714_VDS_CTRL1_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_CTRL1_31 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_CTRL1_31 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_CTRL1_31 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_CTRL1_31 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_VDS_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_VDS_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_VDS_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//global [DRV8714_DRV_CTRL6_READ_Txd]
// ==============================================================
const uint16_t DRV8714_DRV_CTRL6_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_DRV_CTRL6_29 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
    DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL6_29 )|\
    DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
    DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL6_29 )|\
    DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
    DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL6_29)|\
    DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_DRV_CTRL6_READ_RXD[ NUMBER_OF_DRV8714 ];
uint8_t DRV8714_Daisy_Chain_DRV_CTRL6_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];
uint8_t DRV8714_Daisy_Chain_DRV_CTRL6_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv |DRV8714_DRV_CTRL4_READ_Txd|
// ==============================================================
const uint16_t DRV8714_DRV_CTRL5_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL5_28 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL5_28 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL5_28 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL5_28 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_DRV_CTRL5_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL5_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL5_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
//globalvDRV8714 DRV CTRL4 READ TXD|
// ==============================================================
const uint16_t DRV8714_DRV_CTRL4_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL4_27 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL4_27 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL4_27 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL4_27 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_DRV_CTRL4_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL4_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL4_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ==============================================================
// globalv [DRV8714_DRV_CTRL3_READ_Txd]=//
// ==============================================================
const uint16_t DRV8714_DRV_CTRL3_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_DRV_CTRL3_26 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_DRV_CTRL3_26 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_DRV_CTRL3_26 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_DRV_CTRL3_26 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_DRV_CTRL3_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//==============================================================
// globalv |DRV8714_DRV_CTRL2_READ_TXD|
//==============================================================
const uint16_t DRV8714_DRV_CTRL2_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL2_25 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL2_25 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL2_25 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL2_25 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_DRV_CTRL2_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//==============================================================
//global |DRV8714_DRV_CTRL1_READ_Txd|
//==============================================================
const uint16_t DRV8714_DRV_CTRL1_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL1_24 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL1_24 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL1_24 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_DRV_CTRL1_24 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_DRV_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_DRV_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//==============================================================
// globalv |DRV8714_IDRVN_CTRL9_READ_Txd|
//==============================================================
const uint16_t DRV8714_IDRV_CTRL9_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IDRV_CTRL9_23 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IDRV_CTRL9_23 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IDRV_CTRL9_23)|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IDRV_CTRL9_23)|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_IDRV_CTRL9_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL9_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL9_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_IDRVN_CTRL4_READ_Txd|
//==============================================================
const uint16_t DRV8714_IDRV_CTRL4_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IDRV_CTRL4_18)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IDRV_CTRL4_18 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IDRV_CTRL4_18 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IDRV_CTRL4_18 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_IDRV_CTRL4_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL4_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL4_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


//==============================================================
// globalv |DRV8714_IDRVN_CTRL3_READ_Txd|
//==============================================================
const uint16_t DRV8714_IDRV_CTRL3_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL3_17 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL3_17 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL3_17 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL3_17 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_IDRV_CTRL3_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_IDRVN_CTRL2_READ_Txd|
//==============================================================
const uint16_t DRV8714_IDRV_CTRL2_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL2_16 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL2_16 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL2_16 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL2_16 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_IDRV_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_IDRVN_CTRL1_READ_Txd|
//==============================================================
const uint16_t DRV8714_IDRV_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IDRV_CTRL1_15)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
           DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IDRV_CTRL1_15)|\
           DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
           DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IDRV_CTRL1_15)|\
           DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_IDRV_CTRL1_15 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_IDRV_CTRL1_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IDRV_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_PWM_CTRL4_READ_Txd|
//==============================================================
const uint16_t DRV8714_PWM_CTRL4_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PWM_CTRL4_14 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL4_14)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL4_14)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL4_14)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PWM_CTRL4_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL4_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL4_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_PWM_CTRL3_READ_Txd|
//==============================================================
const uint16_t DRV8714_PWM_CTRL3_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PWM_CTRL3_13 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PWM_CTRL3_13 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PWM_CTRL3_13 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_PWM_CTRL3_13 )|\
         DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_PWM_CTRL3_READ_RXD[ NUMBER_OF_DRV8714 ];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_PWM_CTRL2_READ_Txd|
//==============================================================
const uint16_t DRV8714_PWM_CTRL2_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL2_12)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL2_12)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL2_12)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_PWM_CTRL2_12)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_PWM_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_PWM_CTRL1_READ_Txd|
//==============================================================
const uint16_t DRV8714_PWM_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PWM_CTRL1_11 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PWM_CTRL1_11 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PWM_CTRL1_11 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_PWM_CTRL1_11 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_PWM_CTRL1_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_PWM_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_BRG_CTRL2_READ_Txd|
//==============================================================
const uint16_t DRV8714_BRG_CTRL2_READ_TXD[NUMBER_OF_DRV8714]=
{
    #if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_BRG_CTRL2_10 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
    #endif
    #if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_BRG_CTRL2_10 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
    #endif
    #if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_BRG_CTRL2_10 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
    #endif
    #if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_BRG_CTRL2_10 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
    #endif
};

uint16_t DRV8714_BRG_CTRL2_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_BRG_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_BRG_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globalv |DRV8714_BRG_CTRL1_READ_Txd|
//==============================================================
const uint16_t DRV8714_BRG_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_BRG_CTRL1_9)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_BRG_CTRL1_9)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_BRG_CTRL1_9)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_BRG_CTRL1_9)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_BRG_CTRL1_READ_RXD[NUMBER_OF_DRV8714];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_BRG_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_BRG_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// global |DRV8714_IC_CTRL2_READ_Txd|
//==============================================================
const uint16_t DRV8714_IC_CTRL2_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL2_8)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL2_8)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL2_8)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL2_8)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_IC_CTRL2_READ_RXD[NUMBER_OF_DRV8714];
uint8_t DRV8714_Daisy_Chain_IC_CTRL2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IC_CTRL2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// globaly | DRV8714_IC_CTRL1_READ_Txd|
//==============================================================
const uint16_t DRV8714_IC_CTRL1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL1_7)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL1_7)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL1_7)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_CTRL1_7)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_IC_CTRL1_READ_RXD[NUMBER_OF_DRV8714];
uint8_t DRV8714_Daisy_Chain_IC_CTRL1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IC_CTRL1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//==============================================================
// global |DRV8714_IC_STAT3_READ_Txd|
//==============================================================
const uint16_t DRV8714_IC_STAT3_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT3_6)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT3_6)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT3_6)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT3_6)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};

uint16_t DRV8714_IC_STAT3_READ_RXD[ NUMBER_OF_DRV8714 ];
uint8_t DRV8714_Daisy_Chain_IC_STAT3_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IC_STAT3_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//===========================================================
// globalv |DRV8714_IC_STAT2_READ_Txd|
//===========================================================
const uint16_t DRV8714_IC_STAT2_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IC_STAT2_5 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IC_STAT2_5 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IC_STAT2_5 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_IC_STAT2_5 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_IC_STAT2_READ_RXD[ NUMBER_OF_DRV8714 ];
uint8_t DRV8714_Daisy_Chain_IC_STAT2_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IC_STAT2_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

//===========================================================
// globalv |DRV8714_VGS_STAT1_READ_Txd|
//===========================================================
const uint16_t DRV8714_VGS_STAT1_READ_TXD[ NUMBER_OF_DRV8714 ]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VGS_STAT1_3 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VGS_STAT1_3 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VGS_STAT1_3 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address( 0, DRV8714_SDOA_VGS_STAT1_3 )|\
         DRV8714_SDOA_Txd_Set_Read( 0, 1 )
      }
   }
#endif
};

uint16_t DRV8714_VGS_STAT1_READ_RXD[ NUMBER_OF_DRV8714 ];
uint8_t DRV8714_Daisy_Chain_VGS_STAT1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_VGS_STAT1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ===========================================================================
// globalv |DRV8714_VDS_STAT1_READ_Txd|
// ===========================================================================
const uint16_t DRV8714_VDS_STAT1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
      {
           DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_STAT1_1 )|\
           DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
      {
           DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_STAT1_1 )|\
           DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
      {
           DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_STAT1_1 )|\
           DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
#if ( NUMBER_OF_DRV8714 > 3 )
   ,{
      {
           DRV8714_SDOA_Txd_Set_SDOA_Address( 0 , DRV8714_SDOA_VDS_STAT1_1 )|\
           DRV8714_SDOA_Txd_Set_Read( 0 , 1 )
      }
   }
#endif
};

uint16_t DRV8714_VDS_STAT1_READ_RXD[NUMBER_OF_DRV8714];
uint8_t DRV8714_Daisy_Chain_VDS_STAT1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_VDS_STAT1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

// ===========================================================================
// global |DRV8714_IC_STAT1_READ_Txd|
// ===========================================================================
const uint16_t DRV8714_IC_STAT1_READ_TXD[NUMBER_OF_DRV8714]=
{
#if (NUMBER_OF_DRV8714 > 0)
   {
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT1_0)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT1_0)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT1_0)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
#if (NUMBER_OF_DRV8714 > 3)
   ,{
      {
         DRV8714_SDOA_Txd_Set_SDOA_Address(0, DRV8714_SDOA_IC_STAT1_0)|\
         DRV8714_SDOA_Txd_Set_Read(0, 1)
      }
   }
#endif
};
uint16_t DRV8714_IC_STAT1_READ_RXD[NUMBER_OF_DRV8714];
uint8_t DRV8714_Daisy_Chain_IC_STAT1_READ_Txd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignOred_ Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

uint8_t DRV8714_Daisy_Chain_IC_STAT1_READ_Rxd[DRV8714_DAISY_CHAIN_BUFFER_SIZE];


// ===========================================================================
// DRV8714_Reg_Tx_Buffer
// ===========================================================================
uint16_t *const DRV8714_Reg_Tx_Buffer[NUMBER_OF_DRV8714][DRV8714_TX_REG_MAX]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
        &DRV8714_IC_CTRL1_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_IC_CTRL2_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PWM_CTRL3_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PWM_CTRL4_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_IDRV_CTRL9_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_DRV_CTRL1_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_OLSC_CTRL1_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_CSA_CTRL1_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PDR_CTRL9_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PDR_CTRL10_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL1_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL2_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL3_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL4_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_DCC_CTRL1_TXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PST_CTRL1_TXD[DRV8714_DEVICE_INDEX_0]
   }
#endif
#if ( NUMBER_OF_DRV8714 > 1 )
   ,{
        &DRV8714_IC_CTRL1_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_IC_CTRL2_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PWM_CTRL3_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PWM_CTRL4_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_IDRV_CTRL9_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_DRV_CTRL1_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_OLSC_CTRL1_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_CSA_CTRL1_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PDR_CTRL9_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PDR_CTRL10_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL1_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL2_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL3_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL4_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_DCC_CTRL1_TXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PST_CTRL1_TXD[DRV8714_DEVICE_INDEX_1]
   }
#endif
#if ( NUMBER_OF_DRV8714 > 2 )
   ,{
        &DRV8714_IC_CTRL1_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_IC_CTRL2_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PWM_CTRL3_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PWM_CTRL4_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_IDRV_CTRL9_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_DRV_CTRL1_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_OLSC_CTRL1_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_CSA_CTRL1_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PDR_CTRL9_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PDR_CTRL10_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL1_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL2_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL3_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL4_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_DCC_CTRL1_TXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PST_CTRL1_TXD[DRV8714_DEVICE_INDEX_2]
   }
#endif

};
// ===========================================================================
// DRV8714_Reg_Rx_Buffer
// ===========================================================================
//uint16_t *const DRV8714_Reg_Rx_Buffer[NUMBER_OF_DRV8714][DRV8714_RX_REG_MAX]=
uint16_t *const DRV8714_Reg_Rx_Buffer[NUMBER_OF_DRV8714][DRV8714_RX_REG_MAX]=
{
#if ( NUMBER_OF_DRV8714 > 0 )
   {
        &DRV8714_IC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_IC_CTRL2_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PWM_CTRL3_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PWM_CTRL4_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_IDRV_CTRL9_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_DRV_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_OLSC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_CSA_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PDR_CTRL9_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PDR_CTRL10_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL2_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL3_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_STC_CTRL4_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_DCC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_PST_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_IC_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_IC_STAT2_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_VDS_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_VGS_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_SGD_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_SGD_STAT2_READ_RXD[DRV8714_DEVICE_INDEX_0],
        &DRV8714_SGD_STAT3_READ_RXD[DRV8714_DEVICE_INDEX_0],
   }
#endif
#if (NUMBER_OF_DRV8714 > 1)
   ,{
        &DRV8714_IC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_IC_CTRL2_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PWM_CTRL3_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PWM_CTRL4_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_IDRV_CTRL9_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_DRV_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_OLSC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_CSA_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PDR_CTRL9_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PDR_CTRL10_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL2_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL3_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_STC_CTRL4_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_DCC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_PST_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_IC_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_IC_STAT2_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_VDS_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_VGS_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_SGD_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_SGD_STAT2_READ_RXD[DRV8714_DEVICE_INDEX_1],
        &DRV8714_SGD_STAT3_READ_RXD[DRV8714_DEVICE_INDEX_1]
   }
#endif
#if (NUMBER_OF_DRV8714 > 2)
   ,{
        &DRV8714_IC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_IC_CTRL2_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PWM_CTRL3_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PWM_CTRL4_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_IDRV_CTRL9_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_DRV_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_OLSC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_CSA_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PDR_CTRL9_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PDR_CTRL10_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL2_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL3_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_STC_CTRL4_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_DCC_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_PST_CTRL1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_IC_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_IC_STAT2_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_VDS_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_VGS_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_SGD_STAT1_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_SGD_STAT2_READ_RXD[DRV8714_DEVICE_INDEX_2],
        &DRV8714_SGD_STAT3_READ_RXD[DRV8714_DEVICE_INDEX_2]
   }
#endif

};
