#include "FL.h"
#include "MemoryLayout.h"
#include "FL_Cfg.h"

// 0xA is invalid and 0x1 is valid
FL_Blk_ValidlabelStatus FL_Status = {
   .FL_SBL_FDB = {0XA, 1, 0XA}, 
   .FL_APP_FDB = {0XA, 1, 0XA}, 
   .FL_FlashDriver = {0XA, 1, 0XA},
   .FL_App = {0XA, 1, 0XA},
   .FL_Parameter = {0XA, 1, 0XA}
};

const FL_BlockDescriptorType FL_BlkInfo[FL_NUM_LOGICAL_BLOCKS] = {
    {FL_DEV_SBL_FDB_ADDR,0x2C,0x00U,FL_SBL_FDB, &FL_Status},
    {FL_DEV_APP_FDB_ADDR,0x54,0x00U,FL_APP_FDB, &FL_Status},
    {FL_DEV_BASE_ADDRESS, FL_DEV_SIZE, 0x00U, FL_FlashDriver, &FL_Status},
    {MEMLAY_APP_BEGIN_ADDRESS, 0xA8000U, FL_MAX_ALLOW_PROGRAM_TIME, FL_App, &FL_Status},
    {MEMLAY_CAL_BEGIN_ADDRESS, 0x8000, FL_MAX_ALLOW_PROGRAM_TIME, FL_Parameter, &FL_Status},
    {MEMLAY_RBOOT_BEGIN_ADDRESS,0x14000,FL_MAX_ALLOW_PROGRAM_TIME,FL_RBOOT, NULL_PTR}
};


const uint8 FL_SuppierBtPartNumber[FL_SUPPLIER_BOOT_PART_NUMBER_LEN] = {
    FL_SUPPLIER_BOOT_PART_NUMBER
};


// const uint8 FL_HardwarePartNumber[FL_HARDWAREPARTNUMBER_LEN] = 
// {
//     0U
// };

// const uint8 FL_HardwareVersionNumber[FL_HARDWAREVERSIONNUMBER_LEN] = 
// {
//     0U
// };

const uint8 FL_ECUSerialNumber[FL_ECUSERIALNUMBER_LEN] = 
{
    0U
};



uint8 StayInCBootPduBuf[8U] = {0x00U, 0xFCU, 0x01U, 0xF5U, 0x18U, 0xCCU, 0xCCU, 0xCCU};  //changed by WY
uint8 Jump2RBootPduBuf[8U] = {0x00U, 0xFCU, 0x01U, 0xF5U, 0x18U, 0x52U, 0x42U, 0x54U};   //Added by WY 
#pragma protect

const uint8 CBootVersion[16] = {0x20U,0x21U,0x10U,0x31U,0x17U,0x39U,0x02};

#pragma endprotect

#pragma protect
uint8 SBL_SIGNATURE[0X2C];
uint8 APP_SIGNATURE[0X54];
#pragma endprotect