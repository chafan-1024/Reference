#ifndef FEE_H
#define FEE_H






#include "Std_Types.h"

#include "Mcal.h"


#include "Fee_Cfg.h"


#if (FEE_DEV_ERROR_DETECT == STD_ON)
#include "Det.h"
#endif
#define FEE_VENDOR_ID ((uint16)17)


#define FEE_MODULE_ID ((uint16)21)


#define FEE_INSTANCE_ID ((uint8)0)

#if (FEE_DEV_ERROR_DETECT == STD_ON)



#define FEE_E_UNINIT ((uint8)0x01)
#define FEE_E_INVALID_BLOCK_NO ((uint8)0x02)
#define FEE_E_INVALID_BLOCK_OFS ((uint8)0x03)
#define FEE_E_INVALID_DATA_PTR ((uint8)0x04)
#define FEE_E_INVALID_BLOCK_LEN ((uint8)0x05)
#define FEE_E_BUSY ((uint8)0x06)
#define FEE_E_BUSY_INTERNAL ((uint8)0x07)
#define FEE_E_INVALID_CANCEL ((uint8)0x08)


#define FEE_SID_INIT ((uint8)0)
#define FEE_SID_SETMODE ((uint8)1)
#define FEE_SID_READ ((uint8)2)
#define FEE_SID_WRITE ((uint8)3)
#define FEE_SID_CANCEL ((uint8)4)
#define FEE_SID_GETSTATUS ((uint8)5)
#define FEE_SID_GETJOBRESULT ((uint8)6)
#define FEE_SID_INVALIDATEBLOCK ((uint8)7)
#define FEE_SID_GETVERSIONINFO ((uint8)8)
#define FEE_SID_JOBENDNOTIF ((uint8)16)
#define FEE_SID_JOBERRORNOTIF ((uint8)17)
#endif


#define FEE_UNCONFIG_BLOCK_IGNORE (0U)
#define FEE_UNCONFIG_BLOCK_KEEP (1U)

#define FEE_CACHE_EXTRA_BUFFER_COUNT (10U)
#define FEE_TOTAL_BLOCK_COUNT ((FEE_MAX_BLOCK_COUNT) + \
                                      (FEE_CACHE_EXTRA_BUFFER_COUNT))

#define FEE_GC_RESTART_INIT (0U)
#define FEE_GC_RESTART_WRITE (1U)

#define FEE_ERASE_SUSPEND_ENABLED (1U)
#define FEE_ERASE_SUSPEND_DISABLED (0U)

#define FEE_DATA_PAGE_COUNT (FLS_SECTOR_SIZE/FLS_PAGE_SIZE)
#define FEE_DFLASH_PAGE_SIZE (FLS_PAGE_SIZE)
#define FEE_MARKPAGE_ARR_COUNT ((uint8)(FEE_DATA_PAGE_COUNT/32U))
#define FEE_SECTORS (2U)


#define FEE_REPAIR_FAILED (0U)
#define FEE_REPAIR_SUCCESSFUL (1U)
#define FEE_REPAIR_ONGOING (2U)


#define FEE_MIN_BLK_SIZE (16U)

#define FEE_MAX_NUM_OF_BLKS_IN_WL (FEE_DFLASH_WORDLINE_SIZE/FEE_MIN_BLK_SIZE)





typedef uint16 Fee_PageType;

typedef enum Fee_Data {
    FEE_NORMAL_DATA = 0U,
    FEE_IMMEDIATE_DATA
} Fee_DataType;



typedef void ( *Fee_NotifFunctionPtrType ) ( void );

typedef struct Fee_Block {

    unsigned_int CycleCountLimit: 24;


    unsigned_int FeeImmediateData: 8;


    unsigned_int BlockNumber: 16;


    unsigned_int Size: 16;

} Fee_BlockType;







typedef struct Fee_CacheStatus {

    unsigned_int Valid : 1;

    unsigned_int Consistent : 1;

    unsigned_int Copied : 1;

    unsigned_int PrevCopyValid : 1;

    unsigned_int PrevCopyConsistent : 1;

    unsigned_int PrevCopyCopied : 1;

    unsigned_int Reserved : 10;

} Fee_CacheStatusType;

typedef struct Fee_Cache {

    uint32 Address;


    uint16 BlockNumber;


    Fee_CacheStatusType Status;

#if (FEE_GET_PREV_DATA_API == STD_ON)

    uint32 PrevCopyAddress;
#endif
} Fee_CacheType;





typedef struct FeePendReqInfo_Buf {
    uint8 *DataBufferPtr;
    uint16 BlockNumber;
    uint16 BlockOffset;
    uint16 Length;
#if (FEE_GET_PREV_DATA_API == STD_ON)
    uint8 GetPrevCopy;
#endif
} Fee_PendReqBufType;






typedef struct FeeStatusFlags_t {


    unsigned_int FeeBlkModified : 1;




    unsigned_int FeeStartInitGC : 1;




    unsigned_int FeeCurrSector : 1;



    unsigned_int FeeInitAPICalled : 1;


    unsigned_int FeeBlkInvalidStatus : 1;



    unsigned_int FeeWriteInvldAPICalled : 1;

    unsigned_int unused : 2;
} Fee_StatusFlagsType;






typedef struct Fee_SectorStatus_t {

    unsigned_int Dirty : 1;


    unsigned_int Used : 1;

    unsigned_int unused : 6;
} Fee_SectorStatusType;




typedef struct Fee_SectorInfo_t {

    uint32 StateCount;


    uint32 UnerasableWLAddr;


    uint32 NonZeroWLAddr[2];


    uint32 NonZeroWLCount;


    uint32 StatePageAddr;


    uint32 NextFreeWLAddr;


    uint8 UnerasableWLCount;


    uint8 State;




    Fee_SectorStatusType Status;
} Fee_SectorInfoType;


typedef struct Fee_LastWrittenBlkInfo_t {

    uint32 Addr;

    Fee_PageType PageCount;

    uint16 BlockNumber;

    Fee_CacheStatusType Status;
} Fee_LastWrittenBlkInfoType;

typedef struct Fee_GcBlkInfo_t {

    uint32 Addr;

    Fee_PageType PageCount;

    uint16 BlockNumber;

    uint8 Consistent;
} Fee_GcBlkInfoType;



typedef struct Fee_State_Data_t {

    Fee_SectorInfoType FeeSectorInfo[FEE_SECTORS];


    Fee_CacheType FeeBlockInfo[FEE_TOTAL_BLOCK_COUNT];




    Fee_LastWrittenBlkInfoType FeeLastWrittenBlkInfo;



    Fee_GcBlkInfoType FeeGcCurrBlkInfo;


    Fee_PendReqBufType FeePendReqInfo;


    uint32 FeeGcLWBGcSrcAddr[FEE_MAX_NUM_OF_BLKS_IN_WL];


    uint32 FeeTempArray[2U];



    uint32 FeeStateCount;





    uint8 FeeReadWriteBuffer[FEE_DFLASH_WORDLINE_SIZE];





    uint8 FeeGcReadWriteBuffer[FEE_DFLASH_WORDLINE_SIZE];




    uint8 FeeLastWrittenBlkBuffer[FEE_DFLASH_WORDLINE_SIZE -
                                                           FEE_DFLASH_PAGE_SIZE];


    uint32 FeeGcDestAddr;


    uint32 FeeGcSrcAddr;



    uint32 FeeNextFreePageAddr;


    uint32 FeeWriteAffectedAddr;




    uint32 FeeBlockStartAddr;




    uint32 FeeCurrSectSrcAddr;


    uint32 FeeUnErasableWLAddrTemp;


    uint8* FeeUserReadDestPtr;


    MemIf_JobResultType FeeJobResult;


    Fls_LengthType FeeLastWriteSize;


    Fls_LengthType FeeLastReadSize;


    uint16 FeeComparedLen;


    uint16 FeeReadLen;



    Fee_PageType FeeBlkPageCount;


    uint16 FeeUserWriteBytesCount;


    uint16 FeeCurrReqBlockNum;


    uint16 FeeIntrCurrReqPageCount;



    uint16 FeeGCCopyIndex;


    uint16 FeeGCUnconfigBlkCopyIndex;


    uint16 FeeUnConfigBlockCount;


    uint16 FeeGcPrevBlockNumber;


    uint16 FeeGcFirstBlkNumInWL;



    Fee_StatusFlagsType FeeStatusFlags;


    uint8 FeeLastWrittenBlockDirty;


    uint8 FeePendReqStatus;



    uint8 FeeGcState;



    uint8 FeeGcResumeState;


    uint8 FeeGcBlkIndexInWL;


    uint8 FeeInitGCState;


    uint8 FeePrepDFLASHState;


    uint8 FeeCacheState;


    uint8 FeeRepairStep;


    uint8 FeeWLAffectedType;


    uint8 FeeIntrJob;


    uint8 FeeIntrJobStatus;


    uint8 FeeUserJobStatus;


    uint8 FeeIntrJobResult;


    uint8 FeeUserJobResult;


    uint8 FeeMainJob;



    uint8 FeeUserJobFailCount;



    uint8 FeeIntrJobFailCount;



    uint8 FeeUncfgBlksExceeded;


    uint8 FeeUnErasableWLCountTemp;



    uint8 FeeSectorCount;

#if (FEE_FLS_SUPPORTS_ERASE_SUSPEND == STD_ON)

    uint8 FeeEraseSuspendStatus;


    uint8 FeeEraseResumeDemReported;
#endif


    boolean FeeDisableGCStart;

} Fee_StateDataType;

typedef struct Fee_Other_Config_t {




    unsigned_int FeeUnconfigBlock : 1;




    unsigned_int FeeGcRestartPoint : 1;


    unsigned_int FeeUseEraseSuspend: 1;

    unsigned_int unused : 5;
} Fee_GCConfigType;





typedef struct Fee_Config {

    Fee_StateDataType *FeeStatePtr;


    const Fee_BlockType *FeeBlockConfigPtr;


    Fee_NotifFunctionPtrType FeeNvmJobEndNotification;


    Fee_NotifFunctionPtrType FeeNvmJobErrorNotification;


    uint32 FeeThresholdLimit;


    uint16 FeeBlkCnt;


    Fee_GCConfigType FeeGCConfigSetting;


    Fee_NotifFunctionPtrType FeeIllegalStateNotification;


    boolean FeeEraseAllEnable;

} Fee_ConfigType;





#define FEE_START_SEC_CONST_UNSPECIFIED
#include "MemMap.h"


extern const Fee_ConfigType Fee_ConfigRoot[1];

#define FEE_STOP_SEC_CONST_UNSPECIFIED
#include "MemMap.h"




#define FEE_START_SEC_SPL_VAR_32BIT
#include "MemMap.h"
extern const Fee_ConfigType * Fee_CfgPtr;
#define FEE_STOP_SEC_SPL_VAR_32BIT
#include "MemMap.h"
#if ((FEE_VERSION_INFO_API == STD_ON) && (FEE_DEV_ERROR_DETECT == STD_ON))




#define Fee_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) == NULL_PTR) \
  { \
                                                                               \
    Det_ReportError( \
                     FEE_MODULE_ID, \
                     FEE_INSTANCE_ID, \
                     FEE_SID_GETVERSIONINFO, \
                     FEE_E_INVALID_DATA_PTR \
                   ); \
  } \
  else \
  { \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = FEE_MODULE_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = FEE_VENDOR_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                    (uint8)FEE_SW_MAJOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                    (uint8)FEE_SW_MINOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                    (uint8)FEE_SW_PATCH_VERSION; \
  } \
}
#elif ((FEE_VERSION_INFO_API == STD_ON) && (FEE_DEV_ERROR_DETECT == STD_OFF))




#define Fee_GetVersionInfo(VersionInfoPtr) \
{ \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = FEE_MODULE_ID; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = FEE_VENDOR_ID; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                  (uint8)FEE_SW_MAJOR_VERSION; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                  (uint8)FEE_SW_MINOR_VERSION; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                  (uint8)FEE_SW_PATCH_VERSION; \
}
#else
#define Fee_GetVersionInfo(VersionInfo) (ERROR_Fee_GetVersionInfo_NOT_SELECTED)
#endif


#define FEE_START_SEC_CODE
#include "MemMap.h"
extern void Fee_Init ( void );
extern void Fee_SetMode ( MemIf_ModeType Mode );
extern Std_ReturnType Fee_Read ( uint16 BlockNumber,
                                 uint16 BlockOffset,
                                 uint8 *DataBufferPtr,
                                 uint16 Length );
extern Std_ReturnType Fee_Write ( uint16 BlockNumber, uint8 *DataBufferPtr );
extern void Fee_Cancel ( void );
extern MemIf_StatusType Fee_GetStatus ( void );
extern MemIf_JobResultType Fee_GetJobResult ( void );
extern Std_ReturnType Fee_InvalidateBlock ( uint16 BlockNumber );
extern Std_ReturnType Fee_EraseImmediateBlock ( uint16 BlockNumber );


#if (FEE_GET_CYCLE_COUNT_API == STD_ON)
extern Std_ReturnType Fee_17_GetCycleCount
(
    uint16 BlockNumber,
    uint32 * const CountPtr
);

#else

#define Fee_17_GetCycleCount(BlockNumber,CountPtr) \
(ERROR_FeeGetCycleCountApi_NOT_SELECTED)

#endif
extern void Fee_17_EnableGcStart ( void );
extern void Fee_17_DisableGcStart ( void );
extern void Fee_MainFunction ( void );

#if (FEE_GET_PREV_DATA_API == STD_ON)
extern Std_ReturnType Fee_17_GetPrevData ( uint16 BlockNumber,
        uint16 BlockOffset,
        uint8 *DataBufferPtr,
        uint16 Length );
#else

#define Fee_17_GetPrevData(BlockNumber,CountPtr,DataBufferPtr,Length) \
(ERROR_FeeGetPrevDataApi_NOT_SELECTED)
#endif





#define FEE_STOP_SEC_CODE
#include "MemMap.h"

#endif
