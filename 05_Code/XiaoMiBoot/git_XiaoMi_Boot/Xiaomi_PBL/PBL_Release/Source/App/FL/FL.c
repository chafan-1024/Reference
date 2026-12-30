#include "FL.h"

#include "SecM.h"
#include "Appl.h"
#include "Dcm.h"
#include "Fls.h"
#include "TSMem.h"
#include "FBL.h"
#include "NvM.h"
#include "MemoryLayout.h"
#include "CanIf.h"
#include "Ignition.h"
#include "Fls_Fee.h"
#include "TimeMeasure.h"
#include "MCuClockInfo.h"
#include "Wdg_MCP131.h"
#include "Algorithmif.h"
#include "Os.h"
#include "Decode_M.h"
#include "Debug.h"

TimeMeasure_Define(FL_FLS);



#define FL_PROGRAM_WORD_SIZE (64U)
#define FL_PROGRAM_SIZE (FL_PROGRAM_WORD_SIZE * 4U)

#define FL_BCD_Validation(x)	((((x) &0x0FU) < 10U) ? (((((x) &0xF0U) >> 4U) < 10U) ? TRUE : FALSE) : FALSE)

#define FL_ConvertBcd2Dec(bcd)	((((bcd) / 16U) * 10U) + ((bcd) % 16U))

#define BASE_VALUE 0xAA
#define STEP_VALUE 0x4C

typedef enum {
    FL_JOB_IDLE,

    FL_JOB_ERASING,

    FL_JOB_PROGRAMMING,

    FL_JOB_CHECKING,

    FL_JOB_DENPEND

} FL_ActiveJobType;


typedef enum {
    FL_REQUEST_STEP,

    FL_TRANSFER_STEP,

    FL_EXIT_TRANSFER_STEP,

    //FL_CHECKSUM_STEP

} FL_DownloadStepType;


typedef struct {


    uint8 fingerPrint[FL_FINGER_PRINT_LENGTH];


    boolean flDrvDownloaded;


    FL_ResultType errorCode;


    boolean blockErased;


    uint8 blockIndex;


    uint32 startAddr;


    uint32 length;


    const uint8 *dataBuff;


    FL_SegmentListType segmentList;


    FL_DownloadStepType downloadStep;


    FL_ActiveJobType activeJob;

} FL_DownloadStateType;

extern FL_SegmentListType AppSegmentList;
extern FL_SegmentListType CalSegmentList;

// const uint8 iv_obfuscated[16];
// const uint8 AES128ROOTKEY_obfuscated[16];
const uint8 iv_obfuscated[16] = {0xe4, 0xe1, 0x2b, 0xf2, 0x2e, 0x63, 0x15, 0x03, 0x16, 0x2c, 0x9b, 0x14, 0x9c, 0xe9, 0xf1, 0xd0};
//{0x4e, 0x8b, 0x5a, 0x8f, 0x4f, 0x2a, 0x9d, 0x7b, 0x1c, 0x3d, 0x4e, 0x5f, 0x6a, 0x7b, 0x8c, 0x9d};
const uint8 AES128ROOTKEY_obfuscated[16] = {0xf4, 0xa8, 0x6b, 0x55, 0x1b, 0x81, 0xd1, 0x71, 0x00, 0x60, 0x12, 0x07, 0xde, 0x6d, 0x48, 0xa3};
//{0x5e, 0x2f, 0x4a, 0x7b, 0x1c, 0x3d, 0x8e, 0x9f, 0x0a, 0x1b, 0x2c, 0x3d, 0x4e, 0x5f, 0x6a, 0x7b};
FL_NvmInfoType FL_NvmInfo;

//#define FL_SBL_DID_START_SEC_CONST
// #pragma protect
#pragma section farrom="FL_SBL_DID"
const FL_SBL_DIDType FL_SBL_DID = {
    .SBL_SVN = {'S', '0', '0', '0', '0', '0', '3', '7', '5', '8', '0', '1', '7'},

    .PBL_DiagDB_PN = {'S', '0', '0', '0', '0', '0', '3', '7', '2', '9', '0', '0', '2'},

    .SBL_DiagDB_PN = {'S', '0', '0', '0', '0', '0', '3', '7', '2', '8', '0', '0', '2'},

    .PBL_VN = {'S', '0', '0', '0', '0', '0', '3', '7', '6', '2', '0', '1', '6'},

    .SysSupID = {'1','7','3','6','2','8',0x20U,0x20U,0x20U,0x20U},

    // .ECU_SN = {0x02U,0x20U},

    .VIND_ID = {0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                0x20U,0x20U,0x20U},

    .SysSup_ECU_HVN = {'H', '0', '0', '0', '0', '0', '0', '5', '1', '5', '0', '1', '7'},

    // .RSCT_SND_ID = {0xAA,},

    // .ProgrammingDate = {0xAA,},

    .ECU_APN = {'P', '0', '0', '0', '0', '2', '6', '5', '2', '5', '0', '0', '1'},

    // .ECU_SW_PN = {0x02U,'S', '0', '0', '0', '0', '0', '3', '7', '5', '9', '0', '0', '4',\
    //                     'S', '0', '0', '0', '0', '0', '3', '7', '6', '1', '0', '0', '4'},

    // .SW_CheckSumValue = {0x20U,0x20U,0x20U,0x20U,0x20U,
    //                     0x20U,0x20U,0x20U}

};
#pragma section farrom restore

#pragma protect
const FL_PBL_DIDType FL_PBL_DID = {

    .PBL_DiagDB_PN = {'S', '0', '0', '0', '0', '0', '3', '7', '2', '9', '0', '0', '2'},

    .PBL_VN = {'S', '0', '0', '0', '0', '0', '3', '7', '6', '2', '0', '1', '7'},

    .SysSupID = {'1','7','3','6','2','8',0x20U,0x20U,0x20U,0x20U},

    .ECU_SN = {0x02U,0x20U},

    .VIND_ID = {0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                0x20U,0x20U,0x20U},

    .SysSup_ECU_HVN = {'H', '0', '0', '0', '0', '0', '0', '5', '1', '5', '0', '1', '7'},

    .RSCT_SND_ID = {0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                    0x20U,0x20U,0x20U,0x20U,0x20U,0x20U},

    .ProgrammingDate = {0x20U,0x20U,0x20U,0x20U},

    .ECU_APN = {'P', '0', '0', '0', '0', '2', '6', '5', '2', '5', '0', '0', '1'},

    // .ECU_SW_PN = { 0x02U,'S', '0', '0', '0', '0', '0', '3', '7', '5', '9', '0', '0', '4',\
    //                      'S', '0', '0', '0', '0', '0', '3', '7', '6', '1', '0', '0', '4'},


};
#pragma endprotect
uint8 Tempkey_SA[16] = {0};
uint8 Securekey_SA[16] = {0};
uint8 Devlopment_KEY[16] = {0xFF, 0xff, 0xff, 0xff, 0xFF, 0xff, 0xff, 0xff, 0xFF, 0xff, 0xff, 0xff, 0xFF, 0xff, 0xff, 0xff};
uint8 RoutineStatusRecordComplete = FALSE,RoutineStatusRecordCompatible = FALSE;
uint8 Routine0202Status = FALSE;
// #pragma endprotect
//#define FL_SBL_DID_STOP_SEC_CONST

STATIC FL_DownloadStateType downloadStatus;


STATIC uint32 programLength;


STATIC uint32 alignedProgramSize;


STATIC boolean FL_FingerPrintIsWrited = FALSE;

STATIC uint8 programData[FL_PROGRAM_WORD_SIZE*4];

STATIC uint8 SBL_DECOMPRESSE_BUFFER[256];

uint16 CodeAttemptCounter = 0U;
boolean FL_AppComFlag = FALSE;
uint16 DataAttemptCounter = 0U;
boolean sbl_Complet_Flag = FALSE;

boolean StayInCBootResponse = FALSE;   //changed by WY
boolean Jump2RBootResponse = FALSE;     //Added by WY
STATIC boolean PreConditionCheckSuccess = TRUE;


STATIC tFlashParam flashParamInfo = {
    FLASH_DRIVER_VERSION_PATCH,
    FLASH_DRIVER_VERSION_MINOR,
    FLASH_DRIVER_VERSION_MAJOR,
    0x00u,
    kFlashOk,
    0x0000u,
    0x00000000uL,
    0x00000000uL,
    NULL_PTR,
    &Appl_UpdateTriggerCondition,
};

#pragma protect
Fl_EraseSegmentInfoListType Fl_EraseSegmentInfoList = {0U};
uint32 ProgramSuccessCnt = 0U;
#pragma endprotect
typedef void ( * AppStartType ) ( void );
STATIC FUNC ( void, FBL_CODE ) CBoot_Jump2RBoot ( void );
STATIC FUNC ( void, FBL_CODE ) CBoot_Jump2RBoot ( void ) 
{
     // Add for Cboot check Rboot before jump to rboot
        if(FBL_CheckRBootDynamicSig() == TRUE)      
        {
            Mcal_DisableAllInterrupts();
            ( * ( ( AppStartType ) MEMLAY_RBoot_START ) ) ();
        }
    
}

STATIC uint32 FL_GetAlignSize ( void );

STATIC FL_ResultType FL_Erasing ( void );

STATIC FL_ResultType FL_CheckDownloadSegment ( void );

STATIC FL_ResultType FL_ProgrammingAlignData ( void );

STATIC FL_ResultType FL_ProgrammingData ( void );

STATIC FL_ResultType FL_Programming ( void );

#if(FL_USE_GAP_FILL == TRUE)
STATIC FL_ResultType FL_FillGap ( void );
#endif

STATIC FL_ResultType FL_CheckSuming ( void );

STATIC FL_ResultType FL_UpdateNvm ( void );

STATIC void FL_ClearFlsDriver ( void );

STATIC FL_ResultType FL_FindBlock ( uint32 Addr, uint32 Length, uint8 * BlockNumberPtr );

STATIC FL_ResultType FL_FindSegment ( uint32 Addr, uint32 Length, uint16 * BlockNumberPtr );
STATIC FL_ResultType FL_FindSegmentInCheck ( uint32 Addr, uint32 Length, uint8 BlockIndex);

STATIC FL_ResultType FL_CheckDependency ( void );
void FL_InitState ( void ) {
    uint8 NvmBlock_Index = 0U;

    if ( TRUE == downloadStatus.flDrvDownloaded ) {
        ( BLFlash_InfoPtr->flashInitFct ) ( &flashParamInfo );
    } else {
        ;
    }


    downloadStatus.blockErased = FALSE;

    /* software reset donot clear the flash driver download status. 0411*/
    //downloadStatus.flDrvDownloaded = FALSE;


    downloadStatus.downloadStep = FL_REQUEST_STEP;


    downloadStatus.activeJob = FL_JOB_IDLE;
    downloadStatus.blockIndex = 0U;

    for ( NvmBlock_Index = 0U; NvmBlock_Index < FL_NUM_LOGICAL_BLOCKS; NvmBlock_Index++ ) {
        FL_NvmInfo.blockInfo[NvmBlock_Index].blkValid = FALSE;
        FL_NvmInfo.blockInfo[NvmBlock_Index].blkProgAttempt = 0U;
        FL_NvmInfo.blockInfo[NvmBlock_Index].blkChecksum = 0U;
    }

    Fl_EraseSegmentInfoList.SegmentIndex = 0U;

    for ( NvmBlock_Index = 0U; NvmBlock_Index < FL_MAX_SEGMENTS; NvmBlock_Index++ ) {
        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[NvmBlock_Index].address = 0U;
        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[NvmBlock_Index].length = 0U;
        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[NvmBlock_Index].IsErase = FALSE;
        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[NvmBlock_Index].IsValid = FALSE;
        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[NvmBlock_Index].IsProgram = FALSE;
        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[NvmBlock_Index].IsProgramComplete = FALSE;
    }

    FL_AppComFlag = FALSE;
    FL_FingerPrintIsWrited = FALSE;
    PreConditionCheckSuccess = TRUE;
}
void FL_InitStateI ( void ) {

    downloadStatus.flDrvDownloaded = FALSE;
    downloadStatus.blockIndex = 0U;
}
uint16 FL_ReadBootSWVersion ( uint8 *readData ) {

    return 10U;
}
uint16 FL_ReadShopId ( uint8 *readData ) {

    return 0;
}


uint16 FL_ReadCodeAttemptCount ( uint8 *readData ) 
{
    uint16 Cnt;
    Cnt = FBL_GetCodeAttemptCounter();
    TS_Mem_Set2ByteWithBE ( readData, Cnt );
    return 2U;
}

uint16 FL_ReadDataAttemptCount ( uint8 *readData ) 
{
    uint16 Cnt;
    Cnt = FBL_GetDataAttemptCounter();
    TS_Mem_Set2ByteWithBE ( readData, Cnt );
    return 2U;
}

uint16 FL_ReadBWManufacturingDate ( uint8 *readData ) 
{
    FBL_GetBWManufacturingDate(readData);

    return 4U;
}

uint16 FL_ReadAppProgCount ( uint8 *readData ) 
{
    uint32 Cnt;

    Cnt = FBL_GetAppProgramSuccessCounter();
    TS_Mem_Set4ByteWithBE ( readData, Cnt );

    return 4U;
}

uint16 FL_ReadMaxAlowAtemptCount ( uint8 *readData ) {
    TS_Mem_Set4ByteWithBE ( readData, FL_MAX_ALLOW_PROGRAM_TIME );
    return 4U;
}

uint16 FL_PBL_GetDcmSession ( uint8 *readData ) {
    *readData = Dcm_GetSessionMode();
    return 1U;
}

uint16 FL_SBL_GetDcmSession ( uint8 *readData ) {
    *readData = Dcm_GetSessionMode();
    return 1U;
}


uint16 FL_GetDcmSession ( uint8 *readData ) {
    *readData = Dcm_GetSessionMode();
    return 1U;
}
#if 0
uint16 FL_BtPartNumber ( uint8 *readData ) {
    TS_MemCpy ( readData, Boot_BlockID.PartNumber, FL_SUPPLIER_BOOT_PART_NUMBER_LEN );

    return FL_SUPPLIER_BOOT_PART_NUMBER_LEN;
}
#endif

uint16 FL_ReadHardwarePartNumber ( uint8 *readData ) 
{
    uint8 *FL_HardwarePartNumber = HardwarePartNumber_ADDR;
    TS_MemCpy ( readData, FL_HardwarePartNumber, FL_HARDWAREPARTNUMBER_LEN );
    return FL_HARDWAREPARTNUMBER_LEN;
}

uint16 FL_ReadHardwareVersionNumber ( uint8 *readData ) 
{   
    uint8 *FL_HardwareVersionNumber = HardwareVersionNumber_ADDR;
    TS_MemCpy ( readData, FL_HardwareVersionNumber, FL_HARDWAREVERSIONNUMBER_LEN );
    return FL_HARDWAREVERSIONNUMBER_LEN;
}

uint16 FL_PBL_Get_ECU_APN ( uint8 *readData ) 
{   
    // uint8 *FL_ECUSerialNumber=ECUSerialNumber_ADDR;

    TS_MemCpy ( readData, FL_PBL_DID.ECU_APN, FL_PSBL_Get_ECU_APN_LEN );
    return FL_PSBL_Get_ECU_APN_LEN;
}


uint16 FL_PSBL_Get_ECU_APN ( uint8 *readData ) 
{   
    // uint8 *FL_ECUSerialNumber=ECUSerialNumber_ADDR;
    // TS_MemCpy ( readData, FL_ECUSerialNumber, FL_PSBL_Get_ECU_APN_LEN );
    TS_MemCpy ( readData, FL_SBL_DID.ECU_APN, FL_PSBL_Get_ECU_APN_LEN );
    return FL_PSBL_Get_ECU_APN_LEN;
}




uint16 FL_ReadProgrammingLocation ( uint8 *readData ) {
    FBL_GetProgrammingLocation ( readData );
    return FL_PROGRAMMINGLOCATION_LEN;
}

uint16 FL_ReadProgrammingDate ( uint8 *readData ) 
{

    FBL_GetProgrammingDate(readData);
    return FL_PROGRAMMINGDATE_LEN;
}

uint16 FL_ReadECU_BT_Spec_PN ( uint8 *readData ) 
{   
    TS_MemCpy ( readData, Boot_PflashDID.ECU_BT_Spec_PN, FL_WriteReadECU_BT_Spec_PN_LEN );
    return FL_WriteReadECU_BT_Spec_PN_LEN;
}

#if 0
uint16 FL_ReadBT_SW_VN ( uint8 *readData ) 
{   
    TS_MemCpy ( readData, Boot_PflashDID.BT_SW_VN, FL_WriteReadBT_SW_VN_LEN );
    return FL_WriteReadBT_SW_VN_LEN;
}


uint16 FL_ReadBT_SW_PN ( uint8 *readData ) 
{   
     
    TS_MemCpy ( readData, Boot_PflashDID.ECU_Suppiler_BT_SW_PN, FL_ReadBT_SW_PN_LEN );
    return FL_ReadBT_SW_PN_LEN;
}
#endif // 0


uint16 FL_ReadCBootVersion ( uint8 *readData ) 
{   
    TS_MemCpy ( readData, Boot_PflashDID.CBootVersion, FL_ReadCBootVersion_LEN );
    return FL_ReadCBootVersion_LEN;
}

uint16 FL_GetECU_Suppiler_BT_SW_PN ( uint8 *readData ) {
    uint8 ECU_Suppiler_BT_SW_PN_1[7] = {0x02,0x00,0x02,0x03,0x09,0x09,0x01};
    TS_MemCpy ( readData, ECU_Suppiler_BT_SW_PN_1, FL_ECU_Suppiler_BT_SW_PN_LEN );

    return FL_ECU_Suppiler_BT_SW_PN_LEN;
}

uint16 FL_Get_SW_PN ( uint8 *readData ) {

    const uint8 SW_PNNumbwe[9]={0x00U,0x17U,0x00U,0x12U,0x05U,0xBFU,0x00U,0x01U,0x02U};
    TS_MemCpy ( readData, (uint8 * )SW_PNNumbwe, FL_Get_SW_PN_LEN );

    return FL_Get_SW_PN_LEN;
}

uint16 FL_Get_ECU_Hardware_PN ( uint8 *readData ) {

    TS_MemCpy ( readData, (uint8 * )0xA0014100, FL_Get_Hardware_PN_LEN );

    return FL_Get_Hardware_PN_LEN;
}

uint16 FL_Get_ECU_Hardware_VN ( uint8 *readData ) {

    TS_MemCpy ( readData, (uint8 * )0xA0014110, FL_Get_Hardware_VN_LEN );

    return FL_Get_Hardware_VN_LEN;
}

// uint16 FL_PBL_Get_ECU_SW_PN ( uint8 *readData ) {
  
//     TS_MemCpy ( readData, FL_PBL_DID.ECU_SW_PN, FL_PSBL_Get_ECU_SW_PN_LEN );

//     return FL_PSBL_Get_ECU_SW_PN_LEN;
// }


// uint16 FL_PSBL_Get_ECU_SW_PN ( uint8 *readData ) {

//     TS_MemCpy ( readData, FL_SBL_DID.ECU_SW_PN, FL_PSBL_Get_ECU_SW_PN_LEN );

//     return FL_PSBL_Get_ECU_SW_PN_LEN;
// }

uint16 FL_Get_SW_CheckSumValue ( uint8 *readData ) {

    TS_MemCpy ( readData, (uint8 *)0xA0013FBC, (FL_Get_SW_CheckSumValue_LEN / 2) );
    TS_MemCpy ( (readData + (FL_Get_SW_CheckSumValue_LEN / 2) * sizeof(uint8)), (uint8 *)0xA00FFFFC, (FL_Get_SW_CheckSumValue_LEN / 2) );

    return FL_Get_SW_CheckSumValue_LEN;
}

uint16 FL_Get_ECU_SW_VN ( uint8 *readData ) {

    const uint8 ECU_SWVersionNumbwe[4]={0x30U,0x31U,0x32U,0x30U};
    TS_MemCpy ( readData, ECU_SWVersionNumbwe, FL_Get_ECU_SW_VN_LEN );

    return FL_Get_ECU_SW_VN_LEN;
}

uint16 FL_Get_Calibration_PN ( uint8 *readData ) {

    const uint8 Calibration_PNNumbwe[7]={0x32U,0x30U,0x32U,0x35U,0x38U,0x39U,0x38U};
    TS_MemCpy ( readData,Calibration_PNNumbwe, FL_Get_Calibration_PN_LEN );

    return FL_Get_Calibration_PN_LEN;
}

uint16 FL_Get_RB_SW_PN_VN ( uint8 *readData ) {

    TS_MemCpy ( readData, (uint8 * )0xA002FFF0, FL_Get_RB_SW_PN_VN_LEN );

    return FL_Get_RB_SW_PN_VN_LEN;
}


uint16 FL_PBL_Get_PBL_SW_VN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_PBL_DID.PBL_VN, FL_PBL_Get_PBL_SW_VN_LEN );

    return FL_PBL_Get_PBL_SW_VN_LEN;
}

uint16 FL_PBL_Get_PublicKey ( uint8 *readData ) {
    FBL_GetPublicKeyCheckSum(readData);

    return FL_PBL_Get_PublicKey_LEN;
}

uint16 FL_PBL_Get_PBL_DiagDB_PN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_PBL_DID.PBL_DiagDB_PN, FL_PBL_Get_PBL_DiagDB_PN_LEN );

    return FL_PBL_Get_PBL_DiagDB_PN_LEN;
}

uint16 FL_Get_UCB_Status ( uint8 *readData ) {
    *readData = FLASH0_PROCONDBG.B.DBGIFLCK;
    return 1U;
}


uint16 FL_Get_UCB_Pflash_Status(uint8 *readData) {
    uint8 status = 0U;
    status |= (FLASH0_PROCONP0.B.S0L << 0); 
    status |= (FLASH0_PROCONP0.B.S1L << 1); 
    status |= (FLASH0_PROCONP0.B.S2L << 2); 
    status |= (FLASH0_PROCONP0.B.S3L << 3);
    status |= (FLASH0_PROCONP0.B.S4L << 4);  
    *readData = status;
    return 1U;
}


uint16 FL_Get_ActiveDiagnosticSession ( uint8 *readData ) {
    const uint8 ActiveDiagnosticSession=0xFFU;
    readData = ActiveDiagnosticSession;
    return FL_Get_ActiveDiagnosticSession_LEN;
}

uint16 FL_PBL_Get_SysSupID ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_PBL_DID.SysSupID, FL_PBL_Get_SysSupID_LEN );

    return FL_PBL_Get_SysSupID_LEN;
}

uint16 FL_PBL_Get_ECU_SN ( uint8 *readData ) {


    uint8 i = 0;
    uint8 temp[8],temp1[4]; 
    uint8 j = 0;
    uint8 readSUPL_DAILY_SEQb[2] = {0};

    TS_MemCpy ( temp, (uint8 * )0xA001500C, FL_PBL_Get_ECU_SN_LEN );
    TS_MemCpy ( temp1, (uint8 * )0xA0015016, 4 );

    for (i = 0; i < FL_SBL_Get_ECU_SN_LEN; i++) {
        temp[i] &= 0x0FU;
    }

    for (j = 0; j < 4; j++) {
        readData[j] = (temp[2 * j] << 4) | temp[2 * j + 1];
        if(readData[j] > 0x99U )
        {
            readData[j] += 6U;
        }
    }

    for (i = 0; i < 4; i++) {
        temp1[i] &= 0x0F;
    }

    for (j = 0; j < 2; j++) {
        readSUPL_DAILY_SEQb[j] = (temp1[2 * j] << 4) | temp1[2 * j + 1];
        if(readSUPL_DAILY_SEQb[j] > 0x99U )
        {
            readSUPL_DAILY_SEQb[j] += 6U;
        }
    }

    readData[4] = 0x00;
    readData[5] = 0x00;
    readData[6] = readSUPL_DAILY_SEQb[0];
    readData[7] = readSUPL_DAILY_SEQb[1];

    return FL_PBL_Get_ECU_SN_LEN;
}

uint16 FL_PBL_Get_VIND_ID ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_PBL_DID.VIND_ID, FL_PBL_Get_VIND_ID_LEN );

    return FL_PBL_Get_VIND_ID_LEN;
}

uint16 FL_PBL_Get_SysSup_ECU_HVN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_PBL_DID.SysSup_ECU_HVN, FL_PBL_Get_SysSup_ECU_HVN_LEN );

    return FL_PBL_Get_SysSup_ECU_HVN_LEN;
}

uint16 FL_PBL_Get_RSCT_SND_ID ( uint8 *readData ) {

    // NvM_SyncReadBlock(NVM_SHAREDBLOCK2, FL_SBL_Get_RSCT_SND_ID_LEN, readData);

    NvM_ReadBlock( NVM_BLOCK_SHAREDBLOCK2, NVM_BLOCK_SHAREDBLOCK2_LEN, ( uint8 * ) NvMBUf_ShareBlock2 );
    do
    {
        //NvM_MainFunction();
        Appl_UpdateTriggerCondition();

    } while(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK2) == FALSE);

    TS_MemCpy(readData,NvMBUf_ShareBlock2,NVM_BLOCK_SHAREDBLOCK2_LEN);

    return NVM_BLOCK_SHAREDBLOCK2_LEN;
}

uint16 FL_PBL_Get_ProgrammingDate ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_PBL_DID.ProgrammingDate, FL_PBL_Get_ProgrammingDate_LEN );

    return FL_PBL_Get_ProgrammingDate_LEN;
}

uint16 FL_SBL_Get_PublicKey ( uint8 *readData ) {
                                  
    FBL_GetPublicKeyCheckSum(readData);

    return FL_SBL_Get_PublicKey_LEN;
}   

uint16 FL_SBL_Get_SBL_SVN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.SBL_SVN, FL_SBL_Get_SBL_SVN_LEN );

    return FL_SBL_Get_SBL_SVN_LEN;

}   

uint16 FL_SBL_Get_PBL_DiagDB_PN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.PBL_DiagDB_PN, FL_SBL_Get_PBL_DiagDB_PN_LEN );

    return FL_SBL_Get_PBL_DiagDB_PN_LEN;
}

uint16 FL_SBL_Get_SBL_DiagDB_PN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.SBL_DiagDB_PN, FL_SBL_Get_SBL_DiagDB_PN_LEN );

    return FL_SBL_Get_SBL_DiagDB_PN_LEN;;
}

uint16 FL_PSBL_Get_SecurityKeyForSA ( uint8 *readData ) {

    FBL_GetSecurityKeyForSA(readData);

    return FL_PSBL_Get_SecurityKeyForSA_LEN;
}
uint16 FL_PBL_Get_SecurityKeyForSA ( uint8 *readData ) {

    FBL_GetSecurityKeyForSA(readData);

    return FL_PSBL_Get_SecurityKeyForSA_LEN;
}


uint16 FL_SBL_Get_PBL_VN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.PBL_VN, FL_SBL_Get_PBL_VN_LEN );

    return FL_SBL_Get_PBL_VN_LEN;;
}

uint16 FL_SBL_Get_SysSupID ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.SysSupID, FL_SBL_Get_SysSupID_LEN );

    return FL_SBL_Get_SysSupID_LEN;
}

uint16 FL_SBL_Get_ECU_SN ( uint8 *readData ) {

    uint8 i = 0;
    uint8 temp[8],temp1[4]; 
    uint8 j = 0;
    uint8 readSUPL_DAILY_SEQb[2] = {0};

    TS_MemCpy ( temp, (uint8 * )0xA001500C, FL_SBL_Get_ECU_SN_LEN );
    TS_MemCpy ( temp1, (uint8 * )0xA0015016, 4 );

    for (i = 0; i < FL_SBL_Get_ECU_SN_LEN; i++) {
        temp[i] &= 0x0F;
    }

    for (j = 0; j < 4; j++) {
        readData[j] = (temp[2 * j] << 4) | temp[2 * j + 1];
        if(readData[j] > 0x99U )
        {
            readData[j] += 6U;
        }
    }

    for (i = 0; i < 4; i++) {
        temp1[i] &= 0x0F;
    }

    for (j = 0; j < 2; j++) {
        readSUPL_DAILY_SEQb[j] = (temp1[2 * j] << 4) | temp1[2 * j + 1];
        if(readSUPL_DAILY_SEQb[j] > 0x99U )
        {
            readSUPL_DAILY_SEQb[j] += 6U;
        }
    }

    readData[4] = 0x00;
    readData[5] = 0x00;
    readData[6] = readSUPL_DAILY_SEQb[0];
    readData[7] = readSUPL_DAILY_SEQb[1];

    return FL_SBL_Get_ECU_SN_LEN;
}

uint16 FL_SBL_Get_VIND_ID ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.VIND_ID, FL_SBL_Get_VIND_ID_LEN );

    return FL_SBL_Get_VIND_ID_LEN;
}

uint16 FL_SBL_Get_SysSup_ECU_HVN ( uint8 *readData ) {

    TS_MemCpy ( readData, FL_SBL_DID.SysSup_ECU_HVN, FL_SBL_Get_SysSup_ECU_HVN_LEN );

    return FL_SBL_Get_SysSup_ECU_HVN_LEN;
}

uint16 FL_SBL_Get_RSCT_SND_ID ( uint8 *readData ) {

    NvM_ReadBlock( NVM_BLOCK_SHAREDBLOCK2, NVM_BLOCK_SHAREDBLOCK2_LEN, ( uint8 * ) NvMBUf_ShareBlock2 );
    do
    {
        //NvM_MainFunction();
        Appl_UpdateTriggerCondition();

    } while(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK2) == FALSE);

    TS_MemCpy(readData,NvMBUf_ShareBlock2,NVM_BLOCK_SHAREDBLOCK2_LEN);

    return NVM_BLOCK_SHAREDBLOCK2_LEN;
}

// uint16 FL_SBL_Get_ProgrammingDate ( uint8 *readData ) {

//     TS_MemCpy ( readData, FL_SBL_DID.ProgrammingDate, FL_SBL_Get_ProgrammingDate_LEN );

//     return FL_SBL_Get_ProgrammingDate_LEN;
// }

uint32 FL_ReadMemory ( uint32 address, uint32 length, uint8 * data ) {
    uint32 readLength = 0x00U;
    uint8 BlockNum;

    if ( FL_FindBlock ( address, length, &BlockNum ) == FL_OK ) {
        TS_MemCpy ( ( void * ) data, ( void * ) address, length );
        readLength = length;
    }

    return readLength;
}


FL_ResultType FL_WriteDebugPassword ( const uint8 *data, const uint16 length ) 
{
    FL_ResultType ret = FL_OK;
    uint32 Date;

    if((32 != length) || (downloadStatus.flDrvDownloaded != TRUE) || (GetFctEnableStatus() != 1))
    {
        ret = FL_INVALID_DATA;
    }

    if ( FL_OK == ret ) 
    {
        Dcm_SendPendingNrc();

        ret = ActivateSecureDebug(data);

        if(ret != FL_OK)
        {
            ret = FL_INVALID_DATA;
        }
    }
    return ret;
}

FL_ResultType FL_WritePFlashPassword ( const uint8 *data, const uint16 length ) 
{
    FL_ResultType ret = FL_OK;
    uint32 Date;

    if((32 != length) || (downloadStatus.flDrvDownloaded != TRUE) || (GetFctEnableStatus() != 1))
    {
        ret = FL_INVALID_DATA;
    }

    if ( FL_OK == ret ) 
    {
        Dcm_SendPendingNrc();

        ret = ActivateSecurePFlash(data);	
        
        if(ret != FL_OK)
        {
            ret = FL_INVALID_DATA;
        }
    }
    return ret;
}

FL_ResultType FL_WritePublicKey ( const uint8 *data, const uint16 length ) {
    FL_ResultType ret = FL_OK;
    uint8 TempHash[32];
    PublicKeyType TempProduction_Key = *(PublicKeyType *)data;

    uint8 AES128KEY_temp[16] = {0};
    uint8 iv_temp[16] = {0};
    uint8 encry_data[256] = {0};

    if ( FL_SBL_Public_Len != length ) {
        ret = FL_INVALID_DATA;
    }

    if(ret == FL_OK)
    {
        if(CheckProductionKeyValid() == FL_FAILED)
        {
            ret = FL_ERR_DATA;
        }
        else
        {
            Calculate_hash_start(ZY_MBEDTLS_MD_SHA256);

            Calculate_hash_update((uint8 *)&TempProduction_Key, sizeof(TempProduction_Key.PublicKeyExponent) + sizeof(TempProduction_Key.PublicKeyModulus));

            Calculate_hash_finish(TempHash);

            ret = TS_MemCmp(TempHash, TempProduction_Key.PublicKeyCheckSum, sizeof(TempProduction_Key.PublicKeyCheckSum));

            if(ret != FL_OK)
            {
                ret = FL_ERR_DATA;
            }
        }
    }

    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();

        memcpy(AES128KEY_temp,AES128ROOTKEY_obfuscated,16);
        memcpy(iv_temp,iv_obfuscated,16);

        deobfuscate(AES128KEY_temp);
        deobfuscate(iv_temp);

        aes_cbc_encrypt(TempProduction_Key.PublicKeyModulus,256,encry_data,AES128KEY_temp,16,iv_temp,0);
        
        memcpy(TempProduction_Key.PublicKeyModulus,encry_data,256);
        FBL_SetPublickey ( (uint8 *)&TempProduction_Key );//FBL_SetPublickey ( data );
    }

    return ret;
}


FL_ResultType FL_WriteBWManufacturingDate ( const uint8 *data, const uint16 length ) {
    FL_ResultType ret = FL_OK;

    if ( FL_MANUFACTURINGDATE_LEN != length ) {
        ret = FL_INVALID_DATA;
    }


    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();
        FBL_SetBWManufacturingDate ( data );
    }


    return ret;
}

#if 1
FL_ResultType FL_WriteReadProgrammingDate ( const uint8 *data, const uint16 length ) 
{
    FL_ResultType ret = FL_OK;
    uint32 Date;

    if (FL_PROGRAMMINGDATE_LEN != length)
    {
        ret = FL_INVALID_DATA;
    }

    /* The first two bytes represent the year, the third byte represents the month, and the fourth byte represents the day */
    uint16 year = (data[0] << 8) | data[1];
    uint8 month = data[2];
    uint8 day = data[3];

    /* The effective range is 1900 to 2100 */
    if (year < 0x1900 || year > 0x2100)
    {
        ret = FL_INVALID_DATA;
    }

    /* Month is valid from 1 to 12 */
    if (month < 0x01 || month > 0x12)
    {
        ret = FL_INVALID_DATA;
    }

    /* The effective range of the day varies according to the month */
    if (month == 0x01 || month == 0x03 || month == 0x05 || month == 0x07 || month == 0x08 || month == 0x10 || month == 0x12)
    {
        /* This month has 31 days */
        if (day < 0x01 || day > 0x31)
        {
            ret = FL_INVALID_DATA;
        }
    }
    else if (month == 0x04 || month == 0x06 || month == 0x09 || month == 0x11)
    {
        /* This month has 30 days */
        if (day < 0x01 || day > 0x30)
        {
            ret = FL_INVALID_DATA;
        }
    }
    else if (month == 0x02)
    {
        /* In February, consider leap years */
        if (day < 0x01 || day > 0x29)
        {
            ret = FL_INVALID_DATA;
        }
    }

    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();
        FBL_SetProgrammingDate ( data );
    }
    return ret;
}
#endif

FL_ResultType FL_WriteRepairShopCodeOrTesterSerialNumberDataIdentifier ( const uint8 *data, const uint16 length ) 
{    
    FL_ResultType ret = FL_OK;
    uint8 Repair[length];

    if ( 13U != length ) {
        ret = FL_INVALID_DATA;
    }

    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();

        FBL_SetRepairShopCodeOrTesterSerialNumberDataIdentifier ( data);

    }

    return ret;
}


FL_ResultType FL_CheckSumRoutine ( const uint8 *checkSum )
{
    FL_ResultType ret = FL_OK;
    downloadStatus.dataBuff = checkSum;

    if(FL_BlkInfo[BlockNumber].FL_Memory == FL_SBL_FDB)
    {
        BlockNumber = 2; /* Verify SBL Block */
    }

    if((FL_BlkInfo[BlockNumber].FL_Memory == FL_APP_FDB) && (APP_Download_Flag == TRUE))
    {
        BlockNumber = 3; /* Verify APP Block */
    }

    if((FL_BlkInfo[BlockNumber].FL_Memory == FL_APP_FDB) && (Cal_Download_Flag == TRUE))
    {
        BlockNumber = 4; /* Verify CAL Block */
    }

    switch (FL_BlkInfo[BlockNumber].FL_Memory)
    {
    case FL_FlashDriver:
            if(SignFailCnt_SBL < 2 )
            {
                downloadStatus.activeJob = FL_JOB_CHECKING;
                downloadStatus.errorCode = FL_OK;
            } 
            else 
            {
                ret = FL_FAILED;
                FL_InitState();
            }
        break;

    case FL_Parameter:
            if(SignFailCnt_CAL < 2 )
            {
                downloadStatus.activeJob = FL_JOB_CHECKING;
                downloadStatus.errorCode = FL_OK;
            }
            else
            {
                ret = FL_FAILED;
                FL_InitState();
            }
        break;

    case FL_App:
            if(SignFailCnt_APP < 2 )
            {
                downloadStatus.activeJob = FL_JOB_CHECKING;
                downloadStatus.errorCode = FL_OK;
            } 
            else 
            {
                ret = FL_FAILED;
                FL_InitState();
            }
        break;
    
    default:
            ret = FL_FAILED;
            FL_InitState();
        break;
    }

    return ret;
}
FL_ResultType FL_EraseRoutine ( const uint32 earseAddress, const uint32 earseLength ) 
{
    FL_ResultType ret = FL_OK;
    uint8 BlockNum = 0U;
    uint16 SegIndex;
    FL_FingerPrintIsWrited = TRUE;
    // if ( FL_FingerPrintIsWrited == FALSE ) 
    // {
    //     ret = FL_NO_FINGERPRINT;
    // }
    // if ( FL_OK == ret ) 
    // {
        if ( FL_FindBlock ( earseAddress, earseLength, &BlockNum ) != FL_OK ) 
        {
            ret = FL_ERR_ADDR_LENGTH;
        }
    // }
    if ( FL_OK == ret ) 
    {
        if ( FALSE == downloadStatus.flDrvDownloaded ) 
        {
            ret = FL_NO_FLASHDRIVER;
        } 
        else 
        {
            if (( FL_REQUEST_STEP != downloadStatus.downloadStep ) &&
                ( FL_EXIT_TRANSFER_STEP != downloadStatus.downloadStep ) )
            {
                ret = FL_ERR_SEQUENCE;
            }
        }
    } 
    else 
    {
        ;
    }


    if ( FL_OK == ret ) 
    {
        downloadStatus.blockIndex = BlockNum;
        if ( ( ( FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkProgAttempt <
                 FL_BlkInfo[downloadStatus.blockIndex].maxProgAttempt ) ||
                ( 0x00u == FL_BlkInfo[downloadStatus.blockIndex].maxProgAttempt ) ) ) 
        {
            FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = FALSE;
            FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkProgAttempt ++;
            downloadStatus.segmentList.nrOfSegments = 0x00u;
            downloadStatus.blockErased = FALSE;
            downloadStatus.errorCode = FL_OK;
            downloadStatus.startAddr = earseAddress;
            downloadStatus.length = earseLength;
            if ( Fl_EraseSegmentInfoList.SegmentIndex >= FL_MAX_SEGMENTS ) 
            {
                ret = FL_FAILED;
            } 
            else 
            {
                SegIndex = Fl_EraseSegmentInfoList.SegmentIndex;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].address = earseAddress;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].length = earseLength;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsErase = FALSE;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsValid = FALSE;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgram = FALSE;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgramComplete = FALSE;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].Memory = FL_BlkInfo[BlockNum].FL_Memory;
                Fl_EraseSegmentInfoList.SegmentIndex++;
            }
            downloadStatus.activeJob = FL_JOB_ERASING;
        } 
        else 
        {
            ret = FL_FAILED;
        }
    }
    if ( ret != FL_OK ) 
    {
        FL_InitState();
    }
    return ret;
}

LZSSDecodeState SW_Compress_Status;
uint8 BlockNumber = 0U;
FL_ResultType FL_DownloadRequestValid ( const uint32 startAdd, const uint32 length ) {
    FL_ResultType ret = FL_OK;



    downloadStatus.startAddr = startAdd;
    downloadStatus.length = length;



    if ( ( FL_REQUEST_STEP != downloadStatus.downloadStep )
    /* &&( FL_CHECKSUM_STEP != downloadStatus.downloadStep ) */) {
        ret = FL_ERR_SEQUENCE;
    }

    if ( FL_OK == ret ) {
        if ( length == 0U ) {
            ret = FL_ERR_ADDR_LENGTH;
        }
    }

    if ( FL_OK == ret ) {
        ret = FL_FindBlock ( downloadStatus.startAddr, downloadStatus.length, &BlockNumber );
        if(ret != FL_OK)
        {
        	ret = FL_ERR_ADDR_LENGTH;
        }
    }

    if ( ret == FL_OK ) {
        switch ( FL_BlkInfo[BlockNumber].FL_Memory ) {
        case FL_App:
        {
            APP_Download_Flag = TRUE;
            Cal_Download_Flag = FALSE;
            if(FL_BlkInfo[BlockNumber].FL_Memory == FL_APP_FDB)
            {
                SigTable.SDB_StartAddress = FL_ADDR_SWAP(downloadStatus.startAddr);
                SigTable.SDB_Length = FL_ADDR_SWAP(downloadStatus.length);
            }

            if ( FL_FingerPrintIsWrited == TRUE ) {
                if ( TRUE == downloadStatus.flDrvDownloaded ) 
                {
                    ret = FL_CheckDownloadSegment();

                    if ( FL_OK == ret ) {
                        lzss_init_state(&SW_Compress_Status);
                        uint32 alignSize = FL_GetAlignSize() - 1U;
                        alignedProgramSize = downloadStatus.startAddr & alignSize;

                        downloadStatus.downloadStep = FL_TRANSFER_STEP;

                        Appl_Memset ( ( uint8 * ) &programData[0],
                                      ( uint8 ) FL_GAP_FILL_VALUE,
                                      ( uint32 ) FL_PROGRAM_SIZE );
                    }
                } 
                else 
                {
                    ret = FL_NO_FLASHDRIVER;
                }
            } 
            else 
            {
                ret = FL_NO_FINGERPRINT;
            }
        } break;
            
        case FL_Parameter: 
        {
            Cal_Download_Flag = TRUE; 
            APP_Download_Flag = FALSE; 
            if(FL_BlkInfo[BlockNumber].FL_Memory == FL_APP_FDB)
            {
                SigTable.SDB_StartAddress = FL_ADDR_SWAP(downloadStatus.startAddr);
                SigTable.SDB_Length = FL_ADDR_SWAP(downloadStatus.length);
            }

            if ( FL_FingerPrintIsWrited == TRUE ) {
                if ( TRUE == downloadStatus.flDrvDownloaded ) 
                {
                    ret = FL_CheckDownloadSegment();

                    if ( FL_OK == ret ) {
                        lzss_init_state(&SW_Compress_Status);
                        uint32 alignSize = FL_GetAlignSize() - 1U;
                        alignedProgramSize = downloadStatus.startAddr & alignSize;

                        downloadStatus.downloadStep = FL_TRANSFER_STEP;

                        Appl_Memset ( ( uint8 * ) &programData[0],
                                      ( uint8 ) FL_GAP_FILL_VALUE,
                                      ( uint32 ) FL_PROGRAM_SIZE );
                    }
                } 
                else 
                {
                    ret = FL_NO_FLASHDRIVER;
                }
            } 
            else 
            {
                ret = FL_NO_FINGERPRINT;
            }
        } break;

        case FL_FlashDriver: 
        {
            //downloadStatus.flDrvDownloaded = FALSE;
            FlashDrv_Download_Flag = TRUE;
            downloadStatus.downloadStep = FL_TRANSFER_STEP;
            downloadStatus.segmentList.nrOfSegments = 0x01u;
            downloadStatus.segmentList.segmentInfo[0].address = downloadStatus.startAddr;
            downloadStatus.segmentList.segmentInfo[0].length = downloadStatus.length;
        } break;

        case FL_SBL_FDB:
        case FL_APP_FDB:
        {
            SigTable.SDB_StartAddress = FL_ADDR_SWAP(downloadStatus.startAddr);
            SigTable.SDB_Length = FL_ADDR_SWAP(downloadStatus.length);
            downloadStatus.segmentList.segmentInfo[0].address = downloadStatus.startAddr;
            downloadStatus.segmentList.segmentInfo[0].length = downloadStatus.length;
            downloadStatus.downloadStep = FL_TRANSFER_STEP;
        } break;
        

        default: {
            ret = FL_INVALID_DATA;
        } break;
        }
    }

    if ( ret != FL_OK ) {

        FL_InitState();
    }

    downloadStatus.activeJob = FL_JOB_IDLE;

    return ret;
}

uint32 OUT_LEN = 0;
uint32 Sbl_Offset = 0;
LZSSDecodeState Sbl_Compress_Status;
FL_ResultType FL_FlashProgramRegion ( const uint32 destAddr,
                                      const uint8 *sourceBuff,
                                      const uint32 length ) {
    FL_ResultType ret = FL_OK;


    uint32 globalAddr = destAddr;

    uint16 SBL_Program_Length = length;

    lzss_init_state(&Sbl_Compress_Status);


    if ( FL_TRANSFER_STEP != downloadStatus.downloadStep ) {
        ret = FL_ERR_SEQUENCE;
    } else {
        if ( ( downloadStatus.startAddr != globalAddr ) ||
                ( downloadStatus.length < length ) ) {
            //ret = FL_ERR_ADDR_LENGTH;
        }
    }

    if ( FL_OK == ret ) {

        if((downloadStatus.startAddr == FL_DEV_SBL_FDB_ADDR) || (downloadStatus.startAddr == FL_DEV_APP_FDB_ADDR))
        {
            memcpy(&SigTable.AlgorithmIdentifier, sourceBuff, length);
            downloadStatus.downloadStep = FL_EXIT_TRANSFER_STEP;
        }
        else
        {
            
            if(downloadStatus.startAddr > CAL_SEC_START_ADDR && downloadStatus.startAddr < CAL_SEC_END_ADDR)
            {
                DownLoadCalFlag = TRUE;
            }

            if(downloadStatus.startAddr > APP_SEC_START_ADDR && downloadStatus.startAddr < APP_SEC_END_ADDR)
            {
                DownLoadAppFlag = TRUE;
            }

            if ( FALSE == downloadStatus.flDrvDownloaded ) {

                if( FBL_GetCompressionMode() == TRUE )
                {
                    uint32 consumed = 0;

                    do{
                        Appl_UpdateTriggerCondition();
                        lzss_decode_segment(&Sbl_Compress_Status, sourceBuff+Sbl_Offset, length-Sbl_Offset, SBL_DECOMPRESSE_BUFFER,256, &OUT_LEN, &consumed);

                        Sbl_Offset += consumed;

                        Appl_Memcpy ( ( uint8 * ) globalAddr, SBL_DECOMPRESSE_BUFFER, OUT_LEN);

                        UpdateHashProcess(globalAddr, OUT_LEN);

                        globalAddr += OUT_LEN;

                        SBL_Program_Length -= consumed;
                        downloadStatus.startAddr += consumed;
                        downloadStatus.length -= consumed;

                    } while(SBL_Program_Length > 0);
                }
                else
                {
                    Appl_Memcpy ( ( uint8 * ) globalAddr, sourceBuff, ( uint32 ) length );
                    UpdateHashProcess(globalAddr, length);
                    downloadStatus.startAddr += length;
                    downloadStatus.length -= length;
                }

                if ( 0x00uL == downloadStatus.length ) {

                    downloadStatus.downloadStep = FL_EXIT_TRANSFER_STEP;
                }

                downloadStatus.activeJob = FL_JOB_IDLE;
            } else {

                downloadStatus.dataBuff = sourceBuff;
                programLength = length;


                downloadStatus.activeJob = FL_JOB_PROGRAMMING;
                downloadStatus.errorCode = FL_OK;
            }
        }

    }

    if ( ret != FL_OK ) {

        FL_InitState();
    }

    return ret;
}
FL_ResultType FL_SeqChkTransferStep ( void ) {
    FL_ResultType ret = FL_OK;

    if ( FL_TRANSFER_STEP != downloadStatus.downloadStep ) {
        //ret = FL_ERR_SEQUENCE;

        //FL_InitState();
    } else {
        ;
    }

    return ret;
}
FL_ResultType FL_ExitTransferData ( void ) {
    FL_ResultType ret = FL_OK;
    uint16 SegIndex;



    switch(downloadStatus.downloadStep)
    {
		case FL_EXIT_TRANSFER_STEP:
		{
			if ( downloadStatus.flDrvDownloaded == TRUE ) 
            {
                if(downloadStatus.segmentList.segmentInfo[0].address == FL_DEV_APP_FDB_ADDR)
                {
                    downloadStatus.downloadStep = FL_REQUEST_STEP;
				    downloadStatus.activeJob = FL_JOB_IDLE;
                }
                else
                {
                    ret = FL_FindSegment ( downloadStatus.segmentList.segmentInfo[0].address, downloadStatus.segmentList.segmentInfo[0].length, &SegIndex );

                    if ( FL_OK == ret ) 
                    {
                        Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgramComplete = TRUE;
                        downloadStatus.downloadStep = FL_REQUEST_STEP;
                        downloadStatus.activeJob = FL_JOB_IDLE;
                    } 
                    else 
                    {
                        __debug();
                    }

                    if(FL_OK == ret && (downloadStatus.segmentList.nrOfSegments == 2))
                    {
                        ret = FL_FindSegmentInCheck ( downloadStatus.segmentList.segmentInfo[1].address, downloadStatus.segmentList.segmentInfo[1].length, 1);
                        if (FL_OK == ret)
                        {
                            Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[1].IsProgramComplete = TRUE;
                        }
                        else
                        {
                            Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[1].IsProgramComplete = FALSE;
                        }
                        
                    }
                }
			} 
            else 
            {
				downloadStatus.downloadStep = FL_REQUEST_STEP;
				downloadStatus.activeJob = FL_JOB_IDLE;
			}
		} break;
		case FL_TRANSFER_STEP:
		{
			/*	GWP01CTMM2-281	*/
			FL_InitState();
			ret = FL_ERR_SEQUENCE;
		} break;
		default:
		{
	        ret = FL_ERR_SEQUENCE;
	        FL_InitState();
		} break;
    }

    return ret;
}
FL_ResultType FL_SeqChkExitTransferStep ( void ) {
    FL_ResultType ret = FL_OK;

    switch(downloadStatus.downloadStep)
    {
		case FL_EXIT_TRANSFER_STEP:
		case FL_TRANSFER_STEP:
		{
			ret = FL_OK;
		} break;
		default:
		{
			ret = FL_ERR_SEQUENCE;

			FL_InitState();
		} break;
    }

    return ret;
}
boolean FL_ServiceFinished ( FL_ResultType *error ) 
{
    boolean ret = FALSE;
    if ( FL_JOB_IDLE == downloadStatus.activeJob ) 
    {
        *error = downloadStatus.errorCode;
        ret = TRUE;
    } 
    else 
    {
        *error = FL_OK;
        ret = FALSE;
    }
    return ret;
}
void FL_MainFunction ( void ) {
    switch ( downloadStatus.activeJob ) {
    case FL_JOB_ERASING:

        downloadStatus.errorCode = FL_Erasing();
        break;

    case FL_JOB_PROGRAMMING:

        downloadStatus.errorCode = FL_Programming();
        break;

    case FL_JOB_CHECKING:

        downloadStatus.errorCode = FL_CheckSuming();
        break;

    case FL_JOB_DENPEND:
        downloadStatus.errorCode = FL_CheckDependency();
        break;

    default:
        break;
    }

    if ( downloadStatus.errorCode != FL_OK ) {

        //FL_InitState();
    }

    downloadStatus.activeJob = FL_JOB_IDLE;

    return;
}
STATIC uint32 FL_GetAlignSize ( void ) {

    return FL_FLASH_ALIGN_SIZE;
}
STATIC FL_ResultType FL_UpdateNvm ( void ) {
    FL_ResultType ret = FL_OK;

    if ( FL_AppComFlag == TRUE ) {
        FBL_SetAppValid();
        FBL_SaveValidSig();
        ProgramSuccessCnt = FBL_GetAppProgramSuccessCounter();
        ProgramSuccessCnt++;
        FBL_SetAppProgramSuccessCounter ( ProgramSuccessCnt );
    } else {
        FL_InitState();
        ret = FL_FAILED;
    }

    return ret;
}
STATIC FL_ResultType FL_Erasing ( void ) 
{
    FL_ResultType ret = FL_OK;
    uint16 SegIndex;

    if ( Fl_EraseSegmentInfoList.SegmentIndex == 0U ) 
    {
        ret = FL_FAILED;
    } else {
        SegIndex = Fl_EraseSegmentInfoList.SegmentIndex - 1U;
    }

    if ( FL_OK == ret ) 
    {
        flashParamInfo.address = Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].address;
        flashParamInfo.length = Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].length;

        if ( TRUE == downloadStatus.flDrvDownloaded ) 
        {
            if((flashParamInfo.address < MEMLAY_RBOOT_BEGIN_ADDRESS) || ((flashParamInfo.address + flashParamInfo.length) > MEMLAY_RBOOT_BEGIN_ADDRESS + 0x14000))
            {
                if ( Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].Memory == FL_Parameter ) 
                {
                    FBL_ClearParamValid();
                    FBL_SaveValidSig();

                    DataAttemptCounter = FBL_GetDataAttemptCounter();
                    DataAttemptCounter++;
                    FBL_SetDataAttemptCounter ( DataAttemptCounter );
                } 
                else 
                {
                    FBL_ClearAppValid();
                    FBL_SaveValidSig();

                    CodeAttemptCounter = FBL_GetCodeAttemptCounter();
                    CodeAttemptCounter++;
                    FBL_SetCodeAttemptCounter ( CodeAttemptCounter );
                }
                FBL_SaveValidSig();
            }

            //Mcal_DisableAllInterrupts();

            Disable_Wdg_F = TRUE;

            while(Disable_Wdg_F == TRUE)
            {
                // do nothing
            };

            ( BLFlash_InfoPtr->flashEraseFct ) ( &flashParamInfo );

            Disable_Wdg_F = TRUE;

            while(Disable_Wdg_F == TRUE)
            {
                SER_WDT_MCP131();
            };

            Mcal_EnableAllInterrupts();
            Stm_EnableModule ( STM_INSTANCE_ID );
            Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );

            if ( kFlashOk == flashParamInfo.errorCode ) 
            {

                downloadStatus.blockErased = TRUE;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsErase = TRUE;
            } else {
                ret = FL_FAILED;
            }
        } else {

            ret = FL_FAILED;
        }
    }

    return ret;
}
STATIC FL_ResultType FL_CheckDownloadSegment ( void ) {
    FL_ResultType ret = FL_OK;
    uint16 SegIndex;

	ret = FL_FindSegment ( downloadStatus.startAddr, downloadStatus.length, &SegIndex );
	 if ( FL_OK != ret )
	 {
		 ret = FL_UNERASED;
	 }



    if ( FL_OK == ret ) {
        if ( ( FALSE == Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsErase ) \
                || ( TRUE == Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgram ) ) {
            ret = FL_UNERASED;
        }
    }

    if ( FL_OK == ret ) {

        if ( downloadStatus.segmentList.nrOfSegments < FL_MAX_SEGMENTS ) 
        {
            FL_SegmentInfoType * curSegment;
            uint8 segmentIndex = downloadStatus.segmentList.nrOfSegments;
            if ( segmentIndex > 0x00u ) 
            {
                uint32 alignSize = FL_GetAlignSize() - 1;
                curSegment = &downloadStatus.segmentList.segmentInfo[segmentIndex - 1];
                if ( ( downloadStatus.startAddr & ( ~alignSize ) ) <
                        ( curSegment->address + curSegment->length ) ) 
                {
                    ret = FL_ERR_ADDR_LENGTH;
                }
            }

            if ( FL_OK == ret ) 
            {
                curSegment = &downloadStatus.segmentList.segmentInfo[segmentIndex];
                downloadStatus.segmentList.nrOfSegments ++;
                curSegment->address = downloadStatus.startAddr;
                curSegment->length = downloadStatus.length;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgram = TRUE;
            }
        } 
        else 
        {
            ret = FL_ERR_ADDR_LENGTH;
        }
    }

    return ret;
}
STATIC FL_ResultType FL_ProgrammingAlignData ( void ) {
    FL_ResultType ret = FL_OK;


    downloadStatus.downloadStep = FL_EXIT_TRANSFER_STEP;


    if ( alignedProgramSize > 0 ) {

        uint32 alignSize;
        uint8 *programDataPtr = ( uint8 * ) &programData[0];

        flashParamInfo.address = downloadStatus.startAddr - alignedProgramSize;

        alignSize = FL_GetAlignSize();


        Appl_Memset ( &programDataPtr[alignedProgramSize],
                      ( const uint8 ) FL_GAP_FILL_VALUE,
                      FL_PROGRAM_SIZE - alignedProgramSize );


        flashParamInfo.data = ( uint8 * ) &programData[0];


        if ( ( alignedProgramSize & ( alignSize - 1 ) ) > 0 ) {
            alignedProgramSize &= ~ ( alignSize - 1 );
            alignedProgramSize += alignSize;
        }

        flashParamInfo.length = alignedProgramSize;
        alignedProgramSize = 0;

        if ( TRUE == downloadStatus.flDrvDownloaded ) {

            //Mcal_DisableAllInterrupts();
            Enable_Interrupt_Wdg_F = TRUE;
            ( BLFlash_InfoPtr->flashWriteFct ) ( &flashParamInfo );

            //Mcal_EnableAllInterrupts();

            UpdateHashProcess(flashParamInfo.address, flashParamInfo.length);
            Enable_Interrupt_Wdg_F = FALSE;
            if ( flashParamInfo.errorCode != kFlashOk ) {
                ret = FL_FAILED;
            }
        } else {

            ret = FL_FAILED;
        }

    }

    return ret;
}

uint32 Decompress_Addr;
uint32 Decompress_Length;
uint16 Limit_out_Length = 0x100;
uint8 Save_data[0x100];
uint32 offsett = 0;
uint32 SectorLength;
uint8 SBL_COMPRESSE_BUFFER[0x1100];
STATIC FL_ResultType FL_ProgrammingData ( void ) {
    FL_ResultType ret = FL_OK;
    uint8 *programDataPtr;
    uint32 OUT_LEN_Program = 0;
    uint32 consumed = 0;
    uint32 Total_Compressed_Length = 0;
    uint16 Index = 0;

    if( FBL_GetCompressionMode() == TRUE )
    {
        /* if the data was compresed, decompress it and write it to flash */
        SectorLength = programLength;

        Appl_Memcpy(SBL_COMPRESSE_BUFFER, downloadStatus.dataBuff, programLength);
        if((downloadStatus.startAddr == 0xA0030000) || (downloadStatus.startAddr == 0xA0058000))
        {
            Decompress_Addr = downloadStatus.startAddr;
            Decompress_Length = downloadStatus.length;
            offsett = 0;
        }

        if(offsett > 0)
        {
            memmove(&SBL_COMPRESSE_BUFFER[offsett], &SBL_COMPRESSE_BUFFER[0], SectorLength);

            Appl_Memcpy(&SBL_COMPRESSE_BUFFER[0], Save_data, offsett);

            programLength += offsett;
        }   

        while (( programLength > 256 ) && ( FL_OK == ret ) && (downloadStatus.length > 0)) 
        {
            Appl_UpdateTriggerCondition();
            lzss_decode_segment(&SW_Compress_Status, &SBL_COMPRESSE_BUFFER[Index], Decompress_Length, SBL_DECOMPRESSE_BUFFER, Limit_out_Length, &OUT_LEN_Program, &consumed);
            Total_Compressed_Length += consumed;

                programDataPtr = ( uint8 * ) &SBL_DECOMPRESSE_BUFFER[0];
                Appl_Memcpy ( &programDataPtr[alignedProgramSize],
                            SBL_DECOMPRESSE_BUFFER,
                            FL_PROGRAM_SIZE - alignedProgramSize );


                Index += consumed;
                Decompress_Length -= consumed;

                programLength -= consumed;


                flashParamInfo.address = Decompress_Addr;
                flashParamInfo.length = ( uint32 ) FL_PROGRAM_SIZE;
                flashParamInfo.data = ( uint8 * ) &SBL_DECOMPRESSE_BUFFER[0];

                if ( TRUE == downloadStatus.flDrvDownloaded ) 
                {

                    ( BLFlash_InfoPtr->flashWriteFct ) ( &flashParamInfo );

                    UpdateHashProcess(flashParamInfo.address, flashParamInfo.length);

                    Decompress_Addr += FL_PROGRAM_SIZE;
                    downloadStatus.length -= consumed;
                    downloadStatus.startAddr += consumed;

                    alignedProgramSize = 0;


                    if ( flashParamInfo.errorCode != kFlashOk ) 
                    {
                        ret = FL_FAILED;
                    }
                } 
                else 
                {

                    ret = FL_FAILED;
                }
        }
        
        if(downloadStatus.length <= 256)
        {
            do{
                Appl_UpdateTriggerCondition();
                lzss_decode_segment(&SW_Compress_Status, &SBL_COMPRESSE_BUFFER[Index], Decompress_Length, SBL_DECOMPRESSE_BUFFER, Limit_out_Length, &OUT_LEN_Program, &consumed);

                Index += consumed;
                Decompress_Length -= consumed;

                flashParamInfo.address = Decompress_Addr;
                flashParamInfo.length = ( uint32 ) FL_PROGRAM_SIZE;
                flashParamInfo.data = ( uint8 * ) &SBL_DECOMPRESSE_BUFFER[0];

                if ( TRUE == downloadStatus.flDrvDownloaded ) 
                {

                    ( BLFlash_InfoPtr->flashWriteFct ) ( &flashParamInfo );

                    UpdateHashProcess(flashParamInfo.address, flashParamInfo.length);

                    Decompress_Addr += FL_PROGRAM_SIZE;
                    downloadStatus.length -= consumed;
                    downloadStatus.startAddr += consumed;

                    alignedProgramSize = 0;


                    if ( flashParamInfo.errorCode != kFlashOk ) 
                    {
                        ret = FL_FAILED;
                    }
                } 
                else 
                {

                    ret = FL_FAILED;
                }

            }while(downloadStatus.length > 0);
        }
        else
        {
            offsett = programLength;

            Appl_Memcpy(Save_data, &SBL_COMPRESSE_BUFFER[Total_Compressed_Length], offsett);
        }
    }
    else
    {
        /* if the data was not compresed, write it to flash directly */
        while ( ( programLength > 0 ) && ( FL_OK == ret ) ) {

            if ( ( programLength + alignedProgramSize ) >= FL_PROGRAM_SIZE ) {
    
                programDataPtr = ( uint8 * ) &programData[0];
                Appl_Memcpy ( &programDataPtr[alignedProgramSize],
                              downloadStatus.dataBuff,
                              FL_PROGRAM_SIZE - alignedProgramSize );
    
    
                downloadStatus.dataBuff += FL_PROGRAM_SIZE - alignedProgramSize;
    
    
                programLength -= FL_PROGRAM_SIZE - alignedProgramSize;
    
    
                flashParamInfo.address = downloadStatus.startAddr - alignedProgramSize;
                flashParamInfo.length = ( uint32 ) FL_PROGRAM_SIZE;
                flashParamInfo.data = ( uint8 * ) &programData[0];
    
                if ( TRUE == downloadStatus.flDrvDownloaded ) {
    
                    //Mcal_DisableAllInterrupts();
                    Enable_Interrupt_Wdg_F = TRUE;
                    ( BLFlash_InfoPtr->flashWriteFct ) ( &flashParamInfo );
        
                    //Mcal_EnableAllInterrupts();
    
                    
                    UpdateHashProcess(flashParamInfo.address, flashParamInfo.length);
                    Enable_Interrupt_Wdg_F = FALSE;
    
                    downloadStatus.startAddr += FL_PROGRAM_SIZE - alignedProgramSize;
                    downloadStatus.length -= FL_PROGRAM_SIZE - alignedProgramSize;
    
                    alignedProgramSize = 0;
    
    
                    if ( flashParamInfo.errorCode != kFlashOk ) {
                        ret = FL_FAILED;
                    }
                } else {
    
                    ret = FL_FAILED;
                }
            } else {
    
                programDataPtr = ( uint8 * ) &programData[0];
                Appl_Memcpy ( &programDataPtr[alignedProgramSize],
                              downloadStatus.dataBuff,
                              ( uint32 ) programLength );
    
    
                downloadStatus.startAddr += programLength;
                downloadStatus.length -= programLength;
    
    
                alignedProgramSize += programLength;
    
    
                programLength = 0;
            }
        }
    }

    return ret;
}
STATIC FL_ResultType FL_Programming ( void ) {
    FL_ResultType ret = FL_OK;

    ret = FL_ProgrammingData();

    if ( ( downloadStatus.length == 0x00uL ) &&( FL_OK == ret ) ) 
    {
        if( FBL_GetCompressionMode() == TRUE )
        {
            /* if the data was compresed, derectly switched to FL_EXIT_TRANSFER_STEP, because the compressed data is already written to flash by FL_ProgrammingData() */
            downloadStatus.downloadStep = FL_EXIT_TRANSFER_STEP;
        }
        else
        {
            /* if the data was not compresed, call FL_ProgrammingAlignData() to fill the gap with FL_GAP_FILL_VALUE */
            ret = FL_ProgrammingAlignData();
        }
    }

    return ret;
}
#if(FL_USE_GAP_FILL == TRUE)
STATIC FL_ResultType FL_FillGap ( void ) {
    FL_ResultType ret = FL_OK;
    uint8 segmentIndex = 0;
    uint32 startAddress = FL_BlkInfo[downloadStatus.blockIndex].address;
    uint32 gapLength;
    uint32 alignSize = FL_GetAlignSize();


    Appl_Memset ( ( uint8 * ) &programData[0], ( uint8 ) FL_GAP_FILL_VALUE, ( uint32 ) FL_PROGRAM_SIZE );

    flashParamInfo.data = ( uint8 * ) &programData[0];

    while ( ( segmentIndex <= downloadStatus.segmentList.nrOfSegments ) &&
            ( FL_OK == ret ) ) {

        if ( segmentIndex < downloadStatus.segmentList.nrOfSegments ) {
            gapLength = downloadStatus.segmentList.segmentInfo[segmentIndex].address
                        - startAddress;
        } else {
            gapLength = ( FL_BlkInfo[downloadStatus.blockIndex].address +
                          FL_BlkInfo[downloadStatus.blockIndex].length ) -
                        startAddress;
        }

        gapLength &= ~ ( alignSize - 1 );


        flashParamInfo.address = startAddress;

        while ( ( gapLength > 0 ) && ( FL_OK == ret ) ) {
            if ( gapLength >= FL_PROGRAM_SIZE ) {

                flashParamInfo.length = FL_PROGRAM_SIZE;


                gapLength -= FL_PROGRAM_SIZE;
            } else {

                flashParamInfo.length = gapLength;
                gapLength = 0;
            }


            BLFlash_Info.flashWriteFct ( &flashParamInfo );

            flashParamInfo.address += flashParamInfo.length;


            if ( flashParamInfo.errorCode != kFlashOk ) {
                ret = FL_FAILED;
            }
        }

        if ( segmentIndex < downloadStatus.segmentList.nrOfSegments ) {

            startAddress = downloadStatus.segmentList.segmentInfo[segmentIndex].address +
                           downloadStatus.segmentList.segmentInfo[segmentIndex].length;

            if ( ( startAddress & ( alignSize - 1 ) ) > 0 ) {
                startAddress &= ~ ( alignSize - 1 );
                startAddress += alignSize;
            }
        }

        segmentIndex ++;
    }

    return ret;
}
#endif

uint32 TempLength;
uint8 hahValueBuffer1[40] = { 0x70,0x10, 0x01, 0x00,0x00,0x00,0x0c,0x00};
uint8 roothashValueBuffer[32];
uint8 hash_test[32] = {0x01, 0xef, 0x46, 0x86, 0xae, 0xd6, 0x3f, 0xea, 0xcb, 0xfa, 0x56, 0x85, 0x81, 0x96, 0x60, 0xc9, 0xb2, 0x74, 0xe3, 0x29, 0x23, 0xab, 0xcc, 0x82, 0x5a, 0xab, 0x8c, 0x8c, 0x1c, 0xe7, 0x9c, 0x1f};

boolean CheckSumingPassFlag = TRUE;
STATIC FL_ResultType FL_CheckSuming ( void ) {
    int ret = FL_OK;
    SecM_StatusType secMStatus = SECM_OK;
    SecM_VerifyParamType verifyParam;
    uint16  SegIndex;
    uint16 SegmentIndex;

    verifyParam.segmentList = &downloadStatus.segmentList;
    verifyParam.verificationData = downloadStatus.dataBuff;
    verifyParam.crcTotle = 0;
    SegmentIndex = downloadStatus.segmentList.nrOfSegments;

    CheckSumingPassFlag = FALSE;


    //secMStatus = SecM_Verification ( &verifyParam );

    // if ( SECM_OK == secMStatus ) 
    // {
        //Mcal_EnableAllInterrupts();
        Enable_Interrupt_Wdg_F = TRUE;
        Calculate_hash_start(ZY_MBEDTLS_MD_SHA256);

        TempLength = FL_ADDR_SWAP(SigTable.SDB_Length);

        Calculate_hash_update((uint8 *)&SigTable, TempLength+8);

        Calculate_hash_finish(roothashValueBuffer);
        //Mcal_DisableAllInterrupts();
        Enable_Interrupt_Wdg_F = FALSE;

        //if(verifyParam.segmentList->segmentInfo[0].address == FL_DEV_SBL_START_ADDR) 
        if(FlashDrv_Download_Flag == TRUE)
        {
            ( BLFlash_InfoPtr->flashInitFct ) ( &flashParamInfo );

            if( CheckProductionKeyValid() == TRUE )
            {
                Appl_Memcpy(PublicKey_Dev.Exponent, NvMBuf_Production_Key.PublicKeyExponent + 1, sizeof(NvMBuf_Production_Key.PublicKeyExponent)-1);
                Appl_Memcpy(PublicKey_Dev.Modulus, NvMBuf_Production_Key.PublicKeyModulus, sizeof(NvMBuf_Production_Key.PublicKeyModulus));
            }
            else
            {
                // Do nothing
            }

            Enable_Interrupt_Wdg_F = TRUE;
            ret = rsa_verify((uint8 * )&PublicKey_Dev, sizeof(PublicKey_Dev), verifyParam.verificationData, 
                        256, roothashValueBuffer, sizeof(roothashValueBuffer), ZY_MBEDTLS_RSA_PKCS_V21);
            Enable_Interrupt_Wdg_F = FALSE;
                        
            

            FL_Status.FL_FlashDriver.validFlag = 0x01u;               

            if ( ret != FL_OK ) 
            {
                SignFailCnt_SBL ++;                           

                Serv3103Status = 0x02u;

                FL_Status.FL_FlashDriver.validFlag = 0x0Au;
                ret = FL_FAILED;
            } 
            else 
            {
                if(memcmp(SBLHashValueBuffer, SigTable.DataBlockVerificationTable[0].HashValue, 32) != 0)
                {
                    Serv3103Status = 0x05u;
                    ret = FL_FAILED;
                }
                else
                {
                    Serv3103Status = 0x00u;
                    sbl_Complet_Flag = TRUE;
                    SignFailCnt_SBL = 0;
                }
                
            } 
        } 
        else 
        {

            if( CheckProductionKeyValid() == TRUE )
            {
                Appl_Memcpy(PublicKey_Dev.Exponent, NvMBuf_Production_Key.PublicKeyExponent + 1, sizeof(NvMBuf_Production_Key.PublicKeyExponent)-1);
                Appl_Memcpy(PublicKey_Dev.Modulus, NvMBuf_Production_Key.PublicKeyModulus, sizeof(NvMBuf_Production_Key.PublicKeyModulus));
            }
            else
            {
                // Do nothing
            }

            if(APP_Download_Flag == TRUE)
            {
                verifyParam.segmentList->segmentInfo[0].address = FL_BlkInfo[3].address;
                verifyParam.segmentList->segmentInfo[0].length = FL_BlkInfo[3].length;
            }
            else if(Cal_Download_Flag == TRUE)
            {
                verifyParam.segmentList->segmentInfo[0].address = FL_BlkInfo[4].address;
                verifyParam.segmentList->segmentInfo[0].length = FL_BlkInfo[4].length;
            }
            else
            {
                // ret = FL_FAILED;
                /* Do nothing */
            }   

            ret = FL_FindSegment ( verifyParam.segmentList->segmentInfo[0].address, verifyParam.segmentList->segmentInfo[0].length, &SegIndex );


            if ( ret == FL_OK ) {
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsValid = TRUE;

                FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = TRUE;


                FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkChecksum =
                    verifyParam.crcTotle;




#if(FL_USE_GAP_FILL == TRUE)
                ret = FL_FillGap();

                if ( FL_OK == ret )
#endif
                {


                    ret = FL_OK;

                }


                if ( ret != FL_OK ) {
                    FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = FALSE;
                }
            }

            if(ret == FL_OK)
            {
            
                Enable_Interrupt_Wdg_F = TRUE;
                ret = rsa_verify((uint8 * )&PublicKey_Dev, sizeof(PublicKey_Dev), verifyParam.verificationData, 
                            256, roothashValueBuffer, sizeof(roothashValueBuffer), ZY_MBEDTLS_RSA_PKCS_V21);
                Enable_Interrupt_Wdg_F = FALSE;
                                        
            if(ret == FL_OK && (verifyParam.segmentList->nrOfSegments == 2))
            {
                ret = FL_FindSegmentInCheck ( verifyParam.segmentList->segmentInfo[1].address, verifyParam.segmentList->segmentInfo[1].length, 1);
                if(ret == FL_OK)
                {
                    Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[1].IsValid = TRUE;
                }
                else
                {
                    Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[1].IsValid = FALSE;
                }
                
            }
                
                if(Serv3103Flag.VerCheckFlag == FALSE)
                {
                    Serv3103Status = 0x04u;
                }

                if(SegmentIndex > 1)
                {
                    if((verifyParam.segmentList->segmentInfo[0].address >= CAL_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= CAL_SEC_END_ADDR) 
                        || ((verifyParam.segmentList->segmentInfo[1].address >= APP_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[1].address <= APP_SEC_END_ADDR)))
                        {

                        }
                    else
                    {
                        Serv3103Status = 0x05u; 
                    }
                }
                else
                {
                    if ((verifyParam.segmentList->segmentInfo[0].address >= CAL_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= CAL_SEC_END_ADDR) 
                    || ((verifyParam.segmentList->segmentInfo[0].address >= APP_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= APP_SEC_END_ADDR))) 
                    {

                    }
                    else
                    {
                        Serv3103Status = 0x05u;
                    }                  
                }

                
                #if 0 
                Serv3103Status = 0x1u;
                #endif
                if(ret != FL_OK)
                {
                    

                    Serv3103Status = 0x02u;

                    FL_Status.FL_FlashDriver.validFlag = 0x0Au;

                    if(SegmentIndex > 1)
                    {
                        if (verifyParam.segmentList->segmentInfo[0].address >= CAL_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[1].address <= CAL_SEC_END_ADDR)
                        {
                            FL_Status.FL_Parameter.validFlag = 0x0Au;
                            SignFailCnt_CAL++;
                        }
                       if (verifyParam.segmentList->segmentInfo[0].address >= APP_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[1].address <= APP_SEC_END_ADDR)
                        {
                            FL_Status.FL_App.validFlag = 0x0Au;
                            SignFailCnt_APP++;
                        }
                    }
                    else
                    {
                        if (verifyParam.segmentList->segmentInfo[0].address >= CAL_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= CAL_SEC_END_ADDR)
                        {
                            FL_Status.FL_Parameter.validFlag = 0x0Au;
                            SignFailCnt_CAL++;
                        }

                        if (verifyParam.segmentList->segmentInfo[0].address >= APP_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= APP_SEC_END_ADDR)
                        {
                            FL_Status.FL_App.validFlag = 0x0Au;
                            SignFailCnt_APP++;
                        }
                    }

                    FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = FALSE;
                    ret = FL_FAILED;
    
                }
                else
                {
                    
                    
                    if(SegmentIndex > 1)
                    {
                        if (verifyParam.segmentList->segmentInfo[1].address >= CAL_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[1].address <= CAL_SEC_END_ADDR)
                        {
                            FL_Status.FL_Parameter.validFlag = 0x01u;
                            SignFailCnt_CAL = 0;
                        }
                        if (verifyParam.segmentList->segmentInfo[1].address >= APP_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[1].address <= APP_SEC_END_ADDR)
                        {
                            FL_Status.FL_App.validFlag = 0x01u;
                            SignFailCnt_APP = 0;
                        }

                    }
                    else
                    {
                        if (verifyParam.segmentList->segmentInfo[0].address >= CAL_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= CAL_SEC_END_ADDR)
                        {
                            FL_Status.FL_Parameter.validFlag = 0x01u;

                            if(memcmp(CalHashValueBuffer, SigTable.DataBlockVerificationTable[0].HashValue, 32) != 0)
                            {
                                Serv3103Status = 0x05u;
                                Routine0202Status = FALSE;
                            }
                            else
                            {
                                Routine0202Status = TRUE;
                                Serv3103Status = 0x00u;
                                SignFailCnt_CAL = 0;
                                // Cal_Download_Flag = FALSE;
                            }
                        }
                        
                        if (verifyParam.segmentList->segmentInfo[0].address >= APP_SEC_START_ADDR && verifyParam.segmentList->segmentInfo[0].address <= APP_SEC_END_ADDR)
                        {
                            FL_Status.FL_App.validFlag = 0x01u;

                            if(memcmp(AppHashValueBuffer, SigTable.DataBlockVerificationTable[0].HashValue, 32) != 0)
                            {
                                Serv3103Status = 0x05u;
                                Routine0202Status = FALSE;
                            }
                            else
                            {
                                Routine0202Status = TRUE;
                                Serv3103Status = 0x00u;
                                SignFailCnt_APP = 0;
                                // APP_Download_Flag = FALSE;
                            }
                        }
                    }
                    
                }

            }

        }
    // } 
    // else 
    // {
        
    //     FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = FALSE;
    //     ret = FL_FAILED;
    // }


    if(FL_OK == ret)
    {
        downloadStatus.segmentList.nrOfSegments = 0U;
        downloadStatus.downloadStep = FL_REQUEST_STEP;
    }
    

    downloadStatus.blockErased = FALSE;


    return ret;
}


FL_ResultType FL_AppDependFail2Erasing ( void ) 
{
    FL_ResultType ret = FL_OK;

    // if ( FL_OK == ret ) 
    // {
        flashParamInfo.address = MEMLAY_APP_BEGIN_ADDRESS;
        flashParamInfo.length = 1;

        if ( TRUE == downloadStatus.flDrvDownloaded ) 
        {

            //Mcal_DisableAllInterrupts();

            Disable_Wdg_F = TRUE;

            while(Disable_Wdg_F == TRUE)
            {
                // do nothing
            };

            ( BLFlash_InfoPtr->flashEraseFct ) ( &flashParamInfo );

            Disable_Wdg_F = TRUE;

            while(Disable_Wdg_F == TRUE)
            {
                SER_WDT_MCP131();
            };

            Mcal_EnableAllInterrupts();
            Stm_EnableModule ( STM_INSTANCE_ID );
            Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );

            if ( kFlashOk == flashParamInfo.errorCode ) 
            {

                // downloadStatus.blockErased = TRUE;
            } else {
                ret = FL_FAILED;
            }
        } else {

            ret = FL_FAILED;
        }
    // }


    return ret;
}

FL_ResultType FL_CalDependFail2Erasing ( void ) 
{
    FL_ResultType ret = FL_OK;
    // if ( FL_OK == ret ) 
    // {
        flashParamInfo.address = MEMLAY_CAL_BEGIN_ADDRESS;
        flashParamInfo.length = 1;

        if ( TRUE == downloadStatus.flDrvDownloaded ) 
        {

            //Mcal_DisableAllInterrupts();

            Disable_Wdg_F = TRUE;

            while(Disable_Wdg_F == TRUE)
            {
                // do nothing
            };

            ( BLFlash_InfoPtr->flashEraseFct ) ( &flashParamInfo );

            Disable_Wdg_F = TRUE;

            while(Disable_Wdg_F == TRUE)
            {
                SER_WDT_MCP131();
            };

            Mcal_EnableAllInterrupts();
            Stm_EnableModule ( STM_INSTANCE_ID );
            Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );

            if ( kFlashOk == flashParamInfo.errorCode ) 
            {

                // downloadStatus.blockErased = TRUE;
            } else {
                ret = FL_FAILED;
            }
        } else {

            ret = FL_FAILED;
        }
    // }

    return ret;
}

uint32 AddrCheckDepend = 0;
STATIC FL_ResultType FL_CheckDependency ( void ) {
    FL_ResultType ret = FL_OK;
    SecM_StatusType secMStatus;
    SecM_VerifyParamType verifyParam;
    uint16 SegIndex;


    boolean AppValid = TRUE;
    boolean ParamValid = TRUE;
    const Fl_EraseSegmentInfoType * CurSeg;

    AddrCheckDepend = Mem_Get4ByteWithBE(SigTable.DataBlockVerificationTable[0].StartAddress);

    if (CheckSumingPassFlag == TRUE)
    {
        if ( Fl_EraseSegmentInfoList.SegmentIndex == 0U ) 
        {
            FL_AppComFlag = FALSE;
        } 
        else 
        {
            for ( SegIndex = 0U; SegIndex < Fl_EraseSegmentInfoList.SegmentIndex; SegIndex++ ) 
            {
                CurSeg = &Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex];
                switch ( CurSeg->Memory ) 
                {
                case FL_Parameter: 
                {
                    if ( ( CurSeg->IsProgramComplete != TRUE ) || ( ( CurSeg->IsValid != TRUE ) ) ) 
                    {
                        ParamValid = FALSE;
                    }
                } 
                break;
                case FL_App:
                default: 
                {
                    if ( ( CurSeg->IsProgramComplete != TRUE ) || ( ( CurSeg->IsValid != TRUE ) ) ) 
                    {
                        AppValid = FALSE;
                    }
                } 
                break;
                }
            }
        }
    }
    

    if ( AppValid == TRUE ) 
    {
        boolean SegmentAppValid = FALSE;
        SegmentAppValid = FBL_GetAppSegInfo();

        if(SegmentAppValid == TRUE)
        {
            verifyParam.segmentList = &AppSegmentList;

            verifyParam.verificationData = ( const uint8 * ) FL_APP_CRC_ADDR;
            
            secMStatus = SecM_Verification ( &verifyParam );
            if ( SECM_OK == secMStatus ) 
            {
                DownLoadAppFlag = TRUE;
                FL_CheckCalCompleteValid();
                
                if(Serv3103Status != 0 && (AddrCheckDepend == MEMLAY_APP_BEGIN_ADDRESS))
                {
                    RoutineStatusRecordComplete = FALSE;
                    RoutineStatusRecordCompatible = FALSE;
                    FL_AppDependFail2Erasing();
                }
            } 
            else 
            {
                AppValid = FALSE;
                FL_InitState();
                
                if(Serv3103Status != 0 && (AddrCheckDepend == MEMLAY_APP_BEGIN_ADDRESS))
                {
                    RoutineStatusRecordComplete = FALSE;
                    RoutineStatusRecordCompatible = FALSE;
                    FL_AppDependFail2Erasing();
                }

                ret = FL_FAILED;
            }
        }
        else
        {
            AppValid = FALSE;
            FL_InitState();
            
            if(Serv3103Status != 0 && (AddrCheckDepend == MEMLAY_APP_BEGIN_ADDRESS))
            {
                RoutineStatusRecordComplete = FALSE;
                RoutineStatusRecordCompatible = FALSE;
                FL_AppDependFail2Erasing();
            }

            ret = FL_FAILED;
        }


    }
    if (( ParamValid == TRUE ) && (RoutineStatusRecordComplete == TRUE))
    {
        DownLoadCalFlag = TRUE;
        FBL_SetParamValid();

        if(Serv3103Status != 0 && (AddrCheckDepend == MEMLAY_CAL_BEGIN_ADDRESS))
        {
            RoutineStatusRecordComplete = FALSE;
            RoutineStatusRecordCompatible = FALSE;
            FL_CalDependFail2Erasing();
        }
    }
    else
    {
        RoutineStatusRecordCompatible = FALSE;
    	FBL_ClearParamValid();
        FBL_SaveValidSig();

        if(Serv3103Status != 0 && (AddrCheckDepend == MEMLAY_CAL_BEGIN_ADDRESS))
        {
            RoutineStatusRecordComplete = FALSE;
            RoutineStatusRecordCompatible = FALSE;
            
            FL_CalDependFail2Erasing();
        }
    }

    if(( AppValid == TRUE ) && ( ParamValid == TRUE ) && (RoutineStatusRecordComplete == TRUE)) 
    {
    	if(FBL_BlockIdCheck() == TRUE)
    	{
            RoutineStatusRecordCompatible = TRUE;
			FL_AppComFlag = TRUE;
			ret = FL_UpdateNvm();
    	}
    	else
    	{
    		FBL_ClearAppValid();
    		FBL_ClearParamValid();
            FBL_SaveValidSig();
    		ret = FL_FAILED;
    	}

    }
    downloadStatus.downloadStep = FL_REQUEST_STEP;
    return ret;
}

FL_ResultType FL_SelfCheckValid(void)
{
    FL_ResultType ret = FL_OK;
    SecM_StatusType secMStatus;
    SecM_VerifyParamType verifyParam;
    boolean AppValid = FALSE;
    boolean ParamValid = FALSE;
    // boolean SegmentValid = FALSE;

    if(FBL_BlockIdCheck() == TRUE)
    {
    	ParamValid = TRUE;
    }
    else
    {
    	ret = FL_FAILED;
    }

    if(ret == FL_OK)
    {
        boolean SegmentAppValid = FALSE;
		SegmentAppValid = FBL_GetAppSegInfo();

        if(SegmentAppValid == TRUE)
        {
            verifyParam.segmentList = &AppSegmentList;

            verifyParam.verificationData = ( const uint8 * ) FL_APP_CRC_ADDR;
            
            secMStatus = SecM_Verification ( &verifyParam );

            if ( SECM_OK == secMStatus )
            {
                AppValid = TRUE;

                if((TRUE == AppValid) && ( TRUE == ParamValid))
                {
                    FBL_SetParamValid();
                    FBL_SetAppValid();
                    FBL_SaveValidSig();
                }
            }
            else
            {
                // AppValid = FALSE;
                ret = FL_FAILED;
            }
        }
        else
        {
            ret = FL_FAILED;
        }
		
    }
    
    return ret;
}

void FL_CheckCalCompleteValid(void)
{

    SecM_StatusType secMCalStatus = SECM_NOT_OK;

    SecM_VerifyParamType verifyCalParam;
    boolean SegmentCalValid = FALSE;

    SegmentCalValid = FBL_GetCalSegInfo();

    if(SegmentCalValid == TRUE)
    {
        verifyCalParam.segmentList = &CalSegmentList;

        verifyCalParam.verificationData = (const uint8 *) FL_CAL_CRC_ADDR;
        
        secMCalStatus = SecM_Verification ( &verifyCalParam );

        if(SECM_OK == secMCalStatus)
        {
            RoutineStatusRecordComplete = TRUE;
        }
        else
        {
            RoutineStatusRecordComplete = FALSE;
        }
    }
    else
    {
        RoutineStatusRecordComplete = FALSE;

    }
}

FL_ResultType FL_DependencyRoutine ( void ) {
    downloadStatus.activeJob = FL_JOB_DENPEND;
    //FL_ClearFlsDriver();
    return FL_OK;
}

FL_ResultType FL_CheckProgCondition ( void ) {

	FL_ResultType Ret;
#if 0
	if(IgnitionIsOn() == TRUE)
	{
		PreConditionCheckSuccess = TRUE;
		Ret = FL_OK;
	}
	else
	{
		PreConditionCheckSuccess = FALSE;
		Ret = FL_FAILED;
	}
#endif
	PreConditionCheckSuccess = TRUE;
	Ret = FL_OK;

    return Ret;
}

void FL_UpdatePreConditionCheckSuccessFlag(boolean Flag)
{
	PreConditionCheckSuccess = Flag;
}

boolean FL_ProgConditionPass(void)
{
	return PreConditionCheckSuccess;
}

void FL_SetflsDriverStatus(boolean Flag)
{
    downloadStatus.flDrvDownloaded = Flag;
}

boolean FL_ReadflsDriverStatus(void)
{
    return downloadStatus.flDrvDownloaded;
}


STATIC void FL_ClearFlsDriver ( void ) {
    downloadStatus.flDrvDownloaded = FALSE;
    TS_MemBZero ( ( void * const ) FL_DEV_BASE_ADDRESS, FL_DEV_SIZE );
}

STATIC FL_ResultType FL_FindBlock ( uint32 Addr, uint32 Length, uint8 * BlockNumberPtr ) {
    uint8 BlockIndex;
    FL_ResultType Ret = FL_ERR_ADDR_LENGTH;

    for ( BlockIndex = 0U; BlockIndex < FL_NUM_LOGICAL_BLOCKS; BlockIndex++ ) {
        if ( ( Addr >= FL_BlkInfo[BlockIndex].address ) && \
                ( ( Addr + Length ) <= ( FL_BlkInfo[BlockIndex].address + FL_BlkInfo[BlockIndex].length ) ) ) {
            *BlockNumberPtr = BlockIndex;
            Ret = FL_OK;
            break;
        }
    }

    return Ret;
}

void FL_ClearErrorCode ( void ) {
    downloadStatus.errorCode = FL_OK;
}

STATIC FL_ResultType FL_FindSegment ( uint32 Addr, uint32 Length, uint16 * BlockNumberPtr ) {
    uint16 BlockIndex;
    FL_ResultType Ret = FL_FAILED;
    const uint16 SegIndex = Fl_EraseSegmentInfoList.SegmentIndex;

    if ( SegIndex == 0U ) // Add by WY
    {
        Ret = FL_FAILED;
    } 
    else 
    {
        for ( BlockIndex = 0U; BlockIndex < SegIndex; BlockIndex++ ) 
        {
            if ( ( Addr == Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].address ) && \
                    ( ( Addr + Length ) <= ( Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].address + Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].length ) ) ) {
                *BlockNumberPtr = BlockIndex;
                Ret = FL_OK;
                break;
            }
        }
        //Ret = FL_OK;  // Add by WY
    }
    return Ret;
}

//Add by WCH
STATIC FL_ResultType FL_FindSegmentInCheck ( uint32 Addr, uint32 Length, uint8 BlockIndex) {
    FL_ResultType Ret = FL_FAILED;
    const uint16 SegIndex = Fl_EraseSegmentInfoList.SegmentIndex;

    if ( SegIndex == 0U ) 
    {
        Ret = FL_FAILED;
    } 
    else 
    {
        for ( BlockIndex ; BlockIndex < SegIndex; BlockIndex++ ) 
        {
            if ( ( Addr == Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].address ) && \
                    ( ( Addr + Length ) == ( Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].address + Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].length ) ) ) {
                Ret = FL_OK;
                break;
            }
        }
        //Ret = FL_OK;  
    }
    return Ret;
}
//Add By WY
void FL_Jump2RBoot ( void ) 
{
    // PduInfoType Jump2RBootPdu;
    // Jump2RBootPdu.SduLength = 8U;
    // Jump2RBootPdu.SduDataPtr = Jump2RBootPduBuf;
    Appl_SetBootTimer(0U);
    Dcm_StartP3cTimer();
    Jump2RBootResponse = TRUE;

/* write the register to jump to RBoot */
    Mcal_ResetCpuENDINIT ( -1 );
    SCU_RSTCON2.B.USRINFO = 0x75A4U;
    Mcal_SetCpuENDINIT ( -1 );

    Mcu_PerformReset();

    //CanIf_Transmit ( 1U, &Jump2RBootPdu );
    // CBoot_Jump2RBoot();
}

void FL_StayInCBoot ( void ) 
{
    PduInfoType StayInCBootPdu;

    StayInCBootPdu.SduLength = 5U;
    StayInCBootPdu.SduDataPtr = StayInCBootPduBuf;
    Appl_SetBootTimer(0U);
    Dcm_StartP3cTimer();
    StayInCBootResponse = TRUE;
    Mcal_EnableAllInterrupts();
    CanIf_Transmit ( 1U, &StayInCBootPdu );
}

void FL_ClrStayInCBootResponse ( void ) 
{
    StayInCBootResponse = FALSE;
}

boolean FL_GetStayInCBootResponse ( void ) 
{
    return StayInCBootResponse;
}

void obfuscate(unsigned char *data) 
{
    for (int i = 0; i < 16; i++) {
        int x = i % 8;
        data[i] = (data[i] << x) | (data[i] >> (8 - x));
        unsigned char y = (BASE_VALUE + i * STEP_VALUE) & 0xFF;
        data[i] ^= y;
    }
}

void deobfuscate(unsigned char *data) 
{
    for (int i = 0; i < 16; i++) {
        unsigned char y = (BASE_VALUE + i * STEP_VALUE) & 0xFF;
        data[i] ^= y;
        int x = i % 8;
        data[i] = (data[i] >> x) | (data[i] << (8 - x));
    }
}
