#include "Fee.h"


#include "Fee_Cbk.h"

#if (FEE_DEM_ENABLED == STD_ON)

#include "Dem.h"
#endif
#define FEE_GC_REQUESTED (0x5U)

#define FEE_GC_UNCFG_START_COPY (0x10U)
#define FEE_GC_START_COPY (0x1U)


#define FEE_GC_ERASE_PREV_SECTOR (0x3U)
#define FEE_GC_INIT_ERASE_PREV_SECTOR (0x4U)



#define FEE_GC_UNCFG_COPY_READ_NXTPAGE (0x0U)
#define FEE_GC_COPY_READ_NXTPAGE (0x2U)


#define FEE_ERASE_NOT_SUSPENDED ((uint8)0)
#define FEE_ERASE_SUSPENDED ((uint8)1)


#define FEE_RESUME_ERASE_LIMIT ((uint8)4)







#define FEE_GC_UNCFG_COPY_WRITE (0x6U)
#define FEE_GC_COPY_WRITE (0x7U)
#define FEE_GC_MARK_SECTOR1_V_SP (0x8U)
#define FEE_GC_MARK_SECTOR1_V_M (0x9U)
#define FEE_GC_MARK_SECTOR0_E_SP (0xAU)
#define FEE_GC_MARK_SECTOR0_E_M (0xBU)
#define FEE_GC_INIT_MARK_SECTOR0_E_SP (0xCU)
#define FEE_GC_INIT_MARK_SECTOR0_E_M (0xDU)


#define FEE_GC_IDLE (0xEU)
#define FEE_GC_FAIL (0xFU)

#define FEE_ZERO (0U)
#define FEE_ONE (1U)
#define FEE_TWO (2U)
#define FEE_THREE (3U)
#define FEE_FOUR (4U)
#define FEE_SIX (6U)
#define FEE_SEVEN (7U)
#define FEE_EIGHT (8U)
#define FEE_TWELVE (12U)
#define FEE_SIXTEEN (16U)

#define FEE_STATE_FIRSTFOUR_COPY_OFFSET (32U)
#define FEE_STATE_ALLONES_OFFSET (64U)
#define FEE_STATE_NONZERO_OFFSET (96U)
#define FEE_STATE_CRC_OFFSET (116U)
#define FEE_STATE_HALF_WORD_SIZE (14U)
#define FEE_STATE_NEW_FORMAT (1U)
#define FEE_STATE_OLD_FORMAT (0U)
#define FEE_STATE_INVALID_FORMAT (2U)
#define FEE_CRC_START_VAL (0U)


#define FEE_STATE_WLCOUNT_MASK (0xFFFFFF00U)
#define FEE_16_BIT_ALL_ONES (0xFFFFU)
#define FEE_32_BIT_ALL_ONES (0xFFFFFFFFU)
#define FEE_PAGE_COUNT_MASK (0x7FFFU)
#define FEE_VALID_MASK (0x80U)
#define FEE_DFLASH_WORDLINE_SIZE_1 (FEE_DFLASH_WORDLINE_SIZE - 1U)

#define FEE_WRITE_LEN_MAX (FEE_MAX_BYTES_PER_CYCLE)
#define FEE_COMPARE_LEN_MAX (FEE_MAX_BYTES_PER_CYCLE)



#define FEE_DATA_BYTES_IN_WORDLINE (448U)



#define FEE_LWB_NOT_AFFECTED ((uint8)0x00U)

#define FEE_LWB_ACROSS_WL_AFFECTED ((uint8)0x01U)

#define FEE_LWB_WITHIN_WL_AFFECTED ((uint8)0x02U)

#define FEE_LWB_WITHIN_WL_AFFECTED_CONT ((uint8)0x03U)

#define FEE_LWB_MARKER_COPY_PENDING ((uint8)0x04U)


#define FEE_INITGC_IDLE (0U)
#define FEE_INITGC_HANDLE_INVALID (1U)
#define FEE_INITGC_HANDLE_DIRTY (2U)
#define FEE_INITGC_NORMAL (3U)
#define FEE_INITGC_PREPARE_DFLASH (4U)
#define FEE_INITGC_COMPLETE (5U)
#define FEE_INITGC_FAIL (6U)


#define FEE_PREPDF_ERASE_S0 (0U)
#define FEE_PREPDF_ERASE_S1 (1U)
#define FEE_PREPDF_MARK_S0_ERASED_SP (2U)
#define FEE_PREPDF_MARK_S0_ERASED_M (3U)
#define FEE_PREPDF_MARK_S0_VALID_SP (4U)
#define FEE_PREPDF_MARK_S0_VALID_M (5U)
#define FEE_PREPDF_MARK_S1_ERASED_SP (6U)
#define FEE_PREPDF_MARK_S1_ERASED_M (7U)


#define FEE_CACHE_IDLE (0U)
#define FEE_CACHE_FIND_NEXT_BLK (1U)
#define FEE_CACHE_UPDATE_COMPLETE (3U)



#define FEE_DFLASH_SECTOR_SIZE (FLS_SECTOR_SIZE)
#define FEE_SECTOR0 (0U)
#define FEE_SECTOR1 (1U)
#define FEE_DFLASH_BANK0_BASE (0x0000U)
#define FEE_DFLASH_BANK1_BASE (FEE_DFLASH_SECTOR_SIZE)
#define FEE_DFLASH_WORD_SIZE (4U)


#define FEE_PAGE1_DATA_OFFSET (8U)

#define FEE_STATEPAGE_DATA_SIZE (120U)
#define FEE_STATEPAGE_MARKER_SIZE (8U)
#define FEE_STATEPAGE_SIZE (128U)
#define FEE_STATEPAGE_PROGRAM_SIZE (120U)
#define FEE_8BIT_ALL_ONE (0xFFU)
#define FEE_LOG_BLOCK_NOT_FOUND ((uint16)0xFFFFU)
#define FEE_VALID_BIT (0x80U)


#define FEE_PEND_PREV_NO_REQ (1U)
#define FEE_PEND_PREV_WRITE_REQ (2U)
#define FEE_PEND_PREV_READ_REQ (3U)
#define FEE_PEND_PREV_READ_NOTIF (5U)
#define FEE_REQ_READ (6U)
#define FEE_REQ_NORM_WRITE (8U)
#define FEE_REQ_IMM_WRITE (9U)
#define FEE_PEND_PREV_COMPARE (10U)
#define FEE_PEND_INTR_COMPARE (12U)
#define FEE_PEND_INTR_READ (13U)
#define FEE_PEND_INTR_WRITE (14U)
#define FEE_WRITE_FAIL (15U)



#define FEE_INITGC_NORMAL_S1 (0x1DU)
#define FEE_INITGC_NORMAL_S0 (0xD1U)
#define FEE_INITGC_DATA_COPY_S1_S0 (0x5DU)
#define FEE_INITGC_DATA_COPY_S0_S1 (0xD5U)
#define FEE_INITGC_ERASE_S1 (0xDFU)
#define FEE_INITGC_ERASE_S0 (0xFDU)


#define FEE_REPAIR_IDLE (0U)
#define FEE_PROGRAM_STATEPAGE (1U)
#define FEE_PROGRAM_MARKER (2U)


#define FEE_JOB_IDLE (0U)
#define FEE_JOB_REQSTD (1U)
#define FEE_JOB_DONE (2U)


#define FEE_JOB_PASS (0U)
#define FEE_JOB_FAIL (1U)


#define FEE_FLS_READ_STRICT_ZERO (0U)


#define FEE_LWB_NOT_DIRTY (0U)
#define FEE_LWB_DIRTY (1U)
#define FEE_LWB_CHECK_FOR_DIRTY (2U)


#define FEE_WRITE_JOB (FLS_WRITE_JOB)
#define FEE_READ_JOB (FLS_READ_JOB)
#define FEE_ERASE_JOB (FLS_ERASE_JOB)
#define FEE_NO_JOB (FLS_NO_JOB)


#define FEE_MAIN_UNINIT (0U)
#define FEE_MAIN_INITGC (1U)
#define FEE_MAIN_CACHEUPDATE (2U)
#define FEE_MAIN_READ (3U)
#define FEE_MAIN_WRITE (4U)
#define FEE_MAIN_GC (5U)
#define FEE_MAIN_NONE (6U)


#define FEE_SP_CLEAN (0U)
#define FEE_SP_DIRTY (1U)
#define FEE_SP_INVALID (2U)


#define FEE_STATE_FIRST_PAGE_ID (0x59U)
#define FEE_STATE_NEXT_PAGE_ID (0xC6U)
#define FEE_DATA_FIRST_PAGE_ID (0xA3U)
#define FEE_DATA_NEXT_PAGE_ID (0x9CU)
#define FEE_DATA_MARKER_PAGE_ID (0x65U)


#define FEE_SP_ZEROFIELD1_START (8U)
#define FEE_SP_ZEROFIELD1_END (120U)
#define FEE_SP_ZEROFIELD2_START (16U)
#define FEE_SP_MARKERFIELD_START (120U)

#define FEE_SP_MARKER_WORD_1 (0xAFAFF53AU)
#define FEE_SP_MARKER_WORD_2 (0xAFAFF5F5U)
#define FEE_DP_MARKER_WORD (0xF5F5AF65U)
#define FEE_DP_MARKER_BYTE_2 (0xAFU)
#define FEE_DP_MARKER_BYTE_3 (0xF5U)
#define FEE_DP_MARKER_BYTE_4 (0xF5U)
#define FEE_SP_PAGE2_WORD_1 ((uint32)FEE_STATE_NEXT_PAGE_ID)

#define FEE_SP_ALL_ONES_C6 (0xFFFFFFC6U)
#define FEE_SP_NON_ZERO_C6 (0xAFAFF5C6U)
#define FEE_SP_NON_ZERO (0xAFAFF5F5U)


#define FEE_SP_INIT (0U)
#define FEE_SP_DONE (1U)


#define FEE_STATELESS (0U)
#define FEE_VALID (0xD1U)
#define FEE_ERASED (0x1EU)


#define FEE_S0_S1_EMPTY (0x0U)
#define FEE_S0_VALID (0x1U)
#define FEE_S1_VALID (0x2U)
#define FEE_S0_S1_VALID (0x3U)
#define FEE_S0_S1_INVALID (0x4U)


#define FEE_WRITE ((uint8)0x1)
#define FEE_READ ((uint8)0x2)
#define FEE_GC_WRITE ((uint8)0x3)
#define FEE_GC_READ ((uint8)0x4)
#define FEE_GC_ERASE ((uint8)0x5)
#define FEE_INVALIDATE ((uint8)0x6)
#define FEE_GC_TRIG ((uint8)0x7)


#define FEE_UNCONFIG_BLK_LIMIT_CROSSED ((uint8)0xFF)
#define FEE_UNCONFIG_BLK_DEM_REPORTED ((uint8)0x01)
#define FEE_START_SEC_CODE
#include "MemMap.h"

static void Fee_lInitGC ( void );

static void Fee_lLocalRead ( void );

static void Fee_lLocalWrite ( void );

static void Fee_lGcPrologue ( void );

static void Fee_lGcStartCopy ( void );

static void Fee_lUpdateCache ( void );

static void Fee_lLastPgHandler ( void );

static void Fee_lDecideMainJob ( void );

static void Fee_lHandleIntrWrite ( void );

static void Fee_lHandleWriteFail ( void );

static void Fee_lHandleInitGcFail ( void );

static void Fee_lClearMarkerBuffer ( void );

static void Fee_lGarbageCollection ( void );

static void Fee_lGcCopyReadNxtPage ( void );

static void Fee_lPrepareMarkerBuffer ( void );

static void Fee_lGCErrorHandler ( uint8 Error );

static void Fee_lClearFeeReadWriteBuffer ( void );

static void Fee_lClearFeeGcReadWriteBuffer ( void );

static void Fee_lHandleUsrJobFailure ( uint8 Error );

static void Fee_lHandleUserWrite ( uint16 UserBlockIndex );

static void Fee_lHandleWritePrepDFLASH ( const uint8 *SrcPtr );

static void Fee_lGcRead ( Fls_AddressType Position, uint16 Offset );

static void Fee_lPrepareStatePageBuffer ( uint8 Bank, uint8 SectorState );

static void Fee_lRegisterWriteRequest ( uint8 *DataBufferPtr,
                                        const Fee_BlockType *BlockPtr );

static void Fee_lUpdateBlockInfo ( Fee_CacheStatusType Status, uint16 Index );

static void Fee_lUpdateNonZeroWLInfo ( Fee_SectorInfoType *SectorInfoPtr,
                                       uint32 SrcAddr );

static uint8 Fee_lGcStartCopyWrite ( void );

static uint8 Fee_lGcErasePrevSector ( uint8 GcState );

static uint8 Fee_lGcProgramStatePage ( uint8 GcState );

static uint8 Fee_lGcWrite ( Fls_AddressType Position, uint16 Offset );

static uint16 Fee_lGetUsrBlockIndex ( uint16 BlockNumber );

static uint32 Fee_lGetBlkCycleCount ( uint16 Index );

static boolean Fee_lGcCheckBlkCopy ( void );

static boolean Fee_lIsReadAllowedbyGC ( void );

static boolean Fee_lIsWriteInvldAllowedbyGC ( void );

static boolean Fee_lIsUnerasableAddr ( uint32 Addr );

static boolean Fee_lIsLastWrittenWLAffected ( uint16 StartOffset );

static Fee_PageType Fee_lGetDFLASHPages ( uint16 Size );

static Fee_PageType Fee_lGetFreeDFLASHPages ( uint8 BankNumber, uint32 StartAddr );

static Fls_17_Pmu_Job_Type Fee_lGetUserJob ( uint8 PendReqType );

static MemIf_StatusType Fee_lGetStatus ( void );

IFX_LOCAL_INLINE void Fee_lCheckUnerasableWL ( uint32 EndAddr );

IFX_LOCAL_INLINE uint8 Fee_lHeaderPageHandle ( uint32 LWBHeaderAddress, uint32
        LWBMarkerAddress, const uint8* ReadWriteBufferPtr,
        uint8 PotentialMarkerPage );
IFX_LOCAL_INLINE void Fee_lIDSM ( void );

IFX_LOCAL_INLINE void Fee_lINSM ( void );

IFX_LOCAL_INLINE void Fee_lGcRequested ( void );

IFX_LOCAL_INLINE void Fee_lHandleGcFail ( void );

IFX_LOCAL_INLINE void Fee_lGcBlkCompare ( void );

IFX_LOCAL_INLINE void Fee_lIPrepDFlashSM ( void );

IFX_LOCAL_INLINE void Fee_lHandleIntrRead ( void );

IFX_LOCAL_INLINE void Fee_lMainGCTransHdlr ( void );

IFX_LOCAL_INLINE void Fee_lMainNoneTransHdlr ( void );

IFX_LOCAL_INLINE void Fee_lMainReadTransHdlr ( void );

IFX_LOCAL_INLINE void Fee_lMainWriteTransHdlr ( void );

IFX_LOCAL_INLINE void Fee_lInitGCTransHandler ( void );

IFX_LOCAL_INLINE void Fee_lPerformPrevBlkCheck ( void );

IFX_LOCAL_INLINE void Fee_lHandleErasePrepDFLASH ( void );

IFX_LOCAL_INLINE void Fee_lUpdateGcCurrBlockInfo ( void );

IFX_LOCAL_INLINE void Fee_lInitGCDSMTransHandler ( void );

IFX_LOCAL_INLINE void Fee_lMainCacheUpdtTransHdlr ( void );

IFX_LOCAL_INLINE void Fee_lGcEraseCompare ( uint8 GcState );

IFX_LOCAL_INLINE void Fee_lSetInitGc ( uint8 DFlashStatus );

IFX_LOCAL_INLINE void Fee_lHandleConfigGcCopyError ( void );

IFX_LOCAL_INLINE void Fee_lCheckPrevPage ( uint32 EndAddr );

IFX_LOCAL_INLINE void Fee_lHandleUnConfigGcCopyError ( void );

IFX_LOCAL_INLINE void Fee_lInitGCPrepDFlSTransHandler ( void );

IFX_LOCAL_INLINE void Fee_lGcStatePageCompare ( uint8 GcState );

IFX_LOCAL_INLINE void Fee_lHandleUserWriteReq ( uint16 UserBlockIndex );

IFX_LOCAL_INLINE void Fee_lComputeNextFreePageAddr ( uint32 BankNumber );

IFX_LOCAL_INLINE void Fee_lHandleUserWriteCompare ( uint16 UserBlockIndex );

IFX_LOCAL_INLINE void Fee_lHandleIntrWriteCompare ( uint16 UserBlockIndex );

IFX_LOCAL_INLINE void Fee_lUpdateCacheTable ( uint32 BankNumber, uint32 EndAddr );

IFX_LOCAL_INLINE void Fee_lPrepareInvldReqBuff ( uint32 BlockCycleCount,
        uint8 *ReadWriteBuffPtr,
        uint16 BlockIndex );

IFX_LOCAL_INLINE void Fee_lHandleBlkHeaderFound ( uint8 PotentialMarkerPage,
        uint32 DataNextPageCount );

IFX_LOCAL_INLINE void Fee_lHandleBlkMarkerFound ( uint32 LWBHeaderAddress,
        uint32 LWBMarkerAddress,
        uint16 PageCount );

IFX_LOCAL_INLINE void Fee_lPrepareWriteReqBuff ( uint32 BlockCycleCount,
        uint8 *ReadWriteBuffPtr,
        uint16 BlockIndex,
        uint16 BlockSize );

IFX_LOCAL_INLINE void Fee_lComputeNextWLAddr ( Fee_SectorInfoType *SectorInfoPtr );

IFX_LOCAL_INLINE uint8 Fee_lGetSectorInfo ( uint32 BankNumber, uint32 EndAddr );

IFX_LOCAL_INLINE uint8 Fee_lEvaluateStatePage ( void );

IFX_LOCAL_INLINE uint32 Fee_lEvaluateStatePageFormat ( void );

IFX_LOCAL_INLINE uint8 Fee_lEvaluateStatePageMarker ( void );

IFX_LOCAL_INLINE uint8 Fee_lEvaluateOldStatePage ( void );

IFX_LOCAL_INLINE uint8 Fee_lEvaluateNewStatePage ( void );

IFX_LOCAL_INLINE uint32 Fee_lEvaluateStatePageCrc ( uint32 * DataPtr,
        uint32 Length );

IFX_LOCAL_INLINE uint8 Fee_lCheckPrevWordline ( Fee_SectorInfoType *SectorInfoPtr,
        uint32 EndAddr );

IFX_LOCAL_INLINE uint8 Fee_lBuildDFlashStatus ( void );

IFX_LOCAL_INLINE uint16 Fee_lLocalReadStart ( Std_ReturnType ReturnValue,
        uint16 UserBlockIndex );

IFX_LOCAL_INLINE uint32 Fee_lIsWLBeginning ( uint32 address );

IFX_LOCAL_INLINE uint32 Fee_lGetNextWLAddr ( uint32 address );

IFX_LOCAL_INLINE uint32 Fee_lGetWLBeginning ( uint32 address );

IFX_LOCAL_INLINE uint32 Fee_lGetBlockHeaderAddress ( uint32 LWBMarkerAddress,
        uint16 PageCount );

IFX_LOCAL_INLINE boolean Fee_lIsBlockAffected ( uint16 BlockNumber,
        uint32 BlockAddr );

IFX_LOCAL_INLINE Std_ReturnType Fee_lEvaluateBlkHeader ( uint16 BlockNumber,
        uint16 BlockPageCount );

IFX_LOCAL_INLINE Std_ReturnType Fee_lPerformWriteCheck (
    const Fee_BlockType * BlockPtr );

IFX_LOCAL_INLINE Std_ReturnType Fee_lPerformReadCheck ( uint16 UserBlockIndex );

IFX_LOCAL_INLINE Std_ReturnType Fee_lCheckBlkCycleCnt (
    const Fee_BlockType *BlockPtr,
    uint32 BlockCycleCount );

IFX_LOCAL_INLINE Std_ReturnType Fee_lPerformCurrBlkCheck (
    const Fee_BlockType * BlockPtr );

IFX_LOCAL_INLINE boolean Fee_lGcCheckUnconfigBlkCopy ( void );

IFX_LOCAL_INLINE boolean Fee_lIsSectorEndCrossed ( uint32 FreePages,
        uint32 PageCount );

IFX_LOCAL_INLINE boolean Fee_lIsSectorEmpty ( uint8 state, uint8 used );

IFX_LOCAL_INLINE boolean Fee_lIsSectorThresholdCrossed ( uint32 FreePages,
        uint32 PageCount );

IFX_LOCAL_INLINE boolean Fee_lGcDonotTrigger
( const Fee_StateDataType *StateDataPtr );

IFX_LOCAL_INLINE boolean Fee_lIsUserReadReqstd ( const Fee_StateDataType *s_ptr );

IFX_LOCAL_INLINE boolean Fee_lIsUserWriteInvldReqstd
( const Fee_StateDataType *s_ptr );

static void Fee_lGcDiscardUnconfigBlk ( void );

static void Fee_lUpdateUnconfigBlockInfo ( uint16 BlockNumber );

#define FEE_STOP_SEC_CODE


#include "MemMap.h"
#define FEE_START_SEC_CONST_UNSPECIFIED


#include "MemMap.h"
static const uint32 Fee_StateHalf[] = { 0xFFFFFFC6U, 0xFFFFFFFFU,
                                        0xFFFFFFC6U, 0xFFFFFFFFU,
                                        0xFFFFFFC6U, 0xFFFFFFFFU,
                                        0xFFFFFFC6U, 0xFFFFFFFFU,
                                        0xFAFA5FC6U, 0xFAFA5F5FU,
                                        0xFAFA5FC6U, 0xFAFA5F5FU,
                                        0xFAFA5FC6U, 0xFFFFFFFFU
                                      };

#define FEE_STOP_SEC_CONST_UNSPECIFIED


#include "MemMap.h"





uint8 DFlashStatus1;

#define FEE_START_SEC_CODE


#include "MemMap.h"
void Fee_Init ( void ) {
    uint32 EndAddr;
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    Fee_GcBlkInfoType *GcBlkInfoPtr;
    Fee_LastWrittenBlkInfoType *LastBlkInfoPtr;
    Fee_CacheType *BlockPtr;
    uint32 Index;
    uint8 DFlashStatus;
    uint8 ReturnVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    SectorInfoPtr = StateDataPtr->FeeSectorInfo;




    Index = FEE_ZERO;

    do {
        BlockPtr = & ( StateDataPtr->FeeBlockInfo[Index] );
        BlockPtr->Address = FEE_ZERO;
        BlockPtr->BlockNumber = FEE_ZERO;
        BlockPtr->Status.Valid = FEE_ZERO;
        BlockPtr->Status.Consistent = FEE_ZERO;
        BlockPtr->Status.Copied = FEE_ZERO;
        BlockPtr->Status.PrevCopyValid = FEE_ZERO;
        BlockPtr->Status.PrevCopyConsistent = FEE_ZERO;
        BlockPtr->Status.PrevCopyCopied = FEE_ZERO;
#if (FEE_GET_PREV_DATA_API == STD_ON)
        BlockPtr->PrevCopyAddress = FEE_ZERO;
#endif
        Index++;
    } while ( Index < FEE_TOTAL_BLOCK_COUNT );

    StateDataPtr->FeeCacheState = FEE_CACHE_IDLE;

    StateDataPtr->FeeGCUnconfigBlkCopyIndex = FEE_ZERO;
    StateDataPtr->FeeUncfgBlksExceeded = FEE_ZERO;
    StateDataPtr->FeeUnConfigBlockCount = FEE_ZERO;

    GcBlkInfoPtr = & ( StateDataPtr->FeeGcCurrBlkInfo );
    GcBlkInfoPtr->BlockNumber = FEE_ZERO;
    GcBlkInfoPtr->PageCount = FEE_ZERO;
    GcBlkInfoPtr->Addr = FEE_ZERO;
    GcBlkInfoPtr->Consistent = FEE_ZERO;

    for ( Index = FEE_ZERO; Index < FEE_MAX_NUM_OF_BLKS_IN_WL; Index++ ) {
        StateDataPtr->FeeGcLWBGcSrcAddr[Index] = FEE_ZERO;
    }

    StateDataPtr->FeeGcBlkIndexInWL = FEE_ZERO;

    StateDataPtr->FeeGcState = FEE_GC_IDLE;
    StateDataPtr->FeeGCCopyIndex = FEE_ZERO;
    StateDataPtr->FeeGcSrcAddr = FEE_ZERO;
    StateDataPtr->FeeGcDestAddr = FEE_ZERO;
    StateDataPtr->FeeDisableGCStart = ( boolean ) FALSE;

#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    StateDataPtr->FeeEraseSuspendStatus = FEE_ERASE_NOT_SUSPENDED;
    StateDataPtr->FeeEraseResumeDemReported = FEE_ZERO;
#endif


    StateDataPtr->FeeInitGCState = FEE_INITGC_IDLE;
    StateDataPtr->FeePrepDFLASHState = FEE_PREPDF_ERASE_S0;
    StateDataPtr->FeeRepairStep = FEE_REPAIR_IDLE;
    StateDataPtr->FeeGcResumeState = FEE_ZERO;


    StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;
    StateDataPtr->FeeLastWrittenBlockDirty = FEE_LWB_NOT_DIRTY;

    LastBlkInfoPtr = & ( StateDataPtr->FeeLastWrittenBlkInfo );
    LastBlkInfoPtr->Addr = FEE_ZERO;
    LastBlkInfoPtr->BlockNumber = FEE_ZERO;
    LastBlkInfoPtr->PageCount = FEE_ZERO;
    LastBlkInfoPtr->Status.Valid = FEE_ZERO;
    LastBlkInfoPtr->Status.Consistent = FEE_ZERO;
    LastBlkInfoPtr->Status.Copied = FEE_ZERO;
    LastBlkInfoPtr->Status.PrevCopyValid = FEE_ZERO;
    LastBlkInfoPtr->Status.PrevCopyConsistent = FEE_ZERO;
    LastBlkInfoPtr->Status.PrevCopyCopied = FEE_ZERO;

    StateDataPtr->FeeNextFreePageAddr = FEE_ZERO;
    StateDataPtr->FeeBlockStartAddr = FEE_ZERO;

    StateDataPtr->FeeUserReadDestPtr = ( uint8* ) NULL_PTR;


    Fee_lClearFeeReadWriteBuffer();
    Fee_lClearFeeGcReadWriteBuffer();

    StateDataPtr->FeeBlkPageCount = ( Fee_PageType ) FEE_ZERO;
    StateDataPtr->FeeCurrReqBlockNum = FEE_ZERO;
    StateDataPtr->FeeUserWriteBytesCount = FEE_ZERO;
    StateDataPtr->FeeUserJobFailCount = FEE_ZERO;

    StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ZERO;
    StateDataPtr->FeeStatusFlags.FeeBlkModified = FEE_ZERO;
    StateDataPtr->FeeStatusFlags.FeeWriteInvldAPICalled = FEE_ZERO;
    StateDataPtr->FeeStatusFlags.FeeStartInitGC = FEE_ZERO;
    StateDataPtr->FeeStatusFlags.FeeCurrSector = FEE_ZERO;

    StateDataPtr->FeeMainJob = FEE_MAIN_UNINIT;
    StateDataPtr->FeeJobResult = MEMIF_JOB_OK;
    StateDataPtr->FeeIntrJob = FEE_NO_JOB;
    StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;
    StateDataPtr->FeeIntrJobResult = FEE_JOB_PASS;
    StateDataPtr->FeeUserJobStatus = FEE_JOB_IDLE;
    StateDataPtr->FeeUserJobResult = FEE_JOB_PASS;
    StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;

    StateDataPtr->FeeWLAffectedType = FEE_LWB_NOT_AFFECTED;
    StateDataPtr->FeeWriteAffectedAddr = FEE_ZERO;


    for ( Index = FEE_ZERO; Index < FEE_SECTORS; Index++ ) {


        SectorInfoPtr = SectorInfoPtr + Index;
        SectorInfoPtr->State = FEE_ZERO;
        SectorInfoPtr->StateCount = FEE_ZERO;
        SectorInfoPtr->UnerasableWLCount = FEE_ZERO;
        SectorInfoPtr->UnerasableWLAddr = FEE_ZERO;
        SectorInfoPtr->Status.Dirty = FEE_ZERO;
        SectorInfoPtr->Status.Used = FEE_ZERO;
        SectorInfoPtr->StatePageAddr = FEE_ZERO;
        SectorInfoPtr->NextFreeWLAddr = FEE_ZERO;
        SectorInfoPtr->NonZeroWLCount = FEE_ZERO;
        SectorInfoPtr->NonZeroWLAddr[0] = FEE_ZERO;
        SectorInfoPtr->NonZeroWLAddr[1] = FEE_ZERO;
    }

    StateDataPtr->FeeStateCount = FEE_ZERO;
    StateDataPtr->FeeSectorCount = FEE_ZERO;
    StateDataPtr->FeeComparedLen = FEE_ZERO;
    StateDataPtr->FeeReadLen = FEE_ZERO;
    StateDataPtr->FeeUnErasableWLAddrTemp = FEE_ZERO;
    StateDataPtr->FeeUnErasableWLCountTemp = FEE_ZERO;


    for ( Index = FEE_ZERO; Index < FEE_SECTORS; Index++ ) {
        if ( Index == FEE_ZERO ) {
            EndAddr = FEE_DFLASH_BANK0_BASE;
        } else {
            EndAddr = FEE_DFLASH_BANK1_BASE;
        }

        StateDataPtr->FeeCurrSectSrcAddr = EndAddr +
                                           ( FEE_DFLASH_SECTOR_SIZE - FEE_DFLASH_WORDLINE_SIZE );

        do {
            ReturnVal = Fee_lGetSectorInfo ( Index, EndAddr );
        } while ( ReturnVal == FEE_SP_INIT );
    }

    DFlashStatus = Fee_lBuildDFlashStatus();
    DFlashStatus1 = DFlashStatus;
    // if(DFlashStatus1 == FEE_S0_S1_INVALID)
	//  {
    //     Fls_17_Pmu_Erase(0xAF000000,0xc000);
    //     DFlashStatus = FEE_S0_S1_EMPTY;
	//  }
    Fee_lSetInitGc ( DFlashStatus );
 
    StateDataPtr->FeeStatusFlags.FeeInitAPICalled = FEE_ONE;

    if ( FEE_CONFIG_PTR->FeeGCConfigSetting.FeeGcRestartPoint ==
            ( unsigned_int ) FEE_GC_RESTART_INIT ) {


        StateDataPtr->FeeStatusFlags.FeeStartInitGC = FEE_ONE;
    }

}
void Fee_SetMode ( MemIf_ModeType Mode ) {
#if (FEE_SET_MODE_SUPPORTED == STD_ON)

#if (FEE_DEV_ERROR_DETECT == STD_ON)
    Fee_StateDataType *StateDataPtr;
    MemIf_StatusType FeeStatus;
    uint8 Error;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    Error = FEE_ZERO;


    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_SETMODE, FEE_E_UNINIT );
        Error = FEE_ONE;
    } else {

        FeeStatus = Fee_lGetStatus();

        if ( FeeStatus == MEMIF_BUSY ) {

            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_SETMODE, FEE_E_BUSY );
            Error = FEE_ONE;
        } else if ( FeeStatus == MEMIF_BUSY_INTERNAL ) {

            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_SETMODE, FEE_E_BUSY_INTERNAL );
            Error = FEE_ONE;
        } else {

        }
    }

    if ( Error == FEE_ZERO )
#endif
    {

        Fls_17_Pmu_SetMode ( Mode );
    }

#else

    if ( Mode != MEMIF_MODE_SLOW ) {
    }

#endif
}
Std_ReturnType Fee_Read ( uint16 BlockNumber,
                          uint16 BlockOffset,
                          uint8 *DataBufferPtr,
                          uint16 Length ) {
    Fee_StateDataType *StateDataPtr;
    Fee_PendReqBufType *PendReqPtr;
#if (FEE_DEV_ERROR_DETECT == STD_ON)
    uint16 BlkIdx;
#endif
    Std_ReturnType ReturnValue;

#if (FEE_DEV_ERROR_DETECT == STD_ON)
    uint32 BlkSize;
#endif

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReturnValue = E_OK;
    PendReqPtr = & ( StateDataPtr->FeePendReqInfo );

#if (FEE_DEV_ERROR_DETECT == STD_ON)

    BlkIdx = Fee_lGetUsrBlockIndex ( BlockNumber );


    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_READ, FEE_E_UNINIT );

        ReturnValue = E_NOT_OK;
    }


    else if ( BlkIdx == FEE_LOG_BLOCK_NOT_FOUND ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_READ, FEE_E_INVALID_BLOCK_NO );

        ReturnValue = E_NOT_OK;
    } else {



        BlkSize = FEE_CONFIG_PTR->FeeBlockConfigPtr[BlkIdx].Size;


        if ( ( uint32 ) BlockOffset >= BlkSize ) {
            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_READ, FEE_E_INVALID_BLOCK_OFS );

            ReturnValue = E_NOT_OK;
        }


        else if ( DataBufferPtr == ( uint8* ) NULL_PTR ) {
            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_READ, FEE_E_INVALID_DATA_PTR );

            ReturnValue = E_NOT_OK;
        }


        else if ( ( ( uint32 ) BlockOffset + Length ) > BlkSize ) {
            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_READ, FEE_E_INVALID_BLOCK_LEN );

            ReturnValue = E_NOT_OK;
        }

        else {

        }
    }

    if ( ReturnValue != E_NOT_OK )
#endif

    {

        if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_NO_REQ ) {

            StateDataPtr->FeeStatusFlags.FeeStartInitGC = FEE_ONE;

            StateDataPtr->FeePendReqStatus = FEE_REQ_READ;


            PendReqPtr->BlockNumber = BlockNumber;
            PendReqPtr->BlockOffset = BlockOffset;
            PendReqPtr->DataBufferPtr = DataBufferPtr;
            PendReqPtr->Length = Length;
#if (FEE_GET_PREV_DATA_API == STD_ON)
            PendReqPtr->GetPrevCopy = FEE_ZERO;
#endif

            StateDataPtr->FeeCurrReqBlockNum = BlockNumber;
            StateDataPtr->FeeJobResult = MEMIF_JOB_PENDING;
        } else {

#if (FEE_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_READ, FEE_E_BUSY );
#endif
            ReturnValue = E_NOT_OK;
        }
    }

    return ( ReturnValue );

}
Std_ReturnType Fee_Write ( uint16 BlockNumber,
                           uint8 *DataBufferPtr ) {
    Fee_StateDataType *StateDataPtr;
    const Fee_BlockType* BlockPtr;
    uint16 UserBlockIndex;
    Std_ReturnType ReturnValue;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    UserBlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );



    BlockPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + UserBlockIndex;
    ReturnValue = E_OK;

#if (FEE_DEV_ERROR_DETECT == STD_ON)

    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_WRITE, FEE_E_UNINIT );

        ReturnValue = E_NOT_OK;
    }


    else if ( UserBlockIndex == FEE_LOG_BLOCK_NOT_FOUND ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_WRITE, FEE_E_INVALID_BLOCK_NO );

        ReturnValue = E_NOT_OK;
    }


    else if ( DataBufferPtr == ( uint8* ) NULL_PTR ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_WRITE, FEE_E_INVALID_DATA_PTR );
        ReturnValue = E_NOT_OK;
    }

    else {

    }

    if ( ReturnValue != E_NOT_OK )
#endif

    {

        if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_NO_REQ ) {
            StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ZERO;

            Fee_lRegisterWriteRequest ( DataBufferPtr, BlockPtr );
        } else {

#if (FEE_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_WRITE, FEE_E_BUSY );
#endif
            ReturnValue = E_NOT_OK;
        }
    }

    return ( ReturnValue );

}
void Fee_Cancel ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint32 PerformCancel;
#if (FEE_DEV_ERROR_DETECT == STD_ON)
    MemIf_StatusType FeeStatus;
    uint8 Error;
#endif

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    PerformCancel = FEE_ONE;

#if (FEE_DEV_ERROR_DETECT == STD_ON)
    Error = FEE_ZERO;

    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_CANCEL, FEE_E_UNINIT );
        Error = FEE_ONE;
    } else {
        FeeStatus = Fee_lGetStatus();

        if ( FeeStatus != MEMIF_BUSY ) {
            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_CANCEL, FEE_E_INVALID_CANCEL );
            Error = FEE_ONE;
        }
    }

    if ( Error == FEE_ZERO )
#endif
    {
        switch ( StateDataPtr->FeePendReqStatus ) {

        case FEE_REQ_READ:
        case FEE_REQ_NORM_WRITE:
        case FEE_REQ_IMM_WRITE: {
            break;
        }


        case FEE_PEND_PREV_READ_REQ:
        case FEE_PEND_PREV_READ_NOTIF: {

            Fls_17_Pmu_CancelNonEraseJobs();
            break;
        }




        default: {
            PerformCancel = FEE_ZERO;
            break;
        }
        }

        if ( PerformCancel == FEE_ONE ) {

            StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;

            StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ZERO;

            StateDataPtr->FeeJobResult = MEMIF_JOB_CANCELED;
            StateDataPtr->FeeUserJobStatus = FEE_JOB_IDLE;
            StateDataPtr->FeeUserJobFailCount = FEE_ZERO;

        }
    }
}
MemIf_StatusType Fee_GetStatus ( void ) {
    Fee_StateDataType *StateDataPtr;
    MemIf_StatusType ReturnStatus;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        ReturnStatus = MEMIF_UNINIT;
#if (FEE_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_GETSTATUS,
                          FEE_E_UNINIT
                        );
#endif
    } else {
        ReturnStatus = Fee_lGetStatus();
    }

    return ( ReturnStatus );

}
MemIf_JobResultType Fee_GetJobResult ( void ) {
    Fee_StateDataType *StateDataPtr;
    MemIf_JobResultType ReturnValue;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReturnValue = StateDataPtr->FeeJobResult;

#if (FEE_DEV_ERROR_DETECT == STD_ON)

    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_GETJOBRESULT,
                          FEE_E_UNINIT
                        );
        ReturnValue = MEMIF_JOB_FAILED;
    }

#endif

    return ( ReturnValue );

}
Std_ReturnType Fee_InvalidateBlock ( uint16 BlockNumber ) {
    Fee_StateDataType *StateDataPtr;
    const Fee_BlockType *BlockPtr;
    uint16 UserBlockIndex;
    Std_ReturnType ReturnValue;

    ReturnValue = E_OK;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    UserBlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );

#if (FEE_DEV_ERROR_DETECT == STD_ON)

    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled == ( unsigned_int ) FEE_ZERO ) {
        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_INVALIDATEBLOCK,
                          FEE_E_UNINIT
                        );
        ReturnValue = E_NOT_OK;
    } else if ( UserBlockIndex == FEE_LOG_BLOCK_NOT_FOUND ) {

        Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                          FEE_SID_INVALIDATEBLOCK,
                          FEE_E_INVALID_BLOCK_NO );
        ReturnValue = E_NOT_OK;
    } else {

    }

    if ( ReturnValue != E_NOT_OK )
#endif

    {

        if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_NO_REQ ) {



            BlockPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + UserBlockIndex;

            StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ONE;
            Fee_lRegisterWriteRequest ( StateDataPtr->FeeReadWriteBuffer, BlockPtr );
        } else {
#if (FEE_DEV_ERROR_DETECT == STD_ON)

            Det_ReportError ( FEE_MODULE_ID, FEE_INSTANCE_ID,
                              FEE_SID_INVALIDATEBLOCK,
                              FEE_E_BUSY
                            );
#endif
            ReturnValue = E_NOT_OK;
        }
    }

    return ( ReturnValue );

}
Std_ReturnType Fee_EraseImmediateBlock ( uint16 BlockNumber ) {
    UNUSED_PARAMETER ( BlockNumber )
    return ( E_NOT_OK );
}


#define FEE_STOP_SEC_CODE


#include "MemMap.h"


#define FEE_START_SEC_JOBENDNOTIF_CODE


#include "MemMap.h"
void Fee_JobEndNotification ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint16 DataByteCount;
    uint16 BlockOffset;
    uint16 Length;
    uint16 LoopIndex;
    Fls_17_Pmu_Job_Type Job;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled != ( unsigned_int ) FEE_ZERO ) {
        Job = Fls_17_Pmu_GetNotifCaller();

        if ( Job == StateDataPtr->FeeIntrJob ) {

            StateDataPtr->FeeIntrJobStatus = FEE_JOB_DONE;
            StateDataPtr->FeeIntrJobResult = FEE_JOB_PASS;
            StateDataPtr->FeeIntrJob = FEE_NO_JOB;
        } else if ( Fee_lGetUserJob ( StateDataPtr->FeePendReqStatus ) == Job ) {

            StateDataPtr->FeeUserJobStatus = FEE_JOB_IDLE;
            StateDataPtr->FeeUserJobResult = FEE_JOB_PASS;

            if ( Job == FLS_READ_JOB ) {

                if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_READ_NOTIF ) {
                    Length = StateDataPtr->FeePendReqInfo.Length;
                    BlockOffset = StateDataPtr->FeePendReqInfo.BlockOffset;
                    DataByteCount = FEE_ONE;

                    if ( BlockOffset > FEE_ZERO ) {
                        while ( ( BlockOffset < FEE_SEVEN ) && ( Length > FEE_ZERO ) ) {






                            StateDataPtr->FeePendReqInfo.DataBufferPtr[0] =
                                StateDataPtr->FeeReadWriteBuffer[DataByteCount + BlockOffset];
                            BlockOffset++;




                            StateDataPtr->FeePendReqInfo.DataBufferPtr++;
                            Length--;
                        }

                        DataByteCount += FEE_EIGHT;
                    }

                    while ( DataByteCount < StateDataPtr->FeeLastReadSize ) {
                        for ( LoopIndex = FEE_ZERO;
                                ( LoopIndex < FEE_SEVEN ) && ( Length > FEE_ZERO );
                                LoopIndex++ ) {






                            StateDataPtr->FeePendReqInfo.DataBufferPtr[LoopIndex] =
                                StateDataPtr->FeeReadWriteBuffer[DataByteCount + LoopIndex];
                            Length--;
                        }




                        StateDataPtr->FeePendReqInfo.DataBufferPtr += FEE_SEVEN;
                        DataByteCount += FEE_EIGHT;
                    }

                    StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;
                    StateDataPtr->FeeJobResult = MEMIF_JOB_OK;
#if (FEE_GET_PREV_DATA_API == STD_ON)
                    StateDataPtr->FeePendReqInfo.GetPrevCopy = FEE_ZERO;
#endif



                    if ( FEE_CONFIG_PTR->FeeNvmJobEndNotification != NULL_PTR ) {
                        ( FEE_CONFIG_PTR->FeeNvmJobEndNotification ) ();
                    }
                }
            } else {


            }
        } else {

        }
    }
}
#define FEE_STOP_SEC_JOBENDNOTIF_CODE


#include "MemMap.h"

#define FEE_START_SEC_JOBERRNOTIF_CODE


#include "MemMap.h"
void Fee_JobErrorNotification ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *BlkPtr;
#if (FEE_GET_PREV_DATA_API == STD_ON)
    Fee_PendReqBufType *PendReqPtr;
#endif
    uint16 BlockIndex;
    Fls_17_Pmu_Job_Type Job;
    uint8 Error;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
#if (FEE_GET_PREV_DATA_API == STD_ON)
    PendReqPtr = & ( StateDataPtr->FeePendReqInfo );
#endif


    if ( StateDataPtr->FeeStatusFlags.FeeInitAPICalled != ( unsigned_int ) FEE_ZERO ) {
        Job = Fls_17_Pmu_GetNotifCaller();

        if ( Job == FLS_CANCEL_JOB ) {

            StateDataPtr->FeeUserJobStatus = FEE_JOB_IDLE;
            StateDataPtr->FeeUserJobResult = FEE_JOB_FAIL;
        } else if ( Job == StateDataPtr->FeeIntrJob ) {

            StateDataPtr->FeeIntrJobStatus = FEE_JOB_DONE;
            StateDataPtr->FeeIntrJobResult = FEE_JOB_FAIL;
            StateDataPtr->FeeIntrJob = FEE_NO_JOB;
        } else if ( Job == Fee_lGetUserJob ( StateDataPtr->FeePendReqStatus ) ) {

            if ( StateDataPtr->FeePendReqStatus == FEE_PEND_INTR_COMPARE ) {
                Fee_lHandleWriteFail();
            }

            else {
                if ( Job == FLS_WRITE_JOB ) {

                    if ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus ==
                            ( unsigned_int ) FEE_ONE ) {
                        StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ZERO;
                        Error = FEE_INVALIDATE;
                    } else {
                        Error = FEE_WRITE;
                    }


                    StateDataPtr->FeeNextFreePageAddr += StateDataPtr->FeeLastWriteSize;
                } else {


                    BlockIndex =
                        Fee_lGetUsrBlockIndex ( StateDataPtr->FeeCurrReqBlockNum );
                    BlkPtr = & ( StateDataPtr->FeeBlockInfo[BlockIndex] );
#if (FEE_GET_PREV_DATA_API == STD_ON)

                    if ( PendReqPtr->GetPrevCopy == FEE_ONE ) {
                        PendReqPtr->GetPrevCopy = FEE_ZERO;
                        BlkPtr->Status.PrevCopyConsistent = FEE_ZERO;
                    } else
#endif
                    {
                        BlkPtr->Status.Consistent = FEE_ZERO;

                        if ( StateDataPtr->FeeCurrReqBlockNum ==
                                StateDataPtr->FeeLastWrittenBlkInfo.BlockNumber ) {
                            StateDataPtr->FeeLastWrittenBlkInfo.Status.Consistent = FEE_ZERO;
                        }
                    }

                    Error = FEE_READ;
                }

                Fee_lHandleUsrJobFailure ( Error );
            }
        } else {


        }
    }
}
#define FEE_STOP_SEC_JOBERRNOTIF_CODE


#include "MemMap.h"

#define FEE_START_SEC_ILLEGALNOTIF_CODE


#include "MemMap.h"
void Fee_17_IllegalStateNotification ( void ) {
    if ( FEE_CONFIG_PTR->FeeIllegalStateNotification != NULL_PTR ) {

        FEE_CONFIG_PTR->FeeIllegalStateNotification();
    }
}
#define FEE_STOP_SEC_ILLEGALNOTIF_CODE


#include "MemMap.h"


#define FEE_START_SEC_CODE


#include "MemMap.h"

#if (FEE_GET_CYCLE_COUNT_API == STD_ON)
Std_ReturnType Fee_17_GetCycleCount ( uint16 BlockNumber,
                                      uint32 * const CountPtr ) {
    uint32 RawCnt;
    Fee_StateDataType *StateDataPtr;
    uint16 BlockIndex;
    Std_ReturnType ReturnValue;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReturnValue = E_NOT_OK;



    if ( ( StateDataPtr->FeeCacheState == FEE_CACHE_UPDATE_COMPLETE ) &&
            ( StateDataPtr->FeeGcState == FEE_GC_IDLE ) ) {

        if ( BlockNumber == FEE_ZERO ) {






            RawCnt = ( ( StateDataPtr->FeeStateCount - FEE_THREE ) >> FEE_ONE );
            *CountPtr = RawCnt;
            ReturnValue = E_OK;
        } else {

            BlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );


            RawCnt = Fee_lGetBlkCycleCount ( BlockIndex );


            if ( RawCnt != FEE_32_BIT_ALL_ONES ) {
                *CountPtr = RawCnt;
                ReturnValue = E_OK;
            }
        }
    }

    return ( ReturnValue );

}
#endif
void Fee_17_EnableGcStart ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    StateDataPtr->FeeDisableGCStart = ( boolean ) FALSE;
}
void Fee_17_DisableGcStart ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeeInitGCState == FEE_INITGC_COMPLETE ) {

        if ( StateDataPtr->FeeGcState == FEE_GC_IDLE ) {

            StateDataPtr->FeeDisableGCStart = ( boolean ) TRUE;
        }
    }
}
void Fee_MainFunction ( void ) {
    Fee_StateDataType *StateDataPtr;
#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    uint32 BankNumber;
#endif

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    BankNumber = ( uint32 ) StateDataPtr->FeeStatusFlags.FeeCurrSector ^ FEE_ONE;
#endif


    Fee_lDecideMainJob();


    switch ( StateDataPtr->FeeMainJob ) {
    case FEE_MAIN_INITGC: {
        if ( StateDataPtr->FeeIntrJobStatus != FEE_JOB_REQSTD ) {
            Fee_lInitGC();
        }

        break;
    }

    case FEE_MAIN_CACHEUPDATE: {
        Fee_lUpdateCache();
        break;
    }

    case FEE_MAIN_WRITE: {
        if ( StateDataPtr->FeeUserJobStatus != FEE_JOB_REQSTD ) {
            Fee_lLocalWrite();
        }

        break;
    }

    case FEE_MAIN_READ: {
        if ( StateDataPtr->FeeUserJobStatus != FEE_JOB_REQSTD ) {
            Fee_lLocalRead();
        }

        break;
    }

    case FEE_MAIN_GC: {
#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)

        if ( FEE_ERASE_NOT_SUSPENDED == StateDataPtr->FeeEraseSuspendStatus ) {
#endif

            if ( StateDataPtr->FeeIntrJobStatus != FEE_JOB_REQSTD ) {
                Fee_lGarbageCollection();
            }

#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
        } else {
            if ( StateDataPtr->FeeEraseSuspendStatus < FEE_RESUME_ERASE_LIMIT ) {
                if ( E_OK == Fls_17_Pmu_ResumeErase ( BankNumber ) ) {
                    StateDataPtr->FeeEraseSuspendStatus = FEE_ERASE_NOT_SUSPENDED;
                } else {
                    StateDataPtr->FeeEraseSuspendStatus++;

                    if ( FEE_ZERO == StateDataPtr->FeeEraseResumeDemReported ) {
                        if ( FEE_RESUME_ERASE_LIMIT == StateDataPtr->FeeEraseSuspendStatus ) {

#if (FEE_GC_ERASE_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
                            Dem_ReportErrorStatus ( FEE_E_GC_ERASE, DEM_EVENT_STATUS_FAILED );
#endif
                            StateDataPtr->FeeEraseResumeDemReported = FEE_ONE;
                        }
                    }
                }
            }
        }

#endif
        break;
    }


    default: {
        break;
    }
    }
}

#if (FEE_GET_PREV_DATA_API == STD_ON)
Std_ReturnType Fee_17_GetPrevData ( uint16 BlockNumber,
                                    uint16 BlockOffset,
                                    uint8 *DataBufferPtr,
                                    uint16 Length ) {

    Fee_StateDataType *StateDataPtr;
    Fee_PendReqBufType *PendReqPtr;
    Std_ReturnType RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    PendReqPtr = & ( StateDataPtr->FeePendReqInfo );

    RetVal = E_NOT_OK;



    if ( ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_NO_REQ ) &&
            ( StateDataPtr->FeeCacheState == FEE_CACHE_UPDATE_COMPLETE ) ) {
        RetVal = E_OK;

        StateDataPtr->FeePendReqStatus = FEE_REQ_READ;


        PendReqPtr->BlockNumber = BlockNumber;
        PendReqPtr->BlockOffset = BlockOffset;
        PendReqPtr->DataBufferPtr = DataBufferPtr;
        PendReqPtr->Length = Length;
        PendReqPtr->GetPrevCopy = FEE_ONE;

        StateDataPtr->FeeCurrReqBlockNum = BlockNumber;
        StateDataPtr->FeeJobResult = MEMIF_JOB_PENDING;
    }

    return ( RetVal );

}
#endif
IFX_LOCAL_INLINE boolean Fee_lIsUserReadReqstd ( const Fee_StateDataType *s_ptr ) {
    boolean RetVal;

    if ( s_ptr->FeePendReqStatus == FEE_REQ_READ ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fee_lIsUserWriteInvldReqstd
( const Fee_StateDataType *s_ptr ) {
    boolean RetVal;

    if ( ( ( s_ptr )->FeePendReqStatus == FEE_REQ_NORM_WRITE ) ||
            ( ( s_ptr )->FeePendReqStatus == FEE_REQ_IMM_WRITE ) ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fee_lIsSectorEmpty ( uint8 state, uint8 used ) {
    boolean RetVal;

    if ( ( state == FEE_STATELESS ) && ( used == FEE_ZERO ) ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Fee_lIsWLBeginning ( uint32 address ) {
    return ( address & ( ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 ) );
}
IFX_LOCAL_INLINE uint32 Fee_lGetWLBeginning ( uint32 address ) {
    return ( address & ( ( uint32 ) ( ~ ( ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 ) ) ) );
}
IFX_LOCAL_INLINE uint32 Fee_lGetNextWLAddr ( uint32 address ) {
    return ( Fee_lGetWLBeginning ( address + FEE_DFLASH_WORDLINE_SIZE ) );
}
IFX_LOCAL_INLINE boolean Fee_lGcDonotTrigger ( const Fee_StateDataType
        *StateDataPtr ) {
    boolean RetVal;

    if ( ( FEE_CONFIG_PTR->FeeGCConfigSetting.FeeGcRestartPoint ==
            ( unsigned_int ) FEE_GC_RESTART_WRITE )
            && ( StateDataPtr->FeeStatusFlags.FeeWriteInvldAPICalled ==
                 ( unsigned_int ) FEE_ZERO ) ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fee_lIsSectorThresholdCrossed ( uint32 FreePages,
        uint32 PageCount ) {
    boolean RetVal;

    if ( ( sint32 ) ( ( ( sint32 ) FreePages - ( sint32 ) PageCount )
                      * ( sint32 ) FEE_DFLASH_PAGE_SIZE )
            < ( sint32 ) ( FEE_CONFIG_PTR->FeeThresholdLimit ) ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fee_lIsSectorEndCrossed ( uint32 FreePages,
        uint32 PageCount ) {
    boolean RetVal;

    if ( FreePages < PageCount ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
static void Fee_lHandleUsrJobFailure ( uint8 Error ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    StateDataPtr->FeeJobResult = MEMIF_JOB_FAILED;

    StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;

    StateDataPtr->FeeUserJobStatus = FEE_JOB_IDLE;
    StateDataPtr->FeeUserJobResult = FEE_JOB_FAIL;
    StateDataPtr->FeeUserJobFailCount = FEE_ZERO;
    StateDataPtr->FeeBlkPageCount = FEE_ZERO;


#if (FEE_WRITE_DEM_REPORT == FEE_ENABLE_DEM_REPORT)

    if ( Error == FEE_WRITE ) {
        Dem_ReportErrorStatus ( FEE_E_WRITE, DEM_EVENT_STATUS_FAILED );
    }

#endif

#if (FEE_INVALIDATE_DEM_REPORT == FEE_ENABLE_DEM_REPORT)

    if ( Error == FEE_INVALIDATE ) {
        Dem_ReportErrorStatus ( FEE_E_INVALIDATE, DEM_EVENT_STATUS_FAILED );
    }

#endif

#if (FEE_READ_DEM_REPORT == FEE_ENABLE_DEM_REPORT)

    if ( Error == FEE_READ ) {
        Dem_ReportErrorStatus ( FEE_E_READ, DEM_EVENT_STATUS_FAILED );
    }

#endif

#if (FEE_WRITE_DEM_REPORT != FEE_ENABLE_DEM_REPORT)
#if (FEE_INVALIDATE_DEM_REPORT != FEE_ENABLE_DEM_REPORT)
#if (FEE_READ_DEM_REPORT != FEE_ENABLE_DEM_REPORT)

    UNUSED_PARAMETER ( Error )
#endif
#endif
#endif


    if ( FEE_CONFIG_PTR->FeeNvmJobErrorNotification != NULL_PTR ) {
        ( FEE_CONFIG_PTR->FeeNvmJobErrorNotification ) ();
    }
}
static MemIf_StatusType Fee_lGetStatus ( void ) {
    Fee_StateDataType *StateDataPtr;
    MemIf_StatusType ReturnStatus;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    ReturnStatus = MEMIF_IDLE;

    if ( StateDataPtr->FeePendReqStatus == FEE_WRITE_FAIL ) {

    }

    else if ( StateDataPtr->FeePendReqStatus != FEE_PEND_PREV_NO_REQ ) {
        ReturnStatus = MEMIF_BUSY;
    }

    else if ( StateDataPtr->FeeStatusFlags.FeeStartInitGC == ( unsigned_int ) FEE_ZERO ) {

    }

    else if ( ( StateDataPtr->FeeGcState == FEE_GC_FAIL ) ||
              ( StateDataPtr->FeeInitGCState == FEE_INITGC_FAIL ) ) {

    }

    else if ( StateDataPtr->FeeCacheState != FEE_CACHE_UPDATE_COMPLETE ) {
        ReturnStatus = MEMIF_BUSY_INTERNAL;
    } else if ( StateDataPtr->FeeGcState != FEE_GC_IDLE ) {


        if ( ( boolean ) FALSE != Fee_lGcDonotTrigger ( StateDataPtr ) ) {

        } else {
            ReturnStatus = MEMIF_BUSY_INTERNAL;
        }
    } else {

    }

    return ( ReturnStatus );

}
IFX_LOCAL_INLINE boolean Fee_lGcCheckUnconfigBlkCopy ( void ) {
    Fee_StateDataType *StateDataPtr;
    boolean RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeeGCUnconfigBlkCopyIndex <
            StateDataPtr->FeeUnConfigBlockCount ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
static Fls_17_Pmu_Job_Type Fee_lGetUserJob ( uint8 PendReqType ) {
    Fls_17_Pmu_Job_Type RetVal;

    switch ( PendReqType ) {

    case FEE_PEND_PREV_COMPARE:
    case FEE_PEND_INTR_COMPARE: {
        RetVal = FLS_WRITE_JOB;
        break;
    }


    case FEE_PEND_PREV_READ_REQ:
    case FEE_PEND_PREV_READ_NOTIF: {
        RetVal = FLS_READ_JOB;
        break;
    }

    default: {
        RetVal = FLS_NO_JOB;
        break;
    }
    }

    return ( RetVal );

}
static boolean Fee_lIsReadAllowedbyGC ( void ) {
    Fee_StateDataType *StateDataPtr;
#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    uint32 BankNumber;
    Std_ReturnType FlsRetVal;
#endif
    boolean RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    RetVal = ( boolean ) FALSE;
#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    BankNumber = ( uint32 ) StateDataPtr->FeeStatusFlags.FeeCurrSector ^ FEE_ONE;
#endif


    if ( StateDataPtr->FeeGcState == FEE_GC_REQUESTED ) {
        RetVal = ( boolean ) TRUE;
    }



    else if ( ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_START_COPY ) &&
              ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_IDLE ) ) {
        RetVal = ( boolean ) TRUE;
    }



    else if ( ( StateDataPtr->FeeGcState == FEE_GC_START_COPY ) &&
              ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_IDLE ) ) {
        RetVal = ( boolean ) TRUE;
    }

#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)

    else if ( ( StateDataPtr->FeeGcState == FEE_GC_ERASE_PREV_SECTOR ) ||
              ( StateDataPtr->FeeGcState == FEE_GC_INIT_ERASE_PREV_SECTOR ) ) {

        if ( FEE_CONFIG_PTR->FeeGCConfigSetting.FeeUseEraseSuspend ==
                ( unsigned_int ) FEE_ERASE_SUSPEND_ENABLED ) {
            if ( FEE_ERASE_NOT_SUSPENDED == StateDataPtr->FeeEraseSuspendStatus ) {
                FlsRetVal = Fls_17_Pmu_SuspendErase ( BankNumber );

                if ( E_OK == FlsRetVal ) {
                    RetVal = ( boolean ) TRUE;
                    StateDataPtr->FeeEraseSuspendStatus = FEE_ERASE_SUSPENDED;
                }
            } else {
                RetVal = ( boolean ) TRUE;



                StateDataPtr->FeeEraseSuspendStatus = FEE_ERASE_SUSPENDED;
            }
        }
    }

#endif

    else {

    }

    return ( RetVal );

}
static boolean Fee_lIsWriteInvldAllowedbyGC ( void ) {
    Fee_StateDataType *StateDataPtr;
#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    const Fee_BlockType *PendReqBlkPtr;
    uint32 BankNumber;
    uint16 PendReqBlkNum;
    uint16 PendReqBlkIndex;
    Std_ReturnType PendBlkWritable;
    Std_ReturnType FlsRetVal;
#endif
    boolean RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    RetVal = ( boolean ) FALSE;
#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)
    BankNumber = ( uint32 ) StateDataPtr->FeeStatusFlags.FeeCurrSector ^ FEE_ONE;
#endif


    if ( ( StateDataPtr->FeePendReqStatus == ( uint8 ) FEE_REQ_IMM_WRITE ) &&
            ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus ==
              ( unsigned_int ) FEE_ZERO ) ) {


        if ( ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_START_COPY ) &&
                ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_IDLE ) ) {
            RetVal = ( boolean ) TRUE;
        }


        else if ( ( StateDataPtr->FeeGcState == FEE_GC_START_COPY ) &&
                  ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_IDLE ) ) {
            RetVal = ( boolean ) TRUE;
        } else {

        }
    }

#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)

    if ( ( StateDataPtr->FeeGcState == FEE_GC_ERASE_PREV_SECTOR ) ||
            ( StateDataPtr->FeeGcState == FEE_GC_INIT_ERASE_PREV_SECTOR ) ) {

        if ( FEE_CONFIG_PTR->FeeGCConfigSetting.FeeUseEraseSuspend ==
                ( unsigned_int ) FEE_ERASE_SUSPEND_ENABLED ) {
            PendReqBlkNum = StateDataPtr->FeePendReqInfo.BlockNumber;
            PendReqBlkIndex = Fee_lGetUsrBlockIndex ( PendReqBlkNum );



            PendReqBlkPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + PendReqBlkIndex;

            PendBlkWritable = Fee_lPerformCurrBlkCheck ( PendReqBlkPtr );

            if ( PendBlkWritable == E_OK ) {
                if ( FEE_ERASE_NOT_SUSPENDED == StateDataPtr->FeeEraseSuspendStatus ) {
                    FlsRetVal = Fls_17_Pmu_SuspendErase ( BankNumber );

                    if ( E_OK == FlsRetVal ) {
                        RetVal = ( boolean ) TRUE;
                        StateDataPtr->FeeEraseSuspendStatus = FEE_ERASE_SUSPENDED;
                    }
                } else {
                    RetVal = ( boolean ) TRUE;



                    StateDataPtr->FeeEraseSuspendStatus = FEE_ERASE_SUSPENDED;
                }
            }
        }
    }

#endif

    return ( RetVal );

}
IFX_LOCAL_INLINE void Fee_lMainGCTransHdlr ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( ( FEE_MAIN_GC == StateDataPtr->FeeMainJob ) &&
            ( FEE_GC_IDLE == StateDataPtr->FeeGcState ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_NONE;
    }


    else if ( ( boolean ) TRUE == Fee_lIsUserReadReqstd ( StateDataPtr ) ) {
        if ( Fee_lIsReadAllowedbyGC() == ( boolean ) TRUE ) {
            StateDataPtr->FeeMainJob = FEE_MAIN_READ;
        }
    }

    else if ( ( ( boolean ) TRUE == Fee_lIsUserWriteInvldReqstd ( StateDataPtr ) ) &&
              ( FEE_MAIN_GC == StateDataPtr->FeeMainJob ) ) {
        if ( Fee_lIsWriteInvldAllowedbyGC() == ( boolean ) TRUE ) {
            StateDataPtr->FeeMainJob = FEE_MAIN_WRITE;
        }
    } else {

    }
}
IFX_LOCAL_INLINE void Fee_lMainNoneTransHdlr ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( ( boolean ) TRUE == Fee_lIsUserReadReqstd ( StateDataPtr ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_READ;
    }

    else if ( ( boolean ) TRUE == Fee_lIsUserWriteInvldReqstd ( StateDataPtr ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_WRITE;
    } else {

    }
}
IFX_LOCAL_INLINE void Fee_lMainCacheUpdtTransHdlr ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( ( boolean ) TRUE == Fee_lIsUserReadReqstd ( StateDataPtr ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_READ;
    }


    else if ( ( boolean ) TRUE == Fee_lIsUserWriteInvldReqstd ( StateDataPtr ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_WRITE;
    } else if ( StateDataPtr->FeeGcState != FEE_GC_IDLE )


    {
        StateDataPtr->FeeMainJob = FEE_MAIN_GC;
    } else {
        StateDataPtr->FeeMainJob = FEE_MAIN_NONE;
    }
}
IFX_LOCAL_INLINE void Fee_lMainReadTransHdlr ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_NO_REQ ) {

        if ( ( ( boolean ) FALSE == Fee_lGcDonotTrigger ( StateDataPtr ) ) &&
                ( StateDataPtr->FeeGcState != FEE_GC_IDLE ) ) {
            StateDataPtr->FeeMainJob = FEE_MAIN_GC;
        } else {
            StateDataPtr->FeeMainJob = FEE_MAIN_NONE;
        }
    }

    else if ( ( boolean ) TRUE == Fee_lIsUserWriteInvldReqstd ( StateDataPtr ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_WRITE;
    } else {

    }
}
IFX_LOCAL_INLINE void Fee_lMainWriteTransHdlr ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_NO_REQ ) {

        if ( StateDataPtr->FeeGcState != FEE_GC_IDLE )


        {
            StateDataPtr->FeeMainJob = FEE_MAIN_GC;
        } else {
            StateDataPtr->FeeMainJob = FEE_MAIN_NONE;
        }
    } else if ( ( StateDataPtr->FeePendReqStatus == FEE_REQ_NORM_WRITE ) ||
                ( StateDataPtr->FeePendReqStatus == FEE_REQ_IMM_WRITE )
              ) {
        if ( ( StateDataPtr->FeeGcState != FEE_GC_IDLE ) &&
                ( StateDataPtr->FeeReadLen == 0U ) )


        {
            StateDataPtr->FeeMainJob = FEE_MAIN_GC;
        }
    }

    else if ( ( boolean ) TRUE == Fee_lIsUserReadReqstd ( StateDataPtr ) ) {
        StateDataPtr->FeeMainJob = FEE_MAIN_READ;
    } else {




    }
}
static void Fee_lDecideMainJob ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    switch ( StateDataPtr->FeeMainJob ) {
    case FEE_MAIN_INITGC: {

        if ( StateDataPtr->FeeInitGCState == FEE_INITGC_COMPLETE ) {
            StateDataPtr->FeeMainJob = FEE_MAIN_CACHEUPDATE;
        }

        break;
    }

    case FEE_MAIN_NONE: {
        Fee_lMainNoneTransHdlr();
        break;
    }

    case FEE_MAIN_CACHEUPDATE: {
        Fee_lMainCacheUpdtTransHdlr();
        break;
    }

    case FEE_MAIN_READ: {
        Fee_lMainReadTransHdlr();
        break;
    }

    case FEE_MAIN_WRITE: {
        Fee_lMainWriteTransHdlr();
        break;

    }

    case FEE_MAIN_GC: {
        Fee_lMainGCTransHdlr();
        break;
    }


    default: {

        if ( StateDataPtr->FeeStatusFlags.FeeStartInitGC == ( unsigned_int ) FEE_ONE ) {
            StateDataPtr->FeeMainJob = FEE_MAIN_INITGC;
        }

        break;
    }
    }
}
IFX_LOCAL_INLINE void Fee_lHandleErasePrepDFLASH ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fls_AddressType DestAddr;
    Std_ReturnType ReturnValueFls;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    DestAddr = StateDataPtr->FeeCurrSectSrcAddr;
    StateDataPtr->FeeIntrJobStatus = FEE_JOB_REQSTD;
    StateDataPtr->FeeIntrJob = FEE_ERASE_JOB;


    ReturnValueFls = Fls_17_Pmu_Erase ( DestAddr,
                                        ( Fls_LengthType ) FEE_DFLASH_SECTOR_SIZE );

    if ( ReturnValueFls == E_NOT_OK ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;
        StateDataPtr->FeeIntrJob = FEE_NO_JOB;
        Fee_lHandleInitGcFail();
    }
}
static void Fee_lHandleWritePrepDFLASH ( const uint8 *SrcPtr ) {
    Fee_StateDataType *StateDataPtr;
    Fls_AddressType DestAddr;
    Std_ReturnType ReturnValueFls;
    uint8 PrepDFlashState;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    DestAddr = StateDataPtr->FeeCurrSectSrcAddr;

    if ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
        DestAddr += FEE_DFLASH_WORDLINE_SIZE;
    }

    StateDataPtr->FeeCurrSectSrcAddr = DestAddr;
    StateDataPtr->FeeIntrJobStatus = FEE_JOB_REQSTD;
    StateDataPtr->FeeIntrJob = FEE_WRITE_JOB;

    PrepDFlashState = StateDataPtr->FeePrepDFLASHState;

    switch ( PrepDFlashState ) {
    case FEE_PREPDF_MARK_S0_ERASED_SP:
    case FEE_PREPDF_MARK_S0_VALID_SP:
    case FEE_PREPDF_MARK_S1_ERASED_SP: {
        ReturnValueFls = Fls_17_Pmu_Write ( DestAddr, SrcPtr,
                                            ( Fls_LengthType ) FEE_STATEPAGE_PROGRAM_SIZE );
    }
    break;







    default: {
        DestAddr += FEE_STATEPAGE_DATA_SIZE;
        ReturnValueFls = Fls_17_Pmu_Write ( DestAddr, SrcPtr,
                                            ( Fls_LengthType ) FEE_STATEPAGE_MARKER_SIZE );
    }
    break;
    }

    if ( ReturnValueFls == E_NOT_OK ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;
        StateDataPtr->FeeIntrJob = FEE_NO_JOB;
        Fee_lHandleInitGcFail();
    }
}
IFX_LOCAL_INLINE void Fee_lIDSM ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    uint8 *ReadWriteBuffPtr;
    Fls_AddressType DestWriteAddress;
    uint32 BankNumber;
    uint32 WriteLength;
    Std_ReturnType ReturnValueFls;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BankNumber = StateDataPtr->FeeStatusFlags.FeeCurrSector;
    SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];

    if ( SectorInfoPtr->Status.Dirty == ( unsigned_int ) FEE_ZERO ) {
        BankNumber = BankNumber ^ FEE_ONE;
        SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];
    }

    switch ( StateDataPtr->FeeRepairStep ) {
    case FEE_PROGRAM_MARKER: {
        StateDataPtr->FeeCurrSectSrcAddr = SectorInfoPtr->StatePageAddr;

        if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
            Fee_lClearFeeGcReadWriteBuffer();
            ReadWriteBuffPtr = StateDataPtr->FeeGcReadWriteBuffer;
            ( void ) Fls_17_Pmu_ReadWordsSync (
                ( Fls_AddressType ) StateDataPtr->FeeCurrSectSrcAddr,
                ( uint32 * ) ( void * ) ReadWriteBuffPtr,
                ( Fls_LengthType ) ( FEE_STATEPAGE_DATA_SIZE / FEE_FOUR ), \
                FLS_FEE_SECTOR_EVALUATION_DONE );
        }

        Fee_lPrepareMarkerBuffer();


        ReadWriteBuffPtr = StateDataPtr->FeeGcReadWriteBuffer +
                           FEE_STATEPAGE_DATA_SIZE;
        WriteLength = FEE_DFLASH_PAGE_SIZE;
        DestWriteAddress = StateDataPtr->FeeCurrSectSrcAddr +
                           FEE_STATEPAGE_DATA_SIZE;
        break;
    }


    default: {
        if ( Fee_lIsUnerasableAddr ( SectorInfoPtr->NextFreeWLAddr ) ) {
            ( SectorInfoPtr->NextFreeWLAddr ) += FEE_DFLASH_WORDLINE_SIZE;
        }

        StateDataPtr->FeeCurrSectSrcAddr = SectorInfoPtr->NextFreeWLAddr;
        ReadWriteBuffPtr = StateDataPtr->FeeGcReadWriteBuffer;

        SectorInfoPtr->StatePageAddr = StateDataPtr->FeeCurrSectSrcAddr;
        SectorInfoPtr->NextFreeWLAddr =
            Fee_lGetNextWLAddr ( StateDataPtr->FeeCurrSectSrcAddr );
        WriteLength = FEE_STATEPAGE_PROGRAM_SIZE;
        DestWriteAddress = StateDataPtr->FeeCurrSectSrcAddr;
        break;
    }
    }

    StateDataPtr->FeeIntrJob = FEE_WRITE_JOB;
    StateDataPtr->FeeIntrJobStatus = FEE_JOB_REQSTD;
    ReturnValueFls = Fls_17_Pmu_Write ( DestWriteAddress,
                                        ReadWriteBuffPtr,
                                        ( Fls_LengthType ) WriteLength );

    if ( ReturnValueFls == E_NOT_OK ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;
        StateDataPtr->FeeIntrJob = FEE_NO_JOB;
        Fee_lHandleInitGcFail();
    }
}
IFX_LOCAL_INLINE void Fee_lINSM ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    switch ( StateDataPtr->FeeGcResumeState ) {

    case FEE_INITGC_DATA_COPY_S1_S0: {
        StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK1_BASE;
        StateDataPtr->FeeGcSrcAddr = FEE_DFLASH_BANK1_BASE;
        StateDataPtr->FeeGcDestAddr = FEE_DFLASH_BANK0_BASE;
        StateDataPtr->FeeGcState = FEE_GC_INIT_ERASE_PREV_SECTOR;

        break;
    }


    case FEE_INITGC_DATA_COPY_S0_S1: {
        StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK0_BASE;
        StateDataPtr->FeeGcSrcAddr = FEE_DFLASH_BANK0_BASE;
        StateDataPtr->FeeGcDestAddr = FEE_DFLASH_BANK1_BASE;
        StateDataPtr->FeeGcState = FEE_GC_INIT_ERASE_PREV_SECTOR;

        break;
    }


    case FEE_INITGC_ERASE_S0: {
        StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK1_BASE;
        StateDataPtr->FeeGcSrcAddr = FEE_DFLASH_BANK1_BASE;
        StateDataPtr->FeeGcDestAddr = FEE_DFLASH_BANK0_BASE;
        StateDataPtr->FeeGcState = FEE_GC_ERASE_PREV_SECTOR;

        break;
    }


    case FEE_INITGC_ERASE_S1: {
        StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK0_BASE;
        StateDataPtr->FeeGcSrcAddr = FEE_DFLASH_BANK0_BASE;
        StateDataPtr->FeeGcDestAddr = FEE_DFLASH_BANK1_BASE;
        StateDataPtr->FeeGcState = FEE_GC_ERASE_PREV_SECTOR;

        break;
    }






    default: {

        StateDataPtr->FeeGcState = FEE_GC_IDLE;


        if ( StateDataPtr->FeeStatusFlags.FeeCurrSector == ( unsigned_int ) FEE_ZERO ) {
            StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK0_BASE;
        } else {
            StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK1_BASE;
        }

        break;
    }
    }


    StateDataPtr->FeeInitGCState = FEE_INITGC_COMPLETE;
}
IFX_LOCAL_INLINE void Fee_lIPrepDFlashSM ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *BufferPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    switch ( StateDataPtr->FeePrepDFLASHState ) {
    case FEE_PREPDF_ERASE_S0:
    case FEE_PREPDF_ERASE_S1: {
        Fee_lHandleErasePrepDFLASH();
        break;
    }

    case FEE_PREPDF_MARK_S0_ERASED_SP: {

        if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
            Fee_lPrepareStatePageBuffer ( FEE_SECTOR0, FEE_ERASED );
        } else {


            Fee_lClearMarkerBuffer();
        }

        BufferPtr = StateDataPtr->FeeGcReadWriteBuffer;
        Fee_lHandleWritePrepDFLASH ( BufferPtr );
        break;
    }

    case FEE_PREPDF_MARK_S0_VALID_SP: {

        if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
            Fee_lPrepareStatePageBuffer ( FEE_SECTOR0, FEE_VALID );
        } else {


            Fee_lClearMarkerBuffer();
        }

        BufferPtr = StateDataPtr->FeeGcReadWriteBuffer;
        Fee_lHandleWritePrepDFLASH ( BufferPtr );
        break;
    }

    case FEE_PREPDF_MARK_S1_ERASED_SP: {

        if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
            Fee_lPrepareStatePageBuffer ( FEE_SECTOR1, FEE_ERASED );
        } else {


            Fee_lClearMarkerBuffer();
        }

        BufferPtr = StateDataPtr->FeeGcReadWriteBuffer;
        Fee_lHandleWritePrepDFLASH ( BufferPtr );
        break;
    }






    default: {

        Fee_lPrepareMarkerBuffer();


        BufferPtr = StateDataPtr->FeeGcReadWriteBuffer +
                    FEE_STATEPAGE_DATA_SIZE;
        Fee_lHandleWritePrepDFLASH ( BufferPtr );
        break;
    }
    }
}
IFX_LOCAL_INLINE void Fee_lInitGCDSMTransHandler ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    uint8 *ReadWriteBuffPtr;
    uint32 BankNumber;
    uint32 EndAddr;
    Fls_AddressType DestAddr;
    Std_ReturnType ReturnVal1;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    DestAddr = ( Fls_AddressType ) StateDataPtr->FeeCurrSectSrcAddr;

    BankNumber = StateDataPtr->FeeStatusFlags.FeeCurrSector;
    SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];



    if ( SectorInfoPtr->Status.Dirty == ( unsigned_int ) FEE_ZERO ) {
        BankNumber = BankNumber ^ FEE_ONE;
        SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];
    }

    switch ( StateDataPtr->FeeRepairStep ) {
    case FEE_PROGRAM_MARKER: {
        ReadWriteBuffPtr = StateDataPtr->FeeGcReadWriteBuffer;
        ReturnVal1 = Fls_17_Pmu_CompareWordsSync (
                         ( Fls_AddressType ) DestAddr,
                         ( uint32 * ) ( void * ) ReadWriteBuffPtr,
                         ( Fls_LengthType ) FEE_STATEPAGE_SIZE / FEE_FOUR );

        if ( ( ReturnVal1 == E_NOT_OK ) ) {

            if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {

                if ( BankNumber == FEE_ZERO ) {
                    EndAddr = FEE_DFLASH_BANK0_BASE;
                } else {
                    EndAddr = FEE_DFLASH_BANK1_BASE;
                }

                EndAddr = EndAddr +
                          ( FEE_DFLASH_SECTOR_SIZE - FEE_DFLASH_WORDLINE_SIZE );

                if ( SectorInfoPtr->NextFreeWLAddr > EndAddr ) {

                    SectorInfoPtr->Status.Dirty = FEE_ZERO;

                    if ( ( StateDataPtr->FeeSectorInfo[0].Status.Dirty ==
                            ( unsigned_int ) FEE_ZERO ) &&
                            ( StateDataPtr->FeeSectorInfo[1].Status.Dirty ==
                              ( unsigned_int ) FEE_ZERO ) ) {

                        StateDataPtr->FeeInitGCState = FEE_INITGC_NORMAL;
                    } else {


                    }
                } else {
                    StateDataPtr->FeeIntrJobFailCount++;
                    StateDataPtr->FeeRepairStep = FEE_PROGRAM_STATEPAGE;
                }
            }

            else {
                Fee_lHandleInitGcFail();
            }
        }

        else {
            StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;
            SectorInfoPtr->Status.Dirty = FEE_ZERO;

            if ( ( StateDataPtr->FeeSectorInfo[0].Status.Dirty
                    == ( unsigned_int ) FEE_ZERO ) &&
                    ( StateDataPtr->FeeSectorInfo[1].Status.Dirty
                      == ( unsigned_int ) FEE_ZERO ) ) {

                StateDataPtr->FeeInitGCState = FEE_INITGC_NORMAL;
            } else {


            }
        }

        break;
    }


    default: {
        ReadWriteBuffPtr = StateDataPtr->FeeGcReadWriteBuffer;
        ReturnVal1 = Fls_17_Pmu_CompareWordsSync (
                         ( Fls_AddressType ) DestAddr,
                         ( uint32 * ) ( void * ) ReadWriteBuffPtr,
                         ( Fls_LengthType ) FEE_STATEPAGE_DATA_SIZE / FEE_FOUR );


        if ( ReturnVal1 == E_NOT_OK ) {



            Fee_lHandleInitGcFail();
        } else {
            StateDataPtr->FeeRepairStep = FEE_PROGRAM_MARKER;
        }

        break;
    }
    }
}
IFX_LOCAL_INLINE void Fee_lInitGCPrepDFlSTransHandler ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr0;
    Fee_SectorInfoType *SectorInfoPtr1;
    uint8 *SrcAddr;
    uint32 DestAddr;
    uint8 PrepDFlashState;
    Std_ReturnType ReturnVal1;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    StateDataPtr->FeeUnErasableWLCountTemp = FEE_ZERO;
    StateDataPtr->FeeUnErasableWLAddrTemp = FEE_ZERO;
    SectorInfoPtr0 = & ( StateDataPtr->FeeSectorInfo[0] );
    SectorInfoPtr1 = & ( StateDataPtr->FeeSectorInfo[1] );

    PrepDFlashState = StateDataPtr->FeePrepDFLASHState;
    DestAddr = ( Fls_AddressType ) ( StateDataPtr->FeeCurrSectSrcAddr );


    if ( PrepDFlashState == FEE_PREPDF_ERASE_S0 ) {
        ReturnVal1 = Fls_17_Pmu_VerifyErase ( FEE_ZERO,
                                              & ( StateDataPtr->FeeUnErasableWLAddrTemp ),
                                              & ( StateDataPtr->FeeUnErasableWLCountTemp ) );


        if ( ReturnVal1 == E_NOT_OK ) {
            Fee_lHandleInitGcFail();
        } else {
            SectorInfoPtr0->UnerasableWLCount = StateDataPtr->FeeUnErasableWLCountTemp;
            SectorInfoPtr0->UnerasableWLAddr = StateDataPtr->FeeUnErasableWLAddrTemp;
            StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK1_BASE;
            PrepDFlashState = FEE_PREPDF_ERASE_S1;
        }
    }


    else if ( PrepDFlashState == FEE_PREPDF_ERASE_S1 ) {
        ReturnVal1 = Fls_17_Pmu_VerifyErase ( FEE_ONE,
                                              & ( StateDataPtr->FeeUnErasableWLAddrTemp ),
                                              & ( StateDataPtr->FeeUnErasableWLCountTemp ) );

        if ( ReturnVal1 == E_NOT_OK ) {
            Fee_lHandleInitGcFail();
        } else {
            SectorInfoPtr1->UnerasableWLCount = StateDataPtr->FeeUnErasableWLCountTemp;
            SectorInfoPtr1->UnerasableWLAddr = StateDataPtr->FeeUnErasableWLAddrTemp;
            StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK0_BASE;
            PrepDFlashState = FEE_PREPDF_MARK_S0_ERASED_SP;
        }
    }


    else {
        SrcAddr = StateDataPtr->FeeGcReadWriteBuffer;
        ReturnVal1 = Fls_17_Pmu_CompareWordsSync (
                         ( Fls_AddressType ) DestAddr,
                         ( uint32 * ) ( void * ) SrcAddr,
                         ( Fls_LengthType ) FEE_STATEPAGE_SIZE / FEE_FOUR );

        if ( ( ReturnVal1 == E_NOT_OK ) ) {

            if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
                StateDataPtr->FeeIntrJobFailCount++;
                DestAddr = Fee_lGetNextWLAddr ( DestAddr );
                StateDataPtr->FeeCurrSectSrcAddr = DestAddr;

                switch ( PrepDFlashState ) {
                case FEE_PREPDF_MARK_S0_ERASED_SP:
                case FEE_PREPDF_MARK_S0_ERASED_M: {
                    PrepDFlashState = FEE_PREPDF_MARK_S0_ERASED_SP;
                    break;
                }

                case FEE_PREPDF_MARK_S0_VALID_SP:
                case FEE_PREPDF_MARK_S0_VALID_M: {
                    PrepDFlashState = FEE_PREPDF_MARK_S0_VALID_SP;
                    break;
                }






                default: {
                    PrepDFlashState = FEE_PREPDF_MARK_S1_ERASED_SP;
                    break;
                }
                }
            }

            else {
                Fee_lHandleInitGcFail();
            }
        }

        else {
            switch ( PrepDFlashState ) {
            case FEE_PREPDF_MARK_S0_ERASED_SP: {
                PrepDFlashState = FEE_PREPDF_MARK_S0_ERASED_M;
                break;
            }

            case FEE_PREPDF_MARK_S0_ERASED_M: {
                StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;
                DestAddr = Fee_lGetNextWLAddr ( DestAddr );
                StateDataPtr->FeeCurrSectSrcAddr = DestAddr;
                PrepDFlashState = FEE_PREPDF_MARK_S0_VALID_SP;
                break;
            }

            case FEE_PREPDF_MARK_S0_VALID_SP: {
                PrepDFlashState = FEE_PREPDF_MARK_S0_VALID_M;
                break;
            }

            case FEE_PREPDF_MARK_S0_VALID_M: {
                StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;
                SectorInfoPtr0->StatePageAddr = DestAddr;
                DestAddr = Fee_lGetNextWLAddr ( DestAddr );
                StateDataPtr->FeeNextFreePageAddr = DestAddr;
                SectorInfoPtr0->NextFreeWLAddr = DestAddr;
                StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK1_BASE;
                PrepDFlashState = FEE_PREPDF_MARK_S1_ERASED_SP;
                break;
            }

            case FEE_PREPDF_MARK_S1_ERASED_SP: {
                PrepDFlashState = FEE_PREPDF_MARK_S1_ERASED_M;
                break;
            }




            default: {
                StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;
                SectorInfoPtr1->StatePageAddr = DestAddr;
                DestAddr = Fee_lGetNextWLAddr ( DestAddr );
                SectorInfoPtr1->NextFreeWLAddr = DestAddr;

                StateDataPtr->FeeGcState = FEE_GC_IDLE;

                StateDataPtr->FeeInitGCState = FEE_INITGC_COMPLETE;
                break;
            }
            }
        }
    }

    StateDataPtr->FeePrepDFLASHState = PrepDFlashState;
}
IFX_LOCAL_INLINE void Fee_lInitGCTransHandler ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;






    if ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_DONE ) {

        if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {
            Fee_lHandleInitGcFail();
        }

        else {

            if ( StateDataPtr->FeeInitGCState == FEE_INITGC_HANDLE_DIRTY ) {
                Fee_lInitGCDSMTransHandler();
            }



            if ( StateDataPtr->FeeInitGCState == FEE_INITGC_PREPARE_DFLASH ) {
                Fee_lInitGCPrepDFlSTransHandler();
            }
        }

        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;
    } else {


    }
}
static void Fee_lInitGC ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;





    Fee_lInitGCTransHandler();







    if ( StateDataPtr->FeeInitGCState == FEE_INITGC_HANDLE_INVALID ) {
        if ( FEE_CONFIG_PTR->FeeIllegalStateNotification != NULL_PTR ) {

            FEE_CONFIG_PTR->FeeIllegalStateNotification();
        }


        if ( FEE_CONFIG_PTR->FeeEraseAllEnable == ( boolean ) TRUE ) {
            StateDataPtr->FeeInitGCState = FEE_INITGC_PREPARE_DFLASH;
            StateDataPtr->FeePrepDFLASHState = FEE_PREPDF_ERASE_S0;
            StateDataPtr->FeeCurrSectSrcAddr = FEE_DFLASH_BANK0_BASE;
            StateDataPtr->FeeStateCount = FEE_ZERO;
        } else {
            StateDataPtr->FeeInitGCState = FEE_INITGC_FAIL;
        }
    }



    if ( StateDataPtr->FeeInitGCState == FEE_INITGC_HANDLE_DIRTY ) {
        Fee_lIDSM();
    }



    if ( StateDataPtr->FeeInitGCState == FEE_INITGC_NORMAL ) {
        Fee_lINSM();
    }



    if ( StateDataPtr->FeeInitGCState == FEE_INITGC_PREPARE_DFLASH ) {
#if (FEE_VIRGIN_FLASH_ILLEGAL_STATE == STD_ON)

        if ( FEE_CONFIG_PTR->FeeEraseAllEnable == ( boolean ) TRUE ) {
            Fee_lIPrepDFlashSM();
        } else {
            if ( FEE_CONFIG_PTR->FeeIllegalStateNotification != NULL_PTR ) {

                FEE_CONFIG_PTR->FeeIllegalStateNotification();
            }

            StateDataPtr->FeeInitGCState = FEE_INITGC_FAIL;
        }

#else
        Fee_lIPrepDFlashSM();
#endif
    }

}
static void Fee_lLastPgHandler ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_LastWrittenBlkInfoType *LastBlkInfoPtr;
    Fee_CacheType *BlkPtr;
    uint32 LWBMarkerAddress;
    uint32 NextFreePageWLAddr;
    uint16 BlockIndex;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    BlockIndex = Fee_lGetUsrBlockIndex ( StateDataPtr->FeeCurrReqBlockNum );
    BlkPtr = & ( StateDataPtr->FeeBlockInfo[BlockIndex] );



    BlkPtr->Address = StateDataPtr->FeeBlockStartAddr;
    BlkPtr->Status.Consistent = FEE_ONE;

    if ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus == ( unsigned_int ) FEE_ONE ) {
        BlkPtr->Status.Valid = FEE_ZERO;
    } else {
        BlkPtr->Status.Valid = FEE_ONE;
    }


    if ( StateDataPtr->FeeGcState != FEE_GC_IDLE ) {
        if ( BlkPtr->Status.Copied != FEE_ZERO ) {
#if (FEE_GET_PREV_DATA_API == STD_ON)
            BlkPtr->PrevCopyAddress = BlkPtr->Address;
#endif
            BlkPtr->Status.PrevCopyValid = BlkPtr->Status.Valid;
            BlkPtr->Status.PrevCopyConsistent = BlkPtr->Status.Consistent;
            BlkPtr->Status.PrevCopyCopied = FEE_ONE;
        } else {
            BlkPtr->Status.PrevCopyCopied = FEE_ZERO;
        }

        BlkPtr->Status.Copied = FEE_ZERO;
        StateDataPtr->FeeStatusFlags.FeeBlkModified = FEE_ONE;
    }


    LWBMarkerAddress = StateDataPtr->FeeNextFreePageAddr - FEE_DFLASH_PAGE_SIZE;
    NextFreePageWLAddr = Fee_lGetWLBeginning ( StateDataPtr->FeeNextFreePageAddr );

    if ( ( ( StateDataPtr->FeeBlockStartAddr ) < NextFreePageWLAddr ) &&
            ( LWBMarkerAddress >= NextFreePageWLAddr ) ) {
        LastBlkInfoPtr = & ( StateDataPtr->FeeLastWrittenBlkInfo );
        LastBlkInfoPtr->BlockNumber = StateDataPtr->FeeCurrReqBlockNum;
        LastBlkInfoPtr->PageCount = StateDataPtr->FeeBlkPageCount;
        LastBlkInfoPtr->Addr = StateDataPtr->FeeBlockStartAddr;
        LastBlkInfoPtr->Status.Consistent = FEE_ONE;
    }


    StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;
    StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ZERO;
    StateDataPtr->FeeJobResult = MEMIF_JOB_OK;
    StateDataPtr->FeeUserJobFailCount = FEE_ZERO;
    StateDataPtr->FeeBlkPageCount = FEE_ZERO;


    if ( FEE_CONFIG_PTR->FeeNvmJobEndNotification != NULL_PTR ) {
        ( FEE_CONFIG_PTR->FeeNvmJobEndNotification ) ();
    }
}
IFX_LOCAL_INLINE void Fee_lPrepareInvldReqBuff ( uint32 BlockCycleCount,
        uint8 *ReadWriteBuffPtr,
        uint16 BlockIndex ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *BlkPtr;
    uint16 BlockNumber;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    BlockNumber = StateDataPtr->FeePendReqInfo.BlockNumber;
    StateDataPtr->FeeCurrReqBlockNum = BlockNumber;
    BlockCycleCount = BlockCycleCount + FEE_ONE;


    if ( StateDataPtr->FeeBlkPageCount == FEE_ZERO ) {

        * ( ReadWriteBuffPtr ) = FEE_DATA_FIRST_PAGE_ID;


        * ( ( ReadWriteBuffPtr ) + 1U ) = ( uint8 ) ( BlockNumber );


        * ( ( ReadWriteBuffPtr ) + 2U ) = ( uint8 ) ( BlockNumber >> FEE_EIGHT );


        * ( ( ReadWriteBuffPtr ) + 3U ) = ( uint8 ) ( BlockCycleCount );


        * ( ( ReadWriteBuffPtr ) + 4U ) = ( uint8 ) ( BlockCycleCount >> FEE_EIGHT );


        * ( ( ReadWriteBuffPtr ) + 5U ) = ( uint8 ) ( BlockCycleCount >> FEE_SIXTEEN );


        * ( ( ReadWriteBuffPtr ) + 6U ) = FEE_ONE;


        * ( ( ReadWriteBuffPtr ) + 7U ) = FEE_ZERO;



        BlkPtr = & ( StateDataPtr->FeeBlockInfo[BlockIndex] );
        BlkPtr->Status.PrevCopyValid = BlkPtr->Status.Valid;
        BlkPtr->Status.PrevCopyConsistent = BlkPtr->Status.Consistent;
        BlkPtr->Status.PrevCopyCopied = BlkPtr->Status.Copied;
#if (FEE_GET_PREV_DATA_API == STD_ON)
        BlkPtr->PrevCopyAddress = BlkPtr->Address;
#endif


        BlkPtr->Status.Consistent = FEE_ZERO;

        StateDataPtr->FeeBlkPageCount = FEE_ONE;
    } else {
        * ( ReadWriteBuffPtr ) = FEE_DATA_MARKER_PAGE_ID;


        * ( ReadWriteBuffPtr + 1 ) = FEE_DP_MARKER_BYTE_2;


        * ( ReadWriteBuffPtr + 2 ) = FEE_DP_MARKER_BYTE_3;


        * ( ReadWriteBuffPtr + 3 ) = FEE_DP_MARKER_BYTE_4;


        * ( ReadWriteBuffPtr + 4 ) = ( uint8 ) ( BlockNumber );


        * ( ReadWriteBuffPtr + 5 ) = ( uint8 ) ( BlockNumber >> FEE_EIGHT );


        * ( ( ReadWriteBuffPtr ) + 6U ) = FEE_ONE;


        * ( ( ReadWriteBuffPtr ) + 7U ) = FEE_ZERO;

        StateDataPtr->FeeBlkPageCount = FEE_TWO;
    }

    StateDataPtr->FeeReadLen = FEE_EIGHT;
    StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_COMPARE;
}
IFX_LOCAL_INLINE void Fee_lPrepareWriteReqBuff ( uint32 BlockCycleCount,
        uint8 *ReadWriteBuffPtr,
        uint16 BlockIndex,
        uint16 BlockSize ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *BlkPtr;
    uint8* DataBufferPtr;
    Fee_PageType BlockPages_1;
    uint16 DataByteCnt;
    uint16 BlockNumber;
    uint8 EndOfWLReached;

    EndOfWLReached = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BlockNumber = StateDataPtr->FeePendReqInfo.BlockNumber;
    DataBufferPtr = StateDataPtr->FeePendReqInfo.DataBufferPtr;
    BlockCycleCount = BlockCycleCount + FEE_ONE;
    BlockPages_1 = Fee_lGetDFLASHPages ( BlockSize ) - FEE_ONE;

    StateDataPtr->FeeCurrReqBlockNum = BlockNumber;


    if ( StateDataPtr->FeeBlkPageCount == BlockPages_1 ) {
        * ( ReadWriteBuffPtr ) = FEE_DATA_MARKER_PAGE_ID;


        * ( ReadWriteBuffPtr + 1 ) = FEE_DP_MARKER_BYTE_2;


        * ( ReadWriteBuffPtr + 2 ) = FEE_DP_MARKER_BYTE_3;


        * ( ReadWriteBuffPtr + 3 ) = FEE_DP_MARKER_BYTE_4;


        * ( ReadWriteBuffPtr + 4 ) = ( uint8 ) ( BlockNumber );


        * ( ReadWriteBuffPtr + 5 ) = ( uint8 ) ( BlockNumber >> FEE_EIGHT );


        * ( ReadWriteBuffPtr + 6 ) = ( uint8 ) ( BlockPages_1 );


        * ( ReadWriteBuffPtr + 7 ) = ( uint8 ) ( ( BlockPages_1 >> FEE_EIGHT ) |
                                     ( FEE_VALID_BIT ) );
        StateDataPtr->FeeBlkPageCount++;

        StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_COMPARE;
        StateDataPtr->FeeReadLen = FEE_PAGE1_DATA_OFFSET;
    } else {
        if ( StateDataPtr->FeeBlkPageCount == FEE_ZERO ) {

            * ( ReadWriteBuffPtr ) = FEE_DATA_FIRST_PAGE_ID;


            * ( ( ReadWriteBuffPtr ) + 1U ) = ( uint8 ) ( BlockNumber );


            * ( ( ReadWriteBuffPtr ) + 2U ) = ( uint8 ) ( BlockNumber >> FEE_EIGHT );


            * ( ( ReadWriteBuffPtr ) + 3U ) = ( uint8 ) ( BlockCycleCount );


            * ( ( ReadWriteBuffPtr ) + 4U ) = ( uint8 ) ( BlockCycleCount >> FEE_EIGHT );


            * ( ( ReadWriteBuffPtr ) + 5U ) = ( uint8 ) ( BlockCycleCount >> FEE_SIXTEEN );


            * ( ( ReadWriteBuffPtr ) + 6U ) = ( uint8 ) ( BlockPages_1 );


            * ( ( ReadWriteBuffPtr ) + 7U ) = ( uint8 ) ( ( BlockPages_1 >> FEE_EIGHT ) |
                                              ( FEE_VALID_BIT ) );

            StateDataPtr->FeeReadLen = FEE_PAGE1_DATA_OFFSET;


            BlkPtr = & ( StateDataPtr->FeeBlockInfo[BlockIndex] );
            BlkPtr->Status.PrevCopyValid = BlkPtr->Status.Valid;
            BlkPtr->Status.PrevCopyConsistent = BlkPtr->Status.Consistent;
            BlkPtr->Status.PrevCopyCopied = BlkPtr->Status.Copied;
#if (FEE_GET_PREV_DATA_API == STD_ON)
            BlkPtr->PrevCopyAddress = BlkPtr->Address;
#endif


            BlkPtr->Status.Consistent = FEE_ZERO;

            StateDataPtr->FeeBlkPageCount++;

            if ( Fee_lIsWLBeginning ( StateDataPtr->FeeNextFreePageAddr +
                                      StateDataPtr->FeeReadLen ) ==
                    FEE_ZERO ) {
                EndOfWLReached = FEE_ONE;
                StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_COMPARE;

            }
        }

        if ( EndOfWLReached == FEE_ZERO ) {

            DataByteCnt = StateDataPtr->FeeReadLen;

            do {
                if ( ( StateDataPtr->FeeReadLen & FEE_SEVEN ) == FEE_ZERO ) {



                    * ( ReadWriteBuffPtr + StateDataPtr->FeeReadLen ) =
                        FEE_DATA_NEXT_PAGE_ID;
                    StateDataPtr->FeeBlkPageCount++;

                    StateDataPtr->FeeReadLen++;
                } else {



                    * ( ReadWriteBuffPtr + StateDataPtr->FeeReadLen ) = * ( DataBufferPtr );
                    StateDataPtr->FeeReadLen++;




                    DataBufferPtr++;
                    StateDataPtr->FeeUserWriteBytesCount++;
                }
            } while ( ( Fee_lIsWLBeginning ( StateDataPtr->FeeNextFreePageAddr + \
                                             StateDataPtr->FeeReadLen ) != FEE_ZERO ) && \
                      ( StateDataPtr->FeeUserWriteBytesCount != BlockSize ) && \
                      ( ( StateDataPtr->FeeReadLen - DataByteCnt ) < \
                        ( ( uint16 ) ( FEE_WRITE_LEN_MAX ) ) ) );



            if ( StateDataPtr->FeeUserWriteBytesCount == BlockSize ) {

                while ( ( StateDataPtr->FeeReadLen & FEE_SEVEN ) != FEE_ZERO ) {




                    * ( ReadWriteBuffPtr + StateDataPtr->FeeReadLen ) = FEE_8BIT_ALL_ONE;
                    StateDataPtr->FeeReadLen++;
                }

                StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_COMPARE;

            }

            else if ( Fee_lIsWLBeginning ( StateDataPtr->FeeNextFreePageAddr +
                                           StateDataPtr->FeeReadLen ) == FEE_ZERO ) {
                StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_COMPARE;
            } else {

            }


            StateDataPtr->FeePendReqInfo.DataBufferPtr = DataBufferPtr;
        }
    }

}
IFX_LOCAL_INLINE Std_ReturnType Fee_lCheckBlkCycleCnt (
    const Fee_BlockType *BlockPtr,
    uint32 BlockCycleCount ) {
    Fee_StateDataType *StateDataPtr;
    uint32 CycleCountCfg;
    Std_ReturnType RetVal;

    RetVal = E_OK;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    CycleCountCfg = BlockPtr->CycleCountLimit;



    if ( ( CycleCountCfg != FEE_ZERO ) && ( BlockCycleCount == CycleCountCfg ) ) {
#if (FEE_WRITE_CYCLES_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( FEE_E_WRITE_CYCLES_EXHAUSTED,
                                DEM_EVENT_STATUS_FAILED );
#endif

        StateDataPtr->FeeJobResult = MEMIF_JOB_FAILED;
        StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;



        if ( FEE_CONFIG_PTR->FeeNvmJobErrorNotification != NULL_PTR ) {
            ( FEE_CONFIG_PTR->FeeNvmJobErrorNotification ) ();
        }

        RetVal = E_NOT_OK;
    }

    return ( RetVal );

}
IFX_LOCAL_INLINE void Fee_lHandleUserWriteReq ( uint16 UserBlockIndex ) {
    Fee_StateDataType *StateDataPtr;
    const Fee_BlockType *BlockPtr;
    uint8 *PendReqStatePtr;
    Fee_LastWrittenBlkInfoType *LastWrittenBlkPtr;
    uint32 BlockCycleCount;
    uint32 DestAddr;
    uint32 TempAddr;
    uint32 Index;
    uint16 Offset;
    Fls_LengthType Length;
    Std_ReturnType ReturnValue;

    BlockCycleCount = FEE_ZERO;
    ReturnValue = E_OK;
    Length = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;




    BlockPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + UserBlockIndex;
    PendReqStatePtr = & ( StateDataPtr->FeePendReqStatus );
    LastWrittenBlkPtr = & ( StateDataPtr->FeeLastWrittenBlkInfo );

    if ( StateDataPtr->FeeReadLen == ( uint16 ) 0 ) {

        if ( StateDataPtr->FeeBlockInfo[UserBlockIndex].Address != FEE_ZERO ) {
            BlockCycleCount = Fee_lGetBlkCycleCount ( UserBlockIndex );
        }

        if ( StateDataPtr->FeeUserJobFailCount == FEE_ZERO ) {
            ReturnValue = Fee_lCheckBlkCycleCnt ( BlockPtr, BlockCycleCount );
        }

        if ( ReturnValue != E_NOT_OK ) {

            ReturnValue = Fee_lPerformWriteCheck ( BlockPtr );
        }
    }

    if ( ReturnValue == E_OK ) {
        DestAddr = StateDataPtr->FeeNextFreePageAddr;


        if ( Fee_lIsWLBeginning ( DestAddr ) != FEE_ZERO ) {


            TempAddr = Fee_lGetWLBeginning ( DestAddr );
            Length = ( Fls_LengthType ) ( DestAddr & FEE_DFLASH_WORDLINE_SIZE_1 );
            Length -= StateDataPtr->FeeReadLen;

            if ( Length > ( Fls_LengthType ) FEE_WRITE_LEN_MAX ) {
                Length = ( Fls_LengthType ) FEE_WRITE_LEN_MAX;
            }

            if ( Length != ( Fls_LengthType ) 0 ) {
                TempAddr += StateDataPtr->FeeReadLen;



                ReturnValue = Fls_17_Pmu_ReadWordsSync (
                                  ( Fls_AddressType ) TempAddr,
                                  ( uint32 * ) ( void * ) ( StateDataPtr->FeeLastWrittenBlkBuffer +
                                          StateDataPtr->FeeReadLen ),
                                  Length / FEE_DFLASH_WORD_SIZE, FLS_FEE_SECTOR_EVALUATION_DONE );

                if ( ReturnValue != E_OK ) {
                    StateDataPtr->FeeReadLen = FEE_ZERO;
                    Length = FEE_ZERO;


                    LastWrittenBlkPtr->Status.Consistent = FEE_ZERO;
                    LastWrittenBlkPtr->BlockNumber = FEE_ZERO;
                    DestAddr = Fee_lGetNextWLAddr ( DestAddr );

                    while ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
                        DestAddr += FEE_DFLASH_WORDLINE_SIZE;
                    }
                } else {

                    Offset = ( uint16 ) ( Length );
                    Offset += StateDataPtr->FeeReadLen;


                    for ( Index = StateDataPtr->FeeReadLen; Index < Offset; Index++ ) {
                        StateDataPtr->FeeReadWriteBuffer[Index] =
                            StateDataPtr->FeeLastWrittenBlkBuffer[Index];
                    }

                    StateDataPtr->FeeReadLen += ( uint16 ) ( Length );
                }
            }
        }


        if ( Length == ( Fls_LengthType ) 0U ) {
            StateDataPtr->FeeReadLen = 0U;
            StateDataPtr->FeeBlkPageCount = FEE_ZERO;
            StateDataPtr->FeeUserWriteBytesCount = FEE_ZERO;
            StateDataPtr->FeeBlockStartAddr = DestAddr;
            StateDataPtr->FeeNextFreePageAddr = DestAddr;
            *PendReqStatePtr = FEE_PEND_PREV_WRITE_REQ;
        }
    }
}
IFX_LOCAL_INLINE void Fee_lHandleUserWriteCompare ( uint16 UserBlockIndex ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *PendReqStatePtr;
    const Fee_BlockType *BlockPtr;
    Fee_LastWrittenBlkInfoType *LastWrittenBlkPtr;
    uint32 DestAddr;
    uint32 TempAddr;
    Fls_LengthType CompareLength;
    Fls_LengthType TmpCompareLength;
    Std_ReturnType ReturnValueFls;
    uint8 Error;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;



    BlockPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + UserBlockIndex;
    LastWrittenBlkPtr = & ( StateDataPtr->FeeLastWrittenBlkInfo );
    PendReqStatePtr = & ( StateDataPtr->FeePendReqStatus );

    DestAddr = StateDataPtr->FeeNextFreePageAddr;

    TempAddr = Fee_lGetWLBeginning ( DestAddr );
    CompareLength = DestAddr - TempAddr;
    CompareLength += StateDataPtr->FeeLastWriteSize;
    TmpCompareLength = CompareLength;
    CompareLength -= StateDataPtr->FeeComparedLen;

    if ( CompareLength > ( Fls_LengthType ) FEE_COMPARE_LEN_MAX ) {
        CompareLength = ( Fls_LengthType ) FEE_COMPARE_LEN_MAX;
    }



    ReturnValueFls = Fls_17_Pmu_CompareWordsSync (
                         ( Fls_AddressType ) ( TempAddr +
                                 StateDataPtr->FeeComparedLen ),
                         ( uint32 * ) ( void * ) ( StateDataPtr->FeeReadWriteBuffer +
                                 StateDataPtr->FeeComparedLen ), ( Fls_LengthType ) ( CompareLength / FEE_FOUR ) );

    StateDataPtr->FeeComparedLen += ( uint16 ) CompareLength;

    if ( ReturnValueFls == E_NOT_OK ) {
        StateDataPtr->FeeComparedLen = FEE_ZERO;

        if ( StateDataPtr->FeeUserJobFailCount == FEE_ZERO ) {
            StateDataPtr->FeeUserJobFailCount++;
            StateDataPtr->FeeWriteAffectedAddr = StateDataPtr->FeeBlockStartAddr;
            TempAddr = Fee_lGetNextWLAddr ( DestAddr );
            StateDataPtr->FeeNextFreePageAddr = TempAddr;





            StateDataPtr->FeePendReqInfo.DataBufferPtr -=
                StateDataPtr->FeeUserWriteBytesCount;

            if ( LastWrittenBlkPtr->Status.Consistent == ( unsigned_int ) FEE_ONE ) {
                StateDataPtr->FeeWLAffectedType = FEE_LWB_ACROSS_WL_AFFECTED;

                StateDataPtr->FeeCurrSectSrcAddr = LastWrittenBlkPtr->Addr;
                StateDataPtr->FeeCurrReqBlockNum = LastWrittenBlkPtr->BlockNumber;

                StateDataPtr->FeeBlkPageCount = FEE_ZERO;
                StateDataPtr->FeeBlockStartAddr = TempAddr;

                *PendReqStatePtr = FEE_PEND_INTR_READ;
            } else if ( Fee_lIsLastWrittenWLAffected ( FEE_ZERO ) == ( boolean ) TRUE ) {
                StateDataPtr->FeeWLAffectedType = FEE_LWB_WITHIN_WL_AFFECTED;


                StateDataPtr->FeeBlkPageCount = FEE_ZERO;
                StateDataPtr->FeeBlockStartAddr = TempAddr;

                *PendReqStatePtr = FEE_PEND_INTR_READ;
            } else {

                Fee_lRegisterWriteRequest ( StateDataPtr->FeePendReqInfo.DataBufferPtr,
                                            BlockPtr );
            }
        }

        else {

            StateDataPtr->FeeNextFreePageAddr = Fee_lGetNextWLAddr ( DestAddr );


            if ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus
                    == ( unsigned_int ) FEE_ONE ) {
                StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus = FEE_ZERO;
                Error = FEE_INVALIDATE;
            } else {
                Error = FEE_WRITE;
            }

            Fee_lHandleUsrJobFailure ( Error );
        }
    }

    else {
        if ( StateDataPtr->FeeComparedLen == TmpCompareLength ) {
            StateDataPtr->FeeComparedLen = FEE_ZERO;
            StateDataPtr->FeeNextFreePageAddr += StateDataPtr->FeeLastWriteSize;

            if ( ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus
                    == ( unsigned_int ) FEE_ONE ) &&
                    ( StateDataPtr->FeeBlkPageCount == FEE_TWO ) ) {
                Fee_lLastPgHandler();
            }

            else if ( StateDataPtr->FeeBlkPageCount ==
                      Fee_lGetDFLASHPages ( ( uint16 ) ( BlockPtr->Size ) ) ) {
                Fee_lLastPgHandler();
            } else {
                *PendReqStatePtr = FEE_PEND_PREV_WRITE_REQ;
            }
        }
    }
}
static boolean Fee_lIsLastWrittenWLAffected ( uint16 StartOffset ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *LWBBufferPtr;
    uint32 WLAddr;
    uint16 EndOffset;
    uint16 BlockNumber;
    boolean RetVal;

    RetVal = ( boolean ) FALSE;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    LWBBufferPtr = & ( StateDataPtr->FeeLastWrittenBlkBuffer[0] );
    EndOffset = ( uint16 ) ( ( StateDataPtr->FeeWriteAffectedAddr ) &
                             FEE_DFLASH_WORDLINE_SIZE_1 );


    if ( EndOffset > ( uint16 ) FEE_DFLASH_PAGE_SIZE ) {
        WLAddr = Fee_lGetWLBeginning ( StateDataPtr->FeeWriteAffectedAddr );
        EndOffset -= FEE_DFLASH_PAGE_SIZE;

        do {



            if ( LWBBufferPtr[StartOffset] == ( uint8 ) FEE_DATA_FIRST_PAGE_ID ) {




                BlockNumber = ( ( uint16 ) ( ( ( uint16 ) LWBBufferPtr[StartOffset + FEE_TWO] ) <<
                                             FEE_EIGHT ) | ( ( uint16 ) LWBBufferPtr[StartOffset + 1U] ) );

                RetVal = Fee_lIsBlockAffected ( BlockNumber, ( WLAddr + StartOffset ) );
            }

            StartOffset += FEE_DFLASH_PAGE_SIZE;
        } while ( ( StartOffset < EndOffset ) && ( RetVal == ( boolean ) FALSE ) );
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fee_lIsBlockAffected ( uint16 BlockNumber,
        uint32 BlockAddr ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *CachePtr;
    Fee_CacheType *UnconfigBlockPtr;
    uint16 TempIndex;
    uint16 BlockIndex;
    boolean RetVal;

    RetVal = ( boolean ) FALSE;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );

    if ( BlockIndex == FEE_LOG_BLOCK_NOT_FOUND ) {

        TempIndex = FEE_ZERO;




        UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                           ( FEE_CONFIG_PTR->FeeBlkCnt ) + TempIndex;

        while ( ( TempIndex < ( StateDataPtr->FeeUnConfigBlockCount ) ) &&
                ( RetVal == ( boolean ) FALSE ) ) {


            if ( ( UnconfigBlockPtr->BlockNumber == BlockNumber ) &&
                    ( UnconfigBlockPtr->Address == BlockAddr ) ) {
                RetVal = ( boolean ) TRUE;
            } else {
                TempIndex++;
            }


            UnconfigBlockPtr++;
        }
    } else {
        CachePtr = & ( StateDataPtr->FeeBlockInfo[BlockIndex] );

        if ( CachePtr->Address == BlockAddr ) {
            RetVal = ( boolean ) TRUE;
        }
    }

    if ( RetVal == ( boolean ) TRUE ) {


        StateDataPtr->FeeCurrReqBlockNum = BlockNumber;
        StateDataPtr->FeeCurrSectSrcAddr = BlockAddr;
    }

    return ( RetVal );
}
static void Fee_lHandleUserWrite ( uint16 UserBlockIndex ) {
    Fee_StateDataType *StateDataPtr;
    const Fee_BlockType *BlockPtr;
    uint8 *ReadWriteBuffPtr;
    uint32 DestAddr;
    uint32 BlockCycleCount;
    uint16 BlockSize;
    uint16 Offset;
    Std_ReturnType RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;




    BlockPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + UserBlockIndex;
    BlockSize = ( uint16 ) BlockPtr->Size;
    BlockCycleCount = FEE_ZERO;


    if ( StateDataPtr->FeeBlockInfo[UserBlockIndex].Address != FEE_ZERO ) {
        BlockCycleCount = Fee_lGetBlkCycleCount ( UserBlockIndex );
    }

    DestAddr = StateDataPtr->FeeNextFreePageAddr;
    Offset = ( uint16 ) ( DestAddr & ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );

    if ( Offset == FEE_ZERO ) {


        while ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
            DestAddr += FEE_DFLASH_WORDLINE_SIZE;
        }

        StateDataPtr->FeeNextFreePageAddr = DestAddr;
        StateDataPtr->FeeLastWrittenBlkInfo.BlockNumber = FEE_ZERO;
        StateDataPtr->FeeLastWrittenBlkInfo.Status.Consistent = FEE_ZERO;
    }



    ReadWriteBuffPtr = StateDataPtr->FeeReadWriteBuffer + Offset;


    if ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus == ( unsigned_int ) FEE_ONE ) {
        Fee_lPrepareInvldReqBuff ( BlockCycleCount, ReadWriteBuffPtr, UserBlockIndex );
    } else {
        Fee_lPrepareWriteReqBuff ( BlockCycleCount, ReadWriteBuffPtr,
                                   UserBlockIndex, BlockSize );
    }

    if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_COMPARE ) {

        StateDataPtr->FeeLastWriteSize = ( ( Fls_LengthType ) StateDataPtr->FeeReadLen );

        StateDataPtr->FeeUserJobStatus = FEE_JOB_REQSTD;


        RetVal = Fls_17_Pmu_Write ( ( Fls_AddressType ) DestAddr,
                                    ( ReadWriteBuffPtr ),
                                    ( Fls_LengthType ) ( StateDataPtr->FeeLastWriteSize ) );
        StateDataPtr->FeeReadLen = FEE_ZERO;






        if ( E_NOT_OK == RetVal ) {
            StateDataPtr->FeeNextFreePageAddr -= StateDataPtr->FeeLastWriteSize;
        }
    }
}
IFX_LOCAL_INLINE void Fee_lHandleIntrRead ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *ReadWriteBuffPtr;
    uint8 *LWBBufferPtr;
    uint32 SrcAddr;
    uint32 AffectedWLAddr;
    uint32 SrcAddrNextWLAddr;
    uint16 Offset;
    uint16 ReadLength;
    uint16 ReadLengthInWL;
    uint16 TempIndex;
    uint16 RemainingPageCount;
    uint16 LWBPageCount;
    uint16 ReadLengthMax;
    Std_ReturnType ReturnValueFls;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    AffectedWLAddr = Fee_lGetWLBeginning ( StateDataPtr->FeeWriteAffectedAddr );
    SrcAddr = StateDataPtr->FeeCurrSectSrcAddr;
    Offset = ( uint16 ) ( ( StateDataPtr->FeeNextFreePageAddr ) &
                          ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );

    if ( Offset == FEE_ZERO ) {
        Fee_lClearFeeReadWriteBuffer();
    }


    ReadWriteBuffPtr = StateDataPtr->FeeReadWriteBuffer + Offset;
    ReadLengthMax = ( uint16 ) FEE_DFLASH_WORDLINE_SIZE - Offset;


    if ( StateDataPtr->FeeWLAffectedType == FEE_LWB_ACROSS_WL_AFFECTED ) {

        if ( SrcAddr >= AffectedWLAddr ) {
            Offset = ( uint16 ) ( SrcAddr & ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );
            LWBBufferPtr = & ( StateDataPtr->FeeLastWrittenBlkBuffer[0] );
            LWBPageCount = ( uint16 ) ( StateDataPtr->FeeLastWrittenBlkInfo.PageCount );
            RemainingPageCount = LWBPageCount - ( uint16 ) StateDataPtr->FeeBlkPageCount;

            if ( RemainingPageCount == FEE_ONE ) {

                ReadLength = FEE_DFLASH_PAGE_SIZE;
                StateDataPtr->FeeWLAffectedType = FEE_LWB_WITHIN_WL_AFFECTED;
            } else {
                ReadLength = ( ( RemainingPageCount - FEE_ONE ) << FEE_THREE );

                if ( ReadLengthMax < ReadLength ) {
                    ReadLength = ReadLengthMax;
                }
            }

            for ( TempIndex = FEE_ZERO; TempIndex < ReadLength; TempIndex++ ) {





                ReadWriteBuffPtr[TempIndex] = LWBBufferPtr[TempIndex + Offset];
            }

            StateDataPtr->FeeCurrSectSrcAddr += ReadLength;
            StateDataPtr->FeePendReqStatus = FEE_PEND_INTR_WRITE;
        } else {

            ReadLength = ( uint16 ) FEE_DFLASH_WORDLINE_SIZE - Offset;
            SrcAddrNextWLAddr = Fee_lGetNextWLAddr ( SrcAddr );
            ReadLengthInWL = ( uint16 ) ( SrcAddrNextWLAddr - SrcAddr );

            if ( ReadLength > ReadLengthInWL ) {
                if ( ( ( boolean ) FALSE != Fee_lIsUnerasableAddr ( SrcAddrNextWLAddr ) ) ||
                        ( SrcAddrNextWLAddr >= AffectedWLAddr ) ) {
                    ReadLength = ReadLengthInWL;
                }
            }


            ReturnValueFls = Fls_17_Pmu_ReadWordsSync (
                                 ( Fls_AddressType ) SrcAddr,
                                 ( uint32 * ) ( void * ) ReadWriteBuffPtr,
                                 ( Fls_LengthType ) ReadLength / FEE_DFLASH_WORD_SIZE, \
                                 FLS_FEE_SECTOR_EVALUATION_DONE );

            SrcAddr += ReadLength;

            while ( Fee_lIsUnerasableAddr ( SrcAddr ) ) {
                SrcAddr = Fee_lGetNextWLAddr ( SrcAddr );
            }

            StateDataPtr->FeeCurrSectSrcAddr = SrcAddr;

            if ( ReturnValueFls == E_OK ) {

                StateDataPtr->FeePendReqStatus = FEE_PEND_INTR_WRITE;
            } else {

                Fee_lHandleWriteFail();
            }
        }
    } else {


        Offset = ( uint16 ) ( SrcAddr & ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );
        LWBBufferPtr = & ( StateDataPtr->FeeLastWrittenBlkBuffer[0] );


        if ( StateDataPtr->FeeWLAffectedType == FEE_LWB_MARKER_COPY_PENDING ) {
            ReadLength = FEE_DFLASH_PAGE_SIZE;
            StateDataPtr->FeeWLAffectedType = FEE_LWB_WITHIN_WL_AFFECTED;
        }




        else if ( StateDataPtr->FeeWLAffectedType == FEE_LWB_WITHIN_WL_AFFECTED ) {




            StateDataPtr->FeeIntrCurrReqPageCount = ( uint16 ) \
                                                    ( ( uint16 ) ( LWBBufferPtr[Offset + FEE_SEVEN] ) << FEE_EIGHT ) | \
                                                    ( LWBBufferPtr[Offset + FEE_SIX] );
            ( StateDataPtr->FeeIntrCurrReqPageCount ) &= ( ( uint16 ) FEE_PAGE_COUNT_MASK );
            ReadLength = ( StateDataPtr->FeeIntrCurrReqPageCount ) << FEE_THREE;

            if ( ReadLength > ReadLengthMax ) {
                ReadLength = ReadLengthMax;
                StateDataPtr->FeeWLAffectedType = FEE_LWB_WITHIN_WL_AFFECTED_CONT;
            } else {
                StateDataPtr->FeeWLAffectedType = FEE_LWB_MARKER_COPY_PENDING;
            }
        } else {
            ReadLength = ( uint16 ) ( ( StateDataPtr->FeeIntrCurrReqPageCount ) -
                                      ( StateDataPtr->FeeBlkPageCount ) );
            ReadLength = ( ReadLength << FEE_THREE );

            StateDataPtr->FeeWLAffectedType = FEE_LWB_MARKER_COPY_PENDING;
        }


        for ( TempIndex = FEE_ZERO; TempIndex < ReadLength; TempIndex++ ) {




            ReadWriteBuffPtr[TempIndex] = LWBBufferPtr[TempIndex + Offset];
        }

        StateDataPtr->FeeCurrSectSrcAddr = SrcAddr + ReadLength;
        StateDataPtr->FeePendReqStatus = FEE_PEND_INTR_WRITE;
    }

    StateDataPtr->FeeLastReadSize = ReadLength;
}
static void Fee_lHandleIntrWrite ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *ReadWriteBuffPtr;
    uint32 DestAddr;
    uint16 Offset;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    StateDataPtr->FeeLastWriteSize = StateDataPtr->FeeLastReadSize;
    DestAddr = StateDataPtr->FeeNextFreePageAddr;
    Offset = ( uint16 ) ( DestAddr & ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );


    if ( Offset == FEE_ZERO ) {
        while ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
            DestAddr = Fee_lGetNextWLAddr ( DestAddr );
        }

        StateDataPtr->FeeNextFreePageAddr = DestAddr;
    }

    if ( StateDataPtr->FeeBlkPageCount == FEE_ZERO ) {
        StateDataPtr->FeeBlockStartAddr = DestAddr;
    }



    ReadWriteBuffPtr = StateDataPtr->FeeReadWriteBuffer + Offset;
    StateDataPtr->FeeBlkPageCount +=
        ( Fee_PageType ) ( ( StateDataPtr->FeeLastWriteSize ) >> FEE_THREE );
    StateDataPtr->FeeUserJobStatus = FEE_JOB_REQSTD;
    StateDataPtr->FeePendReqStatus = FEE_PEND_INTR_COMPARE;


    ( void ) Fls_17_Pmu_Write ( ( Fls_AddressType ) DestAddr,
                                ReadWriteBuffPtr,
                                ( Fls_LengthType ) ( StateDataPtr->FeeLastWriteSize ) );
}
IFX_LOCAL_INLINE void Fee_lHandleIntrWriteCompare ( uint16 UserBlockIndex ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *PendReqStatePtr;
    const Fee_BlockType *BlockPtr;
    Fee_CacheType *UnconfigBlockPtr;
    uint32 DestAddr;
    uint32 TempAddr;
    uint16 BlockNumber;
    uint16 CompareLength;
    uint16 TmpCompareLength;
    uint16 StartOffset;
    uint16 UnconfigBlockIndex;
    Std_ReturnType ReturnValueFls;
    boolean RetVal;

    RetVal = ( boolean ) FALSE;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;



    BlockPtr = FEE_CONFIG_PTR->FeeBlockConfigPtr + UserBlockIndex;
    PendReqStatePtr = & ( StateDataPtr->FeePendReqStatus );

    DestAddr = StateDataPtr->FeeNextFreePageAddr;
    TempAddr = Fee_lGetWLBeginning ( DestAddr );
    CompareLength = ( uint16 ) ( ( DestAddr + ( StateDataPtr->FeeLastWriteSize ) ) -
                                 TempAddr );
    TmpCompareLength = CompareLength;
    CompareLength -= StateDataPtr->FeeComparedLen;

    if ( CompareLength > ( uint16 ) FEE_COMPARE_LEN_MAX ) {
        CompareLength = ( uint16 ) FEE_COMPARE_LEN_MAX;
    }



    ReturnValueFls = Fls_17_Pmu_CompareWordsSync (
                         ( Fls_AddressType ) ( TempAddr + StateDataPtr->FeeComparedLen ),
                         ( uint32 * ) ( void * ) ( StateDataPtr->FeeReadWriteBuffer +
                                 StateDataPtr->FeeComparedLen ),
                         ( ( Fls_LengthType ) CompareLength / FEE_FOUR ) );

    StateDataPtr->FeeComparedLen += CompareLength;

    if ( ReturnValueFls == E_NOT_OK ) {
        StateDataPtr->FeeComparedLen = FEE_ZERO;
        Fee_lHandleWriteFail();
    } else if ( StateDataPtr->FeeComparedLen != TmpCompareLength ) {

    }

    else {
        StateDataPtr->FeeComparedLen = FEE_ZERO;


        StartOffset = ( uint16 ) DestAddr & FEE_DFLASH_WORDLINE_SIZE_1;

        if ( ( StateDataPtr->FeeLastWriteSize == FEE_EIGHT ) &&
                ( ( StateDataPtr->FeeReadWriteBuffer[StartOffset] ) ==
                  FEE_DATA_MARKER_PAGE_ID ) ) {
            BlockNumber = StateDataPtr->FeeCurrReqBlockNum;
            UserBlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );

            if ( UserBlockIndex != FEE_LOG_BLOCK_NOT_FOUND ) {
                StateDataPtr->FeeBlockInfo[UserBlockIndex].Address =
                    StateDataPtr->FeeBlockStartAddr;
            } else {
                UnconfigBlockIndex = FEE_ZERO;

                while ( ( UnconfigBlockIndex < ( StateDataPtr->FeeUnConfigBlockCount ) ) &&
                        ( RetVal == ( boolean ) FALSE ) ) {






                    UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                                       ( FEE_CONFIG_PTR->FeeBlkCnt ) +
                                       UnconfigBlockIndex;

                    if ( ( UnconfigBlockPtr->BlockNumber ) == BlockNumber ) {
                        UnconfigBlockPtr->Address = StateDataPtr->FeeBlockStartAddr;
                        RetVal = ( boolean ) TRUE;
                    } else {
                        UnconfigBlockIndex++;
                    }
                }
            }
        }

        StateDataPtr->FeeNextFreePageAddr += ( StateDataPtr->FeeLastWriteSize );
        *PendReqStatePtr = FEE_PEND_INTR_READ;


        if ( StateDataPtr->FeeWLAffectedType == FEE_LWB_WITHIN_WL_AFFECTED ) {
            StateDataPtr->FeeBlkPageCount = FEE_ZERO;
            StartOffset = ( uint16 ) StateDataPtr->FeeCurrSectSrcAddr &
                          FEE_DFLASH_WORDLINE_SIZE_1;

            if ( Fee_lIsLastWrittenWLAffected ( StartOffset ) == ( boolean ) FALSE ) {

                if ( Fee_lIsWLBeginning ( StateDataPtr->FeeNextFreePageAddr ) != FEE_ZERO ) {
                    StateDataPtr->FeeNextFreePageAddr =
                        Fee_lGetNextWLAddr ( StateDataPtr->FeeNextFreePageAddr );
                }

                while ( Fee_lIsUnerasableAddr ( StateDataPtr->FeeNextFreePageAddr ) ) {
                    StateDataPtr->FeeNextFreePageAddr =
                        Fee_lGetNextWLAddr ( StateDataPtr->FeeNextFreePageAddr );
                }

                Fee_lRegisterWriteRequest ( StateDataPtr->FeePendReqInfo.DataBufferPtr,
                                            BlockPtr );
                StateDataPtr->FeeBlockStartAddr = StateDataPtr->FeeNextFreePageAddr;
            }
        }
    }
}
static void Fee_lLocalWrite ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *PendReqStatePtr;
    uint16 BlockNumber;
    uint16 UserBlockIndex;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    BlockNumber = StateDataPtr->FeePendReqInfo.BlockNumber;
    UserBlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );

    PendReqStatePtr = & ( StateDataPtr->FeePendReqStatus );






    if ( ( boolean ) TRUE == Fee_lIsUserWriteInvldReqstd ( StateDataPtr ) ) {
        Fee_lHandleUserWriteReq ( UserBlockIndex );
    }



    if ( *PendReqStatePtr == FEE_PEND_PREV_COMPARE ) {
        Fee_lHandleUserWriteCompare ( UserBlockIndex );
    }


    if ( *PendReqStatePtr == FEE_PEND_PREV_WRITE_REQ ) {
        Fee_lHandleUserWrite ( UserBlockIndex );
    }



    if ( *PendReqStatePtr == FEE_PEND_INTR_COMPARE ) {
        Fee_lHandleIntrWriteCompare ( UserBlockIndex );
    }


    if ( *PendReqStatePtr == FEE_PEND_INTR_READ ) {
        Fee_lHandleIntrRead();
    }



    if ( *PendReqStatePtr == FEE_PEND_INTR_WRITE ) {
        Fee_lHandleIntrWrite();
    }
}
static void Fee_lRegisterWriteRequest ( uint8 *DataBufferPtr,
                                        const Fee_BlockType * BlockPtr ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    StateDataPtr->FeeStatusFlags.FeeWriteInvldAPICalled = FEE_ONE;
    StateDataPtr->FeeStatusFlags.FeeStartInitGC = FEE_ONE;


    if ( ( BlockPtr->FeeImmediateData == ( unsigned_int ) FEE_IMMEDIATE_DATA ) &&

            ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus
              == ( unsigned_int ) FEE_ZERO )
       ) {
        StateDataPtr->FeePendReqStatus = FEE_REQ_IMM_WRITE;
    } else {
        StateDataPtr->FeePendReqStatus = FEE_REQ_NORM_WRITE;
    }

    StateDataPtr->FeeJobResult = MEMIF_JOB_PENDING;


    StateDataPtr->FeePendReqInfo.BlockNumber = BlockPtr->BlockNumber;
    StateDataPtr->FeePendReqInfo.DataBufferPtr = DataBufferPtr;


    StateDataPtr->FeeCurrReqBlockNum = BlockPtr->BlockNumber;
}
static void Fee_lLocalRead ( void ) {
    Fee_PendReqBufType *PendReqPtr;
    Fee_StateDataType *StateDataPtr;
    uint8 *DataBufferPtr;
    uint32 ActualAddr;
    uint32 TempAddress;
    uint16 ReadLimit;
    uint16 SizeInCurrentWL;
    uint16 ReadLength;
    uint16 BlockNumber;
    uint16 BlockOffset;
    uint16 Length;
    uint16 UserBlockIndex;
    uint16 DataByteCount;
    Std_ReturnType ReturnValue;
    uint8 ReadLengthPages;
    uint8 LoopIndex;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    PendReqPtr = &StateDataPtr->FeePendReqInfo;

    BlockNumber = PendReqPtr->BlockNumber;
    BlockOffset = PendReqPtr->BlockOffset;
    DataBufferPtr = PendReqPtr->DataBufferPtr;
    Length = PendReqPtr->Length;
    DataByteCount = FEE_ONE;

    ReturnValue = E_OK;
    UserBlockIndex = Fee_lGetUsrBlockIndex ( BlockNumber );

    if ( ( boolean ) TRUE == Fee_lIsUserReadReqstd ( StateDataPtr ) ) {

        ReturnValue = Fee_lPerformReadCheck ( UserBlockIndex );

        BlockOffset = Fee_lLocalReadStart ( ReturnValue, UserBlockIndex );
    }



    StateDataPtr->FeeUserReadDestPtr = DataBufferPtr;


    if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_READ_REQ ) {
        if ( BlockOffset > FEE_ZERO ) {
            while ( BlockOffset < FEE_SEVEN ) {


                StateDataPtr->FeeUserReadDestPtr[0] =
                    StateDataPtr->FeeReadWriteBuffer[DataByteCount + BlockOffset];
                BlockOffset++;




                StateDataPtr->FeeUserReadDestPtr++;
            }

            BlockOffset = FEE_ZERO;
            DataByteCount += FEE_EIGHT;
        }

        while ( DataByteCount < StateDataPtr->FeeLastReadSize ) {
            for ( LoopIndex = FEE_ZERO; LoopIndex < FEE_SEVEN; LoopIndex++ ) {


                StateDataPtr->FeeUserReadDestPtr[LoopIndex] =
                    StateDataPtr->FeeReadWriteBuffer[DataByteCount + LoopIndex];
            }




            StateDataPtr->FeeUserReadDestPtr += FEE_SEVEN;
            DataByteCount += FEE_EIGHT;
        }
    }

    if ( ( ReturnValue == E_OK ) ||
            ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_READ_REQ )
       ) {

        ActualAddr = StateDataPtr->FeeCurrSectSrcAddr;

        if ( Fee_lIsWLBeginning ( ActualAddr ) == FEE_ZERO ) {
            ReadLimit = FEE_DATA_BYTES_IN_WORDLINE;
        } else {
            SizeInCurrentWL = ( uint16 ) FEE_DFLASH_WORDLINE_SIZE -
                              ( uint16 ) ( ActualAddr & FEE_DFLASH_WORDLINE_SIZE_1 );
            ReadLimit = ( SizeInCurrentWL >> FEE_THREE ) * FEE_SEVEN;
        }

        if ( Length > ( ReadLimit - BlockOffset ) ) {
            if ( Fee_lIsWLBeginning ( ActualAddr ) != FEE_ZERO ) {
                TempAddress = Fee_lGetNextWLAddr ( ActualAddr );

                if ( ( boolean ) FALSE == Fee_lIsUnerasableAddr ( TempAddress ) ) {
                    ReadLimit = FEE_DATA_BYTES_IN_WORDLINE;
                }
            }
        }

        ReadLimit = ReadLimit - BlockOffset;

        if ( Length > ReadLimit ) {
            ReadLength = ReadLimit;
            Length = Length - ReadLimit;
            StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_READ_REQ;
        } else {
            ReadLength = Length;
            StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_READ_NOTIF;
        }


        StateDataPtr->FeeUserJobStatus = FEE_JOB_REQSTD;

        if ( ( ReadLength + BlockOffset ) > FEE_SEVEN ) {
            ReadLength = ReadLength - ( FEE_SEVEN - BlockOffset );
            ReadLengthPages = ( uint8 ) Fee_lGetDFLASHPages ( ReadLength ) - FEE_ONE;
        } else {
            ReadLengthPages = ( uint8 ) Fee_lGetDFLASHPages ( ReadLength ) - FEE_TWO;
        }

        ReadLength = ( uint16 ) ReadLengthPages << FEE_THREE;

        Fee_lClearFeeReadWriteBuffer();

        StateDataPtr->FeeLastReadSize = ( Fls_LengthType ) ReadLength;

        ( void ) Fls_17_Pmu_Read ( ( Fls_AddressType ) ActualAddr,
                                   StateDataPtr->FeeReadWriteBuffer,
                                   ( Fls_LengthType ) ReadLength );


        StateDataPtr->FeeCurrReqBlockNum = BlockNumber;


        if ( StateDataPtr->FeePendReqStatus == FEE_PEND_PREV_READ_REQ ) {

            ActualAddr += ReadLength;

            while ( Fee_lIsUnerasableAddr ( ActualAddr ) ) {
                ActualAddr = Fee_lGetNextWLAddr ( ActualAddr );
            }

            StateDataPtr->FeeCurrSectSrcAddr = ActualAddr;
        }


        PendReqPtr->BlockOffset = BlockOffset;
        PendReqPtr->Length = Length;
        PendReqPtr->DataBufferPtr = StateDataPtr->FeeUserReadDestPtr;

    }
}
IFX_LOCAL_INLINE uint16 Fee_lLocalReadStart ( Std_ReturnType ReturnValue,
        uint16 UserBlockIndex ) {
    Fee_PendReqBufType *PendReqPtr;
    Fee_StateDataType *StateDataPtr;
    uint32 StartAddr;
    uint16 BlockOffset;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    PendReqPtr = &StateDataPtr->FeePendReqInfo;
    BlockOffset = PendReqPtr->BlockOffset;

    if ( ReturnValue == E_NOT_OK ) {
        StateDataPtr->FeePendReqStatus = FEE_PEND_PREV_NO_REQ;

        if ( FEE_CONFIG_PTR->FeeNvmJobErrorNotification != NULL_PTR ) {
            ( FEE_CONFIG_PTR->FeeNvmJobErrorNotification ) ();
        }
    }

    else {

#if (FEE_GET_PREV_DATA_API == STD_ON)

        if ( PendReqPtr->GetPrevCopy == FEE_ONE ) {
            StartAddr = ( StateDataPtr->FeeBlockInfo[UserBlockIndex].PrevCopyAddress )
                        + FEE_DFLASH_PAGE_SIZE;
        } else
#endif
        {
            StartAddr = ( StateDataPtr->FeeBlockInfo[UserBlockIndex].Address )
                        + FEE_DFLASH_PAGE_SIZE;
        }

        do {
            if ( Fee_lIsWLBeginning ( StartAddr ) == FEE_ZERO ) {
                while ( Fee_lIsUnerasableAddr ( StartAddr ) ) {
                    StartAddr = Fee_lGetNextWLAddr ( StartAddr );
                }
            }

            if ( BlockOffset >= FEE_SEVEN ) {
                StartAddr += FEE_DFLASH_PAGE_SIZE;
                BlockOffset -= FEE_SEVEN;
            }
        } while ( BlockOffset >= FEE_SEVEN );

        StateDataPtr->FeeCurrSectSrcAddr = StartAddr;
    }

    return ( BlockOffset );
}
static void Fee_lGCErrorHandler ( uint8 Error ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    switch ( Error ) {

    case FEE_GC_WRITE: {

#if (FEE_GC_WRITE_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( FEE_E_GC_WRITE, DEM_EVENT_STATUS_FAILED );
#endif

        break;
    }


    case FEE_GC_READ: {

#if (FEE_GC_READ_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( FEE_E_GC_READ, DEM_EVENT_STATUS_FAILED );
#endif

        break;
    }


    case FEE_GC_ERASE: {

#if (FEE_GC_ERASE_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( FEE_E_GC_ERASE, DEM_EVENT_STATUS_FAILED );
#endif

        break;
    }


    default: {

#if (FEE_GC_TRIG_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( FEE_E_GC_TRIG, DEM_EVENT_STATUS_FAILED );
#endif

        break;
    }
    }

    if ( ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_START_COPY ) ||
            ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_WRITE ) ||
            ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_READ_NXTPAGE ) ) {
        StateDataPtr->FeeGcState = FEE_GC_UNCFG_START_COPY;
        Fee_lGcDiscardUnconfigBlk();
    } else {
        Fee_lHandleGcFail();
    }
}
IFX_LOCAL_INLINE void Fee_lHandleGcFail ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    StateDataPtr->FeeGcState = FEE_GC_FAIL;


    if ( FEE_CONFIG_PTR->FeeIllegalStateNotification != NULL_PTR ) {

        FEE_CONFIG_PTR->FeeIllegalStateNotification();
    }
}
static void Fee_lGcRead ( Fls_AddressType Position, uint16 Offset ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *GcReadWriteBufferPtr;
    Fee_PageType PendingPageCount;
    Fls_LengthType ReadLength;
    uint16 PendingBlockSize;
    uint16 GcSrcAddrOffset;

    ReadLength = FEE_DFLASH_PAGE_SIZE;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    PendingPageCount = StateDataPtr->FeeGcCurrBlkInfo.PageCount -
                       StateDataPtr->FeeBlkPageCount;
    PendingBlockSize = ( uint16 ) PendingPageCount << FEE_THREE;

    if ( PendingPageCount > FEE_ZERO ) {
        if ( PendingBlockSize > ( FEE_DFLASH_WORDLINE_SIZE - Offset ) ) {
            ReadLength = ( Fls_LengthType ) FEE_DFLASH_WORDLINE_SIZE - Offset;
        } else {
            ReadLength = ( Fls_LengthType ) PendingBlockSize;
        }

        GcSrcAddrOffset = ( uint16 ) ( Position & FEE_DFLASH_WORDLINE_SIZE_1 );

        if ( ReadLength > ( ( Fls_LengthType ) FEE_DFLASH_WORDLINE_SIZE - GcSrcAddrOffset ) ) {
            if ( Fee_lIsUnerasableAddr ( Position + FEE_DFLASH_WORDLINE_SIZE ) ) {
                ReadLength = ( Fls_LengthType ) FEE_DFLASH_WORDLINE_SIZE - GcSrcAddrOffset;
            }
        }
    }



    GcReadWriteBufferPtr = StateDataPtr->FeeGcReadWriteBuffer + Offset;


    ( void ) Fls_17_Pmu_Read ( Position, GcReadWriteBufferPtr, ReadLength );

    StateDataPtr->FeeLastReadSize = ReadLength;
    StateDataPtr->FeeIntrJobStatus = FEE_JOB_REQSTD;
    StateDataPtr->FeeIntrJob = FEE_READ_JOB;
}
static uint8 Fee_lGcWrite ( Fls_AddressType Position, uint16 Offset ) {
    Std_ReturnType ReturnValueFls;
    Fee_StateDataType *StateDataPtr;
    uint8 *GcReadWriteBufferPtr;
    uint8 Error;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    Error = FEE_ZERO;



    GcReadWriteBufferPtr = StateDataPtr->FeeGcReadWriteBuffer + Offset;
    StateDataPtr->FeeIntrJobStatus = FEE_JOB_REQSTD;
    StateDataPtr->FeeIntrJob = FEE_WRITE_JOB;
    StateDataPtr->FeeLastWriteSize = StateDataPtr->FeeLastReadSize;

    ReturnValueFls = Fls_17_Pmu_Write ( Position,
                                        GcReadWriteBufferPtr,
                                        StateDataPtr->FeeLastWriteSize );


    if ( ReturnValueFls == E_NOT_OK ) {



        Error = FEE_GC_WRITE;
    }

    return ( Error );
}
IFX_LOCAL_INLINE void Fee_lGcRequested ( void ) {
    Fee_CacheType *CachePtr;
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *UnconfigBlockPtr;
    uint16 BlockCount;
    uint8 GcState;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    CachePtr = StateDataPtr->FeeBlockInfo;
    BlockCount = FEE_ZERO;

    do {
        CachePtr->Status.Copied = FEE_ZERO;
        CachePtr->Status.PrevCopyCopied = FEE_ZERO;
        BlockCount++;


        CachePtr++;
    } while ( BlockCount != FEE_CONFIG_PTR->FeeBlkCnt );


    if ( StateDataPtr->FeeStatusFlags.FeeCurrSector == ( unsigned_int ) FEE_ZERO ) {
        StateDataPtr->FeeGcDestAddr = StateDataPtr->FeeSectorInfo[1].NextFreeWLAddr;
        StateDataPtr->FeeGcSrcAddr = FEE_DFLASH_BANK0_BASE;
    } else {
        StateDataPtr->FeeGcDestAddr = StateDataPtr->FeeSectorInfo[0].NextFreeWLAddr;
        StateDataPtr->FeeGcSrcAddr = FEE_DFLASH_BANK1_BASE;
    }

    StateDataPtr->FeeBlkPageCount = FEE_ZERO;
    StateDataPtr->FeeStatusFlags.FeeBlkModified = FEE_ZERO;
    StateDataPtr->FeeGCCopyIndex = FEE_ZERO;


    GcState = FEE_GC_START_COPY;

    StateDataPtr->FeeGcBlkIndexInWL = FEE_ZERO;


    if ( ( FEE_CONFIG_PTR->FeeGCConfigSetting.FeeUnconfigBlock ==
            FEE_UNCONFIG_BLOCK_KEEP )
            && ( StateDataPtr->FeeUnConfigBlockCount != FEE_ZERO ) ) {
        BlockCount = FEE_ZERO;

        while ( BlockCount < StateDataPtr->FeeUnConfigBlockCount ) {




            UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                               ( FEE_CONFIG_PTR->FeeBlkCnt ) +
                               BlockCount;
            UnconfigBlockPtr->Status.Copied = FEE_ZERO;
            BlockCount++;
        }

        StateDataPtr->FeeGCUnconfigBlkCopyIndex = FEE_ZERO;
        GcState = FEE_GC_UNCFG_START_COPY;
    }

    StateDataPtr->FeeGcState = GcState;
}
static void Fee_lGcPrologue ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    if ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_DONE ) {
        if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_READ_NXTPAGE ) {

            StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;

            if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {

#if (FEE_GC_READ_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
                Dem_ReportErrorStatus ( FEE_E_GC_READ, DEM_EVENT_STATUS_FAILED );
#endif



                Fee_lGcDiscardUnconfigBlk();

                StateDataPtr->FeeGcState = FEE_GC_UNCFG_START_COPY;
            } else {
                StateDataPtr->FeeGcState = FEE_GC_UNCFG_COPY_WRITE;
            }
        }

        else if ( StateDataPtr->FeeGcState == FEE_GC_COPY_READ_NXTPAGE ) {
            StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;

            if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {
                Fee_lGCErrorHandler ( FEE_GC_READ );
            } else {
                StateDataPtr->FeeGcState = FEE_GC_COPY_WRITE;
            }
        } else {

        }
    }
}
static void Fee_lGcDiscardUnconfigBlk ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *UnconfigBlockPtr;
    Fee_CacheType *NextUnconfigBlockPtr;
    uint16 BlockIndex;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                       ( FEE_CONFIG_PTR->FeeBlkCnt );
    BlockIndex = FEE_ZERO;


    while ( ( BlockIndex < ( StateDataPtr->FeeUnConfigBlockCount ) ) &&
            ( StateDataPtr->FeeGcCurrBlkInfo.BlockNumber !=
              UnconfigBlockPtr->BlockNumber ) ) {
        BlockIndex++;


        UnconfigBlockPtr++;
    }

    ( StateDataPtr->FeeUnConfigBlockCount )--;

    while ( BlockIndex < ( StateDataPtr->FeeUnConfigBlockCount ) ) {


        NextUnconfigBlockPtr = UnconfigBlockPtr + FEE_ONE;
        UnconfigBlockPtr->BlockNumber = NextUnconfigBlockPtr->BlockNumber;
        UnconfigBlockPtr->Address = NextUnconfigBlockPtr->Address;
        BlockIndex++;


        UnconfigBlockPtr++;
    }
}
static boolean Fee_lGcCheckBlkCopy ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *CachePtr;
    uint16 BlockCount;
    uint8 RetVal;

    RetVal = FEE_ZERO;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BlockCount = StateDataPtr->FeeGCCopyIndex;


    CachePtr = StateDataPtr->FeeBlockInfo + BlockCount;

    while ( ( RetVal == FEE_ZERO ) && ( BlockCount != FEE_CONFIG_PTR->FeeBlkCnt ) ) {

        if ( ( CachePtr->Status.Consistent == ( unsigned_int ) FEE_ONE ) &&
                ( CachePtr->Status.Copied == ( unsigned_int ) FEE_ZERO ) ) {
            RetVal = FEE_ONE;
        } else {
            BlockCount++;


            CachePtr++;
        }
    }

    StateDataPtr->FeeGCCopyIndex = BlockCount;

    return ( RetVal );
}
static void Fee_lGcStartCopy ( void ) {
    Fee_CacheType *CachePtr;
    Fee_CacheType *UnconfigBlockPtr;
    Fee_StateDataType *StateDataPtr;
    uint32 DestAddr;
    uint16 Offset;
    uint16 Index;
    boolean StateFlag;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    if ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_DONE ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;

        if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {
            Fee_lGCErrorHandler ( FEE_GC_READ );
        } else {
            if ( StateDataPtr->FeeGcState == FEE_GC_START_COPY ) {
                StateDataPtr->FeeGcState = FEE_GC_COPY_WRITE;
            } else {
                StateDataPtr->FeeGcState = FEE_GC_UNCFG_COPY_WRITE;
            }
        }
    } else {

        DestAddr = ( uint32 ) StateDataPtr->FeeGcDestAddr;



        if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_START_COPY ) {
            StateFlag = Fee_lGcCheckUnconfigBlkCopy();
        } else {

            StateFlag = Fee_lGcCheckBlkCopy();

            if ( StateFlag == ( boolean ) FALSE ) {

                if ( StateDataPtr->FeeStatusFlags.FeeBlkModified == ( unsigned_int ) FEE_ONE ) {
                    StateDataPtr->FeeStatusFlags.FeeBlkModified = FEE_ZERO;
                    StateDataPtr->FeeGCCopyIndex = FEE_ZERO;
                    StateFlag = Fee_lGcCheckBlkCopy();
                }
            }
        }


        if ( StateFlag == ( boolean ) TRUE ) {
            if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_START_COPY ) {




                UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                                   ( FEE_CONFIG_PTR->FeeBlkCnt ) +
                                   ( StateDataPtr->FeeGCUnconfigBlkCopyIndex );
                StateDataPtr->FeeGcSrcAddr = UnconfigBlockPtr->Address;
            }


            else {
                CachePtr = StateDataPtr->FeeBlockInfo + StateDataPtr->FeeGCCopyIndex;
                StateDataPtr->FeeGcSrcAddr = CachePtr->Address;
            }

            StateDataPtr->FeeBlkPageCount = FEE_ZERO;
            Offset = ( uint16 ) ( DestAddr & ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );

            if ( Offset == FEE_ZERO ) {
                Fee_lClearFeeGcReadWriteBuffer();
            }





            ( void ) Fls_17_Pmu_ReadWordsSync (
                ( Fls_AddressType ) StateDataPtr->FeeGcSrcAddr,
                ( uint32 * ) ( void * ) ( StateDataPtr->FeeGcReadWriteBuffer + Offset ),
                ( Fls_LengthType ) FEE_TWO, FLS_FEE_SECTOR_EVALUATION_DONE );
            Fee_lUpdateGcCurrBlockInfo();
            Fee_lGcRead ( ( Fls_AddressType ) ( StateDataPtr->FeeGcSrcAddr ), Offset );
        }

        else {
            if ( Fee_lIsWLBeginning ( DestAddr ) != FEE_ZERO ) {
                DestAddr = Fee_lGetNextWLAddr ( DestAddr );
            }

            Fee_lClearFeeGcReadWriteBuffer();
            StateDataPtr->FeeGcDestAddr = DestAddr;


            StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;

            if ( StateDataPtr->FeeGcState == FEE_GC_START_COPY ) {




                Index = FEE_ZERO;

                do {
                    CachePtr = & ( StateDataPtr->FeeBlockInfo[Index] );

                    if ( CachePtr->Status.PrevCopyCopied == ( unsigned_int ) FEE_ZERO ) {
#if (FEE_GET_PREV_DATA_API == STD_ON)
                        CachePtr->PrevCopyAddress = FEE_ZERO;
#endif
                        CachePtr->Status.PrevCopyValid = FEE_ZERO;
                        CachePtr->Status.PrevCopyConsistent = FEE_ZERO;
                        CachePtr->Status.PrevCopyCopied = FEE_ZERO;
                    }

                    Index++;
                } while ( Index < FEE_CONFIG_PTR->FeeBlkCnt );


                StateDataPtr->FeeGcState = FEE_GC_MARK_SECTOR1_V_SP;
            } else {


                StateDataPtr->FeeGcState = FEE_GC_START_COPY;
            }
        }
    }
}
static uint8 Fee_lGcStartCopyWrite ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_GcBlkInfoType *GcCurrBlkPtr;
    uint32 DestAddr;
    uint32 PageCount;
    uint32 FreePages;
    uint16 Offset;
    uint8 BankNumber;
    uint8 Error;

    Error = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    GcCurrBlkPtr = & ( StateDataPtr->FeeGcCurrBlkInfo );

    if ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_DONE ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;

        if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {
            Fee_lGCErrorHandler ( FEE_GC_WRITE );
        } else {
            Fee_lGcBlkCompare();
        }
    } else if ( StateDataPtr->FeeComparedLen != ( uint16 ) 0 ) {
        Fee_lGcBlkCompare();
    } else {

        DestAddr = ( uint32 ) StateDataPtr->FeeGcDestAddr;

        if ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
            DestAddr = Fee_lGetNextWLAddr ( DestAddr );
        }

        StateDataPtr->FeeGcDestAddr = DestAddr;


        if ( StateDataPtr->FeeBlkPageCount == FEE_ZERO ) {

            BankNumber = ( uint8 ) StateDataPtr->FeeStatusFlags.FeeCurrSector ^ FEE_ONE;

            FreePages = Fee_lGetFreeDFLASHPages ( BankNumber, DestAddr );

            PageCount = ( uint32 ) StateDataPtr->FeeGcCurrBlkInfo.PageCount;

            if ( ( boolean ) TRUE == Fee_lIsSectorThresholdCrossed ( FreePages, PageCount ) ) {
                Error = FEE_GC_TRIG;
            }
        }

        if ( Error == FEE_ZERO ) {
            Offset = ( uint16 ) ( DestAddr & FEE_DFLASH_WORDLINE_SIZE_1 );

            if ( Offset == FEE_ZERO ) {
                StateDataPtr->FeeGcFirstBlkNumInWL = GcCurrBlkPtr->BlockNumber;
                StateDataPtr->FeeGcBlkIndexInWL = FEE_ZERO;
            }

            if ( StateDataPtr->FeeBlkPageCount == FEE_ZERO ) {
                StateDataPtr->FeeBlockStartAddr = DestAddr;
            }

            Error = Fee_lGcWrite ( ( Fls_AddressType ) DestAddr, Offset );
        }
    }

    return ( Error );
}
static void Fee_lGcCopyReadNxtPage ( void ) {
    uint32 SrcAddr;
    Fee_StateDataType *StateDataPtr;
    uint16 Offset;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;




    Offset = ( uint16 ) ( ( StateDataPtr->FeeGcDestAddr ) &
                          ( uint32 ) FEE_DFLASH_WORDLINE_SIZE_1 );
    SrcAddr = StateDataPtr->FeeGcSrcAddr;

    if ( Fee_lIsUnerasableAddr ( SrcAddr ) ) {
        SrcAddr = Fee_lGetNextWLAddr ( SrcAddr );
    }

    StateDataPtr->FeeGcSrcAddr = SrcAddr;
    Fee_lGcRead ( ( Fls_AddressType ) ( StateDataPtr->FeeGcSrcAddr ), Offset );
}
IFX_LOCAL_INLINE void Fee_lGcBlkCompare ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_GcBlkInfoType *GcCurrBlkPtr;
    Fee_CacheType *CachePtr;
    Fee_CacheType *UnconfigBlockPtr;
    uint32 DestAddr;
    Fls_AddressType CompAddr;
    Fls_LengthType CompLength;
    Fls_LengthType TmpCompareLength;
    uint16 BlockNumber;
    uint16 Index;
    Std_ReturnType ReturnVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    CachePtr = StateDataPtr->FeeBlockInfo;


    UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                       ( FEE_CONFIG_PTR->FeeBlkCnt );
    GcCurrBlkPtr = & ( StateDataPtr->FeeGcCurrBlkInfo );

    DestAddr = StateDataPtr->FeeGcDestAddr;

    CompAddr = ( Fls_AddressType ) Fee_lGetWLBeginning ( DestAddr );

    CompLength = ( StateDataPtr->FeeGcDestAddr ) &
                 ( Fls_LengthType ) FEE_DFLASH_WORDLINE_SIZE_1;
    CompLength += ( StateDataPtr->FeeLastWriteSize );
    TmpCompareLength = CompLength;

    CompLength -= StateDataPtr->FeeComparedLen;

    if ( CompLength > ( Fls_LengthType ) FEE_COMPARE_LEN_MAX ) {
        CompLength = ( Fls_LengthType ) FEE_COMPARE_LEN_MAX;
    }


    ReturnVal = Fls_17_Pmu_CompareWordsSync (
                    ( CompAddr + StateDataPtr->FeeComparedLen ),
                    ( uint32 * ) ( void * ) ( StateDataPtr->FeeGcReadWriteBuffer +
                            StateDataPtr->FeeComparedLen ),
                    CompLength / FEE_DFLASH_WORD_SIZE );

    StateDataPtr->FeeComparedLen += ( uint16 ) CompLength;

    if ( ReturnVal == E_NOT_OK ) {
        StateDataPtr->FeeComparedLen = FEE_ZERO;

        if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
            StateDataPtr->FeeIntrJobFailCount++;

            if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_WRITE ) {
                if ( StateDataPtr->FeeGcBlkIndexInWL != FEE_ZERO ) {
                    Fee_lHandleUnConfigGcCopyError();
                }

                StateDataPtr->FeeGcState = FEE_GC_UNCFG_START_COPY;
            } else {
                if ( StateDataPtr->FeeGcBlkIndexInWL != FEE_ZERO ) {
                    Fee_lHandleConfigGcCopyError();
                }

                StateDataPtr->FeeGcState = FEE_GC_START_COPY;
            }

            DestAddr = Fee_lGetNextWLAddr ( DestAddr );
            StateDataPtr->FeeGcDestAddr = DestAddr;
        } else {
            if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_WRITE ) {
                Fee_lGcDiscardUnconfigBlk();
                StateDataPtr->FeeGcState = FEE_GC_UNCFG_START_COPY;
            } else {
                Fee_lGCErrorHandler ( FEE_GC_WRITE );
            }
        }
    } else if ( StateDataPtr->FeeComparedLen != ( uint16 ) TmpCompareLength ) {

    }

    else {
        StateDataPtr->FeeComparedLen = FEE_ZERO;
        StateDataPtr->FeeGcSrcAddr += StateDataPtr->FeeLastWriteSize;
        StateDataPtr->FeeGcDestAddr += StateDataPtr->FeeLastWriteSize;

        StateDataPtr->FeeBlkPageCount +=
            ( Fee_PageType ) ( StateDataPtr->FeeLastWriteSize >> FEE_THREE );

        if ( StateDataPtr->FeeBlkPageCount == ( GcCurrBlkPtr->PageCount + FEE_ONE ) ) {


            if ( GcCurrBlkPtr->BlockNumber != StateDataPtr->FeeGcPrevBlockNumber ) {
                StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;
            }

            BlockNumber = GcCurrBlkPtr->BlockNumber;

            if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_WRITE ) {



                UnconfigBlockPtr += ( StateDataPtr->FeeGCUnconfigBlkCopyIndex );
                UnconfigBlockPtr->Status.Copied = FEE_ONE;
                StateDataPtr->FeeGcLWBGcSrcAddr[StateDataPtr->FeeGcBlkIndexInWL] =
                    UnconfigBlockPtr->Address;
                UnconfigBlockPtr->Address = StateDataPtr->FeeBlockStartAddr;
                StateDataPtr->FeeGCUnconfigBlkCopyIndex++;


                StateDataPtr->FeeGcState = FEE_GC_UNCFG_START_COPY;
            } else {
                Index = Fee_lGetUsrBlockIndex ( BlockNumber );



                CachePtr = CachePtr + Index;
                CachePtr->Status.Copied = FEE_ONE;
                StateDataPtr->FeeGcLWBGcSrcAddr[StateDataPtr->FeeGcBlkIndexInWL] =
                    CachePtr->Address;
                CachePtr->Address = StateDataPtr->FeeBlockStartAddr;
                StateDataPtr->FeeGCCopyIndex++;


                StateDataPtr->FeeGcState = FEE_GC_START_COPY;
            }


            StateDataPtr->FeeGcPrevBlockNumber = GcCurrBlkPtr->BlockNumber;

            ( StateDataPtr->FeeGcBlkIndexInWL )++;
        } else {
            if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_WRITE ) {
                StateDataPtr->FeeGcState = FEE_GC_UNCFG_COPY_READ_NXTPAGE;
            } else {
                StateDataPtr->FeeGcState = FEE_GC_COPY_READ_NXTPAGE;
            }
        }
    }
}
IFX_LOCAL_INLINE void Fee_lHandleUnConfigGcCopyError ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *UnconfigBlockPtr;
    uint16 BlockIndex;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                       ( FEE_CONFIG_PTR->FeeBlkCnt );
    BlockIndex = FEE_ZERO;


    while ( ( BlockIndex < ( StateDataPtr->FeeUnConfigBlockCount ) ) &&
            ( ( UnconfigBlockPtr->BlockNumber ) != StateDataPtr->FeeGcFirstBlkNumInWL ) ) {
        BlockIndex++;


        UnconfigBlockPtr++;
    }

    StateDataPtr->FeeGCUnconfigBlkCopyIndex = BlockIndex;


    for ( BlockIndex = FEE_ZERO;
            BlockIndex < StateDataPtr->FeeGcBlkIndexInWL;
            BlockIndex++ ) {
        UnconfigBlockPtr->Status.Copied = FEE_ZERO;
        UnconfigBlockPtr->Address = StateDataPtr->FeeGcLWBGcSrcAddr[BlockIndex];


        UnconfigBlockPtr++;
    }

    StateDataPtr->FeeGcBlkIndexInWL = FEE_ZERO;
}
IFX_LOCAL_INLINE void Fee_lHandleConfigGcCopyError ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *CachePtr;
    uint16 BlockIndex;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BlockIndex = Fee_lGetUsrBlockIndex ( StateDataPtr->FeeGcFirstBlkNumInWL );
    CachePtr = & ( StateDataPtr->FeeBlockInfo[BlockIndex] );

    StateDataPtr->FeeGCCopyIndex = BlockIndex;

    for ( BlockIndex = FEE_ZERO;
            BlockIndex < StateDataPtr->FeeGcBlkIndexInWL;
            BlockIndex++ ) {
        if ( CachePtr->Status.Copied == ( unsigned_int ) FEE_ONE ) {


            CachePtr->Status.Copied = FEE_ZERO;
            CachePtr->Address = StateDataPtr->FeeGcLWBGcSrcAddr[BlockIndex];
        } else {




            CachePtr->Status.PrevCopyCopied = FEE_ZERO;
        }


        CachePtr++;
    }

    StateDataPtr->FeeGcBlkIndexInWL = FEE_ZERO;
}
static uint8 Fee_lGcErasePrevSector ( uint8 GcState ) {
    Fee_StateDataType *StateDataPtr;
    Std_ReturnType ReturnValueFls;
    uint8 Error;

    Error = FEE_ZERO;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    if ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_DONE ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;

        if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {
            Fee_lGCErrorHandler ( FEE_GC_ERASE );
        } else {
            Fee_lGcEraseCompare ( GcState );
        }
    } else if ( ( StateDataPtr->FeeSectorCount < FLS_ERASE_SECTORS ) &&
                ( StateDataPtr->FeeSectorCount > ( uint8 ) 0 ) ) {
        Fee_lGcEraseCompare ( GcState );
    } else {


        StateDataPtr->FeeIntrJobStatus = FEE_JOB_REQSTD;
        StateDataPtr->FeeIntrJob = FEE_ERASE_JOB;

        ReturnValueFls = Fls_17_Pmu_Erase (
                             ( Fls_AddressType ) StateDataPtr->FeeGcDestAddr,
                             ( Fls_LengthType ) FEE_DFLASH_SECTOR_SIZE );


        if ( ReturnValueFls == E_NOT_OK ) {


            Error = FEE_GC_ERASE;
        }
    }

    return ( Error );
}
IFX_LOCAL_INLINE void Fee_lGcEraseCompare ( uint8 GcState ) {
    Fee_StateDataType *StateDataPtr;
    uint32 BankNumber;
    Std_ReturnType ReturnVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    if ( StateDataPtr->FeeSectorCount == 0U ) {
        StateDataPtr->FeeUnErasableWLAddrTemp = FEE_ZERO;
        StateDataPtr->FeeUnErasableWLCountTemp = FEE_ZERO;
    }

    if ( StateDataPtr->FeeGcDestAddr == FEE_DFLASH_BANK1_BASE ) {
        BankNumber = FEE_ONE;
    } else {
        BankNumber = FEE_ZERO;
    }

    ReturnVal = Fls_17_Pmu_VerifySectorErase ( BankNumber,
                & ( StateDataPtr->FeeUnErasableWLAddrTemp ),
                & ( StateDataPtr->FeeUnErasableWLCountTemp ),
                StateDataPtr->FeeSectorCount );

    if ( ReturnVal == E_NOT_OK ) {
        Fee_lGCErrorHandler ( FEE_GC_ERASE );
    } else {
        StateDataPtr->FeeSectorCount++;

        if ( StateDataPtr->FeeSectorCount == FLS_ERASE_SECTORS ) {
            StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLCount =
                StateDataPtr->FeeUnErasableWLCountTemp;
            StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLAddr =
                StateDataPtr->FeeUnErasableWLAddrTemp;

            if ( GcState == FEE_GC_ERASE_PREV_SECTOR ) {
                GcState = FEE_GC_MARK_SECTOR0_E_SP;
            }

            else {





                StateDataPtr->FeeStateCount += FEE_ONE;
                GcState = FEE_GC_INIT_MARK_SECTOR0_E_SP;
            }

            StateDataPtr->FeeGcState = GcState;
            StateDataPtr->FeeSectorCount = FEE_ZERO;
        }
    }
}
static uint8 Fee_lGcProgramStatePage ( uint8 GcState ) {
    uint32 DestAddr;
    uint32 FreePages;
    uint32 PageCount;
    Fee_StateDataType *StateDataPtr;
    uint8 BankNumber;
    uint8 Error;

    Error = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    if ( StateDataPtr->FeeIntrJobStatus == FEE_JOB_DONE ) {
        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;

        if ( StateDataPtr->FeeIntrJobResult == FEE_JOB_FAIL ) {
            Fee_lGCErrorHandler ( FEE_GC_WRITE );
        } else {
            Fee_lGcStatePageCompare ( GcState );
        }
    } else {
        DestAddr = StateDataPtr->FeeGcDestAddr;

        if ( DestAddr >= FEE_DFLASH_BANK1_BASE ) {
            BankNumber = FEE_ONE;
        } else {
            BankNumber = FEE_ZERO;
        }

        switch ( GcState ) {
        case FEE_GC_MARK_SECTOR1_V_SP:
        case FEE_GC_MARK_SECTOR0_E_SP:
        case FEE_GC_INIT_MARK_SECTOR0_E_SP: {
            if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
                if ( GcState == FEE_GC_MARK_SECTOR1_V_SP ) {
                    Fee_lPrepareStatePageBuffer ( BankNumber, FEE_VALID );
                } else {
                    Fee_lPrepareStatePageBuffer ( BankNumber, FEE_ERASED );
                }
            } else {


                Fee_lClearMarkerBuffer();
            }

            if ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
                DestAddr = Fee_lGetNextWLAddr ( DestAddr );
            }

            StateDataPtr->FeeGcDestAddr = DestAddr;



            BankNumber = ( uint8 ) StateDataPtr->FeeStatusFlags.FeeCurrSector ^ FEE_ONE;

            FreePages = Fee_lGetFreeDFLASHPages ( BankNumber, DestAddr );

            PageCount = FEE_DFLASH_WORDLINE_SIZE / FEE_DFLASH_PAGE_SIZE;

            if ( ( boolean ) TRUE == Fee_lIsSectorEndCrossed ( FreePages, PageCount ) ) {
                Error = FEE_GC_TRIG;
            } else {
                StateDataPtr->FeeLastReadSize = FEE_STATEPAGE_PROGRAM_SIZE;
                Error = Fee_lGcWrite ( ( Fls_AddressType ) DestAddr, FEE_ZERO );
            }

            break;
        }







        default: {
            Fee_lPrepareMarkerBuffer();
            StateDataPtr->FeeLastReadSize = FEE_STATEPAGE_MARKER_SIZE;
            Error = Fee_lGcWrite ( ( Fls_AddressType ) ( DestAddr + FEE_STATEPAGE_DATA_SIZE ),
                                   FEE_STATEPAGE_DATA_SIZE );
            break;
        }
        }
    }

    return ( Error );
}
IFX_LOCAL_INLINE void Fee_lGcStatePageCompare ( uint8 GcState ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    uint8 *SrcAddr;
    uint32 DestAddr;
    uint32 BankNumber;
    Std_ReturnType ReturnVal1;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    DestAddr = StateDataPtr->FeeGcDestAddr;
    SrcAddr = StateDataPtr->FeeGcReadWriteBuffer;
    ReturnVal1 = Fls_17_Pmu_CompareWordsSync (
                     ( Fls_AddressType ) DestAddr,
                     ( uint32 * ) ( void * ) SrcAddr,
                     ( Fls_LengthType ) FEE_STATEPAGE_SIZE / FEE_FOUR );

    if ( ReturnVal1 == E_NOT_OK ) {
        if ( StateDataPtr->FeeIntrJobFailCount == FEE_ZERO ) {
            StateDataPtr->FeeIntrJobFailCount++;
            DestAddr = Fee_lGetNextWLAddr ( DestAddr );
            StateDataPtr->FeeGcDestAddr = DestAddr;

            switch ( GcState ) {
            case FEE_GC_MARK_SECTOR1_V_SP:
            case FEE_GC_MARK_SECTOR1_V_M: {
                GcState = FEE_GC_MARK_SECTOR1_V_SP;
                break;
            }

            case FEE_GC_MARK_SECTOR0_E_SP:
            case FEE_GC_MARK_SECTOR0_E_M: {
                GcState = FEE_GC_MARK_SECTOR0_E_SP;
                break;
            }






            default: {
                GcState = FEE_GC_INIT_MARK_SECTOR0_E_SP;
                break;
            }
            }

            StateDataPtr->FeeGcState = GcState;
        } else {
            Fee_lGCErrorHandler ( FEE_GC_WRITE );
        }
    } else {
        switch ( GcState ) {
        case FEE_GC_MARK_SECTOR1_V_SP: {
            GcState = FEE_GC_MARK_SECTOR1_V_M;
            break;
        }

        case FEE_GC_MARK_SECTOR1_V_M: {
            StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;

            StateDataPtr->FeeStatusFlags.FeeCurrSector ^= FEE_ONE;


            BankNumber = StateDataPtr->FeeStatusFlags.FeeCurrSector;
            SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];
            SectorInfoPtr->StatePageAddr = DestAddr;
            SectorInfoPtr->NextFreeWLAddr = Fee_lGetNextWLAddr ( DestAddr );

            StateDataPtr->FeeNextFreePageAddr = SectorInfoPtr->NextFreeWLAddr;

            StateDataPtr->FeeLastWrittenBlkInfo.BlockNumber = FEE_ZERO;
            StateDataPtr->FeeLastWrittenBlkInfo.Status.Consistent = FEE_ZERO;

            if ( BankNumber == FEE_ZERO ) {
                StateDataPtr->FeeGcDestAddr = FEE_DFLASH_BANK1_BASE;
            } else {
                StateDataPtr->FeeGcDestAddr = FEE_DFLASH_BANK0_BASE;
            }


            GcState = FEE_GC_ERASE_PREV_SECTOR;
            break;
        }

        case FEE_GC_MARK_SECTOR0_E_SP: {
            GcState = FEE_GC_MARK_SECTOR0_E_M;
            break;
        }

        case FEE_GC_INIT_MARK_SECTOR0_E_SP: {
            GcState = FEE_GC_INIT_MARK_SECTOR0_E_M;
            break;
        }





        default: {
            StateDataPtr->FeeIntrJobFailCount = FEE_ZERO;

            BankNumber = StateDataPtr->FeeStatusFlags.FeeCurrSector;

            BankNumber = BankNumber ^ FEE_ONE;

            SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];
            SectorInfoPtr->StatePageAddr = DestAddr;
            SectorInfoPtr->NextFreeWLAddr = Fee_lGetNextWLAddr ( DestAddr );

            if ( GcState == FEE_GC_MARK_SECTOR0_E_M ) {
                GcState = FEE_GC_IDLE;
            } else {
                GcState = FEE_GC_REQUESTED;
            }

            break;
        }
        }

        StateDataPtr->FeeGcState = GcState;
    }
}
static void Fee_lGarbageCollection ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 Error;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    Error = FEE_ZERO;


    Fee_lGcPrologue();







    if ( StateDataPtr->FeeGcState == FEE_GC_REQUESTED ) {
#if (FEE_UNCFG_BLK_OVERFLOW_HANDLE == FEE_STOP_AT_GC)

        if ( StateDataPtr->FeeUncfgBlksExceeded != FEE_UNCONFIG_BLK_LIMIT_CROSSED )
#endif
        {
            Fee_lGcRequested();
        }
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_START_COPY ) {
        Fee_lGcStartCopy();
    }



    if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_WRITE ) {
        Error = Fee_lGcStartCopyWrite();
    }



    if ( StateDataPtr->FeeGcState == FEE_GC_UNCFG_COPY_READ_NXTPAGE ) {
        Fee_lGcCopyReadNxtPage();
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_START_COPY ) {
        Fee_lGcStartCopy();
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_COPY_WRITE ) {
        Error = Fee_lGcStartCopyWrite();
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_COPY_READ_NXTPAGE ) {
        Fee_lGcCopyReadNxtPage();
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_MARK_SECTOR1_V_SP ) {
        Error = Fee_lGcProgramStatePage ( FEE_GC_MARK_SECTOR1_V_SP );
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_MARK_SECTOR1_V_M ) {
        Error = Fee_lGcProgramStatePage ( FEE_GC_MARK_SECTOR1_V_M );
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_ERASE_PREV_SECTOR ) {
        Error = Fee_lGcErasePrevSector ( FEE_GC_ERASE_PREV_SECTOR );
    }

    if ( StateDataPtr->FeeGcState == FEE_GC_INIT_ERASE_PREV_SECTOR ) {
        Error = Fee_lGcErasePrevSector ( FEE_GC_INIT_ERASE_PREV_SECTOR );
    }





    if ( StateDataPtr->FeeGcState == FEE_GC_MARK_SECTOR0_E_SP ) {
        Error = Fee_lGcProgramStatePage ( FEE_GC_MARK_SECTOR0_E_SP );
    }

    if ( StateDataPtr->FeeGcState == FEE_GC_INIT_MARK_SECTOR0_E_SP ) {
        Error = Fee_lGcProgramStatePage ( FEE_GC_INIT_MARK_SECTOR0_E_SP );
    }




    if ( StateDataPtr->FeeGcState == FEE_GC_MARK_SECTOR0_E_M ) {
        Error = Fee_lGcProgramStatePage ( FEE_GC_MARK_SECTOR0_E_M );
    }

    if ( StateDataPtr->FeeGcState == FEE_GC_INIT_MARK_SECTOR0_E_M ) {
        Error = Fee_lGcProgramStatePage ( FEE_GC_INIT_MARK_SECTOR0_E_M );
    }


    if ( Error != FEE_ZERO ) {

        StateDataPtr->FeeIntrJobStatus = FEE_JOB_IDLE;
        StateDataPtr->FeeIntrJobResult = FEE_JOB_FAIL;
        StateDataPtr->FeeIntrJob = FEE_NO_JOB;

        Fee_lGCErrorHandler ( Error );
    }
}
static Fee_PageType Fee_lGetDFLASHPages ( uint16 Size ) {
    Fee_PageType PhysicalPages;

    PhysicalPages = FEE_TWO;

    while ( Size >= FEE_SEVEN ) {
        PhysicalPages++;
        Size -= FEE_SEVEN;
    }

    if ( Size > FEE_ZERO ) {
        PhysicalPages++;
    }

    return ( PhysicalPages );

}
static Fee_PageType Fee_lGetFreeDFLASHPages ( uint8 BankNumber, uint32 StartAddr ) {
    Fee_StateDataType *StateDataPtr;
    Fee_PageType FreePages;
    uint32 EndAddr;
    uint32 WLAddr;
    sint32 RemainingPages;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( BankNumber == FEE_ZERO ) {
        EndAddr = FEE_DFLASH_BANK0_BASE + FEE_DFLASH_SECTOR_SIZE;
    } else {
        EndAddr = FEE_DFLASH_BANK1_BASE + FEE_DFLASH_SECTOR_SIZE;
    }

    RemainingPages = ( ( ( sint32 ) EndAddr - ( sint32 ) StartAddr ) /
                       ( sint32 ) FEE_DFLASH_PAGE_SIZE );


    if ( StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLCount != FEE_ZERO ) {
        WLAddr = StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLAddr;

        if ( ( StartAddr <= WLAddr ) && ( WLAddr <= EndAddr ) ) {
            RemainingPages = RemainingPages -
                             ( sint32 ) ( FEE_DFLASH_WORDLINE_SIZE / FEE_DFLASH_PAGE_SIZE );
        }
    }

    if ( RemainingPages > ( sint32 ) FEE_ZERO ) {
        FreePages = ( Fee_PageType ) RemainingPages;
    } else {
        FreePages = FEE_ZERO;
    }

    return ( FreePages );

}
static uint16 Fee_lGetUsrBlockIndex ( uint16 BlockNumber ) {
    const Fee_BlockType *BlockPtr;
    uint16 Index;
    uint16 BlockNumberRef;

    Index = FEE_ZERO;



    BlockPtr = & ( FEE_CONFIG_PTR->FeeBlockConfigPtr[Index] );
    BlockNumberRef = BlockPtr->BlockNumber;

    while ( ( Index < FEE_CONFIG_PTR->FeeBlkCnt ) &&
            ( BlockNumberRef != BlockNumber )
          ) {
        Index++;



        BlockPtr++;
        BlockNumberRef = BlockPtr->BlockNumber;
    }


    if ( Index == FEE_CONFIG_PTR->FeeBlkCnt ) {
        Index = FEE_LOG_BLOCK_NOT_FOUND;
    }

    return ( Index );

}
IFX_LOCAL_INLINE void Fee_lComputeNextFreePageAddr ( uint32 BankNumber ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    uint32 *TempDataPtr;
    uint32 TempAddr;
    uint32 TempAddrPrevWL;
    Std_ReturnType RetVal;
    uint8 LoopEnd;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];
    LoopEnd = FEE_ZERO;


    StateDataPtr->FeeNextFreePageAddr = SectorInfoPtr->NextFreeWLAddr;


    TempAddrPrevWL = SectorInfoPtr->NextFreeWLAddr - FEE_DFLASH_WORDLINE_SIZE;





    if ( ( TempAddrPrevWL != SectorInfoPtr->StatePageAddr ) &&
            ( ! ( ( SectorInfoPtr->UnerasableWLCount != FEE_ZERO ) &&
                  ( SectorInfoPtr->UnerasableWLAddr == TempAddrPrevWL ) ) ) ) {
        TempAddr = SectorInfoPtr->NextFreeWLAddr;
        TempAddrPrevWL += FEE_DFLASH_PAGE_SIZE;

        do {
            TempAddr -= FEE_DFLASH_PAGE_SIZE;

            RetVal = Fls_17_Pmu_ReadWordsSync ( ( Fls_AddressType ) TempAddr,
                                                ( uint32 * ) ( void * ) StateDataPtr->FeeReadWriteBuffer, \
                                                ( Fls_LengthType ) FEE_TWO, FLS_FEE_SECTOR_EVALUATION_DONE );
            TempDataPtr = ( uint32 * ) ( void * ) StateDataPtr->FeeReadWriteBuffer;


            if ( ( RetVal == E_OK ) &&
                    ( * ( TempDataPtr ) == ( uint32 ) FEE_ZERO ) &&
                    ( * ( TempDataPtr + 1 ) == ( uint32 ) FEE_ZERO ) ) {
                StateDataPtr->FeeNextFreePageAddr = TempAddr;
            } else {
                LoopEnd = FEE_ONE;

                if ( ( RetVal == E_OK ) &&
                        ( ( StateDataPtr->FeeReadWriteBuffer[0] == FEE_DATA_NEXT_PAGE_ID ) ||
                          ( StateDataPtr->FeeReadWriteBuffer[0] == FEE_DATA_FIRST_PAGE_ID ) ) ) {
                    StateDataPtr->FeeLastWrittenBlockDirty = FEE_LWB_CHECK_FOR_DIRTY;
                } else if ( RetVal != E_OK ) {
                    StateDataPtr->FeeNextFreePageAddr = SectorInfoPtr->NextFreeWLAddr;
                } else {

                }
            }
        } while ( ( TempAddr > TempAddrPrevWL ) && ( LoopEnd == FEE_ZERO ) );
    }
}
static void Fee_lUpdateCache ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    uint32 EndAddr;
    uint32 BankNumber;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    if ( StateDataPtr->FeeStatusFlags.FeeCurrSector == ( unsigned_int ) FEE_ZERO ) {
        EndAddr = FEE_DFLASH_BANK0_BASE;
        BankNumber = FEE_SECTOR0;
    } else {
        EndAddr = FEE_DFLASH_BANK1_BASE;
        BankNumber = FEE_SECTOR1;
    }

    SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];


    Fee_lComputeNextFreePageAddr ( BankNumber );


    StateDataPtr->FeeCurrSectSrcAddr = StateDataPtr->FeeNextFreePageAddr -
                                       FEE_DFLASH_PAGE_SIZE;


    StateDataPtr->FeeBlkPageCount = FEE_ZERO;


    StateDataPtr->FeeCacheState = FEE_CACHE_FIND_NEXT_BLK;

    Fee_lUpdateCacheTable ( BankNumber, EndAddr );


    if ( StateDataPtr->FeeLastWrittenBlockDirty == FEE_LWB_DIRTY ) {


        StateDataPtr->FeeNextFreePageAddr += FEE_DFLASH_PAGE_SIZE;

        if ( Fee_lIsWLBeginning ( StateDataPtr->FeeNextFreePageAddr ) == FEE_ZERO ) {

            StateDataPtr->FeeLastWrittenBlkInfo.BlockNumber = FEE_ZERO;
            StateDataPtr->FeeLastWrittenBlkInfo.Status.Consistent = FEE_ZERO;
        }

        if ( StateDataPtr->FeeNextFreePageAddr > SectorInfoPtr->NextFreeWLAddr ) {

            SectorInfoPtr->NextFreeWLAddr += FEE_DFLASH_WORDLINE_SIZE;
        }
    }

}
IFX_LOCAL_INLINE void Fee_lComputeNextWLAddr ( Fee_SectorInfoType *SectorInfoPtr ) {
    uint32 index;
    uint32 *SrcPtr;
    Fee_StateDataType *StateDataPtr;
    Std_ReturnType ReturnValueFls;
    uint16 Length;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    SrcPtr = ( uint32 * ) ( void * ) ( StateDataPtr->FeeReadWriteBuffer );
    Length = FEE_DFLASH_WORDLINE_SIZE / FEE_FOUR;

    ReturnValueFls = Fls_17_Pmu_ReadWordsSync (
                         ( Fls_AddressType ) SectorInfoPtr->NextFreeWLAddr,
                         ( uint32 * ) ( void * ) ( StateDataPtr->FeeReadWriteBuffer ),
                         ( Fls_LengthType ) ( Length ), FLS_FEE_SECTOR_EVALUATION_DONE );


    if ( ReturnValueFls != E_OK ) {
        SectorInfoPtr->NextFreeWLAddr =
            Fee_lGetNextWLAddr ( SectorInfoPtr->NextFreeWLAddr );
    } else {

        index = 0U;

        while ( ( index < Length ) && ( *SrcPtr == ( uint32 ) 0 ) ) {


            SrcPtr++;
            index++;
        }

        if ( index < Length ) {
            SectorInfoPtr->NextFreeWLAddr =
                Fee_lGetNextWLAddr ( SectorInfoPtr->NextFreeWLAddr );
        }
    }
}
IFX_LOCAL_INLINE void Fee_lUpdateCacheTable ( uint32 BankNumber,
        uint32 EndAddr ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *ReadWriteBufferPtr;
    uint32 WordValue[2];
    uint32 LWBHeaderAddress = 0x00U;
    uint32 LWBMarkerAddress;
    uint32 DataNextPageCount;
    uint16 PageCount;
    uint16 PageCount1;
    uint8 PageId;
    uint8 PotentialMarkerPage;
    uint8 EccErrorStatus;
    Std_ReturnType RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReadWriteBufferPtr = StateDataPtr->FeeReadWriteBuffer;
    PotentialMarkerPage = FEE_ZERO;
    DataNextPageCount = FEE_ZERO;
    EccErrorStatus = FEE_ZERO;

    do {

        Fee_lCheckUnerasableWL ( EndAddr );

        if ( StateDataPtr->FeeCacheState != FEE_CACHE_UPDATE_COMPLETE ) {

            RetVal = Fls_17_Pmu_ReadWordsSync (
                         ( Fls_AddressType ) StateDataPtr->FeeCurrSectSrcAddr,
                         ( uint32 * ) ( void * ) ReadWriteBufferPtr,
                         ( Fls_LengthType ) FEE_TWO, FLS_FEE_SECTOR_EVALUATION_DONE );

            if ( RetVal != E_OK ) {


                RetVal = Fls_17_Pmu_ReadWordsSync (
                             ( Fls_AddressType ) StateDataPtr->FeeCurrSectSrcAddr,
                             ( uint32 * ) ( void * ) ReadWriteBufferPtr,
                             ( Fls_LengthType ) FEE_TWO, FLS_FEE_SECTOR_EVALUATION_DONE );
            }

            if ( StateDataPtr->FeeLastWrittenBlockDirty == FEE_LWB_CHECK_FOR_DIRTY ) {




                if ( ( RetVal != E_OK ) ||
                        ( ( ReadWriteBufferPtr[0] != FEE_DATA_FIRST_PAGE_ID ) &&
                          ( ReadWriteBufferPtr[0] != FEE_DATA_NEXT_PAGE_ID ) ) ) {
                    StateDataPtr->FeeLastWrittenBlockDirty = FEE_LWB_NOT_DIRTY;
                }
            }

            if ( RetVal == E_NOT_OK ) {
                PotentialMarkerPage = FEE_ONE;
                DataNextPageCount = FEE_ZERO;
            }

            else if ( RetVal == E_ECC_NOK ) {
                EccErrorStatus = FEE_ONE;
            } else {

                PageId = *ReadWriteBufferPtr;
                WordValue[0] = * ( ( uint32 * ) ( void * ) ReadWriteBufferPtr );


                WordValue[1] = * ( ( uint32 * ) ( void * ) ( ReadWriteBufferPtr + FEE_FOUR ) );


                if ( WordValue[0] == FEE_DP_MARKER_WORD ) {
                    PotentialMarkerPage = FEE_ONE;
                    DataNextPageCount = FEE_ZERO;
                    EccErrorStatus = FEE_ZERO;






                    PageCount1 = ( ( uint16 ) ( ( uint16 ) ( ReadWriteBufferPtr[7] ) << FEE_EIGHT ) |
                                   ReadWriteBufferPtr[6] );
                    PageCount = ( PageCount1 & ( uint16 ) FEE_PAGE_COUNT_MASK );

                    LWBMarkerAddress = StateDataPtr->FeeCurrSectSrcAddr;

                    if ( ( StateDataPtr->FeeCurrSectSrcAddr - EndAddr ) < ( uint32 ) ( ( uint32 ) \
                            PageCount << FEE_THREE ) ) {
                        RetVal = E_NOT_OK;
                    } else if ( StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLCount ==
                                FEE_ZERO ) {
                        LWBHeaderAddress = LWBMarkerAddress - ( ( uint32 ) PageCount << FEE_THREE );
                    } else {
                        LWBHeaderAddress = Fee_lGetBlockHeaderAddress ( LWBMarkerAddress,
                                           PageCount );
                    }

                    if ( RetVal == E_OK ) {

                        PotentialMarkerPage = Fee_lHeaderPageHandle ( LWBHeaderAddress,
                                              LWBMarkerAddress, ReadWriteBufferPtr,
                                              PotentialMarkerPage );

                    } else {
                        PotentialMarkerPage = FEE_ONE;
                        DataNextPageCount = FEE_ZERO;
                    }
                } else if ( PageId == FEE_DATA_NEXT_PAGE_ID ) {
                    DataNextPageCount++;
                }

                else if ( PageId == FEE_DATA_FIRST_PAGE_ID ) {

                    if ( EccErrorStatus == FEE_ZERO ) {
                        Fee_lHandleBlkHeaderFound ( PotentialMarkerPage, DataNextPageCount );
                    }

                    DataNextPageCount = FEE_ZERO;
                    PotentialMarkerPage = FEE_ZERO;
                    EccErrorStatus = FEE_ZERO;
                } else {
                    DataNextPageCount = FEE_ZERO;



                    if ( ( ( WordValue[0] == ( uint32 ) 0 ) && ( WordValue[1] == ( uint32 ) 0 ) ) ||
                            ( ReadWriteBufferPtr[0] == FEE_STATE_FIRST_PAGE_ID ) ) {
                        PotentialMarkerPage = FEE_ZERO;
                    } else {
                        PotentialMarkerPage = FEE_ONE;
                    }
                }
            }

            Fee_lCheckPrevPage ( EndAddr );
        }
    } while ( StateDataPtr->FeeCacheState == FEE_CACHE_FIND_NEXT_BLK );
}
IFX_LOCAL_INLINE Std_ReturnType Fee_lEvaluateBlkHeader ( uint16 BlockNumber,
        uint16 BlockPageCount ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *ReadWriteBufferPtr;
    uint16 BlockNumber1;
    uint16 PageCount1;
    Std_ReturnType RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReadWriteBufferPtr = StateDataPtr->FeeReadWriteBuffer;




    BlockNumber1 = ( uint16 ) ( ( uint16 ) ReadWriteBufferPtr[2] << FEE_EIGHT ) |
                   ReadWriteBufferPtr[1];




    PageCount1 = ( uint16 ) ( ( uint16 ) ReadWriteBufferPtr[7] << FEE_EIGHT ) |
                 ReadWriteBufferPtr[6];



    if ( ( BlockNumber == BlockNumber1 ) &&
            ( BlockPageCount == PageCount1 ) &&
            ( ReadWriteBufferPtr[0] == FEE_DATA_FIRST_PAGE_ID ) ) {
        RetVal = E_OK;
    } else {
        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Fee_lGetBlockHeaderAddress ( uint32 LWBMarkerAddress,
        uint16 PageCount ) {
    uint32 BlockSize;

    BlockSize = ( uint32 ) PageCount << FEE_THREE;

    do {
        LWBMarkerAddress -= FEE_DFLASH_PAGE_SIZE;

        if ( Fee_lIsUnerasableAddr ( LWBMarkerAddress ) == ( boolean ) FALSE ) {
            BlockSize -= FEE_DFLASH_PAGE_SIZE;
        }
    } while ( BlockSize > FEE_ZERO );

    return ( LWBMarkerAddress );
}
IFX_LOCAL_INLINE void Fee_lHandleBlkMarkerFound ( uint32 LWBHeaderAddress,
        uint32 LWBMarkerAddress,
        uint16 PageCount ) {
    Fee_StateDataType *StateDataPtr;
    Fee_LastWrittenBlkInfoType *LastWrittenBlkPtr;
    uint8 *ReadWriteBufferPtr;
    Fee_CacheStatusType Status;
    uint32 NextFreePageWLAddr;
    uint16 BlockNumber;
    uint16 Index;

    Status.Valid = FEE_ZERO;
    Status.Consistent = FEE_ZERO;
    Status.Copied = FEE_ZERO;
    Status.PrevCopyValid = FEE_ZERO;
    Status.PrevCopyConsistent = FEE_ZERO;
    Status.PrevCopyCopied = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReadWriteBufferPtr = StateDataPtr->FeeReadWriteBuffer;
    LastWrittenBlkPtr = & ( StateDataPtr->FeeLastWrittenBlkInfo );
    StateDataPtr->FeeCurrSectSrcAddr = LWBHeaderAddress;




    BlockNumber = ( uint16 ) ( ( uint16 ) ReadWriteBufferPtr[2] << FEE_EIGHT ) |
                  ReadWriteBufferPtr[1];
    Index = Fee_lGetUsrBlockIndex ( BlockNumber );



    if ( ( ReadWriteBufferPtr[7] & FEE_VALID_MASK ) != FEE_ZERO ) {
        Status.Valid = FEE_ONE;
    } else {
        Status.Valid = FEE_ZERO;
    }

    Status.Consistent = FEE_ONE;


    if ( ( Index != FEE_LOG_BLOCK_NOT_FOUND ) ) {
        if ( ( StateDataPtr->FeeBlockInfo[Index].Address == FEE_ZERO )
#if (FEE_GET_PREV_DATA_API == STD_ON)
                || ( StateDataPtr->FeeBlockInfo[Index].PrevCopyAddress == FEE_ZERO )
#endif
           ) {
            Fee_lUpdateBlockInfo ( Status, Index );
        }
    } else {
        Fee_lUpdateUnconfigBlockInfo ( BlockNumber );
    }


    if ( LastWrittenBlkPtr->BlockNumber == FEE_ZERO ) {
        NextFreePageWLAddr = Fee_lGetWLBeginning ( StateDataPtr->FeeNextFreePageAddr );

        if ( ( LWBHeaderAddress < NextFreePageWLAddr ) &&
                ( LWBMarkerAddress >= NextFreePageWLAddr ) ) {
            LastWrittenBlkPtr->PageCount = PageCount + FEE_ONE;
            LastWrittenBlkPtr->Addr = LWBHeaderAddress;
            LastWrittenBlkPtr->BlockNumber = BlockNumber;
            LastWrittenBlkPtr->Status.Consistent = FEE_ONE;
        } else if ( LWBMarkerAddress < NextFreePageWLAddr ) {
            LastWrittenBlkPtr->BlockNumber = FEE_16_BIT_ALL_ONES;
        } else {

        }
    }
}
IFX_LOCAL_INLINE void Fee_lHandleBlkHeaderFound ( uint8 PotentialMarkerPage,
        uint32 DataNextPageCount ) {
    Fee_StateDataType *StateDataPtr;
    Fee_LastWrittenBlkInfoType *LastWrittenBlkPtr;
    uint8 *ReadWriteBufferPtr;
    Fee_CacheStatusType Status;
    uint16 BlockNumber;
    uint16 Index;
    uint16 PageCount;

    Status.Valid = FEE_ZERO;
    Status.Consistent = FEE_ZERO;
    Status.Copied = FEE_ZERO;
    Status.PrevCopyValid = FEE_ZERO;
    Status.PrevCopyConsistent = FEE_ZERO;
    Status.PrevCopyCopied = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReadWriteBufferPtr = StateDataPtr->FeeReadWriteBuffer;
    LastWrittenBlkPtr = & ( StateDataPtr->FeeLastWrittenBlkInfo );






    PageCount = ( uint16 ) ( ( uint16 ) ReadWriteBufferPtr[7] << FEE_EIGHT ) |
                ReadWriteBufferPtr[6];
    PageCount = ( PageCount & ( uint16 ) FEE_PAGE_COUNT_MASK ) - FEE_ONE;






    BlockNumber = ( uint16 ) ( ( uint16 ) ReadWriteBufferPtr[2] << FEE_EIGHT ) |
                  ReadWriteBufferPtr[1];
    Index = Fee_lGetUsrBlockIndex ( BlockNumber );



    if ( ( PotentialMarkerPage != FEE_ZERO ) && ( PageCount == DataNextPageCount ) ) {


        if ( ( ReadWriteBufferPtr[7] & FEE_VALID_MASK ) != FEE_ZERO ) {
            Status.Consistent = FEE_ONE;
            Status.Valid = FEE_ONE;
        } else {
            Status.Consistent = FEE_ONE;
            Status.Valid = FEE_ZERO;
        }

        if ( ( Index != FEE_LOG_BLOCK_NOT_FOUND ) ) {
            if ( ( StateDataPtr->FeeBlockInfo[Index].Address == FEE_ZERO )
#if (FEE_GET_PREV_DATA_API == STD_ON)
                    || ( StateDataPtr->FeeBlockInfo[Index].PrevCopyAddress == FEE_ZERO )
#endif
               ) {
                Fee_lUpdateBlockInfo ( Status, Index );
            }
        } else {
            Fee_lUpdateUnconfigBlockInfo ( BlockNumber );
        }

        if ( LastWrittenBlkPtr->BlockNumber == FEE_ZERO ) {
            LastWrittenBlkPtr->BlockNumber = FEE_16_BIT_ALL_ONES;
        }
    } else {
        if ( StateDataPtr->FeeLastWrittenBlockDirty == FEE_LWB_CHECK_FOR_DIRTY ) {
            if ( PageCount == DataNextPageCount ) {
                StateDataPtr->FeeLastWrittenBlockDirty = FEE_LWB_DIRTY;
            } else {
                StateDataPtr->FeeLastWrittenBlockDirty = FEE_LWB_NOT_DIRTY;
            }
        }


    }
}
IFX_LOCAL_INLINE void Fee_lCheckPrevPage ( uint32 EndAddr ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( StateDataPtr->FeeCurrSectSrcAddr != EndAddr ) {

        StateDataPtr->FeeCurrSectSrcAddr -= FEE_DFLASH_PAGE_SIZE;
    } else {

        StateDataPtr->FeeCacheState = FEE_CACHE_UPDATE_COMPLETE;
    }
}
static uint32 Fee_lGetBlkCycleCount ( uint16 Index ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *TempArrayPtr;
    uint32 Address;
    uint32 BlockCycleCount;
    uint32 TempVal;
    Std_ReturnType RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    BlockCycleCount = FEE_ZERO;


    StateDataPtr->FeeTempArray[0U] = ( uint32 ) FEE_ZERO;
    StateDataPtr->FeeTempArray[1U] = ( uint32 ) FEE_ZERO;


    Address = ( StateDataPtr->FeeBlockInfo[Index] ).Address;

    if ( Address != FEE_ZERO ) {

        RetVal = Fls_17_Pmu_ReadWordsSync ( ( Fls_AddressType ) Address,
                                            ( uint32 * ) ( void * ) ( StateDataPtr->FeeTempArray ),
                                            ( Fls_LengthType ) FEE_TWO, FLS_FEE_SECTOR_EVALUATION_DONE );

        if ( RetVal != E_OK ) {
            BlockCycleCount = FEE_32_BIT_ALL_ONES;
        } else {


            TempArrayPtr = ( uint8 * ) ( void * ) ( StateDataPtr->FeeTempArray );


            TempArrayPtr += FEE_TWO;
            TempVal = * ( ( uint32 * ) ( void * ) TempArrayPtr );
            BlockCycleCount = ( TempVal >> FEE_EIGHT );
        }
    }

    return ( BlockCycleCount );

}
IFX_LOCAL_INLINE uint8 Fee_lCheckPrevWordline ( Fee_SectorInfoType *SectorInfoPtr,
        uint32 EndAddr ) {
    Fee_StateDataType *StateDataPtr;
    uint32 UnerasableWlAddr;
    uint32 NonZeroWlAddr[2];
    uint32 StatePageAddr;
    uint32 NonZeroWlCount;
    uint8 UnerasableWlCount;
    uint8 SectorState;
    uint8 RetVal;

    RetVal = FEE_SP_INIT;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    UnerasableWlAddr = SectorInfoPtr->UnerasableWLAddr;
    UnerasableWlCount = SectorInfoPtr->UnerasableWLCount;
    NonZeroWlAddr[0] = SectorInfoPtr->NonZeroWLAddr[0];
    NonZeroWlAddr[1] = SectorInfoPtr->NonZeroWLAddr[1];
    NonZeroWlCount = SectorInfoPtr->NonZeroWLCount;
    StatePageAddr = SectorInfoPtr->StatePageAddr;
    SectorState = SectorInfoPtr->State;


    if ( StateDataPtr->FeeCurrSectSrcAddr == EndAddr ) {

        RetVal = FEE_SP_DONE;


        if ( NonZeroWlCount == FEE_ZERO ) {


            SectorInfoPtr->NextFreeWLAddr = EndAddr;
        } else {

            if ( ( NonZeroWlAddr[0] == UnerasableWlAddr ) &&
                    ( UnerasableWlCount != FEE_ZERO ) ) {
                SectorInfoPtr->NextFreeWLAddr = Fee_lGetNextWLAddr ( NonZeroWlAddr[1] );

                if ( SectorInfoPtr->NextFreeWLAddr == UnerasableWlAddr ) {
                    SectorInfoPtr->NextFreeWLAddr =
                        Fee_lGetNextWLAddr ( SectorInfoPtr->NextFreeWLAddr );
                }
            } else {
                SectorInfoPtr->NextFreeWLAddr = Fee_lGetNextWLAddr ( NonZeroWlAddr[0] );
            }


            if ( ( SectorInfoPtr->NextFreeWLAddr ) < ( EndAddr + FEE_DFLASH_SECTOR_SIZE ) ) {

                Fee_lComputeNextWLAddr ( SectorInfoPtr );
            }


            if ( SectorState == FEE_ERASED ) {
                if ( ( NonZeroWlAddr[0] == StatePageAddr ) ||
                        ( ( NonZeroWlAddr[1] == StatePageAddr ) &&
                          ( NonZeroWlAddr[0] == UnerasableWlAddr )
                        )
                   ) {

                } else {
                    SectorInfoPtr->Status.Used = FEE_ONE;
                }
            } else {
                SectorInfoPtr->Status.Used = FEE_ONE;
            }
        }
    } else {

        StateDataPtr->FeeCurrSectSrcAddr -= FEE_DFLASH_WORDLINE_SIZE;
    }

    return ( RetVal );

}
IFX_LOCAL_INLINE uint32 Fee_lEvaluateStatePageFormat ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint32 Format[2];

    uint32 StatePageFormat;
    uint8 *BufferPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;



    BufferPtr = StateDataPtr->FeeReadWriteBuffer + FEE_STATE_ALLONES_OFFSET;

    Format[0] = * ( ( uint32* ) ( void * ) ( BufferPtr ) );



    Format[1] = * ( ( uint32* ) ( void * ) ( BufferPtr + FEE_FOUR ) );

    if ( ( Format[0] == FEE_SP_ALL_ONES_C6 ) &&
            ( Format[1] == FEE_32_BIT_ALL_ONES ) ) {
        StatePageFormat = FEE_STATE_NEW_FORMAT;
    } else if ( ( Format[0] == FEE_ZERO ) && ( Format[1] == FEE_ZERO ) ) {
        StatePageFormat = FEE_STATE_OLD_FORMAT;
    } else {
        StatePageFormat = FEE_STATE_INVALID_FORMAT;
    }

    return ( StatePageFormat );
}
IFX_LOCAL_INLINE uint8 Fee_lEvaluateStatePageMarker ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *BufferPtr;
    uint32 Marker[2];
    Std_ReturnType FlsRetVal;
    uint8 ReturnVal;

    ReturnVal = FEE_SP_CLEAN;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;






    BufferPtr = StateDataPtr->FeeReadWriteBuffer + FEE_SP_MARKERFIELD_START;
    FlsRetVal = Fls_17_Pmu_ReadWordsSync (
                    ( Fls_AddressType ) ( StateDataPtr->FeeCurrSectSrcAddr + \
                                          FEE_SP_MARKERFIELD_START ),
                    ( uint32 * ) ( void * ) ( BufferPtr ),
                    ( Fls_LengthType ) ( FEE_STATEPAGE_MARKER_SIZE / FEE_DFLASH_WORD_SIZE ), \
                    FLS_FEE_SECTOR_EVALUATION_ONGOING );

    if ( FlsRetVal != E_OK ) {
        ReturnVal = FEE_SP_DIRTY;
    } else {
        Marker[0] = * ( ( uint32* ) ( void * ) ( BufferPtr ) );



        Marker[1] = * ( ( uint32* ) ( void * ) ( BufferPtr + FEE_DFLASH_WORD_SIZE ) );

        if ( ( Marker[0] == FEE_ZERO ) && ( Marker[1] == FEE_ZERO ) ) {
            ReturnVal = FEE_SP_INVALID;
        } else {

            if ( ( Marker[0] != FEE_SP_MARKER_WORD_1 ) ||
                    ( Marker[1] != FEE_SP_MARKER_WORD_2 ) ) {
                ReturnVal = FEE_SP_DIRTY;
            }
        }
    }

    return ( ReturnVal );
}
IFX_LOCAL_INLINE uint8 Fee_lEvaluateOldStatePage ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *BufferPtr;
    uint16 Offset;
    uint8 ReturnVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    ReturnVal = FEE_SP_CLEAN;
    BufferPtr = StateDataPtr->FeeReadWriteBuffer;





    if ( * ( BufferPtr + FEE_TWO ) == FEE_ZERO ) {
        Offset = FEE_SP_ZEROFIELD1_START;
    } else {
        Offset = FEE_SP_ZEROFIELD2_START;


        if ( * ( ( uint32 * ) ( void * ) ( BufferPtr + FEE_EIGHT ) ) != FEE_SP_PAGE2_WORD_1 ) {
            ReturnVal = FEE_SP_INVALID;
        }
    }

    if ( FEE_SP_INVALID != ReturnVal ) {


        if ( * ( BufferPtr + FEE_THREE ) != FEE_ZERO ) {
            ReturnVal = FEE_SP_INVALID;
        } else {
            while ( ( ReturnVal == FEE_SP_CLEAN ) && \
                    ( Offset < FEE_SP_ZEROFIELD1_END ) ) {



                if ( * ( ( uint32 * ) ( void * ) ( BufferPtr + Offset ) ) != FEE_ZERO ) {
                    ReturnVal = FEE_SP_INVALID;
                } else {
                    Offset += FEE_FOUR;
                }
            }
        }
    }

    return ( ReturnVal );
}
IFX_LOCAL_INLINE uint8 Fee_lEvaluateNewStatePage ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint32 *BufferPtr;
    uint32 *BufferPtr2;
    uint32 Data;
    uint32 Index;
    uint32 Length;
    uint8 ReturnVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    ReturnVal = FEE_SP_CLEAN;
    BufferPtr = ( uint32* ) ( void* ) ( StateDataPtr->FeeReadWriteBuffer );






    BufferPtr2 = ( uint32* ) ( void* ) ( StateDataPtr->FeeReadWriteBuffer + \
                                         ( FEE_STATE_FIRSTFOUR_COPY_OFFSET ) );


    if ( ( *BufferPtr & FEE_STATE_WLCOUNT_MASK ) != \
            ( *BufferPtr2 & FEE_STATE_WLCOUNT_MASK ) ) {
        ReturnVal = FEE_SP_INVALID;
    } else {

        for ( Index = FEE_ZERO; Index < FEE_SEVEN; Index++ ) {






            BufferPtr++;






            BufferPtr2++;

            if ( *BufferPtr != *BufferPtr2 ) {
                ReturnVal = FEE_SP_INVALID;
                break;
            }

        }

        if ( ReturnVal != FEE_SP_INVALID ) {






            BufferPtr = ( uint32* ) ( void* ) ( StateDataPtr->FeeReadWriteBuffer +
                                                FEE_STATE_ALLONES_OFFSET );

            Length = ( ( sizeof ( Fee_StateHalf ) ) / ( sizeof ( Fee_StateHalf[0] ) ) ) - 1U;

            for ( Index = FEE_ZERO; Index < Length; Index++ ) {
                if ( *BufferPtr != Fee_StateHalf[Index] ) {
                    ReturnVal = FEE_SP_INVALID;
                    break;
                }






                BufferPtr++;
            }
        }

        if ( ReturnVal != FEE_SP_INVALID ) {






            BufferPtr = ( uint32* ) ( void* ) ( StateDataPtr->FeeReadWriteBuffer + \
                                                FEE_STATE_CRC_OFFSET );

            Length = FEE_STATE_CRC_OFFSET / FEE_DFLASH_WORD_SIZE;
            Data = Fee_lEvaluateStatePageCrc (
                       ( uint32* ) ( void* ) ( StateDataPtr->FeeReadWriteBuffer ), Length );

            if ( Data != *BufferPtr ) {
                ReturnVal = FEE_SP_INVALID;
            }

        }
    }

    return ( ReturnVal );
}
IFX_LOCAL_INLINE uint32 Fee_lEvaluateStatePageCrc ( uint32 * DataPtr,
        uint32 Length ) {
    uint32 Index;
    uint32 Crc32;
    uint32 *BufferPtr;


    BufferPtr = DataPtr;
    Crc32 = FEE_CRC_START_VAL;


    for ( Index = FEE_ZERO; Index < Length; Index++ ) {
        Crc32 = CRC32 ( Crc32, *BufferPtr );






        BufferPtr++;
    }

    return ( Crc32 );
}
IFX_LOCAL_INLINE uint8 Fee_lEvaluateStatePage ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *BufferPtr;
    Std_ReturnType FlsRetVal;
    uint8 State;
    uint8 ReturnVal;
    uint32 StatePageFormat;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    FlsRetVal = Fls_17_Pmu_ReadWordsSync (
                    ( Fls_AddressType ) StateDataPtr->FeeCurrSectSrcAddr,
                    ( uint32 * ) ( void * ) StateDataPtr->FeeReadWriteBuffer,
                    ( Fls_LengthType ) ( FEE_STATEPAGE_DATA_SIZE / FEE_DFLASH_WORD_SIZE ), \
                    FLS_FEE_SECTOR_EVALUATION_ONGOING );
    BufferPtr = StateDataPtr->FeeReadWriteBuffer;


    State = * ( BufferPtr + FEE_ONE );

    if ( ( FlsRetVal != E_OK ) ||
            ( ! ( ( State == FEE_VALID ) || ( State == FEE_ERASED ) ) ) ) {
        ReturnVal = FEE_SP_INVALID;
    } else {
        StatePageFormat = Fee_lEvaluateStatePageFormat();

        if ( StatePageFormat == FEE_STATE_NEW_FORMAT ) {
            ReturnVal = Fee_lEvaluateNewStatePage();
        } else if ( StatePageFormat == FEE_STATE_OLD_FORMAT ) {
            ReturnVal = Fee_lEvaluateOldStatePage();

        } else {
            ReturnVal = FEE_SP_INVALID;
        }

        if ( FEE_SP_INVALID != ReturnVal ) {

            ReturnVal = Fee_lEvaluateStatePageMarker();
        }

    }

    return ( ReturnVal );

}
IFX_LOCAL_INLINE void Fee_lSetInitGc ( uint8 DFlashStatus ) {

    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr0;
    Fee_SectorInfoType *SectorInfoPtr1;
    uint32 S0StateCnt;
    uint32 S1StateCnt;
    uint8 S0Used;
    uint8 S1Used;
    uint8 S0Dirty;
    uint8 S1Dirty;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    SectorInfoPtr0 = &StateDataPtr->FeeSectorInfo[0];
    SectorInfoPtr1 = &StateDataPtr->FeeSectorInfo[1];

    StateDataPtr->FeeInitGCState = FEE_INITGC_NORMAL;

    S0StateCnt = SectorInfoPtr0->StateCount;
    S1StateCnt = SectorInfoPtr1->StateCount;
    S0Used = SectorInfoPtr0->Status.Used;
    S1Used = SectorInfoPtr1->Status.Used;
    S0Dirty = SectorInfoPtr0->Status.Dirty;
    S1Dirty = SectorInfoPtr1->Status.Dirty;


    if ( S0StateCnt > S1StateCnt ) {
        StateDataPtr->FeeStateCount = S0StateCnt;
    } else {
        StateDataPtr->FeeStateCount = S1StateCnt;
    }

    switch ( DFlashStatus ) {

    case FEE_S0_S1_EMPTY: {
        StateDataPtr->FeeInitGCState = FEE_INITGC_PREPARE_DFLASH;
        StateDataPtr->FeePrepDFLASHState = FEE_PREPDF_MARK_S0_ERASED_SP;
        StateDataPtr->FeeCurrSectSrcAddr =
            StateDataPtr->FeeSectorInfo[0].NextFreeWLAddr;
        S0Dirty = FEE_ZERO;
        S1Dirty = FEE_ZERO;
        break;
    }

    case FEE_S0_VALID: {

        if ( S1Used == FEE_ONE ) {
            StateDataPtr->FeeGcResumeState = FEE_INITGC_DATA_COPY_S0_S1;
            S1Dirty = FEE_ZERO;
        } else {
            StateDataPtr->FeeGcResumeState = FEE_INITGC_NORMAL_S0;
        }

        break;
    }

    case FEE_S1_VALID: {

        StateDataPtr->FeeStatusFlags.FeeCurrSector = FEE_ONE;

        if ( S0Used == FEE_ONE ) {
            StateDataPtr->FeeGcResumeState = FEE_INITGC_DATA_COPY_S1_S0;
            S0Dirty = FEE_ZERO;
        } else {
            StateDataPtr->FeeGcResumeState = FEE_INITGC_NORMAL_S1;
        }

        break;
    }

    case FEE_S0_S1_VALID: {
        if ( S0StateCnt > S1StateCnt ) {
            StateDataPtr->FeeGcResumeState = FEE_INITGC_ERASE_S1;
            S1Dirty = FEE_ZERO;
        } else {

            StateDataPtr->FeeStatusFlags.FeeCurrSector = FEE_ONE;
            StateDataPtr->FeeGcResumeState = FEE_INITGC_ERASE_S0;
            S0Dirty = FEE_ZERO;
        }

        break;
    }

    default: {
        S0Dirty = FEE_ZERO;
        S1Dirty = FEE_ZERO;
        StateDataPtr->FeeInitGCState = FEE_INITGC_HANDLE_INVALID;
        break;
    }
    }

    if ( ( S0Dirty != FEE_ZERO ) || ( S1Dirty != FEE_ZERO ) ) {
        StateDataPtr->FeeInitGCState = FEE_INITGC_HANDLE_DIRTY;
        StateDataPtr->FeeRepairStep = FEE_PROGRAM_MARKER;
    }

    SectorInfoPtr0->Status.Dirty = S0Dirty;
    SectorInfoPtr1->Status.Dirty = S1Dirty;

}
IFX_LOCAL_INLINE uint8 Fee_lBuildDFlashStatus ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 S0State;
    uint8 S1State;
    uint8 S0Used;
    uint8 S1Used;
    uint8 RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    S0State = StateDataPtr->FeeSectorInfo[0].State;
    S1State = StateDataPtr->FeeSectorInfo[1].State;
    S0Used = StateDataPtr->FeeSectorInfo[0].Status.Used;
    S1Used = StateDataPtr->FeeSectorInfo[1].Status.Used;

    if ( ( S0State == FEE_VALID ) && ( S1State == FEE_ERASED ) ) {
        RetVal = FEE_S0_VALID;
    } else if ( ( S0State == FEE_ERASED ) && ( S1State == FEE_VALID ) ) {
        RetVal = FEE_S1_VALID;
    } else if ( ( S0State == FEE_VALID ) && ( S1State == FEE_VALID ) ) {


        RetVal = FEE_S0_S1_VALID;
    } else if ( ( S0State == FEE_VALID ) && ( S1State == FEE_STATELESS ) ) {


        RetVal = FEE_S0_S1_VALID;
    } else if ( ( S0State == FEE_STATELESS ) && ( S1State == FEE_VALID ) ) {


        RetVal = FEE_S0_S1_VALID;
    } else if ( ( ( boolean ) TRUE == Fee_lIsSectorEmpty ( S0State, S0Used ) ) &&
                ( ( boolean ) TRUE == Fee_lIsSectorEmpty ( S1State, S1Used ) ) ) {
        RetVal = FEE_S0_S1_EMPTY;
    }

    else {
        RetVal = FEE_S0_S1_INVALID;
    }

    return ( RetVal );

}
static void Fee_lUpdateNonZeroWLInfo ( Fee_SectorInfoType *SectorInfoPtr,
                                       uint32 SrcAddr ) {
    uint32 NonZeroWlCount;
    NonZeroWlCount = SectorInfoPtr->NonZeroWLCount;

    if ( NonZeroWlCount <= FEE_ONE ) {
        SectorInfoPtr->NonZeroWLAddr[NonZeroWlCount] = SrcAddr;
    }


    SectorInfoPtr->NonZeroWLCount++;
}
IFX_LOCAL_INLINE uint8 Fee_lGetSectorInfo ( uint32 BankNumber,
        uint32 EndAddr ) {
    Fee_StateDataType *StateDataPtr;
    Fee_SectorInfoType *SectorInfoPtr;
    uint32 *BuffPtr;
    uint32 SrcAddr;
    uint32 StateCount1;
    uint32 StateCount2;
    Std_ReturnType RetVal;
    uint8 ReturnVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    SectorInfoPtr = &StateDataPtr->FeeSectorInfo[BankNumber];

    SrcAddr = StateDataPtr->FeeCurrSectSrcAddr;


    RetVal = Fls_17_Pmu_ReadWordsSync ( ( Fls_AddressType ) SrcAddr,
                                        ( uint32 * ) ( void * ) StateDataPtr->FeeReadWriteBuffer,
                                        ( Fls_LengthType ) FEE_FOUR, FLS_FEE_SECTOR_EVALUATION_ONGOING );



    if ( RetVal == E_OK ) {
        BuffPtr = ( uint32 * ) ( void * ) StateDataPtr->FeeReadWriteBuffer;







        if ( ( *BuffPtr == FEE_ZERO ) && ( * ( BuffPtr + FEE_ONE ) == FEE_ZERO ) &&
                ( * ( BuffPtr + FEE_TWO ) == FEE_ZERO ) && ( * ( BuffPtr + FEE_THREE ) == FEE_ZERO ) ) {


        }

        else {
            Fee_lUpdateNonZeroWLInfo ( SectorInfoPtr, SrcAddr );

            if ( StateDataPtr->FeeReadWriteBuffer[0] == FEE_STATE_FIRST_PAGE_ID ) {
                RetVal = Fee_lEvaluateStatePage();

                if ( ( RetVal == FEE_SP_CLEAN ) || ( RetVal == FEE_SP_DIRTY ) ) {




                    StateCount2 = * ( BuffPtr + FEE_ONE );
                    StateCount1 = SectorInfoPtr->StateCount;

                    if ( StateCount2 > StateCount1 ) {
                        SectorInfoPtr->Status.Dirty = RetVal;
                        SectorInfoPtr->State =
                            StateDataPtr->FeeReadWriteBuffer[1];
                        SectorInfoPtr->UnerasableWLCount =
                            StateDataPtr->FeeReadWriteBuffer[2];
                        SectorInfoPtr->StateCount = StateCount2;





                        SectorInfoPtr->UnerasableWLAddr = * ( BuffPtr + FEE_THREE );
                        SectorInfoPtr->StatePageAddr = SrcAddr;
                    }
                }
            }
        }
    } else {
        Fee_lUpdateNonZeroWLInfo ( SectorInfoPtr, SrcAddr );
    }

    ReturnVal = Fee_lCheckPrevWordline ( SectorInfoPtr, EndAddr );

    return ( ReturnVal );

}
static boolean Fee_lIsUnerasableAddr ( uint32 Addr ) {
    Fee_StateDataType *StateDataPtr;
    boolean RetVal;
    uint8 BankNumber;

    RetVal = ( boolean ) FALSE;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    if ( Addr >= FEE_DFLASH_BANK1_BASE ) {
        BankNumber = FEE_ONE;
    } else {
        BankNumber = FEE_ZERO;
    }


    Addr = ( uint32 ) ( Fee_lGetWLBeginning ( Addr ) );


    if ( ( StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLCount != FEE_ZERO ) &&
            ( StateDataPtr->FeeSectorInfo[BankNumber].UnerasableWLAddr == Addr ) ) {
        RetVal = ( boolean ) TRUE;
    }

    return ( RetVal );

}
static void Fee_lPrepareStatePageBuffer ( uint8 Bank,
        uint8 SectorState ) {
    uint32 StateCnt;
    uint32 WordlineAddr;
    uint32 Index;
    uint32 Length;
    Fee_StateDataType *StateDataPtr;
    uint8 *ArrPtr;
    uint8 WordlineCnt;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    Fee_lClearFeeGcReadWriteBuffer();
    ArrPtr = StateDataPtr->FeeGcReadWriteBuffer;


    StateCnt = StateDataPtr->FeeStateCount;
    StateCnt = StateCnt + FEE_ONE;


    WordlineCnt = StateDataPtr->FeeSectorInfo[Bank].UnerasableWLCount;


    WordlineAddr = StateDataPtr->FeeSectorInfo[Bank].UnerasableWLAddr;




    *ArrPtr = FEE_STATE_FIRST_PAGE_ID;


    * ( ArrPtr + FEE_ONE ) = SectorState;






    * ( ArrPtr + FEE_ONE + FEE_STATE_FIRSTFOUR_COPY_OFFSET ) = SectorState;


    * ( ArrPtr + FEE_TWO ) = WordlineCnt;






    * ( ArrPtr + FEE_TWO + FEE_STATE_FIRSTFOUR_COPY_OFFSET ) = WordlineCnt;


    * ( ( uint32 * ) ( void * ) ( ArrPtr + FEE_FOUR ) ) = StateCnt;






    * ( ( uint32 * ) ( void * ) ( ArrPtr + FEE_FOUR + FEE_STATE_FIRSTFOUR_COPY_OFFSET ) ) \
        = StateCnt;



    if ( WordlineCnt > FEE_ZERO ) {


        * ( ( uint32 * ) ( void * ) ( ArrPtr + FEE_TWELVE ) ) = WordlineAddr;




        * ( ( uint32 * ) ( void * ) ( ArrPtr + FEE_TWELVE + \
                                      FEE_STATE_FIRSTFOUR_COPY_OFFSET ) ) = WordlineAddr;
    }


    ArrPtr = StateDataPtr->FeeGcReadWriteBuffer + FEE_DFLASH_PAGE_SIZE;

    for ( Index = FEE_ONE; Index < FEE_EIGHT; Index++ ) {
        *ArrPtr = FEE_STATE_NEXT_PAGE_ID;


        ArrPtr += FEE_EIGHT;
    }


    ArrPtr = StateDataPtr->FeeGcReadWriteBuffer + FEE_STATE_ALLONES_OFFSET;

    Length = FEE_STATE_HALF_WORD_SIZE - 1U;


    for ( Index = FEE_ZERO; Index < Length; Index++ ) {
        * ( uint32 * ) ( void * ) ( ArrPtr ) = Fee_StateHalf[Index];


        ArrPtr += FEE_DFLASH_WORD_SIZE;
    }




    ArrPtr = StateDataPtr->FeeGcReadWriteBuffer + FEE_STATE_CRC_OFFSET;

    Length = FEE_STATE_CRC_OFFSET / FEE_DFLASH_WORD_SIZE;
    * ( uint32 * ) ( void * ) ( ArrPtr ) =
        Fee_lEvaluateStatePageCrc (
            ( uint32 * ) ( void * ) StateDataPtr->FeeGcReadWriteBuffer, Length );

    StateDataPtr->FeeStateCount = StateCnt;

}
static void Fee_lPrepareMarkerBuffer ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *BufferPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    BufferPtr = StateDataPtr->FeeGcReadWriteBuffer + FEE_STATEPAGE_DATA_SIZE;

    * ( ( uint32* ) ( void * ) ( BufferPtr ) ) = FEE_SP_MARKER_WORD_1;


    * ( ( uint32* ) ( void * ) ( BufferPtr + 4U ) ) = FEE_SP_MARKER_WORD_2;
}
static void Fee_lClearMarkerBuffer ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint8 *BufferPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    BufferPtr = StateDataPtr->FeeGcReadWriteBuffer + FEE_STATEPAGE_DATA_SIZE;

    * ( ( uint32* ) ( void * ) ( BufferPtr ) ) = ( uint32 ) FEE_ZERO;


    * ( ( uint32* ) ( void * ) ( BufferPtr + 4U ) ) = ( uint32 ) FEE_ZERO;
}
static void Fee_lClearFeeReadWriteBuffer ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint32* ReadWriteBuffPtr;
    uint16 DataByteCnt;
    uint16 Length;

    DataByteCnt = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    ReadWriteBuffPtr = ( uint32 * ) ( void * ) StateDataPtr->FeeReadWriteBuffer;
    Length = FEE_DFLASH_WORDLINE_SIZE / FEE_DFLASH_WORD_SIZE;

    do {


        * ( ReadWriteBuffPtr + DataByteCnt ) = FEE_ZERO;
        DataByteCnt++;
    } while ( DataByteCnt != Length );
}
static void Fee_lClearFeeGcReadWriteBuffer ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint32* GcReadWriteBuffPtr;
    uint16 DataByteCnt;
    uint16 Length;

    DataByteCnt = FEE_ZERO;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    GcReadWriteBuffPtr = ( uint32 * ) ( void * ) StateDataPtr->FeeGcReadWriteBuffer;
    Length = FEE_DFLASH_WORDLINE_SIZE / FEE_DFLASH_WORD_SIZE;


    do {


        * ( GcReadWriteBuffPtr + DataByteCnt ) = FEE_ZERO;
        DataByteCnt++;
    } while ( DataByteCnt != Length );
}
static void Fee_lHandleInitGcFail ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    StateDataPtr->FeeInitGCState = FEE_INITGC_FAIL;


#if (FEE_GC_INIT_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
    Dem_ReportErrorStatus ( FEE_E_GC_INIT, DEM_EVENT_STATUS_FAILED );
#endif


    if ( FEE_CONFIG_PTR->FeeIllegalStateNotification != NULL_PTR ) {

        FEE_CONFIG_PTR->FeeIllegalStateNotification();
    }
}
IFX_LOCAL_INLINE void Fee_lPerformPrevBlkCheck ( void ) {
    Fee_StateDataType *StateDataPtr;
    uint32 DestAddr;
    Fee_DataType LWBType;
    Fee_PageType LWBPageCount;
    Fee_PageType RemainingPages;
    uint16 LWBNum;
    uint16 LWBIndex;
    uint16 Offset;
    uint8 BankNumber;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    BankNumber = StateDataPtr->FeeStatusFlags.FeeCurrSector;
    DestAddr = StateDataPtr->FeeNextFreePageAddr;

    LWBNum = StateDataPtr->FeeLastWrittenBlkInfo.BlockNumber;
    LWBPageCount = StateDataPtr->FeeLastWrittenBlkInfo.PageCount;
    LWBIndex = Fee_lGetUsrBlockIndex ( LWBNum );

    RemainingPages = Fee_lGetFreeDFLASHPages ( BankNumber,
                     Fee_lGetNextWLAddr ( DestAddr ) );
    Offset = ( uint16 ) DestAddr & FEE_DFLASH_WORDLINE_SIZE_1;


    if ( LWBIndex == FEE_LOG_BLOCK_NOT_FOUND ) {
        LWBType = FEE_NORMAL_DATA;
    } else {



        LWBType =
            ( Fee_DataType ) FEE_CONFIG_PTR->FeeBlockConfigPtr[LWBIndex].FeeImmediateData;
    }



    LWBPageCount = LWBPageCount + ( Offset >> FEE_THREE );

    if ( ( LWBType == FEE_NORMAL_DATA ) &&
            ( ( boolean ) TRUE == Fee_lIsSectorThresholdCrossed ( ( uint32 ) RemainingPages,
                    ( uint32 ) LWBPageCount ) ) ) {



        DestAddr = Fee_lGetNextWLAddr ( DestAddr );
    } else if ( ( LWBType == FEE_IMMEDIATE_DATA ) &&
                ( RemainingPages < LWBPageCount ) ) {


        DestAddr = Fee_lGetNextWLAddr ( DestAddr );
    } else {

    }

    while ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
        DestAddr = Fee_lGetNextWLAddr ( DestAddr );
    }

    StateDataPtr->FeeNextFreePageAddr = DestAddr;
}
IFX_LOCAL_INLINE Std_ReturnType Fee_lPerformCurrBlkCheck (
    const Fee_BlockType * BlockPtr ) {
    Fee_StateDataType *StateDataPtr;
    uint32 DestAddr;
    Fee_PageType BlkPages;
    Fee_PageType RemainingPages;
    uint8 BankNumber;
    Std_ReturnType ReturnValue;

    ReturnValue = E_NOT_OK;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BankNumber = StateDataPtr->FeeStatusFlags.FeeCurrSector;
    DestAddr = StateDataPtr->FeeNextFreePageAddr;

    if ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus == ( unsigned_int ) FEE_ONE ) {
        BlkPages = FEE_TWO;
    } else {
        BlkPages = Fee_lGetDFLASHPages ( ( uint16 ) ( BlockPtr->Size ) );
    }

    RemainingPages = Fee_lGetFreeDFLASHPages ( BankNumber, DestAddr );


    if ( ( boolean ) TRUE == Fee_lIsSectorThresholdCrossed ( ( uint32 ) RemainingPages,
            ( uint32 ) BlkPages ) ) {

        if ( ( BlockPtr->FeeImmediateData == ( unsigned_int ) FEE_NORMAL_DATA ) ||
                ( StateDataPtr->FeeStatusFlags.FeeBlkInvalidStatus
                  == ( unsigned_int ) FEE_ONE )
           ) {

        }

        else {

            if ( RemainingPages < BlkPages ) {

            }

            else {
                ReturnValue = E_OK;
            }
        }

        if ( StateDataPtr->FeeGcState == FEE_GC_IDLE ) {

            if ( StateDataPtr->FeeDisableGCStart == ( boolean ) FALSE ) {

                StateDataPtr->FeeGcState = FEE_GC_REQUESTED;
            }
        }
    }

    else {
        ReturnValue = E_OK;
    }

    return ( ReturnValue );
}
IFX_LOCAL_INLINE Std_ReturnType Fee_lPerformWriteCheck (
    const Fee_BlockType * BlockPtr ) {
    uint32 DestAddr;
    Fee_StateDataType *StateDataPtr;
    Std_ReturnType ReturnValue;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    DestAddr = StateDataPtr->FeeNextFreePageAddr;

    while ( Fee_lIsUnerasableAddr ( DestAddr ) ) {
        DestAddr = Fee_lGetNextWLAddr ( DestAddr );
    }

    StateDataPtr->FeeNextFreePageAddr = DestAddr;


    if ( ( Fee_lIsWLBeginning ( DestAddr ) != FEE_ZERO ) &&
            ( StateDataPtr->FeeLastWrittenBlkInfo.Status.Consistent ==
              ( unsigned_int ) FEE_ONE ) ) {
        Fee_lPerformPrevBlkCheck();
    }


    ReturnValue = Fee_lPerformCurrBlkCheck ( BlockPtr );

    return ( ReturnValue );
}
static void Fee_lHandleWriteFail ( void ) {
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;


    StateDataPtr->FeePendReqStatus = FEE_WRITE_FAIL;


#if (FEE_WRITE_DEM_REPORT == FEE_ENABLE_DEM_REPORT)
    Dem_ReportErrorStatus ( FEE_E_WRITE, DEM_EVENT_STATUS_FAILED );
#endif


    if ( FEE_CONFIG_PTR->FeeIllegalStateNotification != NULL_PTR ) {

        FEE_CONFIG_PTR->FeeIllegalStateNotification();
    }
}
IFX_LOCAL_INLINE Std_ReturnType Fee_lPerformReadCheck ( uint16 UserBlockIndex ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *BlockPtr;
    Std_ReturnType RetVal;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    BlockPtr = &StateDataPtr->FeeBlockInfo[UserBlockIndex];

#if (FEE_GET_PREV_DATA_API == STD_ON)

    if ( StateDataPtr->FeePendReqInfo.GetPrevCopy == FEE_ONE ) {

        if ( BlockPtr->Status.PrevCopyConsistent == ( unsigned_int ) FEE_ZERO ) {
            StateDataPtr->FeeJobResult = MEMIF_BLOCK_INCONSISTENT;
            RetVal = E_NOT_OK;
        }

        else if ( BlockPtr->Status.PrevCopyValid == ( unsigned_int ) FEE_ZERO ) {
            StateDataPtr->FeeJobResult = MEMIF_BLOCK_INVALID;
            RetVal = E_NOT_OK;
        } else {
            RetVal = E_OK;
        }
    } else
#endif
    {

        if ( BlockPtr->Status.Consistent == ( unsigned_int ) FEE_ZERO ) {
            StateDataPtr->FeeJobResult = MEMIF_BLOCK_INCONSISTENT;
            RetVal = E_NOT_OK;
        }

        else if ( BlockPtr->Status.Valid == ( unsigned_int ) FEE_ZERO ) {
            StateDataPtr->FeeJobResult = MEMIF_BLOCK_INVALID;
            RetVal = E_NOT_OK;
        } else {
            RetVal = E_OK;
        }
    }

    return ( RetVal );
}
static void Fee_lUpdateBlockInfo ( Fee_CacheStatusType Status,
                                   uint16 Index ) {
    Fee_CacheType *CachePtr;
    Fee_StateDataType *StateDataPtr;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    CachePtr = StateDataPtr->FeeBlockInfo;



    CachePtr = CachePtr + Index;

    if ( CachePtr->Address == FEE_ZERO ) {

        CachePtr->Address = StateDataPtr->FeeCurrSectSrcAddr;
        CachePtr->Status.Valid = Status.Valid;
        CachePtr->Status.Consistent = Status.Consistent;
        CachePtr->Status.Copied = Status.Copied;
    } else {

#if (FEE_GET_PREV_DATA_API == STD_ON)
        CachePtr->PrevCopyAddress = StateDataPtr->FeeCurrSectSrcAddr;
#endif
        CachePtr->Status.PrevCopyValid = Status.Valid;
        CachePtr->Status.PrevCopyConsistent = Status.Consistent;
        CachePtr->Status.PrevCopyCopied = Status.Copied;
    }
}
static void Fee_lUpdateUnconfigBlockInfo ( uint16 BlockNumber ) {
    Fee_StateDataType *StateDataPtr;
    Fee_CacheType *UnconfigBlockPtr;
    uint16 UnconfigBlockIndex;
    uint16 TempUnConfigBlockCount;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    TempUnConfigBlockCount = StateDataPtr->FeeUnConfigBlockCount;

    UnconfigBlockIndex = FEE_ZERO;


    UnconfigBlockPtr = ( StateDataPtr->FeeBlockInfo ) +
                       ( FEE_CONFIG_PTR->FeeBlkCnt );

    while ( ( UnconfigBlockIndex < TempUnConfigBlockCount ) &&
            ( UnconfigBlockPtr->BlockNumber != BlockNumber ) ) {
        UnconfigBlockIndex++;


        UnconfigBlockPtr++;
    }

    if ( UnconfigBlockIndex == TempUnConfigBlockCount ) {

        if ( ( ( FEE_CONFIG_PTR->FeeBlkCnt ) + TempUnConfigBlockCount ) <
                FEE_TOTAL_BLOCK_COUNT ) {
#if (FEE_UNCFG_BLK_DEM_REPORT == FEE_ENABLE_DEM_REPORT)

            if ( ( ( FEE_CONFIG_PTR->FeeBlkCnt ) + TempUnConfigBlockCount ) ==
                    FEE_MAX_BLOCK_COUNT ) {
                Dem_ReportErrorStatus ( FEE_E_UNCONFIG_BLK_EXCEEDED,
                                        DEM_EVENT_STATUS_FAILED );
            }

#endif

            UnconfigBlockPtr->Address = StateDataPtr->FeeCurrSectSrcAddr;
            UnconfigBlockPtr->BlockNumber = BlockNumber;
            TempUnConfigBlockCount++;
        } else {

            StateDataPtr->FeeUncfgBlksExceeded = FEE_UNCONFIG_BLK_LIMIT_CROSSED;
        }
    }

    StateDataPtr->FeeUnConfigBlockCount = TempUnConfigBlockCount;
}
IFX_LOCAL_INLINE void Fee_lUpdateGcCurrBlockInfo ( void ) {
    Fee_StateDataType *StateDataPtr;
    Fee_GcBlkInfoType *GcBlkPtr;
    uint8 *ReadWriteBufferPtr;
    Fee_PageType PageCount;
    uint32 WordValue;
    uint16 BlockNumber;
    uint16 Offset;

    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;
    GcBlkPtr = & ( StateDataPtr->FeeGcCurrBlkInfo );
    Offset = ( uint16 ) ( ( StateDataPtr->FeeGcDestAddr ) & FEE_DFLASH_WORDLINE_SIZE_1 );


    ReadWriteBufferPtr = StateDataPtr->FeeGcReadWriteBuffer + Offset;


    WordValue = * ( uint32 * ) ( void * ) ReadWriteBufferPtr;
    BlockNumber = ( uint16 ) ( WordValue >> FEE_EIGHT );


    PageCount = * ( ( uint16 * ) ( void * ) ( ReadWriteBufferPtr + FEE_SIX ) );
    PageCount = ( PageCount & ( uint16 ) FEE_PAGE_COUNT_MASK );


    GcBlkPtr->Addr = StateDataPtr->FeeGcSrcAddr;
    GcBlkPtr->BlockNumber = BlockNumber;
    GcBlkPtr->PageCount = PageCount;
    GcBlkPtr->Consistent = FEE_ONE;
}
IFX_LOCAL_INLINE void Fee_lCheckUnerasableWL ( uint32 EndAddr ) {
    Fee_StateDataType *StateDataPtr;
    StateDataPtr = FEE_CONFIG_PTR->FeeStatePtr;

    while ( Fee_lIsUnerasableAddr ( StateDataPtr->FeeCurrSectSrcAddr ) ) {
        StateDataPtr->FeeCurrSectSrcAddr -= FEE_DFLASH_PAGE_SIZE;

        if ( StateDataPtr->FeeCurrSectSrcAddr == EndAddr ) {

            StateDataPtr->FeeCacheState = FEE_CACHE_UPDATE_COMPLETE;
        }
    }

}
IFX_LOCAL_INLINE uint8 Fee_lHeaderPageHandle ( uint32 LWBHeaderAddress, uint32
        LWBMarkerAddress, const uint8* ReadWriteBufferPtr,
        uint8 PotentialMarkerPage ) {
    uint16 PageCount;
    uint16 PageCount1;
    uint16 BlockNumber;
    Std_ReturnType RetVal;






    PageCount1 = ( ( uint16 ) ( ( uint16 ) ( ReadWriteBufferPtr[7] ) << FEE_EIGHT ) |
                   ReadWriteBufferPtr[6] );
    PageCount = ( PageCount1 & ( uint16 ) FEE_PAGE_COUNT_MASK );






    BlockNumber = ( ( uint16 ) ( ( uint16 ) ( ReadWriteBufferPtr[5] ) << FEE_EIGHT ) |
                    ReadWriteBufferPtr[4] );

    RetVal = Fls_17_Pmu_ReadWordsSync ( ( Fls_AddressType ) LWBHeaderAddress,
                                        ( const uint32 * ) ( const void * ) ReadWriteBufferPtr, \
                                        ( Fls_LengthType ) FEE_TWO, FLS_FEE_SECTOR_EVALUATION_DONE );

    if ( RetVal == E_OK ) {
        RetVal = Fee_lEvaluateBlkHeader ( BlockNumber, PageCount1 );

        if ( RetVal == E_OK ) {
            Fee_lHandleBlkMarkerFound ( LWBHeaderAddress, LWBMarkerAddress,
                                        PageCount );
            PotentialMarkerPage = FEE_ZERO;
        }
    }

    return ( PotentialMarkerPage );
}

#define FEE_STOP_SEC_CODE


#include "MemMap.h"
