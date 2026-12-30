/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *  \verbatim
 *
 *                 This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                 Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                 All other rights remain with Vector Informatik GmbH.
 *  \endverbatim
 *  -------------------------------------------------------------------------------------------------------------------
 *  LICENSE
 *  -------------------------------------------------------------------------------------------------------------------
 *            Module: Sbc
 *           Program: MSR_Patac_SLP2
 *          Customer: Delphi (China) Technical Center Company Ltd.
 *       Expiry Date: Not restricted
 *  Ordered Derivat.: TC397
 *    License Scope : The usage is restricted to CBD1800788_D01
 *
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *              File: Sbc_30_Tlf35584_Lcfg.c
 *   Generation Time: 2021-10-09 14:48:56
 *           Project: PDCS2_0Demo - Version 1.0
 *          Delivery: CBD1800788_D01
 *      Tool Version: DaVinci Configurator  5.18.42 SP2
 *
 *
 *********************************************************************************************************************/


/**********************************************************************************************************************
  INCLUDES
**********************************************************************************************************************/
#define SBC_30_TLF35584_LCFG
#define SBC_INTERNAL
#define SBC_30_TLF35584_INTERNAL

/* PRQA S 0779 Sbc_Cfg_Include_Tag */ /* MD_Sbc_0779 */
/* PRQA S 3453 Sbc_Cfg_Include_Tag */ /* MD_Sbc_3453 */
#include "Sbc_30_Tlf35584_Cfg.h"
/* PRQA L:Sbc_Cfg_Include_Tag */

#include "Spi.h"
#define SpiConf_SpiChannel_SpiChannel_TLF35584     SpiConf_SpiChannel_SPI_SBC_35585_CHAN
#define SpiConf_SpiSequence_SpiSequence_TLF35584   SpiConf_SpiSequence_SPI_SBC_35585_SEQ
/**********************************************************************************************************************
  LOCAL CONSTANT MACROS
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL FUNCTION MACROS
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL DATA TYPES AND STRUCTURES
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL DATA PROTOTYPES
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: LOCAL DATA TYPES AND STRUCTURES
**********************************************************************************************************************/


/**********************************************************************************************************************
  LOCAL DATA
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: LOCAL DATA
**********************************************************************************************************************/


/**********************************************************************************************************************
  GLOBAL DATA
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL DATA
**********************************************************************************************************************/
/**********************************************************************************************************************
  Sbc_30_Tlf35584_DeviceConfiguration
**********************************************************************************************************************/
/** 
  \var    Sbc_30_Tlf35584_DeviceConfiguration
  \brief  Stores general information about one device.
  \details
  Element              Description
  NumberOfCanTrcv      Specifies the number of CAN Transceivers that are used on this device
  NumberOfLinTrcv      Specifies the number of LIN Transceivers that are used on this device
  NumberOfWdg          Specifies the number of Watchdogs that are used on this device
  WdgConfigStartIdx    the start index of the 0:n relation pointing to Sbc_30_Tlf35584_WdgConfig
  WuSrcPor             The wakeup source that is used to notify power-on wakeup events
*/ 
#define SBC_30_TLF35584_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */
CONST(Sbc_30_Tlf35584_DeviceConfigurationType, SBC_30_TLF35584_CONST) Sbc_30_Tlf35584_DeviceConfiguration[1] = {
    /* Index    NumberOfCanTrcv  NumberOfLinTrcv  NumberOfWdg  WdgConfigStartIdx  WuSrcPor            Comment */
  { /*     0 */              0u,              0u,          1u,                0u, 0x00000000uL }   /* [SbcDevice] */
};
#define SBC_30_TLF35584_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */

/**********************************************************************************************************************
  Sbc_30_Tlf35584_InitConfig
**********************************************************************************************************************/
/** 
  \var    Sbc_30_Tlf35584_InitConfig
  \details
  Element     Description
  SYSPCFG1    A byte value that is used by the driver to configure the SYSPCFG1 register in Sbc initialization sequence.
*/ 
#define SBC_30_TLF35584_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */
CONST(Sbc_30_Tlf35584_InitConfigType, SBC_30_TLF35584_CONST) Sbc_30_Tlf35584_InitConfig[1] = {
    /* Index    SYSPCFG1 */
  { /*     0 */    0x00u }
};
#define SBC_30_TLF35584_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */

/**********************************************************************************************************************
  Sbc_30_Tlf35584_SpiChannel
**********************************************************************************************************************/
/** 
  \var    Sbc_30_Tlf35584_SpiChannel
  \details
  Element                    Description
  SbcSpiChl_SbcSpiChannel    Spi Channel to access SbcDevice 0
*/ 
#define SBC_30_TLF35584_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */
CONST(Sbc_30_Tlf35584_SpiChannelType, SBC_30_TLF35584_CONST) Sbc_30_Tlf35584_SpiChannel[1] = {
    /* Index    SbcSpiChl_SbcSpiChannel                */
  { /*     0 */ SpiConf_SpiChannel_SpiChannel_TLF35584 }
};
#define SBC_30_TLF35584_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */

/**********************************************************************************************************************
  Sbc_30_Tlf35584_SpiSequence
**********************************************************************************************************************/
/** 
  \var    Sbc_30_Tlf35584_SpiSequence
  \details
  Element                     Description
  SbcSpiSeq_SbcSpiSequence    Spi Sequence to access SbcDevice 0
*/ 
#define SBC_30_TLF35584_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */
CONST(Sbc_30_Tlf35584_SpiSequenceType, SBC_30_TLF35584_CONST) Sbc_30_Tlf35584_SpiSequence[1] = {
    /* Index    SbcSpiSeq_SbcSpiSequence                 */
  { /*     0 */ SpiConf_SpiSequence_SpiSequence_TLF35584 }
};
#define SBC_30_TLF35584_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */

/**********************************************************************************************************************
  Sbc_30_Tlf35584_SupplyConfig
**********************************************************************************************************************/
/** 
  \var    Sbc_30_Tlf35584_SupplyConfig
  \details
  Element            Description
  DEVCTRLnormal      A byte value that is used by the driver to configure the DEVCTRL register for SBC_SYS_NORMAL.
  DEVCTRLstandby     A byte value that is used by the driver to configure the DEVCTRL register for SBC_SYS_STANDBY.
  SYSPCFG0normal     A byte value that is used by the driver to configure the SYSPCFG0 register for SBC_SYS_NORMAL.
  SYSPCFG0sleep      A byte value that is used by the driver to configure the SYSPCFG0 register for SBC_SYS_SLEEP.
  SYSPCFG0standby    A byte value that is used by the driver to configure the SYSPCFG0 register for SBC_SYS_STANDBY.
*/ 
#define SBC_30_TLF35584_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */
CONST(Sbc_30_Tlf35584_SupplyConfigType, SBC_30_TLF35584_CONST) Sbc_30_Tlf35584_SupplyConfig[1] = {
    /* Index    DEVCTRLnormal  DEVCTRLstandby  SYSPCFG0normal  SYSPCFG0sleep  SYSPCFG0standby */
  { /*     0 */         0xE8u,          0x00u,          0x01u,         0x00u,           0x01u }
};
#define SBC_30_TLF35584_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */

/**********************************************************************************************************************
  Sbc_30_Tlf35584_WdgConfig
**********************************************************************************************************************/
/** 
  \var    Sbc_30_Tlf35584_WdgConfig
  \brief  Stores information about the watchdog.
  \details
  Element                   Description
  DeviceConfigurationKey    the key identifies all n elements of the 0:n relation pointing from Sbc_30_Tlf35584_DeviceConfiguration
  WDCFG0                    A byte value that is used by the driver to configure the register WDCFG0.
  WDCFG1                    A byte value that is used by the driver to configure the register WDCFG1.
  WwdCfg0Fast               A byte value that is used by the driver to configure the register WWDCFG0 for SBC_WDG_MODE_FAST.
  WwdCfg0Slow               A byte value that is used by the driver to configure the register WWDCFG0 for SBC_WDG_MODE_SLOW.
  WwdCfg1Fast               A byte value that is used by the driver to configure the register WWDCFG1 for SBC_WDG_MODE_FAST.
  WwdCfg1Slow               A byte value that is used by the driver to configure the register WWDCFG1 for SBC_WDG_MODE_SLOW.
  WdgInitMode               Stores the mode of the watchdog that is set during the initialization.
*/ 
#define SBC_30_TLF35584_START_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */
CONST(Sbc_30_Tlf35584_WdgConfigType, SBC_30_TLF35584_CONST) Sbc_30_Tlf35584_WdgConfig[1] = {
    /* Index    DeviceConfigurationKey  WDCFG0  WDCFG1  WwdCfg0Fast  WwdCfg0Slow  WwdCfg1Fast  WwdCfg1Slow  WdgInitMode              Comment                             Referable Keys */
  { /*     0 */                     0u,  0x96u,  0x0Fu,       0x00u,       0x00u,       0x02u,       0x02u, SBC_WDG_MODE_FAST }   /* [SbcWatchdogPeripheral] */  /* [/ActiveEcuC/Sbc_Tlf35584/SbcDevice] */
};
#define SBC_30_TLF35584_STOP_SEC_CONST_UNSPECIFIED
/*lint -save -esym(961, 19.1) */
#include "MemMap.h"  /* PRQA S 5087 */  /* MD_MSR_19.1 */
/*lint -restore */



/**********************************************************************************************************************
  LOCAL FUNCTION PROTOTYPES
**********************************************************************************************************************/

/**********************************************************************************************************************
  LOCAL FUNCTIONS
**********************************************************************************************************************/

/**********************************************************************************************************************
  GLOBAL FUNCTIONS
**********************************************************************************************************************/
/**********************************************************************************************************************
  CONFIGURATION CLASS: PRE_COMPILE
  SECTION: GLOBAL FUNCTIONS
**********************************************************************************************************************/


/**********************************************************************************************************************
  END OF FILE: Sbc_30_Tlf35584_Lcfg.c ; Generated with Version 1.00.01
**********************************************************************************************************************/
