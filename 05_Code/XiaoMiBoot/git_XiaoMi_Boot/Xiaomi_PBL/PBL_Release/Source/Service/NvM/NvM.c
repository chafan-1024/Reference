#include "MemIf.h"
#include "Crc.h"
#include "NvM_Cbk.h"
#include "Fee.h"
#include "Fls_Fee.h"
#include "SchM_NvM.h"
#include "TSMem.h"
#include "TimeMeasure.h"
#include "MCuClockInfo.h"
#include "Nvm.h"
#include "Wdg_MCP131.h"

uint32 WDT_CNT_Thr_NvM = 2000;
#define NVM_INTERNAL_BUFFER_SIZE (512U)
#define NVM_CRC16_INITVALUE (0xFFFFU)

#define NVM_DBG (STD_OFF)

#define NVM_BLOCK_NUM	(11U)
uint8 ReadSecurityKeyFail = 0;
extern uint8 DFlashStatus1;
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

/*	NVM Internal Buf	*/
uint8 NvMIn_BUf_ShareBlock0[NVM_BLOCK_SHAREDBLOCK0_LEN] = {0U};
uint8 NvMIn_BUf_ShareBlock1[NVM_BLOCK_SHAREDBLOCK1_LEN] = {0U};
uint8 NvMIn_BUf_ShareBlock2[NVM_BLOCK_SHAREDBLOCK2_LEN] = {0U};
uint8 NvMIn_BUf_ShareBlock3[NVM_BLOCK_SHAREDBLOCK3_LEN] = {0U};
uint8 NvMIn_BUf_ShareBlock4[NVM_BLOCK_SHAREDBLOCK4_LEN] = {0U};
uint8 NvMIn_BUf_ShareBlock5[NVM_BLOCK_SHAREDBLOCK5_LEN] = {0U};
uint8 NvMIn_BUf_PublicBlock[NVM_BLOCK_BOOT_PUBLIC_LEN] = {0U};
uint8 NvMIn_BUf_PrivateBlock[NVM_BLOCK_BOOT_PRIVATE_LEN] = {0U};
uint8 NvMIn_BUf_SharedBlock_SecureKeySABlock[NVM_BLOCK_SHAREDBLOCK_SECUREKEYSABLOCK_LEN] = {0U};
uint8 NvMIn_BUf_SharedBlock_SoftWareCheckSum[NVM_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM_LEN] = {0U};
uint8 NvMIn_BUf_SharedBlock_AreaMemory[NVM_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN] = {0U};

const NvMBlockInternalBufInfoType NvMBlockInternalBufInfoTable[NVM_BLOCK_NUM] =
{
		{NvMIn_BUf_ShareBlock0,NVM_BLOCK_SHAREDBLOCK0_LEN},
		{NvMIn_BUf_ShareBlock1,NVM_BLOCK_SHAREDBLOCK1_LEN},
		{NvMIn_BUf_ShareBlock2,NVM_BLOCK_SHAREDBLOCK2_LEN},
		{NvMIn_BUf_ShareBlock3,NVM_BLOCK_SHAREDBLOCK3_LEN},
		{NvMIn_BUf_ShareBlock4,NVM_BLOCK_SHAREDBLOCK4_LEN},
		{NvMIn_BUf_ShareBlock5,NVM_BLOCK_SHAREDBLOCK5_LEN},
		{NvMIn_BUf_PublicBlock,NVM_BLOCK_BOOT_PUBLIC_LEN},
		{NvMIn_BUf_PrivateBlock,NVM_BLOCK_BOOT_PRIVATE_LEN},
		{NvMIn_BUf_SharedBlock_SecureKeySABlock,NVM_BLOCK_SHAREDBLOCK_SECUREKEYSABLOCK_LEN},
		{NvMIn_BUf_SharedBlock_SoftWareCheckSum,NVM_BLOCK_SHAREDBLOCK_SOFTWARECHECKSUM_LEN},
		{NvMIn_BUf_SharedBlock_AreaMemory,NVM_BLOCK_SHAREDBLOCK_AREAMEMORY_LEN}
};


const uint16 NvM_BlkIdMapTable[NVM_BLOCK_NUM] =
{
		NVM_SHAREDBLOCK0,
		NVM_SHAREDBLOCK1,
		NVM_SHAREDBLOCK2,
		NVM_SHAREDBLOCK3,
		NVM_SHAREDBLOCK4,
		NVM_SHAREDBLOCK5,
		NVM_BOOT_PUBLIC,
		NVM_BOOT_PRIVATE,
		NVM_SHAREDBLOCK_SECUREKEYSABLOCK,
		NVM_SHAREDBLOCK_SOFTWARECHECKSUM,
		NVM_SHAREDBLOCK_AREAMEMORY,

};

NvMBlockRuntimeInfoType NvMBlockRuntimeInfoList[NVM_BLOCK_NUM] = {{0U}};

uint16 NvM_CurJobBlk = 0U;

boolean NvM_BlockUpdated(uint16 BlockId)
{
	boolean Ret = FALSE;
	if(BlockId < NVM_BLOCK_NUM)
	{
		if(NvMBlockRuntimeInfoList[BlockId].IsUpdated == TRUE)
		{
			Ret = TRUE;
		}
	}
	return Ret;
}

void NvM_ReadBlock ( uint16 BlockId, uint16 Len, uint8 * DataPtr )
{
	if(BlockId < NVM_BLOCK_NUM)
	{
		if((NvMBlockRuntimeInfoList[BlockId].Jobstatus == BlockJob_Idle) &&\
				(Len == NvMBlockInternalBufInfoTable[BlockId].BufLen))
		{
			NvMBlockRuntimeInfoList[BlockId].Buf = DataPtr;
			NvMBlockRuntimeInfoList[BlockId].Len = Len;
			NvMBlockRuntimeInfoList[BlockId].Request = NvM_Req_Read;
			NvMBlockRuntimeInfoList[BlockId].Jobstatus = BlockJob_Pending;
		}
	}
}


void NvM_WriteBlock ( uint16 BlockId,  uint8 *DataPtr )
{
	if(BlockId < NVM_BLOCK_NUM)
	{
		if(NvMBlockRuntimeInfoList[BlockId].Jobstatus == BlockJob_Idle)
		{
			TS_MemCpy ( NvMBlockInternalBufInfoTable[BlockId].BufPtr, DataPtr, NvMBlockInternalBufInfoTable[BlockId].BufLen );
			NvMBlockRuntimeInfoList[BlockId].Buf = DataPtr;
			NvMBlockRuntimeInfoList[BlockId].Request = NvM_Req_Write;
			NvMBlockRuntimeInfoList[BlockId].Jobstatus = BlockJob_Pending;
		}
	}
}



boolean NvM_BlockIdle(uint16 BlockId)
{
	boolean Ret = FALSE;

	if(BlockId < NVM_BLOCK_NUM)
	{
		if(NvMBlockRuntimeInfoList[BlockId].Jobstatus == BlockJob_Idle)
		{
			Ret = TRUE;
		}
	}

	return Ret;
}

void NvM_MainFunction(void)
{
	uint16 Index;

	if(NvMBlockRuntimeInfoList[NvM_CurJobBlk].Jobstatus != BlockJob_Idle)
	{
		switch(NvMBlockRuntimeInfoList[NvM_CurJobBlk].Jobstatus)
		{
			case BlockJob_Pending:
			{
				if(NvMBlockRuntimeInfoList[NvM_CurJobBlk].Request == NvM_Req_Write)
				{
					( void ) MemIf_Write ( 0U, NvM_BlkIdMapTable[NvM_CurJobBlk], NvMBlockInternalBufInfoTable[NvM_CurJobBlk].BufPtr );
				}
				else
				{
					( void ) MemIf_Read ( 0U, NvM_BlkIdMapTable[NvM_CurJobBlk], 0U, NvMBlockInternalBufInfoTable[NvM_CurJobBlk].BufPtr, NvMBlockInternalBufInfoTable[NvM_CurJobBlk].BufLen );
				}
				NvMBlockRuntimeInfoList[NvM_CurJobBlk].Jobstatus = BlockJob_Working;
				Fee_MainFunction();
				Fls_MainFunction();
				Fls_MainFunction();
			} break;
			case BlockJob_Working:
			{
				Fee_MainFunction();
				Fls_MainFunction();
				Fls_MainFunction();
				if( MemIf_GetStatus ( MEMIF_Fee ) == MEMIF_IDLE )
				{
					if(NvMBlockRuntimeInfoList[NvM_CurJobBlk].Request == NvM_Req_Read)
					{
						TS_MemCpy ( NvMBlockRuntimeInfoList[NvM_CurJobBlk].Buf, NvMBlockInternalBufInfoTable[NvM_CurJobBlk].BufPtr, NvMBlockInternalBufInfoTable[NvM_CurJobBlk].BufLen );
					}
					NvMBlockRuntimeInfoList[NvM_CurJobBlk].IsUpdated = TRUE;
					NvMBlockRuntimeInfoList[NvM_CurJobBlk].Jobstatus = BlockJob_Idle;
				}
			} break;
			default:
			{
				;
			} break;
		}
	}
	else
	{
		for(Index = 0U; Index < NVM_BLOCK_NUM;Index++)
		{
			if(NvMBlockRuntimeInfoList[Index].Jobstatus == BlockJob_Pending)
			{
				NvM_CurJobBlk = Index;
				break;
			}
		}
	}


}





TimeMeasure_Define ( NVM );

#if(NVM_DBG == STD_ON)
TimeMeasure_Define ( NVM_Read );
TimeMeasure_Define ( NVM_Write );
TimeMeasure_Define ( NVM_Init );
#endif

static uint8 Nvm_InternalBuf[NVM_INTERNAL_BUFFER_SIZE];

void NvM_Init ( void ) {
#if(NVM_DBG == STD_ON)
    TimeMeasure_Start ( NVM_Init );
#endif
    TimeMeasure_Start ( NVM );
    Fls_Init ( Fls_ConfigRoot );
    Fee_Init();
	 
    do {
        Fee_MainFunction();
        Fls_MainFunction();
        Fls_MainFunction();
        TimeMeasure_Stop ( NVM );
    } while ( ( Fee_GetStatus() == MEMIF_BUSY_INTERNAL ) && ( TimeMeasure_Info_NVM.UsedTime < CONVERT_SYSTIMER_MS_TWO_TICKS ( 500U ) ) );

#if(NVM_DBG == STD_ON)
    TimeMeasure_Stop_Max ( NVM_Init );
#endif
}


void NvM_SyncReadBlock ( uint16 BlockId, uint16 Len, uint8 * const DataPtr ) {
	uint8 status = 0;
#if(NVM_DBG == STD_ON)
    TimeMeasure_Start ( NVM_Read );
#endif
    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 300U ) );
    status = MemIf_Read ( 0U, BlockId, 0U, DataPtr, Len );
	if((NVM_SHAREDBLOCK_SECUREKEYSABLOCK == BlockId) && (0 != status))
	{
		ReadSecurityKeyFail = 1;
	}
    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 300U ) );
#if(NVM_DBG == STD_ON)
    TimeMeasure_Stop_Max ( NVM_Read );
#endif
}

void NvM_WriteBlock_WithCrc ( uint16 BlockId, uint16 Len, const uint8 *DataPtr ) {
    uint16 BlockCrc = 0U;

    if ( ( Len + 2U ) > NVM_INTERNAL_BUFFER_SIZE ) {
        return;
    }


    BlockCrc = Crc_CalculateCRC16 ( DataPtr, Len, NVM_CRC16_INITVALUE, TRUE );
    TS_MemCpy ( &Nvm_InternalBuf[0], DataPtr, Len );
    TS_MemCpy ( &Nvm_InternalBuf[Len], &BlockCrc, sizeof ( BlockCrc ) );

    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 300U ) );
    ( void ) MemIf_Write ( 0U, BlockId, Nvm_InternalBuf );
    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 300U ) );

}


void NvM_SyncWriteBlock ( uint16 BlockId, uint16 Len, const uint8 *DataPtr ) {
#if(NVM_DBG == STD_ON)
    TimeMeasure_Start ( NVM_Write );
#endif

    if ( Len > NVM_INTERNAL_BUFFER_SIZE ) {
        return;
    }


    TS_MemCpy ( &Nvm_InternalBuf[0], DataPtr, Len );

    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 3000U ) );
    ( void ) MemIf_Write ( 0U, BlockId, Nvm_InternalBuf );
    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 3000U ) );
#if(NVM_DBG == STD_ON)
    TimeMeasure_Stop_Max ( NVM_Write );
#endif

}

FUNC ( void, NVM_CODE ) MemNoNvM_MainFunctionWithTimeLimit ( uint32 Time ) 
{
    TimeMeasure_Start ( NVM );
    uint32 WDT_CNT_NvM;
    do {
        Fee_MainFunction();
        Fls_MainFunction();
        Fls_MainFunction();
        TimeMeasure_Stop ( NVM );
    } while ( ( MemIf_GetStatus ( MEMIF_Fee ) != MEMIF_IDLE ) && ( TimeMeasure_Info_NVM.UsedTime < Time ) );

}

