
#include "dd_drv8714.h"


void DRV8714_Drive_Immediate_In_Half_Bridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_Half_bridge_Output_State_Control_T hbx_mode,
        DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T hbx_pwm,
        bool hbx_hl,
        bool hbx_fw)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);

    // To set the Bridge control mode to HALF BRIDGE
    DRV8714_Set_Immediate_Bridge_PWM_control_mode_Value(in_configuration, DRV8714_BRIDGE_PWM_CONTROL_MODE_INDEPENDENT_HALF_BRIDGE);

    if (hbx_mode != DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL)
    {


 /*MISRA2012_RULE_10_8_JUSTIFICATION:Value of composite expression is positive and can be cast to the different essential type category unsigned.*/
        // To set the HBX_ctrl mode to either HIZ or Drive High Side or Drive low side based on the configuration
        DRV8714_BRG_CTRL1_TXD[device_index] |= ((uint16_t)hbx_mode << ((4U - (uint16_t)half_bridge_number) * 2U));
    }
    else
    {


 /*MISRA2012_RULE_10_8_JUSTIFICATION:Value of composite expression is positive and can be cast to the different essential type category unsigned.*/
        // To set the HBX_ctrl mode to HIZ state
        DRV8714_BRG_CTRL1_TXD[device_index] |= ((uint16_t)DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE << ((4U - (uint16_t)half_bridge_number) * 2U));


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL1);



 /*MISRA2012_RULE_10_8_JUSTIFICATION:Value of composite expression is positive and can be cast to the different essential type category unsigned.*/
    // To configure the Input source mapping for PWM
    DRV8714_PWM_CTRL1_TXD[device_index] |= ((uint16_t)hbx_pwm << ((4U - (uint16_t)half_bridge_number) * 2U));


 /*MISRA2012_RULE_10_1_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored.*/
 /* MISRA2012_RULE_10_8_JUSTIFICATION: Value of composite expression is positive and can be cast to the different essential type category unsigned.*/
        // To set the HBx_HL to drive High side or Low Side
        DRV8714_PWM_CTRL3_TXD[device_index] |= ((uint16_t)hbx_hl << (4U + (4U - (uint16_t)half_bridge_number)));
    /*MISRA2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored.*/
/*MISRA2012_RULE_10_3_JUSTIFICATION: Here value is assigned to essential narrower type but no data is loss due to this operation and hence warning can be ignored.*/
  /*MISRA2012_RULE_10_1_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored.*/
 /*MISRA2012_RULE_10_8_JUSTIFICATION: Value of composite expression is positive and can be cast to the different essential type category unsigned.*/
        // To set HBX_FW to ACTIVE or Passive
        DRV8714_PWM_CTRL4_TXD[device_index] |= ((uint16_t)hbx_fw << (4U + (4U - (uint16_t)half_bridge_number)));



 /* MISRA2012_RULE_10_8_JUSTIFICATION: Value of composite expression is positive and can be cast to the different essential type category unsigned.*/
        // To set the HBX_ctrl mode to PWM state
        DRV8714_BRG_CTRL1_TXD[device_index] |= ((uint16_t)hbx_mode << ((4U - (uint16_t)half_bridge_number) * 2U));
    }

    if (hbx_mode == DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL) {


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL1);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL3);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL4);
    }

        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL1);
}

void DRV8714_Drive_In_Half_Bridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_Half_bridge_Output_State_Control_T hbx_mode,
        DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T hbx_pwm,
        bool hbx_hl,
        bool hbx_fw)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);

    // To set the Bridge control mode to HALF BRIDGE
    DRV8714_Set_Bridge_PWM_control_mode_Value(in_configuration, DRV8714_BRIDGE_PWM_CONTROL_MODE_INDEPENDENT_HALF_BRIDGE);


     (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);

    if (hbx_mode != DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL)
    {



        // To set the HBX_ctrl mode to either HIZ or Drive High Side or Drive low side based on the configuration
         DRV8714_BRG_CTRL1_TXD[device_index] |= ((uint16_t)hbx_mode << ((4U - (uint16_t)half_bridge_number) * 2U));
    }
    else
    {



        // To set the HBX_ctrl mode to HIZ state
        DRV8714_BRG_CTRL1_TXD[device_index] |= ((uint16_t)DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE << ((4U - (uint16_t)half_bridge_number) * 2U));
    

        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL1);




        // To configure the Input source mapping for PWM
        DRV8714_PWM_CTRL1_TXD[device_index] |= ((uint16_t)hbx_pwm << ((4U - (uint16_t)half_bridge_number) * 2U));



        /* MISRA2012_RULE_10_1_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored */
        // To set the HBx_HL to drive High side or Low Side   /---------119
        DRV8714_PWM_CTRL3_TXD[device_index] |= ((uint16_t)hbx_hl << (4U + (4U - (uint16_t)half_bridge_number)));



        /*MISRA2012_RULE_10_1_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
        //To set HBX_FW to Active or Passive
        DRV8714_PWM_CTRL4_TXD[device_index] |= ((uint16_t)hbx_fw << (4U + (4U - (uint16_t)half_bridge_number)));




        //To set the HBX_ctrl mode to PWM state
        DRV8714_BRG_CTRL1_TXD[device_index] |= ((uint16_t)hbx_mode << ((4U - (uint16_t)half_bridge_number) * 2U));
    }

    if (hbx_mode != DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL) {


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL1);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL3);
    

        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL4);
    }


    (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL1);
}

void DRV8714_Immediate_Motor_Forward_Direction_In_Hbridge_Mode(IO_Configuration_T  in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);

    /* MISRA2012_RULE_10_3 JUSTIFICATION: Here value is assigned to essential narrower type but no data is loss due to this operation and hence warning can be ignored */
    // To set the Bridge control mode to H_BRIDGE PH/EN or PWM Mode
    DRV8714_Set_Immediate_Bridge_PWM_control_mode_Value(in_configuration, (DRV8714_Bridge_PWM_Control_Mode_T)hbridge_brg_mode);

    if (hbridge_brg_mode == DRV8714_HBRIDGE_PH_EN_MODE)
    {



        //To set the IN/EN signal is Sourced from the S_IN/EN bit or IN/EN pin
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_en_mode << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));




    //To set the IN/PH signal is Sourced from the S_IN/PH bit or IN/PH pin
    DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_ph_mode << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));
    
    if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
    {




        //To set the S_IN/PH to 1
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
    }
    if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
    {




        //To set the S_IN/EN to 1
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
    }





        //To set the low side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (3U + ((uint16_t)h_bridge_number * 4U))); 





        // To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));

    }
    else
    {



        // To set the IN/EN signal is Sourced from the IN/EN bit -->IN/EN_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_en_mode << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));




        // To set the IN/PH signal is Sourced from the IN/PH bit -->IN/PH_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_ph_mode << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));

        if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
        {




            // To set the S_IN/PH to 0(for forward Direction)
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }

        if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
        {




            // To set the S_IN/EN to 1
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
        }





        // To set the low side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (3U + ((uint16_t)h_bridge_number * 4U))); 





        // To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));

    }


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL2);

}

void DRV8714_Motor_Forward_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);

    /*MISRA2012_RULE_10_3_JUSTIFICATION:Here value is assigned to essential narrower type but no data is loss due to this operation and hence warning can be ignored*/
    //To set the Bridge control mode to H_BRIDGE PH/EN or PWM Mode
    DRV8714_Set_Bridge_PWM_control_mode_Value(in_configuration, (DRV8714_Bridge_PWM_Control_Mode_T)hbridge_brg_mode);


    (void)DRV8714_SPI_Transfer( in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);


    if (hbridge_brg_mode == DRV8714_HBRIDGE_PH_EN_MODE)
    {



        //To set the IN/EN signal is Sourced from the S_IN/EN bit or IN/EN pin
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_en_mode << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));




        //To set the IN/PH signal is Sourced from the S_IN/PH bit or IN/PH pin
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_ph_mode << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));
        
        if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
        {




            //To set the S_IN/PH to 1
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }
        if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
        {




            //To set the S_IN/EN to 1
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
        }





        //To set the low side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (3U + ((uint16_t)h_bridge_number * 4U)));





        //To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));

    }
    else
    {



        //To set the IN/EN signal is Sourced from the IN/EN bit -->IN/EN_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_en_mode << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));




    //To set the IN/PH signal is Sourced from the IN/PH bit -->IN/PH_MODE
    DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_ph_mode << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));

    if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
    {




            //To set the S_IN/PH to 0(for farward Direction)
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }

        if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
        {       




            //To set the S_IN/EN to 1
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
        }





        //To set the low side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (3U + ((uint16_t)h_bridge_number * 4U)));





        //To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));

    }


    (void)DRV8714_SPI_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL2);


    (void)DRV8714_SPI_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);

}

void DRV8714_Immediate_Motor_Reverse_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);

    //MISRA2012_RULE_10_3_JUSTIFICATION:Here value is assigned to essential narrower type but no data is loss due to this operation and hence warning can be ignored*/
    //To set the Bridge control mode to H_BRIDGE PH/EN or PWM Mode
    DRV8714_Set_Immediate_Bridge_PWM_control_mode_Value(in_configuration, (DRV8714_Bridge_PWM_Control_Mode_T)hbridge_brg_mode);

    if (hbridge_brg_mode == DRV8714_HBRIDGE_PH_EN_MODE)
{




        //To set the IN/EN signal is Sourced from the IN/EN bit -->IN/EN_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));





        //To set the IN/PH signal is Sourced from the IN/PH bit -->IN/PH_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));

        if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
        {




        //To set the S_IN/PH to 0(for reverse direction)
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }
    if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
    {




        //To set the S_IN/EN to 1
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
    }





        //To set the high side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (3U + ((uint16_t)h_bridge_number * 4U)));





        // To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));

    } 
    else
    {



        // To set the IN/EN signal is Sourced from the IN/EN bit -->IN/EN_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_en_mode << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));




        // To set the IN/PH signal is Sourced from the IN/PH bit -->IN/PH_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_ph_mode << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));

        if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
        {




            // To set the S_IN/PH to 0(for reverse direction)
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }
        if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
        {




            // To set the S_IN/EN to 0
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
        }





        // To set the high side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (3U + ((uint16_t)h_bridge_number * 4U)));





        // To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));

    }


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL2);

}

void DRV8714_Motor_Reverse_Direction_In_Hbridge_Mode(IO_Configuration_T in_configuration,
        DRV8714_H_Bridge_Number_T h_bridge_number,
        DRV8714_Hbridge_Brg_Mode_T hbridge_brg_mode,
        DRV8714_H_Bridge_EN_Mode_T hbridge_en_mode,
        DRV8714_H_Bridge_PH_Mode_T hbridge_ph_mode)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);

     /* MISRA2012_RULE_10_3 JUSTIFICATION: Here value is assigned to essential narrower type but no data is loss due to this operation and hence warning can be ignored */
    // To set the Bridge control mode to H_BRIDGE PH/EN or PWM Mode
    DRV8714_Set_Bridge_PWM_control_mode_Value(in_configuration, (DRV8714_Bridge_PWM_Control_Mode_T)hbridge_brg_mode);


    (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_IC_CTRL1);

    if (hbridge_brg_mode == DRV8714_HBRIDGE_PH_EN_MODE)
    {





        // To set the IN/EN signal is Sourced from the IN/EN bit -> IN/EN_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));





        // To set the IN/PH signal is Sourced from the IN/PH bit -> IN/PH_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));

        if (hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
        {




            //To set the S_IN/PH to 0(for reverse direction)
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }
        if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
        {




            //To set the S_IN/EN to 1
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
        }





    //To set the high side free wheeling by setting 0 in FW
    DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (3U + ((uint16_t)h_bridge_number * 4U)));





    //To set the HIZ to 0
    DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));
    }
    else
    {




        //To set the IN/EN signal is Sourced from the IN/EN bit ->IN/EN_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_en_mode << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));




        //To set the IN/PH signal is Sourced from the IN/PH bit ->IN/PH_MODE
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)hbridge_ph_mode << (8U - (2U - ((uint16_t)h_bridge_number * 4U)));
    
        if(hbridge_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
        {




            //To set the S_IN/PH to 1(for reverse direction)
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (2U + ((uint16_t)h_bridge_number * 4U)));
        }
        if(hbridge_en_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT)
        {




            //To set the S_IN/EN to 0
            DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (8U - (1U + ((uint16_t)h_bridge_number * 4U)));
        }





        //To set the high side free wheeling by setting 0 in FW
        DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)1U << (8U - (3U + ((uint16_t)h_bridge_number * 4U)));





        //To set the HIZ to 0
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)0U << (1U + ((uint16_t)h_bridge_number * 4U));
    }



    (void)DRV8714_SPI_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_BRG_CTRL2);


    (void)DRV8714_SPI_Transfer(in_configuration,DRV8714_MESSAGE_WRITE_PWM_CTRL2);

}

void DRV8714_Immediate_To_Enable_Or_Disable_Solenoid(IO_Configuration_T in_configuration,DRV8714_Solenoid_Number_T solenoid_number,DRV8714_H_Bridge_PH_Mode_T in_ph_mode,DRV8714_Solenoid_Mode_T in_enable)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);




    //To set the IN/PH signal is Sourced from the IN/PH bit -->IN/PH_MODE
    DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)in_ph_mode << (8U - (2U + ((uint16_t)solenoid_number * 4U)));
    
    if(in_ph_mode==DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
    {



        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)in_enable << (8U - (2U + ((uint16_t)solenoid_number * 4U)));

    }


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL2);


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);

}

void DRV8714_To_Enable_Or_Disable_Solenoid(IO_Configuration_T in_configuration, DRV8714_Solenoid_Number_T solenoid_number, DRV8714_H_Bridge_PH_Mode_T in_ph_mode, DRV8714_Solenoid_Mode_T in_enable)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);



    //To set the IN/PH signal is Sourced from the IN/PH bit -->IN/PH_MODE
    DRV8714_PWM_CTRL2_TXD[device_index] |= (uint16_t)in_ph_mode << (8U - (2U + ((uint16_t)solenoid_number * 4U)));

    if (in_ph_mode == DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT)
    {



        //To set the S_IN/PH to in_enable
        DRV8714_BRG_CTRL2_TXD[device_index] |= (uint16_t)in_enable << (8U - (2U + ((uint16_t)solenoid_number * 4U)));

    }

    /*MISRA2012_RULE_17_7_JUSTIFICATION: The function mentioned performs a particular task
                and no return value is required and hence can be ignored.*/

    (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PWM_CTRL2);


    (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_BRG_CTRL2);
}



void DRV8714_Immediate_PDR_Pre_Charge_Discharge_Setup(IO_Configuration_T in_configuration, uint8_t on_and_off_time_delay)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);

     /*MISRA2012_RULE_10_4_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    if ((uint8_t)half_bridge_number == 1U)
    {
        //to enable PDR loop control for half bridge 1
        DRV8714_PDR_CTRL9_TXD[device_index] |= 1U << 7;
        //set the on and off time delay for half bridge 1
        DRV8714_PDR_CTRL1_TXD[device_index] |= on_and_off_time_delay;


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL1);
    }

     /*MISRA2012_RULE_10_4_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 2U)
    {
        //to enable PDR loop control for half bridge 2
        DRV8714_PDR_CTRL9_TXD[device_index] |= 1U << 3;
        //set the on and off time delay for half bridge 2
        DRV8714_PDR_CTRL2_TXD[device_index] |= on_and_off_time_delay;


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL2);
    
    }
    
     /*MISRA2012_RULE_10_4_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 3U)
    {
        //to enable PDR loop control for half bridge 3
        DRV8714_PDR_CTRL10_TXD[device_index] |= 1U << 7;
        //set the on and off time delay for half bridge 3
        DRV8714_PDR_CTRL3_TXD[device_index] |= on_and_off_time_delay; 


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL3);

}
else
{
        // to enable PDR loop control for half bridge 4
        DRV8714_PDR_CTRL10_TXD[device_index] |= 1U << 3;
        // set the on and off time delay for half bridge 4
        DRV8714_PDR_CTRL4_TXD[device_index] |= on_and_off_time_delay;


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL4);
    }

}

void DRV8714_PDR_Pre_Charge_Discharge_Setup(IO_Configuration_T in_configuration, uint8_t on_and_off_time_delay)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);

     /*MISRA2012_RULE_10_4_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    if ((uint8_t)half_bridge_number == 1U)
    {
        DRV8714_PDR_CTRL9_TXD[device_index] |= 1U << 7;
        DRV8714_PDR_CTRL1_TXD[device_index] |= on_and_off_time_delay;


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL1);
    }

    /*MISRA2012_RULE_10_4_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 2U)
    {
        DRV8714_PDR_CTRL9_TXD[device_index] |= 1U << 3;
        DRV8714_PDR_CTRL2_TXD[device_index] |= on_and_off_time_delay; 


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL9);

        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL2);


    }

      /*MISRAC2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 3U)
    {
        DRV8714_PDR_CTRL10_TXD[device_index] |= 1U << 7;
        DRV8714_PDR_CTRL3_TXD[device_index] |= on_and_off_time_delay;


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL3);

    }
    else
    {
        DRV8714_PDR_CTRL10_TXD[device_index] |= 1U << 3;
        DRV8714_PDR_CTRL4_TXD[device_index] |= on_and_off_time_delay;


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL10);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PDR_CTRL4);
    }

}

void DRV8714_Immediate_PDR_Post_Charge_Discharge_Setup(IO_Configuration_T in_configuration, DRV8714_Post_Charge_Proportional_Control_Gain_T gain)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);




    //Post charge proportional control gain setting for half-bridge
    DRV8714_PST_CTRL2_TXD[device_index]|= ((uint16_t)gain << ((4U - (uint16_t)half_bridge_number) * 2U));




    // Enable post-charge time delay
    DRV8714_PST_CTRL1_TXD[device_index]|= ((uint16_t)1U << (4U - (uint16_t)half_bridge_number));


    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL2);

    (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL1);

}


void DRV8714_PDR_Post_Charge_Discharge_Setup(IO_Configuration_T in_configuration, DRV8714_Post_Charge_Proportional_Control_Gain_T gain)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);




    // Post charge proportional control gain setting for half-bridge
    DRV8714_PST_CTRL2_TXD[device_index]|= ((uint16_t)gain << ((4U - (uint16_t)half_bridge_number) * 2U));




    // Enable post-charge time delay
    DRV8714_PST_CTRL1_TXD[device_index]|= ((uint16_t)1U << (4U - (uint16_t)half_bridge_number));


    (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL2);


    (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_PST_CTRL1);

}

void DRV8714_Immediate_STC_Control_Loop_Setup(IO_Configuration_T in_configuration, DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T rise_and_fall_time)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);
/*MISRA2012_RULE_10_4_JUSTIFICATION:Enum variable is similar to integer, hence this warning can be ignored*/
    if((uint8_t)half_bridge_number == 1U)
    {
        // Enable STC loop control for half-bridge 1
        DRV8714_STC_CTRL1_TXD[device_index] |= (1U << 3);
    



        // set VSH rise and fall time for half-bridge 1
        DRV8714_STC_CTRL1_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL1);
    }

    // MISRA2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored
    else if ((uint8_t)half_bridge_number == 2U)
    {
        // Enable STC loop control for half-bridge 2
        DRV8714_STC_CTRL2_TXD[device_index] |= (1U << 3);




        // set VSH rise and fall time for half-bridge 2
        DRV8714_STC_CTRL2_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL2);
    }

    /* MISRA2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 3U)
    {
        // Enable STC loop control for half-bridge 3
        DRV8714_STC_CTRL3_TXD[device_index] |= (1U << 3);




        // set VSH rise and fall time for half-bridge 3
        DRV8714_STC_CTRL3_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL3);
    }
    else
    {
        // Enable STC loop control for half-bridge 4
        DRV8714_STC_CTRL4_TXD[device_index] |= (1U << 3);




        // set VSH rise and fall time for half-bridge 4
        DRV8714_STC_CTRL4_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Immediate_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL4);
    }

}
void DRV8714_STC_Control_Loop_Setup(IO_Configuration_T in_configuration, DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T rise_and_fall_time)
{
    DRV8714_Device_Index_T device_index = DRV8714_Get_Device_Index(in_configuration);
    DRV8714_Half_Bridge_Number_T half_bridge_number = DRV8714_Device_Get_Half_Bridge_Number(in_configuration);

    /*MISRA2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored*/
    if ((uint8_t)half_bridge_number == 1U)
    {
        DRV8714_STC_CTRL1_TXD[device_index] |= (1U << 3);




        DRV8714_STC_CTRL1_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL1);
    }

    /*MISRA2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 2U)
    {
        DRV8714_STC_CTRL2_TXD[device_index] |= (1U << 3);




        DRV8714_STC_CTRL2_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL2);
    }

    /*MISRA2012_RULE_10_4_JUSTIFICATION: Enum variable is similar to integer, hence this warning can be ignored*/
    else if ((uint8_t)half_bridge_number == 3U)
    {
        DRV8714_STC_CTRL3_TXD[device_index] |= (1U << 3);




        DRV8714_STC_CTRL3_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL3);
    }
    else
    {
        DRV8714_STC_CTRL4_TXD[device_index] |= (1U << 3);




        DRV8714_STC_CTRL4_TXD[device_index] |= ((uint16_t)rise_and_fall_time << 4U);


        (void)DRV8714_SPI_Transfer(in_configuration, DRV8714_MESSAGE_WRITE_STC_CTRL4);
    }
}
