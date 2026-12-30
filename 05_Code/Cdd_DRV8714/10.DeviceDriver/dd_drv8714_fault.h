#ifndef DD_DRV8714_FAULT_H
#define DD_DRV8714_FAULT_H
//=============================================================================
//
//       
//
//       
//
// ============================================================================
// %full_filespec  : dd_drv8714_fault.h
//
//
// %date_created   : May-08-2021 %
//
// %derived_by     : sj7t5v %
//
// %date_modified  : May-08-2021 %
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
// #include "fault.h"
//=============================================================================
// DRV8714 Macros definition
//=============================================================================
//=============================================================================
//DRV8714 fault bits enum
// ============================================================================
typedef enum DRV8714_Fault_Bit_Tag
{
    DRV8714_CHANNEL_IC_STAT1_SPI_OK,
    DRV8714_CHANNEL_IC_STAT2_SCLK_FLT,
    DRV8714_CHANNEL_IC_STAT2_WD_FLT,
    DRV8714_CHANNEL_IC_STAT2_OTW,
    DRV8714_CHANNEL_IC_STAT2_OTSD,
    DRV8714_CHANNEL_IC_STAT2_PVDD_UV,
    DRV8714_CHANNEL_IC_STAT2_VCP_UV,
    DRV8714_CHANNEL_IC_STAT1_DS_GS,
    DRV8714_CHANNEL_IC_STAT2_PVDD_OV,
    DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_1,
    DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_2,
    DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_3,
    DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_4,
    DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_1,
    DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_2,
    DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_3,
    DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_4,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_1,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_2,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_3,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_4,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_1,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_2,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_3,
    DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_4,
    DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_1,
    DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_2,
    DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_3,
    DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_4,
    DRV8714_MAXIMUM_FAULT_BITS
} DRV8714_Fault_Bit_T;

//=============================================================================
//DRV8714 fault channel enum
// ============================================================================
typedef enum DRV8714_Fault_Channel_Tag
{
   DRV8714_FAULT_CHANNEL_SYSTEM_FAULT,
   DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT,
   DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT,
   DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT,
   DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT,
   DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT,
   DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT,
   DRV8714_FAULT_CHANNEL_MAX
}DRV8714_Fault_Channel_T;

//=============================================================================
//DRV8714 DS_GS Fault enum
// ============================================================================
typedef enum DRV8714_DS_GS_Fault_Tag
{
    DRV8714_VDS_OVERCURRENT_FAULT_ON_LOW_SIDE_4_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_HIGH_SIDE_4_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_LOW_SIDE_3_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_HIGH_SIDE_3_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_LOW_SIDE_2_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_HIGH_SIDE_2_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_LOW_SIDE_1_MOSFET,
    DRV8714_VDS_OVERCURRENT_FAULT_ON_HIGH_SIDE_1_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_LOW_SIDE_4_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_HIGH_SIDE_4_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_LOW_SIDE_3_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_HIGH_SIDE_3_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_LOW_SIDE_2_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_HIGH_SIDE_2_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_LOW_SIDE_1_MOSFET,
    DRV8714_VGS_GATE_FAULT_ON_HIGH_SIDE_1_MOSFET,
    DRV8714_DS_GS_FAULT_CHANNEL_MAX,
}DRV8714_DS_GS_Fault_T;



// #define DRV8874_Fault_Diag


//=============================================================================
// @DRV8714 fault macros
//=============================================================================
#define   DRV8714_WORD_CLEAR_VALUE        (0x0000)


#define   DRV8714_FAULT_CHANNEL_SYSTEM_FAULT_TESTED_BITS (0x1F) // Tested bit set to true for STB STB Open Thermal and Regulation faults
#define   DRV8714_FAULT_CHANNEL_SYSTEM_FAULT_OCCURRED_BITS (0x1F) // Occurred bit set to true for STB STB Open Thermal and Regulation faults
#define   DRV8714_FAULT_CHANNEL_SYSTEM_FAULT_SUPPORTED_BITS (0x1F) // Supported bit set to true for STB STB Open Thermal and Regulation faults

#define   DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT_TESTED_BITS (0x17) // Tested bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT_OCCURRED_BITS (0x17) // Occurred bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT_SUPPORTED_BITS (0x17) // Supported bit set to true for STB faults

#define   DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT_TESTED_BITS (0xF) // Tested bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT_OCCURRED_BITS (0xF) // Occurred bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT_SUPPORTED_BITS (0xF) // Supported bit set to true for STB faults

#define   DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT_TESTED_BITS (0xF) // Tested bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT_OCCURRED_BITS (0xF) // Occurred bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT_SUPPORTED_BITS (0xF) // Supported bit set to true for STB faults

#define   DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT_TESTED_BITS (0xF) // Tested bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT_OCCURRED_BITS (0xF) // Occurred bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT_SUPPORTED_BITS (0xF) // Supported bit set to true for STB faults

#define   DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT_TESTED_BITS (0xF) // Tested bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT_OCCURRED_BITS (0xF) // Occurred bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT_SUPPORTED_BITS (0xF) // Supported bit set to true for STB faults

#define   DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT_TESTED_BITS (0xF) // Tested bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT_OCCURRED_BITS (0xF) // Occurred bit set to true for STB faults
#define   DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT_SUPPORTED_BITS (0xF) // Supported bit set to true for STB faults


#define   DRV8714_Fault_Channel_Mask (0x1800) // Fault channel stored in [11-12] bits of the fault channel lookup
#define   DRV8714_Fault_Register_Mask (0x07E0) // Register ID stored in [5-10] bits of the fault channel lookup
#define   DRV8714_Fault_Word_Mask    (0x0018) // Word Number stored in [3-4] bits of the fault channel lookup
#define   DRV8714_Fault_Bit_Mask     (0x0007) // Bit position stored in [0-2] bits of the fault channel lookup

#define   DRV8714_Get_Fault_Channel_Number(channel) ((DRV8714_Fault_Channel_T)(((channel) & DRV8714_Fault_Channel_Mask) >> BIT_11))
#define   DRV8714_Get_Fault_Bit_Register(channel)  ((DRV8714_Rx_Register_T)(((channel) & DRV8714_Fault_Register_Mask) >> BIT_5))
#define   DRV8714_Get_Fault_Bit_Word(channel)      ((DRV8714_Word_T)(((channel) & DRV8714_Fault_Word_Mask) >> BIT_3))
#define   DRV8714_Get_Fault_Bit_Position(channel)  ((bit_t)((channel) & DRV8714_Fault_Bit_Mask))

//=============================================================================
// @Fault macro
//=============================================================================
// this macro takes the bit position, byte, register and the channel details concatenates them.
#define   DRV8714_Make_Fault_Channel(channel_no, reg_name, word_num, bit_pos) \
     ( ((channel_no) << BIT_11) | ((reg_name) << BIT_5) | ((word_num) << BIT_3) | (bit_pos) )

//=============================================================================
// DRV8714 fault log buffers
//=============================================================================

// extern Fault_Log_T   DRV8714_Fault_Log[][DRV8714_FAULT_CHANNEL_MAX];
extern uint16_t   DRV8714_Fault_Log[][DRV8714_FAULT_CHANNEL_MAX];

//======================================================================================
//fault interface set and get macros
//======================================================================================

// @enum DRV8714_FAULT_Configuration_Position_T | Defines position for extract and insertion
typedef enum DRV8714_FAULT_Configuration_Position_Tag
{
    DRV8714_FAULT_CHANNEL_POSITION = 18  // [18-23] Fault channel position
}   DRV8714_FAULT_Configuration_Position_T;

// @enum DRV8714_FAULT_Configuration_Width_T | Defines width for extract and insertion
typedef enum DRV8714_FAULT_Configuration_Width_Tag
{
    DRV8714_FAULT_CHANNEL_WIDTH = 6  // [18-23] Fault channel width
}   DRV8714_FAULT_Configuration_Width_T;

//============================================================================================================
// DRV8714_Set_Fault_Channel
//
// @func selects the fault bit
//
// @parm DRV8714_Fault_Bit_T
//
// @rdesc
//
// @end
//===========================================================================================================
#define DRV8714_Set_Fault_Channel(x,y) \
    (IO_Configuration_T)( Insert_Bits( x, y, DRV8714_FAULT_CHANNEL_POSITION, DRV8714_FAULT_CHANNEL_WIDTH ))
//============================================================================================================
// DRV8714_Get_Fault_Channel
//
// @func get the fault channel
//
// @parm DRV8714_Fault_Bit_T
//
// @rdesc returns the fault bit
//
// @end
//===========================================================================================================
#define DRV8714_Get_Fault_Channel(x) \
    (DRV8714_Fault_Bit_T)( Extract_Bits( x, DRV8714_FAULT_CHANNEL_POSITION, DRV8714_FAULT_CHANNEL_WIDTH ) )

//=============================================================================

//=============================================================================
// @DRV8714 Fault Status function declarations
//=============================================================================
//=============================================================================
// DRV8714_FAULT_Diagnose_Device_Fault
//
// @func Get the Fault information from the specified register and logs into 
//       the correspondingly mapped fault log buffer.
// Fault data returned by the SPI message is decoded and corresponding mapped Faults
//  are set with captured values and tested bit of fault will be set.
//   This function is called in the ExecuteAfter function of the SPI message.
//
// @parm IO_Configuration_T | in_configuration | Specifies which output on which
//       DRV8714 in the system to diagnose
//
// @end
//=============================================================================
void DRV8714_FAULT_Diagnose_Device_Fault(
    IO_Configuration_T  in_configuration);


//=============================================================================
// DRV8714_FAULT_Get_Device_Fault
//
// @func Returns the status of a requested fault type
//
// @parm IO_Configuration_T | in_configuration | A configurable value set in
//          io_config.h that specifies the device type, device number,
//          Fault type, and device specific information.
//
// @rdesc if there are any faults on the device.
//
// @end
//=============================================================================
bool DRV8714_FAULT_Get_Device_Fault(
    IO_Configuration_T  in_configuration);

//=============================================================================
// DRV8714_FAULT_Clear_Device_Fault
//
// @func Clears the Fault status of a requested device in configuration
//
// @parm IO_Configuration_T | in_configuration | A configurable value set in
//          io_config.h that specifies the device type, device number,
//          Fault type, and device specific information.
//
// @rdesc 
//
// @end
//=============================================================================
void DRV8714_FAULT_Clear_Device_Fault(
    IO_Configuration_T  in_configuration);

//=============================================================================
// DRV8714_Set_All_Faults
//
// @func This function shall set all the tested bits and occurred bits for all the fault
// log buffers to 1 to indiacate that the fault information cannot be used.
//
// @parm IO_Configuration_T | in_configuration | Specifies the index of DRV8714 IC
//
// @rdesc NONE
//
// @end
//=============================================================================
void DRV8714_Set_All_Faults(
    IO_Configuration_T  in_configuration);

//=============================================================================
// DRV8714_Get_SPI_Fault_Status
//
// @func This function will return the status of SPI_FLT bit, which gives the 
// information about the last spi transmission status
//
// @parm IO_Configuration_T | in_configuration | Specifies the index od DRV8714 IC
//
// @rdesc bool | true : There is a spi fault on the last transfer of DRV8714
//               false : There is no spi fault on the last transfer of DRV8714
//
// @end
//=============================================================================
bool DRV8714_Get_SPI_Fault_Status(
    IO_Configuration_T  in_configuration);

//=============================================================================
//DRV8714_FAULT_Get_Channel_Fault
//=============================================================================
bool DRV8714_FAULT_Get_Channel_Fault(
    IO_Configuration_T  in_configuration);

DRV8714_DS_GS_Fault_T DRV8714_Get_VDS_Overcurrent_Fault_and_VGS_Gate_Fault(IO_Configuration_T in_configuration);


#endif // DD_DRV8714_FAULT_H



















