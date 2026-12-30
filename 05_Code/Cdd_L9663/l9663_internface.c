/**
* \file Rte_appType1_template.c
*
* \brief <Add a description here>
*
* \b Generator: VSTAR Rte V6.19.1-Delivery-Build1632
*/

/*===========================================================================*/
/* PREPROCESSOR DIRECTIVES                                                 *
/*===========================================================================*/

/* INCLUDE DIRECTIVES FOR OTHER HEADERS -------------------------------------*/
#include "l9663_driver.h"
#include "CDC.h"
#include "RTE_BSW.h"
#include "CalExclusive.h"
/*===========================================================================*/
/* PREPROCESSOR DIRECTIVES                                                 *
/*===========================================================================*/

/* INCLUDE DIRECTIVES FOR OTHER HEADERS ------------------------------------*/

/* EXPORTED DEFINES FOR CONSTANTS ------------------------------------------*/

/*---------------------------------------------------------------------------/
*
* Used Enumeration And Bit Field Data Types                                
*
/*---------------------------------------------------------------------------*/

/*===========================================================================*/
/* EXPORTED TYPEDEF DECLARATIONS                                           *
/*===========================================================================*/

/*---------------------------------------------------------------------------/
*
* Used Implementation Data Types
*   uint32 
*   reset_AppPrimitiveDataT_impl; // Platform type uint8.
*   sum_AppPrimitiveDataT_impl;         // Platform type uint8.
*
/*---------------------------------------------------------------------------*/

/*===========================================================================*/
/* EXPORTED OBJECT DECLARATIONS                                             *
/*===========================================================================*/
/* Port interfaces-----------------------------------------------------------*/

/*---------------------------------------------------------------------------/
/* API(s) for Port Interface: reset_TxRxIfc
/*---------------------------------------------------------------------------/
*
* - Rte_PortHandle_reset_TxRxIfc_P Rte_Ports_reset_TxRxIfc_P(const struct Rte_CDS_appType1* inst)
* - uint8 Rte_NPorts_reset_TxRxIfc_P(const struct Rte_CDS_appType1* inst)
* - Rte_PortHandle_reset_TxRxIfc_P Rte_Port_reset_TxRxIfc(const struct Rte_CDS_appType1* inst)
*
/*---------------------------------------------------------------------------/

/*---------------------------------------------------------------------------/
/* API(s) for Port Interface: sum_TxRxIfc*/
/*---------------------------------------------------------------------------/
*
* - Rte_PortHandle_sum_TxRxIfc_R Rte_Ports_sum_TxRxIfc_R(const struct Rte_CDS_appType1* inst)
* - uint8 Rte_NPorts_sum_TxRxIfc_R(const struct Rte_CDS_appType1* inst)
* - Rte_PortHandle_sum_TxRxIfc_R Rte_Port_sum_TxRxIfc(const struct Rte_CDS_appType1* inst)
*
/*---------------------------------------------------------------------------/

/* Per-Instance-Memorys ----------------------------------------------------*/

/* Calibration Datas-------------------------------------------------------*/

/* Calibration Parameters--------------------------------------------------*/

/*===========================================================================*/
/* EXPORTED FUNCTIONS PROTOTYPES                                             *
/*===========================================================================*/
/* Declaration of runnable entities                                         */

/*---------------------------------------------------------------------------/
*
* Runnable Entity: appType1_RunnableEntity 
* Can be invoked concurrently: FALSE
* Events:
* - Triggered by app1_TimingEvent (TIMING-EVENT) once every 0.01 seconds
*
/*---------------------------------------------------------------------------/
*
* Explicit Sender-Receiver Data-Receive-Point API(s):
* - Std_ReturnType Rte_Read_sum_TxRxIfc_sum_AppPrimitiveDataT(const struct Rte_CDS_appType1* inst, sum_AppPrimitiveDataT_impl* data)
* - boolean Rte_IsUpdated_sum_TxRxIfc_sum_AppPrimitiveDataT(const struct Rte_CDS_appType1* inst)
*
* Explicit Sender-Receiver Data-Send-Point API(s):
* - Std_ReturnType Rte_Write_reset_TxRxIfc_reset_AppPrimitiveDataT(const struct Rte_CDS_appType1* inst, reset_AppPrimitiveDataT_impl data)
*
* Inter-Runnable-Variable API(s):
* - uint32 Rte_IrvIRead_RunnableEntity_ImplicitVar_app1_AppPrimitiveDataT(const struct Rte_CDS_appType1* inst)
* - void Rte_IrvIWrite_RunnableEntity_ImplicitVar_app1_AppPrimitiveDataT(const struct Rte_CDS_appType1* inst, uint32 data)
*
/*---------------------------------------------------------------------------*/
#if USE_L9663_TEST_CODE
#include "os_time_monitor.h"
volatile uint64 Tst_get_Start_time_2;//10ns
volatile uint64 Tst_get_Start_time_copy_2;//10ns
volatile uint64 Tst_get_End_time_2;
float64 Tst_get_exc_time_us_2;
#endif

void L9663_1ms_MainFunc(void);
void L9663_Send_4CHSensorData_to_ASW_1ms(void);
float L9663_SensorData_Filter(sint16 in_sensor_data);

void L9663_1ms_MainFunc(void)
{
#if USE_L9663_TEST_CODE
   Tst_get_Start_time_2 = Core_Get_System_Time();
#endif
	L9663_Read(0);//need 69 us with total two device
	L9663_Read(1);
	L9663_Send_4CHSensorData_to_ASW_1ms();
	L9663_HealthMonitor_1ms();/* detect L9663 reset / persistent sensor errors and recover */
#if USE_L9663_TEST_CODE
	Tst_get_End_time_2 = Core_Get_System_Time();
   Tst_get_exc_time_us_2 = (float64)(Tst_get_End_time_2 - Tst_get_Start_time_2) * 0.01;
#endif
}



void L9663_Send_4CHSensorData_to_ASW_1ms(void)
{
    /*device1*/
   //前桥加速度传感器左簧下  --左前车身加速度_簧下速度传感器
    L9663_Get_Sensor_Val[0].Sensor_g_Val[0] = L9663_SensorData_Filter(L9663_Get_Sensor_Val[0].Sensor_g_Val[0]);//device1-CH0_TimeSolt1
    set_s_ctr1ms_i_whlAcc_FL_g(L9663_Get_Sensor_Val[0].Sensor_g_Val[0]);
    BSW_s_ctr1ms_i_whlAcc_FL_g = L9663_Get_Sensor_Val[0].Sensor_g_Val[0];

    //前桥加速度传感器右簧下  --右前车身加速度_簧下加速度传感器
    L9663_Get_Sensor_Val[0].Sensor_g_Val[1] = L9663_SensorData_Filter(L9663_Get_Sensor_Val[0].Sensor_g_Val[1]);//device1-CH1_TimeSolt1
    set_s_ctr1ms_i_whlAcc_FR_g(L9663_Get_Sensor_Val[0].Sensor_g_Val[1]);
    BSW_s_ctr1ms_i_whlAcc_FR_g = L9663_Get_Sensor_Val[0].Sensor_g_Val[1];

    //前桥加速度传感器左簧上  --左前车身加速度_簧上加速度传感器
    L9663_Get_Sensor_Val[0].Sensor_g_Val[2] = L9663_SensorData_Filter(L9663_Get_Sensor_Val[0].Sensor_g_Val[2]);//device1-CH0_TimeSolt2
    set_s_ctr1ms_i_bodyAcc_FL_g(L9663_Get_Sensor_Val[0].Sensor_g_Val[2]);
    BSW_s_ctr1ms_i_bodyAcc_FL_g = L9663_Get_Sensor_Val[0].Sensor_g_Val[2];

    //前桥加速度传感器右簧上  --右前车身加速度_簧上加速度传感器
    L9663_Get_Sensor_Val[0].Sensor_g_Val[3] = L9663_SensorData_Filter(L9663_Get_Sensor_Val[0].Sensor_g_Val[3]);//device1-CH1_TimeSolt2
    set_s_ctr1ms_i_bodyAcc_FR_g(L9663_Get_Sensor_Val[0].Sensor_g_Val[3]);
    BSW_s_ctr1ms_i_bodyAcc_FR_g = L9663_Get_Sensor_Val[0].Sensor_g_Val[3];

    /*device2*/
    //后桥加速度传感器左 -- 左后车身加速度_簧上加速度传感器
    L9663_Get_Sensor_Val[1].Sensor_g_Val[0] = L9663_SensorData_Filter(L9663_Get_Sensor_Val[1].Sensor_g_Val[0]);//device2-CH0_TimeSolt1
    set_s_ctr1ms_i_bodyAcc_RL_g(L9663_Get_Sensor_Val[1].Sensor_g_Val[0]);
    BSW_s_ctr1ms_i_bodyAcc_RL_g = L9663_Get_Sensor_Val[1].Sensor_g_Val[0];

    //后桥加速度传感器右 -- 右后车身加速度_簧上加速度传感器
    L9663_Get_Sensor_Val[1].Sensor_g_Val[1] = L9663_SensorData_Filter(L9663_Get_Sensor_Val[1].Sensor_g_Val[1]);//device2-CH1_TimeSolt1
    set_s_ctr1ms_i_bodyAcc_RR_g(L9663_Get_Sensor_Val[1].Sensor_g_Val[1]);
    BSW_s_ctr1ms_i_bodyAcc_RR_g = L9663_Get_Sensor_Val[1].Sensor_g_Val[1];
}
// uint16 Tst_get_snesorData_error = 0;
float L9663_SensorData_Filter(sint16 in_sensor_data)
{
    sint16 real_data_14bit;
    /* P16CRC模式：16位数据域低14位为有效加速度(补码)，高2位为虚拟位。
     * bit13=1表示负数，掩码后需减0x4000还原符号，否则-1g会被当成+33g */
    if(0u != ((uint16)in_sensor_data & 0x2000u))
    {
        real_data_14bit = (sint16)(((uint16)in_sensor_data & 0x3FFFu) - 0x4000u);
    }
    else
    {
        real_data_14bit = (sint16)((uint16)in_sensor_data & 0x3FFFu);
    }
    /*根据传感器的输出特性曲线有 G = Vout / 480.0*/
    return  (float32)(real_data_14bit / 480.0f);
}


