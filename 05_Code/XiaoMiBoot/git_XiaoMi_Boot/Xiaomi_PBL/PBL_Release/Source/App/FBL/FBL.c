#include "Std_Types.h"
#include "MemoryLayout.h"
#include "Ifx_reg.h"
#include "TSMem.h"
#include "FBL.h"
#include "FlsLoader_Local.h"
#include "FlsLoader.h"
#include "Crc.h"

#include "FL.h"
#include "Wdg_TLE9471.h"
#include "Algorithmif.h"
#include "SecM.h"
#include "Appl.h"


#define FBL_APPREQUPDATE_SIGNATURE (0x12345678U)
#define FBL_APPVALID_SIGNATURE (0x236AC32DU)
#define FBL_APPSIGTABLE_MASK (0x12385623U)

#define FBL_APP_SECTOR_NUM (24U)
#define FBL_PARAMS_SECTOR_NUM (2U)



#define FBL_RESET_REASON_MASK (0x13BD00FBU)

#define FBL_BOOT_PRIVATE_BLOCK_SIZE (90U)
#define FBL_BOOT_PUBLIC_KEY_BLOCK_SIZE (292U)
#define FBL_BOOT_PUBLIC_BLOCK_SIZE (52U)
#define FBL_BOOT_SHARE_BLOCK_SIZE (1U)

#define FBL_BOOT_BLOCK_SHAREDBLOCK0_LEN	(292U)
#define FBL_BOOT_BLOCK_SHAREDBLOCK1_LEN	(4U)
#define FBL_BOOT_BLOCK_SHAREDBLOCK2_LEN	(13U)
#define FBL_BOOT_BLOCK_SHAREDBLOCK3_LEN	(2U)
#define FBL_BOOT_BLOCK_SHAREDBLOCK4_LEN	(4U)
#define FBL_BOOT_BLOCK_SHAREDBLOCK5_LEN	(2U)
#define FBL_BOOT_BLOCK_BOOT_PUBLIC_LEN	(52U)
#define FBL_BOOT_BLOCK_BOOT_PRIVATE_LEN	(90U)

#define FBL_BOOT_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM_LEN	(8U)
#define FBL_BOOT_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN	(8U)

#define FBL_APP_VALID_MASK (0x1465A738U)
#define FBL_APP_INVALID_MASK (0xFFFFFFFFU)
#define FBL_PARAMS_VALID_MASK (0xAC78DD96U)
#define FBL_PARAMS_INVALID_MASK (0xFFFFFFFFU)
#define FBL_NORESPONSE_UPDATE_MASK (0x5555U)
#define FBL_RESPONSE_UPDATE_MASK (0x55A5U)
//#define FBL_STAYIN_RBOOT_NCL_RST_MASK (0x75A5U)
#define FBL_STAYIN_RBOOT_NCL_RST_MASK (0x0000U)


extern const uint8 iv_obfuscated[16];
extern const uint8 AES128ROOTKEY_obfuscated[16];

typedef struct {
    uint32 AppDySigMask;
    uint32 AppDySigXorAddr;
} AppSigType;

typedef struct {
    uint32 AppSigTableMask;
    uint32 AppSigNum;
    uint32 AppDySigMask;
    AppSigType * AppDySigPtr;
} AppSigTableType;

typedef struct {
    uint32 BlockSig;
    uint32 BlockCrc;
    uint32 BlockValidMask;
} BlockValidFlagType;


typedef struct {
    uint16 CodeAttemptCounter[2];
    uint16 DataAttemptCounter[2];
    uint8 BWManufacturingDate[4];
    uint8 AppProgramCounter[4];
    uint8 MaxAllowProgramCounter[4];
    uint8 ProgrammingLocation[10];
    uint8 ProgrammingDate[4];
} Boot_PublicBlockType;

typedef struct
{
	BlockValidFlagType NvMBuf_AppBlockValidFlag;
	BlockValidFlagType NvMBuf_ParamsBlockValidFlag;
	uint8 NvMBuf_SecAttempt_BtLevel;
} NvMBootPrivateBlockType;

typedef struct
{
	uint32 ValidMask;
	uint32 ValidMaskXorAddr;
	uint32 DynamicSeed;
	uint32 DynamicXorAddr;
} DynamicSigType;


DynamicSigTableType SigTable;

boolean FlashDrv_Download_Flag = FALSE;

boolean APP_Download_Flag = FALSE;

boolean Cal_Download_Flag = FALSE;

boolean CompressModeFlag = FALSE;

#pragma protect
/*changed by WY*/
const Block_ID_Type Boot_BlockID = 
{
    .EcuOrigin = 0x0150U,
    .EcuSupplierID = 0x01U,
    //.DiagnosticInformation = 0x8502U,
    //.SWVersion = 0x02010233U,
    //.PartNumber = {'4', '7', '-', '3', '6', '-', '4', '3', '5' , '-', '0', '0', '1', '-', 'B'},
    .ReserveByte = 0U,
    .InterfaceVersion = 0x4448515AU,
    .IfaceVer_Project = 0x00000000U,
};
#pragma endprotect

#pragma protect
/*changed by WY*/
const Pflash_Shared_Block_Type Boot_PflashDID = 
{
    .ECU_BT_Spec_PN = {'2','0','2','8','6','7','3'},
    .CBootVersion = {'0', '3' , '3' , '0'},
};
#pragma endprotect
/*Add by wy,for CBoot check Rboot*/
const DynamicSigType * const DynamicSigPtrList[CBOOT_DYN_SIG_NUM] =
{
		(const DynamicSigType *)RBoot_DYN_SIG_1ST_BEGIN,
		(const DynamicSigType *)RBoot_DYN_SIG_1ST_END,
		(const DynamicSigType *)RBoot_DYN_SIG_2ST_BEGIN,
		(const DynamicSigType *)RBoot_DYN_SIG_2ST_END,
};
/*********************************/

#pragma protect
uint8 SecAttempt_BtLevel_key = 0U;
uint8 SecAttempt_BtLevel_seed = 0U;
#pragma endprotect


/********************************************
 *
 * 	NVM BUF VARIABLE
 *
 *********************************************/



boolean FBL_Boot_PublicBlock_WriteReq = FALSE;
boolean FBL_Boot_Private_WriteReq = FALSE;

boolean FBL_Boot_ShareBlock_D010_WriteReq = FALSE;
boolean FBL_Boot_ShareBlock_F18B_WriteReq = FALSE;
boolean FBL_Boot_ShareBlock_F198_WriteReq = FALSE;
boolean FBL_Boot_ShareBlock_F199_WriteReq = FALSE;

Boot_PublicBlockType NvMBuf_Boot_PublicBlock;

PublicKeyType NvMBuf_Production_Key;
uint8 NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel = 0U;
NvMBootPrivateBlockType NvMBuf_Boot_PrivateBlock = {{0U}};

uint8 NvMBUf_ShareBlock0[NVM_BLOCK_SHAREDBLOCK0_LEN] = {0U};
uint8 NvMBUf_ShareBlock1[NVM_BLOCK_SHAREDBLOCK1_LEN] = {0U};
uint8 NvMBUf_ShareBlock2[NVM_BLOCK_SHAREDBLOCK2_LEN] = {0U};
uint8 NvMBUf_ShareBlock3[NVM_BLOCK_SHAREDBLOCK3_LEN] = {0U};
uint8 NvMBUf_ShareBlock4[NVM_BLOCK_SHAREDBLOCK4_LEN] = {0U};
uint8 NvMBUf_ShareBlock5[NVM_BLOCK_SHAREDBLOCK5_LEN] = {0U};
uint8 NvMBUf_SharedBlock_SecureKeySABlock[NVM_BLOCK_SHAREDBLOCK_SECUREKEYSABLOCK_LEN] = {0U};
uint8 NvMBUf_SharedBlock_SoftWareCheckSum[NVM_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM_LEN] = {0U};
uint8 NvMBUf_SharedBlock_AreaMemory[NVM_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN] = {0U};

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
}

uint8 FBL_GetBtSecKeyAttCnt(void)
{
	return SecAttempt_BtLevel_key;
}

uint8 FBL_GetBtSecSeedAttCnt(void)
{
    return SecAttempt_BtLevel_seed;
}

void FBL_SetBtSecKeyAttCnt(uint8 Cnt)
{
	SecAttempt_BtLevel_key = Cnt;
	FBL_Boot_Private_WriteReq = TRUE;
}

void FBL_SetBtSecSeedAttCnt(uint8 Cnt)
{
    SecAttempt_BtLevel_seed = Cnt;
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

uint8 BootPrivateBlockBuf[FBL_BOOT_PRIVATE_BLOCK_SIZE] = {0U};
uint8 DownLoadCalFlag = FALSE,DownLoadAppFlag = FALSE;
FL_SegmentListType AppSegmentList = {0U};
FL_SegmentListType CalSegmentList = {0U};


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

#if 0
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

uint32 FBL_GetCalCodeBlockCrcPtr ( void ) 
{
    uint32 AddrCrc = 0U;
    uint32 *CrcPtr = NULL_PTR;
    const Block_ID_Type * PCodeBlockId = (const Block_ID_Type * ) DATA_BLOCKID_ADDR;

    CrcPtr = PCodeBlockId->CRCPointer;

    if ( FL_ADDR_CONVERT ( ( uint32 ) CrcPtr ) >= MEMLAY_CAL_BEGIN_ADDRESS ) 
    {
        if ( FL_ADDR_CONVERT ( ( uint32 ) CrcPtr ) <= ( MEMLAY_CAL_END_ADDRESS - 3U ) ) 
        {
            AddrCrc = ( uint32 ) CrcPtr;
        }
    }
    return AddrCrc;
}
#endif

boolean FBL_CheckAppParamsIfaceVer(void)
{
	boolean Ret = FALSE;

	const Block_ID_Type * PCodeBlockId = (const Block_ID_Type * ) CODE_BLOCKID_ADDR;
	const Block_ID_Type * PDataBlockId = (const Block_ID_Type * ) DATA_BLOCKID_ADDR;

	if((PCodeBlockId->InterfaceVersion == PDataBlockId->InterfaceVersion) && (0x4448515A == PCodeBlockId->InterfaceVersion))
	{
        if(PCodeBlockId->IfaceVer_Project == PDataBlockId->IfaceVer_Project)
        {
            Ret = TRUE;
        }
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
	if(0x0150U == PCodeBlockId->EcuOrigin)
	{
		Ret = TRUE;
	}
    else
    {
        Ret = FALSE;
    }

	if(TRUE == Ret)
	{
		if((PCodeBlockId->EcuOrigin == Boot_BlockID.EcuOrigin) &&\
				(PCodeBlockId->EcuOrigin == PDataBlockId->EcuOrigin))
		{
			Ret = TRUE;
		}
        else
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
PublicKeyType TempPbulicKey;
void FBL_GetPublicKeyCheckSum ( uint8 * Buf ) {

    // NvM_SyncReadBlock(NVM_SHAREDBLOCK0, FBL_BOOT_PUBLIC_KEY_BLOCK_SIZE, &TempPbulicKey);
    // TS_MemCpy(NvMBUf_ShareBlock0,&TempPbulicKey,292U);


    NvM_ReadBlock( NVM_BLOCK_SHAREDBLOCK0, NVM_BLOCK_SHAREDBLOCK0_LEN, ( uint8 * ) (&TempPbulicKey) );
    do
    {
        //NvM_MainFunction();
        Appl_UpdateTriggerCondition();

    } while(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK0) == FALSE);

    TS_MemCpy(Buf,TempPbulicKey.PublicKeyCheckSum, 32U);
}


void FBL_GetSecurityKeyForSA ( uint8 * Buf ) {
    
    NvM_SyncReadBlock(NVM_SHAREDBLOCK_SECUREKEYSABLOCK, FL_PSBL_Get_SecurityKeyForSA_LEN, (uint8 *)&Tempkey_SA);

    TS_MemCpy(Buf,Tempkey_SA, FL_PSBL_Get_SecurityKeyForSA_LEN);

    #if 0
    if(memcmp(Tempkey_SA, Securekey_SA, FL_PSBL_Get_SecurityKeyForSA_LEN) == 0)
    {
        // TS_MemCpy(Buf,Devlopment_KEY, FL_PSBL_Get_SecurityKeyForSA_LEN);
        TS_MemCpy(Buf,Tempkey_SA, FL_PSBL_Get_SecurityKeyForSA_LEN);
    }
    else
    {
        TS_MemCpy(Buf,Tempkey_SA, FL_PSBL_Get_SecurityKeyForSA_LEN);
    }
    #endif

    
}

//No Used
void FBL_GetProgrammingLocation ( uint8 * Buf ) {

    NvM_SyncReadBlock(NVM_BOOT_PUBLIC, NVM_BLOCK_BOOT_PUBLIC_LEN, (uint8 *)&NvMBuf_Boot_PublicBlock);
    TS_MemCpy ( Buf, NvMBuf_Boot_PublicBlock.ProgrammingLocation, 10U );

}

//used in XM CBoot
void FBL_SetBWManufacturingDate ( const uint8 * Buf ) {
    
    TS_MemCpy ( NvMBUf_ShareBlock4, Buf, NVM_BLOCK_SHAREDBLOCK4_LEN );
    //NvM_SyncWriteBlock ( NVM_SHAREDBLOCK4, NVM_BLOCK_SHAREDBLOCK4_LEN,NvMBUf_ShareBlock4);
    FBL_Boot_ShareBlock_F18B_WriteReq = TRUE;
}

//used in XM CBoot
void FBL_SetPublickey ( const uint8 * Buf ) {
    
    TS_MemCpy ( NvMBUf_ShareBlock0, Buf, NVM_BLOCK_SHAREDBLOCK0_LEN );
    //NvM_SyncWriteBlock ( NVM_SHAREDBLOCK0, NVM_BLOCK_SHAREDBLOCK0_LEN, NvMBUf_ShareBlock0);
    FBL_Boot_ShareBlock_D010_WriteReq = TRUE; 
}

void FBL_GetProgrammingDate ( uint8 * Buf ) {

    // NvM_SyncReadBlock(NVM_SHAREDBLOCK1, NVM_BLOCK_SHAREDBLOCK1_LEN, NvMBUf_ShareBlock1);
    // TS_MemCpy ( Buf, NvMBUf_ShareBlock1, NVM_BLOCK_SHAREDBLOCK1_LEN );

    NvM_ReadBlock( NVM_BLOCK_SHAREDBLOCK1, NVM_BLOCK_SHAREDBLOCK1_LEN, ( uint8 * ) NvMBUf_ShareBlock1 );
    do
    {
        //NvM_MainFunction();
        Appl_UpdateTriggerCondition();

    } while(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK1) == FALSE);

    TS_MemCpy(Buf,NvMBUf_ShareBlock1,NVM_BLOCK_SHAREDBLOCK1_LEN);

}


void FBL_SetProgrammingDate ( uint8 * Buf ) {

    TS_MemCpy(NvMBUf_ShareBlock1,Buf,NVM_BLOCK_SHAREDBLOCK1_LEN);
    //NvM_SyncWriteBlock ( NVM_SHAREDBLOCK1, NVM_BLOCK_SHAREDBLOCK1_LEN,NvMBUf_ShareBlock1);
    FBL_Boot_ShareBlock_F199_WriteReq = TRUE;
}

void FBL_SetRepairShopCodeOrTesterSerialNumberDataIdentifier ( uint8 * data ) {

    TS_MemCpy(&NvMBUf_ShareBlock2,data,NVM_BLOCK_SHAREDBLOCK2_LEN * sizeof(uint8));
    //NvM_SyncWriteBlock ( NVM_SHAREDBLOCK2, NVM_BLOCK_SHAREDBLOCK2_LEN,NvMBUf_ShareBlock2);
    FBL_Boot_ShareBlock_F198_WriteReq = TRUE;
}

uint32 FBL_GetAppProgramSuccessCounter ( void ) {
    uint32 Cnt;

    NvM_SyncReadBlock(NVM_BOOT_PUBLIC, NVM_BLOCK_BOOT_PUBLIC_LEN, (uint8 *)&NvMBuf_Boot_PublicBlock);
    Cnt = Mem_Get4ByteWithBE ( NvMBuf_Boot_PublicBlock.AppProgramCounter );

    return Cnt;
}

void FBL_SetAppProgramSuccessCounter ( uint32 AppProgramSuccessCounter ) {

    TS_Mem_Set4ByteWithBE ( NvMBuf_Boot_PublicBlock.AppProgramCounter, AppProgramSuccessCounter );
    NvM_SyncWriteBlock ( NVM_BOOT_PUBLIC, NVM_BLOCK_BOOT_PUBLIC_LEN, (uint8 *)&NvMBuf_Boot_PublicBlock );

}

//0517
uint16 FBL_GetCodeAttemptCounter () 
{
    uint16 Cnt;
    // NvM_SyncReadBlock(NVM_SHAREDBLOCK5, NVM_BLOCK_SHAREDBLOCK5_LEN, NvMBUf_ShareBlock5);

    NvM_ReadBlock( NVM_BLOCK_SHAREDBLOCK5, NVM_BLOCK_SHAREDBLOCK5_LEN, ( uint8 * ) NvMBUf_ShareBlock5 );
    do
    {
        //NvM_MainFunction();
        Appl_UpdateTriggerCondition();

    } while(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK5) == FALSE);

    Cnt = Mem_Get2ByteWithBE ( NvMBUf_ShareBlock5 );

    return Cnt;
}

void FBL_GetBWManufacturingDate ( uint8 * data ) 
{
    // NvM_SyncReadBlock(NVM_SHAREDBLOCK4, NVM_BLOCK_SHAREDBLOCK4_LEN, &NvMBUf_ShareBlock4);

    NvM_ReadBlock( NVM_BLOCK_SHAREDBLOCK4, NVM_BLOCK_SHAREDBLOCK4_LEN, ( uint8 * ) NvMBUf_ShareBlock4 );
    do
    {
        //NvM_MainFunction();
        Appl_UpdateTriggerCondition();

    } while(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK4) == FALSE);

    TS_MemCpy(data,NvMBUf_ShareBlock4,NVM_BLOCK_SHAREDBLOCK4_LEN);

}

uint16 FBL_GetDataAttemptCounter ( void ) 
{
    uint16 Cnt;
    NvM_SyncReadBlock (NVM_SHAREDBLOCK3, NVM_BLOCK_SHAREDBLOCK3_LEN,NvMBUf_ShareBlock3);
    Cnt = Mem_Get2ByteWithBE ( NvMBUf_ShareBlock3 );
    return Cnt;
}

void FBL_SetCodeAttemptCounter ( uint16 CodeAttemptCounter ) 
{
    TS_Mem_Set2ByteWithBE ( NvMBUf_ShareBlock5, CodeAttemptCounter );
    NvM_SyncWriteBlock ( NVM_SHAREDBLOCK5, NVM_BLOCK_SHAREDBLOCK5_LEN,NvMBUf_ShareBlock5);
}

void FBL_SetDataAttemptCounter ( uint16 DataAttemptCounter ) 
{
    TS_Mem_Set2ByteWithBE ( NvMBUf_ShareBlock3, DataAttemptCounter );
    NvM_SyncWriteBlock ( NVM_SHAREDBLOCK3, NVM_BLOCK_SHAREDBLOCK3_LEN,NvMBUf_ShareBlock3);
}

uint32 FBL_GetMaxAllowProgramCounter ( void ) {
    uint32 Cnt;
    NvM_SyncReadBlock(NVM_BOOT_PUBLIC, NVM_BLOCK_BOOT_PUBLIC_LEN, (uint8 *)&NvMBuf_Boot_PublicBlock);
    Cnt = Mem_Get4ByteWithBE ( NvMBuf_Boot_PublicBlock.MaxAllowProgramCounter );
    return Cnt;
}

void FBL_SetMaxAllowProgramCounter ( uint32 MaxAllowProgramCounter ) {
    TS_Mem_Set4ByteWithBE ( NvMBuf_Boot_PublicBlock.MaxAllowProgramCounter, MaxAllowProgramCounter );
    FBL_Boot_PublicBlock_WriteReq = TRUE;
}

FUNC ( boolean, FBL_CODE ) FBL_CheckRequestUpdateApp ( void ) 
{
    boolean FBL_CRUA_Ret = FALSE;

    FBL_USRINFO = SCU_RSTCON2.B.USRINFO;
    Mcal_ResetCpuENDINIT ( -1 );
    SCU_RSTCON2.B.USRINFO = 0U;
    Mcal_SetCpuENDINIT ( -1 );

    if ( ( FBL_NORESPONSE_UPDATE_MASK == FBL_USRINFO ) || ( FBL_RESPONSE_UPDATE_MASK == FBL_USRINFO ) ) 
    {
        FBL_CRUA_Ret = TRUE;
    } 
    else 
    {
        FBL_CRUA_Ret = FALSE;
    }

    return FBL_CRUA_Ret;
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


const uint32 ParamsSectorTable[FBL_PARAMS_SECTOR_NUM] = 
{
    FLSLOADER_PF_S10,
    FLSLOADER_PF_S11 - 4U
};

const uint32 AppSectorTable[FBL_APP_SECTOR_NUM] = 
{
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

    //TS_MemCpy(&FL_SBL_DID.SW_CheckSumValue,&Sig,FL_Get_SW_CheckSumValue_LEN);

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

    for ( Index = 0U; Index < SectorNum; Index++ ) 
    {
        Crc32 = Crc_CalculateCRC32 ( ( uint8 * ) ( SectorTable[Index] + 0xA0000000U ), \
                                     4U, Crc32, FirstCrcCal );
        FirstCrcCal = FALSE;
    }

    return Crc32;
}

void FBL_ReadValidSig ( void ) {
    NvM_SyncReadBlock ( NVM_BOOT_PRIVATE, FBL_BOOT_PRIVATE_BLOCK_SIZE, BootPrivateBlockBuf );
    TS_MemCpy32 ( ( void * ) ( ( uint32 ) &AppBlockValidFlag ), \
                  ( void * ) ( ( uint32 ) BootPrivateBlockBuf ), sizeof ( BlockValidFlagType ) );
    TS_MemCpy32 ( ( void * ) ( ( uint32 ) &ParamsBlockValidFlag ), \
                  ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) ), \
                  sizeof ( BlockValidFlagType ) );

    TS_MemCpy32 ( ( void * ) ( ( uint32 ) &FL_Status ), \
                  ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) + sizeof(FL_Blk_ValidlabelStatus)), \
                  sizeof ( FL_Blk_ValidlabelStatus ) );
#if 1
    SecAttempt_BtLevel_key = BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U + 15U];
    SecAttempt_BtLevel_seed = BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U + 16U];
#endif
}

void FBL_SetAppValid ( void ) {
    AppBlockValidFlag.BlockValidMask = FBL_APP_VALID_MASK;
    AppBlockValidFlag.BlockSig = FBL_GetAppSectorSig();
}
void FBL_ClearAppValid ( void ) {
    AppBlockValidFlag.BlockValidMask = FBL_APP_INVALID_MASK;
    AppBlockValidFlag.BlockSig = FBL_APP_INVALID_MASK;
}
void FBL_SetParamValid ( void ) {
    ParamsBlockValidFlag.BlockValidMask = FBL_PARAMS_VALID_MASK;
    ParamsBlockValidFlag.BlockSig = FBL_GetParamsSectorSig();
}

void FBL_ClearParamValid ( void ) {
    ParamsBlockValidFlag.BlockValidMask = FBL_PARAMS_INVALID_MASK;
    ParamsBlockValidFlag.BlockSig = FBL_PARAMS_INVALID_MASK;
}

void FBL_SaveValidSig ( void ) {
    TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf ), ( void * ) ( ( uint32 ) &AppBlockValidFlag ), \
                  sizeof ( BlockValidFlagType ) );
    TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) ), \
                  ( void * ) ( ( uint32 ) &ParamsBlockValidFlag ), sizeof ( BlockValidFlagType ) );

    TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) + sizeof ( FL_Blk_ValidlabelStatus ) ), \
                  ( void * ) ( ( uint32 ) &FL_Status ), sizeof ( FL_Blk_ValidlabelStatus ) );
#if 1
    BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U + 15U] = SecAttempt_BtLevel_key;
    BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U + 16U] = SecAttempt_BtLevel_seed;
#endif
    NvM_SyncWriteBlock ( NVM_BOOT_PRIVATE, FBL_BOOT_PRIVATE_BLOCK_SIZE, BootPrivateBlockBuf );

    NvMBUf_SharedBlock_AreaMemory[0] = FL_AppComFlag;
    NvMBUf_SharedBlock_AreaMemory[1] = FL_AppComFlag;
    NvMBUf_SharedBlock_AreaMemory[2] = FL_AppComFlag;
    TS_MemCpy32(( void * ) ( ( uint32 ) NvMBUf_SharedBlock_AreaMemory + 3 * sizeof ( boolean ) ), &SecM_SeedValue,sizeof(SecM_SeedType));
    NvMBUf_SharedBlock_AreaMemory[7] = SecAttempt_BtLevel_key;
    
    NvM_SyncWriteBlock ( NVM_SHAREDBLOCK_AREAMEMORY, FBL_BOOT_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN, NvMBUf_SharedBlock_AreaMemory );

}


boolean FBL_AppIsValid ( void ) {
    boolean Valid;

    if (( FBL_APP_VALID_MASK == AppBlockValidFlag.BlockValidMask ) || (AppBlockValidFlag.BlockValidMask == 0x00000000u)){
        Valid = TRUE;
    } else {
        Valid = FALSE;
    }

    if ( Valid == TRUE ) 
    {
        // if (( AppBlockValidFlag.BlockSig == FBL_GetAppSectorSig() ) || (AppBlockValidFlag.BlockSig == 0x00000000u) )
        // {
        //     Valid = TRUE;
        // }
        // else
        // {
        //     Valid = FALSE;
        // }
    }

    return Valid;
}

boolean FBL_ParamIsValid ( void ) {
    boolean Valid;

    if (( FBL_PARAMS_VALID_MASK == ParamsBlockValidFlag.BlockValidMask ) || (ParamsBlockValidFlag.BlockValidMask == 0x00000000u)) {
        Valid = TRUE;
    } else {
        Valid = FALSE;
    }

    if ( Valid == TRUE ) {
        // if (( ParamsBlockValidFlag.BlockSig == FBL_GetParamsSectorSig() ) || (ParamsBlockValidFlag.BlockSig == 0x00000000u)) {
        //     Valid = TRUE;
        // } else {
        //     Valid = FALSE;
        // }
    }

    return Valid;
}

boolean FBL_GetAppSegInfo ( void ) 
{
    uint8 Index;
    uint16 SegNum;
    boolean SegInfoValid = TRUE;
    const uint8 * const PSegInfo = ( const uint8 * ) APP_SEGMENTINFO_ADDR;
    uint32 addr;
    uint32 len;
/*
    SegNum = ( uint16 ) PSegInfo[0] + ( ( uint16 ) PSegInfo[1] << 8U );

    if ( ( SegNum > APP_SEGMENT_MAX ) || ( SegNum > FL_MAX_SEGMENTS ) || ( SegNum == 0U ) ) 
    {
        SegInfoValid = FALSE;
    }
*/
    SegNum = 0x01u;

    // if ( TRUE == SegInfoValid ) 
    // {
        for ( Index = 0U; Index < SegNum; Index++ ) 
        {
            addr = ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 0U] | \
                   ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 1U] << 8U ) | \
                   ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 2U] << 16U ) | \
                   ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 3U] << 24U );
            len = ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 4U] | \
                  ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 5U] << 8U ) | \
                  ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 6U] << 16U ) | \
                  ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 7U] << 24U );

            addr = FL_ADDR_CONVERT ( addr );

            if ( ( addr < MEMLAY_APP_BEGIN_ADDRESS ) || ( addr > MEMLAY_APP_END_ADDRESS ) ) 
            {
                SegInfoValid = FALSE;
                // __debug();
                break;
            }

            if ( ( len > ( MEMLAY_APP_END_ADDRESS + 1U - MEMLAY_APP_BEGIN_ADDRESS ) ) \
                    || ( len == 0U ) ) {
                // __debug();
                SegInfoValid = FALSE;
                break;
            }

            AppSegmentList.segmentInfo[Index].address = addr;
            AppSegmentList.segmentInfo[Index].length = len;
        }

        if ( TRUE == SegInfoValid ) 
        {
            if ( AppSegmentList.segmentInfo[SegNum - 1U].length >= 4U ) 
            {
                //AppSegmentList.segmentInfo[SegNum - 1U].length -= 4U;
                AppSegmentList.nrOfSegments = ( uint8 ) SegNum;
            } 
            else 
            {
                SegInfoValid = FALSE;
            }
        }
    // }

    return SegInfoValid;
}

boolean FBL_GetCalSegInfo ( void ) 
{
    uint8 Index;
    uint16 SegNum;
    boolean SegInfoValid = TRUE;
    const uint8 * const PSegInfo = ( const uint8 * ) CAL_SEGMENTINFO_ADDR;
    uint32 addr;
    uint32 len;
/*
    SegNum = ( uint16 ) PSegInfo[0] + ( ( uint16 ) PSegInfo[1] << 8U );

    if ( ( SegNum > APP_SEGMENT_MAX ) || ( SegNum > FL_MAX_SEGMENTS ) || ( SegNum == 0U ) ) 
    {
        SegInfoValid = FALSE;
    }
*/
    SegNum = 0x01u;

    // if ( TRUE == SegInfoValid ) 
    // {
        for ( Index = 0U; Index < SegNum; Index++ ) 
        {
            addr = ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 0U] | \
                   ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 1U] << 8U ) | \
                   ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 2U] << 16U ) | \
                   ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 3U] << 24U );
            len = ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 4U] | \
                  ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 5U] << 8U ) | \
                  ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 6U] << 16U ) | \
                  ( ( uint32 ) PSegInfo[ (( Index * ( 8U ) ) ) + 7U] << 24U );

            addr = FL_ADDR_CONVERT ( addr );

            if ( ( addr < MEMLAY_CAL_BEGIN_ADDRESS ) || ( addr > MEMLAY_CAL_END_ADDRESS ) ) 
            {
                SegInfoValid = FALSE;
                __debug();
                break;
            }

            if ( ( len > ( MEMLAY_CAL_END_ADDRESS + 1U - MEMLAY_CAL_BEGIN_ADDRESS ) ) \
                    || ( len == 0U ) ) {
                __debug();
                SegInfoValid = FALSE;
                break;
            }

            CalSegmentList.segmentInfo[Index].address = addr;
            CalSegmentList.segmentInfo[Index].length = 0x7FFCU;
        }

        if ( TRUE == SegInfoValid ) 
        {
            if ( CalSegmentList.segmentInfo[SegNum - 1U].length >= 4U ) 
            {
                //AppSegmentList.segmentInfo[SegNum - 1U].length -= 4U;
                CalSegmentList.nrOfSegments = ( uint8 ) SegNum;
            } 
            else 
            {
                SegInfoValid = FALSE;
            }
        }
    // }

    return SegInfoValid;
}



void FBL_NvM_Init(void)
{   
    NvM_SyncReadBlock(NVM_SHAREDBLOCK_SECUREKEYSABLOCK, FL_PSBL_Get_SecurityKeyForSA_LEN, (uint8 *)&Tempkey_SA);
    if(memcmp(Tempkey_SA, Securekey_SA, FL_PSBL_Get_SecurityKeyForSA_LEN) == 0)
    {
        NvM_SyncWriteBlock(NVM_SHAREDBLOCK_SECUREKEYSABLOCK,FL_PSBL_Get_SecurityKeyForSA_LEN,Devlopment_KEY);
    }

	NvM_ReadBlock( NVM_BLOCK_BOOT_PUBLIC, FBL_BOOT_PUBLIC_BLOCK_SIZE, \
            ( uint8 * ) ( ( uint32 ) &NvMBuf_Boot_PublicBlock ) );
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
    /*
	if(NvM_BlockIdle(NVM_BLOCK_SHAREDBLOCK) == TRUE)
	{
		if(FBL_Boot_ShareBlock_WriteReq == TRUE)
		{
			FBL_Boot_ShareBlock_WriteReq = FALSE;
			NvM_WriteBlock(NVM_BLOCK_SHAREDBLOCK,( uint8 * ) ( ( uint32 ) &NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel));
		}
	}
    */

    if(FBL_Boot_ShareBlock_D010_WriteReq == TRUE)
    {
        FBL_Boot_ShareBlock_D010_WriteReq = FALSE;
        NvM_WriteBlock(NVM_BLOCK_SHAREDBLOCK0,( uint8 * ) ( ( uint32 ) &NvMBUf_ShareBlock0));
    }

    if(FBL_Boot_ShareBlock_F18B_WriteReq == TRUE)
    {
        FBL_Boot_ShareBlock_F18B_WriteReq = FALSE;
        NvM_WriteBlock(NVM_BLOCK_SHAREDBLOCK4,( uint8 * ) ( ( uint32 ) &NvMBUf_ShareBlock4));
    }

    if(FBL_Boot_ShareBlock_F199_WriteReq == TRUE)
    {
        FBL_Boot_ShareBlock_F199_WriteReq = FALSE;
        NvM_WriteBlock(NVM_BLOCK_SHAREDBLOCK1,( uint8 * ) ( ( uint32 ) &NvMBUf_ShareBlock1));
    }

    if(FBL_Boot_ShareBlock_F198_WriteReq == TRUE)
    {
        FBL_Boot_ShareBlock_F198_WriteReq = FALSE;
        NvM_WriteBlock(NVM_BLOCK_SHAREDBLOCK2,( uint8 * ) ( ( uint32 ) &NvMBUf_ShareBlock2));
    }
    
	if(NvM_BlockIdle(NVM_BLOCK_BOOT_PRIVATE) == TRUE)
	{
		if(FBL_Boot_Private_WriteReq == TRUE)
		{
			FBL_Boot_Private_WriteReq = FALSE;
		    TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf ), ( void * ) ( ( uint32 ) &AppBlockValidFlag ), \
		                  sizeof ( BlockValidFlagType ) );
		    TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) ), \
		                  ( void * ) ( ( uint32 ) &ParamsBlockValidFlag ), sizeof ( BlockValidFlagType ) );

            TS_MemCpy32 ( ( void * ) ( ( uint32 ) BootPrivateBlockBuf + sizeof ( BlockValidFlagType ) + sizeof(FL_Blk_ValidlabelStatus)), \
		                  ( void * ) ( ( uint32 ) &FL_Status ), sizeof ( FL_Blk_ValidlabelStatus ) );
		#if 1
		    BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U + 15U]  = SecAttempt_BtLevel_key;
            BootPrivateBlockBuf[(sizeof ( BlockValidFlagType ) * 2U) + 4U + 16U]  = SecAttempt_BtLevel_seed;
		#endif
			NvM_WriteBlock(NVM_BLOCK_BOOT_PRIVATE,( uint8 * ) ( ( uint32 ) &BootPrivateBlockBuf[0]));
		}
	}
}

void FBL_GTM0_TOM3_Init(void)
{   
    Ifx_GTM_TOM_TGC0_GLB_CTRL GTM0_TOM3_TGC0_GLB_CTRL;
    Ifx_GTM_TOM_TGC0_ENDIS_STAT GTM0_TOM3_TGC0_ENDIS_STAT;
    Ifx_GTM_TOM_TGC0_OUTEN_STAT GTM0_TOM3_TGC0_OUTEN_STAT;
    

    Ifx_GTM_TOM_CH_SR0 GTM0_TOM3_CH_SR0;
    Ifx_GTM_TOM_CH_CM0 GTM0_TOM3_CH_CM0;
    Ifx_GTM_TOM_CH_IRQ_EN GTM0_TOM3_CH_IRQ_EN;
    Ifx_GTM_TOM_CH_IRQ_MODE GTM0_TOM3_CH_IRQ_MODE;


    GTM0_TOM3_TGC0_GLB_CTRL.B.UPEN_CTRL3 = 2;
    GTM0_TOM3_TGC0_ENDIS_STAT.B.ENDIS_STAT3 = 2;
    GTM0_TOM3_TGC0_OUTEN_STAT.B.OUTEN_STAT3 = 2;
    

    GTM0_TOM3_CH_SR0.B.SR0 = 0xFFFF; 
    GTM0_TOM3_CH_CM0.B.CM0 = 0xFFFF; 
    GTM0_TOM3_CH_IRQ_EN.B.CCU0TC_IRQ_EN = 0x01;
    GTM0_TOM3_CH_IRQ_MODE.B.IRQ_MODE = 0x02;


    GTM_TOM0_TGC0_GLB_CTRL.U = GTM0_TOM3_TGC0_GLB_CTRL.U;
    GTM_TOM0_TGC0_ENDIS_STAT.U = GTM0_TOM3_TGC0_ENDIS_STAT.U;
    GTM_TOM0_TGC0_OUTEN_STAT.U = GTM0_TOM3_TGC0_OUTEN_STAT.U;


    GTM_TOM0_CH3_SR0.U = GTM0_TOM3_CH_SR0.U;
    GTM_TOM0_CH3_CM0.U = GTM0_TOM3_CH_CM0.U;
    GTM_TOM0_CH3_IRQ_EN.U = GTM0_TOM3_CH_IRQ_EN.U;
    GTM_TOM0_CH3_IRQ_MODE.U = GTM0_TOM3_CH_IRQ_MODE.U;

}

boolean CheckProductionKeyValid( void )
{
    uint8 TempHash[32];
    uint8 AES128KEY_temp[16] = {0};
    uint8 iv_temp[16] = {0};
    uint8 decry_data[256] = {0};
    boolean ret;
    
    NvM_SyncReadBlock(NVM_SHAREDBLOCK0, FBL_BOOT_PUBLIC_KEY_BLOCK_SIZE, (uint8 *)&NvMBuf_Production_Key);

    Enable_Interrupt_Wdg_F = TRUE;

    memcpy(AES128KEY_temp,AES128ROOTKEY_obfuscated,16);
    memcpy(iv_temp,iv_obfuscated,16);

    deobfuscate(AES128KEY_temp);
    deobfuscate(iv_temp);

    aes_cbc_decrypt(NvMBuf_Production_Key.PublicKeyModulus,256,decry_data,AES128KEY_temp,16,iv_temp,0);

    memcpy(NvMBuf_Production_Key.PublicKeyModulus,decry_data,256);
    
    Calculate_hash_start(ZY_MBEDTLS_MD_SHA256);

    Calculate_hash_update((uint8 *)&NvMBuf_Production_Key, sizeof(NvMBuf_Production_Key.PublicKeyExponent) + sizeof(NvMBuf_Production_Key.PublicKeyModulus));

    Calculate_hash_finish(TempHash);

    Enable_Interrupt_Wdg_F = FALSE;

    ret = TS_MemCmp(TempHash, NvMBuf_Production_Key.PublicKeyCheckSum, sizeof(NvMBuf_Production_Key.PublicKeyCheckSum));

    if(ret != 0)
    {
        ret = FALSE;
    }
    else
    {
        ret = TRUE;
    }

    return ret;
} 

void FBL_SetCompressionMode(boolean mode)
{
    CompressModeFlag = mode;
}

boolean FBL_GetCompressionMode(void)
{
    return CompressModeFlag;
}



int FBL_CheckRoutineStatus(void)
{
    int ret = 0x10;


        
    if(RoutineStatusRecordComplete == FALSE && RoutineStatusRecordCompatible == FALSE)
    {
        ret = 0x10;
    }
    else if(RoutineStatusRecordComplete == TRUE && RoutineStatusRecordCompatible == FALSE)
    {
        ret = 0x01;
    }
    else if (RoutineStatusRecordComplete == TRUE && RoutineStatusRecordCompatible == TRUE)
    {
        ret = 0x00;
    }
    else
    {
        ret = 0x11;
    }



    if( DownLoadCalFlag == TRUE && DownLoadAppFlag == TRUE)
    {
       // do no 
    }
    else
    {
        ret = 0x10;
    }

    return ret;

}
