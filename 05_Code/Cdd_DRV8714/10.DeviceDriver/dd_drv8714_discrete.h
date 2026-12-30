#ifndef DD_DRV8714_DISCRETE_H
#define DD_DRV8714_DISCRETE_H
//=============================================================================
//
//       
//
//       
//
// ============================================================================
// %full_filespec  : dd_drv8714_discrete.h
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

//=============================================================================
// @enum DRV8714 Tx Discrete control bits enum
//=============================================================================
typedef enum DRV8714_Tx_Discrete_Channel_Tag
{
    DRV8714_TX_CH_IC_CTRL1_EN_DRV, //Enable gate drivers
    DRV8714_TX_CH_IC_CTRL1_EN_OLSC, //Enable offline open load and short circuit diagnostic
    DRV8714_TX_CH_IC_CTRL1_CLR_FLT, //Clear latched fault status information
    DRV8714_TX_CH_IC_CTRL2_DIS_SSC, //Enable Spread spectrum clocking
    DRV8714_TX_CH_IC_CTRL2_DRVOFF_nFLT, //Sets DRVOFF/nFLT multi-function pin mode
    DRV8714_TX_CH_IC_CTRL2_WD_EN, //Watchdog timer Enable
    DRV8714_TX_CH_IC_CTRL2_WD_WIN, ////Watchdog timer window
    DRV8714_TX_CH_PWM_CTRL3_HB1_HL,  //Map half-bridge 1 PWM to high-side or low-side gate driver.
    DRV8714_TX_CH_PWM_CTRL3_HB2_HL,  //Map half-bridge 1 PWM to high-side or low-side gate driver.
    DRV8714_TX_CH_PWM_CTRL3_HB3_HL,  //Map half-bridge 1 PWM to high-side or low-side gate driver.
    DRV8714_TX_CH_PWM_CTRL3_HB4_HL,  //Map half-bridge 1 PWM to high-side or low-side gate driver.
    DRV8714_TX_CH_PWM_CTRL4_HB1_FW,  //Configure freewheeling setting for half-bridge 1
    DRV8714_TX_CH_PWM_CTRL4_HB2_FW,  //Configure freewheeling setting for half-bridge 2
    DRV8714_TX_CH_PWM_CTRL4_HB3_FW,  //Configure freewheeling setting for half-bridge 3
    DRV8714_TX_CH_PWM_CTRL4_HB4_FW,  //Configure freewheeling setting for half-bridge 4
    DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO1,  //Enable low current IDRVN and IDRVP mode for half-bridge 1
    DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO2,  //Enable low current IDRVN and IDRVP mode for half-bridge 2
    DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO3,  //Enable low current IDRVN and IDRVP mode for half-bridge 3
    DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO4,  //Enable low current IDRVN and IDRVP mode for half-bridge 4
    DRV8714_TX_CH_DRV_CTRL1_VGS_IND,    //VGS fault independent shutdown mode configuration
    DRV8714_TX_CH_DRV_CTRL1_VGS_LVL,    //VGS threshold comparator level
    DRV8714_TX_CH_DRV_CTRL1_VGS_HS_DIS, //VGS dead-time handshake monitor disable
    DRV8714_TX_CH_DRV_CTRL1_VDS_IND,    //VDS fault independent shutdown mode configuration
    DRV8714_TX_CH_OLSC_CTRL1_PU_SH1,    //Half-bridge 1 pull up diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PD_SH1,    //Half-bridge 1 pull DOWN diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PU_SH2,    //Half-bridge 2 pull up diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PD_SH2,    //Half-bridge 2 pull DOWN diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PU_SH3,    //Half-bridge 3 pull up diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PD_SH3,    //Half-bridge 3 pull DOWN diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PU_SH4,    //Half-bridge 4 pull up diagnostic current source
    DRV8714_TX_CH_OLSC_CTRL1_PD_SH4,    //Half-bridge 4 pull DOWN diagnostic current source
    DRV8714_TX_CH_CSA_CTRL1_CSA_DIV_1,  //Current shunt amplifier 1 reference voltage divider
    DRV8714_TX_CH_CSA_CTRL1_CSA_DIV_2,  //Current shunt amplifier 2 reference voltage divider
    DRV8714_TX_CH_PDR_CTRL9_EN_PDR_1,   //Enable PDR loop control for half-bridge 1.
    DRV8714_TX_CH_PDR_CTRL9_PDR_ERR_1,  //PDR loop error limit for half-bridge 1.
    DRV8714_TX_CH_PDR_CTRL9_EN_PDR_2,   //Enable PDR loop control for half-bridge 2.
    DRV8714_TX_CH_PDR_CTRL9_PDR_ERR_2,  //PDR loop error limit for half-bridge 2.
    DRV8714_TX_CH_PDR_CTRL10_EN_PDR_3,   //Enable PDR loop control for half-bridge 3.
    DRV8714_TX_CH_PDR_CTRL10_PDR_ERR_3,  //PDR loop error limit for half-bridge 3.
    DRV8714_TX_CH_PDR_CTRL10_EN_PDR_4,   //Enable PDR loop control for half-bridge 4.
    DRV8714_TX_CH_PDR_CTRL10_PDR_ERR_4,  //PDR loop error limit for half-bridge 4.
    DRV8714_TX_CH_STC_CTRL1_EN_STC_1,    //Enable STC loop control for half-bridge 1
    DRV8714_TX_CH_STC_CTRL1_STC_ERR_1,   //STC loop error limit for half-bridge 1
    DRV8714_TX_CH_STC_CTRL2_EN_STC_2,    //Enable STC loop control for half-bridge 2
    DRV8714_TX_CH_STC_CTRL2_STC_ERR_2,   //STC loop error limit for half-bridge 2
    DRV8714_TX_CH_STC_CTRL3_EN_STC_3,    //Enable STC loop control for half-bridge 3
    DRV8714_TX_CH_STC_CTRL3_STC_ERR_3,   //STC loop error limit for half-bridge 3
    DRV8714_TX_CH_STC_CTRL4_EN_STC_4,    //Enable STC loop control for half-bridge 4
    DRV8714_TX_CH_STC_CTRL4_STC_ERR_4,   //STC loop error limit for half-bridge 4
    DRV8714_TX_CH_DCC_CTRL1_EN_DCC_1,    //Enable duty cycle compensation for half-bridge 1
    DRV8714_TX_CH_DCC_CTRL1_EN_DCC_2,    //Enable duty cycle compensation for half-bridge 2
    DRV8714_TX_CH_DCC_CTRL1_EN_DCC_3,    //Enable duty cycle compensation for half-bridge 3
    DRV8714_TX_CH_DCC_CTRL1_EN_DCC_4,    //Enable duty cycle compensation for half-bridge 4
    DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_1,  //Current polarity detection mode for half-bridge 1
    DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_2,  //Current polarity detection mode for half-bridge 2
    DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_3,  //Current polarity detection mode for half-bridge 3
    DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_4,  //Current polarity detection mode for half-bridge 4
    DRV8714_TX_CH_PST_CTRL1_FW_MAX_1,    //Gate drive current used for freewheeling MOSFET for half-bridge 1
    DRV8714_TX_CH_PST_CTRL1_FW_MAX_2,    //Gate drive current used for freewheeling MOSFET for half-bridge 2
    DRV8714_TX_CH_PST_CTRL1_FW_MAX_3,    //Gate drive current used for freewheeling MOSFET for half-bridge 3
    DRV8714_TX_CH_PST_CTRL1_FW_MAX_4,    //Gate drive current used for freewheeling MOSFET for half-bridge 4
    DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_1,   //Enable post-charge time delay
    DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_2,   //Enable post-charge time delay
    DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_3,   //Enable post-charge time delay
    DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_4,   //Enable post-charge time delay
    DRV8714_TX_CH_MAX
}DRV8714_Tx_Discrete_Channel_T;

//=============================================================================
// @enum DRV8714 Rx Discrete Status bits enum
//=============================================================================
typedef enum DRV8714_Rx_Discrete_Channel_Tag
{
    DRV8714_RX_CH_IC_CTRL1_EN_DRV, //Enable gate drivers
    DRV8714_RX_CH_IC_CTRL1_EN_OLSC, //Enable offline open load and short circuit diagnostic
    DRV8714_RX_CH_IC_CTRL1_CLR_FLT, //Clear latched fault status information.
    DRV8714_RX_CH_IC_CTRL2_DIS_SSC, //Enable Spread spectrum clocking
    DRV8714_RX_CH_IC_CTRL2_DRVOFF_nFLT, //Sets DRVOFF/nFLT multi-function pin mode
    DRV8714_RX_CH_IC_CTRL2_WD_EN, //Watchdog timer Enable
    DRV8714_RX_CH_IC_CTRL2_WD_WIN, //Watchdog timer window.
    DRV8714_RX_CH_PWM_CTRL3_HB1_HL,  //Map half-bridge 1 PWM to high-side or low-side gate driver.
    DRV8714_RX_CH_PWM_CTRL3_HB2_HL,  //Map half-bridge 2 PWM to high-side or low-side gate driver.
    DRV8714_RX_CH_PWM_CTRL3_HB3_HL,  //Map half-bridge 3 PWM to high-side or low-side gate driver.
    DRV8714_RX_CH_PWM_CTRL3_HB4_HL,  //Map half-bridge 4 PWM to high-side or low-side gate driver.
    DRV8714_RX_CH_PWM_CTRL4_HB1_FW,  //Configure freewheeling setting for half-bridge 1
    DRV8714_RX_CH_PWM_CTRL4_HB2_FW,  //Configure freewheeling setting for half-bridge 1
    DRV8714_RX_CH_PWM_CTRL4_HB3_FW,  //Configure freewheeling setting for half-bridge 1
    DRV8714_RX_CH_PWM_CTRL4_HB4_FW,  //Configure freewheeling setting for half-bridge 1
    DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO1,  //Enable low current IDRVN and IDRVP mode for half-bridge 1
    DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO2,  //Enable low current IDRVN and IDRVP mode for half-bridge 2
    DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO3,  //Enable low current IDRVN and IDRVP mode for half-bridge 3
    DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO4,  //Enable low current IDRVN and IDRVP mode for half-bridge 4
    DRV8714_RX_CH_DRV_CTRL1_VGS_IND,    //VGS fault independent shutdown mode configuration
    DRV8714_RX_CH_DRV_CTRL1_VGS_LVL,    //VGS threshold comparator level
    DRV8714_RX_CH_DRV_CTRL1_VGS_HS_DIS,    //VGS dead-time handshake monitor disable
    DRV8714_RX_CH_DRV_CTRL1_VDS_IND,    //VDS fault independent shutdown mode configuration
    DRV8714_RX_CH_OLSC_CTRL1_PU_SH1,    //Half-bridge 1 pull up diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PD_SH1,    //Half-bridge 1 pull DOWN diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PU_SH2,    //Half-bridge 2 pull up diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PD_SH2,    //Half-bridge 2 pull DOWN diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PU_SH3,    //Half-bridge 3 pull up diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PD_SH3,    //Half-bridge 3 pull DOWN diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PU_SH4,    //Half-bridge 4 pull up diagnostic current source
    DRV8714_RX_CH_OLSC_CTRL1_PD_SH4,    //Half-bridge 4 pull DOWN diagnostic current source
    DRV8714_RX_CH_CSA_CTRL1_CSA_DIV_1,  //Current shunt amplifier 1 reference voltage divider
    DRV8714_RX_CH_CSA_CTRL1_CSA_DIV_2,  //Current shunt amplifier 2 reference voltage divider
    DRV8714_RX_CH_PDR_CTRL9_EN_PDR_1,   //Enable PDR loop control for half-bridge 1.
    DRV8714_RX_CH_PDR_CTRL9_PDR_ERR_1,  //PDR loop error limit for half-bridge 1.
    DRV8714_RX_CH_PDR_CTRL9_EN_PDR_2,   //Enable PDR loop control for half-bridge 2.
    DRV8714_RX_CH_PDR_CTRL9_PDR_ERR_2,  //PDR loop error limit for half-bridge 2.
    DRV8714_RX_CH_PDR_CTRL10_EN_PDR_3,   //Enable PDR loop control for half-bridge 3.
    DRV8714_RX_CH_PDR_CTRL10_PDR_ERR_3,  //PDR loop error limit for half-bridge 3.
    DRV8714_RX_CH_PDR_CTRL10_EN_PDR_4,   //Enable PDR loop control for half-bridge 4.
    DRV8714_RX_CH_PDR_CTRL10_PDR_ERR_4,  //PDR loop error limit for half-bridge 4.
    DRV8714_RX_CH_STC_CTRL1_EN_STC_1,    //Enable STC loop control for half-bridge 1
    DRV8714_RX_CH_STC_CTRL1_STC_ERR_1,   //STC loop error limit for half-bridge 1
    DRV8714_RX_CH_STC_CTRL2_EN_STC_2,    //Enable STC loop control for half-bridge 2
    DRV8714_RX_CH_STC_CTRL2_STC_ERR_2,   //STC loop error limit for half-bridge 2
    DRV8714_RX_CH_STC_CTRL3_EN_STC_3,    //Enable STC loop control for half-bridge 3
    DRV8714_RX_CH_STC_CTRL3_STC_ERR_3,   //STC loop error limit for half-bridge 3
    DRV8714_RX_CH_STC_CTRL4_EN_STC_4,    //Enable STC loop control for half-bridge 4
    DRV8714_RX_CH_STC_CTRL4_STC_ERR_4,   //STC loop error limit for half-bridge 4
    DRV8714_RX_CH_DCC_CTRL1_EN_DCC_1,    //Enable duty cycle compensation for half-bridge 1
    DRV8714_RX_CH_DCC_CTRL1_EN_DCC_2,    //Enable duty cycle compensation for half-bridge 2
    DRV8714_RX_CH_DCC_CTRL1_EN_DCC_3,    //Enable duty cycle compensation for half-bridge 3
    DRV8714_RX_CH_DCC_CTRL1_EN_DCC_4,    //Enable duty cycle compensation for half-bridge 4
    DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_1,  //Current polarity detection mode for half-bridge 1
    DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_2,  //Current polarity detection mode for half-bridge 2
    DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_3,  //Current polarity detection mode for half-bridge 3
    DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_4,  //Current polarity detection mode for half-bridge 4
    DRV8714_RX_CH_PST_CTRL1_FW_MAX_1,    //Gate drive current used for freewheeling MOSFET for half-bridge 1
    DRV8714_RX_CH_PST_CTRL1_FW_MAX_2,    //Gate drive current used for freewheeling MOSFET for half-bridge 2
    DRV8714_RX_CH_PST_CTRL1_FW_MAX_3,    //Gate drive current used for freewheeling MOSFET for half-bridge 3
    DRV8714_RX_CH_PST_CTRL1_FW_MAX_4,    //Gate drive current used for freewheeling MOSFET for half-bridge 4
    DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_1, //Enable post-charge time delay
    DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_2, //Enable post-charge time delay
    DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_3, //Enable post-charge time delay
    DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_4, //Enable post-charge time delay
    DRV8714_RX_CH_IC_STAT1_SPI_OK,
    DRV8714_RX_CH_IC_STAT1_POR,
    DRV8714_RX_CH_SGD_STAT1_IDIR_1,       // Indicated current direction for half-bridge 1
    DRV8714_RX_CH_SGD_STAT1_IDIR_2,       // Indicated current direction for half-bridge 2
    DRV8714_RX_CH_SGD_STAT1_IDIR_3,       // Indicated current direction for half-bridge 3
    DRV8714_RX_CH_SGD_STAT1_IDIR_4,       // Indicated current direction for half-bridge 4
    DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_1,  // Indicates unknown current direction for half-bridge 1
    DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_2,  // Indicates unknown current direction for half-bridge 2
    DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_3,  // Indicates unknown current direction for half-bridge 3
    DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_4,  // Indicates unknown current direction for half-bridge 4
    DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_1,  // Indicates pre-charge underflow or overflow fault for half-bridge 1
    DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_2,  // Indicates pre-charge underflow or overflow fault for half-bridge 2
    DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_3,  // Indicates pre-charge underflow or overflow fault for half-bridge 3
    DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_4,  // Indicates pre-charge underflow or overflow fault for half-bridge 4
    DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_1,  // Indicates pre-discharge underflow or overflow fault for half-bridge 1
    DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_2,  // Indicates pre-discharge underflow or overflow fault for half-bridge 1
    DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_3,  // Indicates pre-discharge underflow or overflow fault for half-bridge 1
    DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_4,  // Indicates pre-discharge underflow or overflow fault for half-bridge 1
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_1,  // Indicates falling slew time TDRV overflow for half-bridge 1
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_2,  // Indicates falling slew time TDRV overflow for half-bridge 2
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_3,  // Indicates falling slew time TDRV overflow for half-bridge 3
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_4,  // Indicates falling slew time TDRV overflow for half-bridge 4
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_1,  // Indicates rising slew time TDRV overflow for half-bridge 1
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_2,  // Indicates rising slew time TDRV overflow for half-bridge 2
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_3,  // Indicates rising slew time TDRV overflow for half-bridge 3
    DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_4,  // Indicates rising slew time TDRV overflow for half-bridge 4
    DRV8714_RX_CH_MAX
}DRV8714_Rx_Discrete_Channel_T;

//=============================================================================
//@enum DRV8714 register words
//=============================================================================
typedef enum DRV8714_Word_Tag
{
   DRV8714_WORD0,
   //@emem DRV8714 maximum words
   DRV8714_WORD_MAX
}  DRV8714_Word_T;



//Message ID stored in [9-11] bits of the channel lookup
#define DRV8714_MESSAGE_MASK (0xFE00)

//Register ID stored in [5-8] bits of the channel lookup
#define DRV8714_REGISTER_MASK (0x001E0)

//Word Number stored in [4] bits of the channel lookup
#define DRV8714_WORD_MASK (0x00010)

//Bit position stored in [0-3] bits of the channel lookup
#define DRV8714_BIT_MASK (0x0000F)

//=============================================================================
//Extract Message ID from Channel lookup
//=============================================================================
#define  DRV8714_Get_Message(in_configuration) \
      ((DRV8714_Message_T)(((in_configuration) & DRV8714_MESSAGE_MASK)>> BIT_9))

//=============================================================================
//Extract Register ID from Channel lookup
//=============================================================================
#define  DRV8714_Get_Tx_Discrete_Channel_Register(in_configuration) \
      ((DRV8714_Tx_Register_T)(((in_configuration) & DRV8714_REGISTER_MASK)>> BIT_5))

//=============================================================================
//Extract Register ID from Channel lookup
//=============================================================================
#define  DRV8714_Get_Rx_Discrete_Channel_Register(in_configuration) \
      ((DRV8714_Rx_Register_T)(((in_configuration) & DRV8714_REGISTER_MASK)>> BIT_5))

//=============================================================================
//Extract Word number from Channel lookup
//=============================================================================
#define  DRV8714_Get_Word(in_configuration) \
      ((DRV8714_Word_T)(((in_configuration) & DRV8714_WORD_MASK) >> BIT_4))

//=============================================================================
//Extract Bit position from Channel lookup
//=============================================================================
#define  DRV8714_Get_Bit(in_configuration) \
      ((bit_t)((in_configuration) & DRV8714_BIT_MASK))

//=============================================================================
//Discrete make channel macro
//=============================================================================
#define  DRV8714_Make_Channel(msg_id,reg_name,word_num,bit_pos) \
      ( ((msg_id)<<9) | ( (reg_name)<<5) | ( (word_num)<<4) | (bit_pos) )


//=============================================================================
// Discrete interface Set and Get macros
//=============================================================================
//=============================================================================
// DRV8714_Discrete_Configuration_Position_T
//=============================================================================
typedef enum DRV8714_Discrete_Configuration_Position_Tag
{
   DRV8714_DISCRETE_CHANNEL_POSITION  = 2,  // [2-7]Discrete bit position
}  DRV8714_Discrete_Configuration_Position_T;
//=============================================================================
// DRV8714_Discrete_Configuration_Width_T
//=============================================================================
typedef enum DRV8714_Discrete_Configuration_Width_Tag
{
   DRV8714_DISCRETE_CHANNEL_WIDTH  = 6,   //  [2-7]Discrete bit width
}  DRV8714_Discrete_Configuration_Width_T;

//============================================================================================================
// DRV8714_Set_Channel
//
// @func Select discrete bit that has to be set/reset
//
// @parm DRV8714_Discrete_Channel_T
//
// @rdesc
//
// @end
//===========================================================================================================
#define DRV8714_Set_Channel(x,y) \
   (IO_Configuration_T)( Insert_Bits( x, y, DRV8714_DISCRETE_CHANNEL_POSITION, DRV8714_DISCRETE_CHANNEL_WIDTH) )
//============================================================================================================
// DRV8714_Get_Channel
//
// @func Returns the discrete bit that has to be set/reset
//
// @parm DRV8714_Tx_Discrete_Channel_T or DRV8714_Rx_Discrete_Channel_T
//
// @rdesc
//
// @end
//===========================================================================================================
#define  DRV8714_Get_Channel(x) \
      (uint8_t)( Extract_Bits( x, DRV8714_DISCRETE_CHANNEL_POSITION, DRV8714_DISCRETE_CHANNEL_WIDTH) )



//DRV8714_DISCRETE_Set_State
//
//@func Performs a discrete output function directly to the I/O port
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in
//io_config.h that specifies the device type, device number,
//pin output, and device specific information.
//
//@parm bool      | in_state | requested state for the pin
//@flag true | pin is active
//@flag false | pin is inactive
//
//@rdesc none
//
//@end
//=============================================================================
void DRV8714_DISCRETE_Set_State(
   IO_Configuration_T in_configuration,
   bool in_state );
//=============================================================================
//DRV8714_DISCRETE_Set_Immediate_State
//
//@func Performs a discrete output function directly to the I/O port
//immediately (unbuffered).
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in
//io_config.h that specifies the device type, device number,
//pin output, and device specific information.
//
//@parm bool      | in_state | requested state for the pin
//@flag true | pin is active
//@flag false | pin is inactive
//
//@rdesc none
//
//@end
//=============================================================================
void DRV8714_DISCRETE_Set_Immediate_State(
   IO_Configuration_T in_configuration,
   bool in_state );
//=============================================================================
//DRV8714_DISCRETE_Get_State
//
//@func Gets the current state of the given discrete input directly
//from the I/O port.
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in
//io_config.h that specifies the device type, device number,
//pin output, and device specific information.
//
//@rdesc state of the pin as defined by its configuration value
//@flag true | pin is active
//@flag false | pin is inactive
//
//@end
//=============================================================================
bool DRV8714_DISCRETE_Get_State( IO_Configuration_T in_configuration );
//=============================================================================
//DRV8714_DISCRETE_Get_Immediate_State
//
//@func Gets the current state of the given discrete input directly
//from the I/O port immediately ( unbuffered ).
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in
//io_config.h that specifies the device type, device number,
//pin output, and device specific information.
//
//@rdesc state of the pin as defined by its configuration value
//@flag true | pin is active
//@flag false | pin is inactive
//
//@end
//=============================================================================
bool DRV8714_DISCRETE_Get_Immediate_State( IO_Configuration_T in_configuration );
//=============================================================================
//DRV8714_DISCRETE_Toggle_State
//
//@func Toggles the state of the desired output
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in
//io_config.h that specifies the device type, device number,
//pin output, and device specific information.
//
//@rdesc none
//
//@end
//=============================================================================
void DRV8714_DISCRETE_Toggle_State( IO_Configuration_T in_configuration );
//=============================================================================
//DRV8714_DISCRETE_Toggle_Immediate_State
//
//@func Toggles the state of the desired output
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in
//io_config.h that specifies the device type, device number,
//pin output, and device specific information.
//
//@rdesc none
//
//@end
//=============================================================================
void DRV8714_DISCRETE_Toggle_Immediate_State( IO_Configuration_T in_configuration );
#endif /*ifndef(DD_DRV8714_DISCRETE_H)*/









