 /*============================================================================
 * FILE: l9663_driver.h
 *============================================================================
 * 
 *----------------------------------------------------------------------------
 * %full_name: kok_css#1/ascii/SCR_c_code_template.cgt/kok_pt2#1.1.2 %
 * %derived_by: czd41p %<ModifiedBy> %
 *----------------------------------------------------------------------------
 *
 * DESCRIPTION:
 *  TODO: Add description of file's purpose.
 *
 * TRACEABILITY INFO:
 *  Requirements Document(s):
 *      Real-Time Workshop code generated for Simulink model %<ModelName>.
 *
 *      Model version                              : %<ModelVersion>
 *      Real-Time Workshop file version            : %<RTWFileVersion>
 *      Real-Time Workshop file generated on       : %<RTWFileGeneratedOn>
 *      TLC version : %<TLCVersion>
 *      C source code generated on                 : %<SourceGeneratedOn>
 *
 * 
 *      Applicable Standards (in order of precedence: highest first):
 *          Energenix C Coding Standards [03-Mar-2004]
 *          TODO: Update list of other applicable standards
 *
 * 
 *============================================================================*/
#ifndef L9663_DRIVER_H
#define L9663_DRIVER_H

/*============================================================================*
 * Header Files
* ============================================================================*/
#include "Spi_Cfg.h"
#include "Spi.h"
#include "I9663_registers.h"
#include "Std_Types.h"


/*============================================================================*
 * Data Types
* ============================================================================*/
typedef enum
{
    L9663_CS1_PSI1_2 = 0,
    L9663_CS2_PSI3_4 = 1,
    L9663_Device_MAX_Num
} L9663_Device_ET;

typedef struct 
{
    uint8 SPI_Channel_ID;
    uint8 SPI_Sequence_ID;
    L9663_MOSI_OPERATION_ON_REGISTER* OPR_SPI_Tx_Buffer_Ptr;
    L9663_MISO_OPERATION_ON_REGISTER* OPR_SPI_Rx_Buffer_Ptr;
    L9663_MOSI_SENSOR_DATA_READING* SENSOR_Tx_Buffer_Ptr;
    L9663_MISO_SENSOR_DATA_READING* SENSOR_Rx_Buffer_Ptr;
} L9663_Device_Info_ST;

union CRC_BITS
{
    uint32 R;
    struct
    {
        uint32 bit0 : 1;
        uint32 bit1 : 1;
        uint32 bit2 : 1;
        uint32 : 29;
    } B;
};

/*============================================================================*
 * Local Preprocessor #define Constants
 *============================================================================*/
#define USE_L9663_TEST_CODE (1)

#define STATIC static
#define L9663_CODE
#define L9663_CHANNEL1_ENABLED
#define L9663_CHANNEL2_ENABLED
#define L9663_USING_CRC
#define L9663_USING_SYNC_MODE
#define L9663_READING_INIT_DATA
#define L9663_TIME_SLOT_NUM (2u)
#define L9663_DATA_BITS_NUM_16 (16u)
#define L9663_DATA_BITS_NUM_20 (20u)
#define L9663_CYCLE_TIME L9663_SPT_520US//L9663_SPT_712US
#define L9663_BAUDRATE L9663_CH1_CR1_BR1_189

/*CS1, PSI1,2*/
#define l9663_A_ENABLED
#define L9663_A_SPI_CHANNEL SpiConf_SpiChannel_SpiChannel_L9663
#define L9663_A_SPI_SEQUENCE SpiConf_SpiSequence_SpiSequence_L9663
/*CS2, PSI3,4*/
#define l9663_B_ENABLED
#define L9663_B_SPI_CHANNEL SpiConf_SpiChannel_SpiChannel_L9663_2
#define L9663_B_SPI_SEQUENCE SpiConf_SpiSequence_SpiSequence_L9663_2

#define WORD_LEN (32 - 2)
#define CRC_LEN 3
#define CRC_LOWER_MASK ((1 << (CRC_LEN)) - 1) // 0b111
#define CRC_INIT_VALUE (0x07)

/*Status register definitions (also used by the runtime health monitor)*/
typedef struct
{
    uint16_t SYNC1_UV      : 1;  // bit0  同步脉冲1欠压
    uint16_t SYNC1_SLOW    : 1;  // bit1  同步脉冲1缓慢/不足
    uint16_t UDB1_FLT      : 1;  // bit2  上行缓冲1写冲突
    uint16_t SYNC1_TOUT    : 1;  // bit3  SYNC1引脚超时
    uint16_t SYNC2_UV      : 1;  // bit4  同步脉冲2欠压
    uint16_t SYNC2_SLOW    : 1;  // bit5  同步脉冲2缓慢/不足
    uint16_t UDB2_FLT      : 1;  // bit6  上行缓冲2写冲突
    uint16_t SYNC2_TOUT    : 1;  // bit7  SYNC2引脚超时
    uint16_t VAS_UVL       : 1;  // bit8  VAS低压关断
    uint16_t VAS_OV        : 1;  // bit9  VAS过压
    uint16_t VAS_UV        : 1;  // bit10 VAS欠压
    uint16_t OTP_CRC_ERR   : 1;  // bit11 OTP CRC错误
    uint16_t SPI_FLT       : 1;  // bit12 SPI故障
    uint16_t XCT_RUN       : 1;  // bit13 XCT运行中
    uint16_t XCT_ABT       : 1;  // bit14 XCT被中止
    uint16_t XCT_COMPL     : 1;  // bit15 XCT完成
} L9663_SR1_BITS_ST;
typedef struct
{
    uint16_t UV1_XCT_STG1 : 1;  // bit0  PSI1 欠压或 XCT 短路
    uint16_t OT1          : 1;  // bit1  过温
    uint16_t STG1         : 1;  // bit2  对地短路
    uint16_t LKG1         : 1;  // bit3  漏电到地
    uint16_t STB1         : 1;  // bit4  对电池短路
    uint16_t OL1          : 1;  // bit5  开路
    uint16_t BE1          : 1;  // bit6  Buffer 空错误
    uint16_t XCT1_R       : 1;  // bit7  XCT 结果
    uint16_t UV2_XCT_STG2 : 1;  // bit8  PSI2 欠压或 XCT 短路
    uint16_t OT2          : 1;  // bit9  过温
    uint16_t STG2         : 1;  // bit10 对地短路
    uint16_t LKG2         : 1;  // bit11 漏电到地
    uint16_t STB2         : 1;  // bit12 对电池短路
    uint16_t OL2          : 1;  // bit13 开路
    uint16_t BE2          : 1;  // bit14 Buffer 空错误
    uint16_t XCT2_R       : 1;  // bit15 XCT 结果
} L9663_SR2_BITS_ST;
typedef struct
{
    uint16_t RST           : 1;  // bit0  发生复位
    uint16_t CLK_FLT       : 1;  // bit1  时钟故障
    uint16_t               : 1;  // bit2  保留
    uint16_t PSI1_ON       : 1;  // bit3  通道1已使能
    uint16_t UDB1_BUSY     : 1;  // bit4  上行缓冲1忙
    uint16_t SYNC1_STAT    : 1;  // bit5  SYNC1引脚电平状态
    uint16_t               : 1;  // bit6  保留
    uint16_t PSI2_ON       : 1;  // bit7  通道2已使能
    uint16_t UDB2_BUSY     : 1;  // bit8  上行缓冲2忙
    uint16_t SYNC2_STAT    : 1;  // bit9  SYNC2引脚电平状态
    uint16_t               : 2;  // bit10-11 保留
    uint16_t FIFO_LCK      : 1;  // bit12 FIFO锁定
    uint16_t VAS_ON        : 1;  // bit13 VAS调节器开启
    uint16_t INITDATA_RDY  : 1;  // bit14 初始化数据就绪
    uint16_t STS_EN        : 1;  // bit15 STS寄存器可写
} L9663_SR3_BITS_ST;
typedef union
{
    uint16 U;
    L9663_SR1_BITS_ST B;
} L9663_SR1_VAL_UT;
typedef union
{
    uint16 U;
    L9663_SR2_BITS_ST B;
} L9663_SR2_VAL_UT;
typedef union
{
    uint16 U;
    L9663_SR3_BITS_ST B;
} L9663_SR3_VAL_UT;
typedef struct
{
    float32 Sensor_g_Val[2 * L9663_TIME_SLOT_NUM];//uint: g
    uint16  Sensor_ErrorCode_10bit[2 * L9663_TIME_SLOT_NUM];
} L9663_Get_Sensor_Val_ST;


/*============================================================================*
 * Exported Object Definitions (global)
 *============================================================================*/

/*============================================================================*
 * Local Object Definitions (static)
 *============================================================================*/
/*============================================================================*
 * Local Function Prototypes
 *============================================================================*/
/*============================================================================*
 * Local Inline Function Definitions and Function-Like Macros
 *============================================================================*/

extern L9663_Get_Sensor_Val_ST L9663_Get_Sensor_Val[];

/* 传感器16位故障码（手册故障代码表），索引+1对应枚举 */
typedef enum {
    SENSOR_ERR_NONE = 0,             /* 正常 */
    SENSOR_ERR_OTP_INTEGRITY_CHECK,  /* OTP完整性检查错误 */
    SENSOR_ERR_OTP_INTEGRITY_CUST,   /* OTP完整性检查错误客户区域 */
    SENSOR_ERR_LOCK_BIT,             /* 锁定位错误 */
    SENSOR_ERR_UNDERVOLTAGE,         /* 欠压错误(AVDD/VDDI) */
    SENSOR_ERR_GND_CONNECTION,       /* GND连接错误 */
    SENSOR_ERR_INVALID_CONFIG,       /* 无效配置 */
    SENSOR_ERR_CH1_SLOW_OFFSET_CAL,  /* 通道1慢偏移消除错误 */
    SENSOR_ERR_CH1_FAST_OFFSET_CAL,  /* 通道1快偏移消除错误 */
    SENSOR_ERR_CH1_SELFTEST_FAIL,    /* 自测试失败 通道1 */
    SENSOR_ERR_CH2_SLOW_OFFSET_CAL,  /* 通道2慢偏移消除错误 */
    SENSOR_ERR_CH2_FAST_OFFSET_CAL,  /* 通道2快偏移消除错误 */
    SENSOR_ERR_CH2_SELFTEST_FAIL,    /* 自测试失败 通道2 */
    SENSOR_ERR_OSCILLATOR_MONITOR,   /* 振荡器监控错误 */
    SENSOR_ERR_CHIP_EDGE_DELAM,      /* 芯片边缘分层监控 */
    SENSOR_ERR_MUX_TXDATA,           /* Mux错误/发送数据错误 通道1和2 */
    SENSOR_ERR_UNKNOWN,              /* 收到传感器故障码但表内无匹配 */
    /* 以下为L9663侧错误码(MISO 10位错误字段, 手册Table 6) */
    SENSOR_ERR_L9663_BUFFER_EMPTY,   /* 0x1F0 数据缓冲空(该槽无帧) */
    SENSOR_ERR_L9663_PHY,            /* 0x1F1 物理层错误(对地短路/泄漏/过温/开路) */
    SENSOR_ERR_L9663_STB,            /* 0x1F2 对电源短路 */
    SENSOR_ERR_L9663_SYNC,           /* 0x1F9 同步脉冲错误 */
    SENSOR_ERR_L9663_CRC_PARITY,     /* 0x1F8 CRC/校验错误 */
    SENSOR_ERR_L9663_MANCHESTER      /* 0x1FC Manchester错误(起始位/位数/时序) */
} sensor_error_code_e;

#define SENSOR_ERROR_CODE_NUM (15u)
extern const sint16 sensor_error_code_16bit[SENSOR_ERROR_CODE_NUM];
extern sensor_error_code_e Sensor_Error_Code[L9663_Device_MAX_Num][2 * L9663_TIME_SLOT_NUM];

/* Status register mirrors, refreshed every 10ms by L9663_HealthMonitor_1ms, index = L9663_Device_ET */
extern L9663_SR1_VAL_UT L9663_SR1_Val[L9663_Device_MAX_Num];
extern L9663_SR2_VAL_UT L9663_SR2_Val[L9663_Device_MAX_Num];
extern L9663_SR3_VAL_UT L9663_SR3_Val[L9663_Device_MAX_Num];

extern FUNC(Std_ReturnType, L9663_CODE) L9663_Read(L9663_Device_ET in_device);
extern void L9663_Send_4CHSensorData_to_ASW_1ms(void);
extern void L9663_1ms_MainFunc(void);
extern void L9663_HealthMonitor_1ms(void);

#endif
/* File trailer for Real-Time Workshop generated code.
 *
 * You can customize this file trailer by specifying a different template.
 *
 * [EOF]
*/


























