#ifndef FL_CFG_H
#define FL_CFG_H

#include "MemoryLayout.h"





#define FL_SLEEP_TIMER 0



#define FL_NUM_LOGICAL_BLOCKS (uint8)3u



#define FL_MAX_SEGMENTS (uint8)64u



#define FL_GAP_FILL_VALUE 0xFFu


#if (FL_GAP_FILL_VALUE == 0xFFu)
#define FL_USE_GAP_FILL FALSE
#else
#define FL_USE_GAP_FILL TRUE
#endif




#define FL_DEV_BASE_ADDRESS (MEMLAY_FBL_FLS_DRV_RAM_ADDR)




#define FL_DEV_SIZE (0xF00U)




#define FL_MODE_STAY_TIME (30U)




#define FL_FINGER_PRINT_LENGTH (19U)



#define FL_FLASH_ALIGN_SIZE ((uint32)0x20U)

#define FL_APP_BLOCK_NUM (0U)
#define FL_PARAM_BLOCK_NUM (2U)

#define FL_MAX_ALLOW_PROGRAM_TIME (0x3E8U)

#define FL_APP_CRC_ADDR (0xA00FFFFCU)


#define FL_SUPPLIER_BOOT_PART_NUMBER_LEN (7U)
// #define FL_SUPPLIER_BOOT_PART_NUMBER '0','0','0','0','0','0','0','0','0','0','0','0','0','0','\0'

#define FL_HARDWAREPARTNUMBER_LEN (15U)
#define FL_ECUSERIALNUMBER_LEN (28U)
#define FL_PROGRAMMINGLOCATION_LEN (10U)
#define FL_PROGRAMMINGDATE_LEN (4U)
#define FL_ReadCBootVersion_LEN (32U)
#define FL_ECU_PRODUCT_DATE_LEN (4U)
#define FL_MFGDATA_LEN (4U)
#define FL_HWVERSIONNUMBER_LEN (24U)
#define FL_SWVERSIONNUMBER_LEN (32U)
#define FL_VERSIONNUMBER_LEN (16U)
#define FL_HASHVALUE_LEN (35U)


#define FL_APP_PROG_ATTEMPT_COUNT_LEN (4U)
#define FL_APP_PROG_COUNT_LEN (4U)
#define FL_SIGNATURE_PUBLIC_KEY_STATUS_LEN (1U)

#define FL_PUBLICKEY_Status_LEN (1U)
#define FL_SUPPLIER_BOOT_SW_VERSION_LEN (4U)

#define FL_BOOT_SW_PARTNO_LEN (7U)
#define FL_CBT_VERSION_LEN (4U)

// extern const uint8 FL_SuppierBtPartNumber[FL_SUPPLIER_BOOT_PART_NUMBER_LEN];

extern const uint8 FL_HardwarePartNumber[FL_HARDWAREPARTNUMBER_LEN];

//extern const uint8 FL_ECUSerialNumber[FL_ECUSERIALNUMBER_LEN];
extern const uint8 CBootVersion[FL_ReadCBootVersion_LEN];

extern const uint8 ECU_Product_Date[FL_ECU_PRODUCT_DATE_LEN];
extern const uint8 Boot_PartNum[FL_SUPPLIER_BOOT_PART_NUMBER_LEN];
extern const uint8 CBT_Version[FL_SUPPLIER_BOOT_SW_VERSION_LEN];

extern uint8 StayInBootPduBuf[8U];


#endif
