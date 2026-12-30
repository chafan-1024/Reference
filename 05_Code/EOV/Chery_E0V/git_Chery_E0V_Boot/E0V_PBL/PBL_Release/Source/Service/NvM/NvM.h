#ifndef NVM_H_
#define NVM_H_

#include "Nvm_Types.h"
#include "Fee.h"

#define NVM_BLOCK_NUM	(13U)

#define NVM_SHAREDBLOCK (FeeConf_FeeBlockConfiguration_SharedBlock)
#define NVM_BOOT_PUBLIC (FeeConf_FeeBlockConfiguration_Boot_Public)
#define NVM_BOOT_PRIVATE (FeeConf_FeeBlockConfiguration_Boot_Private)
#define NVM_FINGERPRINT_BLOCK (FeeConf_FeeBlockConfiguration_FingerprintBlock)
#define NVM_APPLICATION_BLOCK (FeeConf_FeeBlockConfiguration_ApplicationBlock)
#define NVM_PROGRAM_BLOCK (FeeConf_FeeBlockConfiguration_ProgramBlock)
#define NVM_MANUFACTURINGDATE_BLOCK (FeeConf_FeeBlockConfiguration_ManufacturingDateBlock)
#define NVM_PROGRAMMINGDATE_BLOCK (FeeConf_FeeBlockConfiguration_ProgrammingDateBlock)
#define NVM_PROGRAMMINGATTEMPTCOUNT_BLOCK (FeeConf_FeeBlockConfiguration_ProgrammingAttemptBlock)
#define NVM_PROGRAMMINGSUCCESSCOUNT_BLOCK (FeeConf_FeeBlockConfiguration_ProgrammingSuccessBlock)
#define NVM_PUBLICKEYSTATUS_BLOCK (FeeConf_FeeBlockConfiguration_PublicKeyStatusBlock)
#define NVM_SECTIMER_BLOCK (FeeConf_FeeBlockConfiguration_SecurityTimerBlock)
#define NVM_HASHVALUE_BLOCK (FeeConf_FeeBlockConfiguration_HashValueBlock)

#define NVM_BLOCK_SHAREDBLOCK	(0U)
#define NVM_BLOCK_BOOT_PUBLIC	(1U)
#define NVM_BLOCK_BOOT_PRIVATE	(2U)
#define NVM_BLOCK_FINGERPRINT_BLOCK	(3U)
#define NVM_BLOCK_APPLICATION_BLOCK	(4U)
#define NVM_BLOCK_PROGRAM_BLOCK	(5U)
#define NVM_BLOCK_MANUFACTURINGDATE_BLOCK (6U)
#define NVM_BLOCK_PROGRAMMINGDATE_BLOCK (7U)
#define NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK (8U)
#define NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK (9U)
#define NVM_BLOCK_PUBLICKEYSTATUS_BLOCK (10U)
#define NVM_BLOCK_SECTIMER_BLOCK (11U)
#define NVM_BLOCK_HASHVALUE_BLOCK (12U)

#define NVM_BLOCK_SHAREDBLOCK_LEN	(1U)
#define NVM_BLOCK_BOOT_PUBLIC_LEN	(52U)
#define NVM_BLOCK_BOOT_PRIVATE_LEN	(66U)
#define NVM_BLOCK_FINGERPRINT_BLOCK_LEN	(19U)
#define NVM_BLOCK_APPLICATION_BLOCK_LEN	(8U)
#define NVM_BLOCK_PROGRAM_BLOCK_LEN	(14U)
#define NVM_BLOCK_MANUFACTURINGDATE_BLOCK_LEN (4U)
#define NVM_BLOCK_PROGRAMMINGDATE_BLOCK_LEN (4U)
#define NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK_LEN (4U)
#define NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK_LEN (4U)
#define NVM_BLOCK_PUBLICKEYSTATUS_BLOCK_LEN (1U)
#define NVM_BLOCK_SECTIMER_BLOCK_LEN (16U)
#define NVM_BLOCK_HASHVALUE_BLOCK_LEN (35U)

typedef enum
{
	NvM_Req_Idle = 0U,
	NvM_Req_Read,
	NvM_Req_Write,
} NvM_RequestType;

typedef enum
{
	BlockJob_Idle = 0U,
	BlockJob_Pending,
	BlockJob_Working,
	BlcokJob_Error

} NvM_BlockJobStatusType;

typedef struct
{
	NvM_RequestType Request;
	NvM_BlockJobStatusType Jobstatus;
	uint16 Len;
	uint8 * Buf;
	boolean IsUpdated;
} NvMBlockRuntimeInfoType;

typedef struct
{
	uint8 * BufPtr;
	uint16 BufLen;
} NvMBlockInternalBufInfoType;

extern uint8 NvMIn_BUf_ShareBlock[(1U)];
extern uint8 NvMIn_BUf_PublicBlock[NVM_BLOCK_BOOT_PUBLIC_LEN];
extern uint8 NvMIn_BUf_PrivateBlock[NVM_BLOCK_BOOT_PRIVATE_LEN];
extern uint8 NvMIn_BUf_FingerprintBlock[NVM_BLOCK_FINGERPRINT_BLOCK_LEN];
extern uint8 NvMIn_BUf_ApplicationBlock[NVM_BLOCK_APPLICATION_BLOCK_LEN];
extern uint8 NvMIn_BUf_ProgramBlock[NVM_BLOCK_PROGRAM_BLOCK_LEN];
extern const NvMBlockInternalBufInfoType NvMBlockInternalBufInfoTable[NVM_BLOCK_NUM];
extern uint16 NvM_CurJobBlk;
extern NvMBlockRuntimeInfoType NvMBlockRuntimeInfoList[NVM_BLOCK_NUM];
extern const uint16 NvM_BlkIdMapTable[NVM_BLOCK_NUM];


void NvM_WriteBlock_WithCrc ( uint16 BlockId, uint16 Len, const uint8 *DataPtr );

void NvM_SyncReadBlock ( uint16 BlockId, uint16 Len, uint8 * const DataPtr );
void NvM_SyncWriteBlock ( uint16 BlockId, uint16 Len, const uint8 *DataPtr );

void NvM_Init ( void );
void NvM_MainFunction(void);

void NvM_ReadBlock ( uint16 BlockId, uint16 Len, uint8 * DataPtr );
void NvM_WriteBlock ( uint16 BlockId,  uint8 *DataPtr );
boolean NvM_BlockIdle(uint16 BlockId);
boolean NvM_BlockUpdated(uint16 BlockId);
FUNC ( void, NVM_CODE ) MemNoNvM_MainFunctionWithTimeLimit ( uint32 Time ) ;

#endif
