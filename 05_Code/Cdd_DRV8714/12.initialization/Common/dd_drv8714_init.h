#ifndef DD_DRV8714_INIT_H
#define DD_DRV8714_INIT_H

//**********************************************************************************************
//                                                                             
//                  
//                                                                            
//                                                                  
//                                                                           
//**********************************************************************************************                                                                          *
// %full_filespec  : dd_drv8714_init.h                                         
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
//**********************************************************************************************                                                                            *
// @doc                                                                      
//
//**********************************************************************************************                                                                          
// REUSE:                                                                     
// DO NOT MODIFY THIS FILE. It contains no configurable parameters.           
// none                                                                       
//                                                                             
//**********************************************************************************************


//**************************************************************
//******************PST_CTRL2******************                                                                                                                                   
//**************************************************************                                                                        
#ifndef DRV8714_PST_CTRL1_2_INIT_0                                         
#define DRV8714_PST_CTRL1_2_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(0, 1) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(0, 1) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(0, 1) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(0, 1) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(0, 0) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(0, 0) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(0, 0) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(0, 0) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2))
#endif

//**********************************************************                                                                        
//**************STC_CTRL4_DCC_CTRL1***************                                                       
//**********************************************************
#ifndef DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0
#define DRV8714_STC_CTRL4_DCC_CTRL1_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_STC_CTRL4_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_STC_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_1( 0, 0 ) )
#endif
//*************************************************************
//***************STC_CTRL1_2_3*****************
//*************************************************************
#ifndef DRV8714_STC_CTRL1_2_3_INIT_0
#define DRV8714_STC_CTRL1_2_3_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_STC_CTRL1_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_STC_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) )
#endif
//*******************************************************
//*****************PDR_CTRL10*******************
//*******************************************************
#ifndef DRV8714_PDR_CTRL10_INIT_0
#define DRV8714_PDR_CTRL10_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_3( 0, 0 ) )
#endif
//********************************************************
//*******************PDR_CTRL7_8_9****************
//********************************************************
#ifndef DRV8714_PDR_CTRL7_8_9_INIT_0
#define DRV8714_PDR_CTRL7_8_9_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_1( 0, 0 ) )
#endif
//********************************************************
//*******************PDR_CTRL4_5_6************
//********************************************************
#ifndef DRV8714_PDR_CTRL4_5_6_INIT_0
#define DRV8714_PDR_CTRL4_5_6_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
    DRV8714_PDR_CTRL4_Configuration_Set_On_and_off_time_delay_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL4_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4( 0, 10 ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) )
#endif
//***********************************************************
//**************PDR_CTRL1_2_3****************
//***********************************************************
#ifndef DRV8714_PDR_CTRL1_2_3_INIT_0
#define DRV8714_PDR_CTRL1_2_3_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_PDR_CTRL1_Configuration_Set_On_and_off_time_delay_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL1_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1( 0, 10 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_On_and_off_time_delay_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2( 0, 10 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_On_and_off_time_delay_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, 10 ) )
#endif
//************************************************************
//************CSA_CTRL1_2_3_AGO_CTRL1*************
//************************************************************
#ifndef DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0
#define DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_PULLDOWN ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_1V ) )
#endif
//**********************************************************
//****************OLSC_UVOV_CTRL1****************
//**********************************************************
#ifndef DRV8714_OLSC_UVOV_CTRL1_INIT_0
#define DRV8714_OLSC_UVOV_CTRL1_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_threshold( 0, 1 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_4US ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_mode( 0, /*DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_AUTOMATIC_RECOVERY*/DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_WARNING_REPORT_ONLY  ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_AUTOMATIC_RECOVERY) )
#endif
//*************************************************************
//********************VDS_CTRL1_2*****************
//*************************************************************
#ifndef DRV8714_VDS_CTRL1_2_INIT_0
#define DRV8714_VDS_CTRL1_2_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_2_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_1_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_4_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_3_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) )
#endif
//***********************************************************
//********************DRV_CTRL5_6******************
//***********************************************************
#ifndef DRV8714_DRV_CTRL5_6_INIT_0
#define DRV8714_DRV_CTRL5_6_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) )
#endif
//*********************************************************
//*****************DRV_CTRL1_2_3_4*****************
//*********************************************************
#ifndef DRV8714_DRV_CTRL1_2_3_4_INIT_0
#define DRV8714_DRV_CTRL1_2_3_4_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_LATCHED_FAULT ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_dead_time_handshake_monitor_disable( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_CYCLE_BY_CYCLE ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_4( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_3( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_2( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_1( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) )
#endif
//**********************************************************
//****************IDRV_CTRL4_9*******************
//**********************************************************
#ifndef DRV8714_IDRV_CTRL4_9_INIT_0
#define DRV8714_IDRV_CTRL4_9_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1( 0, 0 ) )
#endif
//************************************************************
//*******************IDRV_CTRL1_2_3****************
//************************************************************
#ifndef DRV8714_IDRV_CTRL1_2_3_INIT_0
#define DRV8714_IDRV_CTRL1_2_3_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) )
#endif
//****************************************************************
//********************PWM_CTRL1_2_3_4*****************
//****************************************************************
#ifndef DRV8714_PWM_CTRL1_2_3_4_INIT_0
#define DRV8714_PWM_CTRL1_2_3_4_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_4( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN4 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_3( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN3 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_2( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN2 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_1( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN1 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_2_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN4_OR_PH2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN3_OR_EN2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_1_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN2_OR_PH1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN1_OR_EN1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, 0 ) )
#endif
//**************************************************************
//*******************BRG_CTRL1_2********************
//**************************************************************
#ifndef DRV8714_BRG_CTRL1_2_INIT_0
#define DRV8714_BRG_CTRL1_2_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_4_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_3_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_2_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_1_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN4_OR_PH2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN3_OR_EN2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN2_OR_PH1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN1_OR_EN1_input_signal( 0, 0 ) )
#endif
//*************************************************************
//*******************IC_CTRL_1_2**********************
//*************************************************************
#ifndef DRV8714_IC_CTRL_1_2_INIT_0
#define DRV8714_IC_CTRL_1_2_INIT_0 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 )|\
    DRV8714_IC_CTRL1_Configuration_Set_Clear_latched_fault_status_information( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Lock_and_unlock( 0, DRV8714_LOCK_AND_UNLOCK_THE_CONTROL_REGISTERS_UNLOCK_ALL_CONTROL_REGISTERS ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Bridge_PWM_control_mode( 0, DRV8714_BRIDGE_PWM_CONTROL_MODE_H_BRIDGE_PH_EN ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_offline_open_load_and_short_circuit_diagnostic( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_gate_drivers( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_restart( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_window( 0, 1 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_fault_mode( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_enable( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Charge_pump_operating_mode( 0, DRV8714_CHARGE_PUMP_OPERATING_MODE_AUTOMATIC_SWITCH_BETWEEN_TRIPLER_AND_DOUBLER_MODE ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Sets_DRVOFF_nFLT( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Spread_spectrum_clocking( 0, 0 ) )
#endif
//*****************************************************************
//*******************PST_CTRL1_2*******************
//*****************************************************************
#ifndef DRV8714_PST_CTRL1_2_INIT_1
#define DRV8714_PST_CTRL1_2_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) )
#endif
//*********************************************************************
//******************STC_CTRL4_DCC_CTRL1****************
//*********************************************************************
#ifndef DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1
#define DRV8714_STC_CTRL4_DCC_CTRL1_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_STC_CTRL4_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_STC_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_1( 0, 0 ) )
#endif
//*********************************************************************
//*******************STC_CTRL1_2_3*********************
//*********************************************************************
#ifndef DRV8714_STC_CTRL1_2_3_INIT_1
#define DRV8714_STC_CTRL1_2_3_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_STC_CTRL1_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_STC_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) )
#endif
//**********************************************************************
//***********************PDR_CTRL10********************
//**********************************************************************
#ifndef DRV8714_PDR_CTRL10_INIT_1
#define DRV8714_PDR_CTRL10_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_3( 0, 0 ) )
#endif
//*********************************************************************
//********************PDR_CTRL7_8_9*******************
//*********************************************************************
#ifndef DRV8714_PDR_CTRL7_8_9_INIT_1
#define DRV8714_PDR_CTRL7_8_9_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_1( 0, 0 ) )
#endif
//********************************************************************
//*********************PDR_CTRL4_5_6********************
//********************************************************************
#ifndef DRV8714_PDR_CTRL4_5_6_INIT_1
#define DRV8714_PDR_CTRL4_5_6_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_PDR_CTRL4_Configuration_Set_On_and_off_time_delay_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL4_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4( 0, 10 ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) )
#endif
//*********************************************************************
//********************PDR_CTRL1_2_3********************
//*********************************************************************
#ifndef DRV8714_PDR_CTRL1_2_3_INIT_1
#define DRV8714_PDR_CTRL1_2_3_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 ) |\
    DRV8714_PDR_CTRL1_Configuration_Set_On_and_off_time_delay_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL1_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1( 0, 10 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_On_and_off_time_delay_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2( 0, 10 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_On_and_off_time_delay_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, 10 ) )
#endif
//*********************************************************************
//*****************CSA_CTRL1_2_3_ADD_CTRL1***********
//*********************************************************************
#ifndef DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1
#define DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_PULLDOWN ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_1V ) )
#endif
//***************************************************************
//********************OLSU_UVOV_CTRL1**************
//****************************************************************
#ifndef DRV8714_OLSC_UVOV_CTRL1_INIT_1
#define DRV8714_OLSC_UVOV_CTRL1_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_threshold( 0, 1 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_4US ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_WARNING_REPORT_ONLY ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_AUTOMATIC_RECOVERY ) )
#endif
//********************************************************************
//*********************VDS_CTRL1_2*******************
//********************************************************************
#ifndef DRV8714_VDS_CTRL1_2_INIT_1
#define DRV8714_VDS_CTRL1_2_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_2_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_1_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_4_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_3_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) )
#endif
//********************************************************************
//***********************DRV_CTRL5_6*****************
//********************************************************************
#ifndef DRV8714_DRV_CTRL5_6_INIT_1
#define DRV8714_DRV_CTRL5_6_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) )
#endif
//******************************************************************
//********************DRV_CTRL2_3_4*******************
//******************************************************************
#ifndef DRV8714_DRV_CTRL1_2_3_4_INIT_1
#define DRV8714_DRV_CTRL1_2_3_4_INIT_1 \
    (DRV8714_Set_Device_Index(0, DRV8714_DEVICE_INDEX_1)|\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_LATCHED_FAULT ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_dead_time_handshake_monitor_disable( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(0, DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_CYCLE_BY_CYCLE ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_4( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_3( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_2( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_1( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) )
#endif
//********************************************************************
//********************IDRV_CTRL4_9********************
//********************************************************************
#ifndef DRV8714_IDRV_CTRL4_9_INIT_1
#define DRV8714_IDRV_CTRL4_9_INIT_1 \
    (DRV8714_Set_Device_Index(0, DRV8714_DEVICE_INDEX_1)|\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_sink_pull_down_current(0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA) |\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_source_pull_up_current(0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(0, 0) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(0, 0) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(0, 0) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(0, 0) )
#endif
//********************************************************************
//**********************IDRV_CTRL1_2_3****************
//********************************************************************
#ifndef DRV8714_IDRV_CTRL1_2_3_INIT_1
#define DRV8714_IDRV_CTRL1_2_3_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) )
#endif
//===========================================================
//===================PWM_CTRL1_2_3_4=================
//===========================================================
#ifndef DRV8714_PWM_CTRL1_2_3_4_INIT_1 
#define DRV8714_PWM_CTRL1_2_3_4_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_4( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN4 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_3( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN3 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_2( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN2 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_1( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN1 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_2_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN4_OR_PH2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN3_OR_EN2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_1_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN2_OR_PH1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN1_OR_EN1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//======================BRG_CTRL1_2==================
//===========================================================
#ifndef DRV8714_BRG_CTRL1_2_INIT_1 
#define DRV8714_BRG_CTRL1_2_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_4_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_3_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_2_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_1_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN4_OR_PH2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN3_OR_EN2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN2_OR_PH1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN1_OR_EN1_input_signal( 0, 0 ) )
#endif
//===============================================================
//=======================IC_CTRL1_2===================
//===========================================================
#ifndef DRV8714_IC_CTRL_1_2_INIT_1
#define DRV8714_IC_CTRL_1_2_INIT_1 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_1 )|\
    DRV8714_IC_CTRL1_Configuration_Set_Clear_latched_fault_status_information( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Lock_and_unlock( 0, DRV8714_LOCK_AND_UNLOCK_THE_CONTROL_REGISTERS_UNLOCK_ALL_CONTROL_REGISTERS ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Bridge_PWM_control_mode( 0, DRV8714_BRIDGE_PWM_CONTROL_MODE_H_BRIDGE_PH_EN ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_offline_open_load_and_short_circuit_diagnostic( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_gate_drivers( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_restart( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_window( 0, 1 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_fault_mode( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_enable( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Charge_pump_operating_mode( 0, DRV8714_CHARGE_PUMP_OPERATING_MODE_AUTOMATIC_SWITCH_BETWEEN_TRIPLER_AND_DOUBLER_MODE ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Sets_DRVOFF_nFLT( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Spread_spectrum_clocking( 0, 0 ) )
#endif



//===========================================================
//======================PST_CTRL1_2====================
//===========================================================
#ifndef DRV8714_PST_CTRL1_2_INIT_2
#define DRV8714_PST_CTRL1_2_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 )|\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 )|\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) )
#endif


//===========================================================
//===============STC_CTRL4_DCC_CTRL1================
//===========================================================
#ifndef DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2
#define DRV8714_STC_CTRL4_DCC_CTRL1_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_STC_CTRL4_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_STC_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//==================STC_CTRL1_2_3=================
//===========================================================
#ifndef DRV8714_STC_CTRL1_2_3_INIT_2
#define DRV8714_STC_CTRL1_2_3_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_STC_CTRL1_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_STC_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) )
#endif
//===========================================================
//=================PDR_CTRL10====================
//===========================================================
#ifndef DRV8714_PDR_CTRL10_INIT_2
#define DRV8714_PDR_CTRL10_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_3( 0, 0 ) )
#endif
//===========================================================
//======================PDR_CTRL7_8_9================
//===========================================================
#ifndef DRV8714_PDR_CTRL7_8_9_INIT_2
#define DRV8714_PDR_CTRL7_8_9_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//=====================PDR_CTRL4_5_6================
//===========================================================
#ifndef DRV8714_PDR_CTRL4_5_6_INIT_2
#define DRV8714_PDR_CTRL4_5_6_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_PDR_CTRL4_Configuration_Set_On_and_off_time_delay_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL4_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4( 0, 10 ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) )
#endif
//===========================================================
//====================PDR_CTRL1_2_3===================
//===========================================================
#ifndef DRV8714_PDR_CTRL1_2_3_INIT_2
#define DRV8714_PDR_CTRL1_2_3_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_PDR_CTRL1_Configuration_Set_On_and_off_time_delay_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL1_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1( 0, 10 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_On_and_off_time_delay_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2( 0, 10 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_On_and_off_time_delay_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, 10 ) )
#endif
//===========================================================
//===============CSA_CTRL1_2_3_AGD_CTRL1=============
//===========================================================
#ifndef DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2
#define DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_PULLDOWN ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_1V ) )
#endif
//===========================================================
//==================OLSC_UVOV_CTRL1==================
//===========================================================
#ifndef DRV8714_OLSC_UVOV_CTRL1_INIT_2
#define DRV8714_OLSC_UVOV_CTRL1_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_threshold( 0, 1 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_4US ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_WARNING_REPORT_ONLY ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_AUTOMATIC_RECOVERY ) )
#endif
//===========================================================
//==================VDS_CTRL1_2================
//===========================================================
#ifndef DRV8714_VDS_CTRL1_2_INIT_2
#define DRV8714_VDS_CTRL1_2_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_2_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_1_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_4_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_3_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) )
#endif
//===========================================================
//====================DRV_CTRL5_6==================
//===========================================================
#ifndef DRV8714_DRV_CTRL5_6_INIT_2
#define DRV8714_DRV_CTRL5_6_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) )
#endif
//===========================================================
//=================DRV_CTRL1_2_3_4=================
//===========================================================
#ifndef DRV8714_DRV_CTRL1_2_3_4_INIT_2
#define DRV8714_DRV_CTRL1_2_3_4_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_LATCHED_FAULT ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_dead_time_handshake_monitor_disable( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_CYCLE_BY_CYCLE ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_4( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_3( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_2( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_1( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) )
#endif
//===========================================================
//=================IDRV_CTRL4_9=================
//===========================================================
#ifndef DRV8714_IDRV_CTRL4_9_INIT_2
#define DRV8714_IDRV_CTRL4_9_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//==================IDRV_CTRL1_2_3================
//===========================================================
#ifndef DRV8714_IDRV_CTRL1_2_3_INIT_2
#define DRV8714_IDRV_CTRL1_2_3_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) )
#endif
//===========================================================
//===================PWM_CTRL1_2_3_4================
//===========================================================
#ifndef DRV8714_PWM_CTRL1_2_3_4_INIT_2
#define DRV8714_PWM_CTRL1_2_3_4_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_4( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN4 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_3( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN3 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_2( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN2 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_1( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN1 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_2_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN4_OR_PH2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN3_OR_EN2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_1_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN2_OR_PH1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN1_OR_EN1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//=====================BRG_CTRL1_2=================
//===========================================================
#ifndef DRV8714_BRG_CTRL1_2_INIT_2
#define DRV8714_BRG_CTRL1_2_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_4_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_3_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_2_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_1_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN4_OR_PH2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN3_OR_EN2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN2_OR_PH1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN1_OR_EN1_input_signal( 0, 0 ) )
#endif
//===========================================================
//===================IC_CTRL_1_2====================
//===========================================================
#ifndef DRV8714_IC_CTRL_1_2_INIT_2
#define DRV8714_IC_CTRL_1_2_INIT_2 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_2 )|\
    DRV8714_IC_CTRL1_Configuration_Set_Clear_latched_fault_status_information( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Lock_and_unlock( 0, DRV8714_LOCK_AND_UNLOCK_THE_CONTROL_REGISTERS_UNLOCK_ALL_CONTROL_REGISTERS ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Bridge_PWM_control_mode( 0, DRV8714_BRIDGE_PWM_CONTROL_MODE_H_BRIDGE_PH_EN ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_offline_open_load_and_short_circuit_diagnostic( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_gate_drivers( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_restart( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_window( 0, 1 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_fault_mode( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_enable( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Charge_pump_operating_mode( 0, DRV8714_CHARGE_PUMP_OPERATING_MODE_AUTOMATIC_SWITCH_BETWEEN_TRIPLER_AND_DOUBLER_MODE ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Sets_DRVOFF_nFLT( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Spread_spectrum_clocking( 0, 0 ) )
#endif



//============================================================
//=======================PST_CTRL1_2=====================
//============================================================
#ifndef DRV8714_PST_CTRL1_2_INIT_3
#define DRV8714_PST_CTRL1_2_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1( 0, 1 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PST_CTRL1_Configuration_Set_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_4( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_3( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_2( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) |\
    DRV8714_PST_CTRL2_Configuration_Set_Post_charge_proportional_control_gain_setting_for_Half_bridge_1( 0, DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 ) )
#endif
//===========================================================
//================STC_CTRL4_DCC_CTRL1================
//===========================================================
#ifndef DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3
#define DRV8714_STC_CTRL4_DCC_CTRL1_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_STC_CTRL4_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_STC_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_STC_CTRL4_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Current_polarity_detection_mode_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_DCC_CTRL1_Configuration_Set_Enable_duty_cycle_compensation_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//=====================STC_CTRL1_2_3===============
//===========================================================
#ifndef DRV8714_STC_CTRL1_2_3_INIT_3
#define DRV8714_STC_CTRL1_2_3_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_STC_CTRL1_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_STC_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_STC_CTRL1_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_STC_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_STC_CTRL2_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_STC_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Enable_STC_loop_control_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_STC_CTRL3_Configuration_Set_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3( 0, DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US ) )
#endif
//===========================================================
//===============PDR_CTRL10=======================
//===========================================================
#ifndef DRV8714_PDR_CTRL10_INIT_3
#define DRV8714_PDR_CTRL10_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_4( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_3( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL10_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_3( 0, 0 ) )
#endif
//===========================================================
//======================PDR_CTRL7_8_9=================
//===========================================================
#ifndef DRV8714_PDR_CTRL7_8_9_INIT_3
#define DRV8714_PDR_CTRL7_8_9_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA )|\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA )|\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_3( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL7_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_3( 0,DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA )|\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA )|\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL8_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_4( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_2( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_proportional_controller_gain_setting_for_Half_bridge_1( 0, DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_PDR_loop_error_limit_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL9_Configuration_Set_Enable_PDR_loop_control_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//=================PDR_CTRL4_5_6==================
//===========================================================
#ifndef DRV8714_PDR_CTRL4_5_6_INIT_3
#define DRV8714_PDR_CTRL4_5_6_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_PDR_CTRL4_Configuration_Set_On_and_off_time_delay_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PDR_CTRL4_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4( 0, 10 ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL5_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_1( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_discharge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) |\
    DRV8714_PDR_CTRL6_Configuration_Set_PDR_control_loop_pre_charge_time_for_Half_bridge_2( 0, DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO ) )
#endif
//===========================================================
//=====================PDR_CTRL1_2_3==================
//===========================================================
#ifndef DRV8714_PDR_CTRL1_2_3_INIT_3
#define DRV8714_PDR_CTRL1_2_3_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_PDR_CTRL1_Configuration_Set_On_and_off_time_delay_for_Half_bridge_1( 0, 0 ) |\
    DRV8714_PDR_CTRL1_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1( 0, 10 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_On_and_off_time_delay_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PDR_CTRL2_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2( 0, 10 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_On_and_off_time_delay_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PDR_CTRL3_Configuration_Set_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3( 0, 10 ) )
#endif
//===========================================================
//===================CSA_CTRL1_2_3_AGD_CTRL=============
//===========================================================
#ifndef DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3
#define DRV8714_CSA_CTRL1_2_3_AGD_CTRL1_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_2_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_gain_setting( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V ) |\
    DRV8714_CSA_CTRL1_Configuration_Set_Current_shunt_amplifier_1_reference_voltage_divider( 0, 1 ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL2_Configuration_Set_Current_shunt_amplifier_1_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE ) |\
    DRV8714_CSA_CTRL3_Configuration_Set_Current_shunt_amplifier_2_blanking_trigger_source( 0, DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_ISTRONG_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_PULLDOWN ) |\
    DRV8714_AGD_CTRL1_Configuration_Set_Adaptive_gate_driver_VSH_threshold_configuration( 0, DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_1V ) )
#endif
//===========================================================
//==================OLSC_UVOV_CTRL1==================
//===========================================================
#ifndef DRV8714_OLSC_UVOV_CTRL1_INIT_3
#define DRV8714_OLSC_UVOV_CTRL1_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_4_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_3_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_2_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_down_diagnostic_current_source( 0, 0 ) |\
    DRV8714_OLSC_CTRL1_Configuration_Set_Half_bridge_1_pull_up_diagnostic_current_source( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_threshold( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_VCP_charge_pump_undervoltage_monitor_mode( 0, 0 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_threshold( 0, 1 ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_deglitch_time( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_4US ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_overvoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_WARNING_REPORT_ONLY ) |\
    DRV8714_UVOV_CTRL_Configuration_Set_PVDD_supply_undervoltage_monitor_mode( 0, DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_AUTOMATIC_RECOVERY) )
#endif
//===========================================================
//==================VDS_CTRL1_2====================
//===========================================================
#ifndef DRV8714_VDS_CTRL1_2_INIT_3
#define DRV8714_VDS_CTRL1_2_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_2_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL1_Configuration_Set_Half_bridge_1_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_4_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) |\
    DRV8714_VDS_CTRL2_Configuration_Set_Half_bridge_3_VDS_Overcurrent_Monitor( 0, DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V ) )
#endif
//===========================================================
//===================DRV_CTRL5_6====================
//===========================================================
#ifndef DRV8714_DRV_CTRL5_6_INIT_3
#define DRV8714_DRV_CTRL5_6_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL5_Configuration_Set_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1( 0, DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) |\
    DRV8714_DRV_CTRL6_Configuration_Set_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1( 0, DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN ) )
#endif
//===========================================================
//===================DRV_CTRL1_2_3_4=================
//===========================================================
#ifndef DRV8714_DRV_CTRL1_2_3_4_INIT_3
#define DRV8714_DRV_CTRL1_2_3_4_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_LATCHED_FAULT ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_dead_time_handshake_monitor_disable( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_fault_independent_shutdown_mode_configuration( 0, 0 ) |\
    DRV8714_DRV_CTRL1_Configuration_Set_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4( 0, DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_CYCLE_BY_CYCLE ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL2_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL3_Configuration_Set_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3( 0, DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_4( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_3( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_2( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) |\
    DRV8714_DRV_CTRL4_Configuration_Set_Insertable_digital_dead_time_for_Half_bridge_1( 0, DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US ) )
#endif
//===========================================================
//==================IDRV_CTRL4_9===================
//===========================================================
#ifndef DRV8714_IDRV_CTRL4_9_INIT_3
#define DRV8714_IDRV_CTRL4_9_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL4_Configuration_Set_Half_bridge_4_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_IDRV_CTRL9_Configuration_Set_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//==================IDRV_CTRL1_2_3==================
//===========================================================
#ifndef DRV8714_IDRV_CTRL1_2_3_INIT_3
#define DRV8714_IDRV_CTRL1_2_3_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62MA ) |\
    DRV8714_IDRV_CTRL1_Configuration_Set_Half_bridge_1_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62MA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62MA ) |\
    DRV8714_IDRV_CTRL2_Configuration_Set_Half_bridge_2_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62MA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_sink_pull_down_current( 0, DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62MA ) |\
    DRV8714_IDRV_CTRL3_Configuration_Set_Half_bridge_3_peak_source_pull_up_current( 0, DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62MA ) )
#endif
//===========================================================
//==================PWM_CTRL1_2_3_4==================
//===========================================================
#ifndef DRV8714_PWM_CTRL1_2_3_4_INIT_3
#define DRV8714_PWM_CTRL1_2_3_4_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_4( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN2 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_3( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN2 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_2( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN1 ) |\
    DRV8714_PWM_CTRL1_Configuration_Set_Configure_PWM_input_source_for_Half_bridge_1( 0, DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN1 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_2_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN4_OR_PH2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN3_OR_EN2_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_H_bridge_1_control_freewheeling_setting( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN2_OR_PH1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL2_Configuration_Set_IN1_OR_EN1_control_mode( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL3_Configuration_Set_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_4( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_3( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_2( 0, 0 ) |\
    DRV8714_PWM_CTRL4_Configuration_Set_Configure_freewheeling_setting_for_Half_bridge_1( 0, 0 ) )
#endif
//===========================================================
//==================BRG_CTRL1_2=====================
//===========================================================
#ifndef DRV8714_BRG_CTRL1_2_INIT_3
#define DRV8714_BRG_CTRL1_2_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_4_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_3_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_2_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE ) |\
    DRV8714_BRG_CTRL1_Configuration_Set_Half_bridge_1_output_state_control( 0, DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN4_OR_PH2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN3_OR_EN2_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_HIZ1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN2_OR_PH1_input_signal( 0, 0 ) |\
    DRV8714_BRG_CTRL2_Configuration_Set_Control_bit_for_IN1_OR_EN1_input_signal( 0, 0 ) )
#endif
//===========================================================
//====================IC_CTRL_1_2======================
//===========================================================
#ifndef DRV8714_IC_CTRL_1_2_INIT_3
#define DRV8714_IC_CTRL_1_2_INIT_3 \
    (DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_3 )|\
    DRV8714_IC_CTRL1_Configuration_Set_Clear_latched_fault_status_information( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Lock_and_unlock( 0, DRV8714_LOCK_AND_UNLOCK_THE_CONTROL_REGISTERS_UNLOCK_ALL_CONTROL_REGISTERS ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Bridge_PWM_control_mode( 0, DRV8714_BRIDGE_PWM_CONTROL_MODE_H_BRIDGE_PH_EN ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_offline_open_load_and_short_circuit_diagnostic( 0, 0 ) |\
    DRV8714_IC_CTRL1_Configuration_Set_Enable_gate_drivers( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_restart( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_window( 0, 1 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_fault_mode( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Watchdog_timer_enable( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Charge_pump_operating_mode( 0, DRV8714_CHARGE_PUMP_OPERATING_MODE_AUTOMATIC_SWITCH_BETWEEN_TRIPLER_AND_DOUBLER_MODE ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Sets_DRVOFF_nFLT( 0, 0 ) |\
    DRV8714_IC_CTRL2_Configuration_Set_Spread_spectrum_clocking( 0, 0 ) )
#endif

//===========================================================
// Discrete Channel Configurations
// ============================================================

#ifndef DRV8714_IC_STAT1_FAULT_SPI_OK_INIT_0
#define DRV8714_IC_STAT1_FAULT_SPI_OK_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Fault_Channel( 0, DRV8714_CHANNEL_IC_STAT2_PVDD_OV ) )
#endif

#ifndef DRV8714_IC_CTRL1_WRITE_EN_DRV_INIT_0
#define DRV8714_IC_CTRL1_WRITE_EN_DRV_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL1_EN_DRV ) )
#endif
#ifndef DRV8714_IC_CTRL1_READ_EN_DRV_INIT_0
#define DRV8714_IC_CTRL1_READ_EN_DRV_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL1_EN_DRV ) )
#endif

#ifndef DRV8714_IC_CTRL1_WRITE_EN_OLSC_INIT_0
#define DRV8714_IC_CTRL1_WRITE_EN_OLSC_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL1_EN_OLSC ) )
#endif
#ifndef DRV8714_IC_CTRL1_READ_EN_OLSC_INIT_0
#define DRV8714_IC_CTRL1_READ_EN_OLSC_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL1_EN_OLSC ) )
#endif

#ifndef DRV8714_IC_CTRL1_WRITE_CLR_FLT_INIT_0
#define DRV8714_IC_CTRL1_WRITE_CLR_FLT_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL1_CLR_FLT ) )
#endif
#ifndef DRV8714_IC_CTRL1_READ_CLR_FLT_INIT_0
#define DRV8714_IC_CTRL1_READ_CLR_FLT_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL1_CLR_FLT ) )          
#endif

#ifndef DRV8714_IC_CTRL2_WRITE_DIS_SSC_INIT_0
#define DRV8714_IC_CTRL2_WRITE_DIS_SSC_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL2_DIS_SSC ) )
#endif
#ifndef DRV8714_IC_CTRL2_READ_DIS_SSC_INIT_0
#define DRV8714_IC_CTRL2_READ_DIS_SSC_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL2_DIS_SSC ) )
#endif

#ifndef DRV8714_IC_CTRL2_WRITE_DRVOFF_nFLT_INIT_0
#define DRV8714_IC_CTRL2_WRITE_DRVOFF_nFLT_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL2_DRVOFF_nFLT ) )
#endif
#ifndef DRV8714_IC_CTRL2_READ_DRVOFF_nFLT_INIT_0
#define DRV8714_IC_CTRL2_READ_DRVOFF_nFLT_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL2_DRVOFF_nFLT ) )
#endif


#ifndef DRV8714_IC_CTRL2_WRITE_WD_EN_INIT_0
#define DRV8714_IC_CTRL2_WRITE_WD_EN_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL2_WD_EN ) )
#endif
#ifndef DRV8714_IC_CTRL2_READ_WD_EN_INIT_0
#define DRV8714_IC_CTRL2_READ_WD_EN_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL2_WD_EN ) )
#endif


#ifndef DRV8714_IC_CTRL2_WRITE_WD_WIN_INIT_0
#define DRV8714_IC_CTRL2_WRITE_WD_WIN_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IC_CTRL2_WD_WIN ) )
#endif
#ifndef DRV8714_IC_CTRL2_READ_WD_WIN_INIT_0
#define DRV8714_IC_CTRL2_READ_WD_WIN_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IC_CTRL2_WD_WIN ) )
#endif


#ifndef DRV8714_PWM_CTRL3_WRITE_HB1_HL_INIT_0
#define DRV8714_PWM_CTRL3_WRITE_HB1_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL3_HB1_HL ) )
#endif
#ifndef DRV8714_PWM_CTRL3_READ_HB1_HL_INIT_0
#define DRV8714_PWM_CTRL3_READ_HB1_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL3_HB1_HL ) )
#endif

#ifndef DRV8714_PWM_CTRL3_WRITE_HB2_HL_INIT_0
#define DRV8714_PWM_CTRL3_WRITE_HB2_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL3_HB2_HL ) )
#endif
#ifndef DRV8714_PWM_CTRL3_READ_HB2_HL_INIT_0
#define DRV8714_PWM_CTRL3_READ_HB2_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL3_HB2_HL ) )
#endif

#ifndef DRV8714_PWM_CTRL3_WRITE_HB3_HL_INIT_0
#define DRV8714_PWM_CTRL3_WRITE_HB3_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL3_HB3_HL ) )
#endif
#ifndef DRV8714_PWM_CTRL3_READ_HB3_HL_INIT_0
#define DRV8714_PWM_CTRL3_READ_HB3_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL3_HB3_HL ) )
#endif

#ifndef DRV8714_PWM_CTRL3_WRITE_HB4_HL_INIT_0
#define DRV8714_PWM_CTRL3_WRITE_HB4_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL3_HB4_HL ) )
#endif
#ifndef DRV8714_PWM_CTRL3_READ_HB4_HL_INIT_0
#define DRV8714_PWM_CTRL3_READ_HB4_HL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL3_HB4_HL ) )
#endif


#ifndef DRV8714_PWM_CTRL4_WRITE_HB1_FW_INIT_0
#define DRV8714_PWM_CTRL4_WRITE_HB1_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL4_HB1_FW ) )
#endif
#ifndef DRV8714_PWM_CTRL4_READ_HB1_FW_INIT_0
#define DRV8714_PWM_CTRL4_READ_HB1_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL4_HB1_FW ) )
#endif

#ifndef DRV8714_PWM_CTRL4_WRITE_HB2_FW_INIT_0
#define DRV8714_PWM_CTRL4_WRITE_HB2_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL4_HB2_FW ) )
#endif
#ifndef DRV8714_PWM_CTRL4_READ_HB2_FW_INIT_0
#define DRV8714_PWM_CTRL4_READ_HB2_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL4_HB2_FW ) )
#endif

#ifndef DRV8714_PWM_CTRL4_WRITE_HB3_FW_INIT_0
#define DRV8714_PWM_CTRL4_WRITE_HB3_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL4_HB3_FW ) )
#endif
#ifndef DRV8714_PWM_CTRL4_READ_HB3_FW_INIT_0
#define DRV8714_PWM_CTRL4_READ_HB3_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL4_HB3_FW ) )
#endif

#ifndef DRV8714_PWM_CTRL4_WRITE_HB4_FW_INIT_0
#define DRV8714_PWM_CTRL4_WRITE_HB4_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_PWM_CTRL4_HB4_FW ) )
#endif
#ifndef DRV8714_PWM_CTRL4_READ_HB4_FW_INIT_0
#define DRV8714_PWM_CTRL4_READ_HB4_FW_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_PWM_CTRL4_HB4_FW ) )
#endif

#ifndef DRV8714_IDRV_CTRL9_WRITE_IDRV_LO1_INIT_0
#define DRV8714_IDRV_CTRL9_WRITE_IDRV_LO1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO1 ) )
#endif
#ifndef DRV8714_IDRV_CTRL9_READ_IDRV_LO1_INIT_0
#define DRV8714_IDRV_CTRL9_READ_IDRV_LO1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO1 ) )
#endif

#ifndef DRV8714_IDRV_CTRL9_WRITE_IDRV_LO2_INIT_0
#define DRV8714_IDRV_CTRL9_WRITE_IDRV_LO2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO2 ) )
#endif
#ifndef DRV8714_IDRV_CTRL9_READ_IDRV_LO2_INIT_0
#define DRV8714_IDRV_CTRL9_READ_IDRV_LO2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO2 ) )
#endif

#ifndef DRV8714_IDRV_CTRL9_WRITE_IDRV_LO3_INIT_0
#define DRV8714_IDRV_CTRL9_WRITE_IDRV_LO3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO3 ) )
#endif
#ifndef DRV8714_IDRV_CTRL9_READ_IDRV_LO3_INIT_0
#define DRV8714_IDRV_CTRL9_READ_IDRV_LO3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO3 ) )
#endif

#ifndef DRV8714_IDRV_CTRL9_WRITE_IDRV_LO4_INIT_0
#define DRV8714_IDRV_CTRL9_WRITE_IDRV_LO4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_IDRV_CTRL9_IDRV_LO4 ) )
#endif
#ifndef DRV8714_IDRV_CTRL9_READ_IDRV_LO4_INIT_0
#define DRV8714_IDRV_CTRL9_READ_IDRV_LO4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_IDRV_CTRL9_IDRV_LO4 ) )
#endif

#ifndef DRV8714_DRV_CTRL1_WRITE_VGS_IND_INIT_0
#define DRV8714_DRV_CTRL1_WRITE_VGS_IND_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_DRV_CTRL1_VGS_IND ) )
#endif
#ifndef DRV8714_DRV_CTRL1_READ_VGS_IND_INIT_0
#define DRV8714_DRV_CTRL1_READ_VGS_IND_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_DRV_CTRL1_VGS_IND ) )
#endif

#ifndef DRV8714_DRV_CTRL1_WRITE_VGS_LVL_INIT_0
#define DRV8714_DRV_CTRL1_WRITE_VGS_LVL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_DRV_CTRL1_VGS_LVL ) )
#endif
#ifndef DRV8714_DRV_CTRL1_READ_VGS_LVL_INIT_0
#define DRV8714_DRV_CTRL1_READ_VGS_LVL_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_DRV_CTRL1_VGS_LVL ) )
#endif

#ifndef DRV8714_DRV_CTRL1_WRITE_VGS_HS_DIS_INIT_0
#define DRV8714_DRV_CTRL1_WRITE_VGS_HS_DIS_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_DRV_CTRL1_VGS_HS_DIS ) )
#endif
#ifndef DRV8714_DRV_CTRL1_READ_VGS_HS_DIS_INIT_0
#define DRV8714_DRV_CTRL1_READ_VGS_HS_DIS_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_DRV_CTRL1_VGS_HS_DIS ) )
#endif

#ifndef DRV8714_DRV_CTRL1_WRITE_VDS_IND_INIT_0
#define DRV8714_DRV_CTRL1_WRITE_VDS_IND_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_DRV_CTRL1_VDS_IND ) )
#endif
#ifndef DRV8714_DRV_CTRL1_READ_VDS_IND_INIT_0
#define DRV8714_DRV_CTRL1_READ_VDS_IND_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_DRV_CTRL1_VDS_IND ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PU_SH1_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PU_SH1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PU_SH1 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PU_SH1_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PU_SH1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PU_SH1 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PD_SH1_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PD_SH1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PD_SH1 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PD_SH1_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PD_SH1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PD_SH1 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PU_SH2_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PU_SH2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PU_SH2 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PU_SH2_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PU_SH2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PU_SH2 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PD_SH2_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PD_SH2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PD_SH2 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PD_SH2_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PD_SH2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PD_SH2 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PU_SH3_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PU_SH3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PU_SH3 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PU_SH3_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PU_SH3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PU_SH3 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PD_SH3_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PD_SH3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PD_SH3 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PD_SH3_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PD_SH3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PD_SH3 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PU_SH4_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PU_SH4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_TX_CH_OLSC_CTRL1_PU_SH4 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PU_SH4_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PU_SH4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0, DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0, DRV8714_RX_CH_OLSC_CTRL1_PU_SH4 ) )
#endif

#ifndef DRV8714_OLSC_CTRL1_WRITE_PD_SH4_INIT_0
#define DRV8714_OLSC_CTRL1_WRITE_PD_SH4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_OLSC_CTRL1_PD_SH4 ) )
#endif
#ifndef DRV8714_OLSC_CTRL1_READ_PD_SH4_INIT_0
#define DRV8714_OLSC_CTRL1_READ_PD_SH4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_OLSC_CTRL1_PD_SH4 ) )
#endif

#ifndef DRV8714_CSA_CTRL1_WRITE_CSA_DIV_1_INIT_0
#define DRV8714_CSA_CTRL1_WRITE_CSA_DIV_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_CSA_CTRL1_CSA_DIV_1 ) )
#endif
#ifndef DRV8714_CSA_CTRL1_READ_CSA_DIV_1_INIT_0
#define DRV8714_CSA_CTRL1_READ_CSA_DIV_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_CSA_CTRL1_CSA_DIV_1 ) )
#endif

#ifndef DRV8714_CSA_CTRL1_WRITE_CSA_DIV_2_INIT_0
#define DRV8714_CSA_CTRL1_WRITE_CSA_DIV_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_CSA_CTRL1_CSA_DIV_2 ) )
#endif
#ifndef DRV8714_CSA_CTRL1_READ_CSA_DIV_2_INIT_0
#define DRV8714_CSA_CTRL1_READ_CSA_DIV_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_CSA_CTRL1_CSA_DIV_2 ) )
#endif


#ifndef DRV8714_PDR_CTRL9_WRITE_PDR_ERR_1_INIT_0
#define DRV8714_PDR_CTRL9_WRITE_PDR_ERR_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL9_PDR_ERR_1 ) )
#endif
#ifndef DRV8714_PDR_CTRL9_READ_PDR_ERR_1_INIT_0
#define DRV8714_PDR_CTRL9_READ_PDR_ERR_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL9_PDR_ERR_1 ) )
#endif

#ifndef DRV8714_PDR_CTRL9_WRITE_EN_PDR_2_INIT_0
#define DRV8714_PDR_CTRL9_WRITE_EN_PDR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL9_EN_PDR_2 ) )
#endif
#ifndef DRV8714_PDR_CTRL9_READ_EN_PDR_2_INIT_0
#define DRV8714_PDR_CTRL9_READ_EN_PDR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL9_EN_PDR_2 ) )
#endif

#ifndef DRV8714_PDR_CTRL9_WRITE_PDR_ERR_2_INIT_0
#define DRV8714_PDR_CTRL9_WRITE_PDR_ERR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL9_PDR_ERR_2 ) )
#endif
#ifndef DRV8714_PDR_CTRL9_READ_PDR_ERR_2_INIT_0
#define DRV8714_PDR_CTRL9_READ_PDR_ERR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL9_PDR_ERR_2 ) )
#endif

#ifndef DRV8714_PDR_CTRL10_WRITE_EN_PDR_3_INIT_0
#define DRV8714_PDR_CTRL10_WRITE_EN_PDR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL10_EN_PDR_3 ) )
#endif
#ifndef DRV8714_PDR_CTRL10_READ_EN_PDR_3_INIT_0
#define DRV8714_PDR_CTRL10_READ_EN_PDR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL10_EN_PDR_3 ) )
#endif

#ifndef DRV8714_PDR_CTRL10_WRITE_PDR_ERR_3_INIT_0
#define DRV8714_PDR_CTRL10_WRITE_PDR_ERR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL10_PDR_ERR_3 ) )
#endif
#ifndef DRV8714_PDR_CTRL10_READ_PDR_ERR_3_INIT_0
#define DRV8714_PDR_CTRL10_READ_PDR_ERR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL10_PDR_ERR_3 ) )
#endif

#ifndef DRV8714_PDR_CTRL10_WRITE_EN_PDR_4_INIT_0
#define DRV8714_PDR_CTRL10_WRITE_EN_PDR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL10_EN_PDR_4 ) )
#endif
#ifndef DRV8714_PDR_CTRL10_READ_EN_PDR_4_INIT_0
#define DRV8714_PDR_CTRL10_READ_EN_PDR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL10_EN_PDR_4 ) )
#endif

#ifndef DRV8714_PDR_CTRL10_WRITE_PDR_ERR_4_INIT_0
#define DRV8714_PDR_CTRL10_WRITE_PDR_ERR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PDR_CTRL10_PDR_ERR_4 ) )
#endif
#ifndef DRV8714_PDR_CTRL10_READ_PDR_ERR_4_INIT_0
#define DRV8714_PDR_CTRL10_READ_PDR_ERR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PDR_CTRL10_PDR_ERR_4 ) )
#endif


#ifndef DRV8714_STC_CTRL1_WRITE_EN_STC_1_INIT_0
#define DRV8714_STC_CTRL1_WRITE_EN_STC_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL1_EN_STC_1 ) )
#endif
#ifndef DRV8714_STC_CTRL1_READ_EN_STC_1_INIT_0
#define DRV8714_STC_CTRL1_READ_EN_STC_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL1_EN_STC_1 ))
#endif

#ifndef DRV8714_STC_CTRL1_WRITE_STC_ERR_1_INIT_0
#define DRV8714_STC_CTRL1_WRITE_STC_ERR_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL1_STC_ERR_1 ) )
#endif
#ifndef DRV8714_STC_CTRL1_READ_STC_ERR_1_INIT_0
#define DRV8714_STC_CTRL1_READ_STC_ERR_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL1_STC_ERR_1 ) )
#endif


#ifndef DRV8714_STC_CTRL2_WRITE_EN_STC_2_INIT_0
#define DRV8714_STC_CTRL2_WRITE_EN_STC_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL2_EN_STC_2 ) )
#endif
#ifndef DRV8714_STC_CTRL2_READ_EN_STC_2_INIT_0
#define DRV8714_STC_CTRL2_READ_EN_STC_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL2_EN_STC_2 ) )
#endif

#ifndef DRV8714_STC_CTRL2_WRITE_STC_ERR_2_INIT_0
#define DRV8714_STC_CTRL2_WRITE_STC_ERR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL2_STC_ERR_2 ) )
#endif
#ifndef DRV8714_STC_CTRL2_READ_STC_ERR_2_INIT_0
#define DRV8714_STC_CTRL2_READ_STC_ERR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL2_STC_ERR_2 ) )
#endif

#ifndef DRV8714_STC_CTRL3_WRITE_EN_STC_3_INIT_0
#define DRV8714_STC_CTRL3_WRITE_EN_STC_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL3_EN_STC_3 ) )
#endif
#ifndef DRV8714_STC_CTRL3_READ_EN_STC_3_INIT_0
#define DRV8714_STC_CTRL3_READ_EN_STC_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL3_EN_STC_3 ) )
#endif

#ifndef DRV8714_STC_CTRL3_WRITE_STC_ERR_3_INIT_0
#define DRV8714_STC_CTRL3_WRITE_STC_ERR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL3_STC_ERR_3 ) )
#endif
#ifndef DRV8714_STC_CTRL3_READ_STC_ERR_3_INIT_0
#define DRV8714_STC_CTRL3_READ_STC_ERR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL3_STC_ERR_3 ) )
#endif

#ifndef DRV8714_STC_CTRL4_WRITE_EN_STC_4_INIT_0
#define DRV8714_STC_CTRL4_WRITE_EN_STC_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL4_EN_STC_4 ) )
#endif
#ifndef DRV8714_STC_CTRL4_READ_EN_STC_4_INIT_0
#define DRV8714_STC_CTRL4_READ_EN_STC_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL4_EN_STC_4 ) )
#endif

#ifndef DRV8714_STC_CTRL4_WRITE_STC_ERR_4_INIT_0
#define DRV8714_STC_CTRL4_WRITE_STC_ERR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_STC_CTRL4_STC_ERR_4 ) )
#endif
#ifndef DRV8714_STC_CTRL4_READ_STC_ERR_4_INIT_0
#define DRV8714_STC_CTRL4_READ_STC_ERR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_STC_CTRL4_STC_ERR_4 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_EN_DCC_1_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_EN_DCC_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_EN_DCC_1 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_EN_DCC_1_INIT_0
#define DRV8714_DCC_CTRL1_READ_EN_DCC_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_EN_DCC_1 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_EN_DCC_2_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_EN_DCC_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_EN_DCC_2 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_EN_DCC_2_INIT_0
#define DRV8714_DCC_CTRL1_READ_EN_DCC_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_EN_DCC_2 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_EN_DCC_3_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_EN_DCC_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_EN_DCC_3 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_EN_DCC_3_INIT_0
#define DRV8714_DCC_CTRL1_READ_EN_DCC_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_EN_DCC_3 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_EN_DCC_4_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_EN_DCC_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_EN_DCC_4 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_EN_DCC_4_INIT_0
#define DRV8714_DCC_CTRL1_READ_EN_DCC_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_EN_DCC_4 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_1_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_1 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_IDIR_MAN_1_INIT_0
#define DRV8714_DCC_CTRL1_READ_IDIR_MAN_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_1 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_2_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_2 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_IDIR_MAN_2_INIT_0
#define DRV8714_DCC_CTRL1_READ_IDIR_MAN_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_2 ) )
#endif


#ifndef DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_3_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_3 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_IDIR_MAN_3_INIT_0
#define DRV8714_DCC_CTRL1_READ_IDIR_MAN_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_3 ) )
#endif

#ifndef DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_4_INIT_0
#define DRV8714_DCC_CTRL1_WRITE_IDIR_MAN_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_DCC_CTRL1_IDIR_MAN_4 ) )
#endif
#ifndef DRV8714_DCC_CTRL1_READ_IDIR_MAN_4_INIT_0
#define DRV8714_DCC_CTRL1_READ_IDIR_MAN_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_DCC_CTRL1_IDIR_MAN_4 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_FW_MAX_1_INIT_0
#define DRV8714_PST_CTRL1_WRITE_FW_MAX_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_FW_MAX_1 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_FW_MAX_1_INIT_0
#define DRV8714_PST_CTRL1_READ_FW_MAX_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_FW_MAX_1 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_FW_MAX_2_INIT_0
#define DRV8714_PST_CTRL1_WRITE_FW_MAX_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_FW_MAX_2 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_FW_MAX_2_INIT_0
#define DRV8714_PST_CTRL1_READ_FW_MAX_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_FW_MAX_2 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_FW_MAX_3_INIT_0
#define DRV8714_PST_CTRL1_WRITE_FW_MAX_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_FW_MAX_3 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_FW_MAX_3_INIT_0
#define DRV8714_PST_CTRL1_READ_FW_MAX_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_FW_MAX_3 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_FW_MAX_4_INIT_0
#define DRV8714_PST_CTRL1_WRITE_FW_MAX_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_FW_MAX_4 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_FW_MAX_4_INIT_0
#define DRV8714_PST_CTRL1_READ_FW_MAX_4_INIT_0 \
    ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_FW_MAX_4 ) )
#endif


#ifndef DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_1_INIT_0
#define DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_1 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_EN_PST_DLY_1_INIT_0
#define DRV8714_PST_CTRL1_READ_EN_PST_DLY_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_1 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_2_INIT_0
#define DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_2 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_EN_PST_DLY_2_INIT_0
#define DRV8714_PST_CTRL1_READ_EN_PST_DLY_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_2 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_3_INIT_0
#define DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_3 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_EN_PST_DLY_3_INIT_0
#define DRV8714_PST_CTRL1_READ_EN_PST_DLY_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_3 ) )
#endif

#ifndef DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_4_INIT_0
#define DRV8714_PST_CTRL1_WRITE_EN_PST_DLY_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_TX_CH_PST_CTRL1_EN_PST_DLY_4 ) )
#endif
#ifndef DRV8714_PST_CTRL1_READ_EN_PST_DLY_4_INIT_0
#define DRV8714_PST_CTRL1_READ_EN_PST_DLY_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_PST_CTRL1_EN_PST_DLY_4 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_1_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_1 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_2_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_2 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_3_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_3 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_4_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_4 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_WARN_1_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_WARN_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_1 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_WARN_2_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_WARN_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_2 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_WARN_3_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_WARN_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_3 ) )
#endif

#ifndef DRV8714_SGD_STAT1_READ_IDIR_WARN_4_INIT_0
#define DRV8714_SGD_STAT1_READ_IDIR_WARN_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT1_IDIR_WARN_4 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PCHR_WARN_1_INIT_0
#define DRV8714_SGD_STAT2_READ_PCHR_WARN_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_1 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PCHR_WARN_2_INIT_0
#define DRV8714_SGD_STAT2_READ_PCHR_WARN_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_2 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PCHR_WARN_3_INIT_0
#define DRV8714_SGD_STAT2_READ_PCHR_WARN_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_3 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PCHR_WARN_4_INIT_0
#define DRV8714_SGD_STAT2_READ_PCHR_WARN_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PCHR_WARN_4 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PDCHR_WARN_1_INIT_0
#define DRV8714_SGD_STAT2_READ_PDCHR_WARN_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_1 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PDCHR_WARN_2_INIT_0
#define DRV8714_SGD_STAT2_READ_PDCHR_WARN_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_2 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PDCHR_WARN_3_INIT_0
#define DRV8714_SGD_STAT2_READ_PDCHR_WARN_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_3 ) )
#endif

#ifndef DRV8714_SGD_STAT2_READ_PDCHR_WARN_4_INIT_0
#define DRV8714_SGD_STAT2_READ_PDCHR_WARN_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT2_PDCHR_WARN_4 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_F_1_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_F_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_1 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_F_2_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_F_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_2 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_F_3_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_F_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_3 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_F_4_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_F_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_F_4 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_R_1_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_R_1_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_1 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_R_2_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_R_2_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_2 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_R_3_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_R_3_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_3 ) )
#endif

#ifndef DRV8714_SGD_STAT3_READ_STC_WARN_R_4_INIT_0
#define DRV8714_SGD_STAT3_READ_STC_WARN_R_4_INIT_0 \
        ( DRV8714_Set_Device_Index( 0,DRV8714_DEVICE_INDEX_0 ) |\
                DRV8714_Set_Channel( 0,DRV8714_RX_CH_SGD_STAT3_STC_WARN_R_4 ) )
#endif

#endif//DD_DRV8714_INIT_H
