
// ============================================================================
//
//      
//
//       
//
// ============================================================================
// %full_filespec : dd_drv8714_rxd.c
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
// ============================================================================

#include "dd_drv8714.h"
// ============================================================================
// DRV8714_Get_Logic_Or_Otd_Value
// ============================================================================
uint16_t DRV8714_Get_Logic_Or_Otd_Value(IO_Configuration_T in_configuration)
{
     uint16_t out_logic_or_otd;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get OT_WD_AGD
    out_logic_or_otd = \
        DRV8714_IC_STAT1_Rxd_Get_Logic_OR_OTD(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_logic_or_otd);
}
// ============================================================================
// DRV8714_Get_Immediate_Logic_Or_Otd_Value
// ============================================================================
uint16_t DRV8714_Get_Immediate_Logic_Or_Otd_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_logic_or_otd;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );

    //Send the READ_IC_STAT1 message Immediately to get theOT_WD_AGDvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT1);
    //Get OT_WD_AGD
    out_logic_or_otd = \
        DRV8714_IC_STAT1_Rxd_Get_Logic_OR_OTD(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_logic_or_otd);
}
//=======================================================================================
//DRV8714_Get_Overvoltage_Indicator_Value
//=======================================================================================
uint16_t  DRV8714_Get_Overvoltage_Indicator_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t   out_overvoltage_indicator ;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );
    //Get OV
    out_overvoltage_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Overvoltage_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_overvoltage_indicator);
}
//=======================================================================================
//DRV8714_Get_Immediate_Overvoltage_Indicator_Value
//=======================================================================================
uint16_t  DRV8714_Get_Immediate_Overvoltage_Indicator_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t   out_overvoltage_indicator ;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );

    //Send the READ_IC_STAT1 message Immediately to get theOVvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT1);
    //Get OV
    out_overvoltage_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Overvoltage_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_overvoltage_indicator);
}
//=======================================================================================
//DRV8714_Get_Undervoltage_Indicator_Value
//=======================================================================================
uint16_t DRV8714_Get_Undervoltage_Indicator_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_undervoltage_indicator;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get UV
    out_undervoltage_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Undervoltage_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_undervoltage_indicator);
}
//============================================================================
//DRV8714_Get_Immediate_Undervoltage_Indicator_Value
//============================================================================
uint16_t DRV8714_Get_Immediate_Undervoltage_Indicator_Value(
   IO_Configuration_T in_configuration)
{
    uint16_t out_undervoltage_indicator ;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IC_STAT1 message Immediately to get theUVvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT1);
    //Get UV
    out_undervoltage_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Undervoltage_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_undervoltage_indicator);
}
//============================================================================
//DRV8714_Get_Logic_Or_Of_Vds_And_Vgs_Fault_Indicators_Value
//============================================================================
uint16_t DRV8714_Get_Logic_Or_Of_Vds_And_Vgs_Fault_Indicators_Value(
   IO_Configuration_T in_configuration)
{
     uint16_t out_logic_or_of_vds_and_vgs_fault_indicators ;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get DS_GS
    out_logic_or_of_vds_and_vgs_fault_indicators = \
        DRV8714_IC_STAT1_Rxd_Get_Logic_OR_of_VDS_and_VGS_fault_indicators(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_logic_or_of_vds_and_vgs_fault_indicators);
}
//============================================================================
//DRV8714_Get_Immediate_Logic_Or_Of_Vds_And_Vgs_Fault_Indicators_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Logic_Or_Of_Vds_And_Vgs_Fault_Indicators_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_logic_or_of_vds_and_vgs_fault_indicators ;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );
    //Send the READ_IC_STAT1 message Immediately to get theDS_GSvalue


    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT1);
    //Get DS_GS
    out_logic_or_of_vds_and_vgs_fault_indicators = \
        DRV8714_IC_STAT1_Rxd_Get_Logic_OR_of_VDS_and_VGS_fault_indicators(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_logic_or_of_vds_and_vgs_fault_indicators);
}
//============================================================================
//DRV8714_Get_Warning_Indicator_Value
//============================================================================
uint16_t DRV8714_Get_Warning_Indicator_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_warning_indicator ;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get WARN
    out_warning_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Warning_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_warning_indicator);
}
//============================================================================
//DRV8714_Get_Immediate_Warning_Indicator_Value
//============================================================================
uint16_t DRV8714_Get_Immediate_Warning_Indicator_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_warning_indicator ;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IC_STAT1 message Immediately to get theWARNvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT1);
    //Get WARN
    out_warning_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Warning_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_warning_indicator);
}
//============================================================================
//DRV8714_Get_Fault_Indicator_Value
//============================================================================
uint16_t DRV8714_Get_Fault_Indicator_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_fault_indicator;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get FAULT
    out_fault_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Fault_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_fault_indicator);
}
//============================================================================
//DRV8714_Get_Immediate_Fault_Indicator_Value
//============================================================================
uint16_t DRV8714_Get_Immediate_Fault_Indicator_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_fault_indicator;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_STAT1 message immediately to get theFAULTvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_STAT1);
    // Get FAULT
    out_fault_indicator = \
        DRV8714_IC_STAT1_Rxd_Get_Fault_indicator(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_fault_indicator);
}
//============================================================================
//DRV8714_Get_Indicates_Power_On_Reset_Condition_Value
//============================================================================
uint16_t DRV8714_Get_Indicates_Power_On_Reset_Condition_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_power_on_reset_condition;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Get POR
    out_indicates_power_on_reset_condition = \
        DRV8714_IC_STAT1_Rxd_Get_Indicates_power_on_reset_condition(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_indicates_power_on_reset_condition);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Power_On_Reset_Condition_Value
//============================================================================
uint16_t DRV8714_Get_Immediate_Indicates_Power_On_Reset_Condition_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_power_on_reset_condition;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_STAT1 message Immediately to get thePORvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_STAT1);
    //Get POR
    out_indicates_power_on_reset_condition = \
        DRV8714_IC_STAT1_Rxd_Get_Indicates_power_on_reset_condition(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_indicates_power_on_reset_condition);
}
//============================================================================
//DRV8714_Get_Indicates_Spi_Communications_Fault_Value
//============================================================================
uint16_t DRV8714_Get_Indicates_Spi_Communications_Fault_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_spi_communications_fault;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Get SPI_OK
    out_indicates_spi_communications_fault = \
        DRV8714_IC_STAT1_Rxd_Get_Indicates_SPI_communications_fault(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_indicates_spi_communications_fault);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Spi_Communications_Fault_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Spi_Communications_Fault_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_spi_communications_fault;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );

    //Send the READ_IC_STAT1 message Immediately to get theSPI_OKvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_IC_STAT1);
    //Get SPI_OK
    out_indicates_spi_communications_fault = \
        DRV8714_IC_STAT1_Rxd_Get_Indicates_SPI_communications_fault(DRV8714_IC_STAT1_READ_RXD[device_index]);

    return(out_indicates_spi_communications_fault);
}
//============================================================================
//DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_4_Mosfet_Value
//============================================================================

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_4_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_L4
    out_indicates_vds_overcurrent_fault_on_the_low_side_4_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_4_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

return(out_indicates_vds_overcurrent_fault_on_the_low_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_4_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_4_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_VDS_STAT1 message Immediately to get theVDS_L4value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_VDS_STAT1);
    //Get VDS_L4
    out_indicates_vds_overcurrent_fault_on_the_low_side_4_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_4_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_4_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_4_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_H4
    out_indicates_vds_overcurrent_fault_on_the_high_side_4_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_4_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_4_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_4_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_VDS_STAT1 message Immediately to get theVDS_H4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_VDS_STAT1);
    //Get VDS_H4
    out_indicates_vds_overcurrent_fault_on_the_high_side_4_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_4_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_3_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get VDS_L3
    out_indicates_vds_overcurrent_fault_on_the_low_side_3_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_3_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_3_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VDS_STAT1 message Immediately to get theVDS_L3value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VDS_STAT1);
    //Get VDS_L3
    out_indicates_vds_overcurrent_fault_on_the_low_side_3_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_3_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_3_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get VDS H3
    out_indicates_vds_overcurrent_fault_on_the_high_side_3_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_3_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_3_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VDS_STAT1 message Immediately to get theVDS_H3value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VDS_STAT1);
    //Get VDS H3
    out_indicates_vds_overcurrent_fault_on_the_high_side_3_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_3_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_2_mosfet;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_L2
    out_indicates_vds_overcurrent_fault_on_the_low_side_2_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_2_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_2_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_2_mosfet;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_VDS_STAT1 message Immediately to get theVDS_L2value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_VDS_STAT1);
    // Get VDS_L2
    out_indicates_vds_overcurrent_fault_on_the_low_side_2_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_2_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_2_mosfet);
}
//============================================================================
// DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_2_mosfet ;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_H2
    out_indicates_vds_overcurrent_fault_on_the_high_side_2_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_2_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_2_mosfet);
}
//============================================================================
// DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_2_Mosfet_Value
//============================================================================

/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/
uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_2_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_VDS_STAT1 message Immediately to get the VDS_H2 value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VDS_STAT1);
    // Get VDS_H2
    out_indicates_vds_overcurrent_fault_on_the_high_side_2_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_2_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_2_mosfet);
}
//============================================================================
// DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_1_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get VDS_L1
    out_indicates_vds_overcurrent_fault_on_the_low_side_1_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_1_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_Low_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_low_side_1_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VDS_STAT1 message Immediately to get theVDS_L1value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VDS_STAT1);
    //Get VDS_L1
    out_indicates_vds_overcurrent_fault_on_the_low_side_1_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_low_side_1_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_low_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_1_mosfet;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Get VDS_H1
    out_indicates_vds_overcurrent_fault_on_the_high_side_1_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_1_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vds_Overcurrent_Fault_On_The_High_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vds_overcurrent_fault_on_the_high_side_1_mosfet;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_VDS_STAT1 message Immediately to get theVDS_H1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_VDS_STAT1);
    //Get VDS_H1
    out_indicates_vds_overcurrent_fault_on_the_high_side_1_mosfet = \
        DRV8714_VDS_STAT1_Rxd_Get_Indicates_VDS_overcurrent_fault_on_the_high_side_1_MOSFET(DRV8714_VDS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vds_overcurrent_fault_on_the_high_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_4_Mosfet_Value
//============================================================================

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_low_side_4_mosfet;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_L4
    out_indicates_vgs_gate_fault_on_the_low_side_4_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_4_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return (out_indicates_vgs_gate_fault_on_the_low_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_4_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_low_side_4_mosfet;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );

    //Send the READ_VGS_STAT1 message Immediately to get theVGS_L4value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_VGS_STAT1);
    //Get VGS_L4
    out_indicates_vgs_gate_fault_on_the_low_side_4_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_4_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_low_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_4_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_high_side_4_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get VGS_H4
    out_indicates_vgs_gate_fault_on_the_high_side_4_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_4_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_4_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_4_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_high_side_4_mosfet;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VGS_STAT1 message Immediately to get theVGS_H4value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VGS_STAT1);
    //Get VGS_H4
    out_indicates_vgs_gate_fault_on_the_high_side_4_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_4_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_4_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_low_side_3_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get VGS_L3
    out_indicates_vgs_gate_fault_on_the_low_side_3_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_3_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_low_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_low_side_3_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VGS_STAT1 message Immediately to get theVGS_L3value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_VGS_STAT1);
    //Get VGS_L3
    out_indicates_vgs_gate_fault_on_the_low_side_3_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_3_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_low_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_high_side_3_mosfet;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_H3
    out_indicates_vgs_gate_fault_on_the_high_side_3_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_3_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_3_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_3_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_3_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_high_side_3_mosfet;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_VGS_STAT1 message Immediately to get theVGS_H3value
    (void) DRV8714_SPI_Immediate_Transfer ( in_configuration, DRV8714_MESSAGE_READ_VGS_STAT1 );
    // Get VGS_H3
    out_indicates_vgs_gate_fault_on_the_high_side_3_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_3_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_3_mosfet);
}
//============================================================================
// DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_low_side_2_mosfet;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Get VGS_L2
    out_indicates_vgs_gate_fault_on_the_low_side_2_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_2_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_low_side_2_mosfet);
}
//============================================================================
// DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_low_side_2_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_VGS_STAT1 message Immediately to get the VGS_L2 value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VGS_STAT1);
    // Get VGS_L2
    out_indicates_vgs_gate_fault_on_the_low_side_2_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_2_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_low_side_2_mosfet);
}
//============================================================================
// DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_high_side_2_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get VGS_H2 
    out_indicates_vgs_gate_fault_on_the_high_side_2_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_2_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_2_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_2_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_2_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_high_side_2_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VGS_STAT1 message Immediately to get theVGS_H2value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VGS_STAT1);
    //Get VGS_H2
    out_indicates_vgs_gate_fault_on_the_high_side_2_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_2_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_2_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_Low_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_low_side_1_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get VGS_L1
    out_indicates_vgs_gate_fault_on_the_low_side_1_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_1_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return (out_indicates_vgs_gate_fault_on_the_low_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_Low_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_low_side_1_mosfet;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_VGS_STAT1 message Immediately to get theVGS_L1value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_VGS_STAT1);
    //Get VGS_L1
    out_indicates_vgs_gate_fault_on_the_low_side_1_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_low_side_1_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return (out_indicates_vgs_gate_fault_on_the_low_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Vgs_Gate_Fault_On_The_High_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_vgs_gate_fault_on_the_high_side_1_mosfet;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get VGS_H1
    out_indicates_vgs_gate_fault_on_the_high_side_1_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_1_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_1_Mosfet_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Vgs_Gate_Fault_On_The_High_Side_1_Mosfet_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_vgs_gate_fault_on_the_high_side_1_mosfet;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_VGS_STAT1 message Immediately to get theVGS_H1value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_VGS_STAT1);
    //Get VGS_H1
    out_indicates_vgs_gate_fault_on_the_high_side_1_mosfet = \
        DRV8714_VGS_STAT1_Rxd_Get_Indicates_VGS_gate_fault_on_the_high_side_1_MOSFET(DRV8714_VGS_STAT1_READ_RXD[device_index]);

    return(out_indicates_vgs_gate_fault_on_the_high_side_1_mosfet);
}
//============================================================================
//DRV8714_Get_Indicates_Spi_Clock_Fault_Value
//============================================================================
uint16_t DRV8714_Get_Indicates_Spi_Clock_Fault_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_spi_clock_fault;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get SCLK_FLT
    out_indicates_spi_clock_fault = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_SPI_clock_fault(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_spi_clock_fault);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Spi_Clock_Fault_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Spi_Clock_Fault_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_spi_clock_fault;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);
    //Send the READ_IC_STAT2 message Immediately to get theSCLK_FLTvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_STAT2);
    //Get SCLK_FLT
    out_indicates_spi_clock_fault = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_SPI_clock_fault(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_spi_clock_fault);
}
//============================================================================
//DRV8714_Get_Indicated_Watchdog_Timer_Fault_Value
//============================================================================
uint16_t DRV8714_Get_Indicated_Watchdog_Timer_Fault_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_watchdog_timer_fault;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get WD_FLT
    out_indicated_watchdog_timer_fault = \
        DRV8714_IC_STAT2_Rxd_Get_Indicated_watchdog_timer_fault(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicated_watchdog_timer_fault);
}
//============================================================================
//DRV8714_Get_Immediate_Indicated_Watchdog_Timer_Fault_Value
//============================================================================
uint16_t DRV8714_Get_Immediate_Indicated_Watchdog_Timer_Fault_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicated_watchdog_timer_fault;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_STAT2 message Immediately to get theWD_FLTvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_STAT2);
    // Get WD_FLT
    out_indicated_watchdog_timer_fault = \
        DRV8714_IC_STAT2_Rxd_Get_Indicated_watchdog_timer_fault(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicated_watchdog_timer_fault);
}
//============================================================================
//DRV8714_Get_Indicates_Overtemperature_Shutdown_Value
//============================================================================
uint16_t DRV8714_Get_Indicates_Overtemperature_Shutdown_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_overtemperature_shutdown ;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get OTSD
    out_indicates_overtemperature_shutdown = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_shutdown(DRV8714_IC_STAT2_READ_RXD[device_index]);

return(out_indicates_overtemperature_shutdown);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Overtemperature_Shutdown_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Overtemperature_Shutdown_Value(
   IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_overtemperature_shutdown ;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IC_STAT2 message Immediately to get theOTSDvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT2);
    //Get OTSD
    out_indicates_overtemperature_shutdown = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_shutdown(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_overtemperature_shutdown);
}
//============================================================================
//DRV8714_Get_Indicates_Overtemperature_Warning_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Overtemperature_Warning_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_overtemperature_warning;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get OTW
    out_indicates_overtemperature_warning = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_warning(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return (out_indicates_overtemperature_warning);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Overtemperature_Warning_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Overtemperature_Warning_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_overtemperature_warning;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_STAT2 message Immediately to get theOTWvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_STAT2);
    // Get OTW
    out_indicates_overtemperature_warning = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_overtemperature_warning(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_overtemperature_warning);
}
//============================================================================
//DRV8714_Get_Indicates_Undervoltage_Fault_On_Vcp_Pin_Value
//============================================================================
uint16_t DRV8714_Get_Indicates_Undervoltage_Fault_On_Vcp_Pin_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_undervoltage_fault_on_vcp_pin;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VCP_UV
    out_indicates_undervoltage_fault_on_vcp_pin = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_VCP_pin(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_undervoltage_fault_on_vcp_pin);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Undervoltage_Fault_On_Vcp_Pin_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Undervoltage_Fault_On_Vcp_Pin_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_undervoltage_fault_on_vcp_pin;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IC_STAT2 message Immediately to get theVCP_UVvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT2);
    //Get VCP_UV
    out_indicates_undervoltage_fault_on_vcp_pin = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_VCP_pin(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_undervoltage_fault_on_vcp_pin);
}
//============================================================================
// DRV8714_Get_Indicates_Overvoltage_Fault_On_Pvdd_Pin_Value
//============================================================================
uint16_t DRV8714_Get_Indicates_Overvoltage_Fault_On_Pvdd_Pin_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_overvoltage_fault_on_pvdd_pin;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get PVDD OV
    out_indicates_overvoltage_fault_on_pvdd_pin = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_overvoltage_fault_on_PVDD_pin(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_overvoltage_fault_on_pvdd_pin);
}
//============================================================================
// DRV8714_Get_Immediate_Indicates_Overvoltage_Fault_On_Pvdd_Pin_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Overvoltage_Fault_On_Pvdd_Pin_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_overvoltage_fault_on_pvdd_pin;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_STAT2 message Immediately to get thePVDD_OValue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_STAT2);
    // Get PVDD OV
    out_indicates_overvoltage_fault_on_pvdd_pin = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_overvoltage_fault_on_PVDD_pin(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_overvoltage_fault_on_pvdd_pin);
}
//============================================================================
//DRV8714_Get_Indicates_Undervoltage_Fault_On_Pvdd_Pin_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Undervoltage_Fault_On_Pvdd_Pin_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_undervoltage_fault_on_pvdd_pin;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PVDD UV
    out_indicates_undervoltage_fault_on_pvdd_pin = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_PVDD_pin(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_undervoltage_fault_on_pvdd_pin);
}
//============================================================================
//DRV8714_Get_Immediate_Indicates_Undervoltage_Fault_On_Pvdd_Pin_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Undervoltage_Fault_On_Pvdd_Pin_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_undervoltage_fault_on_pvdd_pin;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IC_STAT2 message Immediately to get thePVDD_UVvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_IC_STAT2);
    //Get PVDD UV
    out_indicates_undervoltage_fault_on_pvdd_pin = \
        DRV8714_IC_STAT2_Rxd_Get_Indicates_undervoltage_fault_on_PVDD_pin(DRV8714_IC_STAT2_READ_RXD[device_index]);

    return(out_indicates_undervoltage_fault_on_pvdd_pin);
}
//============================================================================
//DRV8714_Get_Device_Identification_Field_Value
//============================================================================
uint16_t DRV8714_Get_Device_Identification_Field_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_device_identification_field;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get IC_ID
    out_device_identification_field = \
        DRV8714_IC_STAT3_Rxd_Get_Device_identification_field(DRV8714_IC_STAT3_READ_RXD[device_index]);

    return (out_device_identification_field);
}
//============================================================================
//DRV8714_Get_Immediate_Device_Identification_Field_Value
//============================================================================
uint16_t DRV8714_Get_Immediate_Device_Identification_Field_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_device_identification_field;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IC_STAT3 message Immediately to get their IDvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IC_STAT3);
    //Get IC_ID
    out_device_identification_field = \
        DRV8714_IC_STAT3_Rxd_Get_Device_identification_field(DRV8714_IC_STAT3_READ_RXD[device_index]);

    return (out_device_identification_field);
}
//============================================================================
//DRV8714_Get_Clear_Latched_Fault_Status_Information_Value
//============================================================================
bool DRV8714_Get_Clear_Latched_Fault_Status_Information_Value(
    IO_Configuration_T in_configuration)
{
     bool out_clear_latched_fault_status_information;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Get CLR_FLT
    out_clear_latched_fault_status_information = \
        DRV8714_IC_CTRL1_Rxd_Get_Clear_latched_fault_status_information(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_clear_latched_fault_status_information);
}
//============================================================================
//DRV8714_Get_Immediate_Clear_Latched_Fault_Status_Information_Value
//============================================================================
bool DRV8714_Get_Immediate_Clear_Latched_Fault_Status_Information_Value(
    IO_Configuration_T in_configuration)
{
    bool out_clear_latched_fault_status_information;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL message Immediately to get theCLR_FLTvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_IC_CTRL1);
    //Get CLR_FLT
    out_clear_latched_fault_status_information = \
        DRV8714_IC_CTRL1_Rxd_Get_Clear_latched_fault_status_information(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_clear_latched_fault_status_information);
}
//============================================================================
//DRV8714_Get_Lock_And_Unlock_Value
//============================================================================
DRV8714_Lock_And_Unlock_The_Control_Registers_T DRV8714_Get_Lock_And_Unlock_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Lock_And_Unlock_The_Control_Registers_T out_lock_and_unlock;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get LOCK
    out_lock_and_unlock = \
        DRV8714_IC_CTRL1_Rxd_Get_Lock_and_unlock(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_lock_and_unlock);
}
//============================================================================
//DRV8714_Get_Immediate_Lock_And_Unlock_Value
//============================================================================
DRV8714_Lock_And_Unlock_The_Control_Registers_T DRV8714_Get_Immediate_Lock_And_Unlock_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Lock_And_Unlock_The_Control_Registers_T out_lock_and_unlock;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL message Immediately to get the LOCK value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL1);
    //Get LOCK
    out_lock_and_unlock = \
        DRV8714_IC_CTRL1_Rxd_Get_Lock_and_unlock(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_lock_and_unlock);
}
//============================================================================
// DRV8714_Get_Bridge_Pwm_Control_Mode_Value
//============================================================================
DRV8714_Bridge_PWM_Control_Mode_T DRV8714_Get_Bridge_Pwm_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Bridge_PWM_Control_Mode_T out_bridge_pwm_control_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get BRG_MODE
    out_bridge_pwm_control_mode = \
        DRV8714_IC_CTRL1_Rxd_Get_Bridge_PWM_control_mode(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_bridge_pwm_control_mode);
}
//============================================================================
// DRV8714_Get_Immediate_Bridge_Pwm_Control_Mode_Value
//============================================================================
DRV8714_Bridge_PWM_Control_Mode_T DRV8714_Get_Immediate_Bridge_Pwm_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Bridge_PWM_Control_Mode_T out_bridge_pwm_control_mode;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_CTRL1 message Immediately to get theBRG_MODEvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL1);
    // Get BRG_MODE
    out_bridge_pwm_control_mode = \
        DRV8714_IC_CTRL1_Rxd_Get_Bridge_PWM_control_mode(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_bridge_pwm_control_mode);
}
//============================================================================
//DRV8714_Get_Enable_Offline_Open_Load_And_Short_Circuit_Diagnostic_Value
//============================================================================
bool DRV8714_Get_Enable_Offline_Open_Load_And_Short_Circuit_Diagnostic_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_offline_open_load_and_short_circuit_diagnostic;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get EN_OLSC
    out_enable_offline_open_load_and_short_circuit_diagnostic = \
        DRV8714_IC_CTRL1_Rxd_Get_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_enable_offline_open_load_and_short_circuit_diagnostic);
}
//============================================================================
//DRV8714_Get_Immediate_Enable_Offline_Open_Load_And_Short_Circuit_Diagnostic_Value
//============================================================================
bool DRV8714_Get_Immediate_Enable_Offline_Open_Load_And_Short_Circuit_Diagnostic_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_offline_open_load_and_short_circuit_diagnostic;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL1 message Immediately to get theEN_OLSCvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL1);
    //Get EN OLSC
    out_enable_offline_open_load_and_short_circuit_diagnostic = \
        DRV8714_IC_CTRL1_Rxd_Get_Enable_offline_open_load_and_short_circuit_diagnostic(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_enable_offline_open_load_and_short_circuit_diagnostic);
}
//============================================================================
//DRV8714_Get_Enable_Gate_Drivers_Value
//============================================================================
bool DRV8714_Get_Enable_Gate_Drivers_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_gate_drivers;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get EN_DRV
    out_enable_gate_drivers =  \
        DRV8714_IC_CTRL1_Rxd_Get_Enable_gate_drivers(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_enable_gate_drivers);
}
//============================================================================
//DRV8714_Get_Immediate_Enable_Gate_Drivers_Value
//============================================================================
bool DRV8714_Get_Immediate_Enable_Gate_Drivers_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_gate_drivers;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL1 message Immediately to get theEN_DRVvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_IC_CTRL1);
    //Get EN_DRV
    out_enable_gate_drivers =  \
        DRV8714_IC_CTRL1_Rxd_Get_Enable_gate_drivers(DRV8714_IC_CTRL1_READ_RXD[device_index]);

    return(out_enable_gate_drivers);
}
//============================================================================
//DRV8714_Get_Watchdog_Restart_Value
//============================================================================
bool DRV8714_Get_Watchdog_Restart_Value(
    IO_Configuration_T in_configuration)
{
     bool out_watchdog_restart;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Get WD_RST
    out_watchdog_restart = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_restart(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_watchdog_restart);
}
//============================================================================
//DRV8714_Get_Immediate_Watchdog_Restart_Value
//============================================================================
bool DRV8714_Get_Immediate_Watchdog_Restart_Value(
    IO_Configuration_T in_configuration)
{
    bool out_watchdog_restart;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL2 message Immediately to get theWD_RSTvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_IC_CTRL2);
    //Get WD_RST
    out_watchdog_restart = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_restart(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_watchdog_restart);
}
//============================================================================
//DRV8714_Get_Watchdog_Timer_Window_Value
//============================================================================
bool DRV8714_Get_Watchdog_Timer_Window_Value(
    IO_Configuration_T in_configuration)
{
     bool out_watchdog_timer_window;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    //Get WD_WIN
    out_watchdog_timer_window = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_window(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_watchdog_timer_window);
}
//============================================================================
//DRV8714_Get_Immediate_Watchdog_Timer_Window_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Watchdog_Timer_Window_Value(
    IO_Configuration_T in_configuration)
{
    bool out_watchdog_timer_window;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL2 message Immediately to get theWD_WINvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_IC_CTRL2);
    //Get WD_WIN
    out_watchdog_timer_window = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_window(DRV8714_IC_CTRL2_READ_RXD[device_index]);
 
    return(out_watchdog_timer_window);
}
//============================================================================
//DRV8714_Get_Watchdog_Fault_Mode_Value
//============================================================================
bool DRV8714_Get_Watchdog_Fault_Mode_Value(
    IO_Configuration_T in_configuration)
{
     bool out_watchdog_fault_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get WD_FLT_M
    out_watchdog_fault_mode = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_fault_mode(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_watchdog_fault_mode);
}
//============================================================================
//DRV8714_Get_Immediate_Watchdog_Fault_Mode_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Watchdog_Fault_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_watchdog_fault_mode;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL2 message Immediately to get theWD_FLT_Mvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL2);
    //Get WD_FLT_M
    out_watchdog_fault_mode = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_fault_mode(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_watchdog_fault_mode);
}
//============================================================================
// DRV8714_Get_Watchdog_Timer_Enable_Value
//============================================================================
bool DRV8714_Get_Watchdog_Timer_Enable_Value(
    IO_Configuration_T in_configuration)
{
     bool out_watchdog_timer_enable;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get WD_EN
    out_watchdog_timer_enable = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_enable(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return (out_watchdog_timer_enable);
}
//============================================================================
// DRV8714_Get_Immediate_Watchdog_Timer_Enable_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Watchdog_Timer_Enable_Value(
    IO_Configuration_T in_configuration)
{
    bool out_watchdog_timer_enable;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_CTRL2 message Immediately to get theWD_ENvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL2);
    // Get WD_EN
    out_watchdog_timer_enable = \
        DRV8714_IC_CTRL2_Rxd_Get_Watchdog_timer_enable(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_watchdog_timer_enable);
}
//============================================================================
// DRV8714_Get_Charge_Pump_Operating_Mode_Value
 //============================================================================
DRV8714_Charge_Pump_Operating_Mode_T DRV8714_Get_Charge_Pump_Operating_Mode_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Charge_Pump_Operating_Mode_T out_charge_pump_operating_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get CP_MODE
    out_charge_pump_operating_mode = \
        DRV8714_IC_CTRL2_Rxd_Get_Charge_pump_operating_mode(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_charge_pump_operating_mode);
}
//============================================================================
// DRV8714_Get_Immediate_Charge_Pump_Operating_Mode_Value
//============================================================================
DRV8714_Charge_Pump_Operating_Mode_T DRV8714_Get_Immediate_Charge_Pump_Operating_Mode_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Charge_Pump_Operating_Mode_T out_charge_pump_operating_mode;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IC_CTRL2 message Immediately to get theCP_MODEvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL2);
    // Get CP_MODE
    out_charge_pump_operating_mode = \
        DRV8714_IC_CTRL2_Rxd_Get_Charge_pump_operating_mode(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_charge_pump_operating_mode);
}
//============================================================================
//DRV8714_Get_Sets_Drvoff_Nflt_Value
//============================================================================
bool DRV8714_Get_Sets_Drvoff_Nflt_Value(
    IO_Configuration_T in_configuration)
{
     bool out_sets_drvoff_nflt;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get DRVOFF_nFLT
    out_sets_drvoff_nflt = \
        DRV8714_IC_CTRL2_Rxd_Get_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_sets_drvoff_nflt);
}
//============================================================================
//DRV8714_Get_Immediate_Sets_Drvoff_Nflt_Value
//============================================================================
bool DRV8714_Get_Immediate_Sets_Drvoff_Nflt_Value(
    IO_Configuration_T in_configuration)
{
    bool out_sets_drvoff_nflt;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL2 message Immediately to get theDRVOFF_nFLTvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_IC_CTRL2);
    //Get DRVOFF_nFLT
    out_sets_drvoff_nflt = \
        DRV8714_IC_CTRL2_Rxd_Get_Sets_DRVOFF_nFLT(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_sets_drvoff_nflt);
}
//============================================================================
//DRV8714_Get_Spread_Spectrum_Clocking_Value
//============================================================================
bool DRV8714_Get_Spread_Spectrum_Clocking_Value(
    IO_Configuration_T in_configuration)
{
     bool out_spread_spectrum_clocking;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get DIS_SSC
    out_spread_spectrum_clocking = \
        DRV8714_IC_CTRL2_Rxd_Get_Spread_spectrum_clocking(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_spread_spectrum_clocking);
}
//============================================================================
//DRV8714_Get_Immediate_Spread_Spectrum_Clocking_Value
//============================================================================
bool DRV8714_Get_Immediate_Spread_Spectrum_Clocking_Value(
    IO_Configuration_T in_configuration)
{
    bool out_spread_spectrum_clocking;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IC_CTRL2 message Immediately to get theDIS_SSCvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IC_CTRL2);
    //Get DIS_SSC
    out_spread_spectrum_clocking = \
        DRV8714_IC_CTRL2_Rxd_Get_Spread_spectrum_clocking(DRV8714_IC_CTRL2_READ_RXD[device_index]);

    return(out_spread_spectrum_clocking);
}
//============================================================================
//DRV8714_Get_Half_Bridge_4_Output_State_Control_Value
//============================================================================
DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Half_Bridge_4_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_4_output_state_control;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get HB4_CTRL
    out_half_bridge_4_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_4_output_state_control);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_4_Output_State_Control_Value
//============================================================================
DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Immediate_Half_Bridge_4_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_4_output_state_control;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_BRG_CTRL1 message Immediately to get theHB4_CTRLvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_BRG_CTRL1);
    //Get HB4_CTRL
    out_half_bridge_4_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_4_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_4_output_state_control);
}
//============================================================================
// DRV8714_Get_Half_Bridge_3_Output_State_Control_Value
//============================================================================
DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Half_Bridge_3_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_3_output_state_control;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get HB3_CTRL
    out_half_bridge_3_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return (out_half_bridge_3_output_state_control);
}
//============================================================================
// DRV8714_Get_Immediate_Half_Bridge_3_Output_State_Control_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/
DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Immediate_Half_Bridge_3_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_3_output_state_control;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_BRG_CTRL1 message Immediately to get theHB3_CTRLvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_BRG_CTRL1);
    // Get HB3_CTRL
    out_half_bridge_3_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_3_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_3_output_state_control);
}
//============================================================================
//DRV8714_Get_Half_Bridge_2_Output_State_Control_Value
//============================================================================
DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Half_Bridge_2_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_2_output_state_control;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get HB2_CTRL
    out_half_bridge_2_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_output_state_control);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_2_Output_State_Control_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Immediate_Half_Bridge_2_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_2_output_state_control;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_BRG_CTRL1 message Immediately to get theHB2_CTRLvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_BRG_CTRL1);
    //Get HB2_CTRL
    out_half_bridge_2_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_2_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_output_state_control);
}
//============================================================================
//DRV8714_Get_Half_Bridge_1_Output_State_Control_Value
//============================================================================
DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Half_Bridge_1_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_1_output_state_control;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get HBl_CTRL
    out_half_bridge_1_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return (out_half_bridge_1_output_state_control);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_1_Output_State_Control_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Output_State_Control_T DRV8714_Get_Immediate_Half_Bridge_1_Output_State_Control_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Output_State_Control_T out_half_bridge_1_output_state_control;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_BRG_CTRL1 message Immediately to get theHBl_CTRLvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_BRG_CTRL1);
    //Get HBl_CTRL
    out_half_bridge_1_output_state_control = \
        DRV8714_BRG_CTRL1_Rxd_Get_Half_bridge_1_output_state_control(DRV8714_BRG_CTRL1_READ_RXD[device_index]);

    return (out_half_bridge_1_output_state_control);
}
//============================================================================
//DRV8714_Get_Control_Bit_For_Hiz2_Input_Signal_Value
//============================================================================
bool DRV8714_Get_Control_Bit_For_Hiz2_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
     bool out_control_bit_for_hiz2_input_signal;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get HIZ2
    out_control_bit_for_hiz2_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_hiz2_input_signal);
}
//============================================================================
//DRV8714_Get_Immediate_Control_Bit_For_Hiz2_Input_Signal_Value
//============================================================================
bool DRV8714_Get_Immediate_Control_Bit_For_Hiz2_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_hiz2_input_signal;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_BRG_CTRL2 message Immediately to get theHIZ2value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_BRG_CTRL2);
    //Get HIZ2
    out_control_bit_for_hiz2_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ2_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_hiz2_input_signal);
}
//============================================================================
//DRV8714_Get_Control_Bit_For_In4_Or_Ph2_Input_Signal_Value
//============================================================================
bool DRV8714_Get_Control_Bit_For_In4_Or_Ph2_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
     bool out_control_bit_for_in4_or_ph2_input_signal;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get S_IN4 OR PH2
    out_control_bit_for_in4_or_ph2_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_in4_or_ph2_input_signal);
}
//============================================================================
//DRV8714_Get_Immediate_Control_Bit_For_In4_Or_Ph2_Input_Signal_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Control_Bit_For_In4_Or_Ph2_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_in4_or_ph2_input_signal;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_BRG_CTRL2 message Immediately to get theS_IN4_OR_PH2value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_BRG_CTRL2);
    //Get S_IN4 OR PH2
    out_control_bit_for_in4_or_ph2_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN4_OR_PH2_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_in4_or_ph2_input_signal);
}
//============================================================================
//DRV8714_Get_Control_Bit_For_In3_Or_En2_Input_Signal_Value
//============================================================================
bool DRV8714_Get_Control_Bit_For_In3_Or_En2_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_in3_or_en2_input_signal;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get S_IN3_OR_EN2
    out_control_bit_for_in3_or_en2_input_signal = \
    
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return (out_control_bit_for_in3_or_en2_input_signal);
}
//============================================================================
//DRV8714_Get_Immediate_Control_Bit_For_In3_Or_En2_Input_Signal_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Control_Bit_For_In3_Or_En2_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_in3_or_en2_input_signal;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_BRG_CTRL2 message Immediately to get theS_IN3_OR_EN2value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_BRG_CTRL2);
    //Get S_IN3_OR_EN2
    out_control_bit_for_in3_or_en2_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN3_OR_EN2_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index] );

    return(out_control_bit_for_in3_or_en2_input_signal);
}
//============================================================================
//DRV8714_Get_Control_Bit_For_Hizl_Input_Signal_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Control_Bit_For_Hiz1_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
     bool out_control_bit_for_hiz1_input_signal;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get HIZ1
    out_control_bit_for_hiz1_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_hiz1_input_signal);
}
//============================================================================
//DRV8714_Get_Immediate_Control_Bit_For_Hiz1_Input_Signal_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Control_Bit_For_Hiz1_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_hiz1_input_signal;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_BRG_CTRL2 message Immediately to get theHIZ1value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_BRG_CTRL2);
    //Get HIZ1
    out_control_bit_for_hiz1_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_HIZ1_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_hiz1_input_signal);
}
//============================================================================
//DRV8714_Get_Control_Bit_For_In2_Or_ph1_Input_Signal_Value
//============================================================================
bool DRV8714_Get_Control_Bit_For_In2_Or_Ph1_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
     bool out_control_bit_for_in2_or_ph1_input_signal;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get S_IN2_OR_PH1
    out_control_bit_for_in2_or_ph1_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_in2_or_ph1_input_signal);
}
//============================================================================
//DRV8714_Get_Immediate_Control_Bit_For_In2_Or_ph1_Input_Signal_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Control_Bit_For_In2_Or_Ph1_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_in2_or_ph1_input_signal;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_BRG_CTRL2 message Immediately to get theS_IN2 OR PH1value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_BRG_CTRL2);
    // Get S_IN2_OR_PH1
    out_control_bit_for_in2_or_ph1_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN2_OR_PH1_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_in2_or_ph1_input_signal);
}
//============================================================================
// DRV8714_Get_Control_Bit_For_In1_Or_En1_Input_Signal_Value
//============================================================================
bool DRV8714_Get_Control_Bit_For_In1_Or_En1_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
     bool out_control_bit_for_in1_or_en1_input_signal;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get S_IN1 OR EN1
    out_control_bit_for_in1_or_en1_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_in1_or_en1_input_signal);
}
//============================================================================
//DRV8714_Get_Immediate_Control_Bit_For_In1_Or_En1_Input_Signal_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Control_Bit_For_In1_Or_En1_Input_Signal_Value(
    IO_Configuration_T in_configuration)
{
    bool out_control_bit_for_in1_or_en1_input_signal;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_BRG_CTRL2 message Immediately to get theS_IN1_OR_EN1value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_BRG_CTRL2);
    //Get S_IN1 OR EN1
    out_control_bit_for_in1_or_en1_input_signal = \
        DRV8714_BRG_CTRL2_Rxd_Get_Control_bit_for_IN1_OR_EN1_input_signal(DRV8714_BRG_CTRL2_READ_RXD[device_index]);

    return(out_control_bit_for_in1_or_en1_input_signal);
}
//============================================================================
//DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_4_Value
//============================================================================
DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_4;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get HB4_PWM
    out_configure_pwm_input_source_for_half_bridge_4 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_4);
}
//============================================================================
//DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_4_Value
//============================================================================
DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PWM_CTRL1 message Immediately to get theHB4_PWMvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL1 );
    //Get HB4 PWM
    out_configure_pwm_input_source_for_half_bridge_4 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_4(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_4);
}
//============================================================================
//DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_3_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get HB3 PWM
    out_configure_pwm_input_source_for_half_bridge_3 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_3);
}
// ============================================================================
//DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_3_Value
// ============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PWM_CTRL message Immediately to get theHB3_PWMvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL1);
    //Get HB3_PWM
    out_configure_pwm_input_source_for_half_bridge_3 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_3(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_3);
}
// ============================================================================
//DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_2_Value
// ============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_2;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get HB2 PWM
    out_configure_pwm_input_source_for_half_bridge_2 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return (out_configure_pwm_input_source_for_half_bridge_2);
}
// ============================================================================
//DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_2_Value
// ============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_2;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PWM_CTRL1 message Immediately to get theHB2_PWMvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL1);
    //Get HB2_PWM
    out_configure_pwm_input_source_for_half_bridge_2 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_2(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_2);
}
// ============================================================================
//DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_1_Value
// ============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Configure_Pwm_Input_Source_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get HBl PWM
    out_configure_pwm_input_source_for_half_bridge_1 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_1);
}
//============================================================================
//DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_1_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T DRV8714_Get_Immediate_Configure_Pwm_Input_Source_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T out_configure_pwm_input_source_for_half_bridge_1;
    DRV8714_Device_Index_T device_index =
      DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_PWM_CTRL1 message Immediately to get theHBl_PWMvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL1); 
    //Get HB1 PWM
    out_configure_pwm_input_source_for_half_bridge_1 = \
        DRV8714_PWM_CTRL1_Rxd_Get_Configure_PWM_input_source_for_Half_bridge_1(DRV8714_PWM_CTRL1_READ_RXD[device_index]);

    return(out_configure_pwm_input_source_for_half_bridge_1);
}
//============================================================================
//=DRV8714_Get_H_Bridge_2_Control_Freewheeling_Setting_Value
//============================================================================
bool DRV8714_Get_H_Bridge_2_Control_Freewheeling_Setting_Value(
    IO_Configuration_T in_configuration)
{
     bool out_h_bridge_2_control_freewheeling_setting;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get FW2
    out_h_bridge_2_control_freewheeling_setting = \
        DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_h_bridge_2_control_freewheeling_setting);
}
//=======================================================================================
//DRV8714_Get_Immediate_H_Bridge_2_Control_Freewheeling_Setting_Value
//=======================================================================================
bool DRV8714_Get_Immediate_H_Bridge_2_Control_Freewheeling_Setting_Value(
    IO_Configuration_T in_configuration)
{
    bool out_h_bridge_2_control_freewheeling_setting;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PWM_CTRL2 message Immediately to get theFW2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL2 );
    //Get FW2
    out_h_bridge_2_control_freewheeling_setting = \
        DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_2_control_freewheeling_setting(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_h_bridge_2_control_freewheeling_setting);
}
//=======================================================================================
//DRV8714_Get_In4_Or_Ph2_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_In4_Or_Ph2_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
     bool out_in4_or_ph2_control_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
  //Get IN4 OR PH2 MODE
    out_in4_or_ph2_control_mode = \
        DRV8714_PWM_CTRL2_Rxd_Get_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in4_or_ph2_control_mode);
}
//=======================================================================================
//DRV8714_Get_Immediate_In4_Or_Ph2_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_Immediate_In4_Or_Ph2_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_in4_or_ph2_control_mode;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PWM_CTRL2 message Immediately to get the IN4 OR PH2 MODE value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL2);
    //Get IN4 OR PH2 MODE
    out_in4_or_ph2_control_mode = \
        DRV8714_PWM_CTRL2_Rxd_Get_IN4_OR_PH2_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in4_or_ph2_control_mode);
}
//=======================================================================================
//DRV8714_Get_In3_Or_En2_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_In3_Or_En2_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
     bool out_in3_or_en2_control_mode;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get IN3 OR EN2 MODE
    out_in3_or_en2_control_mode = \
        DRV8714_PWM_CTRL2_Rxd_Get_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in3_or_en2_control_mode);
}
//=======================================================================================
// DRV8714_Get_Immediate_In3_Or_En2_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_Immediate_In3_Or_En2_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_in3_or_en2_control_mode;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_PWM_CTRL2 message Immediately to get the IN3 OR EN2 MODE value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL2);
    // Get IN3 OR EN2 MODE
    out_in3_or_en2_control_mode =  \
        DRV8714_PWM_CTRL2_Rxd_Get_IN3_OR_EN2_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in3_or_en2_control_mode);
}
//=======================================================================================
// DRV8714_Get_H_Bridge_1_Control_Freewheeling_Setting_Value
//=======================================================================================
bool DRV8714_Get_H_Bridge_1_Control_Freewheeling_Setting_Value(
    IO_Configuration_T in_configuration)
{
     bool out_h_bridge_1_control_freewheeling_setting;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get FW1
    out_h_bridge_1_control_freewheeling_setting =  \
        DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_h_bridge_1_control_freewheeling_setting);
}
//=======================================================================================
//DRV8714_Get_Immediate_H_Bridge_1_Control_Freewheeling_Setting_Value
//=======================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_H_Bridge_1_Control_Freewheeling_Setting_Value(
    IO_Configuration_T in_configuration)
{
    bool out_h_bridge_1_control_freewheeling_setting;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_PWM_CTRL2 message Immediately to get theFWlvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL2);
    //Get FW1
    out_h_bridge_1_control_freewheeling_setting = \
        DRV8714_PWM_CTRL2_Rxd_Get_H_bridge_1_control_freewheeling_setting(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_h_bridge_1_control_freewheeling_setting);
}
//=======================================================================================
//DRV8714_Get_In2_Or_Ph1_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_In2_Or_Ph1_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
     bool out_in2_or_ph1_control_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get IN2 OR PH1 MODE
    out_in2_or_ph1_control_mode = \
        DRV8714_PWM_CTRL2_Rxd_Get_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in2_or_ph1_control_mode);
}
//=======================================================================================
// DRV8714_Get_Immediate_In2_Or_Ph1_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_Immediate_In2_Or_Ph1_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_in2_or_ph1_control_mode;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_PWM_CTRL2 message immediately to get the IN2_OR_PH1_MODE value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL2);
    // Get IN2_OR_PH1_MODE
    out_in2_or_ph1_control_mode = \
        DRV8714_PWM_CTRL2_Rxd_Get_IN2_OR_PH1_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);
    
    return(out_in2_or_ph1_control_mode);
}
//=======================================================================================
// DRV8714_Get_In1_Or_En1_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_In1_Or_En1_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
     bool out_in1_or_en1_control_mode;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get IN1_OR_EN1_MODE
    out_in1_or_en1_control_mode = \
        DRV8714_PWM_CTRL2_Rxd_Get_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in1_or_en1_control_mode);
}
//=======================================================================================
// DRV8714_Get_Immediate_In1_Or_En1_Control_Mode_Value
//=======================================================================================
bool DRV8714_Get_Immediate_In1_Or_En1_Control_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_in1_or_en1_control_mode;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_PWM_CTRL2 message Immediately to get the In1 OR En1 MODE value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL2);
    // Get In1 OR En1 MODE
    out_in1_or_en1_control_mode =  \
        DRV8714_PWM_CTRL2_Rxd_Get_IN1_OR_EN1_control_mode(DRV8714_PWM_CTRL2_READ_RXD[device_index]);

    return(out_in1_or_en1_control_mode);
}
//=======================================================================================
// DRV8714_Get_Map_Half_Bridge_4_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//=======================================================================================
bool DRV8714_Get_Map_Half_Bridge_4_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
     bool out_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get HB4 HL
    out_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver =  \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver);
}
//=======================================================================================
// DRV8714_Get_Immediate_Map_Half_Bridge_4_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//=======================================================================================
bool DRV8714_Get_Immediate_Map_Half_Bridge_4_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
    bool out_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PWM_CTRL3 message Immediately to get theHB4_HLvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL3);
    //Get HB4 HL
    out_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver = \
    DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_4_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_4_pwm_to_high_side_or_low_side_gate_driver);
}
//============================================================================
//DRV8714_Get_Map_Half_Bridge_3_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//============================================================================
bool DRV8714_Get_Map_Half_Bridge_3_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
     bool out_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get HB3 HL
    out_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver = \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver);
}
//============================================================================
//DRV8714_Get_Immediate_Map_Half_Bridge_3_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Map_Half_Bridge_3_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
    bool out_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_PWM_CTRL3 message Immediately to get theHB3_HLvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL3);
    // Get HB3_HL
    out_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver = \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_3_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_3_pwm_to_high_side_or_low_side_gate_driver);
}
//============================================================================
// DRV8714_Get_Map_Half_Bridge_2_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//============================================================================
bool DRV8714_Get_Map_Half_Bridge_2_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
     bool out_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Get HB2_HL
    out_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver = \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver);
}
//============================================================================
// DRV8714_Get_Immediate_Map_Half_Bridge_2_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Map_Half_Bridge_2_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
    bool out_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_PWM_CTRL3 message Immediately to get theHB2_HLvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL3);
    // Get HB2_HL
    out_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver = \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_2_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_2_pwm_to_high_side_or_low_side_gate_driver);
}
//============================================================================
// DRV8714_Get_Map_Half_Bridge_1_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//============================================================================
bool DRV8714_Get_Map_Half_Bridge_1_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
     bool out_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get HB1_HL
    out_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver = \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return(out_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver);
}
//============================================================================
// DRV8714_Get_Immediate_Map_Half_Bridge_1_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Map_Half_Bridge_1_Pwm_To_High_Side_Or_Low_Side_Gate_Driver_Value(
    IO_Configuration_T in_configuration)
{
    bool out_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_PWM_CTRL3 message Immediately to get theHB1_HLvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL3);
    // Get HB1_HL
    out_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver = \
        DRV8714_PWM_CTRL3_Rxd_Get_Map_Half_bridge_1_PWM_to_high_side_Or_low_side_gate_driver(DRV8714_PWM_CTRL3_READ_RXD[device_index]);

    return (out_map_half_bridge_1_pwm_to_high_side_or_low_side_gate_driver);
}
//=======================================================================================
// DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_4_Value
//=======================================================================================
bool DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_configure_freewheeling_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Get HB4_FW
    out_configure_freewheeling_setting_for_half_bridge_4 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return (out_configure_freewheeling_setting_for_half_bridge_4);
}
//=======================================================================================
// DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_4_Value
//=======================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    bool out_configure_freewheeling_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_PWM_CTRL4 message Immediately to get theHB4_FWvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL4);
    // Get HB4_FW
    out_configure_freewheeling_setting_for_half_bridge_4 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_4(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return (out_configure_freewheeling_setting_for_half_bridge_4);
}
//=======================================================================================
//DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_3_Value
//=======================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    bool out_configure_freewheeling_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get HB3_FW
    out_configure_freewheeling_setting_for_half_bridge_3 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return(out_configure_freewheeling_setting_for_half_bridge_3);
}
//=======================================================================================
//DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_3_Value
//=======================================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    bool out_configure_freewheeling_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_PWM_CTRL4 message Immediately to get theHB3_FWvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL4);
    // Get HB3_FW
    out_configure_freewheeling_setting_for_half_bridge_3 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_3(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return(out_configure_freewheeling_setting_for_half_bridge_3);
}
//============================================================================
// DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_2_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_configure_freewheeling_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get HB2_FW
    out_configure_freewheeling_setting_for_half_bridge_2 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return(out_configure_freewheeling_setting_for_half_bridge_2);
}
//============================================================================
// DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_2_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    bool out_configure_freewheeling_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_PWM_CTRL4 message Immediately to get theHB2_FWvalue
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_PWM_CTRL4);
    // Get HB2_FW
    out_configure_freewheeling_setting_for_half_bridge_2 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_2(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return(out_configure_freewheeling_setting_for_half_bridge_2);
}
//============================================================================
// DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_1_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Configure_Freewheeling_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_configure_freewheeling_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index(in_configuration);
    // Get HB1_FW
    out_configure_freewheeling_setting_for_half_bridge_1 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return(out_configure_freewheeling_setting_for_half_bridge_1);
}
//============================================================================
// DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_1_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Configure_Freewheeling_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    bool out_configure_freewheeling_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_PWM_CTRL4 message Immediately to get theHB1_FWvalue
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_PWM_CTRL4);
    // Get HB1_FW
    out_configure_freewheeling_setting_for_half_bridge_1 = \
        DRV8714_PWM_CTRL4_Rxd_Get_Configure_freewheeling_setting_for_Half_bridge_1(DRV8714_PWM_CTRL4_READ_RXD[device_index]);

    return(out_configure_freewheeling_setting_for_half_bridge_1);
}
//============================================================================
// DRV8714_Get_Half_Bridge_1_Peak_Sink_Pull_Down_Current_Value
//============================================================================
DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Half_Bridge_1_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_1_peak_sink_pull_down_current;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    // Get IDRVN_1
    out_half_bridge_1_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_peak_sink_pull_down_current);
}
//============================================================================
// DRV8714_Get_Immediate_Half_Bridge_1_Peak_Sink_Pull_Down_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Immediate_Half_Bridge_1_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_1_peak_sink_pull_down_current;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_IDRV_CTRL1 message Immediately to get theIDRVN_1value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IDRV_CTRL1);
    // Get IDRVN_1
    out_half_bridge_1_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_sink_pull_down_current(DRV8714_IDRV_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_peak_sink_pull_down_current);
}
//============================================================================
//DRV8714_Get_Half_Bridge_1_Peak_Source_Pull_Up_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Half_Bridge_1_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_1_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get IDRVP_1
    out_half_bridge_1_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_peak_source_pull_up_current);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_1_Peak_Source_Pull_Up_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Immediate_Half_Bridge_1_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_1_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IDRV_CTRL1 message Immediately to get theIDRVP_1value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL1);
    //Get IDRVP_1
    out_half_bridge_1_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL1_Rxd_Get_Half_bridge_1_peak_source_pull_up_current(DRV8714_IDRV_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_peak_source_pull_up_current);
}
//============================================================================
//DRV8714_Get_Half_Bridge_2_Peak_Sink_Pull_Down_Current_Value
//============================================================================
DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Half_Bridge_2_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_2_peak_sink_pull_down_current;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDRVM 2
    out_half_bridge_2_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL2_READ_RXD[device_index]);
    
    return(out_half_bridge_2_peak_sink_pull_down_current);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_2_Peak_Sink_Pull_Down_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Immediate_Half_Bridge_2_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_2_peak_sink_pull_down_current ;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IDRV_CTRL2 message Immediately to get theIDRVM_2value
    (void)DRV8714_SPI_Immediate_Transfer ( in_configuration,DRV8714_MESSAGE_READ_IDRV_CTRL2);
    //Get IDRVM_2
    out_half_bridge_2_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_sink_pull_down_current(DRV8714_IDRV_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_2_peak_sink_pull_down_current);
}
//============================================================================
//DRV8714_Get_Half_Bridge_2_Peak_Source_Pull_Up_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Half_Bridge_2_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_2_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get IDRVP_2
    out_half_bridge_2_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_2_peak_source_pull_up_current);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_2_Peak_Source_Pull_Up_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Immediate_Half_Bridge_2_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_2_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IDRV_CTRL2 message Immediately to get theIDRVP_2value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL2);
    //Get IDRVP_2
    out_half_bridge_2_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL2_Rxd_Get_Half_bridge_2_peak_source_pull_up_current(DRV8714_IDRV_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_2_peak_source_pull_up_current);
}
//============================================================================
//DRV8714_Get_Half_Bridge_3_Peak_Sink_Pull_Down_Current_Value
//============================================================================
DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Half_Bridge_3_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_3_peak_sink_pull_down_current ;
    DRV8714_Device_Index_T device_index =
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDRWN_3
    out_half_bridge_3_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL3_READ_RXD[device_index]);

    return(out_half_bridge_3_peak_sink_pull_down_current);
}
//============================================================================
//DRV8714_Get_Immediate_Half_Bridge_3_Peak_Sink_Pull_Down_Current_Value
//============================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Immediate_Half_Bridge_3_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_3_peak_sink_pull_down_current ;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IDRV_CTRL3 message Immediately to get theIDRWN_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_IDRV_CTRL3);
    // Get IDRWN_3
    out_half_bridge_3_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_sink_pull_down_current(DRV8714_IDRV_CTRL3_READ_RXD[device_index]);

    return(out_half_bridge_3_peak_sink_pull_down_current);
}
// ===========================================================================
// DRV8714_Get_Half_Bridge_3_Peak_Source_Pull_Up_Current_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Half_Bridge_3_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_3_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    // Get IDRVP_3
    out_half_bridge_3_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL3_READ_RXD[device_index]);

    return(out_half_bridge_3_peak_source_pull_up_current);
}
// ===========================================================================
// DRV8714_Get_Immediate_Half_Bridge_3_Peak_Source_Pull_Up_Current_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Immediate_Half_Bridge_3_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_3_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_IDRV_CTRL3 message Immediately to get theIDRWP_3value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL3);
    // Get IDRWP_3
    out_half_bridge_3_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL3_Rxd_Get_Half_bridge_3_peak_source_pull_up_current(DRV8714_IDRV_CTRL3_READ_RXD[device_index]);

    return(out_half_bridge_3_peak_source_pull_up_current);
}
// ===========================================================================
// DRV8714_Get_Half_Bridge_4_Peak_Sink_Pull_Down_Current_Value
// ===========================================================================
DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Half_Bridge_4_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_4_peak_sink_pull_down_current;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get IDRWN_4
    out_half_bridge_4_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_READ_RXD[device_index]);

    return(out_half_bridge_4_peak_sink_pull_down_current);
}
// ===========================================================================
// DRV8714_Get_Immediate_Half_Bridge_4_Peak_Sink_Pull_Down_Current_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Sink_Pull_Down_T DRV8714_Get_Immediate_Half_Bridge_4_Peak_Sink_Pull_Down_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Sink_Pull_Down_T out_half_bridge_4_peak_sink_pull_down_current;
    DRV8714_Device_Index_T device_index =
        DRV8714_Get_Device_Index( in_configuration );


    // Send the READ_IDRV_CTRL4 message Immediately to get theIDRVN_4value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL4);
    // Get IDRVN_4
    out_half_bridge_4_peak_sink_pull_down_current = \
        DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_sink_pull_down_current(DRV8714_IDRV_CTRL4_READ_RXD[device_index]);

    return(out_half_bridge_4_peak_sink_pull_down_current);
}
// ===========================================================================
//DRV8714_Get_Half_Bridge_4_Peak_Source_Pull_Up_Current_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Half_Bridge_4_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_4_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get IDRVP_4
    out_half_bridge_4_peak_source_pull_up_current = \
        DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_READ_RXD[device_index]);

    return(out_half_bridge_4_peak_source_pull_up_current);
}
// ===========================================================================
// //DRV8714_Get_Immediate_Half_Bridge_4_Peak_Source_Pull_Up_Current_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Half_bridge_Peak_Source_Pull_Up_T DRV8714_Get_Immediate_Half_Bridge_4_Peak_Source_Pull_Up_Current_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Half_bridge_Peak_Source_Pull_Up_T out_half_bridge_4_peak_source_pull_up_current;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IDRV_CTRL4 message Immediately to get the IDRVP_4 value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL4);
    // Get IDRVP_4
        out_half_bridge_4_peak_source_pull_up_current = \
            DRV8714_IDRV_CTRL4_Rxd_Get_Half_bridge_4_peak_source_pull_up_current(DRV8714_IDRV_CTRL4_READ_RXD[device_index]);

    return(out_half_bridge_4_peak_source_pull_up_current);
}
// ===========================================================================
//DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_4_Value
// ===========================================================================
bool DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get IDRVP_LO4
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4);
}
// ===========================================================================
//DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_4_Value
// ===========================================================================
bool DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    // Send the READ_IDRV_CTRL9 message immediately to get theIDRV_LO4value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL9);
    // Get IDRV_LO4
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_4(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_4);
}
// ===========================================================================
//DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_3_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    // Get IDRV_LO3
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3);
}
// ===========================================================================
//DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_3_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index(in_configuration);


    //Send the READ_IDRV_CTRL9 message Immediately to get theIDRV_LO3value
    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL9);
    //Get IDRV_LO3
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_3(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_3);
}
// ===========================================================================
//DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_2_Value
// ===========================================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index(in_configuration);
    //Get IDRV_LO2
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IDRV_CTRL9 message Immediately to get theIDRV_LO2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL9 );
    //Get IDRV_LO2
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_2(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDRV_LO1
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Low_Current_Idrvn_And_Idrvp_Mode_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_IDRV_CTRL9 message Immediately to get theIDRV_LO1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_IDRV_CTRL9 );
    //Get IDRV_LO1
    out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1 = \
        DRV8714_IDRV_CTRL9_Rxd_Get_Enable_low_current_IDRVN_and_IDRVP_mode_for_Half_bridge_1(DRV8714_IDRV_CTRL9_READ_RXD[device_index]);

    return(out_enable_low_current_idrvn_and_idrvp_mode_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Vds_Fault_Independent_Shutdown_Mode_Configuration_Value
//===========================================================
bool DRV8714_Get_Vds_Fault_Independent_Shutdown_Mode_Configuration_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vds_fault_independent_shutdown_mode_configuration;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_IND
    out_vds_fault_independent_shutdown_mode_configuration = \
        DRV8714_DRV_CTRL1_Rxd_Get_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vds_fault_independent_shutdown_mode_configuration);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Mode_For_Half_Bridges_1_4_Value
//===========================================================
bool DRV8714_Get_Immediate_Vds_Fault_Independent_Shutdown_Mode_Configuration_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vds_fault_independent_shutdown_mode_configuration;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get theVDS_INDvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL1 );
    //Get VDS_IND
    out_vds_fault_independent_shutdown_mode_configuration = \
        DRV8714_DRV_CTRL1_Rxd_Get_VDS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vds_fault_independent_shutdown_mode_configuration);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Mode_For_Half_Bridges_1_4_Value
//===========================================================
DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T DRV8714_Get_Vds_Overcurrent_Monitor_Mode_For_Half_Bridges_1_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T  out_vds_overcurrent_monitor_mode_for_half_bridges_1_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_MODE
    out_vds_overcurrent_monitor_mode_for_half_bridges_1_4 = \
        DRV8714_DRV_CTRL1_Rxd_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_mode_for_half_bridges_1_4);
}
//===========================================================
//DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Mode_For_Half_Bridges_1_4_Value
//===========================================================
DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Mode_For_Half_Bridges_1_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T  out_vds_overcurrent_monitor_mode_for_half_bridges_1_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get theVDS_MODEvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL1 );
    //Get VDS_MODE
    out_vds_overcurrent_monitor_mode_for_half_bridges_1_4 = \
        DRV8714_DRV_CTRL1_Rxd_Get_VDS_overcurrent_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_mode_for_half_bridges_1_4);
}
//===========================================================
//DRV8714_Get_Vgs_Dead_Time_Handshake_Monitor_Disable_Value
//===========================================================
bool DRV8714_Get_Vgs_Dead_Time_Handshake_Monitor_Disable_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vgs_dead_time_handshake_monitor_disable;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_HS_DIS
    out_vgs_dead_time_handshake_monitor_disable = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_dead_time_handshake_monitor_disable);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Dead_Time_Handshake_Monitor_Disable_Value
//===========================================================
bool DRV8714_Get_Immediate_Vgs_Dead_Time_Handshake_Monitor_Disable_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vgs_dead_time_handshake_monitor_disable;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get theVGS_HS_DISvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL1 );
    //Get VGS_HS_DIS
    out_vgs_dead_time_handshake_monitor_disable = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_dead_time_handshake_monitor_disable(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_dead_time_handshake_monitor_disable);
}
//===========================================================
//DRV8714_Get_Vgs_Threshold_Comparator_Level_For_Dead_Time_Handshake_And_Vgs_Fault_Monitor_For_Half_Bridge_Drivers_Value
//===========================================================
bool DRV8714_Get_Vgs_Threshold_Comparator_Level_For_Dead_Time_Handshake_And_Vgs_Fault_Monitor_For_Half_Bridge_Drivers_Value(
    IO_Configuration_T in_configuration)
{
     bool out_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_LVL
    out_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Threshold_Comparator_Level_For_Dead_Time_Handshake_And_Vgs_Fault_Monitor_For_Half_Bridge_Drivers_Value
//===========================================================
bool DRV8714_Get_Immediate_Vgs_Threshold_Comparator_Level_For_Dead_Time_Handshake_And_Vgs_Fault_Monitor_For_Half_Bridge_Drivers_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get theVGS_LVLvalue
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL1 );
    //Get VGS_LVL
    out_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_threshold_comparator_level_for_dead_time_handshake_and_VGS_fault_monitor_for_Half_bridge_drivers(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_threshold_comparator_level_for_dead_time_handshake_and_vgs_fault_monitor_for_half_bridge_drivers);
}
//===========================================================
//DRV8714_Get_Vgs_Fault_Independent_Shutdown_Mode_Configuration_Value
//===========================================================
bool DRV8714_Get_Vgs_Fault_Independent_Shutdown_Mode_Configuration_Value(
    IO_Configuration_T in_configuration)
{
     bool out_vgs_fault_independent_shutdown_mode_configuration;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_IND
    out_vgs_fault_independent_shutdown_mode_configuration = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_fault_independent_shutdown_mode_configuration);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Fault_Independent_Shutdown_Mode_Configuration_Value
//===========================================================
bool DRV8714_Get_Immediate_Vgs_Fault_Independent_Shutdown_Mode_Configuration_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vgs_fault_independent_shutdown_mode_configuration;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get the VGS_IND value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL1 );
    //Get VGS_IND
    out_vgs_fault_independent_shutdown_mode_configuration = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_fault_independent_shutdown_mode_configuration(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_fault_independent_shutdown_mode_configuration);
}
//===========================================================
//DRV8714_Get_Vgs_Gate_Fault_Monitor_Mode_For_Half_Bridges_1_4_Value
//===========================================================
DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T DRV8714_Get_Vgs_Gate_Fault_Monitor_Mode_For_Half_Bridges_1_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T out_vgs_gate_fault_monitor_mode_for_half_bridges_1_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_MODE
    out_vgs_gate_fault_monitor_mode_for_half_bridges_1_4 = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_gate_fault_monitor_mode_for_half_bridges_1_4);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Gate_Fault_Monitor_Mode_For_Half_Bridges_1_4_Value
//===========================================================
DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T DRV8714_Get_Immediate_Vgs_Gate_Fault_Monitor_Mode_For_Half_Bridges_1_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T out_vgs_gate_fault_monitor_mode_for_half_bridges_1_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get the VGS_MODE value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL1 );
    //Get VGS_MODE
    out_vgs_gate_fault_monitor_mode_for_half_bridges_1_4 = \
        DRV8714_DRV_CTRL1_Rxd_Get_VGS_gate_fault_monitor_mode_for_Half_bridges_1_4(DRV8714_DRV_CTRL1_READ_RXD[device_index]);

    return(out_vgs_gate_fault_monitor_mode_for_half_bridges_1_4);
}
//===========================================================
//DRV8714_Get_Vgs_Drive_And_Vgs_Monitor_Blanking_Time_For_Half_Bridge_2_Value
//===========================================================
DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDRV_2
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2 = \
        DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL2_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_2_Value
//===========================================================
DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL2 message Immediately to get the VGS_TDRV_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL2 );
    //Get VGS_TDRV_2
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2 = \
        DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_2(DRV8714_DRV_CTRL2_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDRV_1
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1 = \
        DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL2_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL2 message Immediately to get the VGS_TDRV_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL2 );
    //Get VGS_TDRV_1
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1 = \
        DRV8714_DRV_CTRL2_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_1(DRV8714_DRV_CTRL2_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDRV_4
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4 = \
        DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL3_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL3 message Immediately to get the VGS_TDRV_4 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL3 );
    //Get VGS_TDRV_4
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4 = \
        DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_4(DRV8714_DRV_CTRL3_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDRV_4
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3 = \
        DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL3_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3);
}
//===========================================================
//DR78714_Get mmediate_Ves Drive_And Vde_lonitor Blanking Time_For Half Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vgs_Drive_And_Vds_Monitor_Blanking_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL3 message Immediately to get the VGS_TDRV_3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL3 );
    //Get VGS_TDRV_3
    out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3 = \
        DRV8714_DRV_CTRL3_Rxd_Get_VGS_drive_and_VDS_monitor_blanking_time_for_Half_bridge_3(DRV8714_DRV_CTRL3_READ_RXD[device_index]);

    return(out_vgs_drive_and_vds_monitor_blanking_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_4_Value
//===========================================================
DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDEAD_4
    out_insertable_digital_dead_time_for_half_bridge_4 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_4_Value
//===========================================================
DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Immediate_Insertable_Digital_Dead_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL4 message Immediately to get the VGS_TDEAD_4 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL4 );
    //Get VGS_TDEAD_4
    out_insertable_digital_dead_time_for_half_bridge_4 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_4(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDEAD_3
    out_insertable_digital_dead_time_for_half_bridge_3 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Immediate_Insertable_Digital_Dead_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL4 message Immediately to get the VGS_TDEAD_3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL4 );
    //Get VGS_TDEAD_3
    out_insertable_digital_dead_time_for_half_bridge_3 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_3(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDEAD_2
    out_insertable_digital_dead_time_for_half_bridge_2 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Immediate_Insertable_Digital_Dead_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL4 message Immediately to get the VGS_TDEAD_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL4 );
    //Get VGS_TDEAD_2
    out_insertable_digital_dead_time_for_half_bridge_2 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_2(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Insertable_Digital_Dead_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VGS_TDEAD_1
    out_insertable_digital_dead_time_for_half_bridge_1 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Insertable_Digital_Dead_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T DRV8714_Get_Immediate_Insertable_Digital_Dead_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T out_insertable_digital_dead_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );

    //Send the READ_DRV_CTRL4 message Immediately to get the VGS_TDEAD_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL4 );
    //Get VGS_TDEAD_1
    out_insertable_digital_dead_time_for_half_bridge_1 = \
        DRV8714_DRV_CTRL4_Rxd_Get_Insertable_digital_dead_time_for_Half_bridge_1(DRV8714_DRV_CTRL4_READ_RXD[device_index]);

    return(out_insertable_digital_dead_time_for_half_bridge_1);
}

//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_DG_4
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL5 message Immediately to get the VDS_DG_3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL5 );
    //Get VDS_DG_3
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_4(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index =  
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_DG_3
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL5 message Immediately to get the VDS_DG_3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL5 );
    //Get VDS_DG_3
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_3(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_DG_2
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL5 message Immediately to get the VDS_DG_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL5 );
    //Get VDS_DG_2
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_2(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_DG_2
    out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1 = \
        DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T DRV8714_Get_Immediate_Vds_Overcurrent_Monitor_Deglitch_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


   //Send the READ_DRV_CTRL5 message Immediately to get the VDS_DG_1 value
   (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL5 );
   //Get VDS_DG_1
   out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1 = \
    DRV8714_DRV_CTRL5_Rxd_Get_VDS_overcurrent_monitor_deglitch_time_for_Half_bridge_1(DRV8714_DRV_CTRL5_READ_RXD[device_index]);

    return(out_vds_overcurrent_monitor_deglitch_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_4_Value
//===========================================================
DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4;
    DRV8714_Device_Index_T device_index =  
       DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_IDRVN_4
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4 = \
        
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL6_READ_RXD[device_index]);
    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_4_Value
//===========================================================
DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
   
   
     //Send the READ_DRV_CTRL6 message Immediately to get the VDS_IDRVN_4 value
   (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL6 );
    //Get VDS_IDRVN_4
   out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4 = \
     DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_4(DRV8714_DRV_CTRL6_READ_RXD[device_index]);

    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_IDRVN_3
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3 = \
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL6_READ_RXD[device_index]);
    
    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL6 message Immediately to get the VDS_IDRVN_3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL6 );
    //Get VDS_IDRVN_3
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3 = \
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_3(DRV8714_DRV_CTRL6_READ_RXD[device_index]);

    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_IDRVN_2
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2 = \
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL6_READ_RXD[device_index]);

    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
       DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL6 message Immediately to get the VDS_IDRVN_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL6 );
    //Get VDS_IDRVN_2
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2 = \
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_2(DRV8714_DRV_CTRL6_READ_RXD[device_index]);

    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_IDRVN_1
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1 = \
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL6_READ_RXD[device_index]);

    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T DRV8714_Get_Immediate_Idrvn_Gate_Pulldown_Current_After_Vds_Ocp_Fault_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL6 message Immediately to get the VDS_IDRVN_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_DRV_CTRL6 );
    //Get VDS_IDRVN_1
    out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1 = \
        DRV8714_DRV_CTRL6_Rxd_Get_IDRVN_gate_pulldown_current_after_VDS_OCP_fault_for_Half_bridge_1(DRV8714_DRV_CTRL6_READ_RXD[device_index]);

    return(out_idrvn_gate_pulldown_current_after_vds_ocp_fault_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Half_Bridge_2_Vds_Overcurrent_Monitor_Value
//===========================================================
DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Half_Bridge_2_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_2_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_LVL_2
    out_half_bridge_2_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Half_Bridge_1_Vds_Overcurrent_Monitor_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Immediate_Half_Bridge_2_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_2_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get the VDS_LVL_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_VDS_CTRL1 );
    //Get VDS_LVL_2
    out_half_bridge_2_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_2_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Half_Bricee_1_Vds_Overpurrent_lfonitor_Value
//===========================================================
DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Half_Bridge_1_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_1_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_LVL_1
    out_half_bridge_1_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_1_Vds_Overcurrent_Monitor_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Immediate_Half_Bridge_1_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_1_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DRV_CTRL1 message Immediately to get the VDS_LVL_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_VDS_CTRL1 );
    //Get VDS_LVL_1
    out_half_bridge_1_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL1_Rxd_Get_Half_bridge_1_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_vds_overcurrent_monitor);
}
//===========================================================
//DR78714 Get Half Bridge 4 Vds 0vercurrent onutor Value
//===========================================================
DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Half_Bridge_4_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_4_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_LVL_4
    out_half_bridge_4_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_4_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_4_Vds_Overcurrent_Monitor_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Immediate_Half_Bridge_4_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_4_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_VDS_CTRL2 message Immediately to get the VDS_LVL_4 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_VDS_CTRL2 );
    //Get VDS_LVL_4
    out_half_bridge_4_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_4_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_4_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Half_Bridge_3_Vds_Overcurrent_Monitor_Value
//===========================================================
DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Half_Bridge_3_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_3_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VDS_LVL_3
    out_half_bridge_3_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_3_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_3_Vds_Overcurrent_Monitor_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_VDS_Overcurrent_Monitor_T DRV8714_Get_Immediate_Half_Bridge_3_Vds_Overcurrent_Monitor_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_VDS_Overcurrent_Monitor_T out_half_bridge_3_vds_overcurrent_monitor;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_VDS_CTRL2 message Immediately to get the VDS_LVL_3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_VDS_CTRL2 );
    //Get VDS_LVL_3
    out_half_bridge_3_vds_overcurrent_monitor = \
        DRV8714_VDS_CTRL2_Rxd_Get_Half_bridge_3_VDS_Overcurrent_Monitor(DRV8714_VDS_CTRL2_READ_RXD[device_index]);

    return(out_half_bridge_3_vds_overcurrent_monitor);
}
//===========================================================
//DRV8714_Get_Half_Bridge_4_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
bool DRV8714_Get_Half_Bridge_4_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_4_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get PD_SH4
    out_half_bridge_4_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_4_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_4_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_4_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_4_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PD_SH4 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PD_SH4
    out_half_bridge_4_pull_down_diagnostic_current_source = \
    DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_4_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_4_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Half_Bridge_4_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_4_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PU_SH4
    out_half_bridge_4_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_4_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_4_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_4_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_4_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PU_SH4 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PU_SH4
    out_half_bridge_4_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_4_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_4_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_3_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
bool DRV8714_Get_Half_Bridge_3_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_3_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get PD_SH3
    out_half_bridge_3_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_3_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_3_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_3_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_3_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PD_SH3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PD_SH3
    out_half_bridge_3_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_3_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_3_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Half_Bridge_3_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_3_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
     DRV8714_Get_Device_Index( in_configuration );
    //Get PU_SH3
    out_half_bridge_3_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_3_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_3_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_3_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_3_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PU_SH3 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PU_SH3
    out_half_bridge_3_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_3_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_3_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_2_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
bool DRV8714_Get_Half_Bridge_2_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_2_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PD_SH2
    out_half_bridge_2_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_2_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_2_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_2_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PD_SH2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PD_SH2
    out_half_bridge_2_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_2_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Half_Bridge_2_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_2_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get PU_SH2
    out_half_bridge_2_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_2_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_2_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_2_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PU_SH2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PU_SH2
    out_half_bridge_2_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_2_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_2_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_2_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
bool DRV8714_Get_Half_Bridge_1_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_1_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PD_SH1
    out_half_bridge_1_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_1_Pull_Down_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_1_Pull_Down_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_1_pull_down_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_OLSC_CTRL1 message Immediately to get the PD_SH1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PD_SH1
    out_half_bridge_1_pull_down_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_down_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_pull_down_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Half_Bridge_1_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Half_Bridge_1_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_1_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PU_SH1
    out_half_bridge_1_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Immediate_Half_Bridge_1_Pull_Up_Diagnostic_Current_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Half_Bridge_1_Pull_Up_Diagnostic_Current_Source_Value(
    IO_Configuration_T in_configuration)
{
    bool out_half_bridge_1_pull_up_diagnostic_current_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );

    
    //Send the READ_OLSC_CTRL1 message Immediately to get the PU_SH1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_OLSC_CTRL1 );
    //Get PU_SH1
    out_half_bridge_1_pull_up_diagnostic_current_source = \
        DRV8714_OLSC_CTRL1_Rxd_Get_Half_bridge_1_pull_up_diagnostic_current_source(DRV8714_OLSC_CTRL1_READ_RXD[device_index]);

    return(out_half_bridge_1_pull_up_diagnostic_current_source);
}
//===========================================================
//DRV8714_Get_Vcp_Charge_Pump_Undervoltage_Monitor_Threshold_Value
//===========================================================
bool DRV8714_Get_Vcp_Charge_Pump_Undervoltage_Monitor_Threshold_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vcp_charge_pump_undervoltage_monitor_threshold;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VCP_UV_LVL
    out_vcp_charge_pump_undervoltage_monitor_threshold = \
        DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_vcp_charge_pump_undervoltage_monitor_threshold);
}
//===========================================================
//DRV8714_Get_Immediate_Vcp_Charge_Pump_Undervoltage_Monitor_Threshold_Value
//===========================================================
bool DRV8714_Get_Immediate_Vcp_Charge_Pump_Undervoltage_Monitor_Threshold_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vcp_charge_pump_undervoltage_monitor_threshold;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_UVOV_CTRL message Immediately to get the VCP_UV_LVL value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_UVOV_CTRL );
    //Get VCP_UV_LVL
    out_vcp_charge_pump_undervoltage_monitor_threshold = \
        DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_threshold(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_vcp_charge_pump_undervoltage_monitor_threshold);
}
//===========================================================
//DRV8714_Get_Vcp_Charge_Pump_Undervoltage_Monitor_Mode_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Vcp_Charge_Pump_Undervoltage_Monitor_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vcp_charge_pump_undervoltage_monitor_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get VCP_UV_MODE
    out_vcp_charge_pump_undervoltage_monitor_mode = \
        DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_vcp_charge_pump_undervoltage_monitor_mode);
}
//===========================================================
//DRV8714_Get_Immediate_Vcp_Charge_Pump_Undervoltage_Monitor_Mode_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Vcp_Charge_Pump_Undervoltage_Monitor_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_vcp_charge_pump_undervoltage_monitor_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_UVOV_CTRL message Immediately to get the VCP_UV_MODE value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_UVOV_CTRL );
    //Get VCP_UV_MODE
    out_vcp_charge_pump_undervoltage_monitor_mode = \
        DRV8714_UVOV_CTRL_Rxd_Get_VCP_charge_pump_undervoltage_monitor_mode(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_vcp_charge_pump_undervoltage_monitor_mode);
}
//===========================================================
//DRV8714_Get_Pvdd_Supply_Overvoltage_Monitor_Threshold_Value
//===========================================================
bool DRV8714_Get_Pvdd_Supply_Overvoltage_Monitor_Threshold_Value(
    IO_Configuration_T in_configuration)
{
    bool out_pvdd_supply_overvoltage_monitor_threshold;
    DRV8714_Device_Index_T device_index = 
     DRV8714_Get_Device_Index( in_configuration );
    //Get PVDD_OV_LVL
    out_pvdd_supply_overvoltage_monitor_threshold = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_threshold(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_overvoltage_monitor_threshold);
}
//===========================================================
//DRV8714_Get_Immediate_Pvdd_Supply_Overvoltage_Monitor_Threshold_Value
//===========================================================
bool DRV8714_Get_Immediate_Pvdd_Supply_Overvoltage_Monitor_Threshold_Value(
    IO_Configuration_T in_configuration)
{
    bool out_pvdd_supply_overvoltage_monitor_threshold;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_UVOV_CTRL message Immediately to get the PVDD_OV_LVL value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_UVOV_CTRL );
    //Get PVDD_OV_LVL
    out_pvdd_supply_overvoltage_monitor_threshold = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_threshold(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_overvoltage_monitor_threshold);
}
//===========================================================
//DRV8714_Get_Pvdd_Supply_Overvoltage_Monitor_Deglitch_Time_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T DRV8714_Get_Pvdd_Supply_Overvoltage_Monitor_Deglitch_Time_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T out_pvdd_supply_overvoltage_monitor_deglitch_time;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PVDD_OV_DG
    out_pvdd_supply_overvoltage_monitor_deglitch_time = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_overvoltage_monitor_deglitch_time);
}
//===========================================================
//DRV8714_Get_Immediate_Pvdd_Supply_Overvoltage_Monitor_Deglitch_Time_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T DRV8714_Get_Immediate_Pvdd_Supply_Overvoltage_Monitor_Deglitch_Time_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T out_pvdd_supply_overvoltage_monitor_deglitch_time;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_UVOV_CTRL message Immediately to get the PVDD_OV_DG value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_UVOV_CTRL );
    //Get PVDD_OV_DG
    out_pvdd_supply_overvoltage_monitor_deglitch_time = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_deglitch_time(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_overvoltage_monitor_deglitch_time);
}
//===========================================================
//DRV8714_Get_Pvdd_Supply_Overvoltage_Monitor_Mode_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T DRV8714_Get_Pvdd_Supply_Overvoltage_Monitor_Mode_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T out_pvdd_supply_overvoltage_monitor_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PVDD_OV_MODE
    out_pvdd_supply_overvoltage_monitor_mode = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_mode(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_overvoltage_monitor_mode);
}
//===========================================================
//DRV8714_Get_Immediate_Pvdd_Supply_Overvoltage_Monitor_Mode_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T DRV8714_Get_Immediate_Pvdd_Supply_Overvoltage_Monitor_Mode_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T out_pvdd_supply_overvoltage_monitor_mode;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_UVOV_CTRL message Immediately to get the PVDD_OV_MODE value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_UVOV_CTRL );
    //Get PVDD_OV_MODE
    out_pvdd_supply_overvoltage_monitor_mode = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_overvoltage_monitor_mode(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_overvoltage_monitor_mode);
}
//===========================================================
//DRV8714_Get_Pvdd_Supply_Undervoltage_Monitor_Mode_Value
//===========================================================
bool DRV8714_Get_Pvdd_Supply_Undervoltage_Monitor_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_pvdd_supply_undervoltage_monitor_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PVDD_UV_MODE
    out_pvdd_supply_undervoltage_monitor_mode = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_undervoltage_monitor_mode(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_undervoltage_monitor_mode);
}
//===========================================================
//DRV8714_Get_Immediate_Pvdd_Supply_Undervoltage_Monitor_Mode_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Pvdd_Supply_Undervoltage_Monitor_Mode_Value(
    IO_Configuration_T in_configuration)
{
    bool out_pvdd_supply_undervoltage_monitor_mode;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_UVOV_CTRL message Immediately to get the PVDD_UV_MODE value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_UVOV_CTRL );
    //Get PVDD_UV_MODE
    out_pvdd_supply_undervoltage_monitor_mode = \
        DRV8714_UVOV_CTRL_Rxd_Get_PVDD_supply_undervoltage_monitor_mode(DRV8714_UVOV_CTRL_READ_RXD[device_index]);

    return(out_pvdd_supply_undervoltage_monitor_mode);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_2_Gain_Setting_Value
//===========================================================
DRV8714_Current_Shunt_Amplifier_Gain_T DRV8714_Get_Current_Shunt_Amplifier_2_Gain_Setting_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Gain_T out_current_shunt_amplifier_2_gain_setting;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_GAIN_2
    out_current_shunt_amplifier_2_gain_setting = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_gain_setting);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Gain_Setting_Value
//===========================================================
DRV8714_Current_Shunt_Amplifier_Gain_T DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Gain_Setting_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Gain_T out_current_shunt_amplifier_2_gain_setting;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL1 message Immediately to get the CSA_GAIN_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL1 );
    //Get CSA_GAIN_2
    out_current_shunt_amplifier_2_gain_setting = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_gain_setting(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_gain_setting);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_2_Reference_Voltage_Divider_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Current_Shunt_Amplifier_2_Reference_Voltage_Divider_Value(
    IO_Configuration_T in_configuration)
{
       bool out_current_shunt_amplifier_2_reference_voltage_divider;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_DIV_2
    out_current_shunt_amplifier_2_reference_voltage_divider = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_reference_voltage_divider);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Reference_Voltage_Divider_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Reference_Voltage_Divider_Value(
    IO_Configuration_T in_configuration)
{
    bool out_current_shunt_amplifier_2_reference_voltage_divider;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL1 message Immediately to get the CSA_DIV_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL1 );
    //Get CSA_DIV_2
    out_current_shunt_amplifier_2_reference_voltage_divider = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_2_reference_voltage_divider(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_reference_voltage_divider);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_1_Gain_Setting_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Gain_T DRV8714_Get_Current_Shunt_Amplifier_1_Gain_Setting_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Gain_T out_current_shunt_amplifier_1_gain_setting;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_GAIN_1
    out_current_shunt_amplifier_1_gain_setting = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_gain_setting);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Gain_Setting_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Gain_T DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Gain_Setting_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Gain_T out_current_shunt_amplifier_1_gain_setting;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL1 message Immediately to get the CSA_GAIN_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL1 );
    //Get CSA_GAIN_1
    out_current_shunt_amplifier_1_gain_setting = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_gain_setting(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_gain_setting);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_1_Reference_Voltage_Divider_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Current_Shunt_Amplifier_1_Reference_Voltage_Divider_Value(
    IO_Configuration_T in_configuration)
{
      bool out_current_shunt_amplifier_1_reference_voltage_divider;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_DIV_1
    out_current_shunt_amplifier_1_reference_voltage_divider = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_reference_voltage_divider);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Reference_Voltage_Divider_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Reference_Voltage_Divider_Value(
    IO_Configuration_T in_configuration)
{
    bool out_current_shunt_amplifier_1_reference_voltage_divider;
    DRV8714_Device_Index_T device_index =  
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL1 message Immediately to get the CSA_DIV_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL1 );
    //Get CSA_DIV_1
    out_current_shunt_amplifier_1_reference_voltage_divider = \
        DRV8714_CSA_CTRL1_Rxd_Get_Current_shunt_amplifier_1_reference_voltage_divider(DRV8714_CSA_CTRL1_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_reference_voltage_divider);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_1_Blanking_Time_Percentage_Of_Tdrv_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T DRV8714_Get_Current_Shunt_Amplifier_1_Blanking_Time_Percentage_Of_Tdrv_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T out_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_BLANK_TIME
    out_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv = \
        DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL2_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Blanking_Time_Percentage_Of_Tdrv_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Blanking_Time_Percentage_Of_Tdrv_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T out_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL2 message Immediately to get the CSA_BLK_LVL_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL2 );
    //Get CSA_BLK_LVL_1
    out_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv = \
        DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL2_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_blanking_time_percentage_of_tdrv);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_1_Blanking_Trigger_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T DRV8714_Get_Current_Shunt_Amplifier_1_Blanking_Trigger_Source_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T out_current_shunt_amplifier_1_blanking_trigger_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_BLK_LVL_1
    out_current_shunt_amplifier_1_blanking_trigger_source = \
        DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL2_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_blanking_trigger_source);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Blanking_Trigger_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T DRV8714_Get_Immediate_Current_Shunt_Amplifier_1_Blanking_Trigger_Source_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T out_current_shunt_amplifier_1_blanking_trigger_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL2 message Immediately to get the CSA_BLK_LVL_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL2 );
    //Get CSA_BLK_LVL_1
    out_current_shunt_amplifier_1_blanking_trigger_source = \
        DRV8714_CSA_CTRL2_Rxd_Get_Current_shunt_amplifier_1_blanking_trigger_source(DRV8714_CSA_CTRL2_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_1_blanking_trigger_source);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_2_Blanking_Time_Percentage_Of_Tdrv_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T DRV8714_Get_Current_Shunt_Amplifier_2_Blanking_Time_Percentage_Of_Tdrv_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T out_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_BLK_LVL_2
    out_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv = \
        DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL3_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_2_Blanking_Trigger_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Blanking_Time_Percentage_Of_Tdrv_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T out_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv ;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL3 message Immediately to get the CSA_BLK_LVL_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL3 );
    //Get CSA_BLK_LVL_2
    out_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv = \
        DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_time_percentage_of_tDRV(DRV8714_CSA_CTRL3_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_blanking_time_percentage_of_tdrv);
}
//===========================================================
//DRV8714_Get_Current_Shunt_Amplifier_2_Blanking_Trigger_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T DRV8714_Get_Current_Shunt_Amplifier_2_Blanking_Trigger_Source_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T out_current_shunt_amplifier_2_blanking_trigger_source;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get CSA_BLK_LVL_2
    out_current_shunt_amplifier_2_blanking_trigger_source = \
        DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL3_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_blanking_trigger_source);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Blanking_Trigger_Source_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T DRV8714_Get_Immediate_Current_Shunt_Amplifier_2_Blanking_Trigger_Source_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T out_current_shunt_amplifier_2_blanking_trigger_source;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_CSA_CTRL3 message Immediately to get the CSA_BLK_LVL_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_CSA_CTRL3 );
    //Get CSA_BLK_LVL_2
    out_current_shunt_amplifier_2_blanking_trigger_source = \
        DRV8714_CSA_CTRL3_Rxd_Get_Current_shunt_amplifier_2_blanking_trigger_source(DRV8714_CSA_CTRL3_READ_RXD[device_index]);

    return(out_current_shunt_amplifier_2_blanking_trigger_source);
}
//===========================================================
//DRV8714_Get_Adaptive_Gate_Driver_Istrong_Configuration_Value
//===========================================================
DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T DRV8714_Get_Adaptive_Gate_Driver_Istrong_Configuration_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T out_adaptive_gate_driver_istrong_configuration;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get AGD_ISTRONG
    out_adaptive_gate_driver_istrong_configuration = \
        DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_AGD_CTRL1_READ_RXD[device_index]);

    return(out_adaptive_gate_driver_istrong_configuration);
}
//===========================================================
//DRV8714_Get_Immediate_Adaptive_Gate_Driver_Istrong_Configuration_Value
//===========================================================
DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T DRV8714_Get_Immediate_Adaptive_Gate_Driver_Istrong_Configuration_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T out_adaptive_gate_driver_istrong_configuration;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_AGD_CTRL1 message Immediately to get the AGD_ISTRONG value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_AGD_CTRL1 );
    //Get AGD_ISTRONG
    out_adaptive_gate_driver_istrong_configuration = \
        DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_ISTRONG_configuration(DRV8714_AGD_CTRL1_READ_RXD[device_index]);

    return(out_adaptive_gate_driver_istrong_configuration);
}
//===========================================================
//DRV8714_Get_Adaptive_Gate_Driver_Vsh_Threshold_Configuration_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T DRV8714_Get_Adaptive_Gate_Driver_Vsh_Threshold_Configuration_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T out_adaptive_gate_driver_vsh_threshold_configuration;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get AGD_VSH_THR
    out_adaptive_gate_driver_vsh_threshold_configuration = \
        DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_AGD_CTRL1_READ_RXD[device_index]);

    return(out_adaptive_gate_driver_vsh_threshold_configuration);
}
//===========================================================
//DRV8714_Get_Immediate_Adaptive_Gate_Driver_Vsh_Threshold_Configuration_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T DRV8714_Get_Immediate_Adaptive_Gate_Driver_Vsh_Threshold_Configuration_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T out_adaptive_gate_driver_vsh_threshold_configuration;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_AGD_CTRL1 message Immediately to get the AGD_VSH_THR value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_AGD_CTRL1 );
    //Get AGD_VSH_THR
    out_adaptive_gate_driver_vsh_threshold_configuration = \
        DRV8714_AGD_CTRL1_Rxd_Get_Adaptive_gate_driver_VSH_threshold_configuration(DRV8714_AGD_CTRL1_READ_RXD[device_index]);

    return(out_adaptive_gate_driver_vsh_threshold_configuration);
}
//===========================================================
//DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_1_Value
//===========================================================
uint16_t DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_on_and_off_time_delay_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_DON_DOFF_1
    out_on_and_off_time_delay_for_half_bridge_1 = \
        DRV8714_PDR_CTRL1_Rxd_Get_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_READ_RXD[device_index]);

    return(out_on_and_off_time_delay_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_1_Value
//===========================================================
uint16_t DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_on_and_off_time_delay_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL1 message Immediately to get the T_DON_DOFF_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_PDR_CTRL1 );
    //Get T_DON_DOFF_1
    out_on_and_off_time_delay_for_half_bridge_1 = \
        DRV8714_PDR_CTRL1_Rxd_Get_On_and_off_time_delay_for_Half_bridge_1(DRV8714_PDR_CTRL1_READ_RXD[device_index]);

    return(out_on_and_off_time_delay_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_1_Value
//===========================================================
DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_DON_DOFF_1
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1 = \
        DRV8714_PDR_CTRL1_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_READ_RXD[device_index]);

    return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_1_Value
//===========================================================
DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL1 message Immediately to get the PR_MAX_1 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_PDR_CTRL1 );
    //Get PR_MAX_1
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1 = \
        DRV8714_PDR_CTRL1_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_1(DRV8714_PDR_CTRL1_READ_RXD[device_index]);

    return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_on_and_off_time_delay_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_DON_DOFF_2
    out_on_and_off_time_delay_for_half_bridge_2 = \
        DRV8714_PDR_CTRL2_Rxd_Get_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL2_READ_RXD[device_index]);

    return(out_on_and_off_time_delay_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_on_and_off_time_delay_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL2 message Immediately to get the T_DON_DOFF_2 value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration, DRV8714_MESSAGE_READ_PDR_CTRL2 );
    //Get T_DON_DOFF_2
    out_on_and_off_time_delay_for_half_bridge_2 = \
        DRV8714_PDR_CTRL2_Rxd_Get_On_and_off_time_delay_for_Half_bridge_2(DRV8714_PDR_CTRL2_READ_RXD[device_index]);

    return(out_on_and_off_time_delay_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
 DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2;
DRV8714_Device_Index_T device_index = 
DRV8714_Get_Device_Index( in_configuration );
//Get PRE_MAX_2
out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2 = \
    DRV8714_PDR_CTRL2_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL2_READ_RXD[device_index]);

return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
 {
     DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL2 message Immediately to get thePRE_MAX_2value
   (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL2);
    //Get PRE_MAX_2
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2 = \
       DRV8714_PDR_CTRL2_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_2(DRV8714_PDR_CTRL2_READ_RXD[device_index]);
 
    return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_3_Value(
   IO_Configuration_T in_configuration)
 {
 uint16_t out_on_and_off_time_delay_for_half_bridge_3;
 DRV8714_Device_Index_T device_index = 
 DRV8714_Get_Device_Index( in_configuration );
   //Get T_DON_DOFF_3
    out_on_and_off_time_delay_for_half_bridge_3 = \
        DRV8714_PDR_CTRL3_Rxd_Get_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL3_READ_RXD[device_index]);

     return(out_on_and_off_time_delay_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

 uint16_t DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
 {
     uint16_t out_on_and_off_time_delay_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


   //Send the READ_PDR_CTRL3 message Immediately to get theT_DON_DOFF_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL3);
    //Get T_DON_DOFF_3
    out_on_and_off_time_delay_for_half_bridge_3 = \
       DRV8714_PDR_CTRL3_Rxd_Get_On_and_off_time_delay_for_Half_bridge_3(DRV8714_PDR_CTRL3_READ_RXD[device_index]);
 
    return(out_on_and_off_time_delay_for_half_bridge_3);
 }
//===========================================================
//DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_3_Value(
     IO_Configuration_T in_configuration)
{
     DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_MAX_3
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3 = \
       DRV8714_PDR_CTRL3_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL3_READ_RXD[device_index]);

     return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/
 
 DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_3_Value(
   IO_Configuration_T in_configuration)
{
     DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

     //Send the READ_PDR_CTRL3 message Immediately to get thePRE_MAX_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL3);
    //Get PRE_MAX_3
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3 = \
       DRV8714_PDR_CTRL3_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_3(DRV8714_PDR_CTRL3_READ_RXD[device_index]);
 
 return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_3);
 }
//===========================================================
//DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/
 
uint16_t DRV8714_Get_On_And_Off_Time_Delay_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_on_and_off_time_delay_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_DON_DOFF_4
    out_on_and_off_time_delay_for_half_bridge_4 = \
        DRV8714_PDR_CTRL4_Rxd_Get_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_READ_RXD[device_index]);

     return(out_on_and_off_time_delay_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_On_And_Off_Time_Delay_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
 {
     uint16_t out_on_and_off_time_delay_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

    //Send the READ_PDR_CTRL4 message Immediately to get theT_DON_DOFF_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL4);
    //Get T_DON_DOFF_4
    out_on_and_off_time_delay_for_half_bridge_4 = \
        DRV8714_PDR_CTRL4_Rxd_Get_On_and_off_time_delay_for_Half_bridge_4(DRV8714_PDR_CTRL4_READ_RXD[device_index]);

    return(out_on_and_off_time_delay_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/
 
 DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_MAX_4
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4 = \
       DRV8714_PDR_CTRL4_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_READ_RXD[device_index]);

    return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Maximum_Gate_Drive_Current_Limit_T DRV8714_Get_Immediate_Maximum_Gate_Drive_Current_Limit_For_Pre_Charge_And_Pre_Discharge_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
      DRV8714_Maximum_Gate_Drive_Current_Limit_T out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4;
      DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


       //Send the READ_PDR_CTRL4 message Immediately to get thePRE_MAX_4value
   (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL4);
    //Get PRE_MAX_4
    out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4 = \
        DRV8714_PDR_CTRL4_Rxd_Get_Maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_Half_bridge_4(DRV8714_PDR_CTRL4_READ_RXD[device_index]);
   
    return(out_maximum_gate_drive_current_limit_for_pre_charge_and_pre_discharge_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_1_Value
//===========================================================
DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_DCHRG_INIT_1
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1 = \
           DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);
 
    return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_1_Value
//===========================================================
 DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
        DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL5 message Immediately to get thePRE_DCHRG_INIT_1value
   (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL5);
   //Get PRE_DCHRG_INIT_1
   out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1 = \
        DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);

   return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1;
   DRV8714_Device_Index_T device_index = 
   DRV8714_Get_Device_Index( in_configuration );
   //Get PRE_CHRG_INIT_1
   out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1 = \
       DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);
    
    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL5 message Immediately to get thePRE_CHRG_INIT_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL5);
    //Get PRE_CHRG_INIT_1
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1 = \
       DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_1_Value
//===========================================================
DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_DCHR_1
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_1 = \
       DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);
 
    return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_1_Value(
        IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL5 message Immediately to get theT_PRE_DCHR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL5);
    //Get T_PRE_DCHR_1
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_1 = \
       DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);

     return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_CHR_1
    out_pdr_control_loop_pre_charge_time_for_half_bridge_1 = \
       DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

     //Send the READ_PDR_CTRL5 message Immediately to get theT_PRE_CHR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL5);
    //Get T_PRE_CHR_1
    out_pdr_control_loop_pre_charge_time_for_half_bridge_1 = \
        DRV8714_PDR_CTRL5_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_1(DRV8714_PDR_CTRL5_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_DCHR_INIT_2
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2 = \
        DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2);
} 
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL6 message Immediately to get thePRE_DCHR_INIT_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL6);
    //Get PRE_DCHR_INIT_2
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2 = \
       DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);
    
    return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_CHR_INIT_2
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2 = \
        DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);
   
    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL6 message Immediately to get thePRE_CHR_INIT_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL6);
    //Get PRE_CHR_INIT_2
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2 = \
       DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_DCHR_2
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_2 = \
        DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_2_Value(
     IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

     //Send the READ_PDR_CTRL6 message Immediately to get theT_PRE_DCHR_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL6);
    //Get T_PRE_DCHR_2
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_2 = \
        DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_CHR_2
    out_pdr_control_loop_pre_charge_time_for_half_bridge_2 = \
        DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);

return(out_pdr_control_loop_pre_charge_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL6 message Immediately to get theT_PRE_CHR_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL6);
    //Get T_PRE_CHR_2
   out_pdr_control_loop_pre_charge_time_for_half_bridge_2 = \
        DRV8714_PDR_CTRL6_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_2(DRV8714_PDR_CTRL6_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_DCHR_INIT_3
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3 = \
        DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);

return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3);
}
 //===========================================================
 //DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_3_Value
 //===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

 DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_3_Value(
     IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL7 message Immediately to get thePRE_DCHR_INIT_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL7);
    //Get PRE_DCHR_INIT_3
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3 = \
       DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_CHR_INIT_3
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3 = \
       DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3);
 } 
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_3_Value(
   IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL7 message Immediately to get thePRE_CHR_INIT_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL7);
    //Get PRE_CHR_INIT_3
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3 = \
        DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

 DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_DCHR_3
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_3 = \
       DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

 DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL7 message Immediately to get thePRE_DCHR_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL7);
    //Get T_PRE_DCHR_3
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_3 = \
       DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);
    
    return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_3_Value(
   IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_CHR_3
    out_pdr_control_loop_pre_charge_time_for_half_bridge_3 = \
        DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);
 
    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

     //Send the READ_PDR_CTRL7 message Immediately to get thePRE_CHR_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL7);
    //Get T_PRE_CHR_3
    out_pdr_control_loop_pre_charge_time_for_half_bridge_3 = \
        DRV8714_PDR_CTRL7_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_3(DRV8714_PDR_CTRL7_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_DCHR_INIT_4
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Discharge_Current_Setting_For_Half_Bridge_4_Value(
   IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

     //Send the READ_PDR_CTRL8 message Immediately to get thePRE_DCHR_INIT_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL8);
    //Get PRE_DCHR_INIT_4
    out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_discharge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_discharge_current_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get PRE_CHR_INIT_4
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);
 
    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4);
 }
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T DRV8714_Get_Immediate_Pdr_Control_Loop_Initial_Pre_Charge_Current_Setting_For_Half_Bridge_4_Value(
   IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );

     //Send the READ_PDR_CTRL8 message Immediately to get thePRE_CHR_INIT_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL8);
    //Get PRE_CHR_INIT_4
    out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_initial_pre_charge_current_setting_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

    return(out_pdr_control_loop_initial_pre_charge_current_setting_for_half_bridge_4);
 }
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_4_Value(
     IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_DCHR_4
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Discharge_Time_For_Half_Bridge_4_Value(
     IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_discharge_time_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL8 message Immediately to get thePRE_DCHR_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL8);
    //Get T_PRE_DCHR_4
    out_pdr_control_loop_pre_discharge_time_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_discharge_time_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_discharge_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_PRE_CHR_4
    out_pdr_control_loop_pre_charge_time_for_half_bridge_4 = \
       DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T DRV8714_Get_Immediate_Pdr_Control_Loop_Pre_Charge_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T out_pdr_control_loop_pre_charge_time_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL8 message Immediately to get thePRE_CHR_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL8);
    //Get T_PRE_CHR_4
    out_pdr_control_loop_pre_charge_time_for_half_bridge_4 = \
        DRV8714_PDR_CTRL8_Rxd_Get_PDR_control_loop_pre_charge_time_for_Half_bridge_4(DRV8714_PDR_CTRL8_READ_RXD[device_index]);

    return(out_pdr_control_loop_pre_charge_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PDR_2
    out_pdr_proportional_controller_gain_setting_for_half_bridge_2 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

        return(out_pdr_proportional_controller_gain_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value
//===========================================================
DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL9 message Immediately to get theKP_PDR_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL9);
    //Get KP_PDR_2
    out_pdr_proportional_controller_gain_setting_for_half_bridge_2 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_2_Value
//===========================================================
bool DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_pdr_loop_error_limit_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PDR_ERR_2
    out_pdr_loop_error_limit_for_half_bridge_2 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_2_Value
//===========================================================
bool DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_pdr_loop_error_limit_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL9 message Immediately to get thePDR_ERR_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL9);
    //Get PDR_ERR_2
    out_pdr_loop_error_limit_for_half_bridge_2 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_2(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_2_Value
//===========================================================
bool DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PDR_2
    out_enable_pdr_loop_control_for_half_bridge_2 = \
        DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_2_Value
//===========================================================
bool DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL9 message Immediately to get theEN_PDR_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL9);
    //Get EN_PDR_2
    out_enable_pdr_loop_control_for_half_bridge_2 = \
        DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_2(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PDR_1
    out_pdr_proportional_controller_gain_setting_for_half_bridge_1 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL9 message Immediately to get theKP_PDR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL9);
    //Get KP_PDR_1
    out_pdr_proportional_controller_gain_setting_for_half_bridge_1 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_pdr_loop_error_limit_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PDR_ERR_1
    out_pdr_loop_error_limit_for_half_bridge_1 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_pdr_loop_error_limit_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL9 message Immediately to get thePDR_ERR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL9);
    //Get PDR_ERR_1
    out_pdr_loop_error_limit_for_half_bridge_1 = \
        DRV8714_PDR_CTRL9_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_1(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PDR_1
    out_enable_pdr_loop_control_for_half_bridge_1 = \
        DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL9 message Immediately to get theEN_PDR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL9);
    //Get EN_PDR_1
    out_enable_pdr_loop_control_for_half_bridge_1 = \
        DRV8714_PDR_CTRL9_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_1(DRV8714_PDR_CTRL9_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PDR_4
    out_pdr_proportional_controller_gain_setting_for_half_bridge_4 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL10 message Immediately to get theKP_PDR_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL10);
    //Get KP_PDR_4
    out_pdr_proportional_controller_gain_setting_for_half_bridge_4 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    bool out_pdr_loop_error_limit_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
     DRV8714_Get_Device_Index( in_configuration );
    //Get PDR_ERR_4
    out_pdr_loop_error_limit_for_half_bridge_4 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    bool out_pdr_loop_error_limit_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL10 message Immediately to get thePDR_ERR_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL10);
    //Get PDR_ERR_4
    out_pdr_loop_error_limit_for_half_bridge_4 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_4(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PDR_4
    out_enable_pdr_loop_control_for_half_bridge_4 = \
        DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL10 message Immediately to get theEN_PDR_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL10);
    //Get EN_PDR_4
    out_enable_pdr_loop_control_for_half_bridge_4 = \
        DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_4(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_4);
}
//===========================================================
//DRV8714 Get Pdr Proportional Controller Gain Setting For Half Bridge 3 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PDR_3
    out_pdr_proportional_controller_gain_setting_for_half_bridge_3 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Immediate Pdr Proportional Controller Gain Setting For Half Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_PDR_Proportional_Controller_Gain_Setting_T DRV8714_Get_Immediate_Pdr_Proportional_Controller_Gain_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_PDR_Proportional_Controller_Gain_Setting_T out_pdr_proportional_controller_gain_setting_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PDR_CTRL10 message Immediately to get theKP_PDR_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL10);
    //Get KP_PDR_3
    out_pdr_proportional_controller_gain_setting_for_half_bridge_3 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_proportional_controller_gain_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Pdr Loop Error limit For Half Bridge 3value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Pdr_Loop_Error_Limit_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_pdr_loop_error_limit_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PDR_ERR_3
    out_pdr_loop_error_limit_for_half_bridge_3 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Immediate Pdr Loop Error Limit For Half Bridge 3 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Pdr_Loop_Error_Limit_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_pdr_loop_error_limit_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL10 message Immediately to get thePDR_ERR_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL10);
    //Get PDR_ERR_3
    out_pdr_loop_error_limit_for_half_bridge_3 = \
        DRV8714_PDR_CTRL10_Rxd_Get_PDR_loop_error_limit_for_Half_bridge_3(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_pdr_loop_error_limit_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Enable Pdr Loop Control For Half Bridge 3 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Pdr_Loop_Control_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PDR_3
    out_enable_pdr_loop_control_for_half_bridge_3 = \
        DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Imediate Enable Pdr Loop Control For Half Bridge 3 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Pdr_Loop_Control_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_pdr_loop_control_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PDR_CTRL10 message Immediately to get theEN_PDR_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PDR_CTRL10);
    //Get EN_PDR_3
    out_enable_pdr_loop_control_for_half_bridge_3 = \
        DRV8714_PDR_CTRL10_Rxd_Get_Enable_PDR_loop_control_for_Half_bridge_3(DRV8714_PDR_CTRL10_READ_RXD[device_index]);

    return(out_enable_pdr_loop_control_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Stc Proportional Controller Gain Setting For Half Bridge 1Value
//===========================================================
DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_STC_1
    out_stc_proportional_controller_gain_setting_for_half_bridge_1 = \
        DRV8714_STC_CTRL1_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_1);
}
//===========================================================
//DRy8714 Get Immediate Stc Proportional Controller Gain Setting For Half Bridge1 Value
//===========================================================
DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_STC_CTRL1 message Immediately to get theKP_STC_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL1);
    //Get KP_STC_1
    out_stc_proportional_controller_gain_setting_for_half_bridge_1 = \
      DRV8714_STC_CTRL1_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Stc Loop Error Limit For Half Bridge 1 Value
//===========================================================
bool DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_stc_loop_error_limit_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_ERR_1
    out_stc_loop_error_limit_for_half_bridge_1 = \
        DRV8714_STC_CTRL1_Rxd_Get_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Immediate Stc Loop Error_ Limit For Half pridgelvale
//===========================================================
bool DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_stc_loop_error_limit_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL1 message Immediately to get theSTC_ERR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL1);
    //Get STC_ERR_1
    out_stc_loop_error_limit_for_half_bridge_1 = \
      DRV8714_STC_CTRL1_Rxd_Get_STC_loop_error_limit_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

return(out_stc_loop_error_limit_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Enable Stc Loop Control For Half Bridge 1 Value
//===========================================================
bool DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_STC_1
    out_enable_stc_loop_control_for_half_bridge_1 = \
        DRV8714_STC_CTRL1_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Immediate Enable Stc Loop Control For Half Bridge 1 Value
//===========================================================
bool DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_stc_loop_control_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL1 message Immediately to get theEN_STC_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL1);
    //Get EN_STC_1
    out_enable_stc_loop_control_for_half_bridge_1 = \
        DRV8714_STC_CTRL1_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Set Switch Node Vsh Rise And Fall Time For Half Bridge 1 Value
//===========================================================
DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_RISE_FALL_1
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1 = \
        DRV8714_STC_CTRL1_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Immediate Set Switch Node Vsh Rise And Fall Time For Half Bridge 1 Value
//===========================================================
DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_STC_CTRL1 message Immediately to get theT_RISE_FALL_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL1);
    //Get T_RISE_FALL_1
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1 = \
        DRV8714_STC_CTRL1_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_1(DRV8714_STC_CTRL1_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_STC_2
    out_stc_proportional_controller_gain_setting_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_STC_CTRL2 message Immediately to get theKP_STC_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL2);
    //Get KP_STC_2
    out_stc_proportional_controller_gain_setting_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_stc_loop_error_limit_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_ERR_2
    out_stc_loop_error_limit_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
      bool out_stc_loop_error_limit_for_half_bridge_2;
      DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL2 message Immediately to get theSTC_ERR_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL2);
    //Get STC_ERR_2
    out_stc_loop_error_limit_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_STC_loop_error_limit_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_STC_2
    out_enable_stc_loop_control_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL2 message Immediately to get theEN_STC_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL2);
    //Get EN_STC_2
    out_enable_stc_loop_control_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_RISE_FALL_2
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL2 message Immediately to get theT_RISE_FALL_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL2);
    //Get T_RISE_FALL_2
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2 = \
        DRV8714_STC_CTRL2_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_2(DRV8714_STC_CTRL2_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_STC_3
    out_stc_proportional_controller_gain_setting_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_STC_CTRL3 message Immediately to get theKP_STC_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL3);
    //Get KP_STC_3
    out_stc_proportional_controller_gain_setting_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_stc_loop_error_limit_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_ERR_3
    out_stc_loop_error_limit_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    bool out_stc_loop_error_limit_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL3 message Immediately to get theSTC_ERR_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL3);
    //Get STC_ERR_3
    out_stc_loop_error_limit_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_STC_loop_error_limit_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_STC_3
    out_enable_stc_loop_control_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL3 message Immediately to get theEN_STC_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL3);
    //Get EN_STC_3
    out_enable_stc_loop_control_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_RISE_FALL_3
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_STC_CTRL3 message Immediately to get theT_RISE_FALL_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL3);
    //Get T_RISE_FALL_3
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3 = \
        DRV8714_STC_CTRL3_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_3(DRV8714_STC_CTRL3_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value
//===========================================================


DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_STC_4
    out_stc_proportional_controller_gain_setting_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Stc_Proportional_Controller_Gain_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T out_stc_proportional_controller_gain_setting_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_STC_CTRL4 message Immediately to get theKP_STC_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL4);
    //Get KP_STC_4
    out_stc_proportional_controller_gain_setting_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_STC_proportional_controller_gain_setting_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_stc_proportional_controller_gain_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Stc_Loop_Error_Limit_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_stc_loop_error_limit_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_ERR_4
    out_stc_loop_error_limit_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Stc_Loop_Error_Limit_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_stc_loop_error_limit_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

    //Send the READ_STC_CTRL4 message Immediately to get theSTC_ERR_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL4);
    //Get STC_ERR_4
    out_stc_loop_error_limit_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_STC_loop_error_limit_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_stc_loop_error_limit_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Stc_Loop_Control_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_STC_4
    out_enable_stc_loop_control_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Stc_Loop_Control_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_stc_loop_control_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL4 message Immediately to get theEN_STC_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL4);
    //Get EN_STC_4
    out_enable_stc_loop_control_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_Enable_STC_loop_control_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_enable_stc_loop_control_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get T_RISE_FALL_4
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T DRV8714_Get_Immediate_Set_Switch_Node_Vsh_Rise_And_Fall_Time_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_STC_CTRL4 message Immediately to get theT_RISE_FALL_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_STC_CTRL4);
    //Get T_RISE_FALL_4
    out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4 = \
        DRV8714_STC_CTRL4_Rxd_Get_Set_switch_node_VSH_rise_and_fall_time_for_Half_bridge_4(DRV8714_STC_CTRL4_READ_RXD[device_index]);

    return(out_set_switch_node_vsh_rise_and_fall_time_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Current_Polarity_Detection_Mode_For_Half_Bridge_4_Value
//===========================================================
bool DRV8714_Get_Current_Polarity_Detection_Mode_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_MAN_4
    out_current_polarity_detection_mode_for_half_bridge_4 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_4_Value
//===========================================================
bool DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theIDIR_MAN_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get IDIR_MAN_4
    out_current_polarity_detection_mode_for_half_bridge_4 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_4(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_4);
}
//===========================================================
//DRV8714 Get Current Polarity Detection Mode For Half Bridge 3 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Current_Polarity_Detection_Mode_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_MAN_3
    out_current_polarity_detection_mode_for_half_bridge_3 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theIDIR_MAN_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get IDIR_MAN_3
    out_current_polarity_detection_mode_for_half_bridge_3 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_3(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Current Polarity Detection Mode For Half Bridge 2 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Current_Polarity_Detection_Mode_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_MAN_2
    out_current_polarity_detection_mode_for_half_bridge_2 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theIDIR_MAN_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get IDIR_MAN_2
    out_current_polarity_detection_mode_for_half_bridge_2 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_2(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_2);
}
//===========================================================
//DRV8714 Get Current Polarity Detection Mode For Half Bridge 1 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Current_Polarity_Detection_Mode_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_MAN_1
    out_current_polarity_detection_mode_for_half_bridge_1 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Current_Polarity_Detection_Mode_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_current_polarity_detection_mode_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theIDIR_MAN_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get IDIR_MAN_1
    out_current_polarity_detection_mode_for_half_bridge_1 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Current_polarity_detection_mode_for_Half_bridge_1(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_current_polarity_detection_mode_for_half_bridge_1);
}
//===========================================================
//DRV8714 Get Enable Duty Cycle Compensation For Half Bridge 4 Value
//===========================================================
bool DRV8714_Get_Enable_Duty_Cycle_Compensation_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_DCC_4
    out_enable_duty_cycle_compensation_for_half_bridge_4 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_4_Value
//===========================================================
bool DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    bool out_enable_duty_cycle_compensation_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theEN_DCC_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get EN_DCC_4
    out_enable_duty_cycle_compensation_for_half_bridge_4 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_4(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_4);
}
//===========================================================
//DRV8714 Get Enable Duty Cycle Compensation For Half Bridge 3 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Duty_Cycle_Compensation_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_DCC_3
    out_enable_duty_cycle_compensation_for_half_bridge_3 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theEN_DCC_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get EN_DCC_3
    out_enable_duty_cycle_compensation_for_half_bridge_3 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_3(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_3);
}
//===========================================================
//DRV8714 Get Enable Duty Cycle Compensation For Half Bridge 2 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Duty_Cycle_Compensation_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_DCC_2
    out_enable_duty_cycle_compensation_for_half_bridge_2 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theEN_DCC_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get EN_DCC_2
    out_enable_duty_cycle_compensation_for_half_bridge_2 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_2(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_2);
}
//===========================================================
//DRV8714 Get Enable Duty Cycle Compensation For Half Bridge 1 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Duty_Cycle_Compensation_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_DCC_1
    out_enable_duty_cycle_compensation_for_half_bridge_1 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Duty_Cycle_Compensation_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_duty_cycle_compensation_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_DCC_CTRL1 message Immediately to get theEN_DCC_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_DCC_CTRL1);
    //Get EN_DCC_1
    out_enable_duty_cycle_compensation_for_half_bridge_1 = \
        DRV8714_DCC_CTRL1_Rxd_Get_Enable_duty_cycle_compensation_for_Half_bridge_1(DRV8714_DCC_CTRL1_READ_RXD[device_index]);

    return(out_enable_duty_cycle_compensation_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_A_T_Pre_Chr_A_Value
//===========================================================
bool DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_4_T_Pre_Chr_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4 ;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PST_DLY_4
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_4_T_Pre_Chr_4_Value
//===========================================================
bool DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_4_T_Pre_Chr_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4;
     DRV8714_Device_Index_T device_index = 
          DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theEN_PST_DLY_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get EN_PST_DLY_4
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_4_T_PRE_CHR_4(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_4_t_pre_chr_4);
}
//===========================================================
//DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_3_T_Pre_Chr_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_3_T_Pre_Chr_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PST_DLY_3
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_3_T_Pre_Chr_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_3_T_Pre_Chr_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theEN_PST_DLY_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get EN_PST_DLY_3
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_3_T_PRE_CHR_3(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_3_t_pre_chr_3);
}
//===========================================================
//DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_2_T_Pre_Chr_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_2_T_Pre_Chr_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PST_DLY_2
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_2_T_Pre_Chr_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_2_T_Pre_Chr_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theEN_PST_DLY_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get EN_PST_DLY_2
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_2_T_PRE_CHR_2(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_2_t_pre_chr_2);
}
//===========================================================
//DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_1_T_Pre_Chr_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_1_T_Pre_Chr_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get EN_PST_DLY_1
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1);
}
//===========================================================
//DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_1_T_Pre_Chr_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

 bool DRV8714_Get_Immediate_Enable_Post_Charge_Time_Delay_Time_Delay_Is_Equal_To_T_Don_Doff_1_T_Pre_Chr_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theEN_PST_DLY_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get EN_PST_DLY_1
    out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1 = \
        DRV8714_PST_CTRL1_Rxd_Get_Enable_post_charge_time_delay_Time_delay_is_equal_to_T_DON_DOFF_1_T_PRE_CHR_1(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_enable_post_charge_time_delay_time_delay_is_equal_to_t_don_doff_1_t_pre_chr_1);
}
//===========================================================
//DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_4_Value
//===========================================================
bool DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get FW_MAX_4
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4 = \
    DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_4_Value
//===========================================================
bool DRV8714_Get_Immediate_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theFW_MAX_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get FW_MAX_4
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4 = \
        DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_4(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get FW_MAX_3
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3 = \
        DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theFW_MAX_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get FW_MAX_3
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3 = \
        DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_3(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get FW_MAX_2
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2 = \
        DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL1 message Immediately to get theFW_MAX_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get FW_MAX_2
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2 = \
        DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_2(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get FW_MAX_1
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1 = \
    DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

bool DRV8714_Get_Immediate_Gate_Drive_Current_Used_For_Freewheeling_Mosfet_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     bool out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

    //Send the READ_PST_CTRL1 message Immediately to get theFW_MAX_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL1);
    //Get FW_MAX_1
    out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1 = \
        DRV8714_PST_CTRL1_Rxd_Get_Gate_drive_current_used_for_freewheeling_MOSFET_for_Half_bridge_1(DRV8714_PST_CTRL1_READ_RXD[device_index]);

    return(out_gate_drive_current_used_for_freewheeling_mosfet_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_4_Value
//===========================================================
DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PST_4
    out_post_charge_proportional_control_gain_setting_for_half_bridge_4 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_4_Value
//===========================================================
DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL2 message Immediately to get theKP_PST_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL2);
    //Get KP_PST_4
    out_post_charge_proportional_control_gain_setting_for_half_bridge_4 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_4(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PST_3
    out_post_charge_proportional_control_gain_setting_for_half_bridge_3 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T  out_post_charge_proportional_control_gain_setting_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL2 message Immediately to get theKP_PST_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL2);
    //Get KP_PST_3
    out_post_charge_proportional_control_gain_setting_for_half_bridge_3 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_3(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PST_2
    out_post_charge_proportional_control_gain_setting_for_half_bridge_2 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_PST_CTRL2 message Immediately to get theKP_PST_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL2);
    //Get KP_PST_2
    out_post_charge_proportional_control_gain_setting_for_half_bridge_2 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_2(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get KP_PST_1
    out_post_charge_proportional_control_gain_setting_for_half_bridge_1 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T DRV8714_Get_Immediate_Post_Charge_Proportional_Control_Gain_Setting_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T out_post_charge_proportional_control_gain_setting_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_PST_CTRL2 message Immediately to get theKP_PST_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_PST_CTRL2);
    //Get KP_PST_1
    out_post_charge_proportional_control_gain_setting_for_half_bridge_1 = \
        DRV8714_PST_CTRL2_Rxd_Get_Post_charge_proportional_control_gain_setting_for_Half_bridge_1(DRV8714_PST_CTRL2_READ_RXD[device_index]);

    return(out_post_charge_proportional_control_gain_setting_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_4_Value
//===========================================================
uint16_t DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_4
    out_indicates_unknown_current_direction_for_half_bridge_4 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_4(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

 uint16_t DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


     //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_4
    out_indicates_unknown_current_direction_for_half_bridge_4 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_4(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_3
    out_indicates_unknown_current_direction_for_half_bridge_3 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_3(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_3
    out_indicates_unknown_current_direction_for_half_bridge_3 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_3(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_2
    out_indicates_unknown_current_direction_for_half_bridge_2 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_2(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
 

    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_2
    out_indicates_unknown_current_direction_for_half_bridge_2 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_2(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Unknown_Current_Direction_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_unknown_current_direction_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_1
    out_indicates_unknown_current_direction_for_half_bridge_1 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_1(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Unknown_Current_Direction_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_unknown_current_direction_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_1
    out_indicates_unknown_current_direction_for_half_bridge_1 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicates_unknown_current_direction_for_Half_bridge_1(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicates_unknown_current_direction_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_4_Value
//===========================================================
uint16_t DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_4
    out_indicated_current_direction_for_half_bridge_4 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_4(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_4
    out_indicated_current_direction_for_half_bridge_4 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_4(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_3
    out_indicated_current_direction_for_half_bridge_3 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_3(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_3
    out_indicated_current_direction_for_half_bridge_3 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_3(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_2
    out_indicated_current_direction_for_half_bridge_2 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_2(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_2;
     DRV8714_Device_Index_T device_index =  
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_WARN_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_WARN_2
    out_indicated_current_direction_for_half_bridge_2 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_2(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicated_Current_Direction_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get IDIR_WARN_1
    out_indicated_current_direction_for_half_bridge_1 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_1(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicated_Current_Direction_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicated_current_direction_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT1 message Immediately to get theIDIR_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT1);
    //Get IDIR_1
    out_indicated_current_direction_for_half_bridge_1 = \
        DRV8714_SGD_STAT1_Rxd_Get_Indicated_current_direction_for_Half_bridge_1(DRV8714_SGD_STAT1_READ_RXD[device_index]);

    return(out_indicated_current_direction_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value
//===========================================================
uint16_t DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PDCHR_WARN_4
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_4 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_4(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePDCHR_WARN_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PDCHR_WARN_4
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_4 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_4(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PDCHR_WARN_3
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_3 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_3(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePDCHR_WARN_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PDCHR_WARN_3
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_3 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_3(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
     //Get PDCHR_WARN_2
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_2 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_2(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePDCHR_WARN_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PDCHR_WARN_2
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_2 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_2(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PDCHR_WARN_1
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_1 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_1(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Discharge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePDCHR_WARN_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PDCHR_WARN_1
    out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_1 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_discharge_underflow_or_overflow_fault_for_Half_bridge_1(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_discharge_underflow_or_overflow_fault_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value
//===========================================================
uint16_t DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PCHR_WARN_4
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_4 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_4(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePCHR_WARN_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PCHR_WARN_4
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_4 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_4(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PCHR_WARN_3
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_3 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_3(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePCHR_WARN_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PCHR_WARN_3
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_3 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_3(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PCHR_WARN_2
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_2 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_2(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePCHR_WARN_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PCHR_WARN_2
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_2 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_2(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get PCHR_WARN_1
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_1 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_1(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Pre_Charge_Underflow_Or_Overflow_Fault_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT2 message Immediately to get thePCHR_WARN_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT2);
    //Get PCHR_WARN_1
    out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_1 = \
        DRV8714_SGD_STAT2_Rxd_Get_Indicates_pre_charge_underflow_or_overflow_fault_for_Half_bridge_1(DRV8714_SGD_STAT2_READ_RXD[device_index]);

    return(out_indicates_pre_charge_underflow_or_overflow_fault_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value
//===========================================================
uint16_t DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_R_4
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_4 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_4(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_R_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_R_4
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_4 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_4(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_R_3
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_3 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_3(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_R_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_R_3
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_3 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_3(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
    uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_R_2
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_2 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_2(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_R_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_R_2
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_2 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_2(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_R_1
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_1 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_1(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Rising_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_R_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_R_1
    out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_1 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_rising_slew_time_TDRV_overflow_for_Half_bridge_1(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_rising_slew_time_tdrv_overflow_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value
//===========================================================
uint16_t DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
      uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_4;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_F_4
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_4 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_4(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_4_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_4;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_F_4value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_F_4
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_4 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_4(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_4);
}
//===========================================================
//DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_3;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_F_3
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_3 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_3(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_3_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_3;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_F_3value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_F_3
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_3 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_3(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_3);
}
//===========================================================
//DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_2;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_F_2
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_2 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_2(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_2);
}
//===========================================================
//DRV8714 Get Immediate Indicates Falling, Slew Time Tdrv overflow For Half Bnidge 2 Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_2_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_2;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_F_2value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_F_2
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_2 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_2(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_2);
}
//===========================================================
//DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/

uint16_t DRV8714_Get_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_1;
    DRV8714_Device_Index_T device_index = 
    DRV8714_Get_Device_Index( in_configuration );
    //Get STC_WARN_F_1
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_1 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_1(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_1);
}
//===========================================================
//DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value
//===========================================================
/*MISRA2012_RULE_5_1_JUSTIFICATION: It is a MISRA limitation where polyspace considers two names as distinct if there is a difference between their first 31 characters, hence this warning can be ignored.Even the RTE wrapper APIs generated by Autosar is also crosses 31 character limit and is accepted by all the OEMs*/
uint16_t DRV8714_Get_Immediate_Indicates_Falling_Slew_Time_Tdrv_Overflow_For_Half_Bridge_1_Value(
    IO_Configuration_T in_configuration)
{
     uint16_t out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_1;
     DRV8714_Device_Index_T device_index = 
         DRV8714_Get_Device_Index( in_configuration );


    //Send the READ_SGD_STAT3 message Immediately to get theSTC_WARN_F_1value
    (void)DRV8714_SPI_Immediate_Transfer( in_configuration,DRV8714_MESSAGE_READ_SGD_STAT3);
    //Get STC_WARN_F_1
    out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_1 = \
        DRV8714_SGD_STAT3_Rxd_Get_Indicates_falling_slew_time_TDRV_overflow_for_Half_bridge_1(DRV8714_SGD_STAT3_READ_RXD[device_index]);

    return(out_indicates_falling_slew_time_tdrv_overflow_for_half_bridge_1);
}
