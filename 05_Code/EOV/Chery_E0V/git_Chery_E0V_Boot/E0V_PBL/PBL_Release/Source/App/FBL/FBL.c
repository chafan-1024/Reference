#include "Std_Types.h"
#include "MemoryLayout.h"
#include "Ifx_reg.h"
#include "TSMem.h"
#include "FBL.h"
#include "FlsLoader_Local.h"
#include "FlsLoader.h"
#include "Crc.h"
#include "NvM.h"
#include "FL.h"
#include "Wdg_TLE9471.h"
#include "Wdg_17_Scu.h"
#include "Dcm.h"





#define FBL_APPREQUPDATE_SIGNATURE (0x12345678U)
#define FBL_APPVALID_SIGNATURE (0x236AC32DU)
#define FBL_APPSIGTABLE_MASK (0x12385623U)

#define FBL_APP_SECTOR_NUM (26U)
#define FBL_PARAMS_SECTOR_NUM (2U)


#define FBL_RESET_REASON_MASK (0x13BD00FBU)

#define FBL_BOOT_PRIVATE_BLOCK_SIZE (66U)
#define FBL_BOOT_PUBLIC_BLOCK_SIZE (52U)
#define FBL_BOOT_SHARE_BLOCK_SIZE (1U)
#define FBL_APP_VALID_MASK (0x1465A738U)
#define FBL_PARAMS_VALID_MASK (0xAC78DD96U)
#define FBL_NORESPONSE_UPDATE_MASK (0x5555U)
#define FBL_RESPONSE_UPDATE_MASK (0x55A5U)
#define FBL_STAYIN_RBOOT_NCL_RST_MASK (0x0000U)


typedef struct
{
	uint32 ValidMask;
	uint32 ValidMaskXorAddr;
	uint32 DynamicSeed;
	uint32 DynamicXorAddr;
} DynamicSigType;


#pragma protect
const Block_ID_Type Boot_BlockID = {
    .EcuOrigin = {0x50, 0x01},
    .EcuSupplierID = 0x01U,
    .Reserved = 0,
    .InterfaceVersion = {0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07},
    .CRCPointer = NULL_PTR,
};

const Boot_Block_t Boot_Block = {
#ifdef AWD
    .PartNumber = {'2','0','2','9','8','3','6'},
#elif defined(ELSD)
    .PartNumber = {'2','0','2','9','3','0','6'},
#endif
    .SWVersion = {(uint8)'0', (uint8)'2', (uint8)'0', (uint8)'0'},
    .CBootVersion = {'0','0','.','0','1','.','0','0',0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                     0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,
                     0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U,0x20U}
};
#pragma endprotect

F162_Data_t F162_DATA = {
    .num_of_applications = 1,
    .application_number_1 = 1,
    .app_num_1_hash_len = 0x20
};

#pragma protect
uint8 SecAttempt_BtLevel = 0U;
#pragma endprotect


/********************************************
 *
 * 	NVM BUF VARIABLE
 *
 *********************************************/



boolean FBL_Boot_PublicBlock_WriteReq = FALSE;
boolean FBL_Boot_ShareBlock_WriteReq = FALSE;
boolean FBL_Boot_Private_WriteReq = FALSE;
boolean FBL_Boot_Fingerprint_WriteReq = FALSE;
boolean FBL_Fingerprint_set_default = FALSE;
boolean FBL_AppProgramCounter_WriteReq = FALSE;
boolean FBL_ProgramingInfo_WriteReq = FALSE;
boolean FBL_ProgrammingAttemptCount_WriteReq = FALSE;
boolean FBL_ProgrammingSuccessCount_WriteReq = FALSE;
boolean FBL_PublicKeyStatusBlock_WriteReq = FALSE;
boolean FBL_ProgrammingDate_WriteReq = FALSE;
boolean FBL_SecTimer_WriteReq = FALSE;
boolean FBL_SecFlash_HashValue_WriteReq = FALSE;

Boot_PublicBlockType NvMBuf_Boot_PublicBlock = {
    {{0U}, {0U}}
};

/**added by for Cheryl */
FingerprintTypeCheryl NvMBuf_Fingerprint = {
    {0x00U}
};

AppProgramCounterType NvMBuf_AppProgramCounter = {0U, 0U};

ProgramingInfoType NvMBuf_ProgramingInfo = {
    .ECU_Program_location = {0U},
    .Programming_Date = {0U}
};

uint8 NVMBuf_ManufacturingDate[4];
uint8 NVMBuf_ProgrammingDate[4];
uint8 NvMBuf_AppProgrammingAttemptCounter[4];
uint8 NvMBuf_AppProgrammingSuccessCounter[4];
uint8 NvMBuf_PublicKeyStatus;
uint8 NvmBuf_SecTimer[16];
uint8 NvmBuf_F162Date[35];
/********************************************/

uint8 NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel = 0U;
NvMBootPrivateBlockType NvMBuf_Boot_PrivateBlock = {{0U}};

DynamicSigTableType SigTable;

STATIC FUNC ( uint32, ROM ) FBL_GetSectorSig ( const uint32 const SectorTable[], \
        uint8 SectorNum );

uint16 FBL_USRINFO = 0U;

uint8 FBL_GetAppSecAttCnt(void)
{
	return NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel;
}

void FBL_SetAppSecAttCnt(uint8 Cnt)
{
	NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel = Cnt;
	FBL_Boot_ShareBlock_WriteReq = TRUE;
}

uint8 FBL_GetBtSecAttCnt(void)
{
	return SecAttempt_BtLevel;
}

void FBL_SetBtSecAttCnt(uint8 Cnt)
{
	SecAttempt_BtLevel = Cnt;
	FBL_Boot_Private_WriteReq = TRUE;
}



#define FBL_APPREQSIG_START_SEC_BSSNOCLEAR
#include "MemMap.h"

VAR ( uint32, DSRAM ) FBL_AppReqUpdate;

#define FBL_APPREQSIG_STOP_SEC_BSSNOCLEAR
#include "MemMap.h"

#define FBL_RSTSOURCE_START_SEC_CONST
#include "MemMap.h"

VAR ( uint32, DSRAM ) FBL_ResetSource;

#define FBL_RSTSOURCE_STOP_SEC_CONST
#include "MemMap.h"

BlockValidFlagType AppBlockValidFlag = {0U};
BlockValidFlagType ParamsBlockValidFlag = {0U};
uint8 APPValid = 0;
uint8 CALValid = 0;
uint8 APPaCALValid = 0;

uint8 BootPrivateBlockBuf[FBL_BOOT_PRIVATE_BLOCK_SIZE] = {0U};

uint32 Noice_cnt = 0U;

FL_SegmentListType AppSegmentList = {0U};
FL_SegmentListType CalSegmentList = {0U};

const DynamicSigType * const DynamicSigPtrList[CBOOT_DYN_SIG_NUM] =
{
		(const DynamicSigType *)RBoot_DYN_SIG_1ST_BEGIN,
		(const DynamicSigType *)RBoot_DYN_SIG_1ST_END,
		(const DynamicSigType *)RBoot_DYN_SIG_2ST_BEGIN,
		(const DynamicSigType *)RBoot_DYN_SIG_2ST_END,
};

boolean FBL_CheckRBootDynamicSig(void)
{
	uint32 DynamicSeed;
	uint8 Index;
	boolean ValidFlag = TRUE;
	DynamicSeed = DynamicSigPtrList[0]->DynamicSeed;
	for(Index = 0U; Index < CBOOT_DYN_SIG_NUM;Index++)
	{
		if(DynamicSigPtrList[Index]->ValidMask != RBOOT_SIG_VALID_MASK)
		{
			ValidFlag = FALSE;
			break;
		}
		if(DynamicSigPtrList[Index]->ValidMaskXorAddr != \
				(RBOOT_SIG_VALID_MASK ^ (uint32)DynamicSigPtrList[Index]))
		{
			ValidFlag = FALSE;
			break;
		}
		if(DynamicSigPtrList[Index]->DynamicSeed != DynamicSeed)
		{
			ValidFlag = FALSE;
			break;
		}
		if(DynamicSigPtrList[Index]->DynamicXorAddr != \
				(DynamicSeed ^ (uint32)DynamicSigPtrList[Index]))
		{
			ValidFlag = FALSE;
			break;
		}
	}
	return ValidFlag;
}


uint32 FBL_GetCodeBlockCrcPtr ( void ) 
{
    uint32 AddrCrc = 0U;
    uint32 *CrcPtr = NULL_PTR;
    const Block_ID_Type * PCodeBlockId = (const Block_ID_Type * ) CODE_BLOCKID_ADDR;
    CrcPtr = PCodeBlockId->CRCPointer;
    if ( FL_ADDR_CONVERT ( ( uint32 ) CrcPtr ) >= MEMLAY_APP_BEGIN_ADDRESS ) 
    {
        if ( FL_ADDR_CONVERT ( ( uint32 ) CrcPtr ) <= ( MEMLAY_APP_END_ADDRESS - 3U ) ) 
        {
            AddrCrc = ( uint32 ) CrcPtr;
        }
    }
    return AddrCrc;
}

boolean FBL_CheckAppParamsIfaceVer(void)
{
	boolean Ret;

	const Block_ID_Type * PCodeBlockId = (const Block_ID_Type * ) CODE_BLOCKID_ADDR;
	const Block_ID_Type * PDataBlockId = (const Block_ID_Type * ) DATA_BLOCKID_ADDR;

	if(memcmp(PCodeBlockId->InterfaceVersion, PDataBlockId->InterfaceVersion, 8) == 0)
	{
		Ret = TRUE;
	}
	else
	{
		Ret = FALSE;
	}

	return Ret;
}

boolean FBL_BlockIdCheck(void)
{
	boolean Ret = TRUE;

	const Block_ID_Type * PCodeBlockId = (const Block_ID_Type * ) CODE_BLOCKID_ADDR;
	const Block_ID_Type * PDataBlockId = (const Block_ID_Type * ) DATA_BLOCKID_ADDR;

	/*	1. Check Origin	*/
	if(PCodeBlockId->EcuOrigin[0] != 0x50U && PCodeBlockId->EcuOrigin[1] != 0x01)
	{
		Ret = FALSE;
	}

	if(TRUE == Ret)
	{
		if((PCodeBlockId->EcuOrigin[0] != Boot_BlockID.EcuOrigin[0]) ||\
				(PCodeBlockId->EcuOrigin[0] != PDataBlockId->EcuOrigin[0]) &&\
            (PCodeBlockId->EcuOrigin[1] != Boot_BlockID.EcuOrigin[1]) ||\
				(PCodeBlockId->EcuOrigin[1] != PDataBlockId->EcuOrigin[1]))
		{
			Ret = FALSE;
		}
	}

	if(TRUE == Ret)
	{
		Ret = FBL_CheckAppParamsIfaceVer();
	}

	return Ret;
}

void FBL_GetFingerprint ( FingerprintTypeCheryl * const PFingerprint ) {
    // if(NvM_BlockUpdated(NVM_BLOCK_BOOT_PUBLIC) == FALSE)
    // {
    // 	do
    // 	{
    // 		Wdg_TLE9471_SetTriggerCondition ( 10000U );
    //         Wdg_17_Scu_SetTriggerCondition ( 5000U );
    // 		NvM_MainFunction();
    // 	} while(NvM_BlockUpdated(NVM_BLOCK_BOOT_PUBLIC) == FALSE);
    // }

    // *PFingerprint = NvMBuf_Boot_PublicBlock.Fingerprint;


    if(NvM_BlockUpdated(NVM_BLOCK_FINGERPRINT_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_FINGERPRINT_BLOCK) == FALSE);
    }
    
    *PFingerprint = NvMBuf_Fingerprint;

}

void FBL_SetProgramDateAndAttemptCount(const FingerprintTypeCheryl * const PFingerprint)
{
    uint16 year;

    year = PFingerprint->time[0] + 2000;
    NVMBuf_ProgrammingDate[0] = ((year/1000 << 1) & 0xF0) + ((year/100) & 0x0F);
    NVMBuf_ProgrammingDate[1] = ((year/10 << 1) & 0xF0) + (year & 0x0F);
    NVMBuf_ProgrammingDate[2] = ((PFingerprint->time[1]/10 << 1) & 0xF0) + (PFingerprint->time[1] & 0x0F);
    NVMBuf_ProgrammingDate[3] = ((PFingerprint->time[2]/10 << 1) & 0xF0) + (PFingerprint->time[2] & 0x0F);

    FBL_ProgrammingDate_WriteReq = TRUE;

}

void FBL_SetFingerprint ( const FingerprintTypeCheryl * const PFingerprint ) {
	// NvMBuf_Boot_PublicBlock.Fingerprint = *PFingerprint;
	// FBL_Boot_PublicBlock_WriteReq = TRUE;

    NvMBuf_Fingerprint = *PFingerprint;
    FBL_SetProgramDateAndAttemptCount(PFingerprint);
    FBL_Boot_Fingerprint_WriteReq = TRUE;
}

void FBL_GetProgrammingLocation ( uint8 * Buf ) {
    if(NvM_BlockUpdated(NVM_BLOCK_PROGRAM_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_PROGRAM_BLOCK) == FALSE);
    }
    TS_MemCpy ( Buf, NvMBuf_ProgramingInfo.ECU_Program_location, 10U );
}

void FBL_SetProgrammingLocation ( const uint8 * Buf ) {
    TS_MemCpy ( NvMBuf_ProgramingInfo.ECU_Program_location, Buf, 10U );
    FBL_ProgramingInfo_WriteReq = TRUE;
}

uint32 FBL_GetProgrammingDate ( void ) {
    uint32 Date;

    if(NvM_BlockUpdated(NVM_BLOCK_PROGRAMMINGDATE_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_PROGRAMMINGDATE_BLOCK) == FALSE);
    }
    
    Date = Mem_Get4ByteWithBE ( NvMBuf_ProgramingInfo.Programming_Date );

    return Date;
}

void FBL_GetHashValueDate( uint8 * Buf ) {

    if(NvM_BlockUpdated(NVM_BLOCK_HASHVALUE_BLOCK) == FALSE)
    {
    	do
    	{
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_HASHVALUE_BLOCK) == FALSE);
    }


    
    TS_MemCpy ( Buf, NvmBuf_F162Date, NVM_BLOCK_HASHVALUE_BLOCK_LEN );
}

uint32 FBL_GetManufacturingDate ( void ) {
    uint32 Date;

    if(NvM_BlockUpdated(NVM_BLOCK_MANUFACTURINGDATE_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_MANUFACTURINGDATE_BLOCK) == FALSE);
    }

    if(NvM_BlockUpdated(NVM_BLOCK_MANUFACTURINGDATE_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_MANUFACTURINGDATE_BLOCK) == FALSE);
    }
    Date = Mem_Get4ByteWithBE ( NvMBuf_ProgramingInfo.Programming_Date );

    return Date;
}
void FBL_SetProgrammingDate ( uint32 ProgrammingDate ) {
    TS_Mem_Set4ByteWithBE ( NvMBuf_ProgramingInfo.Programming_Date, ProgrammingDate );
    FBL_ProgramingInfo_WriteReq = TRUE;
}

uint32 FBL_GetAppProgramSuccessCounter ( void ) {
    uint32 Cnt;
    if(NvM_BlockUpdated(NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK) == FALSE);
    }
    Cnt = Mem_Get4ByteWithBE ( NvMBuf_AppProgrammingSuccessCounter );
    return Cnt;
}

void FBL_SetAppProgramSuccessCounter ( uint32 AppProgramSuccessCounter ) {
    TS_Mem_Set4ByteWithBE ( NvMBuf_AppProgramCounter.app_program_success_counter, AppProgramSuccessCounter );
    TS_Mem_Set4ByteWithBE ( NvMBuf_AppProgrammingSuccessCounter, AppProgramSuccessCounter );
    FBL_AppProgramCounter_WriteReq = TRUE;
	do
	{
		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
        // Wdg_TLE9471_FeedDog();
        // Wdg_17_Scu_SetTriggerCondition ( 5000U );
		NvM_MainFunction();
	} while(NvM_BlockIdle(NVM_BLOCK_APPLICATION_BLOCK) == FALSE);

    FBL_ProgrammingSuccessCount_WriteReq = TRUE;
    do
	{
		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
        // Wdg_TLE9471_FeedDog();
        // Wdg_17_Scu_SetTriggerCondition ( 5000U );
		NvM_MainFunction();
	} while(NvM_BlockIdle(NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK) == FALSE);
}


uint32 FBL_GetAppProgramAttemptCounter ( void ) {
    uint32 Cnt;

    if(NvM_BlockUpdated(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK) == FALSE);
    }
    Cnt = Mem_Get4ByteWithBE ( NvMBuf_AppProgrammingAttemptCounter );
    return Cnt;
}

void FBL_SetAppProgramAttemptCounter ( uint32 AppProgramAttemptCounter ) {
    // TS_Mem_Set4ByteWithBE ( NvMBuf_AppProgramCounter.app_program_attempt_counter, AppProgramAttemptCounter );
    // FBL_AppProgramCounter_WriteReq = TRUE;
    TS_Mem_Set4ByteWithBE ( NvMBuf_AppProgrammingAttemptCounter, AppProgramAttemptCounter );
    FBL_ProgrammingAttemptCount_WriteReq = TRUE;
	do
	{
		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
        // Wdg_TLE9471_FeedDog();
        // Wdg_17_Scu_SetTriggerCondition ( 5000U );
		NvM_MainFunction();
	} while(NvM_BlockIdle(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK) == FALSE);
}

uint32 FBL_GetMaxAllowProgramCounter ( void ) {
    uint32 Cnt;
    if(NvM_BlockUpdated(NVM_BLOCK_BOOT_PUBLIC) == FALSE)
    {
    	do
    	{
    		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
            // Wdg_TLE9471_FeedDog();
            // Wdg_17_Scu_SetTriggerCondition ( 5000U );
    		NvM_MainFunction();
    	} while(NvM_BlockUpdated(NVM_BLOCK_BOOT_PUBLIC) == FALSE);
    }
    Cnt = Mem_Get4ByteWithBE ( NvMBuf_Boot_PublicBlock.MaxAllowProgramCounter );
    return Cnt;
}

void FBL_SetMaxAllowProgramCounter ( uint32 MaxAllowProgramCounter ) {
    TS_Mem_Set4ByteWithBE ( NvMBuf_Boot_PublicBlock.MaxAllowProgramCounter, MaxAllowProgramCounter );
    FBL_Boot_PublicBlock_WriteReq = TRUE;

    do
	{
		// Wdg_TLE9471_SetTriggerCondition ( 10000U );
        // Wdg_TLE9471_FeedDog();
        // Wdg_17_Scu_SetTriggerCondition ( 5000U );
		NvM_MainFunction();
	} while(NvM_BlockIdle(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK) == FALSE);
}

void FBL_SetSignature_Public_Key_Status ( const uint8 * Buf )
{
    TS_MemCpy ( &NvMBuf_PublicKeyStatus, Buf, 1U );

    FBL_PublicKeyStatusBlock_WriteReq = TRUE;
}

FUNC ( boolean, FBL_CODE ) FBL_CheckRequestUpdateApp ( void ) {
    boolean FBL_CRUA_Ret = FALSE;

    FBL_USRINFO = SCU_RSTCON2.B.USRINFO;


    if ( ( FBL_NORESPONSE_UPDATE_MASK == FBL_USRINFO ) || ( FBL_RESPONSE_UPDATE_MASK == FBL_USRINFO ) ) {
        Mcal_ResetCpuENDINIT ( -1 );
        SCU_RSTCON2.B.USRINFO = 0U;
        Mcal_SetCpuENDINIT ( -1 );
        FBL_CRUA_Ret = TRUE;
    } else {
        FBL_CRUA_Ret = FALSE;
    }

    return FBL_CRUA_Ret;
}

void FBL_SetUSRINFORST ( uint16 value )
{
    Mcal_ResetCpuENDINIT ( -1 );
    SCU_RSTCON2.B.USRINFO = value;
    Mcal_SetCpuENDINIT ( -1 );
}

uint16 FBL_GetUSRINFORST( void )
{
    return SCU_RSTCON2.B.USRINFO;
}

FUNC ( boolean, FBL_CODE ) FBL_NeedToReponseProgramSessionRequest ( void ) {
    boolean Res;

    if ( FBL_RESPONSE_UPDATE_MASK == FBL_USRINFO ) {
        Res = TRUE;
    } else {
        Res = FALSE;
    }

    return Res;
}


const uint32 ParamsSectorTable[FBL_PARAMS_SECTOR_NUM] = {
    FLSLOADER_PF_S6,
    FLSLOADER_PF_S7 - 4U
};

const uint32 AppSectorTable[FBL_APP_SECTOR_NUM] = {
    FLSLOADER_PF_S10,
    FLSLOADER_PF_S11 - 4U,
    FLSLOADER_PF_S11,
    FLSLOADER_PF_S12 - 4U,
    FLSLOADER_PF_S12,
    FLSLOADER_PF_S13 - 4U,
    FLSLOADER_PF_S13,
    FLSLOADER_PF_S14 - 4U,
    FLSLOADER_PF_S14,
    FLSLOADER_PF_S15 - 4U,
    FLSLOADER_PF_S15,
    FLSLOADER_PF_S16 - 4U,
    FLSLOADER_PF_S16,
    FLSLOADER_PF_S17 - 4U,
    FLSLOADER_PF_S17,
    FLSLOADER_PF_S18 - 4U,
    FLSLOADER_PF_S18,
    FLSLOADER_PF_S19 - 4U,
    FLSLOADER_PF_S19,
    FLSLOADER_PF_S20 - 4U,
    FLSLOADER_PF_S20,
    FLSLOADER_PF_S21 - 4U,
    FLSLOADER_PF_S21,
    FLSLOADER_PF_S22 - 4U,
    FLSLOADER_PF_S22,
    FLSLOADER_PF_S23 - 4U
};

FUNC ( uint32, ROM ) FBL_GetAppSectorSig ( void ) {
    uint32 Sig;

    Sig = FBL_GetSectorSig ( AppSectorTable, FBL_APP_SECTOR_NUM );

    return Sig;
}

FUNC ( uint32, ROM ) FBL_GetParamsSectorSig ( void ) {
    uint32 Sig;

    Sig = FBL_GetSectorSig ( ParamsSectorTable, FBL_PARAMS_SECTOR_NUM );

    return Sig;
}

/***Add by WY,Reference by LH's change***/
FUNC ( boolean, FBL_CODE ) FBL_CheckRequestStayinRBoot ( void ) 
{
    boolean FBL_CRUA_Ret = FALSE;
    uint16 FBL_USRINFO_Tmp;
    FBL_USRINFO_Tmp = SCU_RSTCON2.B.USRINFO;
//  SCU_RSTCON2.B.USRINFO = 0U;
    if ( FBL_STAYIN_RBOOT_NCL_RST_MASK == FBL_USRINFO_Tmp ) 
	 {
        FBL_CRUA_Ret = TRUE;
    } 
	 else 
	 {
        FBL_CRUA_Ret = FALSE;
    }
    return FBL_CRUA_Ret;
}

STATIC FUNC ( uint32, ROM ) FBL_GetSectorSig ( const uint32 const SectorTable[], \
        uint8 SectorNum ) {
    uint8 Index;
    uint32 Crc32 = 0xFFFFFFFFU;
    boolean FirstCrcCal = TRUE;

    for ( Index = 0U; Index < SectorNum; Index++ ) {
        Crc32 = Crc_CalculateCRC32 ( ( uint8 * ) ( SectorTable[Index] + 0xA0000000U ), \
                                     4U, Crc32, FirstCrcCal );
        FirstCrcCal = FALSE;
    }

    return Crc32;
}

void FBL_ReadValidSig ( void ) {
    NvM_SyncReadBlock ( NVM_BOOT_PRIVATE, FBL_BOOT_PRIVATE_BLOCK_SIZE, BootPrivateBlockBuf );
    // TS_MemCpy32 ( ( void * ) ( ( uint32 ) &AppBlockValidFlag ), \
    //               ( void * ) ( ( uint32 ) BootPrivateBlockBuf ), sizeof ( BlockValidFlagType ) );
    // TS_MemCpy32 ( ( void * ) ( ( uint32 ) &ParamsBlockValidFlag ), \
    //               ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) ), \
    //               sizeof ( BlockValidFlagType ) );
    APPValid = BootPrivateBlockBuf[0];
    CALValid = BootPrivateBlockBuf[1];
    APPaCALValid = BootPrivateBlockBuf[2];

    NvM_SyncReadBlock(NVM_FINGERPRINT_BLOCK,NVM_BLOCK_FINGERPRINT_BLOCK_LEN,( uint8 * ) ( ( uint32 ) &NvMBuf_Fingerprint ));      

    for(uint8 i = 0; i < 16; i++)            
    {
        if(NvMBuf_Fingerprint.Device_Number[i] == 0x00U )
        {
            FBL_Fingerprint_set_default = TRUE;
            FBL_Boot_Fingerprint_WriteReq = TRUE;
        }
        else
        {
            FBL_Fingerprint_set_default = FALSE;
            break;
        }
    }               
#if 1
    // SecAttempt_BtLevel = BootPrivateBlockBuf[3 + 4U];
    // SecAttempt_BtLevel = BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U];
    
    TS_MemCpy32 ( ( void * ) ( ( uint32 ) &Noice_cnt ), \
                  ( void * ) ( ( uint32 ) BootPrivateBlockBuf + 3 ), \
                  sizeof ( uint32 ) );    
#endif
}

void FBL_SetAppValid ( void ) {
    AppBlockValidFlag.BlockValidMask = FBL_APP_VALID_MASK;
    AppBlockValidFlag.BlockSig = FBL_GetAppSectorSig();
    APPValid = 1;
}
void FBL_ClearAppValid ( void ) {
    AppBlockValidFlag.BlockValidMask = 0U;
    AppBlockValidFlag.BlockSig = 0u;
    APPValid = 0;
}
void FBL_SetParamValid ( void ) {
    ParamsBlockValidFlag.BlockValidMask = FBL_PARAMS_VALID_MASK;
    ParamsBlockValidFlag.BlockSig = FBL_GetParamsSectorSig();
    CALValid = 1;
}

void FBL_ClearParamValid ( void ) {
    ParamsBlockValidFlag.BlockValidMask = 0U;
    ParamsBlockValidFlag.BlockSig = 0u;
    CALValid = 0;
}

void FBL_SaveValidSig ( void ) {
    // TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf ), ( void * ) ( ( uint32 ) &AppBlockValidFlag ), \
    //               sizeof ( BlockValidFlagType ) );
    // TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) ), \
    //               ( void * ) ( ( uint32 ) &ParamsBlockValidFlag ), sizeof ( BlockValidFlagType ) );
    BootPrivateBlockBuf[0] = APPValid;
    BootPrivateBlockBuf[1] = CALValid;
    BootPrivateBlockBuf[2] = APPValid & CALValid;
#if 1
    BootPrivateBlockBuf[7] = SecAttempt_BtLevel;
#endif
    NvM_SyncWriteBlock ( NVM_BOOT_PRIVATE, FBL_BOOT_PRIVATE_BLOCK_SIZE, BootPrivateBlockBuf );
}


boolean FBL_AppIsValid ( void ) {
    boolean Valid;

    if ( FBL_APP_VALID_MASK == AppBlockValidFlag.BlockValidMask ) {
        Valid = TRUE;
    } else {
        Valid = FALSE;
    }

    if ( Valid == TRUE ) {
        if ( AppBlockValidFlag.BlockSig != FBL_GetAppSectorSig() ) {
            Valid = FALSE;
        }
    }
    // if ( Valid == TRUE ) {
    //     if ( AppBlockValidFlag.BlockSig != FBL_GetAppSectorSig() ) {
    //         Valid = FALSE;
    //     }
    // }

    return Valid;
}

boolean FBL_ParamIsValid ( void ) {
    boolean Valid;

    if ( FBL_PARAMS_VALID_MASK == ParamsBlockValidFlag.BlockValidMask ) {

        Valid = TRUE;
    } else {
        Valid = FALSE;
    }

    if ( Valid == TRUE ) {
        if ( ParamsBlockValidFlag.BlockSig != FBL_GetParamsSectorSig() ) {
            Valid = FALSE;
        }
    }

    return Valid;
}

boolean FBL_GetAppSegInfo ( void ) {
    uint8 Index = 0U;
    uint16 SegNum = 1U;
    boolean SegInfoValid = TRUE;
    // const uint8 * const PSegInfo = ( const uint8 * ) APP_SEGMENTINFO_ADDR;
    // uint32 addr = MEMLAY_APP_BEGIN_ADDRESS;
    // uint32 len = 0xC8000U;

    // SegNum = ( uint16 ) PSegInfo[0] + ( ( uint16 ) PSegInfo[1] << 8U );

    // if ( ( SegNum > APP_SEGMENT_MAX ) || ( SegNum > FL_MAX_SEGMENTS ) || ( SegNum == 0U ) ) {
    //     SegInfoValid = FALSE;
    // }

    // if ( TRUE == SegInfoValid ) {
    //     for ( Index = 0U; Index < SegNum; Index++ ) {
    //         addr = ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 0U] | 
    //                ( ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 1U] << 8U ) | 
    //                ( ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 2U] << 16U ) | 
    //                ( ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 3U] << 24U );
    //         len = ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 4U] | 
    //               ( ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 5U] << 8U ) | 
    //               ( ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 6U] << 16U ) | 
    //               ( ( uint32 ) PSegInfo[ ( 2U + ( Index * ( 8U ) ) ) + 7U] << 24U );

    //         addr = FL_ADDR_CONVERT ( addr );

    //         if ( ( addr < MEMLAY_APP_BEGIN_ADDRESS ) || ( addr > MEMLAY_APP_END_ADDRESS ) ) {
    //             SegInfoValid = FALSE;
    //             __debug();
    //             break;
    //         }

    //         if ( ( len > ( MEMLAY_APP_END_ADDRESS + 1U - MEMLAY_APP_BEGIN_ADDRESS ) ) 
    //                 || ( len == 0U ) ) {
    //             __debug();
    //             SegInfoValid = FALSE;
    //             break;
    //         }

            AppSegmentList.segmentInfo[Index].address = 0xA0058000u;//addr;
            AppSegmentList.segmentInfo[Index].length = 0xA8000U - 4U;//len;
    //     }

    //     if ( TRUE == SegInfoValid ) {
    //         if ( AppSegmentList.segmentInfo[SegNum - 1U].length >= 4U ) {
    //             AppSegmentList.segmentInfo[SegNum - 1U].length -= 4U;
                AppSegmentList.nrOfSegments = ( uint8 ) SegNum;
    //         } else {
    //             SegInfoValid = FALSE;
    //         }
    //     }
    // }

    return SegInfoValid;
}

void FBL_SetSecTimerAtt(uint8 *timeratt)
{
    memcpy(NvmBuf_SecTimer, timeratt, NVM_BLOCK_SECTIMER_BLOCK_LEN);
}

uint8* FBL_GetSecTimerAtt(void)
{
    return NvmBuf_SecTimer;
}

void FBL_NvM_Init(void)
{
	NvM_ReadBlock( NVM_BLOCK_BOOT_PUBLIC, FBL_BOOT_PUBLIC_BLOCK_SIZE, \
            ( uint8 * ) ( ( uint32 ) &NvMBuf_Boot_PublicBlock ) );

	NvM_ReadBlock ( NVM_BLOCK_SHAREDBLOCK, FBL_BOOT_SHARE_BLOCK_SIZE, \
	                    ( uint8 * ) ( ( uint32 ) &NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel ) );

	NvM_ReadBlock(NVM_BLOCK_FINGERPRINT_BLOCK, NVM_BLOCK_FINGERPRINT_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) &NvMBuf_Fingerprint ));

	NvM_ReadBlock(NVM_BLOCK_APPLICATION_BLOCK, NVM_BLOCK_APPLICATION_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) &NvMBuf_AppProgramCounter ));

	NvM_ReadBlock(NVM_BLOCK_PROGRAM_BLOCK, NVM_BLOCK_PROGRAM_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) &NvMBuf_ProgramingInfo ));

    NvM_ReadBlock(NVM_BLOCK_PROGRAMMINGDATE_BLOCK, NVM_BLOCK_PROGRAMMINGDATE_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) NVMBuf_ProgrammingDate ));
    
    NvM_ReadBlock(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK, NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) NvMBuf_AppProgrammingAttemptCounter ));

    NvM_ReadBlock(NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK, NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) NvMBuf_AppProgrammingSuccessCounter ));

    NvM_ReadBlock(NVM_BLOCK_PUBLICKEYSTATUS_BLOCK, NVM_BLOCK_PUBLICKEYSTATUS_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) &NvMBuf_PublicKeyStatus ));

    NvM_ReadBlock(NVM_BLOCK_SECTIMER_BLOCK, NVM_BLOCK_SECTIMER_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) NvmBuf_SecTimer ));

    NvM_ReadBlock(NVM_BLOCK_HASHVALUE_BLOCK, NVM_BLOCK_HASHVALUE_BLOCK_LEN, \
            ( uint8 * ) ( ( uint32 ) NvmBuf_F162Date ));
}


void FBL_NvM_MainFunction(void)
{
    uint32 MaxAllow;
    MaxAllow = Mem_Get4ByteWithBE ( NvMBuf_Boot_PublicBlock.MaxAllowProgramCounter );
	if(NvM_BlockIdle(NVM_BLOCK_BOOT_PUBLIC) == TRUE)
	{
		if(MaxAllow != FL_MAX_ALLOW_PROGRAM_TIME)
		{
			TS_Mem_Set4ByteWithBE ( NvMBuf_Boot_PublicBlock.MaxAllowProgramCounter, FL_MAX_ALLOW_PROGRAM_TIME );
			FBL_Boot_PublicBlock_WriteReq = TRUE;
		}

		if(FBL_Boot_PublicBlock_WriteReq == TRUE)
		{
			FBL_Boot_PublicBlock_WriteReq = FALSE;
			NvM_WriteBlock(NVM_BLOCK_BOOT_PUBLIC,( uint8 * ) ( ( uint32 ) &NvMBuf_Boot_PublicBlock));
		}
	}

    if(NvM_BlockIdle(NVM_BLOCK_PROGRAM_BLOCK) == TRUE)
    {

        if(FBL_ProgramingInfo_WriteReq == TRUE)
        {
            FBL_ProgramingInfo_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_PROGRAM_BLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_ProgramingInfo));
        }

    }

    if(NvM_BlockIdle(NVM_BLOCK_APPLICATION_BLOCK) == TRUE)
    {
        if(FBL_AppProgramCounter_WriteReq == TRUE)
        {
            FBL_AppProgramCounter_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_APPLICATION_BLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_AppProgramCounter));
        }
    }

    if(NvM_BlockIdle(NVM_BLOCK_FINGERPRINT_BLOCK) == TRUE)
    {
        if(FBL_Boot_Fingerprint_WriteReq == TRUE)
        {
            if(FBL_Fingerprint_set_default == TRUE)
            {
                memset(NvMBuf_Fingerprint.Device_Number, 0xFFU, sizeof(NvMBuf_Fingerprint.Device_Number));
                FBL_Fingerprint_set_default = FALSE;
            }

            FBL_Boot_Fingerprint_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_FINGERPRINT_BLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_Fingerprint));
        }
    }

	if(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK) == TRUE)
	{
		if(FBL_Boot_ShareBlock_WriteReq == TRUE)
		{
			FBL_Boot_ShareBlock_WriteReq = FALSE;
			NvM_WriteBlock(NVM_BLOCK_SHAREDBLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel));
		}
	}

	if(NvM_BlockIdle(NVM_BLOCK_BOOT_PRIVATE) == TRUE)
	{
		if(FBL_Boot_Private_WriteReq == TRUE)
		{
			FBL_Boot_Private_WriteReq = FALSE;
		//     TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf ), ( void * ) ( ( uint32 ) &AppBlockValidFlag ), \
		//                   sizeof ( BlockValidFlagType ) );
		//     TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) ), \
		//                   ( void * ) ( ( uint32 ) &ParamsBlockValidFlag ), sizeof ( BlockValidFlagType ) );
		// #if 1
		//     BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U] = SecAttempt_BtLevel;
        //     BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 5U] = (uint8)(Noice_cnt & 0xFFU);
        //     BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 6U] = (uint8)((Noice_cnt >> 8U) & 0xFFU);
        //     BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 7U] = (uint8)((Noice_cnt >> 16U) & 0xFFU);
        //     BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 8U] = (uint8)((Noice_cnt >> 24U) & 0xFFU);
		// #endif
            BootPrivateBlockBuf[0] = APPValid;
            BootPrivateBlockBuf[1] = CALValid;
            BootPrivateBlockBuf[2] = APPaCALValid;

		#if 1
		    BootPrivateBlockBuf[7] = SecAttempt_BtLevel;
            BootPrivateBlockBuf[3] = (uint8)(Noice_cnt & 0xFFU);
            BootPrivateBlockBuf[4] = (uint8)((Noice_cnt >> 8U) & 0xFFU);
            BootPrivateBlockBuf[5] = (uint8)((Noice_cnt >> 16U) & 0xFFU);
            BootPrivateBlockBuf[6] = (uint8)((Noice_cnt >> 24U) & 0xFFU);
		#endif
			NvM_WriteBlock(NVM_BLOCK_BOOT_PRIVATE,( uint8 * ) ( ( uint32 ) &BootPrivateBlockBuf[0]));
		}
	}

    if(NvM_BlockIdle(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK) == TRUE)
    {

        if(FBL_ProgrammingAttemptCount_WriteReq == TRUE)
        {
            FBL_ProgrammingAttemptCount_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_AppProgrammingAttemptCounter[0]));
        }

    }

    if(NvM_BlockIdle(NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK) == TRUE)
    {

        if(FBL_ProgrammingSuccessCount_WriteReq == TRUE)
        {
            FBL_ProgrammingSuccessCount_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_AppProgrammingSuccessCounter[0]));
        }

    }

    if(NvM_BlockIdle(NVM_BLOCK_PUBLICKEYSTATUS_BLOCK) == TRUE)
    {
        if(NvMBuf_PublicKeyStatus == 0)
        {
            NvMBuf_PublicKeyStatus = 1;
            FBL_PublicKeyStatusBlock_WriteReq = TRUE;
        }

        if(FBL_PublicKeyStatusBlock_WriteReq == TRUE)
        {
            FBL_PublicKeyStatusBlock_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_PUBLICKEYSTATUS_BLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_PublicKeyStatus));
        }

    }

    if(NvM_BlockIdle(NVM_BLOCK_PROGRAMMINGDATE_BLOCK) == TRUE)
    {

        if(FBL_ProgrammingDate_WriteReq == TRUE)
        {
            FBL_ProgrammingDate_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_PROGRAMMINGDATE_BLOCK,( uint8 * ) ( ( uint32 ) NVMBuf_ProgrammingDate));
        }

    }

    if(NvM_BlockIdle(NVM_BLOCK_SECTIMER_BLOCK) == TRUE)
    {

        if(FBL_SecTimer_WriteReq == TRUE)
        {
            FBL_SecTimer_WriteReq = FALSE;
            NvM_WriteBlock(NVM_BLOCK_SECTIMER_BLOCK,( uint8 * ) ( ( uint32 ) NvmBuf_SecTimer));
        }

    }

    if(NvM_BlockIdle(NVM_BLOCK_HASHVALUE_BLOCK) == TRUE)
    {

        if(FBL_SecFlash_HashValue_WriteReq == TRUE)
        {
            FBL_SecFlash_HashValue_WriteReq = FALSE;
            
            memcpy(NvmBuf_F162Date, &F162_DATA, sizeof(F162_Data_t));
            NvM_WriteBlock(NVM_BLOCK_HASHVALUE_BLOCK,( uint8 * ) ( ( uint32 ) NvmBuf_F162Date));
        }

    }
}
