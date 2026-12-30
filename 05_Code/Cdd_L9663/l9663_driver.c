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
FUNC(void, L9663_CODE) L9663_Init(L9663_Device_ET in_device);
FUNC(Std_ReturnType, L9663_CODE) L9663_Read(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) Gcr1Init(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) ChcntInit(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) SptInit(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) ReadNopr(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) ChcrInit(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) TSMInit(L9663_Device_ET in_device);
FUNC(STATIC Std_ReturnType, L9663_CODE) DcrCommand(L9663_Device_ET in_device, uint16 command);
FUNC(STATIC Std_ReturnType, L9663_CODE) OperationOnRegister(L9663_Device_ET in_device);

// Std_ReturnType returnValue = E_NOT_OK;
uint8 L9663_A_SPI_TransError_Cnt;

//device 0
L9663_MOSI_OPERATION_ON_REGISTER L9663_MOSI_OPR_A;
L9663_MISO_OPERATION_ON_REGISTER L9663_MISO_OPR_A;
L9663_MOSI_SENSOR_DATA_READING L9663_MOSI_SENSOR_A;
L9663_MISO_SENSOR_DATA_READING L9663_MISO_SENSOR_A;
// L9663_MOSI_INIT_DATA_READING L9663_MOSI_INIT_A;
// L9663_MISO_INIT_DATA_READING L9663_MISO_INIT_A;
//device 1
L9663_MOSI_OPERATION_ON_REGISTER L9663_MOSI_OPR_B;
L9663_MISO_OPERATION_ON_REGISTER L9663_MISO_OPR_B;
L9663_MOSI_SENSOR_DATA_READING L9663_MOSI_SENSOR_B;
L9663_MISO_SENSOR_DATA_READING L9663_MISO_SENSOR_B;

// L9663_GLOBAL_STATUS l9663Status;

L9663_Device_Info_ST L9663_Device_Info[L9663_Device_MAX_Num] =
{
    {/*CS1, PSI1,2*/
        .SPI_Channel_ID = L9663_A_SPI_CHANNEL,
        .SPI_Sequence_ID = L9663_A_SPI_SEQUENCE,
        .OPR_SPI_Tx_Buffer_Ptr = &L9663_MOSI_OPR_A,
        .OPR_SPI_Rx_Buffer_Ptr = &L9663_MISO_OPR_A,
        .SENSOR_Tx_Buffer_Ptr = &L9663_MOSI_SENSOR_A,
        .SENSOR_Rx_Buffer_Ptr = &L9663_MISO_SENSOR_A
    },
    {/*CS2, PSI3,4*/
        .SPI_Channel_ID = L9663_B_SPI_CHANNEL,
        .SPI_Sequence_ID = L9663_B_SPI_SEQUENCE,
        .OPR_SPI_Tx_Buffer_Ptr = &L9663_MOSI_OPR_B,
        .OPR_SPI_Rx_Buffer_Ptr = &L9663_MISO_OPR_B,
        .SENSOR_Tx_Buffer_Ptr = &L9663_MOSI_SENSOR_B,
        .SENSOR_Rx_Buffer_Ptr = &L9663_MISO_SENSOR_B
    }
};

L9663_Get_Sensor_Val_ST L9663_Get_Sensor_Val[L9663_Device_MAX_Num];

/* 传感器16位故障码表（手册故障代码表），索引+1 对应 sensor_error_code_e */
const sint16 sensor_error_code_16bit[SENSOR_ERROR_CODE_NUM] = {
    (sint16)0x857F, /* OTP完整性检查错误 */
    (sint16)0x8580, /* OTP完整性检查错误客户区域 */
    (sint16)0x85FF, /* 锁定位错误 */
    (sint16)0x84FF, /* 欠压错误(AVDD/VDDI) */
    (sint16)0x8700, /* GND连接错误 */
    (sint16)0x8600, /* 无效配置 */
    (sint16)0x8400, /* 通道1慢偏移消除错误 */
    (sint16)0x847F, /* 通道1快偏移消除错误 */
    (sint16)0x8480, /* 自测试失败 通道1 */
    (sint16)0x867F, /* 通道2慢偏移消除错误 */
    (sint16)0x8680, /* 通道2快偏移消除错误 */
    (sint16)0x86FF, /* 自测试失败 通道2 */
    (sint16)0x877F, /* 振荡器监控错误 */
    (sint16)0x8500, /* 芯片边缘分层监控 */
    (sint16)0x87FF, /* Mux错误/发送数据错误 通道1和2 */
};
sensor_error_code_e Sensor_Error_Code[L9663_Device_MAX_Num][2 * L9663_TIME_SLOT_NUM];

/* 故障码帧判定+表匹配：命中返回对应枚举，否则SENSOR_ERR_UNKNOWN；正常帧返回SENSOR_ERR_NONE */
static FUNC(sensor_error_code_e, L9663_CODE) L9663_DecodeSensorError(sint16 in_rawData)
{
    sensor_error_code_e ret = SENSOR_ERR_NONE;
    if((((uint16)in_rawData) & 0xC000u) == 0x8000u) /* 高2位=10：故障码帧，正常数据为00(正)/11(负) */
    {
        uint8 i;
        ret = SENSOR_ERR_UNKNOWN;
        for(i = 0; i < SENSOR_ERROR_CODE_NUM; i++)
        {
            if(in_rawData == sensor_error_code_16bit[i])
            {
                ret = (sensor_error_code_e)(i + 1u);
                break;
            }
        }
    }
    return ret;
}

/* L9663侧错误码解析(手册Table 6): 错误码位于MISO帧bits[18:9]字段(即ErrorCode_10bit),
 * 实测验证: 正常帧该字段=数据高10位(如457LSB->7), 错误帧=0x1F0~0x1FC之一。
 * 仅精确匹配6个已知码, 其他值一律视为正常数据。 */
static FUNC(sensor_error_code_e, L9663_CODE) L9663_DecodeTransceiverError(uint16 in_errCode10bit)
{
    sensor_error_code_e ret = SENSOR_ERR_NONE;
    switch(in_errCode10bit)
    {
        case 0x1F0u: ret = SENSOR_ERR_L9663_BUFFER_EMPTY; break;
        case 0x1F1u: ret = SENSOR_ERR_L9663_PHY;          break;
        case 0x1F2u: ret = SENSOR_ERR_L9663_STB;          break;
        case 0x1F8u: ret = SENSOR_ERR_L9663_CRC_PARITY;   break;
        case 0x1F9u: ret = SENSOR_ERR_L9663_SYNC;         break;
        case 0x1FCu: ret = SENSOR_ERR_L9663_MANCHESTER;   break;
        default: break; /* 正常数据 */
    }
    return ret;
}

/*===========================================================================*/
/* Runtime health monitor: detect loss of sensor data (SPI error / MISO CRC  */
/* error) and L9663 resets (SR3.RST), then automatically recover the device  */
/*===========================================================================*/
#define L9663_RECOVER_ERR_THRESHOLD   (50u) /* consecutive invalid reads, 1ms cycle -> ~50ms */
#define L9663_SR_POLL_PERIOD_MS       (10u) /* poll status registers every 10ms */

typedef struct
{
    uint8  ConsecutiveErrCnt[2]; /* per PSI channel (CH0/CH1) */
    uint16 SrPollTimer;
    uint8  RecoverCnt;           /* total recoveries executed (diagnosis) */
} L9663_Health_Monitor_ST;

static L9663_Health_Monitor_ST L9663_Health_Monitor[L9663_Device_MAX_Num];

/* Status register mirror, refreshed every L9663_SR_POLL_PERIOD_MS by L9663_HealthMonitor_1ms */
L9663_SR1_VAL_UT L9663_SR1_Val[L9663_Device_MAX_Num];
L9663_SR2_VAL_UT L9663_SR2_Val[L9663_Device_MAX_Num];
L9663_SR3_VAL_UT L9663_SR3_Val[L9663_Device_MAX_Num];

static uint32 CrcCompute(uint32 InputWord);/* forward declaration: used by health monitor before its definition */

static FUNC(void, L9663_CODE) L9663_UpdateChannelErrCnt(L9663_Device_ET in_device, uint8 in_channel, boolean in_ok)
{
    if ((boolean)TRUE == in_ok)
    {
        L9663_Health_Monitor[in_device].ConsecutiveErrCnt[in_channel] = 0;
    }
    else if (L9663_Health_Monitor[in_device].ConsecutiveErrCnt[in_channel] < 0xFFu)
    {
        L9663_Health_Monitor[in_device].ConsecutiveErrCnt[in_channel]++;
    }
    else
    {
        /* saturated */
    }
}

static FUNC(Std_ReturnType, L9663_CODE) L9663_ReadRegister(L9663_Device_ET in_device, uint8 in_regAddr, uint16* out_regVal)
{
    Std_ReturnType ret = E_NOT_OK;
    uint8 temp_channel_id = L9663_Device_Info[in_device].SPI_Channel_ID;
    uint8 temp_sequence_id = L9663_Device_Info[in_device].SPI_Sequence_ID;
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;
    L9663_MISO_OPERATION_ON_REGISTER* temp_OPR_rx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Rx_Buffer_Ptr;

    if (NULL_PTR != out_regVal)
    {
        (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = in_regAddr;
        (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
        (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_READ;
        (*temp_OPR_tx_buffer_ptr).B.WriteData = 0;
        (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

        (void)Spi_SetupEB(temp_channel_id, (*temp_OPR_tx_buffer_ptr).A, (*temp_OPR_rx_buffer_ptr).A, 1);
        (void)Spi_SyncTransmit(temp_sequence_id);
        if (Spi_GetSequenceResult(temp_sequence_id) == SPI_SEQ_OK)
        {
            *out_regVal = (uint16)(*temp_OPR_rx_buffer_ptr).B.ReadData;
            ret = E_OK;
        }
        else
        {
            L9663_A_SPI_TransError_Cnt++;
        }
    }
    return ret;
}

/* Full re-initialization after L9663 reset / persistent failure:
 * UDB reset + restore all configuration registers + end of programming */
static FUNC(void, L9663_CODE) L9663_Recover(L9663_Device_ET in_device)
{
    DcrCommand(in_device, L9663_DCR_RESET_UDB1);
    DcrCommand(in_device, L9663_DCR_RESET_UDB2);
    Gcr1Init(in_device);
    ChcntInit(in_device);
    SptInit(in_device);
    ReadNopr(in_device);
    ChcrInit(in_device);
    TSMInit(in_device);
    DcrCommand(in_device, L9663_DCR_EOP);

    L9663_Health_Monitor[in_device].ConsecutiveErrCnt[0] = 0;
    L9663_Health_Monitor[in_device].ConsecutiveErrCnt[1] = 0;
    if (L9663_Health_Monitor[in_device].RecoverCnt < 0xFFu)
    {
        L9663_Health_Monitor[in_device].RecoverCnt++;
    }
}

/* Called from the 1ms task: re-init on L9663 reset or persistent channel errors */
FUNC(void, L9663_CODE) L9663_HealthMonitor_1ms(void)
{
    L9663_Device_ET device;
    uint16 regVal = 0;

    for (device = (L9663_Device_ET)0; device < L9663_Device_MAX_Num; device++)
    {
        /* fast path: persistent invalid sensor reads -> recover */
        if ((L9663_Health_Monitor[device].ConsecutiveErrCnt[0] >= L9663_RECOVER_ERR_THRESHOLD) ||
            (L9663_Health_Monitor[device].ConsecutiveErrCnt[1] >= L9663_RECOVER_ERR_THRESHOLD))
        {
            L9663_Recover(device);
        }

        /* slow path: poll status registers (refresh debug mirrors + detect L9663 reset) */
        L9663_Health_Monitor[device].SrPollTimer++;
        if (L9663_Health_Monitor[device].SrPollTimer >= L9663_SR_POLL_PERIOD_MS)
        {
            L9663_Health_Monitor[device].SrPollTimer = 0;
            if (E_OK == L9663_ReadRegister(device, L9663_SR1_ADDRESS, &regVal))
            {
                L9663_SR1_Val[device].U = regVal;
            }
            if (E_OK == L9663_ReadRegister(device, L9663_SR2_ADDRESS, &regVal))
            {
                L9663_SR2_Val[device].U = regVal;
            }
            if (E_OK == L9663_ReadRegister(device, L9663_SR3_ADDRESS, &regVal))
            {
                L9663_SR3_Val[device].U = regVal;
                if ((uint16)1u == (uint16)(regVal & (uint16)1u)) /* SR3.RST */
                {
                    L9663_Recover(device);
                }
            }
        }
    }
}


/*Test*/
#if USE_L9663_TEST_CODE
uint32  Test_Valid_SPI_RX_DATA_CRC[2][2 * L9663_TIME_SLOT_NUM];
uint32  Test_SPI_RX_CRC_Error = 0;;
L9663_MOSI_OPERATION_ON_REGISTER Test_L9663_MOSI_RWRegister_A[L9663_Device_MAX_Num] =
{
    {.B.RW = 0,.B.Flag = 0, .B.RegisterAddress = 0x6},
    {.B.RW = 0,.B.Flag = 0, .B.RegisterAddress = 0x6}
};
L9663_MISO_OPERATION_ON_REGISTER Test_L9663_MISO_RWRegister_A[L9663_Device_MAX_Num];
L9663_SR1_VAL_UT Test_Get_SR1_RegVal[L9663_Device_MAX_Num];//addr = 4
L9663_SR2_VAL_UT Test_Get_SR2_RegVal[L9663_Device_MAX_Num];//addr = 5
L9663_SR3_VAL_UT Test_Get_SR3_RegVal[L9663_Device_MAX_Num];//addr = 6
#endif
/*Test*/

static uint32 CrcCompute(uint32 InputWord)
{
    union CRC_BITS crc_next, crc, data, temp;
    char i;

    InputWord >>= 2; // right shift 2 bits : bit31:2 --> bit29:0

    data.R = InputWord & (~CRC_LOWER_MASK); /*masked lowest 3bits(CRC bits) */

    crc.R = CRC_INIT_VALUE;
    for (i = WORD_LEN - 1; i >= 0; i = i - 1) // MSB first
    {
        temp.B.bit0 = data.R >> i; // put data.bit[i] to temp.bit0
        crc_next.B.bit1 = crc.B.bit0 ^ crc.B.bit2;
        crc_next.B.bit0 = crc.B.bit2 ^ temp.B.bit0; //
        crc_next.B.bit2 = crc.B.bit1 ^ 0;

        crc.R = crc_next.R;
    }

    crc.R &= CRC_LOWER_MASK; // get CRC.bit
    data.R = data.R | crc.R; // add CRC bits in data
    data.R <<= 2;            // bit29:0 ->bit31:2

    return (data.R);
}

static uint8_t crc3_MISO(uint32_t InputWord) 
{
    union CRC_BITS crc_next, crc, data, temp;
    char i;

    InputWord = ((InputWord >> 3) & 0xFFFFFF);

    data.R = (InputWord << 3); /*masked lowest 3bits(CRC bits) */

    crc.R = CRC_INIT_VALUE;
    for (i = 27 - 1; i >= 0; i = i - 1) // MSB first
    {
        temp.B.bit0 = data.R >> i; // put data.bit[i] to temp.bit0
        crc_next.B.bit1 = crc.B.bit0 ^ crc.B.bit2;
        crc_next.B.bit0 = crc.B.bit2 ^ temp.B.bit0; //
        crc_next.B.bit2 = crc.B.bit1 ^ 0;

        crc.R = crc_next.R;
    }

    crc.R &= CRC_LOWER_MASK; // get CRC.bit

    return (crc.R);
}

static uint32 BitParity(uint16 num)
{
    uint32 count = 0;
    while (num)
    {
        count += num & 1;
        num >>= 1;
    }
    count++;
    return count & 1;
}

FUNC(STATIC Std_ReturnType, L9663_CODE) OperationOnRegister(L9663_Device_ET in_device)
{
    uint8 temp_channel_id = L9663_Device_Info[in_device].SPI_Channel_ID;
    uint8 temp_sequence_id = L9663_Device_Info[in_device].SPI_Sequence_ID;
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;
    L9663_MISO_OPERATION_ON_REGISTER* temp_OPR_rx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Rx_Buffer_Ptr;
// #ifdef l9663_A_ENABLED
    Spi_SetupEB(temp_channel_id, (*temp_OPR_tx_buffer_ptr).A, (*temp_OPR_rx_buffer_ptr).A, 1);
    Spi_SyncTransmit(temp_sequence_id);
// #endif
// #ifdef l9663_B_ENABLED
//     L9663_MOSI_OPR_B.U = L9663_MOSI_OPR_A.U;
//     Spi_SetupEB(L9663_B_SPI_CHANNEL, L9663_MOSI_OPR_B.A, L9663_MISO_OPR_B.A, 1);
//     Spi_SyncTransmit(L9663_B_SPI_SEQUENCE);
// #endif
    if (Spi_GetSequenceResult(temp_sequence_id) != SPI_SEQ_OK)
    {
        L9663_A_SPI_TransError_Cnt++;
        return E_NOT_OK;
    }
    return E_OK;
}
L9663_GCR1 gcr1 = {.U = 0};
FUNC(STATIC Std_ReturnType, L9663_CODE) Gcr1Init(L9663_Device_ET in_device)
{
    // L9663_GCR1 gcr1 = {.U = 0};
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;

    gcr1.B.VAS_SEL = L9663_GCR1_VAS_SEL_53V;
    gcr1.B.CRC_CK = L9663_GCR1_CRC_CK_TRANSCEIVER;
    gcr1.B.DIS_ADD_MUX = L9663_GCR1_DIS_ADD_MUX_DISABLED;
#ifdef L9663_CHANNEL1_ENABLED
    gcr1.B.PSI1_TRIG_SEL = L9663_GCR1_PSI1_TRIG_SEL_AUTO;
#endif
#ifdef L9663_CHANNEL2_ENABLED
    gcr1.B.PSI2_TRIG_SEL = L9663_GCR1_PSI1_TRIG_SEL_AUTO;
#endif
    gcr1.B.PAR = BitParity(gcr1.U << 1);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_GCR1_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = gcr1.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);
    return E_OK;
}
L9663_CHCNT chcnt = {.U = 0};
FUNC(STATIC Std_ReturnType, L9663_CODE) ChcntInit(L9663_Device_ET in_device)
{
    // L9663_CHCNT chcnt = {.U = 0};
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;

    chcnt.B.PVAS_EN = L9663_CHCNT_PVAS_EN_ENABLED;
#ifdef L9663_CHANNEL1_ENABLED
    chcnt.B.PSI1_EN = L9663_CHCNT_PSI1_EN_ON;
#ifdef L9663_USING_SYNC_MODE
    chcnt.B.MASK_SYNC1 = L9663_CHCNT_MASK_SYNC1_ENABLED;
#else
    chcnt.B.MASK_SYNC1 = L9663_CHCNT_MASK_SYNC1_DISABLED;
#endif
#endif
#ifdef L9663_CHANNEL2_ENABLED
    chcnt.B.PSI2_EN = L9663_CHCNT_PSI2_EN_ON;
#ifdef L9663_USING_SYNC_MODE
    chcnt.B.MASK_SYNC2 = L9663_CHCNT_MASK_SYNC2_ENABLED;
#else
    chcnt.B.MASK_SYNC2 = L9663_CHCNT_MASK_SYNC2_DISABLED;
#endif
#endif

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CHCNT_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = chcnt.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);
    return E_OK;
}

FUNC(STATIC Std_ReturnType, L9663_CODE) SptInit(L9663_Device_ET in_device)
{
    L9663_SPT spt = {.U = 0};
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;
#ifdef L9663_CHANNEL1_ENABLED
    spt.B.SPT2 = L9663_CYCLE_TIME;
#endif
#ifdef L9663_CHANNEL2_ENABLED
    spt.B.SPT1 = L9663_CYCLE_TIME;
#endif

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_SPT_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = spt.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);
    return E_OK;
}

FUNC(STATIC Std_ReturnType, L9663_CODE) ReadNopr(L9663_Device_ET in_device)
{
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_NOPR_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = 0;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);
    return E_OK;
}
L9663_CH1_CR1 ch1Cr1 = {.U = 0};
L9663_CH1_CR2 ch1Cr2 = {.U = 0};
L9663_CH1_CR3 ch1Cr3 = {.U = 0};
L9663_CH1_CR4 ch1Cr4 = {.U = 0};
L9663_CH2_CR1 ch2Cr1 = {.U = 0};
L9663_CH2_CR2 ch2Cr2 = {.U = 0};
L9663_CH2_CR3 ch2Cr3 = {.U = 0};
L9663_CH2_CR4 ch2Cr4 = {.U = 0};
FUNC(STATIC Std_ReturnType, L9663_CODE) ChcrInit(L9663_Device_ET in_device)
{
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;
#ifdef L9663_CHANNEL1_ENABLED
    // L9663_CH1_CR1 ch1Cr1 = {.U = 0};
    // L9663_CH1_CR2 ch1Cr2 = {.U = 0};
    // L9663_CH1_CR3 ch1Cr3 = {.U = 0};
    // L9663_CH1_CR4 ch1Cr4 = {.U = 0};
#endif

#ifdef L9663_CHANNEL2_ENABLED
    // L9663_CH2_CR1 ch2Cr1 = {.U = 0};
    // L9663_CH2_CR2 ch2Cr2 = {.U = 0};
    // L9663_CH2_CR3 ch2Cr3 = {.U = 0};
    // L9663_CH2_CR4 ch2Cr4 = {.U = 0};
#endif

#ifdef L9663_CHANNEL1_ENABLED
    ch1Cr1.B.NOTS1 = L9663_TIME_SLOT_NUM;
    ch1Cr1.B.BR1 = L9663_BAUDRATE;
#ifdef L9663_READING_INIT_DATA
    ch1Cr1.B.READ_INIT_DATA1 = L9663_CH1_CR1_READ_INIT_DATA1_STORED;
#endif
#ifdef L9663_USING_SYNC_MODE
    ch1Cr1.B.SYNC1_EN = L9663_CH1_CR1_SYNC1_EN_SYNC;
#else
    ch1Cr1.B.SYNC1_EN = L9663_CH1_CR1_SYNC1_EN_ASYNC;
#endif
    ch1Cr1.B.QC1_SEL = L9663_CH1_CR1_QC1_SEL_35; /* device0双传感器: 总静态电流~28mA typ, 19mA标准档不足 */
    ch1Cr1.B.VT2_SYNC1_SEL = L9663_CH1_CR1_VT2_SYNC1_SEL_35; /* 传感器同步脉冲检测门限最小3.5V, 默认2.5V低于下限 */
    /* dev0每通道双传感器需standard监控防串槽; dev1每通道单传感器, 唯一帧按到达顺序入槽1即可,
     * 且其实际为SLOT2型(185us后应答), 开监控会被判入槽2导致[0]/[1]空 */
    ch1Cr1.B.TSM1_SEL = (in_device == L9663_CS1_PSI1_2) ? L9663_CH1_CR1_TSM1_SEL_STANDARD
                                                        : L9663_CH1_CR1_TSM1_SEL_DISABLED;
    ch1Cr1.B.PAR = BitParity(ch1Cr1.U << 1);

    ch1Cr2.B.CH1_NOB1 = L9663_DATA_BITS_NUM_16;
    ch1Cr2.B.CH1_NOB2 = L9663_DATA_BITS_NUM_16;
    ch1Cr3.B.CH1_NOB3 = L9663_DATA_BITS_NUM_16;
    ch1Cr3.B.CH1_NOB4 = L9663_DATA_BITS_NUM_16;
    ch1Cr4.B.CH1_NOB5 = L9663_DATA_BITS_NUM_16;
    ch1Cr4.B.CH1_NOB6 = L9663_DATA_BITS_NUM_16;
#ifdef L9663_USING_CRC
    ch1Cr2.B.CH1_CRCP1 = L9663_CH1_CR2_CH1_CRCP1_CRC;
    ch1Cr2.B.CH1_CRCP2 = L9663_CH1_CR2_CH1_CRCP2_CRC;
    ch1Cr3.B.CH1_CRCP3 = L9663_CH1_CR3_CH1_CRCP3_CRC;
    ch1Cr3.B.CH1_CRCP4 = L9663_CH1_CR3_CH1_CRCP4_CRC;
    ch1Cr4.B.CH1_CRCP5 = L9663_CH1_CR4_CH1_CRCP5_CRC;
    ch1Cr4.B.CH1_CRCP6 = L9663_CH1_CR4_CH1_CRCP6_CRC;
#else
    ch1Cr2.B.CH1_CRCP1 = L9663_CH1_CR2_CH1_CRCP1_PARITY;
    ch1Cr2.B.CH1_CRCP2 = L9663_CH1_CR2_CH1_CRCP2_PARITY;
    ch1Cr3.B.CH1_CRCP3 = L9663_CH1_CR3_CH1_CRCP3_PARITY;
    ch1Cr3.B.CH1_CRCP4 = L9663_CH1_CR3_CH1_CRCP4_PARITY;
    ch1Cr4.B.CH1_CRCP5 = L9663_CH1_CR4_CH1_CRCP5_PARITY;
    ch1Cr4.B.CH1_CRCP6 = L9663_CH1_CR4_CH1_CRCP6_PARITY;
#endif
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH1_CR1_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch1Cr1.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH1_CR2_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch1Cr2.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH1_CR3_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch1Cr3.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH1_CR4_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch1Cr4.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);
#endif

#ifdef L9663_CHANNEL2_ENABLED
    ch2Cr1.B.NOTS2 = L9663_TIME_SLOT_NUM;
    ch2Cr1.B.BR2 = L9663_BAUDRATE;
#ifdef L9663_READING_INIT_DATA
    ch2Cr1.B.READ_INIT_DATA2 = L9663_CH2_CR1_READ_INIT_DATA2_STORED;
#endif
#ifdef L9663_USING_SYNC_MODE
    ch2Cr1.B.SYNC2_EN = L9663_CH2_CR1_SYNC2_EN_SYNC;
#else
    ch2Cr1.B.SYNC2_EN = L9663_CH2_CR1_SYNC2_EN_ASYNC;
#endif
    ch2Cr1.B.QC2_SEL = L9663_CH2_CR1_QC2_SEL_35; /* device0双传感器: 总静态电流~28mA typ, 19mA标准档不足 */
    ch2Cr1.B.VT2_SYNC2_SEL = L9663_CH2_CR1_VT2_SYNC2_SEL_35; /* 传感器同步脉冲检测门限最小3.5V, 默认2.5V低于下限 */
    ch2Cr1.B.TSM2_SEL = (in_device == L9663_CS1_PSI1_2) ? L9663_CH2_CR1_TSM2_SEL_STANDARD
                                                        : L9663_CH2_CR1_TSM2_SEL_DISABLED;
    ch2Cr1.B.PAR = BitParity(ch2Cr1.U << 1);

    ch2Cr2.B.CH2_NOB1 = L9663_DATA_BITS_NUM_16;
    ch2Cr2.B.CH2_NOB2 = L9663_DATA_BITS_NUM_16;
    ch2Cr3.B.CH2_NOB3 = L9663_DATA_BITS_NUM_16;
    ch2Cr3.B.CH2_NOB4 = L9663_DATA_BITS_NUM_16;
    ch2Cr4.B.CH2_NOB5 = L9663_DATA_BITS_NUM_16;
    ch2Cr4.B.CH2_NOB6 = L9663_DATA_BITS_NUM_16;
#ifdef L9663_USING_CRC
    ch2Cr2.B.CH2_CRCP1 = L9663_CH2_CR2_CH2_CRCP1_CRC;
    ch2Cr2.B.CH2_CRCP2 = L9663_CH2_CR2_CH2_CRCP2_CRC;
    ch2Cr3.B.CH2_CRCP3 = L9663_CH2_CR3_CH2_CRCP3_CRC;
    ch2Cr3.B.CH2_CRCP4 = L9663_CH2_CR3_CH2_CRCP4_CRC;
    ch2Cr4.B.CH2_CRCP5 = L9663_CH2_CR4_CH2_CRCP5_CRC;
    ch2Cr4.B.CH2_CRCP6 = L9663_CH2_CR4_CH2_CRCP6_CRC;
#else
    ch2Cr2.B.CH2_CRCP1 = L9663_CH2_CR2_CH2_CRCP1_PARITY;
    ch2Cr2.B.CH2_CRCP2 = L9663_CH2_CR2_CH2_CRCP2_PARITY;
    ch2Cr3.B.CH2_CRCP3 = L9663_CH2_CR3_CH2_CRCP3_PARITY;
    ch2Cr3.B.CH2_CRCP4 = L9663_CH2_CR3_CH2_CRCP4_PARITY;
    ch2Cr4.B.CH2_CRCP5 = L9663_CH2_CR4_CH2_CRCP5_PARITY;
    ch2Cr4.B.CH2_CRCP6 = L9663_CH2_CR4_CH2_CRCP6_PARITY;
#endif
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH2_CR1_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch2Cr1.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH2_CR2_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch2Cr2.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH2_CR3_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch2Cr3.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_CH2_CR4_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = ch2Cr4.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);
#endif

    return E_OK;
}

/* 时隙监控窗口: 按MA302实测时序表(min/max)各留~20us余量(放宽版):
 * 槽1起始44.8-51.4us, 槽2起始184.8-194.5us, 槽2帧尾293.7-308.5us
 * 基准为L9663内部同步触发点, 余量覆盖内部振荡器容差 */
#define L9663_TSM_ES1_US   (25u)   /* 槽1允许起始 [us] */
#define L9663_TSM_ES2_US   (184u)  /* 槽2允许起始 [us]: 实测槽1帧尾晚于规格表175.1, 需>实际帧尾且<槽2起始min(184.8), 已无更多余量 */
#define L9663_TSM_END_US   (360u)  /* 末帧(槽2)允许结束 [us], 实测帧尾max 308.5 */

FUNC(STATIC Std_ReturnType, L9663_CODE) TSMInit(L9663_Device_ET in_device)
{
    L9663_TSMx_ESn TSM1_ESn = {.U = 0};
    L9663_TSMx_ESn TSM2_ESn = {.U = 0};
    L9663_TSMx_END TSM1_END = {.U = 0};
    L9663_TSMx_END TSM2_END = {.U = 0};
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;

    /*TSM1_ES1*/
    TSM1_ESn.B.T_CH1_n = L9663_TSM_ES1_US;
    TSM1_ESn.B.PAR = BitParity(TSM1_ESn.U << 1);
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_TSM1_ESn_ADDRESS(1);
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = TSM1_ESn.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);
    OperationOnRegister(in_device);

    /*TSM1_ES2*/
    TSM1_ESn.B.T_CH1_n = L9663_TSM_ES2_US;
    TSM1_ESn.B.PAR = BitParity(TSM1_ESn.U << 1);
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_TSM1_ESn_ADDRESS(2);
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = TSM1_ESn.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);
    OperationOnRegister(in_device);

    /*TSM1_END*/
    TSM1_END.B.ET_CH1_n = L9663_TSM_END_US;
    TSM1_END.B.PAR = BitParity(TSM1_END.U << 1);
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_TSM1_END_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = TSM1_END.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);
    OperationOnRegister(in_device);

    /*TSM2_ES1*/
    TSM2_ESn.B.T_CH1_n = L9663_TSM_ES1_US;
    TSM2_ESn.B.PAR = BitParity(TSM2_ESn.U << 1);
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_TSM2_ESn_ADDRESS(1);
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = TSM2_ESn.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);
    OperationOnRegister(in_device);

    /*TSM2_ES2*/
    TSM2_ESn.B.T_CH1_n = L9663_TSM_ES2_US;
    TSM2_ESn.B.PAR = BitParity(TSM2_ESn.U << 1);
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_TSM2_ESn_ADDRESS(2);
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = TSM2_ESn.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);
    OperationOnRegister(in_device);

    /*TSM2_END*/
    TSM2_END.B.ET_CH1_n = L9663_TSM_END_US;
    TSM2_END.B.PAR = BitParity(TSM2_END.U << 1);
    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_TSM2_END_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = TSM2_END.U;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);
    OperationOnRegister(in_device);

    return E_OK;
}

FUNC(STATIC Std_ReturnType, L9663_CODE) DcrCommand(L9663_Device_ET in_device, uint16 command)
{
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;

    (*temp_OPR_tx_buffer_ptr).B.RegisterAddress = L9663_DCR_ADDRESS;
    (*temp_OPR_tx_buffer_ptr).B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    (*temp_OPR_tx_buffer_ptr).B.RW = L9663_RW_WRITE;
    (*temp_OPR_tx_buffer_ptr).B.WriteData = command;
    (*temp_OPR_tx_buffer_ptr).U = CrcCompute((*temp_OPR_tx_buffer_ptr).U);

    OperationOnRegister(in_device);

    return E_OK;
}

FUNC(void, L9663_CODE) L9663_Init(L9663_Device_ET in_device)
{
    if(in_device < L9663_Device_MAX_Num)
    {
        Gcr1Init(in_device);
        ChcntInit(in_device);
        SptInit(in_device);
        ReadNopr(in_device);
        ChcrInit(in_device);
        TSMInit(in_device);
        DcrCommand(in_device, L9663_DCR_EOP);
    }
    // ReadSr1();
    // ReadSr2();
    // ReadSr3();
}

L9663_SR3 sr3;
FUNC(Std_ReturnType, L9663_CODE) L9663_Read(L9663_Device_ET in_device)
{
    Std_ReturnType returnValue = E_OK;
    // L9663_SR3 sr3;
    uint8 temp_channel_id = L9663_Device_Info[in_device].SPI_Channel_ID;
    uint8 temp_sequence_id = L9663_Device_Info[in_device].SPI_Sequence_ID;
    L9663_MOSI_SENSOR_DATA_READING* temp_SENSOR_tx_buffer_ptr = L9663_Device_Info[in_device].SENSOR_Tx_Buffer_Ptr;
    L9663_MISO_SENSOR_DATA_READING* temp_SENSOR_rx_buffer_ptr = L9663_Device_Info[in_device].SENSOR_Rx_Buffer_Ptr;
    uint8 TimeSolt = 0;
	uint8 temp = 1;
    boolean temp_ok = (boolean)TRUE;
    for(TimeSolt = 0; TimeSolt < L9663_TIME_SLOT_NUM; TimeSolt++)
    {
        if(in_device < L9663_Device_MAX_Num)
        {
            //CH0
            (*temp_SENSOR_tx_buffer_ptr).B.Flag = 1;
            (*temp_SENSOR_tx_buffer_ptr).B.CH = 0;
            (*temp_SENSOR_tx_buffer_ptr).B.TimeSlot = TimeSolt + 1;
            (*temp_SENSOR_tx_buffer_ptr).B.LH = 0;
            (*temp_SENSOR_tx_buffer_ptr).U = CrcCompute((*temp_SENSOR_tx_buffer_ptr).U);
            returnValue = Spi_SetupEB(temp_channel_id, (*temp_SENSOR_tx_buffer_ptr).A, (*temp_SENSOR_rx_buffer_ptr).A, 1);
            returnValue = Spi_SyncTransmit(temp_sequence_id);
            temp_ok = (boolean)(Spi_GetSequenceResult(temp_sequence_id) == SPI_SEQ_OK);
            if ((boolean)FALSE == temp_ok)
            {
                returnValue = E_NOT_OK;
                L9663_A_SPI_TransError_Cnt++;
            }
            L9663_Get_Sensor_Val[in_device].Sensor_g_Val[TimeSolt * 2] = ((sint16)(*temp_SENSOR_rx_buffer_ptr).B.SensorData);
            {
                uint16 err10bit0 = (uint16)(((*temp_SENSOR_rx_buffer_ptr).U & 0x7FE00u) >> 9);
                Sensor_Error_Code[in_device][TimeSolt * 2] = L9663_DecodeTransceiverError(err10bit0); /* L9663侧错误优先 */
                if(SENSOR_ERR_NONE == Sensor_Error_Code[in_device][TimeSolt * 2])
                {
                    Sensor_Error_Code[in_device][TimeSolt * 2] = L9663_DecodeSensorError((sint16)(*temp_SENSOR_rx_buffer_ptr).B.SensorData);
                }
            }

            Test_Valid_SPI_RX_DATA_CRC[in_device][TimeSolt * 2] = crc3_MISO((*temp_SENSOR_rx_buffer_ptr).U);
            if(Test_Valid_SPI_RX_DATA_CRC[in_device][TimeSolt * 2] != ((*temp_SENSOR_rx_buffer_ptr).U & 0x7))
            {
                Test_SPI_RX_CRC_Error ++;
                temp_ok = (boolean)FALSE;
            }
            L9663_UpdateChannelErrCnt(in_device, 0u, temp_ok);
            L9663_Get_Sensor_Val[in_device].Sensor_ErrorCode_10bit[TimeSolt * 2] = (((*temp_SENSOR_rx_buffer_ptr).U & 0x7FE00) >> 9);

            //CH1
            (*temp_SENSOR_tx_buffer_ptr).B.Flag = 1;
            (*temp_SENSOR_tx_buffer_ptr).B.CH = 1;
            (*temp_SENSOR_tx_buffer_ptr).B.TimeSlot = TimeSolt + 1;
            (*temp_SENSOR_tx_buffer_ptr).B.LH = 0;
            (*temp_SENSOR_tx_buffer_ptr).U = CrcCompute((*temp_SENSOR_tx_buffer_ptr).U);
            returnValue = Spi_SetupEB(temp_channel_id, (*temp_SENSOR_tx_buffer_ptr).A, (*temp_SENSOR_rx_buffer_ptr).A, 1);
            returnValue = Spi_SyncTransmit(temp_sequence_id);
            temp_ok = (boolean)(Spi_GetSequenceResult(temp_sequence_id) == SPI_SEQ_OK);
            if ((boolean)FALSE == temp_ok)
            {
                returnValue = E_NOT_OK;
                L9663_A_SPI_TransError_Cnt++;
            }
            L9663_Get_Sensor_Val[in_device].Sensor_g_Val[temp]= ((sint16)(*temp_SENSOR_rx_buffer_ptr).B.SensorData);
            {
                uint16 err10bit1 = (uint16)(((*temp_SENSOR_rx_buffer_ptr).U & 0x7FE00u) >> 9);
                Sensor_Error_Code[in_device][temp] = L9663_DecodeTransceiverError(err10bit1); /* L9663侧错误优先 */
                if(SENSOR_ERR_NONE == Sensor_Error_Code[in_device][temp])
                {
                    Sensor_Error_Code[in_device][temp] = L9663_DecodeSensorError((sint16)(*temp_SENSOR_rx_buffer_ptr).B.SensorData);
                }
            }

            Test_Valid_SPI_RX_DATA_CRC[in_device][temp]= crc3_MISO((*temp_SENSOR_rx_buffer_ptr).U);
            if(Test_Valid_SPI_RX_DATA_CRC[in_device][temp]!= ((*temp_SENSOR_rx_buffer_ptr).U & 0x7))
            {
                Test_SPI_RX_CRC_Error ++;
                temp_ok = (boolean)FALSE;
            }
            L9663_UpdateChannelErrCnt(in_device, 1u, temp_ok);

            L9663_Get_Sensor_Val[in_device].Sensor_ErrorCode_10bit[temp] = (((*temp_SENSOR_rx_buffer_ptr).U & 0x7FE00) >> 9);
			temp += 2;
            // l9663Status.U = L9663_MISO_OPR_A.B.StatusBits;
        }
    }

/*Test*/
#if USE_L9663_TEST_CODE
if(0 != Test_L9663_MOSI_RWRegister_A[in_device].B.RegisterAddress)
{
    Test_L9663_MOSI_RWRegister_A[in_device].U = CrcCompute(Test_L9663_MOSI_RWRegister_A[in_device].U);
    returnValue = Spi_SetupEB(temp_channel_id, Test_L9663_MOSI_RWRegister_A[in_device].A, Test_L9663_MISO_RWRegister_A[in_device].A, 1);
    returnValue = Spi_SyncTransmit(temp_sequence_id);
    if (Spi_GetSequenceResult(temp_sequence_id) != SPI_SEQ_OK)
    {
        returnValue = E_NOT_OK;
        L9663_A_SPI_TransError_Cnt ++;
    }

    if(4 == Test_L9663_MOSI_RWRegister_A[in_device].B.RegisterAddress)
    {
        Test_Get_SR1_RegVal[in_device].U = Test_L9663_MISO_RWRegister_A[in_device].B.ReadData;
    }
    if(5 == Test_L9663_MOSI_RWRegister_A[in_device].B.RegisterAddress)
    {
        Test_Get_SR2_RegVal[in_device].U = Test_L9663_MISO_RWRegister_A[in_device].B.ReadData;
    }
    if(6 == Test_L9663_MOSI_RWRegister_A[in_device].B.RegisterAddress)
    {
        Test_Get_SR3_RegVal[in_device].U = Test_L9663_MISO_RWRegister_A[in_device].B.ReadData;
    }
}
#endif
/*Test*/
#if 0
    //init data read
    L9663_MOSI_OPR_A.B.RW = L9663_RW_READ;
    L9663_MOSI_OPR_A.B.WriteData = 0;

    L9663_MOSI_OPR_A.U = CrcCompute(L9663_MOSI_OPR_A.U);
    returnValue = Spi_SetupEB(L9663_A_SPI_CHANNEL, L9663_MOSI_OPR_A.A, L9663_MISO_OPR_A.A, 1);
    returnValue = Spi_SyncTransmit(L9663_A_SPI_SEQUENCE);
    if (Spi_GetSequenceResult(L9663_A_SPI_SEQUENCE) != SPI_SEQ_OK)
    {
        returnValue = E_NOT_OK;
        L9663_A_SPI_TransError_Cnt ++;
        // while (1)
        // {
        //     /* code */
        // }
    }
    sr3.U = L9663_MISO_OPR_A.B.ReadData;
    if (sr3.B.INITDATA_RDY == 1)
    {
        L9663_MOSI_INIT_A.B.Flag = 1;
        L9663_MOSI_INIT_A.U = CrcCompute(L9663_MOSI_INIT_A.U);
        returnValue = Spi_SetupEB(L9663_A_SPI_CHANNEL, L9663_MOSI_INIT_A.A, L9663_MISO_INIT_A.A, 1);
        returnValue = Spi_SyncTransmit(L9663_A_SPI_SEQUENCE);
        if (Spi_GetSequenceResult(L9663_A_SPI_SEQUENCE) != SPI_SEQ_OK)
        {
            returnValue = E_NOT_OK;
            L9663_A_SPI_TransError_Cnt ++;
            // while (1)
            // {
            //     /* code */
            // }            
        }
    }
#endif
    return returnValue;
    /* Insert your code here! */
}


#if 0
FUNC(STATIC Std_ReturnType, L9663_CODE)
ReadSr1()
{
    L9663_MOSI_OPR_A.B.RegisterAddress = L9663_SR1_ADDRESS;
    L9663_MOSI_OPR_A.B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    L9663_MOSI_OPR_A.B.RW = L9663_RW_READ;
    L9663_MOSI_OPR_A.B.WriteData = 0;
    L9663_MOSI_OPR_A.U = CrcCompute(L9663_MOSI_OPR_A.U);

    OperationOnRegister(in_device);

    return E_OK;
}

FUNC(STATIC Std_ReturnType, L9663_CODE)
ReadSr2()
{
    L9663_MOSI_OPR_A.B.RegisterAddress = L9663_SR2_ADDRESS;
    L9663_MOSI_OPR_A.B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    L9663_MOSI_OPR_A.B.RW = L9663_RW_READ;
    L9663_MOSI_OPR_A.B.WriteData = 0;
    L9663_MOSI_OPR_A.U = CrcCompute(L9663_MOSI_OPR_A.U);

    OperationOnRegister(in_device);

    return E_OK;
}

FUNC(STATIC Std_ReturnType, L9663_CODE)
ReadSr3()
{
    L9663_MOSI_OPR_A.B.RegisterAddress = L9663_SR3_ADDRESS;
    L9663_MOSI_OPR_A.B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    L9663_MOSI_OPR_A.B.RW = L9663_RW_READ;
    L9663_MOSI_OPR_A.B.WriteData = 0;
    L9663_MOSI_OPR_A.U = CrcCompute(L9663_MOSI_OPR_A.U);

    OperationOnRegister(in_device);

    return E_OK;
}
#endif
/* FUNC(void ,L9663_DRIVER_CODE) L9663Reset()
{
    DcrCommand(L9663_DCR_RESET_STEP1);
    DcrCommand(L9663_DCR_RESET_STEP2);

}
*/

L9663_MOSI_OPERATION_ON_REGISTER Test_write_data[2];
L9663_MISO_OPERATION_ON_REGISTER Test_READ_data[2];    
void ReadReg(uint8 in_device, uint8 Regaddr)
{
    uint8 temp_channel_id = L9663_Device_Info[in_device].SPI_Channel_ID;
    uint8 temp_sequence_id = L9663_Device_Info[in_device].SPI_Sequence_ID;
    L9663_MOSI_OPERATION_ON_REGISTER* temp_OPR_tx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Tx_Buffer_Ptr;
    L9663_MISO_OPERATION_ON_REGISTER* temp_OPR_rx_buffer_ptr = L9663_Device_Info[in_device].OPR_SPI_Rx_Buffer_Ptr;

    Test_write_data[in_device].B.RegisterAddress = Regaddr;
    Test_write_data[in_device].B.Flag = L9663_FLAG_OPERATION_ON_REGISTER;
    Test_write_data[in_device].B.RW = L9663_RW_READ;
    Test_write_data[in_device].B.WriteData = 0;
    Test_write_data[in_device].U = CrcCompute(Test_write_data[in_device].U);

    Spi_SetupEB(temp_channel_id, Test_write_data[in_device].A, Test_READ_data[in_device].A, 1);
    Spi_SyncTransmit(temp_sequence_id);
}