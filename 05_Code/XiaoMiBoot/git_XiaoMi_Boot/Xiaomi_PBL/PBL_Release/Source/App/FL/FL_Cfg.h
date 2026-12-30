#ifndef FL_CFG_H
#define FL_CFG_H

#include "MemoryLayout.h"





#define FL_SLEEP_TIMER 0



#define FL_NUM_LOGICAL_BLOCKS (uint8)6u



#define FL_MAX_SEGMENTS (uint8)64u



#define FL_GAP_FILL_VALUE 0xFFu


#if (FL_GAP_FILL_VALUE == 0xFFu)
#define FL_USE_GAP_FILL FALSE
#else
#define FL_USE_GAP_FILL TRUE
#endif




#define FL_DEV_BASE_ADDRESS (MEMLAY_FBL_FLS_DRV_RAM_ADDR)

#define FL_DEV_SBL_FDB_ADDR (0x70100E00U)

#define FL_DEV_APP_FDB_ADDR (0x70100F00U)

#define FL_DEV_SBL_START_ADDR (0x70100100U)


#define FL_DEV_SIZE (0x1000U)

#define CAL_SEC_START_ADDR (0xA0030000U)
#define CAL_SEC_END_ADDR (0xA0038000U)

#define APP_SEC_START_ADDR (0xA0040000U)
#define APP_SEC_END_ADDR (0xA00FFFFFU)

//#define FL_MODE_STAY_TIME (20U)
#define FL_MODE_STAY_TIME (30U)  //1212WY



#define FL_FINGER_PRINT_LENGTH (26U)



#define FL_FLASH_ALIGN_SIZE ((uint32)0x20U)

#define FL_APP_BLOCK_NUM (0U)
#define FL_PARAM_BLOCK_NUM (2U)

#define FL_MAX_ALLOW_PROGRAM_TIME (0x3E8U)

#define FL_APP_CRC_ADDR (0xA00FFFFCU)
#define FL_CAL_CRC_ADDR (0xA0037FFCU)

#define FL_SUPPLIER_BOOT_PART_NUMBER_LEN (15U)
#define FL_SUPPLIER_BOOT_PART_NUMBER '0','0','0','0','0','0','0','0','0','0','0','0','0','0','\0'

#define FL_HARDWAREPARTNUMBER_LEN (9U)  //changed by WY
#define FL_HARDWAREVERSIONNUMBER_LEN (5U)  //changed by WY
#define FL_ECUSERIALNUMBER_LEN (13U) 
#define FL_PROGRAMMINGLOCATION_LEN (13U)
#define FL_MANUFACTURINGDATE_LEN (4U)
#define FL_PROGRAMMINGDATE_LEN (4U)

#define FL_WriteReadECU_BT_Spec_PN_LEN (7U) /*Add by gyc*/
#define FL_WriteReadBT_SW_VN_LEN (4U)
#define FL_ReadBT_SW_PN_LEN (13U)
#define FL_ReadCBootVersion_LEN (4U)

#define FL_ECU_Suppiler_BT_SW_PN_LEN (7U)  //QY ADD
#define FL_Get_SW_PN_LEN (9U)
#define FL_Get_Hardware_PN_LEN (16U)
#define FL_Get_Hardware_VN_LEN (16U)
#define FL_PSBL_Get_ECU_SW_PN_LEN (27U)
#define FL_Get_ECU_SW_VN_LEN (16U)
#define FL_Get_Calibration_PN_LEN (15U)
#define FL_Get_RB_SW_PN_VN_LEN (7U)
#define FL_Get_SW_CheckSumValue_LEN (8U)

#define FL_PBL_Get_PublicKey_LEN (32U)
#define FL_SBL_Get_PublicKey_LEN (32U)
#define FL_PBL_Get_PBL_DiagDB_PN_LEN (13U)
#define FL_PBL_Get_PBL_SW_VN_LEN (13U)
#define FL_Get_ActiveDiagnosticSession_LEN (1U)
#define FL_PBL_Get_SysSupID_LEN (10U)
#define FL_PBL_Get_ECU_SN_LEN (8U)
#define FL_PBL_Get_VIND_ID_LEN (17U)
#define FL_PBL_Get_SysSup_ECU_HVN_LEN (13U)
#define FL_PBL_Get_RSCT_SND_ID_LEN (13U)
#define FL_PBL_Get_ProgrammingDate_LEN (4U)
#define FL_SBL_Get_PBL_DiagDB_PN_LEN (13U)
#define FL_SBL_Get_SBL_DiagDB_PN_LEN (13U)
#define FL_SBL_Get_PBL_VN_LEN (13U)
#define FL_PBL_Get_PBL_VN_LEN (13U)
#define FL_PSBL_Get_SecurityKeyForSA_LEN (16U)
#define FL_SBL_Get_SysSupID_LEN (10U)
#define FL_SBL_Get_ECU_SN_LEN (8U)
#define FL_SBL_Get_VIND_ID_LEN (17U)
#define FL_SBL_Get_SysSup_ECU_HVN_LEN (13U)
#define FL_SBL_Get_RSCT_SND_ID_LEN (13U)
#define FL_SBL_Get_ProgrammingDate_LEN (4U)

#define FL_SBL_Get_SBL_SVN_LEN (13U)
#define FL_PSBL_Get_ECU_APN_LEN (13U)
#define FL_SBL_Public_Len (292U)




extern const uint8 FL_SuppierBtPartNumber[FL_SUPPLIER_BOOT_PART_NUMBER_LEN];

// extern const uint8 FL_HardwarePartNumber[FL_HARDWAREPARTNUMBER_LEN];
// extern const uint8 FL_HardwareVersionNumber[FL_HARDWAREVERSIONNUMBER_LEN];
extern const uint8 FL_ECUSerialNumber[FL_ECUSERIALNUMBER_LEN];

extern uint8 StayInCBootPduBuf[8U];  //Changed by WY
extern uint8 Jump2RBootPduBuf[8U];   //Added by WY

#endif
