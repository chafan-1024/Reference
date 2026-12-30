
//=============================================================================
//
//       
//
//       
//
// ============================================================================
// %full_filespec  : dd_drv8714_discrete.c
//
//
// %date_created   : Oct-28-2021 %
//
// %derived_by     : lzr5h6 %
//
// %date_modified  : Oct-28-2021 %
//
// %version        : 1.0
//
// ============================================================================
// @doc
//
// ============================================================================
// REUSE:
// DO NOT MODIFY THIS FILE. It contains no configurable parameters.
// none
//
//=============================================================================
//=============================================================================
// File inclusions
//=============================================================================
#include "dd_drv8714.h"


//this look up gives the bit position byte number and the register along with
//the message id to set the discrete only bits
static const uint32_t  DRV8714_Tx_Channel_Lookup[DRV8714_TX_CH_MAX] =
{
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL1,DRV8714_TX_REG_IC_CTRL1,DRV8714_WORD0,BIT_7), //Enable gate drivers
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL1,DRV8714_TX_REG_IC_CTRL1,DRV8714_WORD0,BIT_6), //Enable offline open load and short circuit diagnostic.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL1,DRV8714_TX_REG_IC_CTRL1,DRV8714_WORD0,BIT_0), //Clear latched fault status information.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL2,DRV8714_TX_REG_IC_CTRL2,DRV8714_WORD0,BIT_7), //Enable Spread spectrum clocking
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL2,DRV8714_TX_REG_IC_CTRL2,DRV8714_WORD0,BIT_6), //Sets DRVOFF/nFLT multi-function pin mode
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL2,DRV8714_TX_REG_IC_CTRL2,DRV8714_WORD0,BIT_3), //Watchdog timer Enable
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IC_CTRL2,DRV8714_TX_REG_IC_CTRL2,DRV8714_WORD0,BIT_1), //Watchdog TIMER Window
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL3,DRV8714_TX_REG_PWM_CTRL3,DRV8714_WORD0,BIT_7), //Map half-bridge 1 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL3,DRV8714_TX_REG_PWM_CTRL3,DRV8714_WORD0,BIT_6), //Map half-bridge 2 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL3,DRV8714_TX_REG_PWM_CTRL3,DRV8714_WORD0,BIT_5), //Map half-bridge 3 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL3,DRV8714_TX_REG_PWM_CTRL3,DRV8714_WORD0,BIT_4), //Map half-bridge 4 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL4,DRV8714_TX_REG_PWM_CTRL4,DRV8714_WORD0,BIT_7), //Configure freewheeling setting for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL4,DRV8714_TX_REG_PWM_CTRL4,DRV8714_WORD0,BIT_6), //Configure freewheeling setting for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL4,DRV8714_TX_REG_PWM_CTRL4,DRV8714_WORD0,BIT_5), //Configure freewheeling setting for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PWM_CTRL4,DRV8714_TX_REG_PWM_CTRL4,DRV8714_WORD0,BIT_4), //Configure freewheeling setting for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IDRV_CTRL9, DRV8714_TX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_7), //Enable low current IDRVN and IDRVP mode for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IDRV_CTRL9, DRV8714_TX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_6), //Enable low current IDRVN and IDRVP mode for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IDRV_CTRL9, DRV8714_TX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_5), //Enable low current IDRVN and IDRVP mode for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_IDRV_CTRL9, DRV8714_TX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_4), //Enable low current IDRVN and IDRVP mode for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DRV_CTRL1, DRV8714_TX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_5),   //VGS fault independent shutdown mode configuration
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DRV_CTRL1, DRV8714_TX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_4),   //VGS threshold comparator level
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DRV_CTRL1, DRV8714_TX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_3),   //VGS dead-time handshake monitor disable
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DRV_CTRL1, DRV8714_TX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_0),   //VDS fault independent shutdown mode configuration
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_7), //Half-bridge 1 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_6), //Half-bridge 1 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_5), //Half-bridge 2 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_4), //Half-bridge 2 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_3), //Half-bridge 3 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_2), //Half-bridge 3 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_1), //Half-bridge 4 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_OLSC_CTRL1, DRV8714_TX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_0), //Half-bridge 4 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_CSA_CTRL1, DRV8714_TX_REG_CSA_CTRL1, DRV8714_WORD0, BIT_5), //Current shunt amplifier 1 reference voltage divider
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_CSA_CTRL1, DRV8714_TX_REG_CSA_CTRL1, DRV8714_WORD0, BIT_2), //Current shunt amplifier 2 reference voltage divider
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL9, DRV8714_TX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_7), //Enable PDR loop control for half-bridge 1.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL9, DRV8714_TX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_6), //PDR loop error limit for half-bridge 1.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL9, DRV8714_TX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_3), //Enable PDR loop control for half-bridge 2.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL9, DRV8714_TX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_2), //PDR loop error limit for half-bridge 2.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL10, DRV8714_TX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_7), //Enable PDR loop control for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL10, DRV8714_TX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_6), //PDR loop error limit for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL10, DRV8714_TX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_3), //Enable PDR loop control for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PDR_CTRL10, DRV8714_TX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_2), //PDR loop error limit for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL1, DRV8714_TX_REG_STC_CTRL1, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL1, DRV8714_TX_REG_STC_CTRL1, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL2, DRV8714_TX_REG_STC_CTRL2, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL2, DRV8714_TX_REG_STC_CTRL2, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL3, DRV8714_TX_REG_STC_CTRL3, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL3, DRV8714_TX_REG_STC_CTRL3, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL4, DRV8714_TX_REG_STC_CTRL4, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_STC_CTRL4, DRV8714_TX_REG_STC_CTRL4, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_7), //Enable duty cycle compensation for half-bridge 1.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_6), //Enable duty cycle compensation for half-bridge 2.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_5), //Enable duty cycle compensation for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_4), //Enable duty cycle compensation for half-bridge 4.
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_3), //Current polarity detection mode for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_2), //Current polarity detection mode for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_1), //Current polarity detection mode for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_DCC_CTRL1, DRV8714_TX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_0), //Current polarity detection mode for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_7), //Gate drive current used for freewheeling MOSFET for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_6), //Gate drive current used for freewheeling MOSFET for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_5), //Gate drive current used for freewheeling MOSFET for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_4), //Gate drive current used for freewheeling MOSFET for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_3), //Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_2), //Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_1),//Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_WRITE_PST_CTRL1, DRV8714_TX_REG_PST_CTRL1, DRV8714_WORD0, BIT_0),//Enable post-charge time delay
};

//this look up gives the bit position byte number and the register along with
//the message id to get the discrete only bits
static const uint32_t DRV8714_Rx_Channel_Lookup[DRV8714_RX_CH_MAX] =
{
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL1, DRV8714_RX_REG_IC_CTRL1, DRV8714_WORD0, BIT_7), //SPIERR_ENABLE
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL1, DRV8714_RX_REG_IC_CTRL1, DRV8714_WORD0, BIT_6), //SPIERR_ENABLE
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL1, DRV8714_RX_REG_IC_CTRL1, DRV8714_WORD0, BIT_0), //Clear latched fault status information.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL2, DRV8714_RX_REG_IC_CTRL2, DRV8714_WORD0, BIT_7), //Enable Spread spectrum clocking
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL2, DRV8714_RX_REG_IC_CTRL2, DRV8714_WORD0, BIT_6), //Sets DRVOFF/nFLT multi-function pin mode
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL2, DRV8714_RX_REG_IC_CTRL2, DRV8714_WORD0, BIT_3), //Watchdog timer Enable
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_CTRL2, DRV8714_RX_REG_IC_CTRL2, DRV8714_WORD0, BIT_1), //Watchdog timer Enable
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL3, DRV8714_RX_REG_PWM_CTRL3, DRV8714_WORD0, BIT_7), //Map half-bridge 1 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL3, DRV8714_RX_REG_PWM_CTRL3, DRV8714_WORD0, BIT_6), //Map half-bridge 2 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL3, DRV8714_RX_REG_PWM_CTRL3, DRV8714_WORD0, BIT_5), //Map half-bridge 3 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL3, DRV8714_RX_REG_PWM_CTRL3, DRV8714_WORD0, BIT_4), //Map half-bridge 4 PWM to high-side or low-side gate driver.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL4, DRV8714_RX_REG_PWM_CTRL4, DRV8714_WORD0, BIT_7), //Configure freewheeling setting for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL4, DRV8714_RX_REG_PWM_CTRL4, DRV8714_WORD0, BIT_6), //Configure freewheeling setting for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL4, DRV8714_RX_REG_PWM_CTRL4, DRV8714_WORD0, BIT_5), //Configure freewheeling setting for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PWM_CTRL4, DRV8714_RX_REG_PWM_CTRL4, DRV8714_WORD0, BIT_4), //Configure freewheeling setting for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IDRV_CTRL9, DRV8714_RX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_7), //Enable low current IDRVN and IDRVP mode for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IDRV_CTRL9, DRV8714_RX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_6), //Enable low current IDRVN and IDRVP mode for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IDRV_CTRL9, DRV8714_RX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_5), //Enable low current IDRVN and IDRVP mode for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IDRV_CTRL9, DRV8714_RX_REG_IDRV_CTRL9, DRV8714_WORD0, BIT_4), //Enable low current IDRVN and IDRVP mode for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DRV_CTRL1, DRV8714_RX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_5),    //VGS fault independent shutdown mode configuration
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DRV_CTRL1, DRV8714_RX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_4),    //VGS threshold comparator level
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DRV_CTRL1, DRV8714_RX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_3),    //VGS dead-time handshake monitor disable
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DRV_CTRL1, DRV8714_RX_REG_DRV_CTRL1, DRV8714_WORD0, BIT_0),    //VDS fault independent shutdown mode configuration
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_7), // Half-bridge 1 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_6), // Half-bridge 1 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_5), // Half-bridge 2 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_4), // Half-bridge 2 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_3), // Half-bridge 3 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_2), // Half-bridge 3 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_1), // Half-bridge 4 pull up diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_OLSC_CTRL1, DRV8714_RX_REG_OLSC_CTRL1, DRV8714_WORD0, BIT_0), // Half-bridge 4 pull DOWN diagnostic current source
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_CSA_CTRL1, DRV8714_RX_REG_CSA_CTRL1, DRV8714_WORD0, BIT_5), // Current shunt amplifier 1 reference voltage divider
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_CSA_CTRL1, DRV8714_RX_REG_CSA_CTRL1, DRV8714_WORD0, BIT_2), // Current shunt amplifier 2 reference voltage divider
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL9, DRV8714_RX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_7), //Enable PDR loop control for half-bridge 1.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL9, DRV8714_RX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_6), //PDR loop error limit for half-bridge 1.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL9, DRV8714_RX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_3), //Enable PDR loop control for half-bridge 2.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL9, DRV8714_RX_REG_PDR_CTRL9, DRV8714_WORD0, BIT_2), //PDR loop error limit for half-bridge 2.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL10, DRV8714_RX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_7), //Enable PDR loop control for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL10, DRV8714_RX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_6), //PDR loop error limit for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL10, DRV8714_RX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_3), //Enable PDR loop control for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PDR_CTRL10, DRV8714_RX_REG_PDR_CTRL10, DRV8714_WORD0, BIT_2), //PDR loop error limit for half-bridge 3.
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL1, DRV8714_RX_REG_STC_CTRL1, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL1, DRV8714_RX_REG_STC_CTRL1, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL2, DRV8714_RX_REG_STC_CTRL2, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL2, DRV8714_RX_REG_STC_CTRL2, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL3, DRV8714_RX_REG_STC_CTRL3, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL3, DRV8714_RX_REG_STC_CTRL3, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL4, DRV8714_RX_REG_STC_CTRL4, DRV8714_WORD0, BIT_3), //Enable STC loop control for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_STC_CTRL4, DRV8714_RX_REG_STC_CTRL4, DRV8714_WORD0, BIT_2), //STC loop error limit for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_7), //Enable duty cycle compensation for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_6), //Enable duty cycle compensation for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_5), //Enable duty cycle compensation for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_4), //Enable duty cycle compensation for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_3), //Current polarity detection mode for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_2), //Current polarity detection mode for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_1), //Current polarity detection mode for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_DCC_CTRL1, DRV8714_RX_REG_DCC_CTRL1, DRV8714_WORD0, BIT_0), //Current polarity detection mode for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_7), //Gate drive current used for freewheeling MOSFET for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_6), //Gate drive current used for freewheeling MOSFET for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_5), //Gate drive current used for freewheeling MOSFET for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_4), //Gate drive current used for freewheeling MOSFET for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_3), //Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_2), //Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_1), //Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_PST_CTRL1, DRV8714_RX_REG_PST_CTRL1, DRV8714_WORD0, BIT_0), //Enable post-charge time delay
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_STAT1, DRV8714_RX_REG_IC_STAT1, DRV8714_WORD0, BIT_7), //SPI_OK
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_IC_STAT1, DRV8714_RX_REG_IC_STAT1, DRV8714_WORD0, BIT_6), //POR
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_7), //Indicated current direction for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_6), //Indicated current direction for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_5), //Indicated current direction for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_4), //Indicated current direction for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_3), //Indicates unknown current direction for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_2), //Indicates unknown current direction for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_1), //Indicates unknown current direction for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT1,DRV8714_RX_REG_SGD_STAT1,DRV8714_WORD0,BIT_0), //Indicates unknown current direction for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_7), //Indicates pre-charge underflow or overflow fault for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_6), //Indicates pre-charge underflow or overflow fault for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_5), //Indicates pre-charge underflow or overflow fault for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_4), //Indicates pre-charge underflow or overflow fault for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_3), //Indicates pre-discharge underflow or overflow fault for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_2), //Indicates pre-discharge underflow or overflow fault for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_1), //Indicates pre-discharge underflow or overflow fault for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT2,DRV8714_RX_REG_SGD_STAT2,DRV8714_WORD0,BIT_0), //Indicates pre-discharge underflow or overflow fault for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_7), //Indicates falling slew time TDRV overflow for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_6), //Indicates falling slew time TDRV overflow for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_5), //Indicates falling slew time TDRV overflow for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_4), //Indicates falling slew time TDRV overflow for half-bridge 4
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_3), //Indicates falling slew time TDRV overflow for half-bridge 1
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_2), //Indicates falling slew time TDRV overflow for half-bridge 2
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_1), //Indicates falling slew time TDRV overflow for half-bridge 3
        DRV8714_Make_Channel(DRV8714_MESSAGE_READ_SGD_STAT3,DRV8714_RX_REG_SGD_STAT3,DRV8714_WORD0,BIT_0), //Indicates falling slew time TDRV overflow for half-bridge 4
};

//=============================================================================
//DRV8714_DISCRETE_Set_State
//=============================================================================
 

void DRV8714_DISCRETE_Set_State(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T   in_configuration,
   bool      in_state )
{
   DRV8714_Device_Index_T  DRV8714_index_16  = DRV8714_Get_Device_Index( in_configuration );
   DRV8714_Tx_Discrete_Channel_T  discrete_bit  = (DRV8714_Tx_Discrete_Channel_T)DRV8714_Get_Channel( in_configuration );
   uint32_t                     channel               = DRV8714_Tx_Channel_Lookup[discrete_bit];
   DRV8714_Tx_Register_T       DRV8714_register     = DRV8714_Get_Tx_Discrete_Channel_Register (channel);
   DRV8714_Word_T              DRV8714_word         = (DRV8714_Word_T)DRV8714_Get_Word(channel);
   bit_t                        DRV8714_bit_position = DRV8714_Get_Bit(channel);
   uint16_t                      *DRV8714_txd_addr    = ( uint16_t *) DRV8714_Reg_Tx_Buffer[DRV8714_index_16][DRV8714_register];

   //Update Txd Buffer with channel setting
    *DRV8714_txd_addr =(uint16_t )Insert_Bits(*DRV8714_txd_addr,in_state,DRV8714_bit_position,BIT_1);
}


//=============================================================================
// DRV8714_DISCRETE_Set_Immediate_State
//=============================================================================
 

void DRV8714_DISCRETE_Set_Immediate_State(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T   in_configuration,
   bool      in_state)
{
    DRV8714_Tx_Discrete_Channel_T discrete_bit    = (DRV8714_Tx_Discrete_Channel_T)DRV8714_Get_Channel( in_configuration );
    uint32_t channel         = DRV8714_Tx_Channel_Lookup [discrete_bit];
    DRV8714_Message_T DRV8714_message_id  = DRV8714_Get_Message(channel);

   DRV8714_DISCRETE_Set_State( in_configuration, in_state );

   
   //send the message immediate so that the value written to the Tx buffer is written to the hardware register immediately
   (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_message_id);
}


//=============================================================================
// DRV8714_DISCRETE_Get_State
//=============================================================================
 

bool DRV8714_DISCRETE_Get_State(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T   in_configuration )
{
   DRV8714_Device_Index_T          DRV8714_index_17          = DRV8714_Get_Device_Index( in_configuration );
   DRV8714_Rx_Discrete_Channel_T  discrete_bit    = (DRV8714_Rx_Discrete_Channel_T)DRV8714_Get_Channel( in_configuration );
   uint32_t                        channel         = DRV8714_Rx_Channel_Lookup [discrete_bit];
   DRV8714_Rx_Register_T    DRV8714_register     = DRV8714_Get_Rx_Discrete_Channel_Register(channel);
   DRV8714_Word_T              DRV8714_word         = DRV8714_Get_Word(channel);
   bit_t                    DRV8714_bit_position  = DRV8714_Get_Bit (channel);
   bool                     state;

   uint16_t                  *DRV8714_rxd_addr     = ( uint16_t *) DRV8714_Reg_Rx_Buffer[DRV8714_index_17][DRV8714_register];

   //Get Channel state from Rxd Buffer
   //After getting the register, bit position and byte number information - the bit value is read
   state = (bool)Extract_Bits(*DRV8714_rxd_addr, DRV8714_bit_position, BIT_1);
   return state;
}



//=============================================================================
// DRV8714_DISCRETE_Get_Immediate_State
//=============================================================================
 

bool DRV8714_DISCRETE_Get_Immediate_State(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T   in_configuration )
{
    DRV8714_Rx_Discrete_Channel_T discrete_bit   = (DRV8714_Rx_Discrete_Channel_T)DRV8714_Get_Channel( in_configuration );
    uint32_t channel         = DRV8714_Rx_Channel_Lookup [discrete_bit];
    DRV8714_Message_T DRV8714_message_id = DRV8714_Get_Message(channel);

   //send the message immediately to know the latest status of the discrete bits
   (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_message_id);

   
   return ( DRV8714_DISCRETE_Get_State( in_configuration ) );
}

//=============================================================================
//DRV8714_DISCRETE_Toggle_State
//=============================================================================

void DRV8714_DISCRETE_Toggle_State( IO_Configuration_T in_configuration )
{
   bool state;

   //Get state of discrete channel
   state = \
   DRV8714_DISCRETE_Get_State(in_configuration);

   if (state == (bool)FALSE)
   {
      state = (bool)TRUE;
   }
   else
   {
      state = (bool)FALSE;
   }

   //Set (toggle) state of channel based on current state
   DRV8714_DISCRETE_Set_State(in_configuration, state);

}

//=============================================================================
//DRV8714_DISCRETE_Toggle_Immediate_State
//=============================================================================

void DRV8714_DISCRETE_Toggle_Immediate_State( IO_Configuration_T in_configuration )
{
   bool state;

   //Get state of discrete channel
   state = \
   DRV8714_DISCRETE_Get_Immediate_State(in_configuration);

   if (state == (bool)FALSE)
   {
      state = (bool)TRUE;
   }
   else
   {
      state = (bool)FALSE;
   }

   //Set (toggle) state of channel based on current state
   DRV8714_DISCRETE_Set_Immediate_State(in_configuration, state);

}
