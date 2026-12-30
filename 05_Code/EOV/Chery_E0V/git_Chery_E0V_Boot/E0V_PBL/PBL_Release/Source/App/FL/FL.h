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
#define FL_ERR_FLASH_WRITE 0x08u


#define FL_EXT_PROG_REQUEST_RECEIVED 0x2Au


#define FL_APPL_UPDATED 0xD5u

#define FL_ADDR_CONVERT(addr) (((addr) & 0xF0000000U) == 0x80000000U) ? \
  ((addr) + 0x20000000U) : (addr)

#define FL_ADDR_SWAP(addr) ( addr & 0xFF000000) >> 24 | (addr & 0x00FF0000) >> 8 | \
                           ( addr & 0x0000FF00) << 8 | (addr & 0x000000FF) << 24
typedef uint8 FL_ResultType;

typedef enum {
    FL_App = 0U,
    FL_FlashDriver,
    FL_Parameter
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

    const uint32 address;


    const uint32 length;


    const uint16 maxProgAttempt;
    const FL_MemoryType FL_Memory;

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




extern FL_NvmInfoType FL_NvmInfo;
extern uint8 roothashValueBuffer[32];
extern FL_SegmentListType AppSegmentList;
extern uint32 ProgramAttemptCounter;
extern uint8 Calculate_hash_Flag;
extern boolean StayInBootResponse;
extern uint32 ProgramSuccessCnt;
extern uint8 PublicKey_Modulus_CRC32_encrypted[];
extern boolean Need_2_checkAPPVaild;
extern boolean break_checkAPPVaild;

extern const FL_BlockDescriptorType FL_BlkInfo[FL_NUM_LOGICAL_BLOCKS];

extern Fl_EraseSegmentInfoListType Fl_EraseSegmentInfoList;

extern boolean FL_Checksum_Flag;

/*************OTP DATA ADDRESS******************/
#define MFGData_Addr 0xA0014040
#define HW_Version_Number_Addr      0xA00FFE10
#define ECU_Serial_Number_Addr      0xA00FFE28//0xA0090028
#define ECU_HardwarePartnumber_Addr 0xA0014020
#define VMSPNDIPartNumber_Addr      0xA00FFE00
#define RBootPartNumber_Addr        0xA002FFF0
/*************End of OTP DATA ADDRESS*************/
#define VMS_ECU_SW_Version_Addr     0xA0013F80

extern uint8 AES128_RootKey_obfuscated[16];
extern uint8 AES128_IV_obfuscated[16];

void FL_InitStateI ( void );

void FL_InitState ( void );

uint16 FL_ReadShopId ( uint8 *readData );
uint16 FL_ReadFingerPrint ( uint8 *readData );
uint16  FL_ReadAppProgAttemptCount ( uint8 *readData );
uint16 FL_ReadAppProgCount ( uint8 *readData );
uint16 FL_ReadMaxAlowAtemptCount ( uint8 *readData );
uint16 FL_GetDcmSession ( uint8 *readData );
uint16 FL_BtPartNumber ( uint8 *readData );
uint16 FL_ReadBootSWVersion ( uint8 *readData );
uint16 FL_Get_ECU_Production_Date( uint8 *readData);
uint16 FL_ReadHardwarePartNumber ( uint8 *readData );
uint16 FL_ReadECUSerialNumber ( uint8 *readData );

uint16 FL_ReadBootSwPartNo ( uint8 *readData );

uint16 FL_ReadCbtVersion ( uint8 *readData );

uint16 FL_ReadProgrammingLocation ( uint8 *readData );
uint16 FL_ReadProgrammingDate ( uint8 *readData );

uint16 FL_ReadPBLDiagDatabasePN ( uint8 *readData );

uint16 FL_ReadHashValue( uint8 *readData);

uint16 FL_ReadMFGData ( uint8 *readData );
uint16 FL_ReadHwVersionNumber ( uint8 *readData );
uint16 FL_ReadVMS_ECU_SW_Version ( uint8 *readData );
uint16 FL_ReadVMSPNDIPartNumber ( uint8 *readData );
uint16 FL_ReadSignature_Public_Key_Status ( uint8 *readData );
uint16 FL_Get_UCB_Status ( uint8 *readData );
uint16 FL_ReadRBootPartNumber ( uint8 *readData );
FL_ResultType FL_WriteDebugPassword ( const uint8 *data, const uint16 length );
FL_ResultType FL_WritePFlashPassword ( const uint8 *data, const uint16 length );

FL_ResultType FL_WriteReadProgrammingLocation ( const uint8 *data, const uint16 length );
FL_ResultType FL_WriteReadProgrammingDate ( const uint8 *data, const uint16 length );

uint32 FL_ReadMemory ( uint32 address,
                       uint32 length,
                       uint8* data );

uint32 FL_ReadramMemory ( uint32 address, uint32 length, uint8 * data );

FL_ResultType FL_WriteFingerPrint ( const uint8 *data, const uint16 length );

FL_ResultType FL_WriteAppProgAttemptCount ( const uint8 *data, const uint16 length );
FL_ResultType FL_WriteAppProgCount ( const uint8 *data, const uint16 length );
FL_ResultType FL_WriteSignature_Public_Key_Status ( const uint8 *data, const uint16 length );

FL_ResultType FL_CheckSumRoutine ( const uint8 *checkSum );

FL_ResultType FL_EraseRoutine ( const uint32 earseAddress, const uint32 earseLength );

FL_ResultType FL_DownloadRequestValid ( const uint32 startAdd,
                                        const uint32 length );

FL_ResultType FL_FlashProgramRegion ( const uint32 destAddr,
                                      const uint8 *sourceBuff,
                                      const uint32 length );

FL_ResultType FL_ExitTransferData ( void );

boolean FL_ServiceFinished ( FL_ResultType *err );

void FL_MainFunction ( void );

FL_ResultType FL_DependencyRoutine ( void );
FL_ResultType FL_CheckProgCondition ( void );
FL_ResultType FL_SeqChkTransferStep ( void );
FL_ResultType FL_SeqChkExitTransferStep ( void );
void FL_ClearErrorCode ( void );
void FL_StayInBoot ( void );
void FL_ClrStayInBootResponse ( void );
boolean FL_GetStayInBootResponse ( void );
boolean FL_ProgConditionPass( void );
void FL_UpdatePreConditionCheckSuccessFlag( boolean Flag );
FL_ResultType FL_SelfCheckValid(void);
void obfuscate(unsigned char *data);
void deobfuscate(unsigned char *data);
void FL_StayInCBoot ( void );
void FL_ClrStayInCBootResponse ( void );
boolean FL_GetStayInCBootResponse ( void );
uint16 FL_Get_UCB_Pflash_Status(uint8 *readData);
void FL_Jump2RBoot ( void );
#endif
