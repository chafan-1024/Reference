//=========================================================================
//
//     
//
//=========================================================================
// %name:               dd_drv8714_mcal_spi_port.c %
//
// %created_by:         ujiv0s%
//
// date_created:        Tue May 24 2022
//
// %derived_by:         ujiv0s %
//
// %date_modified:      Tue May 24 07:23:05 2022 %
//
// %version:            1 %
//
//=========================================================================

// #include "io_config.h"
#include "dd_drv8714_mcal_spi_port_init.h"
#include "dd_drv8714.h"
#include "Spi.h"

/*MISRA2012_RULE_8_7_JUSTIFICATION:This is a generic driver and used in multiple programs.
                Hence can be ignored as there is no functional impact due to this violation*/
static uint16* drv8714_transmit_buff;/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/

/*MISRA2012_RULE_8_7_JUSTIFICATION:This is a generic driver and used in multiple programs.
                Hence can be ignored as there is no functional impact due to this violation*/
static uint16* drv8714_receive_buff;/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/

/*MISRA2012_RULE_8_7_JUSTIFICATION:This is a generic driver and used in multiple programs.
                Hence can be ignored as there is no functional impact due to this violation*/
static uint16 drv8714_len;/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/

/*MISRA2012 RULE_8_7_JUSTIFICATION:This is a generic driver and used in multiple programs.
                Hence can be ignored as there is no functional impact due to this violation*/
static DRV8714_Device_Index_T  g_index_device;/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/

/*MISRA2012 RULE_8_7_JUSTIFICATION:This is a generic driver and used in multiple programs.
                Hence can be ignored as there is no functional impact due to this violation*/
static DRV8714_Message_T  g_in_drv8714_message;/* polyspace MISRA-C3:8.7 [Justified:Low] "This is a generic driver which is used over multiple programs. Hence can be ignored as there is no functional impact due to this violation."*/



//============================================================================
// DRV8714_SPI_Immediate_Transfer
//============================================================================

bool DRV8714_SPI_Immediate_Transfer (
    IO_Configuration_T   in_configuration,
    DRV8714_Message_T    in_drv8714_message )
{

    uint8 RetVal;
    bool  Return_val;
    Spi_ChannelType chan;
    Spi_SequenceType seq = 0U;

    DRV8714_Device_Index_T       DRV8714_index_18          = DRV8714_Get_Device_Index( in_configuration );

    

    if(DRV8714_index_18 == DRV8714_DEVICE_INDEX_0)
    {
        chan = SpiConf_SpiChannel_SpiChannel_DRV8714_1;
        seq = DRV8714_SPICONF_SPISEQUENCE_DEVICE_1;
    }

    if(DRV8714_index_18 == DRV8714_DEVICE_INDEX_1)
    {
        chan = SpiConf_SpiChannel_SpiChannel_DRV8714_2;
        seq = DRV8714_SPICONF_SPISEQUENCE_DEVICE_2;
    }

    if(DRV8714_index_18 == DRV8714_DEVICE_INDEX_2)
    {
        chan = SpiConf_SpiChannel_SpiChannel_DRV8714_3;
        seq = DRV8714_SPICONF_SPISEQUENCE_DEVICE_3;
    }


    drv8714_transmit_buff = (uint16*)DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].transmit_data;
    drv8714_receive_buff = (uint16*)DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].recieve_data;
    drv8714_len = DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].data_length;
    //DRV8714_Calculate_Parity_Before_Callback(drv8714_transmit_buff, drv8714_len);
    if (DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].beforefunc_pointer != NULL_PTR)
    {
        DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].beforefunc_pointer(drv8714_transmit_buff, drv8714_receive_buff, drv8714_len);
    }
    RetVal = Spi_SetupEB(chan, (Spi_DataBufferType *)drv8714_transmit_buff, (Spi_DataBufferType *)drv8714_receive_buff, (Spi_NumberOfDataType)drv8714_len);
    if (E_OK == RetVal)
    {
        RetVal = Spi_SyncTransmit(seq);
    }
    if ((E_OK == RetVal) && (DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].afterfunc_pointer != NULL_PTR))
    {
        DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_18][in_drv8714_message].afterfunc_pointer(drv8714_transmit_buff, drv8714_receive_buff, drv8714_len);
    }
    if(E_OK == RetVal)
    {
        Return_val = (bool)true;
    }
    else
    {
        Return_val = (bool)false;
    }
    return Return_val;
}

//===================================================================
// DRV8714_SPI_Transfer
//===================================================================
bool DRV8714_SPI_Transfer (
    IO_Configuration_T   in_configuration,
    DRV8714_Message_T    in_drv8714_message )
{

    uint8 RetVal;
    bool Return_val;
    Spi_ChannelType chan;
    Spi_SequenceType seq = 0U;

    DRV8714_Device_Index_T     DRV8714_index_19       = DRV8714_Get_Device_Index(in_configuration);
    
    g_index_device = DRV8714_index_19;
    g_in_drv8714_message = in_drv8714_message;

    chan = DRV8714_SPICONF_SPICHANNEL;

    if(DRV8714_index_19 == DRV8714_DEVICE_INDEX_0)
    {
        seq = DRV8714_SPICONF_SPISEQUENCE_DEVICE_1;
    }

    if(DRV8714_index_19 == DRV8714_DEVICE_INDEX_1)
    {
        seq = DRV8714_SPICONF_SPISEQUENCE_DEVICE_2;
    }

    if(DRV8714_index_19 == DRV8714_DEVICE_INDEX_2)
    {
        seq = DRV8714_SPICONF_SPISEQUENCE_DEVICE_3;
    }

    drv8714_transmit_buff = (uint16*)DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_19][in_drv8714_message].transmit_data;
    drv8714_receive_buff = (uint16*)DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_19][in_drv8714_message].recieve_data;
    drv8714_len = DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_19][in_drv8714_message].data_length;
    if (DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_19][in_drv8714_message].beforefunc_pointer != NULL_PTR)
    {
        DRV8714_Reg_Tx_Rx_Buffer[DRV8714_index_19][in_drv8714_message].beforefunc_pointer(drv8714_transmit_buff, drv8714_receive_buff, drv8714_len);
    }

    // (void)Spi_SetAsyncMode(SPI_INTERRUPT_MODE);
    RetVal = Spi_SetupEB(chan, (Spi_DataBufferType *)drv8714_transmit_buff, (Spi_DataBufferType *)drv8714_receive_buff, (Spi_NumberOfDataType)drv8714_len);
    if (E_OK == RetVal)
    {
        // RetVal = Spi_AsyncTransmit(seq);
    }
    if (E_OK == RetVal)
    {
        Return_val = (bool)true;
    }
    else
    {
        Return_val = (bool)false;
    }
    return Return_val;
}

void DRV8714_Jobendnotification(void)
{
    if ((DRV8714_Reg_Tx_Rx_Buffer[g_index_device][g_in_drv8714_message].afterfunc_pointer != NULL_PTR))
    {
        DRV8714_Reg_Tx_Rx_Buffer[g_index_device][g_in_drv8714_message].afterfunc_pointer(drv8714_transmit_buff, drv8714_receive_buff, drv8714_len);
    }
}
