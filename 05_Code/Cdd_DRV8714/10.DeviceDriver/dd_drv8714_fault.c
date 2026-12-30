//=============================================================================
//
//       
//
//       
//
// ============================================================================
// %full_filespec  : dd_drv8714_fault.c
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
// #include "io_config.h"


uint16 FAULT_Set_Channel_Supported(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Occured_Open_Circuit(uint16 in_a, uint16 in_b){}
uint16 FAULT_Get_Channel_Occured(bool in_a){}
uint16 FAULT_Set_Tested_Open_Circuit(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Occured_Short_To_Ground(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Tested_Short_To_Ground(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Occured_Short_To_Battery(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Occured_Thermal(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Tested_Short_To_Battery(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Tested_Thermal(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Occured_Voltage_Regulation(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Tested_Voltage_Regulation(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Channel_Tested(uint16 in_a, uint16 in_b){}
uint16 FAULT_Set_Channel_Occured(uint16 in_a, uint16 in_b){}
uint16 FAULT_Get_Occured_Short_To_Ground(uint16 in_a, uint16 in_b){}

//=============================================================================
// DRV8714 fault log buffers
//=============================================================================
/*MISRA2012_RULE_8_7_JUSTIFICATION:This variable is used inside a2l file. Hence, no functional impact*/
// Fault_Log_T  DRV8714_Fault_Log[NUMBER_OF_DRV8714][DRV8714_FAULT_CHANNEL_MAX];/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
uint16_t  DRV8714_Fault_Log[NUMBER_OF_DRV8714][DRV8714_FAULT_CHANNEL_MAX];

/*MISRA2012_RULE_8_7_JUSTIFICATION:This variable is used inside a2l file. Hence, no functional impact*/
/*MISRA2012_RULE_1_1_JUSTIFICATION:No functional impact due to this operation,hence cab be ignored*/

//=============================================================================
//Fault channel look up
//=============================================================================
//this look up gives the details of the bit position and register details along with the corresponding fault channel
static const uint16_t DRV8714_Fault_Channel_Lookup[DRV8714_MAXIMUM_FAULT_BITS] =
{
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_SYSTEM_FAULT, DRV8714_RX_REG_IC_STAT1, DRV8714_WORD0, BIT_7), // SPI_OK
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_SYSTEM_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_1), // SCLK_FLT
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_SYSTEM_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_2), // WD_FLT
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_SYSTEM_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_4), // OTW
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_SYSTEM_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_3), // OTSD
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_7), // PVDD_UV
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_5), // VCP_UV
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT, DRV8714_RX_REG_IC_STAT1, DRV8714_WORD0, BIT_3), // DS_GS
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT, DRV8714_RX_REG_IC_STAT2, DRV8714_WORD0, BIT_6), // PVDD_OV
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_7), // PCHR_WARN_1
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_6), // PCHR_WARN_2
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_5), // PCHR_WARN_3
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_4), // PCHR_WARN_4
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_3), // PDCHR_WARN_1
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_2), // PDCHR_WARN_2
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_1), // PDCHR_WARN_3
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT, DRV8714_RX_REG_SGD_STAT2, DRV8714_WORD0, BIT_0), // PDCHR_WARN_4
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_7), // STC_WARN_F_1
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_6), // STC_WARN_F_2
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_5), // STC_WARN_F_3
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_4), // STC_WARN_F_4
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_3), // STC_WARN_R_1
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_2), // STC_WARN_R_2
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_1), // STC_WARN_R_3
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT, DRV8714_RX_REG_SGD_STAT3, DRV8714_WORD0, BIT_0), // STC_WARN_R_4
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT, DRV8714_RX_REG_SGD_STAT1, DRV8714_WORD0, BIT_3), // IDIR_WARN_1
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT, DRV8714_RX_REG_SGD_STAT1, DRV8714_WORD0, BIT_2), // IDIR_WARN_2
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT, DRV8714_RX_REG_SGD_STAT1, DRV8714_WORD0, BIT_1), // IDIR_WARN_3
    DRV8714_Make_Fault_Channel(DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT, DRV8714_RX_REG_SGD_STAT1, DRV8714_WORD0, BIT_0)  // IDIR_WARN_4
};

//=============================================================================
//Inline functions prototypes
//=============================================================================
//=============================================================================
// DRV8714_Get_Fault_Bit_Status
//
// @func This function shall return the value of the fault channel in the rxd
//
// @parm DRV8714_Device_Index_T | index | Index of the DRV8714 IC
//
// @parm uint16_t | fault_channel | specifies the fault channel 
//
// @rdesc NONE
//
// @end
//=============================================================================
static inline bool DRV8714_Get_Fault_Bit_Status(uint16_t fault_channel,
        DRV8714_Device_Index_T DRV8714_index_5);

//=============================================================================
//Static functions prototypes
//=============================================================================
//=============================================================================
// DRV8714_Update_Device_Faults
//
// @func This function shall update the fault log buffers for device level faults 
//       such as IC Overtemperature warning  
//       Temp above overtemperature warning threshold
//       VCC Under voltage
//       and SPI Failure   
//
// @parm DRV8714_Device_Index_T | index | Index of the DRV8714 IC
// @parm DRV8714_Rx_Register_T | DRV8714_register | Receive message register index
//
//
// @rdesc NONE
//
// @end
//=============================================================================


static void DRV8714_Update_System_Faults(DRV8714_Device_Index_T DRV8714_index_12,
        DRV8714_Rx_Register_T DRV8714_register);

//=============================================================================
//DRV8714_Update_Voltage_Faults
//=============================================================================
static void DRV8714_Update_Voltage_Faults(DRV8714_Device_Index_T DRV8714_index_4,
        DRV8714_Rx_Register_T DRV8714_register);

//=============================================================================
//DRV8714_Update_Pre_Charge_Faults
//=============================================================================
static void DRV8714_Update_Pre_Charge_Faults(DRV8714_Device_Index_T DRV8714_index_11,
        DRV8714_Rx_Register_T DRV8714_register);
//=============================================================================
//DRV8714_Update_Pre_Discharge_Faults
//=============================================================================
static void DRV8714_Update_Pre_Discharge_Faults(DRV8714_Device_Index_T DRV8714_index_10,
        DRV8714_Rx_Register_T DRV8714_register);

//=============================================================================
//DRV8714_Update_Falling_Slew_Time_Faults
//=============================================================================
static void DRV8714_Update_Falling_Slew_Time_Faults(
        DRV8714_Device_Index_T DRV8714_index_2, DRV8714_Rx_Register_T DRV8714_register);

//=============================================================================
//DRV8714_Update_Falling_Slew_Time_Faults
//=============================================================================
static void DRV8714_Update_Raising_Slew_Time_Faults(
        DRV8714_Device_Index_T DRV8714_index_13, DRV8714_Rx_Register_T DRV8714_register);

//=============================================================================
//DRV8714_Update_Current_Direction_Faults
//=============================================================================
static void DRV8714_Update_Current_Direction_Faults(
        DRV8714_Device_Index_T DRV8714_index_7, DRV8714_Rx_Register_T DRV8714_register);


//=============================================================================
// Fault inline function
//=============================================================================
/*MISRA2012_RULE_8_10_JUSTIFICATION:This is a generic driver and used in multiple programs. 
Hence can be ignored as there is no functional impact due to this violation*/

static inline bool DRV8714_Get_Fault_Bit_Status(uint16_t fault_channel,
        DRV8714_Device_Index_T DRV8714_index_5){
    DRV8714_Rx_Register_T DRV8714_register = DRV8714_Get_Fault_Bit_Register(fault_channel);
    DRV8714_Word_T DRV8714_word = DRV8714_Get_Fault_Bit_Word(fault_channel);
    bit_t DRV8714_bit_position = DRV8714_Get_Fault_Bit_Position(fault_channel);

    uint16_t *DRV8714_rxd_addr =(uint16_t *) DRV8714_Reg_Rx_Buffer[DRV8714_index_5][DRV8714_register];

    //right shift the 8 bit value by the bit position then bitwise and with 1 to get the status of the bit.

    bool DRV8714_fault = (bool)(
            (*DRV8714_rxd_addr >> (uint16_t)DRV8714_bit_position) & 1U);
    return (DRV8714_fault);

}

//=============================================================================
//DRV8714_FAULT_Clear_Device_Fault
//=============================================================================
void DRV8714_FAULT_Clear_Device_Fault(IO_Configuration_T in_configuration) {
    uint8_t channel;
    DRV8714_Device_Index_T DRV8714_index_6 = DRV8714_Get_Device_Index(in_configuration);

    //clear each fault log channel buffer and set the corresponding supported bits

    /*MISRA2012_RULE_10_4JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    /*MISRA2012_RULE_10_3_JUSTIFICATION:Here value is assigned to essential narrower type but no data is loss due to this operation and hence warning can be ignored*/
    for (channel = (uint8_t)DRV8714_FAULT_CHANNEL_SYSTEM_FAULT;
        channel < (uint8_t)DRV8714_FAULT_CHANNEL_MAX; channel++) {
    // clear all the fault log buffers to 0
    DRV8714_Fault_Log[DRV8714_index_6][channel] = 0;
}
#ifdef DRV8874_Fault_Diag
// set the supported bits in the fault log buffer
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_SYSTEM_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_SYSTEM_FAULT_SUPPORTED_BITS);
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT_SUPPORTED_BITS);
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT_SUPPORTED_BITS);
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT_SUPPORTED_BITS);
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT_SUPPORTED_BITS);
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT_SUPPORTED_BITS);
DRV8714_Fault_Log[DRV8714_index_6][DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT] = FAULT_Set_Channel_Supported(0, DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT_SUPPORTED_BITS);
#endif
}

//=============================================================================
//DRV8714_FAULT_Get_Device_Fault
//=============================================================================
bool DRV8714_FAULT_Get_Device_Fault(IO_Configuration_T in_configuration)
{
    DRV8714_Device_Index_T DRV8714_index_15 = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Fault_Bit_T fault_bit = DRV8714_Get_Fault_Channel(in_configuration);
    IO_Configuration_T fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
    DRV8714_Fault_Channel_T channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);

#ifdef DRV8874_Fault_Diag
    // check if any of the fault occured bit is set in the fault log buffer
    return ((bool)((0 == FAULT_Get_Channel_Occured(DRV8714_Fault_Log[DRV8714_index_15][channel_num])) ? false : true));
#endif
}

//=============================================================================
//DRV8714_FAULT_Get_Channel_Fault
//=============================================================================
bool DRV8714_FAULT_Get_Channel_Fault(IO_Configuration_T in_configuration)
{
    DRV8714_Device_Index_T DRV8714_index_14 = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Fault_Bit_T fault_bit = DRV8714_Get_Fault_Channel(in_configuration);
    IO_Configuration_T fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
    DRV8714_Rx_Register_T DRV8714_register = DRV8714_Get_Fault_Bit_Register(fault_channel);
    DRV8714_Word_T DRV8714_word = DRV8714_Get_Fault_Bit_Word(fault_channel);
    bit_t DRV8714_bit_position = DRV8714_Get_Fault_Bit_Position(fault_channel);



    uint16_t *DRV8714_rxd_addr = (uint16_t *) DRV8714_Reg_Rx_Buffer[DRV8714_index_14][DRV8714_register];

    // right shift the 8 bit value by the bit position then bitwise and with 1 to get the status of the bit.
    
    bool DRV8714_fault = (bool)((*DRV8714_rxd_addr >> (uint16_t)DRV8714_bit_position) & 1U);


    return (DRV8714_fault);
}

//=============================================================================
//DRV8714_FAULT_Diagnose_Device_Fault
//=============================================================================
void DRV8714_FAULT_Diagnose_Device_Fault(IO_Configuration_T in_configuration) {
    DRV8714_Device_Index_T DRV8714_index_1 = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Rx_Register_T DRV8714_register = DRV8714_Get_Rx_Register(
        in_configuration);

#ifdef DRV8874_Fault_Diag
    DRV8714_Update_System_Faults(DRV8714_index_1, DRV8714_register);

    DRV8714_Update_Voltage_Faults(DRV8714_index_1, DRV8714_register);

    // To clear all the fault bits for further capture we need to set CLR_FLT bit to 1
    DRV8714_Set_Immediate_Clear_latched_fault_status_information_Value(in_configuration,(bool)1U);

    DRV8714_Update_Pre_Charge_Faults(DRV8714_index_1, DRV8714_register);

    DRV8714_Update_Pre_Discharge_Faults(DRV8714_index_1, DRV8714_register);

    DRV8714_Update_Falling_Slew_Time_Faults(DRV8714_index_1, DRV8714_register);

    DRV8714_Update_Raising_Slew_Time_Faults(DRV8714_index_1, DRV8714_register);

    DRV8714_Update_Current_Direction_Faults(DRV8714_index_1, DRV8714_register);
#endif
}

//=============================================================================
//DRV8714_Update_System_Faults
//=============================================================================
static void DRV8714_Update_System_Faults(DRV8714_Device_Index_T DRV8714_index_12,
        DRV8714_Rx_Register_T DRV8714_register) {
    bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;
    bool clear_event = true;

    if (DRV8714_register == DRV8714_RX_REG_IC_STAT1) {
        // SPI_OK - Mapped to STG
        fault_bit = DRV8714_CHANNEL_IC_STAT1_SPI_OK;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_12)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_12][channel_num];
            DRV8714_Fault_Log[DRV8714_index_12][channel_num] |=
                    FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_12][channel_num] |=
                    FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);
        }
    }

    if (DRV8714_register == DRV8714_RX_REG_IC_STAT2) {
        // SCLK_FLT - Mapped to Open Circuit
        fault_bit = DRV8714_CHANNEL_IC_STAT2_SCLK_FLT;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_12)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_12][channel_num];
            DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= 
                    FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= 
                    FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);
        }
    
    // WD_FLT - Mapped to Short To Battery Fault
    fault_bit = DRV8714_CHANNEL_IC_STAT2_WD_FLT;
    fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
    if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_12)) {
        channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
        channel_fault_log = DRV8714_Fault_Log[DRV8714_index_12][channel_num];
        DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= 
                FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
        DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= 
                FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
    }
// OTW - Mapped to THERMAL
fault_bit = DRV8714_CHANNEL_IC_STAT2_OTW;
fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_12)) {
    channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
    channel_fault_log = DRV8714_Fault_Log[DRV8714_index_12][channel_num];
    DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= FAULT_Set_Occured_Thermal(
        channel_fault_log, true);
    DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= FAULT_Set_Tested_Thermal(
        channel_fault_log, true);
}
        // OTW - Mapped to THERMAL
        fault_bit = DRV8714_CHANNEL_IC_STAT2_OTSD;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_12)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_12][channel_num];
            DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= 
                    FAULT_Set_Occured_Voltage_Regulation(channel_fault_log, 
                            true);
            DRV8714_Fault_Log[DRV8714_index_12][channel_num] |= 
                    FAULT_Set_Tested_Voltage_Regulation(channel_fault_log,
                            true);
        }
    }
}

//=============================================================================
//DRV8714_Update_Voltage_Faults
//=============================================================================
static void DRV8714_Update_Voltage_Faults(DRV8714_Device_Index_T DRV8714_index_4,
          DRV8714_Rx_Register_T DRV8714_register) {
    bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;

    if (DRV8714_register == DRV8714_RX_REG_IC_STAT2) {
        // PVDD_UV - PVDD under voltage - Mapped to STG
    fault_bit = DRV8714_CHANNEL_IC_STAT2_PVDD_UV;
    fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
    if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_4)) {
        channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
        channel_fault_log = DRV8714_Fault_Log[DRV8714_index_4][channel_num];
        DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
        DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);
    }

    // VCP_UV under voltage - Mapped to Open Circuit
    fault_bit = DRV8714_CHANNEL_IC_STAT2_VCP_UV;
    fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
    if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_4)) {
        channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
        channel_fault_log = DRV8714_Fault_Log[DRV8714_index_4][channel_num];
        DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
        DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);
    }

    // PVDD_OV - Over voltage - Mapped to Voltage Regulation
    fault_bit = DRV8714_CHANNEL_IC_STAT2_PVDD_OV;
    fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
    if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_4)) {
        channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
        channel_fault_log = DRV8714_Fault_Log[DRV8714_index_4][channel_num];
        DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                FAULT_Set_Occured_Voltage_Regulation(channel_fault_log, 
                        true);
        DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                FAULT_Set_Tested_Voltage_Regulation(channel_fault_log, 
                        true);
        }
    }
    if (DRV8714_register == DRV8714_RX_REG_IC_STAT1) {
        // DS_GS - Mapped to STB
        fault_bit = DRV8714_CHANNEL_IC_STAT1_DS_GS;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_4)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_4][channel_num];
            DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_4][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
        }

    }
}

//=============================================================================
//DRV8714_Update_Pre_Charge_Faults
//=============================================================================
static void DRV8714_Update_Pre_Charge_Faults(DRV8714_Device_Index_T DRV8714_index_11,
         DRV8714_Rx_Register_T DRV8714_register) {
    bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;
    bool clear_event = true;

    if (DRV8714_register == DRV8714_RX_REG_SGD_STAT2) {
        // PCHR_WARN_1 - Mapped to STG
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_1;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_11)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_11][channel_num];
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);
        
        }
        // PCHR_WARN_2 - Mapped to Open Circuit
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_2;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_11)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_11][channel_num];
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= 
                    FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= 
                    FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);

        }
        // PCHR_WARN_3 - Mapped to STB
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_3;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_11)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_11][channel_num];
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
        
        }
        // PCHR_WARN_4 - Mapped to Thermal
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PCHR_WARN_4;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_11)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_11][channel_num];
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= FAULT_Set_Occured_Thermal(
                channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_11][channel_num] |= FAULT_Set_Tested_Thermal(
                channel_fault_log, true);
        }
    }
}

//=============================================================================
//DRV8714_Update_Pre_Discharge_Faults
//=============================================================================
static void DRV8714_Update_Pre_Discharge_Faults(DRV8714_Device_Index_T DRV8714_index_10,
         DRV8714_Rx_Register_T DRV8714_register) {
    bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;

    if (DRV8714_register == DRV8714_RX_REG_SGD_STAT2) {
        // PCHR_WARN_1 - Mapped to STG
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_1;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_10)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_10][channel_num];
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);

        }
        // PCHR_WARN_2 - Mapped to Open Circuit
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_2;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_10)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_10][channel_num];
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= 
                    FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= 
                    FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);
        }
        // PCHR_WARN_3 - Mapped to STB
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_3;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_10)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_10][channel_num];
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
    }
        // PCHR_WARN_4 - Mapped to Thermal
        fault_bit = DRV8714_CHANNEL_SGD_STAT2_PDCHR_WARN_4;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_10)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_10][channel_num];
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= FAULT_Set_Occured_Thermal(
                    channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_10][channel_num] |= FAULT_Set_Tested_Thermal(
                    channel_fault_log, true);
        }
    }
}



//=============================================================================
//DRV8714_Update_Falling_Slew_Time_Faults
//=============================================================================
static void DRV8714_Update_Falling_Slew_Time_Faults(
        DRV8714_Device_Index_T DRV8714_index_2,DRV8714_Rx_Register_T DRV8714_register)
{
    bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;
    bool clear_event = true;


    if (DRV8714_register == DRV8714_RX_REG_SGD_STAT3) {
        // STC_WARN_F_1 - Mapped to STG
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_1;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_2)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_2][channel_num];
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);
        }
        // STC_WARN_F_2 - Mapped to Open Circuit
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_2;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_2)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_2][channel_num];
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= 
                FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= 
                FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);
        }
        // STC_WARN_F_3 - Mapped to STB
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_3;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_2)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_2][channel_num];
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
        }
        // STC_WARN_F_4 - Mapped to Thermal
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_F_4;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_2)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_2][channel_num];
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= FAULT_Set_Occured_Thermal(
                    channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_2][channel_num] |= FAULT_Set_Tested_Thermal(
                    channel_fault_log, true);
        }
    }
}

//=============================================================================
//DRV8714_Update_Raising_Slew_Time_Faults
//=============================================================================
static void DRV8714_Update_Raising_Slew_Time_Faults(
        DRV8714_Device_Index_T DRV8714_index_13,DRV8714_Rx_Register_T DRV8714_register)
{
        bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;
    bool clear_event = true;


    if (DRV8714_register == DRV8714_RX_REG_SGD_STAT3) {
        // STC_WARN_R_1 - Mapped to STG
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_1;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_13)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_13][channel_num];
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);
        }
        // STC_WARN_R_2 - Mapped to Open Circuit
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_2;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_13)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_13][channel_num];
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= 
                    FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= 
                    FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);
        }
        // STC_WARN_R_3 - Mapped to STB
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_3;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_13)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_13][channel_num];
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
        }
        // STC_WARN_R_4 - Mapped to Thermal
        fault_bit = DRV8714_CHANNEL_SGD_STAT3_STC_WARN_R_4;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_13)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_13][channel_num];
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= FAULT_Set_Occured_Thermal(
                    channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_13][channel_num] |= FAULT_Set_Tested_Thermal(
                    channel_fault_log, true);
        }
    }
}

//=============================================================================
//DRV8714_Update_Current_Direction_Faults
//=============================================================================
static void DRV8714_Update_Current_Direction_Faults(
        DRV8714_Device_Index_T DRV8714_index_7,DRV8714_Rx_Register_T DRV8714_register){
    bit_t DRV8714_bit_position;
    uint16_t channel_fault_log;
    uint16_t fault_channel;
    DRV8714_Fault_Bit_T fault_bit;
    DRV8714_Fault_Channel_T channel_num;
    bool clear_event = true;

    if (DRV8714_register == DRV8714_RX_REG_SGD_STAT1) {
        // IDIR_WARN_1 - Mapped to STG
        fault_bit = DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_1;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_7)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_7][channel_num];
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Ground(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Ground(channel_fault_log, true);
        }
        // IDIR_WARN_2 - Mapped to Open Circuit
        fault_bit = DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_2;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_7)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_7][channel_num];
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= 
                    FAULT_Set_Occured_Open_Circuit(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= 
                    FAULT_Set_Tested_Open_Circuit(channel_fault_log, true);
        }
        // IDIR_WARN_3 - Mapped to STB
        fault_bit = DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_3;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_7)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_7][channel_num];
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= 
                    FAULT_Set_Occured_Short_To_Battery(channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= 
                    FAULT_Set_Tested_Short_To_Battery(channel_fault_log, true);
        }
        // IDIR_WARN_4 - Mapped to Thermal
        fault_bit = DRV8714_CHANNEL_SGD_STAT1_IDIR_WARN_4;
        fault_channel = DRV8714_Fault_Channel_Lookup[fault_bit];
        if (1 == DRV8714_Get_Fault_Bit_Status(fault_channel, DRV8714_index_7)) {
            channel_num = DRV8714_Get_Fault_Channel_Number(fault_channel);
            channel_fault_log = DRV8714_Fault_Log[DRV8714_index_7][channel_num];
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= FAULT_Set_Occured_Thermal(
                    channel_fault_log, true);
            DRV8714_Fault_Log[DRV8714_index_7][channel_num] |= FAULT_Set_Tested_Thermal(
                    channel_fault_log, true);
        }
    }
}

//=============================================================================
//DRV8714_Set_All_Faults
//=============================================================================
void DRV8714_Set_All_Faults(IO_Configuration_T in_configuration) {

#ifdef DRV8874_Fault_Diag
    DRV8714_Device_Index_T DRV8714_index_8 = DRV8714_Get_Device_Index(in_configuration);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_SYSTEM_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_SYSTEM_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_SYSTEM_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_SYSTEM_FAULT_OCCURRED_BITS);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_VOLTAGE_FAULT_OCCURRED_BITS);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_PRE_CHARGE_FAULT_OCCURRED_BITS);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_PRE_DISCHARGE_FAULT_OCCURRED_BITS);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_FALLING_SLEW_TIME_FAULT_OCCURRED_BITS);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_RAISING_SLEW_TIME_FAULT_OCCURRED_BITS);

    // set the tested bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT] |= FAULT_Set_Channel_Tested(0, DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT_TESTED_BITS);
    // set the occurred bits in all the fault log buffer
    DRV8714_Fault_Log[DRV8714_index_8][DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT] |= FAULT_Set_Channel_Occured(0, DRV8714_FAULT_CHANNEL_CURRENT_DIRECTION_FAULT_OCCURRED_BITS);
#endif
}

//=============================================================================
//DRV8714_Get_SPI_Fault_Status
//=============================================================================
bool DRV8714_Get_SPI_Fault_Status(IO_Configuration_T in_configuration) {
    DRV8714_Device_Index_T DRV8714_index_9 = DRV8714_Get_Device_Index(in_configuration);
#ifdef DRV8874_Fault_Diag
    // Read the SPI_OK bit occurred status from fault log buffer, and return the same
    //SPI_OK is mapped to Short to Ground fault in the fault log buffer
    bool spi_flt = (bool) FAULT_Get_Occured_Short_To_Ground(DRV8714_Fault_Log[DRV8714_index_9][DRV8714_FAULT_CHANNEL_SYSTEM_FAULT], true);
    return (spi_flt);
#endif
}















