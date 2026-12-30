
// %full_filespec : dd_drv8714_device.c
//
//
// %date_created   : Oct-28-2021 %
//
// %derived_by     : lzs5h6 %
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
// DO NOT MODIFY THIS FILE. IT CONTAINS no configurable parameters.
// none
//
// ============================================================================

#include "dd_drv8714.h"

// ============================================================================
// DRV8714_Set_Enable_offline_open_load_and_short_circuit_diagnostic_Value
//
// @func Set Enable_offline_open_load_and_short_circuit_diagnosticinto the buffer
//
// @parm IO_Configuration_T | in_configuration | A configurable value set in 
//io_config.h that specifies the device number,
//
// @parm bool    | in_enable_offline_open_load_and_short_circuit_diagnostic | configuration value
//
// @rdesc none
//
// @end
// ============================================================================
static void DRV8714_Set_Enable_offline_open_load_and_short_circuit_diagnostic_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_offline_open_load_and_short_circuit_diagnostic);

// ============================================================================
// DRV8714_Set_Clear_latched_fault_status_information_Value
//
// @func Set Clear_latched_fault_status_informationinto the buffer
//
// @parm IO_Configuration_T | in_configuration | A configurable value set in 
//io_config.h that specifies the device number,
//
// @parm bool    | in_clear_latched_fault_status_information | configuration value
//
// @rdesc none
//
// @end
// ============================================================================
static void DRV8714_Set_Clear_latched_fault_status_information_Value(
    IO_Configuration_T in_configuration,
    bool in_clear_latched_fault_status_information);
// ============================================================================
// DRV8714_Set_Enable_gate_drivers_Value
//
//@func Set Enable_gate_driversto the buffer
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in 
//io_config.h that specifies the device number,
//
//@parm bool | in_enable_gate_drivers | configuration value
//
//@rdesc none
//
//@end
// ============================================================================
static void DRV8714_Set_Enable_gate_drivers_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_gate_drivers);
// ============================================================================
// DRV8714_Set_Lock_and_unlock_Value
//
//@func Set Lock_and_unlockinto the buffer
//
//@parm IO_Configuration_T | in_configuration | A configurable value set in 
//io_config.h that specifies the device number,
//
//@parm DRV8714_Lock_And_Unlock_The_Control_Registers_T | in_lock_and_unlock | configuration value
//
//@rdesc none
//
//@end
// ============================================================================
static void DRV8714_Set_Lock_and_unlock_Value(IO_Configuration_T in_configuration,DRV8714_Lock_And_Unlock_The_Control_Registers_T in_lock_and_unlock);

// ============================================================================
// DRV8714_Initialize_Device
// ============================================================================
void DRV8714_Initialize_Device(IO_Configuration_T in_configuration)
{
    uint16_t drv8714_word;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );

        DRV8714_PST_CTRL2_TXD[device_index] = DRV8714_PST_CTRL2_INITIAL_TXD[device_index];

        DRV8714_PST_CTRL1_TXD[device_index] = DRV8714_PST_CTRL1_INITIAL_TXD[device_index];

        DRV8714_DCC_CTRL1_TXD[device_index] = DRV8714_DCC_CTRL1_INITIAL_TXD[device_index];

        DRV8714_STC_CTRL4_TXD[device_index] = DRV8714_STC_CTRL4_INITIAL_TXD[device_index];

        DRV8714_STC_CTRL3_TXD[device_index] = DRV8714_STC_CTRL3_INITIAL_TXD[device_index];
    
        DRV8714_STC_CTRL2_TXD[device_index] = DRV8714_STC_CTRL2_INITIAL_TXD[device_index];

        DRV8714_STC_CTRL1_TXD[device_index] = DRV8714_STC_CTRL1_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL10_TXD[device_index] = DRV8714_PDR_CTRL10_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL9_TXD[device_index] = DRV8714_PDR_CTRL9_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL8_TXD[device_index] = DRV8714_PDR_CTRL8_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL7_TXD[device_index] = DRV8714_PDR_CTRL7_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL6_TXD[device_index] = DRV8714_PDR_CTRL6_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL5_TXD[device_index] = DRV8714_PDR_CTRL5_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL4_TXD[device_index] = DRV8714_PDR_CTRL4_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL3_TXD[device_index] = DRV8714_PDR_CTRL3_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL2_TXD[device_index] = DRV8714_PDR_CTRL2_INITIAL_TXD[device_index];

        DRV8714_PDR_CTRL1_TXD[device_index] = DRV8714_PDR_CTRL1_INITIAL_TXD[device_index];

        DRV8714_AGD_CTRL1_TXD[device_index] = DRV8714_AGD_CTRL1_INITIAL_TXD[device_index];

        DRV8714_CSA_CTRL3_TXD[device_index] = DRV8714_CSA_CTRL3_INITIAL_TXD[device_index];

        DRV8714_CSA_CTRL2_TXD[device_index] = DRV8714_CSA_CTRL2_INITIAL_TXD[device_index];

        DRV8714_CSA_CTRL1_TXD[device_index] = DRV8714_CSA_CTRL1_INITIAL_TXD[device_index];

        DRV8714_UVOV_CTRL_TXD[device_index] = DRV8714_UVOV_CTRL_INITIAL_TXD[device_index];

        DRV8714_OLSC_CTRL1_TXD[device_index] = DRV8714_OLSC_CTRL1_INITIAL_TXD[device_index];

        DRV8714_VDS_CTRL2_TXD[device_index] = DRV8714_VDS_CTRL2_INITIAL_TXD[device_index];

        DRV8714_VDS_CTRL1_TXD[device_index] = DRV8714_VDS_CTRL1_INITIAL_TXD[device_index];

        DRV8714_DRV_CTRL6_TXD[device_index] = DRV8714_DRV_CTRL6_INITIAL_TXD[device_index];

        DRV8714_DRV_CTRL5_TXD[device_index] = DRV8714_DRV_CTRL5_INITIAL_TXD[device_index];

        DRV8714_DRV_CTRL4_TXD[device_index] = DRV8714_DRV_CTRL4_INITIAL_TXD[device_index];

        DRV8714_DRV_CTRL3_TXD[device_index] = DRV8714_DRV_CTRL3_INITIAL_TXD[device_index];

        DRV8714_DRV_CTRL2_TXD[device_index] = DRV8714_DRV_CTRL2_INITIAL_TXD[device_index];

        DRV8714_DRV_CTRL1_TXD[device_index] = DRV8714_DRV_CTRL1_INITIAL_TXD[device_index];

        DRV8714_IDRV_CTRL9_TXD[device_index] = DRV8714_IDRV_CTRL9_INITIAL_TXD[device_index];

        DRV8714_IDRV_CTRL4_TXD[device_index] = DRV8714_IDRV_CTRL4_INITIAL_TXD[device_index];

        DRV8714_IDRV_CTRL3_TXD[device_index] = DRV8714_IDRV_CTRL3_INITIAL_TXD[device_index];

        DRV8714_IDRV_CTRL2_TXD[device_index] = DRV8714_IDRV_CTRL2_INITIAL_TXD[device_index];

        DRV8714_IDRV_CTRL1_TXD[device_index] = DRV8714_IDRV_CTRL1_INITIAL_TXD[device_index];

        DRV8714_PWM_CTRL4_TXD[device_index] = DRV8714_PWM_CTRL4_INITIAL_TXD[device_index];

        DRV8714_PWM_CTRL3_TXD[device_index] = DRV8714_PWM_CTRL3_INITIAL_TXD[device_index];

        DRV8714_PWM_CTRL2_TXD[device_index] = DRV8714_PWM_CTRL2_INITIAL_TXD[device_index];

        DRV8714_PWM_CTRL1_TXD[device_index] = DRV8714_PWM_CTRL1_INITIAL_TXD[device_index];

        DRV8714_BRG_CTRL2_TXD[device_index] = DRV8714_BRG_CTRL2_INITIAL_TXD[device_index];

        DRV8714_BRG_CTRL1_TXD[device_index] = DRV8714_BRG_CTRL1_INITIAL_TXD[device_index];

        DRV8714_IC_CTRL2_TXD[device_index] = DRV8714_IC_CTRL2_INITIAL_TXD[device_index];

        DRV8714_IC_CTRL1_TXD[device_index] = DRV8714_IC_CTRL1_INITIAL_TXD[device_index];

        DRV8714_IC_CTRL1_TXD[device_index] |= (1U << 7);

}
void DRV8714_Initialize_Write_Messages(IO_Configuration_T in_configuration)
{
        DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL2);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL1);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_DCC_CTRL1);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL4);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL3);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL2);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL1);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL8);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL7);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL6);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL5);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL4);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL3);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL2);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL1);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_AGD_CTRL1);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_CSA_CTRL3);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_CSA_CTRL2);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_CSA_CTRL1);
    
        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_UVOV_CTRL);
    
        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_OLSC_CTRL1);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_VDS_CTRL2);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_VDS_CTRL1);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL6);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL5);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL4);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL3);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL2);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL1);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL9);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL4);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL3);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL2);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL1);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL4);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL3);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL2);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL1);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL1);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL2);

        (void)DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);
}
// ============================================================================
//DRV8714_Set_Clear_latched_fault_status_information_Value
// ============================================================================


static void DRV8714_Set_Clear_latched_fault_status_information_Value(
    IO_Configuration_T in_configuration,
    bool   in_clear_latched_fault_status_information )
{
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );
    //Set Clear_latched_fault_status_information
    DRV8714_IC_CTRL1_TXD[device_index] = \
        DRV8714_IC_CTRL1_Txd_Set_Clear_latched_fault_status_information(DRV8714_IC_CTRL1_TXD[device_index], in_clear_latched_fault_status_information);

}
// ============================================================================
//DRV8714_Set_Immediate_Clear_latched_fault_status_information_Value
// ============================================================================
void DRV8714_Set_Immediate_Clear_latched_fault_status_information_Value(
    IO_Configuration_T in_configuration,
    bool   in_clear_latched_fault_status_information )
{
    //Set Clear_latched_fault_status_information
    DRV8714_Set_Clear_latched_fault_status_information_Value( in_configuration,in_clear_latched_fault_status_information );

    //Send the WRITE_IC_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL1);
}
// ============================================================================
//DRV8714_Set_Lock_and_unlock_Value
// ============================================================================


static void DRV8714_Set_Lock_and_unlock_Value(IO_Configuration_T in_configuration,DRV8714_Lock_And_Unlock_The_Control_Registers_T  in_lock_and_unlock )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Lock_and_unlock
    DRV8714_IC_CTRL1_TXD[device_index] = \
        DRV8714_IC_CTRL1_Txd_Set_Lock_and_unlock(DRV8714_IC_CTRL1_TXD[device_index], in_lock_and_unlock);

}


// ============================================================================
// DRV8714_Set_Immediate_Lock_and_unlock_Value
// ============================================================================
void DRV8714_Set_Immediate_Lock_and_unlock_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Lock_And_Unlock_The_Control_Registers_T in_lock_and_unlock)
{
    // Set Lock and unlock
    DRV8714_Set_Lock_and_unlock_Value(in_configuration, in_lock_and_unlock);
    // Send the WRITE_IC_CTRL1 message Immediately


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);
}
// ============================================================================
// DRV8714_Set_Bridge_PWM_control_mode_Value
// ============================================================================
void DRV8714_Set_Bridge_PWM_control_mode_Value(   /* polyspace MISRA-C3:8.7 [Justification] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Bridge_PWM_Control_Mode_T in_bridge_pwm_control_mode)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Bridge_PWM_control_mode
    DRV8714_IC_CTRL1_TXD[device_index] =\
        DRV8714_IC_CTRL1_Txd_Set_Bridge_PWM_control_mode(DRV8714_IC_CTRL1_TXD[device_index], in_bridge_pwm_control_mode);

}
// ============================================================================
// DRV8714_Set_Immediate_Bridge_PWM_control_mode_Value
// ============================================================================
void DRV8714_Set_Immediate_Bridge_PWM_control_mode_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Bridge_PWM_Control_Mode_T in_bridge_pwm_control_mode)
{
    // Set Bridge_PWM_control_mode
    DRV8714_Set_Bridge_PWM_control_mode_Value(in_configuration, in_bridge_pwm_control_mode);

    // Send the WRITE_IC_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);
}
// ============================================================================
// DRV8714_Set_Enable_offline_open_load_and_short_circuit_diagnostic_Value
// ============================================================================


static void DRV8714_Set_Enable_offline_open_load_and_short_circuit_diagnostic_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_offline_open_load_and_short_circuit_diagnostic )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_offline_open_load_and_short_circuit_diagnostic
    DRV8714_IC_CTRL1_TXD[device_index] = \
        DRV8714_IC_CTRL1_Txd_Set_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL1_TXD[device_index], in_enable_offline_open_load_and_short_circuit_diagnostic);

}
// ============================================================================
//DRV8714_Set_Immediate_Enable_offline_open_load_and_short_circuit_diagnostic_Value
// ============================================================================
void DRV8714_Set_Immediate_Enable_offline_open_load_and_short_circuit_diagnostic_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_offline_open_load_and_short_circuit_diagnostic )
{
    //Set Enable_offline_open_load_and_short_circuit_diagnostic
    DRV8714_Set_Enable_offline_open_load_and_short_circuit_diagnostic_Value( in_configuration,in_enable_offline_open_load_and_short_circuit_diagnostic );
    //Send the WRITE_IC_CTRL1 message Immediately


    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL1);
}
// ============================================================================
//DRV8714_Set_Enable_gate_drivers_Value
// ============================================================================


static void DRV8714_Set_Enable_gate_drivers_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_gate_drivers )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_gate_drivers
    DRV8714_IC_CTRL1_TXD[device_index] = \
        DRV8714_IC_CTRL1_Txd_Set_Enable_gate_drivers(DRV8714_IC_CTRL1_TXD[device_index], in_enable_gate_drivers);

}
// ============================================================================
//DRV8714_Set_Immediate_Enable_gate_drivers_Value
// ============================================================================
void DRV8714_Set_Immediate_Enable_gate_drivers_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_gate_drivers )
{
    //Set Enable_gate_drivers
    DRV8714_Set_Enable_gate_drivers_Value( in_configuration,in_enable_gate_drivers ); 
    
    // Send the WRITE_IC_CTRL1 message immediately
    
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);
}
// ============================================================================
// DRV8714_Set_Watchdog_restart_Value
// ============================================================================
void DRV8714_Set_Watchdog_restart_Value(// This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation.
    IO_Configuration_T in_configuration,
    bool in_watchdog_restart)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Watchdog_restart
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Watchdog_restart(DRV8714_IC_CTRL2_TXD[device_index], in_watchdog_restart);

}
// ============================================================================
// DRV8714_Set_Immediate_Watchdog_restart_Value
// ============================================================================
void DRV8714_Set_Immediate_Watchdog_restart_Value(
    IO_Configuration_T in_configuration,
    bool in_watchdog_restart)
{
    // Set Watchdog_restart
    DRV8714_Set_Watchdog_restart_Value(in_configuration, in_watchdog_restart);
    
    // Send the WRITE_IC_CTRL2 message immediately
    
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
// ============================================================================
// DRV8714_Set_Watchdog_timer_window_Value
// ============================================================================


void DRV8714_Set_Watchdog_timer_window_Value(// This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation.
    IO_Configuration_T in_configuration, 
    bool in_watchdog_timer_window)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Set Watchdog_timer_window
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_window(DRV8714_IC_CTRL2_TXD[device_index], in_watchdog_timer_window);

}
// ============================================================================
// DRV8714_Set_Immediate_Watchdog_timer_window_Value
// ============================================================================
// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Watchdog_timer_window_Value(
    IO_Configuration_T in_configuration,
    bool in_watchdog_timer_window) 
{
    //Set Watchdog_timer_window

    DRV8714_Set_Watchdog_timer_window_Value( in_configuration,in_watchdog_timer_window );

    //Send the WRITE_IC_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
//============================================================
//DRV8714_Set_Watchdog_fault_mode_Value
//============================================================


void DRV8714_Set_Watchdog_fault_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_watchdog_fault_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration ); 
    //Set Watchdog_fault_mode
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Watchdog_fault_mode(DRV8714_IC_CTRL2_TXD[device_index], in_watchdog_fault_mode);

}
//============================================================
//DRV8714_Set_Immediate_Watchdog_fault_mode_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Watchdog_fault_mode_Value(
    IO_Configuration_T in_configuration,
    bool   in_watchdog_fault_mode )
{
    //Set Watchdog_fault_mode
    DRV8714_Set_Watchdog_fault_mode_Value( in_configuration,in_watchdog_fault_mode );
    
    //Send the WRITE_IC_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
//============================================================
//DRV8714_Set_Watchdog_timer_enable_Value
//============================================================


void DRV8714_Set_Watchdog_timer_enable_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_watchdog_timer_enable )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Watchdog_timer_enable
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Watchdog_timer_enable(DRV8714_IC_CTRL2_TXD[device_index], in_watchdog_timer_enable);

}
//============================================================
//DRV8714_Set_Immediate_Watchdog_timer_enable_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Watchdog_timer_enable_Value(
    IO_Configuration_T in_configuration,
    bool   in_watchdog_timer_enable )
{
    //Set Watchdog_timer_enable
    DRV8714_Set_Watchdog_timer_enable_Value( in_configuration,in_watchdog_timer_enable );

    //Send the WRITE_IC_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
//============================================================
//DRV8714_Set_Charge_pump_operating_mode_Value
//============================================================


void DRV8714_Set_Charge_pump_operating_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Charge_Pump_Operating_Mode_T   in_charge_pump_operating_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Charge_pump_operating_mode
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Charge_pump_operating_mode(DRV8714_IC_CTRL2_TXD[device_index], in_charge_pump_operating_mode);

}
//============================================================
//DRV8714_Set_Immediate_Charge_pump_operating_mode_Value
//============================================================
void DRV8714_Set_Immediate_Charge_pump_operating_mode_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Charge_Pump_Operating_Mode_T  in_charge_pump_operating_mode )
{
    //Set Charge_pump_operating_mode
    DRV8714_Set_Charge_pump_operating_mode_Value( in_configuration,in_charge_pump_operating_mode );

    //Send the WRITE_IC_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
//============================================================
//DRV8714_Set_Sets_DRVOFF_nFLT_Value
//============================================================


void DRV8714_Set_Sets_DRVOFF_nFLT_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_sets_drvoff_nflt)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Sets_DRVOFF_nFLT
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL2_TXD[device_index], in_sets_drvoff_nflt);

}
//============================================================
//DRV8714_Set_Immediate_Sets_DRVOFF_nFLT_Value
//============================================================
void DRV8714_Set_Immediate_Sets_DRVOFF_nFLT_Value(
    IO_Configuration_T in_configuration,
    bool   in_sets_drvoff_nflt )
{
    //Set Sets_DRVOFF_nFLT
    DRV8714_Set_Sets_DRVOFF_nFLT_Value( in_configuration,in_sets_drvoff_nflt );
    
    //Send the WRITE_IC_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
//============================================================
//DRV8714_Set_Spread_spectrum_clocking_Value
//============================================================


void DRV8714_Set_Spread_spectrum_clocking_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_spread_spectrum_clocking )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Spread_spectrum_clocking
    DRV8714_IC_CTRL2_TXD[device_index] = \
        DRV8714_IC_CTRL2_Txd_Set_Spread_spectrum_clocking(DRV8714_IC_CTRL2_TXD[device_index], in_spread_spectrum_clocking);

}
//============================================================
//DRV8714_Set_Immediate_Spread_spectrum_clocking_Value
//============================================================
void DRV8714_Set_Immediate_Spread_spectrum_clocking_Value(
    IO_Configuration_T in_configuration,
    bool   in_spread_spectrum_clocking )
{
    //Set Spread_spectrum_clocking
    DRV8714_Set_Spread_spectrum_clocking_Value( in_configuration,in_spread_spectrum_clocking );

    //Send the WRITE_IC_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_IC_CTRL2);
}
//============================================================
//DRV8714_Set_Half_bridge_4_output_state_control_Value
//============================================================


void DRV8714_Set_Half_bridge_4_output_state_control_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_4_output_state_control)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_4_output_state_control
    DRV8714_BRG_CTRL1_TXD[device_index] = \
        DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_TXD[device_index], in_half_bridge_4_output_state_control);

}
//============================================================
//DRV8714_Set_Immediate_Half_bridge_4_output_state_control_Value
//============================================================
void DRV8714_Set_Immediate_Half_bridge_4_output_state_control_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_4_output_state_control)
{
    //Set Half_bridge_4_output_state_control
    DRV8714_Set_Half_bridge_4_output_state_control_Value(in_configuration, in_half_bridge_4_output_state_control);

    //Send the WRITE_BRG_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL1);
}
//============================================================
//DRV8714_Set_Half_bridge_3_output_state_control_Value
//============================================================


void DRV8714_Set_Half_bridge_3_output_state_control_Value(/* polyspace MISRA-C3:8.7[ Justification:Low] This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation. */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_3_output_state_control)
{
    DRV8714_Device_Index_T device_index = 
DRV8714_Get_Device_Index(in_configuration);
    //Set Half_bridge_3_output_state_control
    DRV8714_BRG_CTRL1_TXD[device_index] = \
        DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_TXD[device_index], in_half_bridge_3_output_state_control);

}
//============================================================
//DRV8714_Set_Immediate_Half_bridge_3_output_state_control_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Half_bridge_3_output_state_control_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_3_output_state_control)
{
    //Set Half_bridge_3_output_state_control
    DRV8714_Set_Half_bridge_3_output_state_control_Value(in_configuration, in_half_bridge_3_output_state_control);

    //Send the WRITE_BRG_CTRL1 message Immediately 

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL1);
}
//============================================================
//DRV8714_Set_Half_bridge_2_output_state_control_Value
//============================================================


void DRV8714_Set_Half_bridge_2_output_state_control_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_2_output_state_control)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_2_output_state_control
    DRV8714_BRG_CTRL1_TXD[device_index] = \
        DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_TXD[device_index], in_half_bridge_2_output_state_control);

}
//============================================================
//DRV8714_Set_Immediate_Half_bridge_2_output_state_control_Value
//============================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_2_output_state_control_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_2_output_state_control )
{
    //Set Half_bridge_2_output_state_control
    DRV8714_Set_Half_bridge_2_output_state_control_Value( in_configuration,in_half_bridge_2_output_state_control );

    //Send the WRITE_BRG_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL1);
}
//============================================================
//DRV8714_Set_Half_bridge_1_output_state_control_Value
//============================================================


void DRV8714_Set_Half_bridge_1_output_state_control_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T  in_half_bridge_1_output_state_control)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_1_output_state_control
    DRV8714_BRG_CTRL1_TXD[device_index] = \
        DRV8714_BRG_CTRL1_Txd_Set_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_TXD[device_index], in_half_bridge_1_output_state_control);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_1_output_state_control_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_1_output_state_control_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Output_State_Control_T in_half_bridge_1_output_state_control )
{
    //Set Half_bridge_1_output_state_control
    DRV8714_Set_Half_bridge_1_output_state_control_Value(in_configuration,in_half_bridge_1_output_state_control );

    //Send the WRITE_BRG_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL1);
}
//=============================================================================
//DRV8714_Set_Control_bit_for_HIZ2_input_signal_Value
//=============================================================================


void DRV8714_Set_Control_bit_for_HIZ2_input_signal_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_control_bit_for_hiz2_input_signal )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Control_bit_for_HIZ2_input_signal
    DRV8714_BRG_CTRL2_TXD[device_index] = \
        DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL2_TXD[device_index], in_control_bit_for_hiz2_input_signal);

}
//=============================================================================
//DRV8714_Set_Immediate_Control_bit_for_HIZ2_input_signal_Value
//=============================================================================
void DRV8714_Set_Immediate_Control_bit_for_HIZ2_input_signal_Value(
    IO_Configuration_T in_configuration,
    bool in_control_bit_for_hiz2_input_signal )
{
    //Set Control_bit_for_HIZ2_input_signal
    DRV8714_Set_Control_bit_for_HIZ2_input_signal_Value( in_configuration,in_control_bit_for_hiz2_input_signal );

    //Send the WRITE_BRG_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}
//============================================================
//DRV8714_Set_Control_bit_for_IN4_OR_PH2_input_signal_Value
//============================================================


void DRV8714_Set_Control_bit_for_IN4_OR_PH2_input_signal_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_control_bit_for_in4_or_ph2_input_signal )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Control_bit_for_IN4_OR_PH2_input_signal
    DRV8714_BRG_CTRL2_TXD[device_index] = \
        DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL2_TXD[device_index], in_control_bit_for_in4_or_ph2_input_signal);

}
//============================================================
//DRV8714_Set_Immediate_Control_bit_for_IN4_OR_PH2_input_signal_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Control_bit_for_IN4_OR_PH2_input_signal_Value(
    IO_Configuration_T in_configuration,
    bool  in_control_bit_for_in4_or_ph2_input_signal )
{
    //Set Control_bit_for_IN4_OR_PH2_input_signal
    DRV8714_Set_Control_bit_for_IN4_OR_PH2_input_signal_Value( in_configuration,in_control_bit_for_in4_or_ph2_input_signal );
    
    //Send the WRITE_BRG_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}
//============================================================
//DRV8714_Set_Control_bit_for_IN3_OR_EN2_input_signal_Value
//============================================================  


void DRV8714_Set_Control_bit_for_IN3_OR_EN2_input_signal_Value(/* polyspace MISRA-C:2012 8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_control_bit_for_in3_or_en2_input_signal )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Control_bit_for_IN3_OR_EN2_input_signal
    DRV8714_BRG_CTRL2_TXD[device_index] = \
        DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL2_TXD[device_index], in_control_bit_for_in3_or_en2_input_signal);

}
//============================================================
//DRV8714_Set_Immediate_Control_bit_for_IN3_OR_EN2_input_signal_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Control_bit_for_IN3_OR_EN2_input_signal_Value(
    IO_Configuration_T in_configuration,
    bool   in_control_bit_for_in3_or_en2_input_signal )
{
    //Set Control_bit_for_IN3_OR_EN2_input_signal
    DRV8714_Set_Control_bit_for_IN3_OR_EN2_input_signal_Value( in_configuration,in_control_bit_for_in3_or_en2_input_signal );

    //Send the WRITE_BRG_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}
//============================================================
//DRV8714_Set_Control_bit_for_HIZ1_input_signal_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Control_bit_for_HIZ1_input_signal_Value(/* polyspace MISRA-C:2012 8.7 [Justified:Low],"This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_control_bit_for_hiz1_input_signal )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Control_bit_for_HIZ1_input_signal
    DRV8714_BRG_CTRL2_TXD[device_index] = \
        DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL2_TXD[device_index], in_control_bit_for_hiz1_input_signal);

}
//============================================================
//DRV8714_Set_Immediate_Control_bit_for_HIZ1_input_signal_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Control_bit_for_HIZ1_input_signal_Value(
    IO_Configuration_T in_configuration,
    bool   in_control_bit_for_hiz1_input_signal )
{
    //Set Control_bit_for_HIZ1_input_signal
    DRV8714_Set_Control_bit_for_HIZ1_input_signal_Value( in_configuration,in_control_bit_for_hiz1_input_signal );
    //Send the WRITE_BRG_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}
//============================================================
//DRV8714_Set_Control_bit_for_IN2_OR_PH1_input_signal_Value
//============================================================


void DRV8714_Set_Control_bit_for_IN2_OR_PH1_input_signal_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_control_bit_for_in2_or_ph1_input_signal )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Control_bit_for_IN2_OR_PH1_input_signal
    DRV8714_BRG_CTRL2_TXD[device_index] = \
        DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL2_TXD[device_index], in_control_bit_for_in2_or_ph1_input_signal);

}
//============================================================
//DRV8714_Set_Immediate_Control_bit_for_IN2_OR_PH1_input_signal_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Control_bit_for_IN2_OR_PH1_input_signal_Value(
    IO_Configuration_T in_configuration,
    bool   in_control_bit_for_in2_or_ph1_input_signal )
{
    //Set Control_bit_for_IN2_OR_PH1_input_signal
    DRV8714_Set_Control_bit_for_IN2_OR_PH1_input_signal_Value( in_configuration,in_control_bit_for_in2_or_ph1_input_signal );

    // Send the WRITE_BRG_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}
//=============================================================================
//=DRV8714_Set_Control_bit_for_IN1_OR_EN1_input_signal_Value
//=============================================================================


void DRV8714_Set_Control_bit_for_IN1_OR_EN1_input_signal_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_control_bit_for_in1_or_en1_input_signal)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Set Control_bit_for_IN1_OR_EN1_input_signal
    DRV8714_BRG_CTRL2_TXD[device_index] =\
        DRV8714_BRG_CTRL2_Txd_Set_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL2_TXD[device_index], in_control_bit_for_in1_or_en1_input_signal);

}
//=============================================================================
//=DRV8714_Set_Immediate_Control_bit_for_IN1_OR_EN1_input_signal_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Control_bit_for_IN1_OR_EN1_input_signal_Value(
    IO_Configuration_T in_configuration,
    bool in_control_bit_for_in1_or_en1_input_signal)
{
    // Set Control_bit_for_IN1_OR_EN1_input_signal
    DRV8714_Set_Control_bit_for_IN1_OR_EN1_input_signal_Value(in_configuration, in_control_bit_for_in1_or_en1_input_signal);

    // Send the WRITE_BRG_CTRL2 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}
//=============================================================================
//=DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_4_Value
//=============================================================================


void DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration, 
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T  in_configure_pwm_input_source_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Configure_PWM_input_source_for_Half_bridge_4
    DRV8714_PWM_CTRL1_TXD[device_index] = \
        DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_TXD[device_index], in_configure_pwm_input_source_for_half_bridge_4);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_4_Value
//=============================================================================
void DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T in_configure_pwm_input_source_for_half_bridge_4 )
{
    //Set Configure_PWM_input_source_for_Half_bridge_4
    DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_4_Value( in_configuration,in_configure_pwm_input_source_for_half_bridge_4 );

    //Send the WRITE_PWM_CTRL1 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL1);
}
//=============================================================================
//DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_3_Value
//=============================================================================

/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programsHence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T in_configure_pwm_input_source_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
 DRV8714_Get_Device_Index( in_configuration );
    //Set Configure_PWM_input_source_for_Half_bridge_3
    DRV8714_PWM_CTRL1_TXD[device_index] = \
        DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_TXD[device_index], in_configure_pwm_input_source_for_half_bridge_3);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_3_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T in_configure_pwm_input_source_for_half_bridge_3)
{
    //Set Configure_PWM_input_source_for_Half_bridge_3
    DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_3_Value(in_configuration, in_configure_pwm_input_source_for_half_bridge_3);

    //Send the WRITE_PWM_CTRL1 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL1);
}
//=============================================================================
//DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_2_Value
//=============================================================================

/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T in_configure_pwm_input_source_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Configure_PWM_input_source_for_Half_bridge_2
    DRV8714_PWM_CTRL1_TXD[device_index] = \
        DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_TXD[device_index], in_configure_pwm_input_source_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_2_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,  
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T  in_configure_pwm_input_source_for_half_bridge_2 )
{
    // Set Configure_PWM_input_source_for_Half_bridge_2
    DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_2_Value(in_configuration, in_configure_pwm_input_source_for_half_bridge_2);

    // Send the WRITE_PWM_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL1);
}
//=============================================================================
//DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_1_Value
//=============================================================================

/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T in_configure_pwm_input_source_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
   DRV8714_Get_Device_Index(in_configuration);
    //Set Configure_PWM_input_source_for_Half_bridge_1
    DRV8714_PWM_CTRL1_TXD[device_index] = \
        DRV8714_PWM_CTRL1_Txd_Set_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_TXD[device_index], in_configure_pwm_input_source_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_1_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Configure_PWM_input_source_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T in_configure_pwm_input_source_for_half_bridge_1)
{
    //Set Configure_PWM_input_source_for_Half_bridge_1
    DRV8714_Set_Configure_PWM_input_source_for_Half_bridge_1_Value(in_configuration, in_configure_pwm_input_source_for_half_bridge_1);

    //Send the WRITE_PWM_CTRL1 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL1);
}
//=============================================================================
//DRV8714_Set_H_bridge_2_control_freewheeling_setting_Value
//=============================================================================


void DRV8714_Set_H_bridge_2_control_freewheeling_setting_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_h_bridge_2_control_freewheeling_setting )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set H_bridge_2_control_freewheeling_setting
    DRV8714_PWM_CTRL2_TXD[device_index] = \
        DRV8714_PWM_CTRL2_Txd_Set_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL2_TXD[device_index], in_h_bridge_2_control_freewheeling_setting);

}
//=============================================================================
//DRV8714_Set_Immediate_H_bridge_2_control_freewheeling_setting_Value
//=============================================================================
void DRV8714_Set_Immediate_H_bridge_2_control_freewheeling_setting_Value(
    IO_Configuration_T in_configuration,
    bool   in_h_bridge_2_control_freewheeling_setting )
{
    //Set H_bridge_2_control_freewheeling_setting
    DRV8714_Set_H_bridge_2_control_freewheeling_setting_Value( in_configuration,in_h_bridge_2_control_freewheeling_setting );
    
    //Send the WRITE_PWM_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);
}
//=============================================================================
//DRV8714_Set_IN4_OR_PH2_control_mode_Value
//=============================================================================


void DRV8714_Set_IN4_OR_PH2_control_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_in4_or_ph2_control_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set IN4_OR_PH2_control_mode
    DRV8714_PWM_CTRL2_TXD[device_index] = \
        DRV8714_PWM_CTRL2_Txd_Set_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL2_TXD[device_index], in_in4_or_ph2_control_mode);

}
// ==============================================================
// DRV8714_Set_Immediate_IN4_OR_PH2_control_mode_Value
// ==============================================================
void DRV8714_Set_Immediate_IN4_OR_PH2_control_mode_Value(
    IO_Configuration_T in_configuration,
    bool  in_in4_or_ph2_control_mode )
{
    // Set IN4_OR_PH2_control_mode
    DRV8714_Set_IN4_OR_PH2_control_mode_Value( in_configuration,in_in4_or_ph2_control_mode );

    // Send the WRITE_PWM_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);
}
// ==============================================================
// DRV8714_Set_IN3_OR_EN2_control_mode_Value
// ==============================================================


void DRV8714_Set_IN3_OR_EN2_control_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_in3_or_en2_control_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Set IN3_OR_EN2_control_mode
    DRV8714_PWM_CTRL2_TXD[device_index] = \
        DRV8714_PWM_CTRL2_Txd_Set_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL2_TXD[device_index], in_in3_or_en2_control_mode);

}
// ==============================================================
// DRV8714_Set_Immediate_IN3_OR_EN2_control_mode_Value
// ==============================================================
void DRV8714_Set_Immediate_IN3_OR_EN2_control_mode_Value(
    IO_Configuration_T in_configuration,
    bool  in_in3_or_en2_control_mode )
{
    // Set IN3_OR_EN2_control_mode
    DRV8714_Set_IN3_OR_EN2_control_mode_Value( in_configuration,in_in3_or_en2_control_mode );

    // Send the WRITE_PWM_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);
}
// ==============================================================
//DRV8714_Set_H_bridge_1_control_freewheeling_setting_Value
// ==============================================================


void DRV8714_Set_H_bridge_1_control_freewheeling_setting_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_h_bridge_1_control_freewheeling_setting)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set H_bridge_1_control_freewheeling_setting
    DRV8714_PWM_CTRL2_TXD[device_index] = \
        DRV8714_PWM_CTRL2_Txd_Set_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL2_TXD[device_index], in_h_bridge_1_control_freewheeling_setting);

}
// ==============================================================
//DRV8714_Set_Immediate_H_bridge_1_control_freewheeling_setting_Value
// ==============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_H_bridge_1_control_freewheeling_setting_Value(
    IO_Configuration_T in_configuration,
    bool   in_h_bridge_1_control_freewheeling_setting)
{
    //Set H_bridge_1_control_freewheeling_setting
    DRV8714_Set_H_bridge_1_control_freewheeling_setting_Value(in_configuration,in_h_bridge_1_control_freewheeling_setting);

    //Send the WRITE_PWM_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);
}
// ==============================================================
//DRV8714_Set_IN2_OR_PH1_control_mode_Value
// ==============================================================


void DRV8714_Set_IN2_OR_PH1_control_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_in2_or_ph1_control_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set IN2 OR PH1 control mode
    DRV8714_PWM_CTRL2_TXD[device_index] = \
        DRV8714_PWM_CTRL2_Txd_Set_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL2_TXD[device_index], in_in2_or_ph1_control_mode);

}
// ==============================================================
// DRV8714_Set_Immediate_IN2_OR_PH1_control_mode_Value
// ==============================================================
void DRV8714_Set_Immediate_IN2_OR_PH1_control_mode_Value(
    IO_Configuration_T in_configuration,
    bool   in_in2_or_ph1_control_mode)
{
    // Set IN2_OR_PH1_control_mode
    DRV8714_Set_IN2_OR_PH1_control_mode_Value( in_configuration,in_in2_or_ph1_control_mode );

    // Send the WRITE_PWM_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);
}
// ==============================================================
// DRV8714_Set_Immediate_IN1_OR_EN1_control_mode_Value
// ==============================================================


void DRV8714_Set_IN1_OR_EN1_control_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_in1_or_en1_control_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set IN1_OR_EN1_control_mode
    DRV8714_PWM_CTRL2_TXD[device_index] = \
        DRV8714_PWM_CTRL2_Txd_Set_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL2_TXD[device_index], in_in1_or_en1_control_mode);

}
// ==============================================================
// DRV8714_Set_Immediate_IN1_OR_EN1_control_mode_Value
// ==============================================================
void DRV8714_Set_Immediate_IN1_OR_EN1_control_mode_Value(
    IO_Configuration_T in_configuration,
    bool  in_in1_or_en1_control_mode )
{
    // Set IN1_OR_EN1_control_mode
    DRV8714_Set_IN1_OR_EN1_control_mode_Value( in_configuration,in_in1_or_en1_control_mode );

    // Send the WRITE_PWM_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);
}
// ==============================================================
// DRV8714_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver_Value
// ==============================================================


void DRV8714_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver
    DRV8714_PWM_CTRL3_TXD[device_index] = \
        DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_TXD[device_index], in_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver);

}
// ==============================================================
// DRV8714_Set_Immediate_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver_Value
// ==============================================================
void DRV8714_Set_Immediate_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver_Value(
    IO_Configuration_T in_configuration,
    bool  in_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver )
{
    //Set Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver
    DRV8714_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver_Value( in_configuration,in_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver );

    //Send the WRITE_PWM_CTRL3 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL3);
}
// ==============================================================
//DRV8714_Set_Map_Half_bridge_3_PWM_to_high_side_or_low_side_gate_driver_Value
// ==============================================================


void DRV8714_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver)
{
    DRV8714_Device_Index_T device_index = 
DRV8714_Get_Device_Index( in_configuration );
    //Set Map_Half_bridge_3_PWM_to_high_side_or_low_side_gate_driver
    DRV8714_PWM_CTRL3_TXD[device_index] = \
        DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_TXD[device_index], in_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver);

}
// ==============================================================
//DRV8714_Set_Immediate_Map_Half_bridge_3_PWM_to_high_side_or_low_side_gate_driver_Value
// ==============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver_Value(
    IO_Configuration_T in_configuration,
    bool in_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver )
{
    //Set Map_Half_bridge_3_PWM_to_high_side_or_low_side_gate_driver
    DRV8714_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver_Value(in_configuration,in_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver);

    //Send the WRITE_PWM_CTRL3 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL3);
}
// ==============================================================
//DRV8714_Set_Map_Half_bridge_2_PWM_to_high_side_or_low_side_gate_driver_Value
// ==============================================================


void DRV8714_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    // Set Map_Half_bridge_2_PWM_to_high_side_or_low_side_gate_driver
    DRV8714_PWM_CTRL3_TXD[device_index] = \
        DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_TXD[device_index], in_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver);

}
//=============================================================================
//DRV8714_Set_Immediate_Map_Half_bridge_2_PWM_to_high_side_or_low_side_gate_driver_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver_Value(
    IO_Configuration_T in_configuration,
    bool   in_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver )
{
    //Set Map_Half_bridge_2_PWM_to_high_side_or_low_side_gate_driver
    DRV8714_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver_Value( in_configuration,in_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver );

    //Send the WRITE_PWM_CTRL3 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL3);
}
//=============================================================================
//DRV8714_Set_Map_Half_bridge_1_PWM_to_high_side_or_low_side_gate_driver_Value
//=============================================================================


void DRV8714_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Map_Half_bridge_1_PWM_to_high_side_or_low_side_gate_driver
    DRV8714_PWM_CTRL3_TXD[device_index] = \
        DRV8714_PWM_CTRL3_Txd_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_TXD[device_index], in_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver);

}
//=============================================================================
//DRV8714_Set_Immediate_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver_Value(
    IO_Configuration_T in_configuration,
    bool   in_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver )
{
    //Set Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver
    DRV8714_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver_Value( in_configuration,in_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver );

    //Send the WRITE_PWM_CTRL3 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL3);
}
//=============================================================================
//DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_4_Value
//=============================================================================


void DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_4_Value(/* polyspace MISRA-C-8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_configure_freewheeling_setting_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Configure_freewheeling_setting_for_Half_bridge_4
    DRV8714_PWM_CTRL4_TXD[device_index] = \
        DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL4_TXD[device_index], in_configure_freewheeling_setting_for_half_bridge_4);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_4_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool   in_configure_freewheeling_setting_for_half_bridge_4 )
{
    //Set Configure_freewheeling_setting_for_Half_bridge_4
    DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_4_Value( in_configuration,in_configure_freewheeling_setting_for_half_bridge_4 );

    //Send the WRITE_PWM_CTRL4 message Immediately

    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL4);
}
//=============================================================================
//DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_3_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_configure_freewheeling_setting_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Configure_freewheeling_setting_for_Half_bridge_3
    DRV8714_PWM_CTRL4_TXD[device_index] = \
        DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL4_TXD[device_index], in_configure_freewheeling_setting_for_half_bridge_3);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_3_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool in_configure_freewheeling_setting_for_half_bridge_3)
{
    //Set Configure_freewheeling_setting_for_Half_bridge_3
    DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_3_Value(in_configuration, in_configure_freewheeling_setting_for_half_bridge_3);

    //Send the WRITE_PWM_CTRL4 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL4);
}
//=============================================================================
//DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_2_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_configure_freewheeling_setting_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Configure_freewheeling_setting_for_Half_bridge_2
    DRV8714_PWM_CTRL4_TXD[device_index] = \
        DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL4_TXD[device_index], in_configure_freewheeling_setting_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_2_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool   in_configure_freewheeling_setting_for_half_bridge_2 )
{
    //Set Configure_freewheeling_setting_for_Half_bridge_2
    DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_2_Value( in_configuration,in_configure_freewheeling_setting_for_half_bridge_2 );

    //Send the WRITE_PWM_CTRL4 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL4);
}
//=============================================================================
//DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_1_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_configure_freewheeling_setting_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Configure_freewheeling_setting_for_Half_bridge_1
    DRV8714_PWM_CTRL4_TXD[device_index] = \
        DRV8714_PWM_CTRL4_Txd_Set_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL4_TXD[device_index], in_configure_freewheeling_setting_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_1_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Configure_freewheeling_setting_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool   in_configure_freewheeling_setting_for_half_bridge_1 )
{
    //Set Configure_freewheeling_setting_for_Half_bridge_1
    DRV8714_Set_Configure_freewheeling_setting_for_Half_bridge_1_Value(in_configuration,in_configure_freewheeling_setting_for_half_bridge_1);

    //Send the WRITE_PWM_CTRL4 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL4);
}
//=============================================================================
//DRV8714_Set_Half_bridge_1_peak_sink_pull_down_current_Value
//=============================================================================


void DRV8714_Set_Half_bridge_1_peak_sink_pull_down_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T  in_half_bridge_1_peak_sink_pull_down_current )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_1_peak_sink_pull_down_current
    DRV8714_IDRV_CTRL1_TXD[device_index] = \
        DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_TXD[device_index], in_half_bridge_1_peak_sink_pull_down_current);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_1_peak_sink_pull_down_current_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_1_peak_sink_pull_down_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T  in_half_bridge_1_peak_sink_pull_down_current )
{
    //Set Half_bridge_1_peak_sink_pull_down_current
    DRV8714_Set_Half_bridge_1_peak_sink_pull_down_current_Value( in_configuration,in_half_bridge_1_peak_sink_pull_down_current );

    //Send the WRITE_IDRV_CTRL1 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL1);
}

//=============================================================================
//DRV8714_Set_Half_bridge_1_peak_source_pull_up_current_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Half_bridge_1_peak_source_pull_up_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T  in_half_bridge_1_peak_source_pull_up_current )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_1_peak_source_pull_up_current
    DRV8714_IDRV_CTRL1_TXD[device_index] = \
        DRV8714_IDRV_CTRL1_Txd_Set_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_TXD[device_index], in_half_bridge_1_peak_source_pull_up_current);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_1_peak_source_pull_up_current_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_1_peak_source_pull_up_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T  in_half_bridge_1_peak_source_pull_up_current )
{
    //Set Half_bridge_1_peak_source_pull_up_current
    DRV8714_Set_Half_bridge_1_peak_source_pull_up_current_Value( in_configuration,in_half_bridge_1_peak_source_pull_up_current );

    //Send the WRITE_IDRV_CTRL1 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL1);
}
//=============================================================================
//DRV8714_Set_Half_bridge_2_peak_sink_pull_down_current_Value
//=============================================================================


void DRV8714_Set_Half_bridge_2_peak_sink_pull_down_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T  in_half_bridge_2_peak_sink_pull_down_current )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_2_peak_sink_pull_down_current
    DRV8714_IDRV_CTRL2_TXD[device_index] = \
        DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL2_TXD[device_index], in_half_bridge_2_peak_sink_pull_down_current);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_2_peak_sink_pull_down_current_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_2_peak_sink_pull_down_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T  in_half_bridge_2_peak_sink_pull_down_current )
{
    //Set Half_bridge_2_peak_sink_pull_down_current
    DRV8714_Set_Half_bridge_2_peak_sink_pull_down_current_Value( in_configuration,in_half_bridge_2_peak_sink_pull_down_current );

    //Send the WRITE_IDRV_CTRL2 message Immediately
    
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL2);
}
//=============================================================================
//DRV8714_Set_Half_bridge_2_peak_source_pull_up_current_Value
//=============================================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Half_bridge_2_peak_source_pull_up_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T  in_half_bridge_2_peak_source_pull_up_current )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
// Set Half_bridge_2_peak_source_pull_up_current
DRV8714_IDRV_CTRL2_TXD[device_index] = \
    DRV8714_IDRV_CTRL2_Txd_Set_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL2_TXD[device_index], in_half_bridge_2_peak_source_pull_up_current);

}
//=============================================================================
// DRV8714_Set_Immediate_Half_bridge_2_peak_source_pull_up_current_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_2_peak_source_pull_up_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T in_half_bridge_2_peak_source_pull_up_current)
{
    // Set Half_bridge_2_peak_source_pull_up_current
    DRV8714_Set_Half_bridge_2_peak_source_pull_up_current_Value(in_configuration, in_half_bridge_2_peak_source_pull_up_current);

    // Send the WRITE_IDRV_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL2);
}
//=============================================================================
// DRV8714_Set_Half_bridge_3_peak_sink_pull_down_current_Value
//=============================================================================


void DRV8714_Set_Half_bridge_3_peak_sink_pull_down_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T in_half_bridge_3_peak_sink_pull_down_current)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Set Half_bridge_3_peak_sink_pull_down_current
    DRV8714_IDRV_CTRL3_TXD[device_index] = \
        DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL3_TXD[device_index], in_half_bridge_3_peak_sink_pull_down_current);

}
//=============================================================================
// DRV8714_Set_Immediate_Half_bridge_3_peak_sink_pull_down_current_Value
//=============================================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_3_peak_sink_pull_down_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T in_half_bridge_3_peak_sink_pull_down_current)
{
    // Set Half_bridge_3_peak_sink_pull_down_current
    DRV8714_Set_Half_bridge_3_peak_sink_pull_down_current_Value( in_configuration,in_half_bridge_3_peak_sink_pull_down_current );


    // Send the WRITE_IDRV_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL3);
}
//=============================================================================
// DRV8714_Set_Half_bridge_3_peak_source_pull_up_current_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Half_bridge_3_peak_source_pull_up_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T in_configuration,
   DRV8714_Half_bridge_Peak_Source_Pull_Up_T  in_half_bridge_3_peak_source_pull_up_current )
{
   DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
   //Set Half_bridge_3_peak_source_pull_up_current
   DRV8714_IDRV_CTRL3_TXD[device_index] = \
      DRV8714_IDRV_CTRL3_Txd_Set_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL3_TXD[device_index], in_half_bridge_3_peak_source_pull_up_current);

}
//=============================================================================
// DRV8714_Set_Immediate_Half_bridge_3_peak_source_pull_up_current_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_3_peak_source_pull_up_current_Value(
   IO_Configuration_T in_configuration,
   DRV8714_Half_bridge_Peak_Source_Pull_Up_T  in_half_bridge_3_peak_source_pull_up_current )
{
   //Set Half_bridge_3_peak_source_pull_up_current
   DRV8714_Set_Half_bridge_3_peak_source_pull_up_current_Value( in_configuration,in_half_bridge_3_peak_source_pull_up_current );


   //Send the WRITE_IDRV_CTRL3 message Immediately
   (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL3);
}
//=============================================================================
//DRV8714_Set_Half_bridge_4_peak_sink_pull_down_current_Value
//=============================================================================


void DRV8714_Set_Half_bridge_4_peak_sink_pull_down_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T  in_half_bridge_4_peak_sink_pull_down_current)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_4_peak_sink_pull_down_current
    DRV8714_IDRV_CTRL4_TXD[device_index] = \
        DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_TXD[device_index], in_half_bridge_4_peak_sink_pull_down_current);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_4_peak_sink_pull_down_current_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Half_bridge_4_peak_sink_pull_down_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T  in_half_bridge_4_peak_sink_pull_down_current)
{
    //Set Half_bridge_4_peak_sink_pull_down_current
    DRV8714_Set_Half_bridge_4_peak_sink_pull_down_current_Value(in_configuration,in_half_bridge_4_peak_sink_pull_down_current);


    //Send the WRITE_IDRV_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL4);
}
//=============================================================================
//DRV8714_Set_Half_bridge_4_peak_source_pull_up_current_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Half_bridge_4_peak_source_pull_up_current_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T  in_half_bridge_4_peak_source_pull_up_current)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_4_peak_source_pull_up_current
    DRV8714_IDRV_CTRL4_TXD[device_index] = \
        DRV8714_IDRV_CTRL4_Txd_Set_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_TXD[device_index], in_half_bridge_4_peak_source_pull_up_current);

}
// ==============================================================
// DRV8714_Set_Immediate_Half_bridge_4_peak_source_pull_up_current_Value
// ==============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_4_peak_source_pull_up_current_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T in_half_bridge_4_peak_source_pull_up_current)
{
    // Set Half_bridge_4_peak_source_pull_up_current
    DRV8714_Set_Half_bridge_4_peak_source_pull_up_current_Value(in_configuration, in_half_bridge_4_peak_source_pull_up_current);


    // Send the WRITE_IDRV_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL4);
}
// ==============================================================
// DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4_Value
// ==============================================================


void DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4
    DRV8714_IDRV_CTRL9_TXD[device_index] = \
        DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL9_TXD[device_index], in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4);

}
// ==============================================================
// DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4_Value
// ==============================================================
void DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4)
{
    // Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4
    DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4_Value(in_configuration, in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4);


    // Send the WRITE_IDRV_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL9);
}
//=============================================================================
// DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3_Value
//=============================================================================

/* MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */


void DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3
    DRV8714_IDRV_CTRL9_TXD[device_index] = \
        DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL9_TXD[device_index], in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3);

}
//=============================================================================
// DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3_Value
//=============================================================================
/* MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */


void DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3)
{
    // Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3
    DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3_Value(in_configuration, in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3);


    // Send the WRITE_IDRV_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IDRV_CTRL9);
}
//=============================================================================
// DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2
    DRV8714_IDRV_CTRL9_TXD[device_index] = \
        DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL9_TXD[device_index], in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2);

}
//=============================================================================
// DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2 )
{
    //Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2
    DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2_Value( in_configuration,in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2 );


    //Send the WRITE_IDRV_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL9);
}
//=============================================================================
// DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1
    DRV8714_IDRV_CTRL9_TXD[device_index] = \
        DRV8714_IDRV_CTRL9_Txd_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL9_TXD[device_index], in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1);

}
//================================================================================
//DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1_Value
//=================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1 )
{
    //Set Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1
    DRV8714_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1_Value( in_configuration,in_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1 );


    //Send the WRITE_IDRV_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_IDRV_CTRL9);
}
//============================================================
//DRV8714_Set_VDS_fault_independent_shutdown_mode_configuration_Value
//============================================================


void DRV8714_Set_VDS_fault_independent_shutdown_mode_configuration_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_vds_fault_independent_shutdown_mode_configuration )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set VDS_fault_independent_shutdown_mode_configuration
    DRV8714_DRV_CTRL1_TXD[device_index] = \
        DRV8714_DRV_CTRL1_Txd_Set_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_TXD[device_index], in_vds_fault_independent_shutdown_mode_configuration);

}
//============================================================
//DRV8714_Set_Immediate_VDS_fault_independent_shutdown_mode_configuration_Value
//============================================================
void DRV8714_Set_Immediate_VDS_fault_independent_shutdown_mode_configuration_Value(
    IO_Configuration_T in_configuration,
    bool in_vds_fault_independent_shutdown_mode_configuration )
{
    //Set VDS_fault_independent_shutdown_mode_configuration
    DRV8714_Set_VDS_fault_independent_shutdown_mode_configuration_Value( in_configuration,in_vds_fault_independent_shutdown_mode_configuration );


    //Send the WRITE_DRV_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL1);
}
//============================================================
// DRV8714_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4_Value
//============================================================


void DRV8714_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T  in_vds_overcurrent_monitor_mode_for_half_bridges_1_4)
{
    DRV8714_Device_Index_T device_index = 
DRV8714_Get_Device_Index( in_configuration );
    //Set VDS_overcurrent_monitor_mode_for_Half_bridges_1_4
    DRV8714_DRV_CTRL1_TXD[device_index] = \
        DRV8714_DRV_CTRL1_Txd_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_TXD[device_index], in_vds_overcurrent_monitor_mode_for_half_bridges_1_4);

}
//============================================================
// DRV8714_Set_Immediate_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4_Value
//============================================================
void DRV8714_Set_Immediate_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T  in_vds_overcurrent_monitor_mode_for_half_bridges_1_4)
{
    //Set VDS_overcurrent_monitor_mode_for_Half_bridges_1_4
    DRV8714_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4_Value(in_configuration,in_vds_overcurrent_monitor_mode_for_half_bridges_1_4);


    //Send the WRITE_DRV_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL1);
}
//============================================================
// DRV8714_Set_VGS_dead_time_handshake_monitor_disable_Value
//============================================================


void DRV8714_Set_VGS_dead_time_handshake_monitor_disable_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_vgs_dead_time_handshake_monitor_disable )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_dead_time_handshake_monitor_disable
    DRV8714_DRV_CTRL1_TXD[device_index] = \
        DRV8714_DRV_CTRL1_Txd_Set_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_TXD[device_index], in_vgs_dead_time_handshake_monitor_disable);

}
//============================================================
// DRV8714_Set_Immediate_VGS_dead_time_handshake_monitor_disable_Value
//============================================================
void DRV8714_Set_Immediate_VGS_dead_time_handshake_monitor_disable_Value(
    IO_Configuration_T in_configuration,
    bool   in_vgs_dead_time_handshake_monitor_disable )
{
    // Set VGS_dead_time_handshake_monitor_disable
    DRV8714_Set_VGS_dead_time_handshake_monitor_disable_Value( in_configuration,in_vgs_dead_time_handshake_monitor_disable );


    // Send the WRITE_DRV_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL1);
}
//============================================================
// DRV8714_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers_Value
//============================================================


void DRV8714_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Set VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers
    DRV8714_DRV_CTRL1_TXD[device_index] = \
        DRV8714_DRV_CTRL1_Txd_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_TXD[device_index], in_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers);

}
//============================================================
// DRV8714_Set_Immediate_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers_Value
//============================================================
void DRV8714_Set_Immediate_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers_Value(
    IO_Configuration_T in_configuration,
    bool   in_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers )
{
    // Set VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers
    DRV8714_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers_Value(in_configuration,in_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers);


    // Send the WRITE_DRV_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL1);
}
//============================================================
//DRV8714_Set_VGS_fault_independent_shutdown_mode_configuration_Value
//============================================================


void DRV8714_Set_VGS_fault_independent_shutdown_mode_configuration_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_vgs_fault_independent_shutdown_mode_configuration)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_fault_independent_shutdown_mode_configuration
    DRV8714_DRV_CTRL1_TXD[device_index] = \
        DRV8714_DRV_CTRL1_Txd_Set_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_TXD[device_index], in_vgs_fault_independent_shutdown_mode_configuration);

}
//============================================================
//DRV8714_Set_Immediate_VGS_fault_independent_shutdown_mode_configuration_Value
//============================================================
void DRV8714_Set_Immediate_VGS_fault_independent_shutdown_mode_configuration_Value(
    IO_Configuration_T in_configuration,
    bool   in_vgs_fault_independent_shutdown_mode_configuration )
{
    //Set VGS_fault_independent_shutdown_mode_configuration
    DRV8714_Set_VGS_fault_independent_shutdown_mode_configuration_Value( in_configuration,in_vgs_fault_independent_shutdown_mode_configuration );


    //Send the WRITE_DRV_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL1);
}
//============================================================
//DRV8714_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4_Value
//============================================================


void DRV8714_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T  in_vgs_gate_fault_monitor_mode_for_half_bridges_1_4 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_gate_fault_monitor_mode_for_Half_bridges_1_4
    DRV8714_DRV_CTRL1_TXD[device_index] = \
        DRV8714_DRV_CTRL1_Txd_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_TXD[device_index], in_vgs_gate_fault_monitor_mode_for_half_bridges_1_4);

}
//============================================================
//DRV8714_Set_Immediate_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4_Value
//============================================================
void DRV8714_Set_Immediate_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T  in_vgs_gate_fault_monitor_mode_for_half_bridges_1_4 )
{
    //Set VGS_gate_fault_monitor_mode_for_Half_bridges_1_4
    DRV8714_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4_Value( in_configuration,in_vgs_gate_fault_monitor_mode_for_half_bridges_1_4 );


    //Send the WRITE_DRV_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL1);
}
//============================================================
//DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2_Value
//============================================================


void DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T  in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2
    DRV8714_DRV_CTRL2_TXD[device_index] = \
        DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL2_TXD[device_index], in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2_Value
//============================================================
void DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T  in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2 )
{
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2
    DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2_Value( in_configuration,in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2 );


    //Send the WRITE_DRV_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL2);
}
//============================================================
//DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1
    DRV8714_DRV_CTRL2_TXD[device_index] = \
        DRV8714_DRV_CTRL2_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL2_TXD[device_index], in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1_Value
//============================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1)
{
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1
    DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1_Value(in_configuration,in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1);


    //Send the WRITE_DRV_CTRL2 message Immediately|
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL2);
}
//============================================================
//DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4_Value
//============================================================

/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4
    DRV8714_DRV_CTRL3_TXD[device_index] = \
        DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL3_TXD[device_index], in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4)
{
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4
    DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4_Value(in_configuration,in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4);


    //Send the WRITE_DRV_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL3);
}
//============================================================
//DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3
    DRV8714_DRV_CTRL3_TXD[device_index] = \
        DRV8714_DRV_CTRL3_Txd_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL3_TXD[device_index], in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3)
{
    // Set VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3
    DRV8714_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3_Value( in_configuration, in_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3);


    // Send the WRITE_DRV_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL3);
}
//============================================================
// DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_4_Value
//============================================================


void DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_4_Value(/* polyspace MISRA-C:2012-Rule-5.1 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Insertable_digital_dead_time_for_Half_bridge_4
    DRV8714_DRV_CTRL4_TXD[device_index] = \
        DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL4_TXD[device_index], in_insertable_digital_dead_time_for_half_bridge_4);

}
//============================================================
// DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_4_Value
//============================================================
void DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_4)
{
    // Set Insertable_digital_dead_time_for_Half_bridge_4
    DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_4_Value( in_configuration, in_insertable_digital_dead_time_for_half_bridge_4);


    // Send the WRITE_DRV_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL4);
}
//============================================================
//DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Insertable_digital_dead_time_for_Half_bridge_3
    DRV8714_DRV_CTRL4_TXD[device_index] = \
        DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL4_TXD[device_index], in_insertable_digital_dead_time_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_3 )
{
    //Set Insertable_digital_dead_time_for_Half_bridge_3
    DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_3_Value(in_configuration,in_insertable_digital_dead_time_for_half_bridge_3);


    //Send the WRITE_DRV_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL4);
}
//============================================================
//DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Insertable_digital_dead_time_for_Half_bridge_2
    DRV8714_DRV_CTRL4_TXD[device_index] = \
        DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL4_TXD[device_index], in_insertable_digital_dead_time_for_half_bridge_2);

}
//============================================================
// DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_2_Value
//============================================================
// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_2 )
{
    //Set Insertable_digital_dead_time_for_Half_bridge_2
    DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_2_Value(in_configuration,in_insertable_digital_dead_time_for_half_bridge_2);


    //Send the WRITE_DRV_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL4);
}
//============================================================
// DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_1_Value
//============================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Insertable_digital_dead_time_for_Half_bridge_1
    DRV8714_DRV_CTRL4_TXD[device_index] = \
        DRV8714_DRV_CTRL4_Txd_Set_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL4_TXD[device_index], in_insertable_digital_dead_time_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_1_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Insertable_digital_dead_time_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T in_insertable_digital_dead_time_for_half_bridge_1)
{
    //Set Insertable_digital_dead_time_for_Half_bridge_1
    DRV8714_Set_Insertable_digital_dead_time_for_Half_bridge_1_Value(in_configuration,in_insertable_digital_dead_time_for_half_bridge_1);


    //Send the WRITE_DRV_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL4);
}
//============================================================
//DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4
    DRV8714_DRV_CTRL5_TXD[device_index] = \
        DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_TXD[device_index], in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4)
{
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4
    DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4_Value( in_configuration,in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4 );


    //Send the WRITE_DRV_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL5);
}
//============================================================
//DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
IO_Configuration_T in_configuration,
DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3
    DRV8714_DRV_CTRL5_TXD[device_index] = \
        DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_TXD[device_index], in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3 )
{
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3
    DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3_Value( in_configuration,in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3 );


    //Send the WRITE_DRV_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL5);
}
//============================================================
//DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2_Value
//============================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.


void DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs." Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2
    DRV8714_DRV_CTRL5_TXD[device_index] = \
        DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_TXD[device_index], in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.


void DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2 )
{
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2
    DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2_Value( in_configuration,in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2 );


    //Send the WRITE_DRV_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL5);
}
//============================================================
//DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.


void DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs." Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1
    DRV8714_DRV_CTRL5_TXD[device_index] = \
        DRV8714_DRV_CTRL5_Txd_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_TXD[device_index], in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1);

}
//============================================================
// DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1_Value
//============================================================
/*MISRAC2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1)
{
    // Set VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1
    DRV8714_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1_Value(in_configuration,in_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1);


    // Send the WRITE_DRV_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL5);
}
//============================================================
// DRV8714_Set_IDRNVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4_Value
//============================================================


void DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Set IDRNVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4
    DRV8714_DRV_CTRL6_TXD[device_index] = \
        DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL6_TXD[device_index],in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4);

}
//============================================================
// DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4_Value
//============================================================
void DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4)
{
    // Set IDRNVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4
    DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4_Value(in_configuration,in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4);


    // Send the WRITE_DRV_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_DRV_CTRL6);
}
//============================================================
//DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3
    DRV8714_DRV_CTRL6_TXD[device_index] = \
        DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL6_TXD[device_index], in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3)
{
    //Set IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3
    DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3_Value(in_configuration,in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3);


    //Send the WRITE_DRV_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL6);
}
//============================================================
//DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set IDRNV gate pulldown current after VDS OCP fault for Half bridge 2
    DRV8714_DRV_CTRL6_TXD[device_index] = \
        DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL6_TXD[device_index], in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2 )
{
    //Set IDRNV gate pulldown current after_VDS_OCP_fault_for_Half_bridge_2
    DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2_Value(in_configuration,in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2);


    //Send the WRITE_DRV_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL6);
}
//============================================================
//DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set IDRVN_ gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1
    DRV8714_DRV_CTRL6_TXD[device_index] = \
        DRV8714_DRV_CTRL6_Txd_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL6_TXD[device_index], in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1_Value
//============================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1)
{
    //Set IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1
    DRV8714_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1_Value(in_configuration,in_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1);


    //Send the WRITE_DRV_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DRV_CTRL6);
}
//============================================================
//DRV8714_Set_Half_bridge_2_VDS_Overcurrent_Monitor_Value
//============================================================


void DRV8714_Set_Half_bridge_2_VDS_Overcurrent_Monitor_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T in_half_bridge_2_vds_overcurrent_monitor)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_2_VDS_Overcurrent_Monitor
    DRV8714_VDS_CTRL1_TXD[device_index] = \
        DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_TXD[device_index], in_half_bridge_2_vds_overcurrent_monitor);

}
//============================================================
//DRV8714_Set_Immediate_Half_bridge_2_VDS_Overcurrent_Monitor_Value
//============================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_2_VDS_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T in_half_bridge_2_vds_overcurrent_monitor)
{
    //Set Half_bridge_2_VDS_Overcurrent_Monitor
    DRV8714_Set_Half_bridge_2_VDS_Overcurrent_Monitor_Value( in_configuration,in_half_bridge_2_vds_overcurrent_monitor );


    // Send the WRITE_VDS_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_VDS_CTRL1);
}
//============================================================
// DRV8714_Set_Half_bridge_1_VDS_Overcurrent_Monitor_Value
//============================================================


void DRV8714_Set_Half_bridge_1_VDS_Overcurrent_Monitor_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T in_half_bridge_1_vds_overcurrent_monitor)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Half_bridge_1_VDS_Overcurrent_Monitor
    DRV8714_VDS_CTRL1_TXD[device_index] = \
        DRV8714_VDS_CTRL1_Txd_Set_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_TXD[device_index], in_half_bridge_1_vds_overcurrent_monitor);

}
//============================================================
// DRV8714_Set_Immediate_Half_bridge_1_VDS_Overcurrent_Monitor_Value
//============================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_1_VDS_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T in_half_bridge_1_vds_overcurrent_monitor)
{
    // Set Half_bridge_1_VDS_Overcurrent_Monitor
    DRV8714_Set_Half_bridge_1_VDS_Overcurrent_Monitor_Value(in_configuration, in_half_bridge_1_vds_overcurrent_monitor);


    // Send the WRITE_VDS_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_VDS_CTRL1);
}
//============================================================
// DRV8714_Set_Half_bridge_4_VDS_Overcurrent_Monitor_Value
//============================================================


void DRV8714_Set_Half_bridge_4_VDS_Overcurrent_Monitor_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T in_half_bridge_4_vds_overcurrent_monitor)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Half_bridge_4_VDS_Overcurrent_Monitor
    DRV8714_VDS_CTRL2_TXD[device_index] = \
        DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL2_TXD[device_index], in_half_bridge_4_vds_overcurrent_monitor);

}
//=======================================================================
// DRV8714_Set_Immediate_Half_bridge_4_VDS_Overcurrent_Monitor_Value
//=======================================================================
// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_4_VDS_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T  in_half_bridge_4_vds_overcurrent_monitor)
{
    // Set Half_bridge_4_VDS_Overcurrent_Monitor
    DRV8714_Set_Half_bridge_4_VDS_Overcurrent_Monitor_Value( in_configuration,in_half_bridge_4_vds_overcurrent_monitor );


    // Send the WRITE_VDS_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_VDS_CTRL2);
}
//=======================================================================
// DRV8714_Set_Half_bridge_3_VDS_Overcurrent_Monitor_Value
//=======================================================================


void DRV8714_Set_Half_bridge_3_VDS_Overcurrent_Monitor_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T  in_half_bridge_3_vds_overcurrent_monitor )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Set Half_bridge_3_VDS_Overcurrent_Monitor
    DRV8714_VDS_CTRL2_TXD[device_index] = \
        DRV8714_VDS_CTRL2_Txd_Set_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL2_TXD[device_index], in_half_bridge_3_vds_overcurrent_monitor);

}
//=======================================================================
//DRV8714_Set_Immediate_Half_bridge_3_VDS_Overcurrent_Monitor_Value
//=======================================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/



void DRV8714_Set_Immediate_Half_bridge_3_VDS_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration,
    DRV8714_VDS_Overcurrent_Monitor_T in_half_bridge_3_vds_overcurrent_monitor)
{
    //Set Half_bridge_3_VDS_Overcurrent_Monitor
    DRV8714_Set_Half_bridge_3_VDS_Overcurrent_Monitor_Value(in_configuration,in_half_bridge_3_vds_overcurrent_monitor);


    //Send the WRITE_VDS_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_VDS_CTRL2);
}
//=======================================================================
//DRV8714_Set_Half_bridge_4_pull_down_diagnostic_current_source_Value
//=======================================================================


void DRV8714_Set_Half_bridge_4_pull_down_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_4_pull_down_diagnostic_current_source)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_4_pull_down_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index], in_half_bridge_4_pull_down_diagnostic_current_source);

}
//=======================================================================
//DRV8714_Set_Immediate_Half_bridge_4_pull_down_diagnostic_current_source_Value
//=======================================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_4_pull_down_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool in_half_bridge_4_pull_down_diagnostic_current_source)
{
    //Set Half_bridge_4_pull_down_diagnostic_current_source
    DRV8714_Set_Half_bridge_4_pull_down_diagnostic_current_source_Value(in_configuration,in_half_bridge_4_pull_down_diagnostic_current_source);


    // Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
// DRV8714_Set_Half_bridge_4_pull_up_diagnostic_current_source_Value
//=============================================================================

/* MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */


void DRV8714_Set_Half_bridge_4_pull_up_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_4_pull_up_diagnostic_current_source)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Half_bridge_4_pull_up_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index], in_half_bridge_4_pull_up_diagnostic_current_source);

}
//=============================================================================
// DRV8714_Set_Immediate_Half_bridge_4_pull_up_diagnostic_current_source_Value
//=============================================================================
/* MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */


void DRV8714_Set_Immediate_Half_bridge_4_pull_up_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool in_half_bridge_4_pull_up_diagnostic_current_source)
{
    // Set Half_bridge_4_pull_up_diagnostic_current_source
    DRV8714_Set_Half_bridge_4_pull_up_diagnostic_current_source_Value(in_configuration, in_half_bridge_4_pull_up_diagnostic_current_source);


    // Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
// DRV8714_Set_Half_bridge_3_pull_down_diagnostic_current_source_Value
//=============================================================================


void DRV8714_Set_Half_bridge_3_pull_down_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_3_pull_down_diagnostic_current_source )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_3_pull_down_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index], in_half_bridge_3_pull_down_diagnostic_current_source);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_3_pull_down_diagnostic_current_source_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_3_pull_down_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool in_half_bridge_3_pull_down_diagnostic_current_source )
{
    //Set Half_bridge_3_pull_down_diagnostic_current_source
    DRV8714_Set_Half_bridge_3_pull_down_diagnostic_current_source_Value(in_configuration,in_half_bridge_3_pull_down_diagnostic_current_source );


    //Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
//DRV8714_Set_Half_bridge_3_pull_up_diagnostic_current_source_Value
//=============================================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/



void DRV8714_Set_Half_bridge_3_pull_up_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_3_pull_up_diagnostic_current_source )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_3_pull_up_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index], in_half_bridge_3_pull_up_diagnostic_current_source);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_3_pull_up_diagnostic_current_source_Value
//=============================================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_3_pull_up_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool   in_half_bridge_3_pull_up_diagnostic_current_source )
{
    //Set Half_bridge_3_pull_up_diagnostic_current_source
    DRV8714_Set_Half_bridge_3_pull_up_diagnostic_current_source_Value( in_configuration,in_half_bridge_3_pull_up_diagnostic_current_source );


    //Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
//DRV8714_Set_Half_bridge_2_pull_down_diagnostic_current_source_Value
//=============================================================================


void DRV8714_Set_Half_bridge_2_pull_down_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_half_bridge_2_pull_down_diagnostic_current_source )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_2_pull_down_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index], in_half_bridge_2_pull_down_diagnostic_current_source);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_2_pull_down_diagnostic_current_source_Value
//=============================================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_2_pull_down_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool   in_half_bridge_2_pull_down_diagnostic_current_source )
{
    //Set Half_bridge_2_pull_down_diagnostic_current_source
    DRV8714_Set_Half_bridge_2_pull_down_diagnostic_current_source_Value(in_configuration,in_half_bridge_2_pull_down_diagnostic_current_source );


    // Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
// DRV8714_Set_Half_bridge_2_pull_up_diagnostic_current_source_Value
//=============================================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Half_bridge_2_pull_up_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_2_pull_up_diagnostic_current_source)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Half_bridge_2_pull_up_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index], in_half_bridge_2_pull_up_diagnostic_current_source);

}
//=============================================================================
// DRV8714_Set_Immediate_Half_bridge_2_pull_up_diagnostic_current_source_Value
//=============================================================================
// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_2_pull_up_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool in_half_bridge_2_pull_up_diagnostic_current_source)
{
    // Set Half_bridge_2_pull_up_diagnostic_current_source
    DRV8714_Set_Half_bridge_2_pull_up_diagnostic_current_source_Value(in_configuration, in_half_bridge_2_pull_up_diagnostic_current_source);


    // Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
//DRV8714_Set_Half_bridge_1_pull_down_diagnostic_current_source_Value
//=============================================================================


void DRV8714_Set_Half_bridge_1_pull_down_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_1_pull_down_diagnostic_current_source)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Half_bridge_1_pull_down_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index],in_half_bridge_1_pull_down_diagnostic_current_source);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_1_pull_down_diagnostic_current_source_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_1_pull_down_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool in_half_bridge_1_pull_down_diagnostic_current_source )
{
    //Set Half_bridge_1_pull_down_diagnostic_current_source
    DRV8714_Set_Half_bridge_1_pull_down_diagnostic_current_source_Value( in_configuration,in_half_bridge_1_pull_down_diagnostic_current_source );


    //Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
//DRV8714_Set_Half_bridge_1_pull_up_diagnostic_current_source_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Half_bridge_1_pull_up_diagnostic_current_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_half_bridge_1_pull_up_diagnostic_current_source )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    // Set Half_bridge_1_pull_up_diagnostic_current_source
    DRV8714_OLSC_CTRL1_TXD[device_index] = \
        DRV8714_OLSC_CTRL1_Txd_Set_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_TXD[device_index],in_half_bridge_1_pull_up_diagnostic_current_source);

}
//=============================================================================
//DRV8714_Set_Immediate_Half_bridge_1_pull_up_diagnostic_current_source_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Half_bridge_1_pull_up_diagnostic_current_source_Value(
    IO_Configuration_T in_configuration,
    bool   in_half_bridge_1_pull_up_diagnostic_current_source )
{
    //Set Half_bridge_1_pull_up_diagnostic_current_source
    DRV8714_Set_Half_bridge_1_pull_up_diagnostic_current_source_Value( in_configuration,in_half_bridge_1_pull_up_diagnostic_current_source );


    //Send the WRITE_OLSC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_OLSC_CTRL1);
}
//=============================================================================
//DRV8714_Set_VCP_charge_pump_undervoltage_monitor_threshold_Value
//=============================================================================


void DRV8714_Set_VCP_charge_pump_undervoltage_monitor_threshold_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_vcp_charge_pump_undervoltage_monitor_threshold )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set VCP_charge_pump_undervoltage_monitor_threshold
    DRV8714_UVOV_CTRL_TXD[device_index] = \
     DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_UVOV_CTRL_TXD[device_index],in_vcp_charge_pump_undervoltage_monitor_threshold);

}
//=============================================================================
//DRV8714_Set_Immediate_VCP_charge_pump_undervoltage_monitor_threshold_Value
//=============================================================================
void DRV8714_Set_Immediate_VCP_charge_pump_undervoltage_monitor_threshold_Value(
    IO_Configuration_T in_configuration,
    bool   in_vcp_charge_pump_undervoltage_monitor_threshold )
{
    //Set VCP_charge_pump_undervoltage_monitor_threshold
    DRV8714_Set_VCP_charge_pump_undervoltage_monitor_threshold_Value( in_configuration,in_vcp_charge_pump_undervoltage_monitor_threshold );


    //Send the WRITE_UVOV_CTRL message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_UVOV_CTRL);
}
//=============================================================================
//DRV8714_Set_VCP_charge_pump_undervoltage_monitor_mode_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_VCP_charge_pump_undervoltage_monitor_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_vcp_charge_pump_undervoltage_monitor_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set VCP_charge_pump_undervoltage_monitor_mode
    DRV8714_UVOV_CTRL_TXD[device_index] = \
        DRV8714_UVOV_CTRL_Txd_Set_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_UVOV_CTRL_TXD[device_index],in_vcp_charge_pump_undervoltage_monitor_mode);

}
//=============================================================================
//DRV8714_Set_Immediate_VCP_charge_pump_undervoltage_monitor_mode_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_VCP_charge_pump_undervoltage_monitor_mode_Value(
    IO_Configuration_T in_configuration,
    bool   in_vcp_charge_pump_undervoltage_monitor_mode )
{
    //Set VCP_charge_pump_undervoltage_monitor_mode
    DRV8714_Set_VCP_charge_pump_undervoltage_monitor_mode_Value( in_configuration,in_vcp_charge_pump_undervoltage_monitor_mode );


    //Send the WRITE_UVOV_CTRL message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_UVOV_CTRL);
}
//=============================================================================
//DRV8714_Set_PVDD_supply_overvoltage_monitor_threshold_Value
//=============================================================================


void DRV8714_Set_PVDD_supply_overvoltage_monitor_threshold_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_pvdd_supply_overvoltage_monitor_threshold )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PVDD_supply_overvoltage_monitor_threshold
    DRV8714_UVOV_CTRL_TXD[device_index] = \
        DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_threshold(DRV8714_UVOV_CTRL_TXD[device_index], in_pvdd_supply_overvoltage_monitor_threshold);

}
//=============================================================================
//DRV8714_Set_Immediate_PVDD_supply_overvoltage_monitor_threshold_Value
//=============================================================================
void DRV8714_Set_Immediate_PVDD_supply_overvoltage_monitor_threshold_Value(
    IO_Configuration_T in_configuration,
    bool  in_pvdd_supply_overvoltage_monitor_threshold )
{
    //Set PVDD_supply_overvoltage_monitor_threshold
    DRV8714_Set_PVDD_supply_overvoltage_monitor_threshold_Value( in_configuration,in_pvdd_supply_overvoltage_monitor_threshold );


    //Send the WRITE_UVOV_CTRL message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_UVOV_CTRL);
}
//=============================================================================
//DRV8714_Set_PVDD_supply_overvoltage_monitor_deglitch_time_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PVDD_supply_overvoltage_monitor_deglitch_time_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T  in_pvdd_supply_overvoltage_monitor_deglitch_time )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PVDD_supply_overvoltage_monitor_deglitch_time
    DRV8714_UVOV_CTRL_TXD[device_index] = \
        DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_UVOV_CTRL_TXD[device_index],in_pvdd_supply_overvoltage_monitor_deglitch_time);

}
//============================================================
//DRV8714_Set_Immediate_PVDD_supply_overvoltage_monitor_deglitch_time_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PVDD_supply_overvoltage_monitor_deglitch_time_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T in_pvdd_supply_overvoltage_monitor_deglitch_time)
{
    //Set PVDD_supply_overvoltage_monitor_deglitch_time
    DRV8714_Set_PVDD_supply_overvoltage_monitor_deglitch_time_Value(in_configuration,in_pvdd_supply_overvoltage_monitor_deglitch_time);


    //Send the WRITE_UVOV_CTRL message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_UVOV_CTRL);
}
//============================================================
//DRV8714_Set_PVDD_supply_overvoltage_monitor_mode_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PVDD_supply_overvoltage_monitor_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T in_pvdd_supply_overvoltage_monitor_mode)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PVDD_supply_overvoltage_monitor_mode
    DRV8714_UVOV_CTRL_TXD[device_index] = \
        DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_overvoltage_monitor_mode(DRV8714_UVOV_CTRL_TXD[device_index], in_pvdd_supply_overvoltage_monitor_mode);

}
//============================================================
//DRV8714_Set_Immediate_PVDD_supply_overvoltage_monitor_mode_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PVDD_supply_overvoltage_monitor_mode_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T  in_pvdd_supply_overvoltage_monitor_mode )
{
    //Set PVDD_supply_overvoltage_monitor_mode
    DRV8714_Set_PVDD_supply_overvoltage_monitor_mode_Value( in_configuration,in_pvdd_supply_overvoltage_monitor_mode );


    //Send the WRITE_UVOV_CTRL message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_UVOV_CTRL);
}
//============================================================
//DRV8714_Set_PVDD_supply_undervoltage_monitor_mode_Value
//============================================================


void DRV8714_Set_PVDD_supply_undervoltage_monitor_mode_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_pvdd_supply_undervoltage_monitor_mode )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PVDD_supply_undervoltage_monitor_mode
    DRV8714_UVOV_CTRL_TXD[device_index] = \
        DRV8714_UVOV_CTRL_Txd_Set_PVDD_supply_undervoltage_monitor_mode(DRV8714_UVOV_CTRL_TXD[device_index], in_pvdd_supply_undervoltage_monitor_mode);

}
//============================================================
//DRV8714_Set_Immediate_PVDD_supply_undervoltage_monitor_mode_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PVDD_supply_undervoltage_monitor_mode_Value(
    IO_Configuration_T in_configuration,
    bool   in_pvdd_supply_undervoltage_monitor_mode )
{
    //Set PVDD_supply_undervoltage_monitor_mode
    DRV8714_Set_PVDD_supply_undervoltage_monitor_mode_Value( in_configuration,in_pvdd_supply_undervoltage_monitor_mode );


    //Send the WRITE_UVOV_CTRL message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_UVOV_CTRL);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_2_gain_setting_Value
//============================================================


void DRV8714_Set_Current_shunt_amplifier_2_gain_setting_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Gain_T  in_current_shunt_amplifier_2_gain_setting)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_shunt_amplifier_2_gain_setting
    DRV8714_CSA_CTRL1_TXD[device_index] = \
        DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_TXD[device_index], in_current_shunt_amplifier_2_gain_setting);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_2_gain_setting_Value
//============================================================
void DRV8714_Set_Immediate_Current_shunt_amplifier_2_gain_setting_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Gain_T  in_current_shunt_amplifier_2_gain_setting )
{
    //Set Current_shunt_amplifier_2_gain_setting
    DRV8714_Set_Current_shunt_amplifier_2_gain_setting_Value( in_configuration,in_current_shunt_amplifier_2_gain_setting );


    //Send the WRITE_CSA_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL1);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_2_reference_voltage_divider_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_2_reference_voltage_divider_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_current_shunt_amplifier_2_reference_voltage_divider )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_shunt_amplifier_2_reference_voltage_divider
    DRV8714_CSA_CTRL1_TXD[device_index] = \
        DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_TXD[device_index],in_current_shunt_amplifier_2_reference_voltage_divider);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_2_reference_voltage_divider_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_2_reference_voltage_divider_Value(
    IO_Configuration_T in_configuration,
    bool   in_current_shunt_amplifier_2_reference_voltage_divider )
{
    //Set Current_shunt_amplifier_2_reference_voltage_divider
    DRV8714_Set_Current_shunt_amplifier_2_reference_voltage_divider_Value( in_configuration,in_current_shunt_amplifier_2_reference_voltage_divider );


    //Send the WRITE_CSA_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL1);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_1_gain_setting_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_1_gain_setting_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Gain_T  in_current_shunt_amplifier_1_gain_setting )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_shunt_amplifier_1_gain_setting
    DRV8714_CSA_CTRL1_TXD[device_index] = \
        DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_TXD[device_index], in_current_shunt_amplifier_1_gain_setting);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_1_gain_setting_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_1_gain_setting_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Gain_T  in_current_shunt_amplifier_1_gain_setting )
{
//Set Current_shunt_amplifier_1_gain_setting
DRV8714_Set_Current_shunt_amplifier_1_gain_setting_Value( in_configuration,in_current_shunt_amplifier_1_gain_setting );


//Send the WRITE_CSA_CTRL1 message Immediately
(void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL1);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_1_reference_voltage_divider_Value
//============================================================

/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_1_reference_voltage_divider_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T in_configuration,
   bool    in_current_shunt_amplifier_1_reference_voltage_divider )
{
   DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
   //Set Current_shunt_amplifier_1_reference_voltage_divider
   DRV8714_CSA_CTRL1_TXD[device_index] = \
      DRV8714_CSA_CTRL1_Txd_Set_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_TXD[device_index], in_current_shunt_amplifier_1_reference_voltage_divider);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_1_reference_voltage_divider_Value
//============================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_1_reference_voltage_divider_Value(
   IO_Configuration_T in_configuration,
   bool    in_current_shunt_amplifier_1_reference_voltage_divider )
{
   //Set Current_shunt_amplifier_1_reference_voltage_divider
   DRV8714_Set_Current_shunt_amplifier_1_reference_voltage_divider_Value( in_configuration,in_current_shunt_amplifier_1_reference_voltage_divider );


   //Send the WRITE_CSA_CTRL1 message Immediately
   (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL1);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T in_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV
    DRV8714_CSA_CTRL2_TXD[device_index] = \
        DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL2_TXD[device_index], in_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T in_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv)
{
    //Set Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV
    DRV8714_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV_Value(in_configuration, in_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv);


    //Send the WRITE_CSA_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_CSA_CTRL2);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_1_blanking_trigger_source_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_1_blanking_trigger_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T  in_current_shunt_amplifier_1_blanking_trigger_source )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_shunt_amplifier_1_blanking_trigger_source
    DRV8714_CSA_CTRL2_TXD[device_index] = \
        DRV8714_CSA_CTRL2_Txd_Set_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL2_TXD[device_index], in_current_shunt_amplifier_1_blanking_trigger_source);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_1_blanking_trigger_source_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_1_blanking_trigger_source_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T  in_current_shunt_amplifier_1_blanking_trigger_source )
{
    //Set Current_shunt_amplifier_1_blanking_trigger_source
    DRV8714_Set_Current_shunt_amplifier_1_blanking_trigger_source_Value(in_configuration,in_current_shunt_amplifier_1_blanking_trigger_source);


    //Send the WRITE_CSA_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL2);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T  in_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV
    DRV8714_CSA_CTRL3_TXD[device_index] = \
        DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL3_TXD[device_index], in_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T in_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv)
{
    //Set Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV
    DRV8714_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV_Value(in_configuration,in_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv);


    //Send the WRITE_CSA_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL3);
}
//============================================================
//DRV8714_Set_Current_shunt_amplifier_2_blanking_trigger_source_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_shunt_amplifier_2_blanking_trigger_source_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T in_current_shunt_amplifier_2_blanking_trigger_source)
{
    DRV8714_Device_Index_T device_index =
   DRV8714_Get_Device_Index( in_configuration );
    //Set Current_shunt_amplifier_2_blanking_trigger_source
    DRV8714_CSA_CTRL3_TXD[device_index] = \
        DRV8714_CSA_CTRL3_Txd_Set_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL3_TXD[device_index], in_current_shunt_amplifier_2_blanking_trigger_source);

}
//============================================================
//DRV8714_Set_Immediate_Current_shunt_amplifier_2_blanking_trigger_source_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_shunt_amplifier_2_blanking_trigger_source_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T in_current_shunt_amplifier_2_blanking_trigger_source)
{
    //Set Current_shunt_amplifier_2_blanking_trigger_source
    DRV8714_Set_Current_shunt_amplifier_2_blanking_trigger_source_Value( in_configuration,in_current_shunt_amplifier_2_blanking_trigger_source );


    //Send the WRITE_CSA_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_CSA_CTRL3);
}
//============================================================
//DRV8714_Set_Adaptive_gate_driver_ISTRONG_configuration_Value
//============================================================


void DRV8714_Set_Adaptive_gate_driver_ISTRONG_configuration_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T  in_adaptive_gate_driver_istrong_configuration )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Adaptive_gate_driver_ISTRONG_configuration
    DRV8714_AGD_CTRL1_TXD[device_index] = \
        DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_AGD_CTRL1_TXD[device_index], in_adaptive_gate_driver_istrong_configuration);

}
//============================================================
//DRV8714_Set_Immediate_Adaptive_gate_driver_ISTRONG_configuration_Value
//============================================================
void DRV8714_Set_Immediate_Adaptive_gate_driver_ISTRONG_configuration_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T  in_adaptive_gate_driver_istrong_configuration )
{
    //Set Adaptive_gate_driver_ISTRONG_configuration
    DRV8714_Set_Adaptive_gate_driver_ISTRONG_configuration_Value( in_configuration,in_adaptive_gate_driver_istrong_configuration );


    //Send the WRITE_AGD_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_AGD_CTRL1);
}
//============================================================
//DRV8714_Set_Adaptive_gate_driver_VSH_threshold_configuration_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Adaptive_gate_driver_VSH_threshold_configuration_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T in_adaptive_gate_driver_vsh_threshold_configuration )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Adaptive_gate_driver_VSH_threshold_configuration
    DRV8714_AGD_CTRL1_TXD[device_index] = \
        DRV8714_AGD_CTRL1_Txd_Set_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_AGD_CTRL1_TXD[device_index],in_adaptive_gate_driver_vsh_threshold_configuration);

}
//============================================================
// DRV8714_Set_Immediate_Adaptive_gate_driver_VSH_threshold_configuration_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Adaptive_gate_driver_VSH_threshold_configuration_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T in_adaptive_gate_driver_vsh_threshold_configuration )
{
    //Set Adaptive_gate_driver_VSH_threshold_configuration
    DRV8714_Set_Adaptive_gate_driver_VSH_threshold_configuration_Value(in_configuration,in_adaptive_gate_driver_vsh_threshold_configuration);


    //Send the WRITE_AGD_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_AGD_CTRL1);
}
//============================================================
// DRV8714_Set_On_and_off_time_delay_for_Half_bridge_1_Value
//============================================================


void DRV8714_Set_On_and_off_time_delay_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    uint16_t  in_on_and_off_time_delay_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set On_and_off_time_delay_for_Half_bridge_1
    DRV8714_PDR_CTRL1_TXD[device_index] = \
        DRV8714_PDR_CTRL1_Txd_Set_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_TXD[device_index], in_on_and_off_time_delay_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_1_Value
//============================================================
void DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    uint16_t in_on_and_off_time_delay_for_half_bridge_1)
{
    //Set On_and_off_time_delay_for_Half_bridge_1
    DRV8714_Set_On_and_off_time_delay_for_Half_bridge_1_Value(in_configuration, in_on_and_off_time_delay_for_half_bridge_1);


    //Send the WRITE_PDR_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL1);
}
//============================================================
//DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1_Value
//============================================================


void DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
   IO_Configuration_T in_configuration,
   DRV8714_Maximum_Gate_Drive_Current_Limit_T in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1
    DRV8714_PDR_CTRL1_TXD[device_index] = \
        DRV8714_PDR_CTRL1_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_TXD[device_index], in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1_Value
//============================================================
void DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1)
{
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1
    DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1_Value(in_configuration, in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1);


    //Send the WRITE_PDR_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL1);
}
//============================================================
//DRV8714_Set_On_and_off_time_delay_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_On_and_off_time_delay_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    uint16_t in_on_and_off_time_delay_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set On_and_off_time_delay_for_Half_bridge_2
    DRV8714_PDR_CTRL2_TXD[device_index] = \
        DRV8714_PDR_CTRL2_Txd_Set_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL2_TXD[device_index], in_on_and_off_time_delay_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    uint16_t in_on_and_off_time_delay_for_half_bridge_2)
{
    //Set On_and_off_time_delay_for_Half_bridge_2
    DRV8714_Set_On_and_off_time_delay_for_Half_bridge_2_Value( in_configuration,in_on_and_off_time_delay_for_half_bridge_2 );


    //Send the WRITE_PDR_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL2);
}
//============================================================
//DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2
    DRV8714_PDR_CTRL2_TXD[device_index] = \
        DRV8714_PDR_CTRL2_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL2_TXD[device_index],in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2);

}
//============================================================
// DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2 )
{
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2
    DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2_Value(in_configuration,in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2 );


    //Send the WRITE_PDR_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL2);
}
//============================================================
// DRV8714_Set_On_and_off_time_delay_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_On_and_off_time_delay_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    uint16_t in_on_and_off_time_delay_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set On_and_off_time_delay_for_Half_bridge_3
    DRV8714_PDR_CTRL3_TXD[device_index] = \
        DRV8714_PDR_CTRL3_Txd_Set_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL3_TXD[device_index], in_on_and_off_time_delay_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    uint16_t   in_on_and_off_time_delay_for_half_bridge_3 )
{
    //Set On_and_off_time_delay_for_Half_bridge_3
    DRV8714_Set_On_and_off_time_delay_for_Half_bridge_3_Value( in_configuration,in_on_and_off_time_delay_for_half_bridge_3 );


    //Send the WRITE_PDR_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL3);
}
//============================================================
//DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T   in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3
    DRV8714_PDR_CTRL3_TXD[device_index] = \
        DRV8714_PDR_CTRL3_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL3_TXD[device_index],in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T  in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3 )
{
    // Set Maximum gate drive current limit for pre charge and pre discharge for Half bridge 3
    DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3_Value( in_configuration, in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3 );


    // Send the WRITE_PDR_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL3);
}
//==================================================================================================
// DRV8714_Set_On_and_off_time_delay_for_Half_bridge_4_Value
//==================================================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_On_and_off_time_delay_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    uint16_t   in_on_and_off_time_delay_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set On_and_off_time_delay_for_Half_bridge_4
    DRV8714_PDR_CTRL4_TXD[device_index] = \
        DRV8714_PDR_CTRL4_Txd_Set_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_TXD[device_index], in_on_and_off_time_delay_for_half_bridge_4);

}
//==================================================================================================
// DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_4_Value
//==================================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_On_and_off_time_delay_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    uint16_t   in_on_and_off_time_delay_for_half_bridge_4 )
{
    //Set On_and_off_time_delay_for_Half_bridge_4
    DRV8714_Set_On_and_off_time_delay_for_Half_bridge_4_Value( in_configuration,in_on_and_off_time_delay_for_half_bridge_4 );


    //Send the WRITE_PDR_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL4);
}
//=================================================================
//DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4_Value
//=================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4
    DRV8714_PDR_CTRL4_TXD[device_index] = \
        DRV8714_PDR_CTRL4_Txd_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_TXD[device_index], in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4);

}
//=================================================================
//DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4_Value
//=================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Maximum_Gate_Drive_Current_Limit_T in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4 )
{
    //Set Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4
    DRV8714_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4_Value( in_configuration,in_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4 );


    //Send the WRITE_PDR_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL4);
}
//=================================================================
//DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1_Value
//=================================================================


void DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
IO_Configuration_T in_configuration,
DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T  in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1
    DRV8714_PDR_CTRL5_TXD[device_index] = \
        DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL5_TXD[device_index],in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1);

}
//=================================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1_Value
//=================================================================
void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T  in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1 )
{
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1
   DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1_Value(in_configuration,in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1 );


    //Send the WRITE_PDR_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL5);
}
//=================================================================
//DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1_Value
//=================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T  in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1
    DRV8714_PDR_CTRL5_TXD[device_index] = \
        DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL5_TXD[device_index],in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1);

}
//=================================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1_Value
//=================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1 )
{
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1
    DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1_Value(in_configuration,in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1 );


    //Send the WRITE_PDR_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL5);
}
//=================================================================
//DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1_Value
//=================================================================


void DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_1
    DRV8714_PDR_CTRL5_TXD[device_index] = \
        DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL5_TXD[device_index], in_pdr_control_loop_pre_discharge_time_for_half_bridge_1);

}
//=================================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_1_Value
//=================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_1 )
{
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_1
    DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1_Value( in_configuration,in_pdr_control_loop_pre_discharge_time_for_half_bridge_1 );


    //Send the WRITE_PDR_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL5);
}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_charge_time_for_Half_bridge_1
    DRV8714_PDR_CTRL5_TXD[device_index] = \
        DRV8714_PDR_CTRL5_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL5_TXD[device_index], in_pdr_control_loop_pre_charge_time_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_1_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_1 )
{
    //Set PDR_control_loop_pre_charge_time_for_Half_bridge_1
    DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1_Value( in_configuration,in_pdr_control_loop_pre_charge_time_for_half_bridge_1 );


    //Send the WRITE_PDR_CTRL5 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL5);
}
//============================================================
//DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2
    DRV8714_PDR_CTRL6_TXD[device_index] = \
        DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL6_TXD[device_index],in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2)
{
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2
    DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2_Value(in_configuration,in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2);


    //Send the WRITE_PDR_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL6);
}
//============================================================
//DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */ 
IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2
    DRV8714_PDR_CTRL6_TXD[device_index] = \
        DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL6_TXD[device_index],in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2)
{
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2
    DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2_Value(in_configuration,in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2);


    //Send the WRITE_PDR_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL6);
}
//=========================================================================
//DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2_Value
//=========================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_2
    DRV8714_PDR_CTRL6_TXD[device_index] = \
        DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL6_TXD[device_index], in_pdr_control_loop_pre_discharge_time_for_half_bridge_2);

}
//=========================================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_2_Value
//=========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_2)
{
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_2
    DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2_Value(in_configuration, in_pdr_control_loop_pre_discharge_time_for_half_bridge_2);


    //Send the WRITE_PDR_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL6);
}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_charge_time_for_Half_bridge_2
    DRV8714_PDR_CTRL6_TXD[device_index] = \
        DRV8714_PDR_CTRL6_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL6_TXD[device_index], in_pdr_control_loop_pre_charge_time_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_2_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_2 )
{
    //Set PDR_control_loop_pre_charge_time_for_Half_bridge_2
    DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2_Value( in_configuration,in_pdr_control_loop_pre_charge_time_for_half_bridge_2 );


    //Send the WRITE_PDR_CTRL6 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL6);
}
//============================================================imm
//DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T  in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3
    DRV8714_PDR_CTRL7_TXD[device_index] = \
        DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_TXD[device_index],in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T  in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3 )
{
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3
    DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3_Value(in_configuration,in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3);


    //Send the WRITE_PDR_CTRL7 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL7);
}
//============================================================
//DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation.*/
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T  in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3
    DRV8714_PDR_CTRL7_TXD[device_index] = \
        DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_TXD[device_index],in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3)
{
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3
    DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3_Value(in_configuration,in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3);


    //Send the WRITE_PDR_CTRL7 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL7);
}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_3
    DRV8714_PDR_CTRL7_TXD[device_index] = \
        DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_TXD[device_index], in_pdr_control_loop_pre_discharge_time_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_3)
{
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_3
    DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value(in_configuration,in_pdr_control_loop_pre_discharge_time_for_half_bridge_3);


    //Send the WRITE_PDR_CTRL7 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL7);
}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_3
    DRV8714_PDR_CTRL7_TXD[device_index] = \
        DRV8714_PDR_CTRL7_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_TXD[device_index], in_pdr_control_loop_pre_charge_time_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_3)
{
   //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_3
    DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3_Value( in_configuration,in_pdr_control_loop_pre_charge_time_for_half_bridge_3);


    //Send the WRITE_PDR_CTRL7 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL7);
}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_current_for_Half_bridge_4_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4
    DRV8714_PDR_CTRL8_TXD[device_index] = \
        DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL8_TXD[device_index],in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4)
{
    //Set PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4
    DRV8714_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4_Value(in_configuration,in_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4);


    //Send the WRITE_PDR_CTRL8 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL8);
}
//============================================================
//DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4
    DRV8714_PDR_CTRL8_TXD[device_index] = \
        DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL8_TXD[device_index],in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4 )
{
    //Set PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4
    DRV8714_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4_Value(in_configuration,in_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4);


    //Send the WRITE_PDR_CTRL8 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL8);
}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_4
    DRV8714_PDR_CTRL8_TXD[device_index] = \
        DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL8_TXD[device_index], in_pdr_control_loop_pre_discharge_time_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_4_Value
//============================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_discharge_time_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_discharge_time_for_half_bridge_4)
{
    //Set PDR_control_loop_pre_discharge_time_for_Half_bridge_4
    DRV8714_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4_Value(in_configuration,in_pdr_control_loop_pre_discharge_time_for_half_bridge_4);


    //Send the WRITE_PDR_CTRL8 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL8);
}
//============================================================
//DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4_Value
//============================================================

//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_control_loop_pre_charge_time_for_Half_bridge_4
    DRV8714_PDR_CTRL8_TXD[device_index] = \
        DRV8714_PDR_CTRL8_Txd_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL8_TXD[device_index], in_pdr_control_loop_pre_charge_time_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_4_Value
///============================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_control_loop_pre_charge_time_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T in_pdr_control_loop_pre_charge_time_for_half_bridge_4)
{
    //Set PDR_control_loop_pre_charge_time_for_Half_bridge_4
    DRV8714_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4_Value( in_configuration,in_pdr_control_loop_pre_charge_time_for_half_bridge_4 );


    //Send the WRITE_PDR_CTRL8 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL8);
}
//=============================================================================
//DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2_Value
//=============================================================================


void DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T  in_pdr_proportional_controller_gain_setting_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_proportional_controller_gain_setting_for_Half_bridge_2
    DRV8714_PDR_CTRL9_TXD[device_index] = \
        DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL9_TXD[device_index],in_pdr_proportional_controller_gain_setting_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_2_Value
//=============================================================================
void DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T  in_pdr_proportional_controller_gain_setting_for_half_bridge_2 )
{
    //Set PDR_proportional_controller_gain_setting_for_Half_bridge_2
    DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2_Value( in_configuration,in_pdr_proportional_controller_gain_setting_for_half_bridge_2 );


    //Send the WRITE_PDR_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL9);
}
//=============================================================================
//DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_2_Value
//=============================================================================

void DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.
Hence can be ignored as there is no functional impact due to this violation." */
IO_Configuration_T in_configuration,
bool in_pdr_loop_error_limit_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_loop_error_limit_for_Half_bridge_2
    DRV8714_PDR_CTRL9_TXD[device_index] = \
        DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL9_TXD[device_index], in_pdr_loop_error_limit_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_2_Value
//=============================================================================
void DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool   in_pdr_loop_error_limit_for_half_bridge_2 )
{
    //Set PDR_loop_error_limit_for_Half_bridge_2
    DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_2_Value( in_configuration,in_pdr_loop_error_limit_for_half_bridge_2 );


    //Send the WRITE_PDR_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL9);
}
//=============================================================================
//DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_2_Value
//=============================================================================


void DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_pdr_loop_control_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_PDR_loop_control_for_Half_bridge_2
    DRV8714_PDR_CTRL9_TXD[device_index] = \
        DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL9_TXD[device_index], in_enable_pdr_loop_control_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_2_Value
//=============================================================================
void DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_pdr_loop_control_for_half_bridge_2 )
{
    //Set Enable_PDR_loop_control_for_Half_bridge_2
    DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_2_Value( in_configuration,in_enable_pdr_loop_control_for_half_bridge_2 );


    // Send the WRITE_PDR_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);
}
//=============================================================================
// DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1_Value
//=============================================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.


void DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T in_pdr_proportional_controller_gain_setting_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set PDR_proportional_controller_gain_setting_for_Half_bridge_1
    DRV8714_PDR_CTRL9_TXD[device_index] = \
        DRV8714_PDR_CTRL9_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL9_TXD[device_index], in_pdr_proportional_controller_gain_setting_for_half_bridge_1);

}
//=============================================================================
// DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_1_Value
//=============================================================================
/* MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T in_pdr_proportional_controller_gain_setting_for_half_bridge_1)
{
    // Set PDR_proportional_controller_gain_setting_for_Half_bridge_1
    DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1_Value(in_configuration, in_pdr_proportional_controller_gain_setting_for_half_bridge_1);


    // Send the WRITE_PDR_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);
}
//=============================================================================
//DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_1_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_pdr_loop_error_limit_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_loop_error_limit_for_Half_bridge_1
    DRV8714_PDR_CTRL9_TXD[device_index] = \
        DRV8714_PDR_CTRL9_Txd_Set_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL9_TXD[device_index], in_pdr_loop_error_limit_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_1_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool   in_pdr_loop_error_limit_for_half_bridge_1 )
{
    //Set PDR_loop_error_limit_for_Half_bridge_1
    DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_1_Value( in_configuration,in_pdr_loop_error_limit_for_half_bridge_1 );


    //Send the WRITE_PDR_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL9);
}
//=============================================================================
//DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_1_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_pdr_loop_control_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_PDR_loop_control_for_Half_bridge_1
    DRV8714_PDR_CTRL9_TXD[device_index] = \
        DRV8714_PDR_CTRL9_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL9_TXD[device_index],in_enable_pdr_loop_control_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_1_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_pdr_loop_control_for_half_bridge_1 )
{
    //Set Enable_PDR_loop_control_for_Half_bridge_1
    DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_1_Value( in_configuration,in_enable_pdr_loop_control_for_half_bridge_1 );


    //Send the WRITE_PDR_CTRL9 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL9);
}
//=============================================================================
//DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4_Value
//=============================================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T in_pdr_proportional_controller_gain_setting_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_proportional_controller_gain_setting_for_Half_bridge_4
    DRV8714_PDR_CTRL10_TXD[device_index] = \
        DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_TXD[device_index],in_pdr_proportional_controller_gain_setting_for_half_bridge_4);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_4_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T  in_pdr_proportional_controller_gain_setting_for_half_bridge_4 )
{
    //Set PDR_proportional_controller_gain_setting_for_Half_bridge_4
    DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4_Value( in_configuration,in_pdr_proportional_controller_gain_setting_for_half_bridge_4 );


    //Send the WRITE_PDR_CTRL10 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL10);
}
//=============================================================================
//DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_4_Value
//=============================================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_pdr_loop_error_limit_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_loop_error_limit_for_Half_bridge_4
    DRV8714_PDR_CTRL10_TXD[device_index] = \
        DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_TXD[device_index], in_pdr_loop_error_limit_for_half_bridge_4);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_4_Value
//=============================================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool   in_pdr_loop_error_limit_for_half_bridge_4 )
{
    //Set PDR_loop_error_limit_for_Half_bridge_4
   DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_4_Value( in_configuration,in_pdr_loop_error_limit_for_half_bridge_4 );


    // Send the WRITE_PDR_CTRL10 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);
}
//=============================================================================
// DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_4_Value
//=============================================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_pdr_loop_control_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Enable_PDR_loop_control_for_Half_bridge_4
    DRV8714_PDR_CTRL10_TXD[device_index] = \
        DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_TXD[device_index],in_enable_pdr_loop_control_for_half_bridge_4);

}
//=============================================================================
// DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_4_Value
//=============================================================================
// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_pdr_loop_control_for_half_bridge_4)
{
    // Set Enable_PDR_loop_control_for_Half_bridge_4
    DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_4_Value(in_configuration, in_enable_pdr_loop_control_for_half_bridge_4);


    // Send the WRITE_PDR_CTRL10 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);
}
//=============================================================================
//DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T in_pdr_proportional_controller_gain_setting_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Set PDR_proportional_controller_gain_setting_for_Half_bridge_3
    DRV8714_PDR_CTRL10_TXD[device_index] = \
        DRV8714_PDR_CTRL10_Txd_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_TXD[device_index],in_pdr_proportional_controller_gain_setting_for_half_bridge_3);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_3_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_proportional_controller_gain_setting_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_PDR_Proportional_Controller_Gain_Setting_T in_pdr_proportional_controller_gain_setting_for_half_bridge_3)
{
    //Set PDR_proportional_controller_gain_setting_for_Half_bridge_3
    DRV8714_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3_Value(in_configuration,in_pdr_proportional_controller_gain_setting_for_half_bridge_3);


    //Send the WRITE_PDR_CTRL10 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL10);
}
//=============================================================================
//DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_3_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_pdr_loop_error_limit_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set PDR_loop_error_limit_for_Half_bridge_3
    DRV8714_PDR_CTRL10_TXD[device_index] = \
        DRV8714_PDR_CTRL10_Txd_Set_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_TXD[device_index], in_pdr_loop_error_limit_for_half_bridge_3);

}
//=============================================================================
//DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_3_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_PDR_loop_error_limit_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool in_pdr_loop_error_limit_for_half_bridge_3 )
{
    //Set PDR_loop_error_limit_for_Half_bridge_3
    DRV8714_Set_PDR_loop_error_limit_for_Half_bridge_3_Value( in_configuration,in_pdr_loop_error_limit_for_half_bridge_3 );


    //Send the WRITE_PDR_CTRL10 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL10);
}
//=============================================================================
//DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_3_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_pdr_loop_control_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_PDR_loop_control_for_Half_bridge_3
    DRV8714_PDR_CTRL10_TXD[device_index] = \
        DRV8714_PDR_CTRL10_Txd_Set_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_TXD[device_index],in_enable_pdr_loop_control_for_half_bridge_3);

}
//=============================================================================
//DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_3_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_PDR_loop_control_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_pdr_loop_control_for_half_bridge_3 )
{
    //Set Enable_PDR_loop_control_for_Half_bridge_3
    DRV8714_Set_Enable_PDR_loop_control_for_Half_bridge_3_Value( in_configuration,in_enable_pdr_loop_control_for_half_bridge_3 );


    //Send the WRITE_PDR_CTRL10 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PDR_CTRL10);
}
//=============================================================================
//DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1_Value
//=============================================================================


void DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T  in_stc_proportional_controller_gain_setting_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set STC_proportional_controller_gain_setting_for_Half_bridge_1
    DRV8714_STC_CTRL1_TXD[device_index] = \
        DRV8714_STC_CTRL1_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_TXD[device_index],in_stc_proportional_controller_gain_setting_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_1_Value
//=============================================================================
void DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T  in_stc_proportional_controller_gain_setting_for_half_bridge_1 )
{
    //Set STC_proportional_controller_gain_setting_for_Half_bridge_1
    DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1_Value( in_configuration,in_stc_proportional_controller_gain_setting_for_half_bridge_1 );


    //Send the WRITE_STC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL1);
}
//=============================================================================
//DRV8714_Set_STC_loop_error_limit_for_Half_bridge_1_Value
//=============================================================================


void DRV8714_Set_STC_loop_error_limit_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */ 
    IO_Configuration_T in_configuration, 
    bool in_stc_loop_error_limit_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set STC_loop_error_limit_for_Half_bridge_1
    DRV8714_STC_CTRL1_TXD[device_index] = \
        DRV8714_STC_CTRL1_Txd_Set_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_TXD[device_index], in_stc_loop_error_limit_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_1_Value
//=============================================================================
void DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool in_stc_loop_error_limit_for_half_bridge_1 )
{
    //Set STC_loop_error_limit_for_Half_bridge_1
    DRV8714_Set_STC_loop_error_limit_for_Half_bridge_1_Value( in_configuration,in_stc_loop_error_limit_for_half_bridge_1 );


    //Send the WRITE_STC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL1);
}
//=============================================================================
//DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_1_Value
//=============================================================================


void DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */ 
    IO_Configuration_T in_configuration, 
    bool in_enable_stc_loop_control_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Enable_STC_loop_control_for_Half_bridge_1
    DRV8714_STC_CTRL1_TXD[device_index] = \
        DRV8714_STC_CTRL1_Txd_Set_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_TXD[device_index], in_enable_stc_loop_control_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_1_Value
//=============================================================================
void DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_stc_loop_control_for_half_bridge_1)
{
    //Set Enable_STC_loop_control_for_Half_bridge_1
    DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_1_Value(in_configuration, in_enable_stc_loop_control_for_half_bridge_1);


    //Send the WRITE_STC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL1);
}
//=============================================================================
//DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1_Value
//=============================================================================


void DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Set Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1
    DRV8714_STC_CTRL1_TXD[device_index] = \
        DRV8714_STC_CTRL1_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_TXD[device_index], in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1);

}
//=============================================================================
//DRV8714_Set_Immediate_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1_Value
//=============================================================================
void DRV8714_Set_Immediate_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1)
{
    //Set Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1
    DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1_Value(in_configuration, in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1);


    //Send the WRITE_STC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL1);
}
//=============================================================================
//DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T  in_stc_proportional_controller_gain_setting_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set STC_proportional_controller_gain_setting_for_Half_bridge_2
    DRV8714_STC_CTRL2_TXD[device_index] = \
        DRV8714_STC_CTRL2_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL2_TXD[device_index],in_stc_proportional_controller_gain_setting_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_2_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T  in_stc_proportional_controller_gain_setting_for_half_bridge_2 )
{
    //Set STC_proportional_controller_gain_setting_for_Half_bridge_2
    DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2_Value(in_configuration,in_stc_proportional_controller_gain_setting_for_half_bridge_2 );


    //Send the WRITE_STC_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL2);
}
//=============================================================================
//DRV8714_Set_STC_loop_error_limit_for_Half_bridge_2_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_STC_loop_error_limit_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_stc_loop_error_limit_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set STC_loop_error_limit_for_Half_bridge_2
    DRV8714_STC_CTRL2_TXD[device_index] = \
        DRV8714_STC_CTRL2_Txd_Set_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL2_TXD[device_index], in_stc_loop_error_limit_for_half_bridge_2);

}
//=============================================================================
//DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_2_Value
//=============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool in_stc_loop_error_limit_for_half_bridge_2 )
{
    //Set STC_loop_error_limit_for_Half_bridge_2
    DRV8714_Set_STC_loop_error_limit_for_Half_bridge_2_Value(in_configuration,in_stc_loop_error_limit_for_half_bridge_2);


    //Send the WRITE_STC_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL2);
}
//=============================================================================
//DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_2_Value
//=============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_stc_loop_control_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_STC_loop_control_for_Half_bridge_2
    DRV8714_STC_CTRL2_TXD[device_index] = \
        DRV8714_STC_CTRL2_Txd_Set_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL2_TXD[device_index], in_enable_stc_loop_control_for_half_bridge_2);

}
//==============================================================================
//DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_2_Value
//==============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_stc_loop_control_for_half_bridge_2 )
{
    //Set Enable_STC_loop_control_for_Half_bridge_2
    DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_2_Value( in_configuration,in_enable_stc_loop_control_for_half_bridge_2 );


    //Send the WRITE_STC_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL2);
}
//==============================================================================
//DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2_Value
//==============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "=This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2
    DRV8714_STC_CTRL2_TXD[device_index] = \
        DRV8714_STC_CTRL2_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL2_TXD[device_index], in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2);

}
//==============================================================================
//DRV8714_Set_Immediate_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2_Value
//==============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2 )
{
    //Set Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2
    DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2_Value( in_configuration,in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2 );


    // Send the WRITE_STC_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL2);
}
//=================================================================================
// DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3_Value
//=================================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T in_stc_proportional_controller_gain_setting_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set STC_proportional_controller_gain_setting_for_Half_bridge_3
    DRV8714_STC_CTRL3_TXD[device_index] = \
        DRV8714_STC_CTRL3_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL3_TXD[device_index], in_stc_proportional_controller_gain_setting_for_half_bridge_3);

}
//=================================================================================
// DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_3_Value
//=================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T in_stc_proportional_controller_gain_setting_for_half_bridge_3)
{
    // Set STC_proportional_controller_gain_setting_for_Half_bridge_3
    DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3_Value(in_configuration, in_stc_proportional_controller_gain_setting_for_half_bridge_3);


    // Send the WRITE_STC_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL3);
}
//=================================================================================
// DRV8714_Set_STC_loop_error_limit_for_Half_bridge_3_Value
//=================================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_STC_loop_error_limit_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    bool   in_stc_loop_error_limit_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Set STC_loop_error_limit_for_Half_bridge_3
    DRV8714_STC_CTRL3_TXD[device_index] = \
        DRV8714_STC_CTRL3_Txd_Set_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL3_TXD[device_index], in_stc_loop_error_limit_for_half_bridge_3);

}
//=================================================================================
// DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_3_Value
//=================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.*/


void DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool in_stc_loop_error_limit_for_half_bridge_3)
{
    // Set STC_loop_error_limit_for_Half_bridge_3
    DRV8714_Set_STC_loop_error_limit_for_Half_bridge_3_Value( in_configuration,in_stc_loop_error_limit_for_half_bridge_3 );


    // Send the WRITE_STC_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL3 );
}
//=================================================================================
// DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_3_Value
//=================================================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.


void DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_stc_loop_control_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Set Enable_STC_loop_control_for_Half_bridge_3
    DRV8714_STC_CTRL3_TXD[device_index] = \
        DRV8714_STC_CTRL3_Txd_Set_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL3_TXD[device_index], in_enable_stc_loop_control_for_half_bridge_3);

}
//=================================================================================
// DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_3_Value
//=================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.*/


void DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_stc_loop_control_for_half_bridge_3 )
{
    // Set Enable_STC_loop_control_for_Half_bridge_3
    DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_3_Value( in_configuration, in_enable_stc_loop_control_for_half_bridge_3 );


    // Send the WRITE_STC_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL3 );
}
//=================================================================================
//DRV8714_Set_Switch_node_VSH_rise_and_fall_time_for_Half_bridge_3_Value
//=================================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs.*/


void DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3_Value(/* polyspace MISRA-C:2012-5.1 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Switch_node_VSH_rise_and_fall_time_for_Half_bridge_3
    DRV8714_STC_CTRL3_TXD[device_index] = \
        DRV8714_STC_CTRL3_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL3_TXD[device_index], in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3);

}
//=================================================================================
//DRV8714_Set_Immediate_Switch_node_VSH_rise_and_fall_time_for_Half_bridge_3_Value
//=================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3)
{
    //Set Switch_node_VSH_rise_and_fall_time_for_Half_bridge_3
    DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3_Value(in_configuration,in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3);


    //Send the WRITE_STC_CTRL3 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL3);
}
//=================================================================================
//DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4_Value
//=================================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4_Value(/* polyspace MISRA-C:2012-5.1 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T  in_stc_proportional_controller_gain_setting_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set STC_proportional_controller_gain_setting_for_Half_bridge_4
    DRV8714_STC_CTRL4_TXD[device_index] = \
        DRV8714_STC_CTRL4_Txd_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_TXD[device_index], in_stc_proportional_controller_gain_setting_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_4_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_STC_proportional_controller_gain_setting_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T  in_stc_proportional_controller_gain_setting_for_half_bridge_4 )
{
    //Set STC_proportional_controller_gain_setting_for_Half_bridge_4
    DRV8714_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4_Value(in_configuration,in_stc_proportional_controller_gain_setting_for_half_bridge_4 );


    //Send the WRITE_STC_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL4);
}
//============================================================
//DRV8714_Set_STC_loop_error_limit_for_Half_bridge_4_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_STC_loop_error_limit_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_stc_loop_error_limit_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set STC_loop_error_limit_for_Half_bridge_4
    DRV8714_STC_CTRL4_TXD[device_index] = \
        DRV8714_STC_CTRL4_Txd_Set_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_TXD[device_index], in_stc_loop_error_limit_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_4_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_STC_loop_error_limit_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool   in_stc_loop_error_limit_for_half_bridge_4 )
{
    //Set STC_loop_error_limit_for_Half_bridge_4
    DRV8714_Set_STC_loop_error_limit_for_Half_bridge_4_Value( in_configuration,in_stc_loop_error_limit_for_half_bridge_4 );


    //Send the WRITE_STC_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_STC_CTRL4);
}
//============================================================
//DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_4_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_stc_loop_control_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_STC_loop_control_for_Half_bridge_4
    DRV8714_STC_CTRL4_TXD[device_index] = \
        DRV8714_STC_CTRL4_Txd_Set_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_TXD[device_index], in_enable_stc_loop_control_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_STC_loop_control_for_Half_bridge_4_Value
//============================================================
//*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_STC_loop_control_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_stc_loop_control_for_half_bridge_4 )
{
    //Set Enable_STC_loop_control_for_Half_bridge_4
    DRV8714_Set_Enable_STC_loop_control_for_Half_bridge_4_Value(in_configuration,in_enable_stc_loop_control_for_half_bridge_4 );


    // Send the WRITE_STC_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL4);
}
//============================================================
// DRV8714_Set_Switch_node_VSH_rise_and_fall_time_for_Half_bridge_4_Value
//============================================================

// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Switch_node_VSH_rise_and_fall_time_for_Half_bridge_4
    DRV8714_STC_CTRL4_TXD[device_index] = \
        DRV8714_STC_CTRL4_Txd_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_TXD[device_index], in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4);

}
//============================================================
// DRV8714_Set_Immediate_Set_Switch_node_VSH_rise_and_fall_time_for_Half_bridge_4_Value
//============================================================
// MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T  in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4)
{
    // Set Switch_node_VSH_rise_and_fall_time_for_Half_bridge_4
    DRV8714_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4_Value(in_configuration,in_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4);


    // Send the WRITE_STC_CTRL4 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL4);
}
//============================================================
//DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_4_Value
//============================================================


void DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_current_polarity_detection_mode_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index =
 DRV8714_Get_Device_Index(in_configuration);
    //Set Current_polarity_detection_mode_for_Half_bridge_4
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_DCC_CTRL1_TXD[device_index], in_current_polarity_detection_mode_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_4_Value
//============================================================
void DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool in_current_polarity_detection_mode_for_half_bridge_4)
{
    //Set Current_polarity_detection_mode_for_Half_bridge_4
    DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_4_Value(in_configuration,in_current_polarity_detection_mode_for_half_bridge_4);


    //Send the WRITE_DCC_CTRL1 message Immediately
(void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_current_polarity_detection_mode_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_polarity_detection_mode_for_Half_bridge_3
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_DCC_CTRL1_TXD[device_index], in_current_polarity_detection_mode_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool   in_current_polarity_detection_mode_for_half_bridge_3 )
{
    //Set Current_polarity_detection_mode_for_Half_bridge_3
    DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_3_Value(in_configuration,in_current_polarity_detection_mode_for_half_bridge_3 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_current_polarity_detection_mode_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_polarity_detection_mode_for_Half_bridge_2
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_DCC_CTRL1_TXD[device_index], in_current_polarity_detection_mode_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool  in_current_polarity_detection_mode_for_half_bridge_2 )
{
    //Set Current_polarity_detection_mode_for_Half_bridge_2
    DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_2_Value(in_configuration,in_current_polarity_detection_mode_for_half_bridge_2 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_1_Value
//============================================================
/*MISRA2012_RULE_8_7_JUSTIFICATION:This function is a platform driver for DRV8714 asic.It may be used in some other projects 
,it can't be modified.There is no functional impact due to this violation ,hence this warning can be ignored*/
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_current_polarity_detection_mode_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Current_polarity_detection_mode_for_Half_bridge_1
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_DCC_CTRL1_TXD[device_index], in_current_polarity_detection_mode_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_1_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Current_polarity_detection_mode_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool   in_current_polarity_detection_mode_for_half_bridge_1 )
{
    //Set Current_polarity_detection_mode_for_Half_bridge_1
    DRV8714_Set_Current_polarity_detection_mode_for_Half_bridge_1_Value(in_configuration,in_current_polarity_detection_mode_for_half_bridge_1 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_4_Value
//============================================================


void DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_duty_cycle_compensation_for_half_bridge_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_duty_cycle_compensation_for_Half_bridge_4
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_DCC_CTRL1_TXD[device_index], in_enable_duty_cycle_compensation_for_half_bridge_4);

}
//============================================================
//DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_4_Value
//============================================================
void DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_duty_cycle_compensation_for_half_bridge_4 )
{
    //Set Enable_duty_cycle_compensation_for_Half_bridge_4
    DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_4_Value(in_configuration,in_enable_duty_cycle_compensation_for_half_bridge_4 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_duty_cycle_compensation_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_duty_cycle_compensation_for_Half_bridge_3
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_DCC_CTRL1_TXD[device_index], in_enable_duty_cycle_compensation_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_duty_cycle_compensation_for_half_bridge_3 )
{
    //Set Enable_duty_cycle_compensation_for_Half_bridge_3
    DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_3_Value(in_configuration,in_enable_duty_cycle_compensation_for_half_bridge_3 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_enable_duty_cycle_compensation_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_duty_cycle_compensation_for_Half_bridge_2
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_DCC_CTRL1_TXD[device_index], in_enable_duty_cycle_compensation_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool  in_enable_duty_cycle_compensation_for_half_bridge_2 )
{
    //Set Enable_duty_cycle_compensation_for_Half_bridge_2
    DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_2_Value(in_configuration,in_enable_duty_cycle_compensation_for_half_bridge_2 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_1_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool  in_enable_duty_cycle_compensation_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_duty_cycle_compensation_for_Half_bridge_1
    DRV8714_DCC_CTRL1_TXD[device_index] = \
        DRV8714_DCC_CTRL1_Txd_Set_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_DCC_CTRL1_TXD[device_index], in_enable_duty_cycle_compensation_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_1_Value
//============================================================
//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_duty_cycle_compensation_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_duty_cycle_compensation_for_half_bridge_1 )
{
    //Set Enable_duty_cycle_compensation_for_Half_bridge_1
    DRV8714_Set_Enable_duty_cycle_compensation_for_Half_bridge_1_Value(in_configuration,in_enable_duty_cycle_compensation_for_half_bridge_1 );


    //Send the WRITE_DCC_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_DCC_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4_Value
//============================================================


void DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_TXD[device_index],in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4);

}
//============================================================
//DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4_Value
//============================================================
void DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4 )
{
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4
    DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4_Value( in_configuration,in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4 );


    //Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_TXD[device_index], in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3);

}
//============================================================
//DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3 )
{
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3
    DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3_Value(in_configuration,in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3);


    //Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_TXD[device_index],in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2);

}
//============================================================
//DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2_Value(
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2 )
{
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2
    DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2_Value( in_configuration,in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2 );


    //Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool   in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_TXD[device_index],in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1);

}
//============================================================
// DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1_Value(
    IO_Configuration_T in_configuration,
    bool in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1)
{
    // Set Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1
    DRV8714_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1_Value( in_configuration, in_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1);


    // Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
// DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4_Value
//============================================================


void DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_TXD[device_index],in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4);

}
//============================================================
// DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4_Value
//============================================================
void DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4)
{
    // Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4
    DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4_Value(in_configuration,in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4);


    // Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3_Value
//============================================================

//MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3 )
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_TXD[device_index],in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3 )
{
    //Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3
    DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3_Value(in_configuration,in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3);


    //Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_TXD[device_index],in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2);

}
//============================================================
//DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2 )
{
    //Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2
    DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2_Value(in_configuration,in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2 );


    //Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1 )
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1
    DRV8714_PST_CTRL1_TXD[device_index] = \
        DRV8714_PST_CTRL1_Txd_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_TXD[device_index],in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1);

}
//============================================================
//DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters,hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    bool in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1)
{
    //Set Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1
    DRV8714_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1_Value(in_configuration,in_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1);


    //Send the WRITE_PST_CTRL1 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL1);
}
//============================================================
//DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4_Value
//============================================================

void DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_4)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Post_charge_proportional_control_gain_setting_for_Half_bridge_4
    DRV8714_PST_CTRL2_TXD[device_index] = \
        DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL2_TXD[device_index], in_post_charge_proportional_control_gain_setting_for_half_bridge_4);
}
//============================================================
//DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_4_Value
//============================================================
void DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_4_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_4)
{
    //Set Post_charge_proportional_control_gain_setting_for_Half_bridge_4
    DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4_Value(in_configuration,in_post_charge_proportional_control_gain_setting_for_half_bridge_4);


    //Send the WRITE_PST_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL2);
}
//============================================================
//DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_3)
{
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Set Post_charge_proportional_control_gain_setting_for_Half_bridge_3
    DRV8714_PST_CTRL2_TXD[device_index] = \
        DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL2_TXD[device_index],in_post_charge_proportional_control_gain_setting_for_half_bridge_3);

}
//============================================================
//DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_3_Value
//============================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

void DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_3_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_3)
{
    //Set Post_charge_proportional_control_gain_setting_for_Half_bridge_3
    DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3_Value(in_configuration,in_post_charge_proportional_control_gain_setting_for_half_bridge_3);


    //Send the WRITE_PST_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL2);
}
//============================================================
//DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2_Value
//============================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2_Value(/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_2)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Set Post_charge_proportional_control_gain_setting_for_Half_bridge_2
    DRV8714_PST_CTRL2_TXD[device_index] = \
        DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL2_TXD[device_index],in_post_charge_proportional_control_gain_setting_for_half_bridge_2);

}
// ============================================================== 
// DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_2_Value
// ============================================================== 
/* MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */


void DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_2_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_2)
{
    // Set Post_charge_proportional_control_gain_setting_for_Half_bridge_2
    DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2_Value(in_configuration,in_post_charge_proportional_control_gain_setting_for_half_bridge_2);


    // Send the WRITE_PST_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL2);
}
// ============================================================== 
// DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1_Value
// ============================================================== 

/* MISRA2012_RULE_5_1 JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs */

void DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1_Value(/* polyspace MISRA-C3:8.7 [Justified:Low]"This is a generic driver which is used over multiple programs.Hence can be ignored as there is no functional impact due to this violation." */
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_1)
{
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Set Post_charge_proportional_control_gain_setting_for_Half_bridge_1
    DRV8714_PST_CTRL2_TXD[device_index] = \
        DRV8714_PST_CTRL2_Txd_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL2_TXD[device_index],in_post_charge_proportional_control_gain_setting_for_half_bridge_1);

}
// ============================================================== 
//DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_1_Value
// ============================================================== 
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored. Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/


void DRV8714_Set_Immediate_Post_charge_proportional_control_gain_setting_for_Half_bridge_1_Value(
    IO_Configuration_T in_configuration,
    DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T in_post_charge_proportional_control_gain_setting_for_half_bridge_1)
{
    //Set Post_charge_proportional_control_gain_setting_for_Half_bridge_1
    DRV8714_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1_Value(in_configuration,in_post_charge_proportional_control_gain_setting_for_half_bridge_1);


    //Send the WRITE_PST_CTRL2 message Immediately
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_WRITE_PST_CTRL2);

}
