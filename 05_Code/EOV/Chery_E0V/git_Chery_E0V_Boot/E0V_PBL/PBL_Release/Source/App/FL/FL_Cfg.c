#include "FL.h"
#include "MemoryLayout.h"
#include "FL_Cfg.h"



const FL_BlockDescriptorType FL_BlkInfo[FL_NUM_LOGICAL_BLOCKS] = {
    {MEMLAY_APP_BEGIN_ADDRESS, 0xA8000U, FL_MAX_ALLOW_PROGRAM_TIME, FL_App},
    {FL_DEV_BASE_ADDRESS, FL_DEV_SIZE, 0x00U, FL_FlashDriver},
    {MEMLAY_CAL_BEGIN_ADDRESS, 0x8000U, FL_MAX_ALLOW_PROGRAM_TIME, FL_Parameter},
};


// const uint8 FL_SuppierBtPartNumber[FL_SUPPLIER_BOOT_PART_NUMBER_LEN] = {
//     FL_SUPPLIER_BOOT_PART_NUMBER
// };


const uint8 FL_HardwarePartNumber[FL_HARDWAREPARTNUMBER_LEN] = {
    0U
};


// const uint8 FL_ECUSerialNumber[FL_ECUSERIALNUMBER_LEN] = {
//     0U
// };

uint8 StayInBootPduBuf[8U] = {0x05U, 0x71U, 0x01U, 0xDDU, 0x01U, 0x00U, 0xAAU, 0xAAU};

#pragma protect

const uint8 CBootVersion[FL_ReadCBootVersion_LEN] = {
                                                    '0','0','.','0','1','.','0','0',
                                                    0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                                                    0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                                                    0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U};

const uint8 ECU_Product_Date[FL_ECU_PRODUCT_DATE_LEN] = { 0x20, 0x26, 0x01, 0x01};

const uint8 Boot_PartNum[FL_SUPPLIER_BOOT_PART_NUMBER_LEN] = {'2', '0', '3', '0', '1', '4', '6'};
const uint8 CBT_Version[FL_SUPPLIER_BOOT_SW_VERSION_LEN] = {'0', '1', '0', '2'};
#pragma endprotect