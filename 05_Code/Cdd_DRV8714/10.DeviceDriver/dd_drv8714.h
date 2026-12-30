#ifndef DD_DRV8714_H
#define DD_DRV8714_H


#include "dd_drv8714_device.h"

#define NUMBER_OF_DRV8714_MAX (3)
#define NUMBER_OF_DRV8714_DAISY_CHAIN_MAX (0)

#define NUMBER_OF_DRV8714 NUMBER_OF_DRV8714_MAX
#define NUMBER_OF_DRV8714_IN_DAISY_CHAIN NUMBER_OF_DRV8714_DAISY_CHAIN_MAX

#ifndef NUMBER_OF_DRV8714
#define NUMBER_OF_DRV8714           (1)
#endif

//==========================================================================
// @emem DRV8714 Device
//==========================================================================
// @emem DRV8714 device 0
#define DRV8714_DEVICE_0 (0)
// @emem DRV8714 device 1
#define DRV8714_DEVICE_1 (1)
// @emem DRV8714 device 2
#define DRV8714_DEVICE_2 (2)
// @emem DRV8714 device 3
#define DRV8714_DEVICE_3 (3)


#define DRV8714_DAISY_CHAIN_HEADER (0x80)

//==========================================================================
// @DRV8714 Daisy Chain Runtime Variables
//==========================================================================
extern uint8_t NUMBER_OF_DRV8714_DAISY_CHAIN_IN_RUNTIME;
extern const uint8_t NUMBER_OF_DRV8714_DEVICE;


typedef enum DRV8714_Tx_Register_Tag
{
    DRV8714_TX_REG_IC_CTRL1,
    DRV8714_TX_REG_IC_CTRL2,
    DRV8714_TX_REG_PWM_CTRL3,
    DRV8714_TX_REG_PWM_CTRL4,
    DRV8714_TX_REG_IDRV_CTRL9,
    DRV8714_TX_REG_DRV_CTRL1,
    DRV8714_TX_REG_OLSC_CTRL1,
    DRV8714_TX_REG_CSA_CTRL1,
    DRV8714_TX_REG_PDR_CTRL9,
    DRV8714_TX_REG_PDR_CTRL10,
    DRV8714_TX_REG_STC_CTRL1,
    DRV8714_TX_REG_STC_CTRL2,
    DRV8714_TX_REG_STC_CTRL3,
    DRV8714_TX_REG_STC_CTRL4,
    DRV8714_TX_REG_DCC_CTRL1,
    DRV8714_TX_REG_PST_CTRL1,
    DRV8714_TX_REG_MAX
} DRV8714_Tx_Register_T;

// ============================================================================
// @enum DRV8714 Receive Registers array index - used for discrete signal read operation
// ============================================================================
typedef enum DRV8714_Rx_Register_Tag
{
    DRV8714_RX_REG_IC_CTRL1,
    DRV8714_RX_REG_IC_CTRL2,
    DRV8714_RX_REG_PWM_CTRL3,
    DRV8714_RX_REG_PWM_CTRL4,
    DRV8714_RX_REG_IDRV_CTRL9,
    DRV8714_RX_REG_DRV_CTRL1,
    DRV8714_RX_REG_OLSC_CTRL1,
    DRV8714_RX_REG_CSA_CTRL1,
    DRV8714_RX_REG_PDR_CTRL9,
    DRV8714_RX_REG_PDR_CTRL10,
    DRV8714_RX_REG_STC_CTRL1,
    DRV8714_RX_REG_STC_CTRL2,
    DRV8714_RX_REG_STC_CTRL3,
    DRV8714_RX_REG_STC_CTRL4,
    DRV8714_RX_REG_DCC_CTRL1,
    DRV8714_RX_REG_PST_CTRL1,
    DRV8714_RX_REG_IC_STAT1,
    DRV8714_RX_REG_IC_STAT2,
    DRV8714_RX_REG_VDS_STAT1,
    DRV8714_RX_REG_VGS_STAT1,
    DRV8714_RX_REG_SGD_STAT1,
    DRV8714_RX_REG_SGD_STAT2,
    DRV8714_RX_REG_SGD_STAT3,
    DRV8714_RX_REG_MAX
}DRV8714_Rx_Register_T;


// ============================================================================
// Extern of buffer pointer declaration
// ============================================================================
extern uint16_t *const DRV8714_Reg_Tx_Buffer[][DRV8714_TX_REG_MAX];
extern uint16_t *const DRV8714_Reg_Rx_Buffer[][DRV8714_RX_REG_MAX];

//extern uint16_t *const DRV8714_Reg_Rx_Buffer[];

// ============================================================================
// DRV8714_Device_Index_Config_Position_T
// ============================================================================
typedef enum DRV8714_Device_Index_Config_Position_Tag
{
    DRV8714_DEVICE_INDEX_POSITION = 0,
    DRV8714_DEVICE_HALF_BRIDGE_NUMBER_POSITION = 2
}DRV8714_Device_Index_Config_Position_T;
// ============================================================================
// DRV8714_Device_Index_Config_Width_T
// ============================================================================
typedef enum DRV8714_Device_Index_Config_Width_Tag
{
    DRV8714_DEVICE_INDEX_WIDTH = 2,
    DRV8714_DEVICE_HALF_BRIDGE_NUMBER_WIDTH = 3
}DRV8714_Device_Index_Config_Width_T;


typedef void (*drv8714_fp)(uint16 *, uint16 *, uint16);


typedef struct DRV8714_Message_Definition_Tag
{
    const void  *transmit_data; // transmit data buffer pointer
    void    *recieve_data;  // recieve data buffer pointer
    drv8714_fp  beforefunc_pointer;
    drv8714_fp  afterfunc_pointer;
    uint16  data_length;    // length of the data

}DRV8714_Message_Definition_T;

extern const DRV8714_Message_Definition_T DRV8714_Reg_Tx_Rx_Buffer[ ][ DRV8714_MESSAGE_MAX ];

// ============================================================================
//DRV8714_Set_Device_Index
//
//@func Sets the Device_Index in_configuration
//
//@parm IO_Configuration_T |x| <t IO_Configuration_T> type
//
//@end
// ============================================================================

#define DRV8714_Set_Device_Index(x,y) \
    (IO_Configuration_T)( Insert_Bits( x, y, DRV8714_DEVICE_INDEX_POSITION , DRV8714_DEVICE_INDEX_WIDTH ))


// ============================================================================
//DRV8714_Get_Device_Index
//
//@func gets the Device_Index from in_configuration
//
//@parm IO_Configuration_T |x| <t IO_Configuration_T> type
//
//@end
// ============================================================================

#define DRV8714_Get_Device_Index(x) \
    (DRV8714_Device_Index_T)( Extract_Bits( x, DRV8714_DEVICE_INDEX_POSITION , DRV8714_DEVICE_INDEX_WIDTH ))
// ============================================================================
//DRV8714_Device_Set_Half_Bridge_Number
//
// @func set the half_bridge number in in_configuration
//
//@parm IO_Configuration_T |x| <t IO_Configuration_T> type
//
//@end
// ============================================================================

#define DRV8714_Device_Set_Half_Bridge_Number(x,y) \
(IO_Configuration_T)(Insert_Bits(x, y, DRV8714_DEVICE_HALF_BRIDGE_NUMBER_POSITION, DRV8714_DEVICE_HALF_BRIDGE_NUMBER_WIDTH))


// ============================================================================
// DRV8714_Device_Get_Half_Bridge_Number
//
// @func gets the Half_Bridge_Number from in_configuration
//
//@parm IO_Configuration_T |x| <t IO_Configuration_T> type
//
//@end
// ============================================================================


#define DRV8714_Device_Get_Half_Bridge_Number(x) \
(DRV8714_Half_Bridge_Number_T)(Extract_Bits(x, DRV8714_DEVICE_HALF_BRIDGE_NUMBER_POSITION, DRV8714_DEVICE_HALF_BRIDGE_NUMBER_WIDTH))

// ============================================================================
// DRV8714_Device_Fault_Configuration_Position_T
// ============================================================================
typedef enum DRV8714_Device_Fault_Configuration_Position_Tag
{
    DRV8714_DEVICE_FAULT_REGISTER_TYPE_POSITION = 2 // [2-7]Rx register position
}   DRV8714_Device_Fault_Configuration_Position_T;
// ============================================================================
// DRV8714_Device_Fault_Configuration_Width_T
// ============================================================================
typedef enum DRV8714_Device_Fault_Configuration_Width_Tag
{
    DRV8714_DEVICE_FAULT_REGISTER_TYPE_WIDTH = 6 // [2-7]
}   DRV8714_Device_Fault_Configuration_Width_T;

#define DRV8714_Set_Rx_Register(x,y) \
    (IO_Configuration_T)(Insert_Bits(x, y, DRV8714_DEVICE_FAULT_REGISTER_TYPE_POSITION, DRV8714_DEVICE_FAULT_REGISTER_TYPE_WIDTH))

#define DRV8714_Get_Rx_Register(x) \
    (DRV8714_Rx_Register_T)(Extract_Bits(x, DRV8714_DEVICE_FAULT_REGISTER_TYPE_POSITION, DRV8714_DEVICE_FAULT_REGISTER_TYPE_WIDTH))




void DRV8714_Drive_Immediate_In_Half_Bridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_Half_bridge_Output_State_Control_T hbx_mode,
        DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T hbx_pwm,
        bool hbx_hl,
        bool hbx_fw);
void DRV8714_Drive_In_Half_Bridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_Half_bridge_Output_State_Control_T hbx_mode,
        DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T hbx_pwm,
        bool hbx_hl,
        bool hbx_fw);
void DRV8714_Immediate_Motor_Forward_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode);
void DRV8714_Motor_Forward_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode);
void DRV8714_Immediate_Motor_Reverse_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode);
void DRV8714_Motor_Reverse_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode);
void DRV8714_Immediate_To_Enable_Or_Disable_Solenoid(IO_Configuration_T in_configuration,DRV8714_Solenoid_Number_T solenoid_number,DRV8714_H_Bridge_PH_Mode_T in_ph_mode,DRV8714_Solenoid_Mode_T in_enable);
void DRV8714_To_Enable_Or_Disable_Solenoid(IO_Configuration_T in_configuration,DRV8714_Solenoid_Number_T solenoid_number,DRV8714_H_Bridge_PH_Mode_T in_ph_mode,DRV8714_Solenoid_Mode_T in_enable);
/*void DRV8714_Immediate_To_PWM_On_Or_Off_Solenoid(IO_Configuration_T in_configuration,DRV8714_Solenoid_Number_T solenoid_number,DRV8714_H_Bridge_PH_Mode_T in_ph_mode,DRV8714_Solenoid_PWM_Mode_T in_pwm);
void DRV8714_To_PWM_On_Or_Off_Solenoid(IO_Configuration_T in_configuration,DRV8714_Solenoid_Number_T solenoid_number,DRV8714_H_Bridge_PH_Mode_T in_ph_mode,DRV8714_Solenoid_PWM_Mode_T in_pwm);
void DRV8714_Immediate_Watchdog_Service(IO_Configuration_T in_configuration);
void DRV8714_Watchdog_Service(IO_Configuration_T in_configuration);*/
void DRV8714_Immediate_PDR_Pre_Charge_Discharge_Setup(IO_Configuration_T in_configuration,uint8_t on_and_off_time_delay);
void DRV8714_PDR_Pre_Charge_Discharge_Setup(IO_Configuration_T in_configuration,uint8_t on_and_off_time_delay);
void DRV8714_Immediate_PDR_Post_Charge_Discharge_Setup(IO_Configuration_T in_configuration,DRV8714_Post_Charge_Proportional_Control_Gain_T gain);
void DRV8714_PDR_Post_Charge_Discharge_Setup(IO_Configuration_T in_configuration,DRV8714_Post_Charge_Proportional_Control_Gain_T gain);
void DRV8714_Immediate_STC_Control_Loop_Setup(IO_Configuration_T in_configuration,DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T rise_and_fall_time);
void DRV8714_STC_Control_Loop_Setup(IO_Configuration_T in_configuration,DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T rise_and_fall_time);

bool DRV8714_SPI_Immediate_Transfer(
         IO_Configuration_T  in_configuration,
         DRV8714_Message_T       in_drv8714_message);

bool DRV8714_SPI_Transfer(
         IO_Configuration_T in_configuration,
         DRV8714_Message_T      in_drv8714_message);

void DRV8714_Jobendnotification(void);

#endif

























































