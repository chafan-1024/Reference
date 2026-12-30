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


#define NVM_INTERNAL_BUFFER_SIZE (256U)
#define NVM_CRC16_INITVALUE (0xFFFFU)

#define NVM_DBG (STD_OFF)



/*	NVM Internal Buf	*/
uint8 NvMIn_BUf_ShareBlock[NVM_BLOCK_SHAREDBLOCK_LEN] = {0U};
uint8 NvMIn_BUf_PublicBlock[NVM_BLOCK_BOOT_PUBLIC_LEN] = {0U};
uint8 NvMIn_BUf_PrivateBlock[NVM_BLOCK_BOOT_PRIVATE_LEN] = {0U};
uint8 NvMIn_BUf_FingerprintBlock[NVM_BLOCK_FINGERPRINT_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_ApplicationBlock[NVM_BLOCK_APPLICATION_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_ProgramBlock[NVM_BLOCK_PROGRAM_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_ManufacturingDateBlock[NVM_BLOCK_MANUFACTURINGDATE_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_ProgrammingDateBlock[NVM_BLOCK_PROGRAMMINGDATE_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_ProgrammingAttemptCountBlock[NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_ProgrammingSuccessCountBlock[NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_PublicKeyStatusBlock;
uint8 NvMIn_BUf_SecurityTimerBlock[NVM_BLOCK_SECTIMER_BLOCK_LEN] = {0U};
uint8 NvMIn_BUf_HashValueBlock[NVM_BLOCK_HASHVALUE_BLOCK_LEN] = {0U};


const NvMBlockInternalBufInfoType NvMBlockInternalBufInfoTable[NVM_BLOCK_NUM] =
{
		{NvMIn_BUf_ShareBlock,NVM_BLOCK_SHAREDBLOCK_LEN},
		{NvMIn_BUf_PublicBlock,NVM_BLOCK_BOOT_PUBLIC_LEN},
		{NvMIn_BUf_PrivateBlock,NVM_BLOCK_BOOT_PRIVATE_LEN},
		{NvMIn_BUf_FingerprintBlock,NVM_BLOCK_FINGERPRINT_BLOCK_LEN},
		{NvMIn_BUf_ApplicationBlock,NVM_BLOCK_APPLICATION_BLOCK_LEN},
		{NvMIn_BUf_ProgramBlock,NVM_BLOCK_PROGRAM_BLOCK_LEN},
		{NvMIn_BUf_ManufacturingDateBlock,NVM_BLOCK_MANUFACTURINGDATE_BLOCK_LEN},
		{NvMIn_BUf_ProgrammingDateBlock,NVM_BLOCK_PROGRAMMINGDATE_BLOCK_LEN},
		{NvMIn_BUf_ProgrammingAttemptCountBlock,NVM_BLOCK_PROGRAMMINGATTEMPTCOUNT_BLOCK_LEN},
		{NvMIn_BUf_ProgrammingSuccessCountBlock,NVM_BLOCK_PROGRAMMINGSUCCESSCOUNT_BLOCK_LEN},
		{&NvMIn_BUf_PublicKeyStatusBlock,NVM_BLOCK_PUBLICKEYSTATUS_BLOCK_LEN},
		{&NvMIn_BUf_SecurityTimerBlock, NVM_BLOCK_SECTIMER_BLOCK_LEN},
		{NvMIn_BUf_HashValueBlock,NVM_BLOCK_HASHVALUE_BLOCK_LEN}
};


const uint16 NvM_BlkIdMapTable[NVM_BLOCK_NUM] =
{
		NVM_SHAREDBLOCK,
		NVM_BOOT_PUBLIC,
		NVM_BOOT_PRIVATE,
		NVM_FINGERPRINT_BLOCK,
		NVM_APPLICATION_BLOCK,
		NVM_PROGRAM_BLOCK,
		NVM_MANUFACTURINGDATE_BLOCK,
		NVM_PROGRAMMINGDATE_BLOCK,
		NVM_PROGRAMMINGATTEMPTCOUNT_BLOCK,
		NVM_PROGRAMMINGSUCCESSCOUNT_BLOCK,
		NVM_PUBLICKEYSTATUS_BLOCK,
		NVM_SECTIMER_BLOCK,
		NVM_HASHVALUE_BLOCK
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
#if(NVM_DBG == STD_ON)
    TimeMeasure_Start ( NVM_Read );
#endif
    MemNoNvM_MainFunctionWithTimeLimit ( CONVERT_SYSTIMER_MS_TWO_TICKS ( 300U ) );
    ( void ) MemIf_Read ( 0U, BlockId, 0U, DataPtr, Len );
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

FUNC ( void, NVM_CODE ) MemNoNvM_MainFunctionWithTimeLimit ( uint32 Time ) {
    TimeMeasure_Start ( NVM );

    do {
        Fee_MainFunction();
        Fls_MainFunction();
        Fls_MainFunction();
        TimeMeasure_Stop ( NVM );
    } while ( ( MemIf_GetStatus ( MEMIF_Fee ) != MEMIF_IDLE ) && ( TimeMeasure_Info_NVM.UsedTime < Time ) );

}

