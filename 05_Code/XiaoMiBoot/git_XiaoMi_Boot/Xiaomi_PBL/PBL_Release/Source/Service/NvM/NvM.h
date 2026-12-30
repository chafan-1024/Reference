#ifndef NVM_H_
#define NVM_H_

#include "Nvm_Types.h"
#include "Fee.h"

#define NVM_SHAREDBLOCK0 (FeeConf_FeeBlockConfiguration_SharedBlock)
#define NVM_SHAREDBLOCK1 (FeeConf_FeeBlockConfiguration_FeeBlock_programmingDate)
#define NVM_SHAREDBLOCK2 (FeeConf_FeeBlockConfiguration_FeeBlock_repairShopCodeOrTesterSerialNumberDataIdentifier)
#define NVM_SHAREDBLOCK3 (FeeConf_FeeBlockConfiguration_FeeBlock_DataAttmptCnt)
#define NVM_SHAREDBLOCK4 (FeeConf_FeeBlockConfiguration_FeeBlock_ManufacturingDate)

#define NVM_SHAREDBLOCK5 (FeeConf_FeeBlockConfiguration_FeeBlock_CodeAttemptCnt)

#define NVM_BOOT_PUBLIC (FeeConf_FeeBlockConfiguration_Boot_Public)
#define NVM_BOOT_PRIVATE (FeeConf_FeeBlockConfiguration_Boot_Private)

#define NVM_SHAREDBLOCK_SECUREKEYSABLOCK (FeeConf_FeeBlockConfiguration_FeeBlock_SecureKey_SA_Block)
#define NVM_SHAREDBLOCK_SOFTWARECHECKSUM (FeeConf_FeeBlockConfiguration_FeeBlock_SoftWareCheckSum)
#define NVM_SHAREDBLOCK_AREAMEMORY (FeeConf_FeeBlockConfiguration_FeeBlock_AreaMemory)

#define NVM_BLOCK_SHAREDBLOCK0	(0U)
#define NVM_BLOCK_SHAREDBLOCK1	(1U)
#define NVM_BLOCK_SHAREDBLOCK2	(2U)
#define NVM_BLOCK_SHAREDBLOCK3	(3U)
#define NVM_BLOCK_SHAREDBLOCK4	(4U)
#define NVM_BLOCK_SHAREDBLOCK5	(5U)
#define NVM_BLOCK_BOOT_PUBLIC	(6U)
#define NVM_BLOCK_BOOT_PRIVATE	(7U)
#define NVM_BLOCK_SHAREDBLOCK_SECUREKEYSABLOCK	(8U)
#define NVM_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM	(9U)
#define NVM_BLOCK_SHAREDBLOCK_AREAMEMORY	(10U)

#define NVM_BLOCK_SHAREDBLOCK0_LEN	(292U)
#define NVM_BLOCK_SHAREDBLOCK1_LEN	(4U)
#define NVM_BLOCK_SHAREDBLOCK2_LEN	(13U)
#define NVM_BLOCK_SHAREDBLOCK3_LEN	(2U)
#define NVM_BLOCK_SHAREDBLOCK4_LEN	(4U)
#define NVM_BLOCK_SHAREDBLOCK5_LEN	(2U)
#define NVM_BLOCK_BOOT_PUBLIC_LEN	(52U)
#define NVM_BLOCK_BOOT_PRIVATE_LEN	(90U)
#define NVM_BLOCK_SHAREDBLOCK_SECUREKEYSABLOCK_LEN	(16U)
#define NVM_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM_LEN	(8U)
#define NVM_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN	(8U)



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
