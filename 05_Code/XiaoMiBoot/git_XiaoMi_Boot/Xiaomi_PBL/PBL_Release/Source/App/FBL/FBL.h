#ifndef FBL_H_
#define FBL_H_

#include "NvM.h"

typedef struct {
    uint8 PublicKeyModulus[256];
    uint8 PublicKeyExponent[4];
    uint8 PublicKeyCheckSum[32];
} PublicKeyType;

typedef struct {
    uint16 EcuOrigin;
    uint8 EcuSupplierID;
    //uint16 DiagnosticInformation;
    //uint32 SWVersion;
    //uint8 PartNumber[15];
    uint8 ReserveByte;
    uint32 InterfaceVersion;
    uint32 IfaceVer_Project;
} Block_ID_Type;


typedef struct {
    uint8 ECU_BT_Spec_PN[7];
    uint8 CBootVersion[4];
} Pflash_Shared_Block_Type;

typedef struct
{
    uint8 StartAddress[4];
    uint8 Length[4];
    uint8 HashValue[32];
} DataBlockVerificationTableType;
typedef struct 
{
    uint32 SDB_StartAddress;
    uint32 SDB_Length;
    uint8 AlgorithmIdentifier[2];
    uint8  NumOfBlocks;
    uint8  AddrAndLenFormat;
    DataBlockVerificationTableType DataBlockVerificationTable[2];
} DynamicSigTableType;


extern const Block_ID_Type Boot_BlockID;
extern const Pflash_Shared_Block_Type Boot_PflashDID;

extern DynamicSigTableType SigTable;

extern boolean FlashDrv_Download_Flag;
extern boolean APP_Download_Flag;
extern boolean Cal_Download_Flag;
extern boolean CompressModeFlag;
extern uint8 DownLoadCalFlag;
extern uint8 DownLoadAppFlag;

extern PublicKeyType NvMBuf_Production_Key;


extern uint8 NvMBUf_ShareBlock0[NVM_BLOCK_SHAREDBLOCK0_LEN];
extern uint8 NvMBUf_ShareBlock1[NVM_BLOCK_SHAREDBLOCK1_LEN];
extern uint8 NvMBUf_ShareBlock2[NVM_BLOCK_SHAREDBLOCK2_LEN];
extern uint8 NvMBUf_ShareBlock3[NVM_BLOCK_SHAREDBLOCK3_LEN];
extern uint8 NvMBUf_ShareBlock4[NVM_BLOCK_SHAREDBLOCK4_LEN];
extern uint8 NvMBUf_ShareBlock5[NVM_BLOCK_SHAREDBLOCK5_LEN];
extern uint8 NvMBUf_SharedBlock_SecureKeySABlock[NVM_BLOCK_SHAREDBLOCK_SECUREKEYSABLOCK_LEN];
extern uint8 NvMBUf_SharedBlock_SoftWareCheckSum[NVM_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM_LEN];
extern uint8 NvMBUf_SharedBlock_AreaMemory[NVM_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN];

#define APP_SEGMENTINFO_ADDR (0xA0058000U)
#define CAL_SEGMENTINFO_ADDR (0xA0030000U)
#define APP_SEGMENT_MAX (47U)

boolean FBL_CheckRBootDynamicSig(void); //Add by wy
FUNC ( boolean, FBL_CODE ) FBL_CheckRequestUpdateApp ( void );
FUNC ( boolean, FBL_CODE ) FBL_CheckAppSigTable ( void );
FUNC ( uint32, ROM ) FBL_GetAppSectorSig ( void );
FUNC ( uint32, ROM ) FBL_GetParamsSectorSig ( void );
void FBL_SetAppValid ( void );
void FBL_ReadValidSig ( void );
boolean FBL_AppIsValid ( void );
void FBL_SaveValidSig ( void );
FUNC ( boolean, FBL_CODE ) FBL_NeedToReponseProgramSessionRequest ( void );
void FBL_ClearAppValid ( void );

uint16 FBL_GetCodeAttemptCounter ( void );
uint16 FBL_GetDataAttemptCounter ( void );
void FBL_GetBWManufacturingDate ( uint8 * data );
void FBL_SetCodeAttemptCounter ( uint16 CodeAttemptCounter );
void FBL_SetDataAttemptCounter ( uint16 DataAttemptCounter );

void FBL_SetParamValid ( void );
void FBL_ClearParamValid ( void );
boolean FBL_ParamIsValid ( void );

uint32 FBL_GetAppProgramSuccessCounter ( void );
void FBL_SetAppProgramSuccessCounter ( uint32 AppProgramSuccessCounter );
void FBL_SetECU_BT_Spec_PN( const uint8 * Buf ); 
uint32 FBL_GetMaxAllowProgramCounter ( void );
void FBL_SetMaxAllowProgramCounter ( uint32 MaxAllowProgramCounter );


void FBL_GetProgrammingLocation ( uint8 * Buf );
void FBL_SetProgrammingLocation ( const uint8 * Buf );
void FBL_SetBWManufacturingDate ( const uint8 * Buf );
void FBL_GetProgrammingDate ( uint8 * Buf );
void FBL_SetProgrammingDate ( uint8 * Buf );
void FBL_SetRepairShopCodeOrTesterSerialNumberDataIdentifier ( uint8 * data );

boolean FBL_GetAppSegInfo ( void );

#if 0
uint32 FBL_GetCodeBlockCrcPtr ( void );
uint32 FBL_GetCalCodeBlockCrcPtr ( void );
#endif

boolean FBL_CheckAppParamsIfaceVer(void);
boolean FBL_BlockIdCheck(void);

uint8 FBL_GetAppSecAttCnt(void);
void FBL_SetAppSecAttCnt(uint8 Cnt);
uint8 FBL_GetBtSecKeyAttCnt(void);
uint8 FBL_GetBtSecSeedAttCnt(void);
void FBL_SetBtSecKeyAttCnt(uint8 Cnt);
void FBL_SetBtSecSeedAttCnt(uint8 Cnt);
void FBL_NvM_Init(void);
void FBL_NvM_MainFunction(void);

void FBL_SetPublickey ( const uint8 * Buf );
void FBL_GetPublicKeyCheckSum ( uint8 * Buf );
void FBL_GetSecurityKeyForSA ( uint8 * Buf );

void FBL_GTM0_TOM3_Init(void);
boolean CheckProductionKeyValid( void );
void FBL_SetCompressionMode(boolean mode);
boolean FBL_GetCompressionMode(void);
int FBL_CheckRoutineStatus(void);
FUNC ( boolean, FBL_CODE ) FBL_CheckRequestStayinRBoot ( void );
boolean FBL_GetCalSegInfo ( void );
#endif
