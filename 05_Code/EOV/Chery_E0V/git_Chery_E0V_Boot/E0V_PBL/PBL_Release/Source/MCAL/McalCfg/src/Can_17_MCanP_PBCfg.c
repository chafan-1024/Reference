/*******************************************************************************
**                                                                            **
** Copyright (C) Infineon Technologies (2018)                                 **
**                                                                            **
** All rights reserved.                                                       **
**                                                                            **
** This document contains proprietary information belonging to Infineon       **
** Technologies. Passing on and copying of this document, and communication   **
** of its contents is not permitted without prior written authorization.      **
**                                                                            **
********************************************************************************
**                                                                            **
**  $FILENAME   : Can_17_MCanP_PBCfg.c $                                     **
**                                                                            **
**  $CC VERSION : \main\dev_tc23x_as4.0.3\47 $                               **
**                                                                            **
**  DATE, TIME: 2022-10-14, 14:31:37                                      **
**                                                                            **
**  GENERATOR : Build b141014-0350                                          **
**                                                                            **
**  AUTHOR    : DL-AUTOSAR-Engineering                                        **
**                                                                            **
**  VENDOR    : Infineon Technologies                                         **
**                                                                            **
**  DESCRIPTION  : CAN configuration generated out of ECU configuration       **
**                   file(Can_17_MCanP.bmd)                                   **
**                                                                            **
**  MAY BE CHANGED BY USER [yes/no]: No                                       **
**                                                                            **
*******************************************************************************/

/**  TRACEABILITY: [cover parentID=DS_NAS_CAN_PR69_PR469_PR122,DS_NAS_CAN_PR446,
            DS_NAS_CAN_PR700,DS_NAS_CAN_PR701,DS_NAS_CAN_PR704,DS_NAS_CAN_PR707,
            DS_NAS_CAN_PR708,DS_NAS_CAN_PR712,DS_NAS_CAN_PR713,DS_NAS_CAN_PR714,
            DS_NAS_CAN_PR716,DS_NAS_CAN_PR717,DS_NAS_CAN_PR723,DS_NAS_CAN_PR724,
            DS_NAS_CAN_PR728,DS_NAS_CAN_PR709,SAS_AS4XX_CAN_PR680,
			DS_NAS_CAN_PR3162_PR3163_2]
                     [/cover]                                                **/

/*******************************************************************************
**                      Includes                                              **
*******************************************************************************/

/* Include CAN Driver Header File */
#include "Can_17_MCanP.h"

/*******************************************************************************
**                      Private Macro Definitions                             **
*******************************************************************************/

/*******************************************************************************
**                      Imported Compiler Switch Check                        **
*******************************************************************************/
/*******************************************************************************
**                      Private Type Definitions                              **
*******************************************************************************/
/*******************************************************************************
**                      Private Function Declarations                         **
*******************************************************************************/
/*******************************************************************************
**                      Global Constant Definitions                           **
*******************************************************************************/
#define CAN_17_MCANP_START_SEC_POSTBUILDCFG
#include "MemMap.h"


/******************************************************************************/
                /* CAN Controller Baudrate Configurations */
/******************************************************************************/
                          /* Baudrate Setting */
   /* (uint16)((DIV8 << 15)|(TSEG2 << 12)|(TSEG1 << 8)|(SJW << 6)|(BRP)) */
   /* SJW   -> CanControllerSyncJumpWidth - 1                            */
   /* TSEG1 -> CanControllerPropSeg + CanControllerSeg1 - 1              */
   /* TSEG2 -> CanControllerSeg2 - 1                                     */
/******************************************************************************/


/* CAN -> CAN Baudrate Configuration */

static const Can_17_MCanP_ControllerBaudrateConfigType Can_kBaudrateConfig_0_0[] =
{
  {
    /* Configured Baudrate -> 500 kbps */
    /* Actual Baudrate     -> 500.0 kbps */
    /* BRP   -> 1 */
    /* SJW   -> 0  */
    /* TSEG1 -> 13  */
    /* TSEG2 -> 4  */
    /* DIV8  -> 0  */
    0x2c20104U,
    500U
  },
  {
    0x2c20104U,
    //0x4d01U,
    500U
  }
};

static const Can_BaudrateConfigPtrType Can_kBaudrateConfig_0[] =
{
  { &Can_kBaudrateConfig_0_0[0] },{ &Can_kBaudrateConfig_0_0[1] }
};

/******************************************************************************/
                /* CAN Controller FD Config Parameters */
/******************************************************************************/
                          /* Baudrate Setting */
   /* (uint16)((FTSEG2 << 12)|(FTSEG1 << 8)|(FSJW << 6)|(FBRP)) */
   /* SJW   -> CanControllerSyncJumpWidth - 1                            */
   /* TSEG1 -> CanControllerPropSeg + CanControllerSeg1 - 1              */
   /* TSEG2 -> CanControllerSeg2 - 1                                     */
/******************************************************************************/


/* CAN -> CAN FD Configuration Parameters */

static const Can_FDConfigParamType Can_kFDConfigParam_0_0 =
{
    /* Configured FD Baudrate -> 2000 kbps */
    /* Actual Baudrate     -> 2000.0 kbps */
    /* FBRP   -> 0 */
    /* FSJW   -> 1  */
    /* FTSEG1 -> 6  */
    /* FTSEG2 -> 1  */
    0x1641U,
    0x0U,
    1U
};
static const Can_FDConfigParamType Can_kFDConfigParam_0_1 =
{
    /* Configured FD Baudrate -> 2000 kbps */
    /* Actual Baudrate     -> 2000.0 kbps */
    /* FBRP   -> 0 */
    /* FSJW   -> 1  */
    /* FTSEG1 -> 6  */
    /* FTSEG2 -> 1  */
    0x1641U,   //2000k
    //0x4d00U, //1000k
    0x0U,
    1U
};

static const Can_FDConfigParamPtrType Can_kFDConfigParam_0[] =
{
  { &Can_kFDConfigParam_0_0 }, { &Can_kFDConfigParam_0_1 },
};



/******************************************************************************/
            /* Loopback and receive input pin selection setting */
/******************************************************************************/

/* Config 0 */
static const struct Can_NPCRValueType Can_kNPCR_0[] =
{
  /* LoopBack Disabled, RXDCANxA */
  { 0U },{ 0U }
};


/*******************************************************************************
               Transmit / Receive Hardware Object Configurations
********************************************************************************
 Tx Object -> { HW MO Id, [No. of Multiplexed MOs,] Hw Controller Id, Id Type }
        Rx Object -> { Mask, Msg Id, HW MO Id, Hw Controller Id, [Id Type] }
********************************************************************************
       Note: [1] If the associated CAN Controller is not activated then,
                   Hw Controller Id -> 255
             [2] If CanFilterMaskRef is not configured then,
                   Mask -> 0x7ff - for STANDARD Msg Id Type
                           0x1fffffff - for EXTENDED/MIXED Msg Id Type
*******************************************************************************/

/* CAN -> Transmit Hardware Object Configuration */
static const Can_TxHwObjectConfigType Can_kTxHwObjectConfig_0[] =
{
  { 6U, 0U, ((uint32)0x80000000U) },
  { 2U, 0U, ((uint32)0x80000000U) }  //can
};
/* CAN -> Receive Hardware Object Configuration */
static const Can_RxHwObjectConfigType Can_kRxHwObjectConfig_0[] =
{
  { 0x7ffU, 0x738U, 0U, 0U },
  { 0x7ffU, 0x7DFU, 3U, 0U },
  // { 0x7ffU, 0x73FU, 0U, 0U }      //CANFD
};

static const Can_RxHwObjectConfigType Can_kRxHwObjectConfig_1[] =
{  
#ifdef AWD
  { 0x7ffU, 0x709U, 0U, 0U },
#elif defined(ELSD)
  { 0x7ffU, 0x73fU, 0U, 0U },
#endif
  // { 0x7ffU, 0x738U, 0U, 0U },
  { 0x7ffU, 0x7DFU, 3U, 0U }
  
};

/*******************************************************************************
     CAN Hardware object Id <-> CAN Transmit/Recieve Object Handle Mapping
*******************************************************************************/
/* CAN -> Kernal 0 CAN Hw Object ID - CAN Hth Mapping */
static const uint8 Can_kTxObjectHthKer0Map_0[]={ 0, 0, 0 };

/* CAN -> Kernal 0 CAN Hw Object ID - CAN Hrh Mapping */
static const uint16 Can_kRxObjectHrhKer0Map_0[] = { 0, 0, 0, 1 };



/*******************************************************************************
              CAN Controller <-> CAN Hardware Object Mapping
********************************************************************************
        { First Rx Hardware Object, No. of Rx Hardware Objects,
          First Tx Hardware Object, No. of Tx Hardware Objects }
********************************************************************************
           Note: If the CAN controller is not activated then,
                 { 0U, 0U, 0U, 0U } will be generated
*******************************************************************************/

/* CAN -> CAN Controller - CAN Hardware Object Mapping */
static const Can_ControllerMOMapConfigType Can_kControllerMOMapConfig_0[] =
{

  { { 0U, 6U, 6U, 3U } } , { { 0U, 6U, 6U, 3U } }
};



/*******************************************************************************
              CAN Controller Handling of Events : Interrupt/Polling
********************************************************************************
        { CanBusoffProcessing, CanRxProcessing,
          CanTxProcessing, CanWakeupProcessing }
********************************************************************************
           Note: If the CAN controller is not activated then,
                 { 0U, 0U, 0U, 0U } will be generated
*******************************************************************************/

/* CAN -> CAN Controller - Handling of Events */
static const Can_EventHandlingType Can_kEventHandlingConfig_0[] =
{
 { { (CAN_POLLING),(CAN_POLLING),(CAN_POLLING),(CAN_INTERRUPT)} },
 { { (CAN_POLLING),(CAN_POLLING),(CAN_POLLING),(CAN_INTERRUPT)} }
};



/*******************************************************************************
              CAN Controller <-> Default Baudrate Mapping
********************************************************************************
          { NBTR Register Settings, Default Baudrate in kbps }
*******************************************************************************/

/* CAN -> CAN Controller - default baudrate mapping */
static const Can_17_MCanP_ControllerBaudrateConfigType Can_kDefaultBaudrateConfig_0[] =
{
  /* CAN Controller 0 :
     Configured Baudrate -> 500 kbps
     Actual Baudrate     -> 500.0 kbps */
  { 0x2c20104U, 500U },{ 0x2c20104U, 500U }
};




/******************************************************************************/
                      /* CAN Configuration Pointer */
/******************************************************************************/
      /* Over all CAN configurations in the array, pointer to one of the
           configuration is passed as parameter to Can_Init API */
/******************************************************************************/

const Can_17_MCanP_ConfigType Can_17_MCanP_ConfigRoot[] =
{
  {
    /* Pointer to Loopback and receive input pin selection setting */
    &Can_kNPCR_0[0],

    /* Pointer to CAN Controller <-> Hardware Objects Mapping */
    &Can_kControllerMOMapConfig_0[0],

    /* Pointer to CAN Controller Handling of Events : Interrupt/Polling */
    &Can_kEventHandlingConfig_0[0],

    /* Pointer to Controller Baudrate Configuration */
    &Can_kBaudrateConfig_0[0],

    /* Pointer to default baudrate configuration */
    &Can_kDefaultBaudrateConfig_0[0],

    /* Pointer to CAN Controller FD Configuration Parameters*/
    &Can_kFDConfigParam_0[0],




   /* Pointer to Configuration of transmit hardware objects */
    &Can_kTxHwObjectConfig_0[0],

    /* Pointer to Configuration of receive hardware objects */
    &Can_kRxHwObjectConfig_0[0],


    /* Pointer to Configuration of Kernal0 Hth Mapping */
    &Can_kTxObjectHthKer0Map_0[0],


    /* Pointer to Configuration of Hrh Mapping */
    &Can_kRxObjectHrhKer0Map_0[0],


    /* CAN Module clock configuration : Fractional Divider Register setting */
    /* NORMAL_DIVIDER - Bit 14 is set */
    /* CanClockStepValue 1023 (0x3ff) is assigned to bit 0-9. */
    0x43ffU,

    /* Number of configured CAN controllers */
    1U,

    /* CanControllerId --> CanHwControllerId (MultiCAN+ Controller Id) */
    { 0U },

    /* CAN Controller-wise number of baudrate configurations */
    { 1U },

    /* Total number of Transmit Hardware Objects */
    1U,

    /* Total number of Receive Hardware Objects */
    2U,

    /* Transmit Hardware Objects Offset Kernel wise */
    { 6U },

    /* Receive Hardware Objects Offset Kernel wise */
    { 0U },

    /* Last MSPND register to be scanned for Rx MOs */
    0U,

    /* First MSPND register to be scanned for Tx MOs */
    0U,

    /* Last MSPND register to be scanned for Tx MOs */
    0U,

  },
  {
    /* Pointer to Loopback and receive input pin selection setting */
    &Can_kNPCR_0[0],

    /* Pointer to CAN Controller <-> Hardware Objects Mapping */
    &Can_kControllerMOMapConfig_0[0],   //1212WY keypoint

    /* Pointer to CAN Controller Handling of Events : Interrupt/Polling */
    &Can_kEventHandlingConfig_0[1],

    /* Pointer to Controller Baudrate Configuration */
    &Can_kBaudrateConfig_0[0],

    /* Pointer to default baudrate configuration */
    &Can_kDefaultBaudrateConfig_0[0],

    /* Pointer to CAN Controller FD Configuration Parameters*/
    &Can_kFDConfigParam_0[1],

   /* Pointer to Configuration of transmit hardware objects */
    &Can_kTxHwObjectConfig_0[0],

    /* Pointer to Configuration of receive hardware objects */
    &Can_kRxHwObjectConfig_1[0],


    /* Pointer to Configuration of Kernal0 Hth Mapping */
    &Can_kTxObjectHthKer0Map_0[0],


    /* Pointer to Configuration of Hrh Mapping */
    &Can_kRxObjectHrhKer0Map_0[0],


    /* CAN Module clock configuration : Fractional Divider Register setting */
    /* NORMAL_DIVIDER - Bit 14 is set */
    /* CanClockStepValue 1023 (0x3ff) is assigned to bit 0-9. */
    0x43ffU,

    /* Number of configured CAN controllers */
    1U,

    /* CanControllerId --> CanHwControllerId (MultiCAN+ Controller Id) */
    { 0U },

    /* CAN Controller-wise number of baudrate configurations */
    { 1U },

    /* Total number of Transmit Hardware Objects */
    1U,

    /* Total number of Receive Hardware Objects */
    2U,

    /* Transmit Hardware Objects Offset Kernel wise */
    //{ 6U },
	  { 6U },

    /* Receive Hardware Objects Offset Kernel wise */
    { 0U },

    /* Last MSPND register to be scanned for Rx MOs */
    0U,

    /* First MSPND register to be scanned for Tx MOs */
    0U,

    /* Last MSPND register to be scanned for Tx MOs */
    0U,
  }
};

#define CAN_17_MCANP_STOP_SEC_POSTBUILDCFG
/*IFX_MISRA_RULE_19_01_STATUS=File inclusion after pre-processor directive is
 allowed only for MemMap.h*/
#include "MemMap.h"

/*******************************************************************************
**                      Global Variable Definitions                           **
*******************************************************************************/
/*******************************************************************************
**                      Private Constant Definitions                          **
*******************************************************************************/
/*******************************************************************************
**                      Private Variable Definitions                          **
*******************************************************************************/
/*******************************************************************************
**                      Global Function Definitions                           **
*******************************************************************************/
/*******************************************************************************
**                      Private Function Definitions                          **
*******************************************************************************/
