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
#include "algorithmif.h"
#include "Ifx_UCB.h"
#include "IfxScu_reg.h"
#include "Wdg_MCP131.h"
#include "Os.h"
#include "Stm.h"



#define FL_PROGRAM_WORD_SIZE (64U)
#define FL_PROGRAM_SIZE (FL_PROGRAM_WORD_SIZE * 4U)

#define FL_BCD_Validation(x)	((((x) &0x0FU) < 10U) ? (((((x) &0xF0U) >> 4U) < 10U) ? TRUE : FALSE) : FALSE)

#define FL_ConvertBcd2Dec(bcd)	((((bcd) / 16U) * 10U) + ((bcd) % 16U))

#define BASE_VALUE 0xAAU
#define STEP_VALUE 0x4CU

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

    FL_CHECKSUM_STEP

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

// extern FL_SegmentListType AppSegmentList;



FL_NvmInfoType FL_NvmInfo;



STATIC FL_DownloadStateType downloadStatus;

STATIC uint32 programData[FL_PROGRAM_WORD_SIZE];


STATIC uint32 programLength;


STATIC uint32 alignedProgramSize;

STATIC boolean FL_AppComFlag = FALSE;
STATIC boolean FL_FingerPrintIsWrited = FALSE;

uint32 ProgramAttemptCounter = 0U;

boolean StayInBootResponse = FALSE;
STATIC boolean PreConditionCheckSuccess = TRUE;
uint8 Calculate_hash_Flag = FALSE;
boolean StayInCBootResponse = FALSE;   //changed by WY
boolean Jump2RBootResponse = FALSE;     //Added by WY
boolean Need_2_checkAPPVaild = FALSE;
boolean break_checkAPPVaild;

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


/**************************************************AES-128 KEY and IV**************************************************/

//AES128_Key deobfuscated:{0xb2, 0xfa, 0x85, 0x1c, 0x19, 0x1e, 0xb8, 0xc6, 0xec, 0xef, 0x03, 0x1a, 0xcc, 0xad, 0x49, 0x1b,};
// uint8 AES128_RootKey_obfuscated[16] = {0x18, 0x03, 0x54, 0x6e, 0x4b, 0xe5, 0x5c, 0xdd, 0xe6, 0x89, 0xae, 0x3e, 0xf6, 0x33, 0x80, 0x93,};
uint8 AES128_RootKey_obfuscated[16];

//AES128_IV deobfuscated:{0x9e, 0x51, 0x1e, 0xff, 0xd9, 0xfd, 0xb0, 0xb1, 0xc5, 0xd5, 0xf4, 0xbf, 0x68, 0x5f, 0x38, 0x5d,};
// uint8 AES128_IV_obfuscated[16]  = {0x34, 0x54, 0x3a, 0x71, 0x47, 0x99, 0x5e, 0x66, 0xcf, 0xfd, 0x71, 0x13, 0xbc, 0x6d, 0xdc, 0xb0};
uint8 AES128_IV_obfuscated[16];

/**************************************************End of AES-128 KEY and IV*************************************************/

X509PublicType PublicKey_Dev_temp;

uint8 PublicKey_Modulus_CRC32_encrypted[] = { 0x4c, 0x82, 0x96, 0xd6, 0x26, 0x97, 0xdd, 0xf6, 0xa9, 0x17, 0x90, 0xe9, 0x49, 0x84, 0xbe, 0x67  };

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

STATIC FL_ResultType FL_CheckDependency ( void );

STATIC uint32 FBL_GetCPUB_ModulusCrc ( uint32 Address, uint32 Length );

STATIC SecM_StatusType Process_Crc(SecM_CRCParamType *crcParam, uint32 Address, uint32 Length);
void FL_InitState ( void ) {
    uint8 NvmBlock_Index = 0U;

    if ( TRUE == downloadStatus.flDrvDownloaded ) {
        ( BLFlash_InfoPtr->flashInitFct ) ( &flashParamInfo );
    } else {
        ;
    }


    downloadStatus.blockErased = FALSE;
    downloadStatus.flDrvDownloaded = FALSE;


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

uint16 FL_ReadShopId ( uint8 *readData ) {

    return 0;
}

uint16 FL_ReadFingerPrint ( uint8 *readData ) {
    FBL_GetFingerprint ( ( FingerprintTypeCheryl * ) ( ( uint32 ) readData ) );
    return FL_FINGER_PRINT_LENGTH;
}

uint16 FL_ReadAppProgAttemptCount ( uint8 *readData ) {
    uint32 Cnt;
    Cnt = FBL_GetAppProgramAttemptCounter();
    TS_Mem_Set4ByteWithBE ( readData, Cnt );
    return 4U;
}

uint16 FL_ReadAppProgCount ( uint8 *readData ) {
    uint32 Cnt;

    Cnt = FBL_GetAppProgramSuccessCounter();
    TS_Mem_Set4ByteWithBE ( readData, Cnt );

    return 4U;
}

uint16 FL_ReadMaxAlowAtemptCount ( uint8 *readData ) {
    TS_Mem_Set4ByteWithBE ( readData, FL_MAX_ALLOW_PROGRAM_TIME );
    return 4U;
}

uint16 FL_GetDcmSession ( uint8 *readData ) {
    *readData = Dcm_GetSessionMode();
    return 1U;
}

uint16 FL_BtPartNumber ( uint8 *readData ) {

    TS_MemCpy ( readData, (uint8*)Boot_Block.PartNumber, FL_SUPPLIER_BOOT_PART_NUMBER_LEN );

    return FL_SUPPLIER_BOOT_PART_NUMBER_LEN;
}

uint16 FL_ReadBootSWVersion ( uint8 *readData ) {

    TS_MemCpy ( readData, (uint8*)Boot_Block.SWVersion, FL_SUPPLIER_BOOT_SW_VERSION_LEN );
    return FL_SUPPLIER_BOOT_SW_VERSION_LEN;
}

uint16 FL_ReadProgrammingLocation ( uint8 *readData ) {
    FBL_GetProgrammingLocation ( readData );
    return FL_PROGRAMMINGLOCATION_LEN;
}

uint16 FL_Get_UCB_Status ( uint8 *readData ) {
    *readData = FLASH0_PROCONDBG.B.DBGIFLCK;
    return 1U;
}

uint16 FL_Get_UCB_Pflash_Status(uint8 *readData) {
    uint8 status[4] = {0U};
    status[3] |= (FLASH0_PROCONP0.B.S0L << 0); 
    status[3] |= (FLASH0_PROCONP0.B.S1L << 1); 
    status[3] |= (FLASH0_PROCONP0.B.S2L << 2); 
    status[3] |= (FLASH0_PROCONP0.B.S3L << 3);
    status[3] |= (FLASH0_PROCONP0.B.S4L << 4);  
    status[2] |= (FLASH0_PROCONP0.B.S10L << 2);
    memcpy(readData, status, 4);
    return 4U;
}

uint16 FL_Get_ECU_Production_Date( uint8 *readData)
{
    uint32 Date;

    Date = FBL_GetProgrammingDate();
    TS_Mem_Set4ByteWithBE ( readData, Date );

    return FL_ECU_PRODUCT_DATE_LEN;
}
// extern uint8 SendPending_Flag;
uint16 FL_ReadHashValue( uint8 *readData)
{
    FBL_GetHashValueDate(readData);

    return FL_HASHVALUE_LEN;
}
FL_ResultType FL_WriteDebugPassword ( const uint8 *data, const uint16 length )   
{
    FL_ResultType ret = FL_OK;
    uint32 Date;
    uint32 Password[8];

    UCB_DBG_T Password_local;
    boolean DBGIFLCK_Status = FALSE;

    if((32 != length) || (downloadStatus.flDrvDownloaded != TRUE) || (GetFctEnableStatus() != 1))
    {
        return FL_INVALID_DATA;
    }

    (void)FL_Get_UCB_Status(&DBGIFLCK_Status);

    if(DBGIFLCK_Status == 1)
    {
        /*Locked status, compare the input written password with the original password to
         see if they are the same. If they are different, return the NRC with incorrect 
         conditions and do not allow writing. If they are the same, unlock the debug port*/
        memcpy((void*)&Password_local, (void*)UCB_DBG_ADDRESS, 128);
        uint32 *pw_ptr = &Password_local.PW0;

        Password[0] = ((uint32)data[0] << 24) | ((uint32)data[1] << 16) | ((uint32)data[2] << 8) | (uint32)data[3];
        Password[1] = ((uint32)data[4] << 24) | ((uint32)data[5] << 16) | ((uint32)data[6] << 8) | (uint32)data[7];
        Password[2] = ((uint32)data[8] << 24) | ((uint32)data[9] << 16) | ((uint32)data[10] << 8) | (uint32)data[11];
        Password[3] = ((uint32)data[12] << 24) | ((uint32)data[13] << 16) | ((uint32)data[14] << 8) | (uint32)data[15];
        Password[4] = ((uint32)data[16] << 24) | ((uint32)data[17] << 16) | ((uint32)data[18] << 8) | (uint32)data[19];
        Password[5] = ((uint32)data[20] << 24) | ((uint32)data[21] << 16) | ((uint32)data[22] << 8) | (uint32)data[23];
        Password[6] = ((uint32)data[24] << 24) | ((uint32)data[25] << 16) | ((uint32)data[26] << 8) | (uint32)data[27];
        Password[7] = ((uint32)data[28] << 24) | ((uint32)data[29] << 16) | ((uint32)data[30] << 8) | (uint32)data[31];

        for(uint8 i = 0; i < 8; i++)
        {
            if(pw_ptr[i] != Password[i])    
            {
                return FL_ERR_FLASH_WRITE;                       
            }
        }


        Dcm_SendPendingNrc();
        ret = (FL_ResultType)DeactivateSecureDebug();


        return ret ;
    }

    if ( DBGIFLCK_Status == 0 ) 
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
    uint32 Password[8];

    UCB_PFLASH_T Password_local;
    uint8 PFLASHIFLCK_Status[4] = {0};

    if((32 != length) || (downloadStatus.flDrvDownloaded != TRUE) || (GetFctEnableStatus() != 1))
    {
        ret = FL_INVALID_DATA;
    }

    (void)FL_Get_UCB_Pflash_Status(&PFLASHIFLCK_Status[0]);

    if(PFLASHIFLCK_Status[3] == 0x1F && PFLASHIFLCK_Status[2] == 0x04)
    {
        /*Locked status, compare the input written password with the original password to
         see if they are the same. If they are different, return the NRC with incorrect 
         conditions and do not allow writing. If they are the same, unlock the debug port*/
        memcpy((void*)&Password_local, (void*)UCB_PFLASH_ADDRESS, 128);
        uint32 *pw_ptr = &Password_local.PW0;

        Password[0] = ((uint32)data[0] << 24) | ((uint32)data[1] << 16) | ((uint32)data[2] << 8) | (uint32)data[3];
        Password[1] = ((uint32)data[4] << 24) | ((uint32)data[5] << 16) | ((uint32)data[6] << 8) | (uint32)data[7];
        Password[2] = ((uint32)data[8] << 24) | ((uint32)data[9] << 16) | ((uint32)data[10] << 8) | (uint32)data[11];
        Password[3] = ((uint32)data[12] << 24) | ((uint32)data[13] << 16) | ((uint32)data[14] << 8) | (uint32)data[15];
        Password[4] = ((uint32)data[16] << 24) | ((uint32)data[17] << 16) | ((uint32)data[18] << 8) | (uint32)data[19];
        Password[5] = ((uint32)data[20] << 24) | ((uint32)data[21] << 16) | ((uint32)data[22] << 8) | (uint32)data[23];
        Password[6] = ((uint32)data[24] << 24) | ((uint32)data[25] << 16) | ((uint32)data[26] << 8) | (uint32)data[27];
        Password[7] = ((uint32)data[28] << 24) | ((uint32)data[29] << 16) | ((uint32)data[30] << 8) | (uint32)data[31];

        for(uint8 i = 0; i < 8; i++)
        {
            if(pw_ptr[i] != Password[i])    
            {
                return FL_ERR_FLASH_WRITE;                       
            }
        }


        Dcm_SendPendingNrc();
        ret = (FL_ResultType)DeactivateSecurePflash();


        return ret ;
    }

    if ( PFLASHIFLCK_Status[0] == 0 && PFLASHIFLCK_Status[1] == 0 && PFLASHIFLCK_Status[2] == 0 && PFLASHIFLCK_Status[3] == 0 ) 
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

uint16 FL_ReadProgrammingDate ( uint8 *readData ) {
    uint32 Date;

    Date = FBL_GetProgrammingDate();
    TS_Mem_Set4ByteWithBE ( readData, Date );
    return FL_PROGRAMMINGDATE_LEN;
}

uint16 FL_ReadECUSerialNumber ( uint8 *readData ) {
    TS_MemCpy ( readData, (uint8 * )ECUSerialNumber_ADDR, FL_ECUSERIALNUMBER_LEN );

    return FL_ECUSERIALNUMBER_LEN;
}

uint16 FL_ReadBootSwPartNo ( uint8 *readData ) {
#ifdef AWD
  uint8 SwPartNo[FL_BOOT_SW_PARTNO_LEN] = {'2','0','2','9','8','3','6'};  
#elif defined(ELSD)
  uint8 SwPartNo[FL_BOOT_SW_PARTNO_LEN] = {'2','0','2','9','3','0','6'};
#endif

    TS_MemCpy ( readData, (uint8 * )SwPartNo, FL_BOOT_SW_PARTNO_LEN );

    return FL_BOOT_SW_PARTNO_LEN;
}

uint16 FL_ReadCbtVersion ( uint8 *readData ) {
    uint8 CbtVersion[FL_CBT_VERSION_LEN] = {'0','2','0','0'};
    TS_MemCpy ( readData, (uint8 * )CbtVersion, FL_CBT_VERSION_LEN );

    return FL_CBT_VERSION_LEN;
}

uint16 FL_ReadHardwarePartNumber ( uint8 *readData ) {
    TS_MemCpy ( readData, (uint8*)ECU_HardwarePartnumber_Addr, FL_HARDWAREPARTNUMBER_LEN );

    return FL_HARDWAREPARTNUMBER_LEN;
}

uint16 FL_ReadHwVersionNumber ( uint8 *readData ){
    TS_MemCpy ( readData, (uint8 * )HW_Version_Number_Addr, FL_HWVERSIONNUMBER_LEN );
    return FL_HWVERSIONNUMBER_LEN;
}
uint16 FL_ReadMFGData ( uint8 *readData ) {
    TS_MemCpy ( readData, (uint8 * )MFGData_Addr, FL_MFGDATA_LEN );
    
    return FL_MFGDATA_LEN;
}
uint16 FL_ReadVMS_ECU_SW_Version ( uint8 *readData ){
    TS_MemCpy ( readData, (uint8 * )VMS_ECU_SW_Version_Addr, FL_SWVERSIONNUMBER_LEN );
    return FL_SWVERSIONNUMBER_LEN;
}

uint16 FL_ReadVMSPNDIPartNumber ( uint8 *readData ) {
    TS_MemCpy ( readData, (uint8 * )VMSPNDIPartNumber_Addr, FL_VERSIONNUMBER_LEN );

    return FL_VERSIONNUMBER_LEN;
}

uint16 FL_ReadRBootPartNumber ( uint8 *readData ) {
    TS_MemCpy ( readData, (uint8 * )RBootPartNumber_Addr, FL_VERSIONNUMBER_LEN );

    return FL_VERSIONNUMBER_LEN;
}

uint16 FL_ReadSignature_Public_Key_Status ( uint8 *readData ) {
    /*Store the public key in the software in advance for state recognition, and send 0x1 from the factory*/
    // uint8 Publickey_status[1] = {0x01U};

    if(NvM_BlockUpdated(NVM_BLOCK_PUBLICKEYSTATUS_BLOCK) == FALSE)
    {
    	do
    	{
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_PUBLICKEYSTATUS_BLOCK) == FALSE);
    }

    TS_MemCpy ( readData, (uint8 * )&NvMBuf_PublicKeyStatus, FL_PUBLICKEY_Status_LEN );

    return FL_PUBLICKEY_Status_LEN;
}

uint16 FL_ReadPBLDiagDatabasePN ( uint8 *readData ) {
    TS_MemCpy ( readData, Boot_Block.CBootVersion, FL_ReadCBootVersion_LEN );

    return FL_ReadCBootVersion_LEN;
}


uint32 FL_ReadMemory ( uint32 address, uint32 length, uint8 * data ) {
    uint32 readLength = 0x00U;
    uint8 BlockNum;

    if ( FL_FindBlock ( address, length, &BlockNum ) == FL_OK ) {
        TS_MemCpy ( ( void * ) data, ( void * ) address, length );
        readLength = length;
    }

    return readLength;
}

uint32 FL_ReadramMemory ( uint32 address, uint32 length, uint8 * data ) {
    uint32 readLength = 0x00U;

    TS_MemCpy ( ( void * ) data, ( void * ) address, length );
    readLength = length;

    return readLength;
}

FL_ResultType FL_WriteFingerPrint ( const uint8 *data, const uint16 length ) {
    FL_ResultType ret = FL_OK;
    
    ProgramAttemptCounter = FBL_GetAppProgramAttemptCounter();
    ProgramAttemptCounter++;
    FBL_SetAppProgramAttemptCounter ( ProgramAttemptCounter );

    if ( FL_FINGER_PRINT_LENGTH != length || ( data == NULL_PTR ) ) {
        ret = FL_INVALID_DATA;
    }
#if 1

    if(FL_OK == ret)
    {
        /*Month*/
        if(data[1] < 1U || data[1] > 12U)
    	{
    		ret = FL_INVALID_DATA;
    	}
    }

    if(FL_OK == ret)
    {
        /*Day*/
        if(data[2] < 1U || data[2] > 31U)
    	{
    		ret = FL_INVALID_DATA;
    	}
    }

#endif
    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();
        FBL_SetFingerprint ( ( FingerprintTypeCheryl * ) ( ( uint32 ) data ) );
        FL_FingerPrintIsWrited = TRUE;
    }


    return ret;
}

FL_ResultType FL_WriteReadProgrammingLocation ( const uint8 *data, const uint16 length ) {
    FL_ResultType ret = FL_OK;

    if ( FL_PROGRAMMINGLOCATION_LEN != length ) {
        ret = FL_INVALID_DATA;
    }


    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();
        FBL_SetProgrammingLocation ( data );
    }


    return ret;
}


FL_ResultType FL_WriteReadProgrammingDate ( const uint8 *data, const uint16 length ) {
    FL_ResultType ret = FL_OK;
    uint32 Date;

    if ( FL_PROGRAMMINGDATE_LEN != length ) {
        ret = FL_INVALID_DATA;
    }


    if ( FL_OK == ret ) {
        Dcm_SendPendingNrc();
        Date = Mem_Get4ByteWithBE ( data );
        FBL_SetProgrammingDate ( Date );
    }


    return ret;
}
FL_ResultType FL_CheckSumRoutine ( const uint8 *checkSum ) {

    FL_ResultType ret = FL_OK;


    downloadStatus.dataBuff = checkSum;


    if ( FL_CHECKSUM_STEP == downloadStatus.downloadStep ) {

        downloadStatus.activeJob = FL_JOB_CHECKING;
        downloadStatus.errorCode = FL_OK;
    } else {
        ret = FL_ERR_SEQUENCE;


        FL_InitState();
    }

    return ret;
}
FL_ResultType FL_EraseRoutine ( const uint32 earseAddress, const uint32 earseLength ) 
{
    FL_ResultType ret = FL_OK;
    uint8 BlockNum = 0U;
    uint16 SegIndex;

    if ( FL_FingerPrintIsWrited == FALSE ) 
    {
        ret = FL_NO_FINGERPRINT;
    }

    if ( FL_OK == ret ) 
    {
        if ( FL_FindBlock ( earseAddress, earseLength, &BlockNum ) != FL_OK ) 
        {
            ret = FL_ERR_ADDR_LENGTH;
        }
    }

    if ( FL_OK == ret ) 
    {
        if ( FALSE == downloadStatus.flDrvDownloaded ) 
        {
            ret = FL_NO_FLASHDRIVER;
        } 
        else 
        {
            if ( FL_REQUEST_STEP != downloadStatus.downloadStep )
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

boolean APP_Download_F = FALSE;
FL_ResultType FL_DownloadRequestValid ( const uint32 startAdd, const uint32 length ) {
    FL_ResultType ret = FL_OK;
    uint8 BlockNumber = 0U;


    downloadStatus.startAddr = startAdd;
    downloadStatus.length = length;



    if ( ( FL_REQUEST_STEP != downloadStatus.downloadStep ) &&
            ( FL_CHECKSUM_STEP != downloadStatus.downloadStep ) ) {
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
        case FL_Parameter: {
            if(FL_BlkInfo[BlockNumber].FL_Memory == FL_App)
            {
                APP_Download_F = TRUE;
            }
            if ( FL_FingerPrintIsWrited == TRUE ) {
                if ( TRUE == downloadStatus.flDrvDownloaded ) {
                    if(Calculate_hash_Flag == FALSE)
                    {
                        Calculate_hash_Flag = TRUE;
                        
                        (void)Calculate_hash_start(ZY_MBEDTLS_MD_SHA256);
                    }

                    SigTable.Address[0] = (uint8)((SigTable.SDB_StartAddress & 0xFF000000U) >> 24);
                    SigTable.Address[1] = (uint8)((SigTable.SDB_StartAddress & 0x00FF0000U) >> 16);
                    SigTable.Address[2] = (uint8)((SigTable.SDB_StartAddress & 0x0000FF00U) >> 8);
                    SigTable.Address[3] = (uint8)((SigTable.SDB_StartAddress & 0x000000FFU));

                    SigTable.Length[0] = (uint8)((SigTable.SDB_Length & 0xFF000000U) >> 24);
                    SigTable.Length[1] = (uint8)((SigTable.SDB_Length & 0x00FF0000U) >> 16);
                    SigTable.Length[2] = (uint8)((SigTable.SDB_Length & 0x0000FF00U) >> 8);
                    SigTable.Length[3] = (uint8)((SigTable.SDB_Length & 0x000000FFU));
                    Enable_Interrupt_Wdg_F = TRUE;
                    (void)Calculate_hash_update(&SigTable.Address[0],4U);
                    
                    (void)Calculate_hash_update(&SigTable.Length[0],4U);
                    ret = FL_CheckDownloadSegment();
                    Enable_Interrupt_Wdg_F = FALSE;
                    if ( FL_OK == ret ) {

                        uint32 alignSize = FL_GetAlignSize() - 1U;
                        alignedProgramSize = downloadStatus.startAddr & alignSize;

                        downloadStatus.downloadStep = FL_TRANSFER_STEP;

                        Appl_Memset ( ( uint8 * ) &programData[0],
                                      ( uint8 ) FL_GAP_FILL_VALUE,
                                      ( uint32 ) FL_PROGRAM_SIZE );
                    }
                } else {
                    ret = FL_NO_FLASHDRIVER;
                }
            } else {
                ret = FL_NO_FINGERPRINT;
            }
        } break;

        case FL_FlashDriver: {

            (void)Calculate_hash_start(ZY_MBEDTLS_MD_SHA256);

            SigTable.Address[0] = (uint8)((SigTable.SDB_StartAddress & 0xFF000000U) >> 24);
            SigTable.Address[1] = (uint8)((SigTable.SDB_StartAddress & 0x00FF0000U) >> 16);
            SigTable.Address[2] = (uint8)((SigTable.SDB_StartAddress & 0x0000FF00U) >> 8);
            SigTable.Address[3] = (uint8)((SigTable.SDB_StartAddress & 0x000000FFU));

            SigTable.Length[0] = (uint8)((SigTable.SDB_Length & 0xFF000000U) >> 24);
            SigTable.Length[1] = (uint8)((SigTable.SDB_Length & 0x00FF0000U) >> 16);
            SigTable.Length[2] = (uint8)((SigTable.SDB_Length & 0x0000FF00U) >> 8);
            SigTable.Length[3] = (uint8)((SigTable.SDB_Length & 0x000000FFU));
            Enable_Interrupt_Wdg_F = TRUE;
            (void)Calculate_hash_update(&SigTable.Address[0],4U);
            
            (void)Calculate_hash_update(&SigTable.Length[0],4U);
            Enable_Interrupt_Wdg_F = FALSE;
            SigTable.SDB_StartAddress = (downloadStatus.startAddr);
            SigTable.SDB_Length = downloadStatus.length;

            downloadStatus.flDrvDownloaded = FALSE;

            downloadStatus.downloadStep = FL_TRANSFER_STEP;
            downloadStatus.segmentList.nrOfSegments = 0x01u;
            downloadStatus.segmentList.segmentInfo[0].address = downloadStatus.startAddr;
            downloadStatus.segmentList.segmentInfo[0].length = downloadStatus.length;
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
FL_ResultType FL_FlashProgramRegion ( const uint32 destAddr,
                                      const uint8 *sourceBuff,
                                      const uint32 length ) {
    FL_ResultType ret = FL_OK;


    uint32 globalAddr = destAddr;


    if ( FL_TRANSFER_STEP != downloadStatus.downloadStep ) {
        ret = FL_ERR_SEQUENCE;
    } else {
        if ( ( downloadStatus.startAddr != globalAddr ) ||
                ( downloadStatus.length < length ) ) {
            ret = FL_ERR_ADDR_LENGTH;
        }
    }

    if ( FL_OK == ret ) {

        if ( FALSE == downloadStatus.flDrvDownloaded ) {

            Appl_Memcpy ( ( uint8 * ) globalAddr, sourceBuff, ( uint32 ) length );


            downloadStatus.startAddr += length;
            downloadStatus.length -= length;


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

    if ( ret != FL_OK ) {

        FL_InitState();
    }

    return ret;
}
FL_ResultType FL_SeqChkTransferStep ( void ) {
    FL_ResultType ret = FL_OK;

    if ( FL_TRANSFER_STEP != downloadStatus.downloadStep ) {
        ret = FL_ERR_SEQUENCE;

        FL_InitState();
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
				ret = FL_FindSegment ( downloadStatus.segmentList.segmentInfo[0].address, downloadStatus.segmentList.segmentInfo[0].length, &SegIndex );

				if ( FL_OK == ret ) 
                {
					Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgramComplete = TRUE;
					downloadStatus.downloadStep = FL_CHECKSUM_STEP;
					downloadStatus.activeJob = FL_JOB_IDLE;
				} 
                else 
                {
					__debug();
				}
			} 
            else 
            {
				downloadStatus.downloadStep = FL_CHECKSUM_STEP;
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
boolean FL_ServiceFinished ( FL_ResultType *err ) {
    boolean ret = FALSE;


    if ( FL_JOB_IDLE == downloadStatus.activeJob ) {
        *err = downloadStatus.errorCode;
        ret = TRUE;
    } else {
        *err = FL_OK;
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
    //
        break;
    }

    if ( downloadStatus.errorCode != FL_OK ) {

        FL_InitState();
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
    } 
    else
    {
        SegIndex = Fl_EraseSegmentInfoList.SegmentIndex - 1U;
    }
    if ( FL_OK == ret ) 
    {
        flashParamInfo.address = Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].address;
        flashParamInfo.length = Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].length;
        if ( TRUE == downloadStatus.flDrvDownloaded ) 
        {
            if ( Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].Memory == FL_Parameter ) 
            {
                FBL_ClearParamValid();
            } 
            else 
            {
                FBL_ClearAppValid();
            }
            FBL_SaveValidSig();

            Disable_Wdg_F = TRUE;

	        while(Disable_Wdg_F == TRUE)
	        {
	        	// do nothing
	        };	

	        //erase the UCB_DBG, 1KB SIZE.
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
            } 
            else 
            {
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

        if ( downloadStatus.segmentList.nrOfSegments < FL_MAX_SEGMENTS ) {
            FL_SegmentInfoType * curSegment;


            uint8 segmentIndex = downloadStatus.segmentList.nrOfSegments;


            if ( segmentIndex > 0x00u ) {
                uint32 alignSize = FL_GetAlignSize() - 1;

                curSegment = &downloadStatus.segmentList.segmentInfo[segmentIndex - 1];


                if ( ( downloadStatus.startAddr & ( ~alignSize ) ) <
                        ( curSegment->address + curSegment->length ) ) {
                    ret = FL_ERR_ADDR_LENGTH;
                }
            }

            if ( FL_OK == ret ) {

                curSegment = &downloadStatus.segmentList.segmentInfo[segmentIndex];
                downloadStatus.segmentList.nrOfSegments ++;
                curSegment->address = downloadStatus.startAddr;
                curSegment->length = downloadStatus.length;
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsProgram = TRUE;
            }
        } else {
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

            ( BLFlash_InfoPtr->flashWriteFct ) ( &flashParamInfo );

            if ( flashParamInfo.errorCode != kFlashOk ) {
                ret = FL_FAILED;
            }
        } else {

            ret = FL_FAILED;
        }

    }

    return ret;
}
STATIC FL_ResultType FL_ProgrammingData ( void ) {
    FL_ResultType ret = FL_OK;
    uint8 *programDataPtr;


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

                ( BLFlash_InfoPtr->flashWriteFct ) ( &flashParamInfo );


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

    return ret;
}
STATIC FL_ResultType FL_Programming ( void ) {
    FL_ResultType ret = FL_OK;


    ret = FL_ProgrammingData();


    if ( ( downloadStatus.length == 0x00uL ) &&
            ( FL_OK == ret ) ) {

        ret = FL_ProgrammingAlignData();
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
uint8 roothashValueBuffer[32];
STATIC int VerityResult = 0;

boolean FL_Checksum_Flag = TRUE;
STATIC FL_ResultType FL_CheckSuming ( void ) {
    FL_ResultType ret = FL_OK;
    SecM_StatusType secMStatus = SECM_OK;
    SecM_VerifyParamType verifyParam;
    uint16 SegIndex;


    verifyParam.segmentList = &downloadStatus.segmentList;
    verifyParam.verificationData = downloadStatus.dataBuff;
    verifyParam.crcTotle = 0U;

    // secMStatus = SecM_Verification ( &verifyParam );
    downloadStatus.segmentList.nrOfSegments = 0U;

    downloadStatus.blockErased = FALSE;
    // memcpy(PublicKey_Dev.Modulus, (void*)0xA0013D00, sizeof(PublicKey_Dev.Modulus));
    // if ( SECM_OK == secMStatus ) 
    {

        if ( FALSE == downloadStatus.flDrvDownloaded ) {
                uint8 AES128CBC_key_temp[16] = {0};
                uint8 AES128CBC_iv_temp[16] = {0};
                uint8 PUB_M_crc[16] = {0};
                uint32 Calculate_crc32_value = 0;
                uint32 decrpted_crc32_value = 0;

                (void)Calculate_hash_finish(roothashValueBuffer);

                /***************decrypt KEY**************** */

                memcpy(AES128CBC_key_temp,(void*)RootKey_ADDR,sizeof(AES128_RootKey_obfuscated));
                memcpy(AES128CBC_iv_temp,(void*)RootKey_IV,sizeof(AES128_IV_obfuscated));

                deobfuscate((uint8*)&AES128CBC_key_temp);
                deobfuscate((uint8*)&AES128CBC_iv_temp);

                aes_cbc_decrypt(                                                                  \
                                (void *)Boot_Pubkey_ADDR, sizeof(PublicKey_Dev.Modulus),  \
                                (uint8 * )&PublicKey_Dev_temp.Modulus,                            \
                                (uint8 * )&AES128CBC_key_temp ,sizeof(AES128CBC_key_temp),        \
                                (uint8 * )&AES128CBC_iv_temp ,0                                   \
                                );
                /*Decrypt IV again*/
                memcpy(AES128CBC_iv_temp,(void*)RootKey_IV,sizeof(AES128_IV_obfuscated));
                deobfuscate((uint8*)&AES128CBC_iv_temp);

                aes_cbc_decrypt(                                                                  \
                                (void *)(Boot_Pubkey_ADDR + sizeof(PublicKey_Dev.Modulus)), sizeof(PublicKey_Modulus_CRC32_encrypted),  \
                                (uint8 * )&PUB_M_crc,                            \
                                (uint8 * )&AES128CBC_key_temp ,sizeof(AES128CBC_key_temp),        \
                                (uint8 * )&AES128CBC_iv_temp ,0                                   \
                                );

                /*make theAES key and IV be zero after decryption*/
                memset(AES128CBC_key_temp,0,sizeof(AES128CBC_key_temp));
                memset(AES128CBC_iv_temp,0,sizeof(AES128CBC_iv_temp));
                
                decrpted_crc32_value = (uint32)PUB_M_crc[12] << 24 | (uint32)PUB_M_crc[13] << 16 | (uint32)PUB_M_crc[14] << 8 | PUB_M_crc[15];

                Calculate_crc32_value =  FBL_GetCPUB_ModulusCrc((uint32)&PublicKey_Dev_temp.Modulus, sizeof(PublicKey_Dev_temp.Modulus));

                if(decrpted_crc32_value != Calculate_crc32_value)
                {
                    ret = FL_FAILED;
                    FL_Checksum_Flag = FALSE;
                }
                else
                {
                    memcpy((void * )&PublicKey_Dev_temp.other, (void * )&PublicKey_Dev.other, sizeof(PublicKey_Dev.other));
                    
                    memcpy((void * )&PublicKey_Dev_temp.other1, (void * )&PublicKey_Dev.other1, sizeof(PublicKey_Dev.other1));

                    memcpy((void * )&PublicKey_Dev_temp.Exponent, (void * )&PublicKey_Dev.Exponent, sizeof(PublicKey_Dev.Exponent));

                    /*************end of decrypt KEY****************** */
                    Enable_Interrupt_Wdg_F = TRUE;
                    VerityResult = rsa_verify((uint8 * )&PublicKey_Dev_temp, sizeof(PublicKey_Dev_temp), verifyParam.verificationData, 
                                256, roothashValueBuffer, sizeof(roothashValueBuffer), ZY_MBEDTLS_RSA_PKCS_V21);
                    // VerityResult = 0;
                    Enable_Interrupt_Wdg_F = FALSE;
                    /*make the public key be zero after verification*/
                    memset((void * )&PublicKey_Dev_temp.Modulus, 0, sizeof(PublicKey_Dev_temp.Modulus));

                    if(VerityResult != 0)
                    {
                        ret = FL_FAILED;
                        FL_Checksum_Flag = FALSE;
                        // FL_Checksum_Flag = TRUE;
                        // ret = FL_OK;
                    }
                    else
                    {
                        ret = FL_OK;
                        FL_Checksum_Flag = TRUE;
                    }
                
                    // ProgramAttemptCounter = FBL_GetAppProgramAttemptCounter();
                    // ProgramAttemptCounter++;
                    // FBL_SetAppProgramAttemptCounter ( ProgramAttemptCounter );

                    ( BLFlash_InfoPtr->flashInitFct ) ( &flashParamInfo );


                    if ( flashParamInfo.errorCode != kFlashOk ) {
                        ret = FL_FAILED;
                    } else {
                        downloadStatus.flDrvDownloaded = TRUE;
                    }
                }


        } 
        else
        {


            ret = FL_FindSegment ( verifyParam.segmentList->segmentInfo[0].address, verifyParam.segmentList->segmentInfo[0].length, &SegIndex );

            if ( ret == FL_OK ) {
                Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex].IsValid = TRUE;

                FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = TRUE;


                FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkChecksum =
                    verifyParam.crcTotle;


#if(FL_USE_GAP_FILL == TRUE)
                ret = FL_FillGap();

                if ( FL_OK == ret )
                {


                    ret = FL_OK;

                }


                if ( ret != FL_OK ) {
                    FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = FALSE;
                }
#endif
            }

            if(ret == FL_OK)
            {
                uint8 AES128CBC_key_temp[16];
                uint8 AES128CBC_iv_temp[16];
                uint8 PUB_M_crc[16] = {0};
                uint32 Calculate_crc32_value = 0;
                uint32 decrpted_crc32_value = 0;

                (void)Calculate_hash_finish(roothashValueBuffer);

                if(APP_Download_F == TRUE)
                {
                    APP_Download_F = FALSE;

                    memcpy(F162_DATA.app_num_1_hash_value, roothashValueBuffer, sizeof(F162_DATA.app_num_1_hash_value));
                    FBL_SecFlash_HashValue_WriteReq = TRUE;
                }
                
                Calculate_hash_Flag = FALSE;

                /***************decrypt KEY**************** */

                memcpy(AES128CBC_key_temp,(void*)RootKey_ADDR,sizeof(AES128_RootKey_obfuscated));
                memcpy(AES128CBC_iv_temp,(void*)RootKey_IV,sizeof(AES128_IV_obfuscated));

                deobfuscate((uint8*)&AES128CBC_key_temp);
                deobfuscate((uint8*)&AES128CBC_iv_temp);

                aes_cbc_decrypt(                                                                  \
                                (void *)Boot_Pubkey_ADDR, sizeof(PublicKey_Dev.Modulus),  \
                                (uint8 * )&PublicKey_Dev_temp.Modulus,                            \
                                (uint8 * )&AES128CBC_key_temp ,sizeof(AES128CBC_key_temp),        \
                                (uint8 * )&AES128CBC_iv_temp ,0                                   \
                                );
                /*Decrypt IV again*/
                memcpy(AES128CBC_iv_temp,(void*)RootKey_IV,sizeof(AES128_IV_obfuscated));
                deobfuscate((uint8*)&AES128CBC_iv_temp);

                aes_cbc_decrypt(                                                                  \
                                (void *)(Boot_Pubkey_ADDR + sizeof(PublicKey_Dev.Modulus)), sizeof(PublicKey_Modulus_CRC32_encrypted),  \
                                (uint8 * )&PUB_M_crc,                            \
                                (uint8 * )&AES128CBC_key_temp ,sizeof(AES128CBC_key_temp),        \
                                (uint8 * )&AES128CBC_iv_temp ,0                                   \
                                );

                /*make theAES key and IV be zero after decryption*/
                memset(AES128CBC_key_temp,0,sizeof(AES128CBC_key_temp));
                memset(AES128CBC_iv_temp,0,sizeof(AES128CBC_iv_temp));
                
                decrpted_crc32_value = (uint32)PUB_M_crc[12] << 24 | (uint32)PUB_M_crc[13] << 16 | (uint32)PUB_M_crc[14] << 8 | PUB_M_crc[15];

                Calculate_crc32_value =  FBL_GetCPUB_ModulusCrc((uint32)&PublicKey_Dev_temp.Modulus, sizeof(PublicKey_Dev_temp.Modulus));

                if(decrpted_crc32_value != Calculate_crc32_value)
                {
                    ret = FL_FAILED;
                    FL_Checksum_Flag = FALSE;
                }
                else
                {
                    memcpy((void * )&PublicKey_Dev_temp.other, (void * )&PublicKey_Dev.other, sizeof(PublicKey_Dev.other));
                
                    memcpy((void * )&PublicKey_Dev_temp.other1, (void * )&PublicKey_Dev.other1, sizeof(PublicKey_Dev.other1));

                    memcpy((void * )&PublicKey_Dev_temp.Exponent, (void * )&PublicKey_Dev.Exponent, sizeof(PublicKey_Dev.Exponent));

                    /*************end of decrypt KEY****************** */
                    Enable_Interrupt_Wdg_F = TRUE;
                    VerityResult = rsa_verify((uint8 * )&PublicKey_Dev_temp, sizeof(PublicKey_Dev_temp), verifyParam.verificationData, 
                                256, roothashValueBuffer, sizeof(roothashValueBuffer), ZY_MBEDTLS_RSA_PKCS_V21);
                    // VerityResult = 0;
                    Enable_Interrupt_Wdg_F = FALSE;
                    /*make the public key be zero after verification*/
                    memset((void * )&PublicKey_Dev_temp.Modulus, 0, sizeof(PublicKey_Dev_temp.Modulus));
                                
                    if(VerityResult != 0)
                    {
                        ret = FL_FAILED;
                        FL_Checksum_Flag = FALSE;
                        // FL_Checksum_Flag = TRUE;
                        // ret = FL_OK;
                    }
                    else
                    {
                        ret = FL_OK;
                        FL_Checksum_Flag = TRUE;
                    }
                }


            }
        }
    } 
    // else {
    //     FL_InitState();
    //     FL_NvmInfo.blockInfo[downloadStatus.blockIndex].blkValid = FALSE;
    //     ret = FL_FAILED;
    // }

    if( ret != FL_OK )
    {
        FBL_ClearAppValid();
        FBL_ClearParamValid();
        FBL_SaveValidSig();
    }
    downloadStatus.downloadStep = FL_REQUEST_STEP;
    return ret;
}

STATIC FL_ResultType FL_CheckDependency ( void ) {
    FL_ResultType ret = FL_OK;
    SecM_StatusType secMStatus;
    SecM_VerifyParamType verifyParam;
    // uint16 SegIndex = 0U;


    boolean AppValid = TRUE;
    boolean ParamValid = TRUE;
    const Fl_EraseSegmentInfoType * CurSeg;

//#if 0
    // if ( Fl_EraseSegmentInfoList.SegmentIndex == 0U ) 
    // {
    //     FL_AppComFlag = FALSE;
    //     AppValid = FALSE;
    //     ParamValid = FALSE;
    //     ret = FL_FAILED;
    // } 
    // else 
    // {
    //     for ( SegIndex = 0U; SegIndex < Fl_EraseSegmentInfoList.SegmentIndex; SegIndex++ ) 
    //     {
    //         CurSeg = &Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[SegIndex];
    //         switch ( CurSeg->Memory ) 
    //         {
    //             case FL_Parameter: 
    //             {
    //                 if ( ( CurSeg->IsProgramComplete != TRUE ) || ( ( CurSeg->IsValid != TRUE ) ) ) 
    //                 {
    //                     ParamValid = FALSE;
    //                 }
    //             } break;
    //             case FL_App:
    //             default:
    //             {
    //                 if ( ( CurSeg->IsProgramComplete != TRUE ) || ( ( CurSeg->IsValid != TRUE ) ) ) 
    //                 {
    //                     AppValid = FALSE;
    //                 }
    //             } break;
    //         }
    //     }
    // }

    // if (( AppValid == TRUE ) && ( ParamValid == TRUE ))
    // {
    if(FL_Checksum_Flag == TRUE)
    {
        FL_Checksum_Flag = FALSE;
        FBL_GetAppSegInfo();
        verifyParam.segmentList = &AppSegmentList;
        // if ( FBL_GetCodeBlockCrcPtr() != 0U ) 
        // {
        //     verifyParam.verificationData = ( const uint8 * ) FBL_GetCodeBlockCrcPtr();
        // } 
        // else 
        // {
            verifyParam.verificationData = ( const uint8 * ) FL_APP_CRC_ADDR;
        // }
        secMStatus = SecM_Verification ( &verifyParam );
        if ( SECM_OK == secMStatus ) 
        {
            FL_AppComFlag = TRUE;
            if(FBL_BlockIdCheck() == TRUE)
            {             
                FBL_SetParamValid();
                ret = FL_UpdateNvm();
            }
            else
            {
                ret = FL_FAILED;
            }
        } 
        else 
        {

            ret = FL_FAILED;
        }
    }
    else
    {
        ret = FL_FAILED;
    }
    // }
    // else
    // {
    //     ret = FL_FAILED;
    // }
//#endif
    if( ret == FL_FAILED )
    {
        // AppValid = FALSE;
        FL_InitState();
        FBL_ClearAppValid();
        FBL_ClearParamValid();
        FBL_SaveValidSig();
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
                else
                {
                    FBL_ClearAppValid();
                    FBL_ClearParamValid();
                    FBL_SaveValidSig();
                    ret = FL_FAILED;
                }
            }
            else
            {
                // AppValid = FALSE;
                FBL_ClearAppValid();
                FBL_ClearParamValid();
                FBL_SaveValidSig();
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

FL_ResultType FL_DependencyRoutine ( void ) {
    downloadStatus.activeJob = FL_JOB_DENPEND;
    FL_ClearFlsDriver();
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

STATIC void FL_ClearFlsDriver ( void ) {
    downloadStatus.flDrvDownloaded = FALSE;
    TS_MemBZero ( ( void * const ) FL_DEV_BASE_ADDRESS, FL_DEV_SIZE );
}

STATIC FL_ResultType FL_FindBlock ( uint32 Addr, uint32 Length, uint8 * BlockNumberPtr ) 
{
    uint8 BlockIndex;
    FL_ResultType Ret = FL_ERR_ADDR_LENGTH;
    for ( BlockIndex = 0U; BlockIndex < FL_NUM_LOGICAL_BLOCKS; BlockIndex++ ) 
    {
        if ( ( Addr >= FL_BlkInfo[BlockIndex].address ) && \
                ( ( Addr + Length ) <= ( FL_BlkInfo[BlockIndex].address + FL_BlkInfo[BlockIndex].length ) ) ) 
        {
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

    if ( SegIndex == 0U ) {
        Ret = FL_FAILED;
    } else {
        for ( BlockIndex = 0U; BlockIndex < SegIndex; BlockIndex++ ) {
            if ( ( Addr == Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].address ) && \
                    ( ( Addr + Length ) == ( Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].address + Fl_EraseSegmentInfoList.Fl_EraseSegmentInfo[BlockIndex].length ) ) ) {
                *BlockNumberPtr = BlockIndex;
                Ret = FL_OK;
                break;
            }
        }

    }
     
    return Ret;
}

void FL_StayInBoot ( void ) {
    PduInfoType StayInBootPdu;

    StayInBootPdu.SduLength = 5U;
    StayInBootPdu.SduDataPtr = StayInBootPduBuf;
    Dcm_StartP3cTimer();
    StayInBootResponse = TRUE;
    CanIf_Transmit ( 1U, &StayInBootPdu );
}

void FL_ClrStayInBootResponse ( void ) {
    StayInBootResponse = FALSE;
}

boolean FL_GetStayInBootResponse ( void ) {
    return StayInBootResponse;
}


void obfuscate(unsigned char *data) 
{
    for (unsigned char i = 0u; i < 16u; i++) {
        unsigned char x = i % 8u;
        data[i] = (data[i] << x) | (data[i] >> (8u - x));
        unsigned char y = (BASE_VALUE + i * STEP_VALUE) & 0xFFu;
        data[i] ^= y;
    }
}

void deobfuscate(unsigned char *data) 
{
    for (unsigned char i = 0u; i < 16u; i++) {
        unsigned char y = (BASE_VALUE + i * STEP_VALUE) & 0xFFu;
        data[i] ^= y;
        unsigned char x = i % 8u;
        data[i] = ((data[i] >> x) | (data[i] << (8u - x))) & 0xFFu;
    }
}

STATIC uint32 FBL_GetCPUB_ModulusCrc ( uint32 Address, uint32 Length ) 
{
    // SecM_StatusType ret = SECM_OK;
    SecM_CRCParamType crcParam;
    uint32 Fls_CRC2 = 0;

    crcParam.currentCRC = 0;
    crcParam.crcState = ( uint8 ) CRC_INIT;

    (void) Process_Crc(&crcParam, Address, Length);

    crcParam.crcState = CRC_FINALIZE;

    (void) SecM_ComputeCRC ( &crcParam );

    Fls_CRC2 = crcParam.currentCRC;

    return Fls_CRC2;
}   

STATIC SecM_StatusType Process_Crc(SecM_CRCParamType *crcParam, uint32 Address, uint32 Length)
{
     SecM_StatusType ret = SECM_OK;
    uint32 readLength = 0;
    uint32 Fls_CRC;

    ret =  SecM_ComputeCRC ( crcParam );

    if(SECM_OK == ret)
    {
        crcParam->crcState = CRC_COMPUTE;
    }
    else
    {
        return ret;
    }

    while ( ( Length > 0 ) && ( ret == SECM_OK ) ) 
    {
        if ( Length > SECM_CRC_BUFFER_LEN ) 
        {
            readLength = SECM_CRC_BUFFER_LEN;
        } 
        else 
        {
            readLength = Length;
        }
        crcParam->crcByteCount = ( uint16 ) FL_ReadramMemory ( Address,
                                 readLength,
                                 SecM_CrcDataBuffer );
        Length -= readLength;
        Address += readLength;
        crcParam->crcSourceBuffer = SecM_CrcDataBuffer;

        ret = SecM_ComputeCRC ( crcParam );
    }
    return ret;
}

void FL_StayInCBoot ( void ) 
{
    PduInfoType StayInCBootPdu;

    StayInCBootPdu.SduLength = 5U;
    StayInCBootPdu.SduDataPtr = StayInBootPduBuf;
    Appl_SetBootTimer(0U);
    Dcm_StartP3cTimer();
    StayInCBootResponse = TRUE;
    break_checkAPPVaild = TRUE;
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
FL_ResultType FL_WriteAppProgAttemptCount ( const uint8 *data, const uint16 length )
{
    FL_ResultType ret = FL_OK;
    uint32 ProgramAttemptCounter;
    
    if ( 4U != length )
    {
        ret = FL_INVALID_DATA;
    }
    if ( FL_OK == ret )
    {
        ProgramAttemptCounter = ((uint32)data[0] << 24U) | ((uint32)data[1] << 16U) | ((uint32)data[2] << 8U) | (uint32)data[3];
        Dcm_SendPendingNrc();
        FBL_SetAppProgramAttemptCounter ( ProgramAttemptCounter );
    }
    return ret;
}

FL_ResultType FL_WriteAppProgCount ( const uint8 *data, const uint16 length )
{
    FL_ResultType ret = FL_OK;
    uint32 ProgramSuccessCounter;
    
    if ( 4U != length )
    {
        ret = FL_INVALID_DATA;
    }
    if ( FL_OK == ret )
    {
        ProgramSuccessCounter = ((uint32)data[0] << 24U) | ((uint32)data[1] << 16U) | ((uint32)data[2] << 8U) | (uint32)data[3];
        Dcm_SendPendingNrc();
        FBL_SetAppProgramSuccessCounter ( ProgramSuccessCounter );
    }
    return ret;
}

FL_ResultType FL_WriteSignature_Public_Key_Status ( const uint8 *data, const uint16 length )
{
    FL_ResultType ret = FL_OK;
    if ( 1U != length )
    {
        ret = FL_INVALID_DATA;
    }
    if ( FL_OK == ret )
    {
        Dcm_SendPendingNrc();
        FBL_SetSignature_Public_Key_Status ( data );
    }
    return ret;
}
