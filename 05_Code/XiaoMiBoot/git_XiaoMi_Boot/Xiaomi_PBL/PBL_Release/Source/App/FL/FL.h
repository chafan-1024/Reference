#ifndef FLASHLOADER_H_
#define FLASHLOADER_H_



#include "Std_Types.h"
#include "FL_Cfg.h"


#define FL_OK 0x00u
#define FL_FAILED 0x01u
#define FL_ERR_SEQUENCE 0x02u
#define FL_NO_FINGERPRINT 0x03u
#define FL_NO_FLASHDRIVER 0x04u
#define FL_ERR_ADDR_LENGTH 0x05u
#define FL_INVALID_DATA 0x06u
#define FL_UNERASED 0x07u
#define FL_ERR_DATA 0x08u 

#define FL_EXT_PROG_REQUEST_RECEIVED 0x2Au


#define FL_APPL_UPDATED 0xD5u

#define FL_ADDR_CONVERT(addr) ((((addr) & 0xF0000000U) == 0x80000000U) ? \
  ((addr) + 0x20000000U) : (addr))

#define FL_ADDR_SWAP(addr) ( addr & 0xFF000000) >> 24 | (addr & 0x00FF0000) >> 8 | \
                           ( addr & 0x0000FF00) << 8 | (addr & 0x000000FF) << 24

typedef uint8 FL_ResultType;

typedef enum {
    FL_App = 0U,
    FL_FlashDriver,
    FL_Parameter,
    FL_SBL_FDB,
    FL_APP_FDB,
    FL_RBOOT
} FL_MemoryType;

typedef struct {

    uint32 address;

    uint32 length;
    uint32 CheckSum;
    FL_MemoryType Memory;
    boolean IsErase;
    boolean IsProgram;
    boolean IsProgramComplete;
    boolean IsValid;
} Fl_EraseSegmentInfoType;

typedef struct {
    uint16 SegmentIndex;
    Fl_EraseSegmentInfoType Fl_EraseSegmentInfo[FL_MAX_SEGMENTS];
} Fl_EraseSegmentInfoListType;



typedef struct {
    uint8 validFlag;     
    uint8 eraseFlag;       
    uint8 compatibilityFlag; 
} FL_Blk_FlagSet;

typedef struct {
    FL_Blk_FlagSet FL_SBL_FDB;      
    FL_Blk_FlagSet FL_APP_FDB;      
    FL_Blk_FlagSet FL_FlashDriver;  
    FL_Blk_FlagSet FL_App;          
    FL_Blk_FlagSet FL_Parameter;    
} FL_Blk_ValidlabelStatus;


typedef struct {

    const uint32 address;


    const uint32 length;


    const uint16 maxProgAttempt;
    const FL_MemoryType FL_Memory;

    const FL_Blk_ValidlabelStatus *ValidlabelStatus;

} FL_BlockDescriptorType;


typedef struct {

    uint32 address;


    uint32 length;

} FL_SegmentInfoType;


typedef struct {
    uint8 nrOfSegments;
    FL_SegmentInfoType segmentInfo[FL_MAX_SEGMENTS];
} FL_SegmentListType;


typedef struct {
    boolean blkValid;
    uint16 blkProgAttempt;
    uint32 blkChecksum;
} FL_blockInfoType;


typedef struct {
    FL_blockInfoType blockInfo[FL_NUM_LOGICAL_BLOCKS];
    uint32 infoChecksum;
} FL_NvmInfoType;

typedef struct{
    uint8 SBL_SVN[FL_SBL_Get_SBL_SVN_LEN];

    uint8 PBL_DiagDB_PN[FL_SBL_Get_PBL_DiagDB_PN_LEN];

    uint8 SBL_DiagDB_PN[FL_SBL_Get_SBL_DiagDB_PN_LEN];

    uint8 PBL_VN[FL_SBL_Get_PBL_VN_LEN];

    uint8 SysSupID[FL_SBL_Get_SysSupID_LEN];

    // uint8 ECU_SN[FL_PSBL_Get_ECU_SW_PN_LEN];

    uint8 VIND_ID[FL_SBL_Get_VIND_ID_LEN];

    uint8 SysSup_ECU_HVN[FL_SBL_Get_SysSup_ECU_HVN_LEN];

    // uint8 RSCT_SND_ID[FL_SBL_Get_RSCT_SND_ID_LEN];

    // uint8 ProgrammingDate[FL_SBL_Get_ProgrammingDate_LEN];

    uint8 ECU_APN[FL_PSBL_Get_ECU_APN_LEN];

    // uint8 ECU_SW_PN[FL_PSBL_Get_ECU_SW_PN_LEN];

    // uint8 SW_CheckSumValue[FL_Get_SW_CheckSumValue_LEN];

}FL_SBL_DIDType;

typedef struct{
    uint8 PBL_DiagDB_PN[FL_PBL_Get_PBL_DiagDB_PN_LEN];

    uint8 PBL_VN[FL_PBL_Get_PBL_VN_LEN];

    uint8 SysSupID[FL_PBL_Get_SysSupID_LEN];

    uint8 ECU_SN[FL_PSBL_Get_ECU_SW_PN_LEN];

    uint8 VIND_ID[FL_PBL_Get_VIND_ID_LEN];

    uint8 SysSup_ECU_HVN[FL_PBL_Get_SysSup_ECU_HVN_LEN];

    uint8 RSCT_SND_ID[FL_PBL_Get_RSCT_SND_ID_LEN];

    uint8 ProgrammingDate[FL_PBL_Get_ProgrammingDate_LEN];

    uint8 ECU_APN[FL_PSBL_Get_ECU_APN_LEN];

    //uint8 ECU_SW_PN[FL_PSBL_Get_ECU_SW_PN_LEN];

}FL_PBL_DIDType;

extern FL_NvmInfoType FL_NvmInfo;
extern const FL_BlockDescriptorType FL_BlkInfo[FL_NUM_LOGICAL_BLOCKS];
extern Fl_EraseSegmentInfoListType Fl_EraseSegmentInfoList;
extern FL_Blk_ValidlabelStatus FL_Status;
extern uint8 Devlopment_KEY[16];
extern uint8 Tempkey_SA[16];
extern uint8 Securekey_SA[16];
extern const FL_SBL_DIDType FL_SBL_DID;
extern boolean FL_AppComFlag;
extern uint8 RoutineStatusRecordComplete,RoutineStatusRecordCompatible;
extern uint8 Routine0202Status;
extern boolean sbl_Complet_Flag;
extern uint8 BlockNumber;

void FL_InitStateI ( void );
void FL_InitState ( void );
uint16 FL_ReadShopId ( uint8 *readData );
uint16 FL_ReadFingerPrint ( uint8 *readData );
uint16 FL_ReadCodeAttemptCount ( uint8 *readData );
uint16 FL_ReadDataAttemptCount ( uint8 *readData );
uint16 FL_ReadAppProgCount ( uint8 *readData );
uint16 FL_ReadMaxAlowAtemptCount ( uint8 *readData ); 
uint16 FL_GetDcmSession ( uint8 *readData );
uint16 FL_PBL_GetDcmSession ( uint8 *readData );
uint16 FL_SBL_GetDcmSession ( uint8 *readData );
uint16 FL_BtPartNumber ( uint8 *readData );
uint16 FL_ReadHardwarePartNumber ( uint8 *readData );
uint16 FL_ReadHardwareVersionNumber ( uint8 *readData );
uint16 FL_PSBL_Get_ECU_APN ( uint8 *readData );
uint16 FL_PBL_Get_ECU_APN ( uint8 *readData );
uint16 FL_ReadECU_BT_Spec_PN ( uint8 *readData );
uint16 FL_ReadBT_SW_VN ( uint8 *readData );
uint16 FL_ReadBT_SW_PN ( uint8 *readData ) ;
uint16 FL_Get_SW_PN ( uint8 *readData ) ;
uint16 FL_Get_ECU_Hardware_PN ( uint8 *readData );
uint16 FL_Get_ECU_Hardware_VN ( uint8 *readData );
// uint16 FL_PSBL_Get_ECU_SW_PN ( uint8 *readData );
// uint16 FL_PBL_Get_ECU_SW_PN ( uint8 *readData );
uint16 FL_Get_ECU_SW_VN ( uint8 *readData ) ;
uint16 FL_Get_Calibration_PN ( uint8 *readData );
uint16 FL_Get_RB_SW_PN_VN ( uint8 *readData );
uint16 FL_PBL_Get_PBL_SW_VN ( uint8 *readData ) ;
uint16 FL_PBL_Get_PublicKey ( uint8 *readData );
uint16 FL_PBL_Get_PBL_DiagDB_PN ( uint8 *readData );
uint16 FL_Get_ActiveDiagnosticSession ( uint8 *readData );
uint16 FL_PBL_Get_SysSupID ( uint8 *readData );
uint16 FL_PBL_Get_ECU_SN ( uint8 *readData );
uint16 FL_PBL_Get_VIND_ID ( uint8 *readData );
uint16 FL_PBL_Get_SysSup_ECU_HVN ( uint8 *readData );
uint16 FL_PBL_Get_RSCT_SND_ID ( uint8 *readData );
uint16 FL_PBL_Get_ProgrammingDate ( uint8 *readData );
uint16 FL_ReadCBootVersion ( uint8 *readData ); 
uint16 FL_GetECU_Suppiler_BT_SW_PN ( uint8 *readData );
uint16 FL_ReadProgrammingLocation ( uint8 *readData );
uint16 FL_ReadProgrammingDate ( uint8 *readData );
uint16 FL_ReadBWManufacturingDate ( uint8 *readData );
uint16 FL_ReadCodeAttemptCount ( uint8 *readData ); 
FL_ResultType FL_WriteBWManufacturingDate ( const uint8 *data, const uint16 length );
FL_ResultType FL_WriteReadProgrammingDate ( const uint8 *data, const uint16 length );
FL_ResultType FL_WriteRepairShopCodeOrTesterSerialNumberDataIdentifier ( const uint8 *data, const uint16 length );

uint16 FL_PSBL_Get_SecurityKeyForSA ( uint8 *readData );
uint16 FL_PBL_Get_SecurityKeyForSA ( uint8 *readData );
uint16 FL_SBL_Get_PublicKey ( uint8 *readData );
uint16 FL_SBL_Get_SBL_SVN ( uint8 *readData );
uint16 FL_SBL_Get_PBL_DiagDB_PN ( uint8 *readData );
uint16 FL_SBL_Get_SBL_DiagDB_PN ( uint8 *readData );
uint16 FL_SBL_Get_PBL_VN ( uint8 *readData );
uint16 FL_Get_SW_CheckSumValue ( uint8 *readData );

uint16 FL_SBL_Get_SysSupID ( uint8 *readData );
uint16 FL_SBL_Get_ECU_SN ( uint8 *readData );
uint16 FL_SBL_Get_VIND_ID ( uint8 *readData );
uint16 FL_SBL_Get_SysSup_ECU_HVN ( uint8 *readData );
uint16 FL_SBL_Get_RSCT_SND_ID ( uint8 *readData );
// uint16 FL_SBL_Get_ProgrammingDate ( uint8 *readData );
FL_ResultType FL_WritePublicKey ( const uint8 *data, const uint16 length );
uint32 FL_ReadMemory ( uint32 address,
                       uint32 length,
                       uint8* data );

FL_ResultType FL_CheckSumRoutine ( const uint8 *checkSum );

FL_ResultType FL_EraseRoutine ( const uint32 earseAddress, const uint32 earseLength );

FL_ResultType FL_DownloadRequestValid ( const uint32 startAdd,
                                        const uint32 length );

FL_ResultType FL_FlashProgramRegion ( const uint32 destAddr,
                                      const uint8 *sourceBuff,
                                      const uint32 length );
FL_ResultType FL_ExitTransferData ( void );

boolean FL_ServiceFinished ( FL_ResultType *error );

void FL_MainFunction ( void );

FL_ResultType FL_DependencyRoutine ( void );
FL_ResultType FL_CheckProgCondition ( void );
FL_ResultType FL_SeqChkTransferStep ( void );
FL_ResultType FL_SeqChkExitTransferStep ( void );
void FL_ClearErrorCode ( void );
void FL_Jump2RBoot ( void );
void FL_StayInCBoot ( void );
void FL_ClrStayInCBootResponse ( void );
boolean FL_GetStayInCBootResponse ( void );
boolean FL_ProgConditionPass( void );
void FL_UpdatePreConditionCheckSuccessFlag( boolean Flag );
FL_ResultType FL_SelfCheckValid(void);
void FL_SetflsDriverStatus(boolean Flag);
boolean FL_ReadflsDriverStatus(void);
void FL_CheckCalCompleteValid(void);
void obfuscate(unsigned char *data);
void deobfuscate(unsigned char *data);
FL_ResultType FL_WriteDebugPassword ( const uint8 *data, const uint16 length );
FL_ResultType FL_WritePFlashPassword ( const uint8 *data, const uint16 length );
uint16 FL_Get_UCB_Status ( uint8 *readData );
uint16 FL_Get_UCB_Pflash_Status(uint8 *readData);

#endif
