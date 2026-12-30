#ifndef FBL_H_
#define FBL_H_


typedef struct {
    uint8 testSupplierId[2];
    uint8 testerSerialNumber[6];
    uint8 reserve[18];
} FingerprintType;

typedef struct {
    uint8 EcuOrigin[2];
    uint8 EcuSupplierID;
    uint8 Reserved;
    uint8 InterfaceVersion[8];
    uint32 * CRCPointer;
} Block_ID_Type;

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
    uint8  Address[4];
    uint8  Length[4];
    
} DynamicSigTableType;

/** added for Cheryl */
typedef struct {
    uint8 time[3];
    uint8 Device_Number[16];
} FingerprintTypeCheryl;

typedef struct {
    uint8  app_program_attempt_counter[4];
    uint8  app_program_success_counter[4];
} AppProgramCounterType;

typedef struct {
    uint8 ECU_Program_location[10];
    uint8 Programming_Date[4];
}ProgramingInfoType;
/********************************************/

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
    FingerprintType Fingerprint;

    uint8 AppProgramAttemptCounter[4];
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

typedef struct {
    uint8 PartNumber[7];
    uint8 SWVersion[4];
    uint8 CBootVersion[32];
} Boot_Block_t;

typedef struct {
    uint8 num_of_applications;      // "Number of applications"
    uint8 application_number_1;     // "Application number #1"
    uint8 app_num_1_hash_len;       // "Application Number #1 hash length"
    uint8 app_num_1_hash_value[32]; // "Application Number #1 hash value"
} F162_Data_t;

extern DynamicSigTableType SigTable;
extern const Block_ID_Type Boot_BlockID;
extern const Boot_Block_t Boot_Block;
extern F162_Data_t F162_DATA;
extern boolean FBL_Boot_Private_WriteReq;

extern uint32 FBL_AppReqUpdate;
extern uint32 FBL_ResetSource;
extern BlockValidFlagType AppBlockValidFlag;
extern BlockValidFlagType ParamsBlockValidFlag;
extern uint8 BootPrivateBlockBuf[];
extern uint32 Noice_cnt;

extern boolean FBL_Boot_PublicBlock_WriteReq;
extern boolean FBL_Boot_ShareBlock_WriteReq;
extern boolean FBL_Boot_Private_WriteReq;
extern boolean FBL_Boot_Fingerprint_WriteReq;
extern boolean FBL_Fingerprint_set_default;
extern boolean FBL_AppProgramCounter_WriteReq;
extern boolean FBL_ProgramingInfo_WriteReq;
extern boolean FBL_SecTimer_WriteReq;
extern boolean FBL_SecFlash_HashValue_WriteReq;

extern Boot_PublicBlockType NvMBuf_Boot_PublicBlock;
extern ProgramingInfoType NvMBuf_ProgramingInfo;
extern ProgramingInfoType NvMBuf_ProgramingInfo;
extern uint16 FBL_USRINFO;

extern AppProgramCounterType NvMBuf_AppProgramCounter;

extern uint8 NvMBuf_PublicKeyStatus;

extern uint8 NVMBuf_ManufacturingDate[4];
extern uint8 NVMBuf_ProgrammingDate[4];
extern uint8 NvMBuf_AppProgrammingAttemptCounter[4];
extern uint8 NvMBuf_AppProgrammingSuccessCounter[4];
extern uint8 NvMBuf_Boot_ShareBlock_SecAttempt_AppLevel;
extern NvMBootPrivateBlockType NvMBuf_Boot_PrivateBlock;
extern const uint32 AppSectorTable[(26U)] ;
extern FingerprintTypeCheryl NvMBuf_Fingerprint ;
extern uint8 SecAttempt_BtLevel;
extern const uint32 ParamsSectorTable[(2U)] ;

#define APP_SEGMENTINFO_ADDR (MEMLAY_APP_BEGIN_ADDRESS)
#define APP_SEGMENT_MAX (47U)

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

void FBL_GetFingerprint ( FingerprintTypeCheryl * const PFingerprint );
void FBL_SetFingerprint ( const FingerprintTypeCheryl * const PFingerprint );

uint32 FBL_GetAppProgramAttemptCounter ( void );
void FBL_SetAppProgramAttemptCounter ( uint32 AppProgramAttemptCounter );

void FBL_SetParamValid ( void );
void FBL_ClearParamValid ( void );
boolean FBL_ParamIsValid ( void );

uint32 FBL_GetAppProgramSuccessCounter ( void );
void FBL_SetAppProgramSuccessCounter ( uint32 AppProgramSuccessCounter );

uint32 FBL_GetMaxAllowProgramCounter ( void );
void FBL_SetMaxAllowProgramCounter ( uint32 MaxAllowProgramCounter );


void FBL_GetProgrammingLocation ( uint8 * Buf );
void FBL_SetProgrammingLocation ( const uint8 * Buf );

uint32 FBL_GetProgrammingDate ( void );
void FBL_SetProgrammingDate ( uint32 ProgrammingDate );

void FBL_GetHashValueDate( uint8 * Buf );

boolean FBL_GetAppSegInfo ( void );
uint32 FBL_GetCodeBlockCrcPtr ( void );
boolean FBL_CheckAppParamsIfaceVer(void);
boolean FBL_BlockIdCheck(void);

uint8 FBL_GetAppSecAttCnt(void);
void FBL_SetAppSecAttCnt(uint8 Cnt);
uint8 FBL_GetBtSecAttCnt(void);
void FBL_SetBtSecAttCnt(uint8 Cnt);
void FBL_NvM_Init(void);
void FBL_NvM_MainFunction(void);

boolean FBL_CheckRBootDynamicSig(void);
FUNC ( boolean, FBL_CODE ) FBL_CheckRequestStayinRBoot ( void );


void FBL_SetSignature_Public_Key_Status ( const uint8 * Buf );

void FBL_SetUSRINFORST ( uint16 value );
uint16 FBL_GetUSRINFORST( void );

void FBL_SetSecTimerAtt(uint8 *timeratt);
uint8* FBL_GetSecTimerAtt(void);
#endif
