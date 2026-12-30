#ifndef FLS_17_PMU_H
#define FLS_17_PMU_H





#include "Std_Types.h"



#include "Mcal.h"


#include "Fls_17_Pmu_Cfg.h"


#if ((FLS_E_COMPARE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
     (FLS_E_ERASE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
     (FLS_E_WRITE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
     (FLS_E_READ_FAILED_DEM_REPORT == ENABLE_DEM_REPORT) || \
     (FLS_E_SUSPND_RESUME_TIMEOUT_DEM_REPORT == ENABLE_DEM_REPORT)|| \
     (FLS_E_VERIFY_ERASE_ECC_DEM_REPORT== ENABLE_DEM_REPORT))
#include "Dem.h"

#endif


#if ( FLS_DEV_ERROR_DETECT == STD_ON )
#include "Det.h"
#endif

#if ((FLS_USER_MODE_INIT_API_ENABLE == STD_ON) || \
     (FLS_USER_MODE_RUNTIME_API_ENABLE == STD_ON) || \
     (FLS_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))
#include "Fls_17_Pmu_Protect.h"
#endif
#define FLS_17_PMU_VENDOR_ID ((uint16)17)

#define FLS_17_PMU_MODULE_ID ((uint16)92)

#if( FLS_DEV_ERROR_DETECT == STD_ON)


#define FLS_E_PARAM_CONFIG ((uint8)1)

#define FLS_E_PARAM_ADDRESS ((uint8)2)

#define FLS_E_PARAM_LENGTH ((uint8)3)

#define FLS_E_PARAM_DATA ((uint8)4)

#define FLS_E_UNINIT ((uint8)5)

#define FLS_E_BUSY ((uint8)6)

#define FLS_E_VERIFY_ERASE_FAILED ((uint8)7)

#define FLS_E_VERIFY_WRITE_FAILED ((uint8)8)

#define FLS_E_TIMEOUT ((uint8)9)

#define FLS_E_PARAM_POINTER ((uint8)10)



#define FLS_SID_INIT ((uint8)0)
#define FLS_SID_ERASE ((uint8)1)
#define FLS_SID_WRITE ((uint8)2)
#define FLS_SID_CANCEL ((uint8)3)
#define FLS_SID_GETSTATUS ((uint8)4)
#define FLS_SID_GETJOBRESULT ((uint8)5)
#define FLS_SID_MAIN ((uint8)6)
#define FLS_SID_READ ((uint8)7)
#define FLS_SID_COMPARE ((uint8)8)
#define FLS_SID_SETMODE ((uint8)9)
#define FLS_SID_GETVERSIONINFO ((uint8)16)

#endif


#define FLS_NONE ((uint8)0)
#define FLS_WRITE ((uint8)1)
#define FLS_ERASE ((uint8)2)
#define FLS_READ ((uint8)3)
#define FLS_COMPARE ((uint8)4)
#define FLS_READSYNC ((uint8)5)
#define FLS_CANCEL ((uint8)6)
#define FLS_COMPARESYNC ((uint8)7)
#define FLS_VERIFYERASE ((uint8)8)




#define E_ECC_NOK ((uint8)2)

#define BANK0 (0U)
#define BANK1 (1U)

#define PAGE_WRITE (0U)
#define BURST_WRITE (1U)

#define FLS_BURST_PAGE_SIZE (32U)
#define FLS_WORDLINE_SIZE (512U)

#define FLS_SUBSECTOR_SIZE (FLS_SECTOR_SIZE/FLS_ERASE_SECTORS)



#define FLS_WAIT_STATE_READACCESS1 (1U)
#define FLS_WAIT_STATE_READACCESS2 (2U)
#define FLS_WAIT_STATE_READACCESS3 (3U)
#define FLS_WAIT_STATE_READACCESS4 (4U)
#define FLS_WAIT_STATE_READACCESS5 (5U)
#define FLS_WAIT_STATE_READACCESS6 (6U)
#define FLS_WAIT_STATE_READACCESS7 (7U)
#define FLS_WAIT_STATE_READACCESS8 (8U)
#define FLS_WAIT_STATE_READACCESS9 (9U)
#define FLS_WAIT_STATE_READACCESS10 (10U)
#define FLS_WAIT_STATE_READACCESS11 (11U)
#define FLS_WAIT_STATE_READACCESS12 (12U)
#define FLS_WAIT_STATE_READACCESS13 (13U)
#define FLS_WAIT_STATE_READACCESS14 (14U)
#define FLS_WAIT_STATE_READACCESS15 (15U)
#define FLS_WAIT_STATE_READACCESS16 (16U)
#define FLS_WAIT_STATE_READACCESS17 (17U)
#define FLS_WAIT_STATE_READACCESS18 (18U)
#define FLS_WAIT_STATE_READACCESS19 (19U)
#define FLS_WAIT_STATE_READACCESS20 (20U)
#define FLS_WAIT_STATE_READACCESS21 (21U)
#define FLS_WAIT_STATE_READACCESS22 (22U)
#define FLS_WAIT_STATE_READACCESS23 (23U)
#define FLS_WAIT_STATE_READACCESS24 (24U)
#define FLS_WAIT_STATE_READACCESS25 (25U)
#define FLS_WAIT_STATE_READACCESS26 (26U)
#define FLS_WAIT_STATE_READACCESS27 (27U)
#define FLS_WAIT_STATE_READACCESS28 (28U)
#define FLS_WAIT_STATE_READACCESS29 (29U)
#define FLS_WAIT_STATE_READACCESS30 (30U)
#define FLS_WAIT_STATE_READACCESS31 (31U)
#define FLS_WAIT_STATE_READACCESS32 (32U)
#define FLS_WAIT_STATE_READACCESS33 (33U)
#define FLS_WAIT_STATE_READACCESS34 (34U)
#define FLS_WAIT_STATE_READACCESS35 (35U)
#define FLS_WAIT_STATE_READACCESS36 (36U)
#define FLS_WAIT_STATE_READACCESS37 (37U)
#define FLS_WAIT_STATE_READACCESS38 (38U)
#define FLS_WAIT_STATE_READACCESS39 (39U)
#define FLS_WAIT_STATE_READACCESS40 (40U)
#define FLS_WAIT_STATE_READACCESS41 (41U)
#define FLS_WAIT_STATE_READACCESS42 (42U)
#define FLS_WAIT_STATE_READACCESS43 (43U)
#define FLS_WAIT_STATE_READACCESS44 (44U)
#define FLS_WAIT_STATE_READACCESS45 (45U)
#define FLS_WAIT_STATE_READACCESS46 (46U)
#define FLS_WAIT_STATE_READACCESS47 (47U)
#define FLS_WAIT_STATE_READACCESS48 (48U)
#define FLS_WAIT_STATE_READACCESS49 (49U)
#define FLS_WAIT_STATE_READACCESS50 (50U)
#define FLS_WAIT_STATE_READACCESS51 (51U)
#define FLS_WAIT_STATE_READACCESS52 (52U)
#define FLS_WAIT_STATE_READACCESS53 (53U)
#define FLS_WAIT_STATE_READACCESS54 (54U)
#define FLS_WAIT_STATE_READACCESS55 (55U)
#define FLS_WAIT_STATE_READACCESS56 (56U)
#define FLS_WAIT_STATE_READACCESS57 (57U)
#define FLS_WAIT_STATE_READACCESS58 (58U)
#define FLS_WAIT_STATE_READACCESS59 (59U)
#define FLS_WAIT_STATE_READACCESS60 (60U)
#define FLS_WAIT_STATE_READACCESS61 (61U)
#define FLS_WAIT_STATE_READACCESS62 (62U)
#define FLS_WAIT_STATE_READACCESS63 (63U)


#define FLS_WAIT_STATE_ERRORCORRECTION0 (0U)
#define FLS_WAIT_STATE_ERRORCORRECTION1 (1U)
#define FLS_WAIT_STATE_ERRORCORRECTION2 (2U)
#define FLS_WAIT_STATE_ERRORCORRECTION3 (3U)
#define FLS_WAIT_STATE_ERRORCORRECTION4 (4U)
#define FLS_WAIT_STATE_ERRORCORRECTION5 (5U)
#define FLS_WAIT_STATE_ERRORCORRECTION6 (6U)
#define FLS_WAIT_STATE_ERRORCORRECTION7 (7U)


#define FLS_WL_FAIL_COUNT (1U)






#define FLS_VER_ERROR_CHECK (STD_ON)

#define FLS_MARD_SELDO_CLEARMASK (0xFFFFFFFDU)
#define FLS_SRC_SRE_CLEARMASK (0x7F3F18FFU)
#define FLS_SRC_SRE_SET_CLEARMASK (0x7FFFFFFFU)
#define FLS_SRC_SRE_SETMASK (0x00000400U)
#define FLS_FCON_EOBM_CLEARMASK (0x7F0FFFFFU)
#define FLS_FCON_RES_MASK (0xFF0FFFFFU)
#define FLS_FCON_EOBM_SETMASK (0x80000000U)
#define FLS_FSR_SPND_MASK (0x08000000U)
#define FLS_MARD_SPNDERR_CLEARMASK (0xFFFFFFEFU)
#define FLS_MARD_SPNDERR_SETMASK (0x00000010U)
#define FLS_MARD_SPNDERR_MASK (0x00000010U)
#define FLS_FSR_DFPAGE_MASK (0x00000400U)
#define FLS_FSR_PROG_MASK (0x00000080U)
#define FLS_FSR_ERASE_MASK (0x00000100U)
#define FLS_WRITE_ONE_CLEARMASK (0xFFFFFFFFU)
#define FLS_WRITE_ZERO_SETMASK (0x00000000U)
#define FLS_FSR_SPND_BITPOS (27U)
#define FLS_MARD_SPNDERR_BITPOS (4U)
#define FLS_FSR_DFPAGE_BITPOS (10U)
#define FLS_FSR_PROG_BITPOS (7U)
#define FLS_FSR_ERASE_BITPOS (8U)

#if(FLS_IFX_FEE_USED == STD_ON)

#define FLS_FEE_SECTOR_EVALUATION_ONGOING (1U)
#define FLS_FEE_SECTOR_EVALUATION_DONE (2U)
#endif

#if (FLS_USER_MODE_INIT_API_ENABLE == STD_ON)


#define FLS_SFR_INIT_RESETENDINIT() (FLS_INIT_RESETENDINIT())



#define FLS_SFR_INIT_SETENDINIT() (FLS_INIT_SETENDINIT())






#define FLS_SFR_INIT_WRITE32(reg,value) FLS_INIT_WRITE32((reg), (value))






#define FLS_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
        FLS_INIT_MODIFY32((reg),(clearmask),(setmask))


#if (FLS_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)



#define FLS_SFR_INIT_USER_MODE_READ32(reg) \
        FLS_INIT_USER_MODE_OS_API_READ32(reg)






#define FLS_SFR_INIT_USER_MODE_MODIFY32(reg,clearmask,setmask) \
        FLS_INIT_USER_MODE_OS_API_MODIFY32((reg),(clearmask),(setmask))

#else



#define FLS_SFR_INIT_USER_MODE_READ32(reg) (reg)






#define FLS_SFR_INIT_USER_MODE_MODIFY32(reg,clearmask,setmask) \
        { uint32 (val) ; (val) = (reg) ; \
          (val) &= (clearmask); (val) |= (setmask);\
          (reg) = (val);\
        }
#endif

#else



#define FLS_SFR_INIT_RESETENDINIT() (Mcal_ResetENDINIT())






#define FLS_SFR_INIT_WRITE32(reg,value) ((reg) = (value))






#define FLS_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
        { uint32 (val) ; (val) = (reg) ; \
           (val) &= (clearmask); (val) |= (setmask);\
           (reg) = (val);\
        }



#define FLS_SFR_INIT_SETENDINIT() (Mcal_SetENDINIT())


#define FLS_SFR_INIT_USER_MODE_READ32(reg) (reg)






#define FLS_SFR_INIT_USER_MODE_MODIFY32(reg,clearmask,setmask) \
        { uint32 (val) ; (val) = (reg) ; \
          (val) &= (clearmask); (val) |= (setmask);\
          (reg) = (val);\
        }
#endif

#if (FLS_USER_MODE_RUNTIME_API_ENABLE == STD_ON)




#if (FLS_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)



#define FLS_SFR_RUNTIME_USER_MODE_READ32(reg) \
        FLS_RUNTIME_USER_MODE_OS_API_READ32(reg)






#define FLS_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
        FLS_RUNTIME_USER_MODE_OS_API_MODIFY32((reg),(clearmask),(setmask))
#else



#define FLS_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)






#define FLS_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
        { uint32 (val) ; (val) = (reg) ; \
          (val) &= (clearmask); (val) |= (setmask);\
          (reg) = (val);\
        }
#endif
#else



#define FLS_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)






#define FLS_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
        { uint32 (val) ; (val) = (reg) ;\
          (val) &= (clearmask); (val) |= (setmask);\
          (reg) = (val);\
        }
#endif




typedef uint32 Fls_AddressType;

typedef uint32 Fls_LengthType;

typedef struct Fls_JobStartType {
    unsigned_int Reserved1 : 1;
    unsigned_int Write : 1;
    unsigned_int Erase : 1;
    unsigned_int Read : 1;
    unsigned_int Compare : 1;
    unsigned_int Reserved2 : 3;
} Fls_JobStartType;



typedef uint8 Fls_17_Pmu_Job_Type;

#define FLS_NO_JOB ((Fls_17_Pmu_Job_Type)FLS_NONE)
#define FLS_WRITE_JOB ((Fls_17_Pmu_Job_Type)FLS_WRITE)
#define FLS_ERASE_JOB ((Fls_17_Pmu_Job_Type)FLS_ERASE)
#define FLS_READ_JOB ((Fls_17_Pmu_Job_Type)FLS_READ)
#define FLS_COMPARE_JOB ((Fls_17_Pmu_Job_Type)FLS_COMPARE)
#define FLS_READSYNC_JOB ((Fls_17_Pmu_Job_Type)FLS_READSYNC)
#define FLS_CANCEL_JOB ((Fls_17_Pmu_Job_Type)FLS_CANCEL)


typedef struct Fls_17_Pmu_StateType {


    uint32 FlsReadAddress;
    uint32 FlsWriteAddress;


#if (FLS_DEV_ERROR_DETECT == STD_ON)
    uint32 FlsEraseTimeoutCycleCount;
    uint32 FlsWriteTimeoutCycleCount;
#endif


    Fls_LengthType FlsReadLength;
    Fls_LengthType FlsWriteLength;



    uint8* FlsReadBufferPtr;
    const uint8* FlsWriteBufferPtr;


    MemIf_JobResultType FlsJobResult;


    MemIf_ModeType FlsMode;


    Fls_17_Pmu_Job_Type NotifCaller;


    Fls_JobStartType JobStarted;


    uint8 FlsJobType[FLS_NUMBER_OF_SECTORS];


#if (FLS_PB_FIXEDADDR == STD_ON)
    uint8 DriverInitialised;
#endif


#if(FLS_VER_ERROR_CHECK == STD_ON)
#if(FLS_IFX_FEE_USED == STD_ON)
    uint8 FlsPver;
#endif
#endif


    uint8 FlsOper;


    uint8 FlsTimeoutErr;

#if (FLS_DEV_ERROR_DETECT == STD_ON)

    uint8 FlsTimeoutControl;
#endif

} Fls_17_Pmu_StateType;






typedef void ( *Fls_NotifFunctionPtrType ) ( void );

typedef void ( *Fls_WriteCmdPtrType ) ( uint32 StartAddress,
                                        uint32 PageAddress,
                                        const Fls_AddressType* ProgramDataPtr,
                                        uint8 WriteMode );

typedef void ( *Fls_EraseCmdPtrType ) ( uint32 StartAddress );




typedef struct Fls_17_Pmu_ConfigType {
    Fls_17_Pmu_StateType *FlsStateVarPtr;
    Fls_LengthType FlsFastRead;
    Fls_LengthType FlsSlowRead;

    Fls_NotifFunctionPtrType FlsJobEndNotificationPtr;


    Fls_NotifFunctionPtrType FlsJobErrorNotificationPtr;


    Fls_NotifFunctionPtrType FlsIllegalStateNotificationPtr;


    uint32 FlsWaitStates;


    Fls_WriteCmdPtrType FlsAccessCodeWritePtr;


    Fls_EraseCmdPtrType FlsAccessCodeErasePtr;


#if (FLS_DEV_ERROR_DETECT == STD_ON)
    uint32 FlsCallCycle;
#endif

#if(FLS_E_COMPARE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)
    Dem_EventIdType FlsCompareFailedId;
#endif

#if(FLS_E_ERASE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)
    Dem_EventIdType FlsEraseFailedId;
#endif

#if(FLS_E_READ_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)
    Dem_EventIdType FlsReadFailedId;
#endif

#if(FLS_E_WRITE_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)
    Dem_EventIdType FlsWriteFailedId;
#endif

#if(FLS_E_SUSPND_RESUME_TIMEOUT_DEM_REPORT == ENABLE_DEM_REPORT)
    Dem_EventIdType FlsSuspendResumeTimeoutId;
#endif

#if(FLS_E_VERIFY_ERASE_ECC_DEM_REPORT == ENABLE_DEM_REPORT)
    Dem_EventIdType FlsVerifyEraseFailedEccId;
#endif


    MemIf_ModeType FlsDefaultMode;

} Fls_17_Pmu_ConfigType;


typedef void ( *Fls_Init_Type ) ( const Fls_17_Pmu_ConfigType* ConfigPtr );
#if (FLS_PB_FIXEDADDR == STD_OFF)
#define FLS_17_PMU_START_SEC_VAR_32BIT
#include "MemMap.h"



extern const Fls_17_Pmu_ConfigType *Fls_ConfigPtr;
#define FLS_17_PMU_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#else
#define FLS_17_PMU_START_SEC_CONST_32BIT
#include "MemMap.h"
extern const Fls_17_Pmu_ConfigType * const Fls_ConfigPtr;
#define FLS_17_PMU_STOP_SEC_CONST_32BIT
#include "MemMap.h"
#endif

#define FLS_17_PMU_START_SEC_POSTBUILDCFG
#include "MemMap.h"


extern const Fls_17_Pmu_ConfigType
Fls_17_Pmu_ConfigRoot[FLS_17_PMU_CONFIG_COUNT];

#define FLS_17_PMU_STOP_SEC_POSTBUILDCFG
#include "MemMap.h"





#define FLS_17_PMU_START_SEC_CODE
#include "MemMap.h"
#if ((FLS_VERSION_INFO_API == STD_ON) && (FLS_DEV_ERROR_DETECT == STD_ON))




#define Fls_17_Pmu_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) != NULL_PTR) \
  { \

\
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = FLS_17_PMU_MODULE_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = FLS_17_PMU_VENDOR_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
        ( uint8 ) FLS_17_PMU_SW_MAJOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
        ( uint8 ) FLS_17_PMU_SW_MINOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
        ( uint8 ) FLS_17_PMU_SW_PATCH_VERSION; \
} \
else \ {
        \
        Det_ReportError ( \
                          ( uint16 ) FLS_17_PMU_MODULE_ID, \
                          FLS_17_PMU_INSTANCE_ID, \
                          FLS_SID_GETVERSIONINFO, \
                          FLS_E_PARAM_POINTER \
                        ); \
    } \

    \
}
#elif (FLS_VERSION_INFO_API == STD_ON) && (FLS_DEV_ERROR_DETECT == STD_OFF)




#define Fls_17_Pmu_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) != NULL_PTR) \
  { \

\
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = FLS_17_PMU_MODULE_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = FLS_17_PMU_VENDOR_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
        ( uint8 ) FLS_17_PMU_SW_MAJOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
        ( uint8 ) FLS_17_PMU_SW_MINOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
        ( uint8 ) FLS_17_PMU_SW_PATCH_VERSION; \
} \
}
#else



#define Fls_17_Pmu_GetVersionInfo(VersioninfoPtr) \
(ERROR_FlsVersionInfoApi_NOT_SELECTED)

#endif
extern void Fls_17_Pmu_Init ( const Fls_17_Pmu_ConfigType* ConfigPtr );
extern Std_ReturnType Fls_17_Pmu_Erase ( Fls_AddressType TargetAddress,
        Fls_LengthType Length
                                       );
extern Std_ReturnType Fls_17_Pmu_Write ( Fls_AddressType TargetAddress,
        const uint8 *SourceAddressPtr,
        Fls_LengthType Length
                                       );


#if (FLS_COMPARE_API == STD_ON)
extern Std_ReturnType Fls_17_Pmu_Compare ( Fls_AddressType SourceAddress,
        const uint8 *TargetAddressPtr,
        Fls_LengthType Length
                                         );
#else

/*IFX_MISRA_RULE_19_07_STATUS=Function like macro used to generate compile time
 error in case of incorrect configuration*/
#define Fls_17_Pmu_Compare( SourceAddress, \
                     TargetAddressPtr, \
                     Length \
                   ) \
(ERROR_FlsCompareApi_NOT_SELECTED)

#endif

#if (FLS_CANCEL_API == STD_ON)
extern void Fls_17_Pmu_Cancel ( void );

#else



#define Fls_17_Pmu_Cancel(void) \
(ERROR_FlsCancelApi_NOT_SELECTED)

#endif
extern void Fls_17_Pmu_CancelNonEraseJobs ( void );

#if (FLS_GET_STATUS_API == STD_ON)
extern MemIf_StatusType Fls_17_Pmu_GetStatus ( void );
extern MemIf_StatusType Fls_17_Pmu_GetBankStatus ( uint32 BankNum );

#else


#define Fls_17_Pmu_GetStatus() \
(ERROR_FlsGetStatusApi_NOT_SELECTED)



#define Fls_17_Pmu_GetBankStatus() \
(ERROR_FlsGetStatusApi_NOT_SELECTED)

#endif

#if (FLS_GET_JOB_RESULT_API == STD_ON)
extern MemIf_JobResultType Fls_17_Pmu_GetJobResult ( void );

#else



#define Fls_17_Pmu_GetJobResult() \
(ERROR_FlsGetJobResultApi_NOT_SELECTED)
#endif
extern void Fls_17_Pmu_MainFunction ( void );
#if (FLS_SET_MODE_API == STD_ON)
extern void Fls_17_Pmu_SetMode ( MemIf_ModeType Mode );
#else


#define Fls_17_Pmu_SetMode(Mode) \
(ERROR_FlsSetModeApi_NOT_SELECTED)
#endif
extern Std_ReturnType Fls_17_Pmu_Read ( Fls_AddressType SourceAddress,
                                        uint8 *TargetAddressPtr,
                                        Fls_LengthType Length
                                      );
#if ((FLS_VERIFY_ERASE_API == STD_ON) || (FLS_IFX_FEE_USED == STD_ON))
extern Std_ReturnType Fls_17_Pmu_VerifyErase ( uint32 BankNum,
        uint32 * UnerasedWordlineAddressPtr,
        uint8 * const UnerasedWordlineCountPtr );
#else
/*IFX_MISRA_RULE_19_07_STATUS=Function like macro used to generate compile time
 error in case of incorrect configuration*/
#define Fls_17_Pmu_VerifyErase(BankNum,UnerasedWordlineAddressPtr,\
                                        UnerasedWordlineCountPtr) \
(ERROR_Fls_VerifyEraseApi_NOT_SELECTED)
#endif


#if (FLS_IFX_FEE_USED == STD_ON)
extern Std_ReturnType Fls_17_Pmu_ReadWordsSync ( Fls_AddressType SourceAddress,
        const uint32 *TargetAddressPtr,
        uint32 Length, uint8 SectorEvalStatus
                                               );
extern Fls_17_Pmu_Job_Type Fls_17_Pmu_GetNotifCaller ( void );
extern Std_ReturnType Fls_17_Pmu_CompareWordsSync (
    Fls_AddressType SourceAddress,
    const uint32 *TargetAddressPtr,
    uint32 Length );
extern Std_ReturnType Fls_17_Pmu_VerifySectorErase ( uint32 BankNum,
        uint32 * UnerasedWordlineAddressPtr,
        uint8 * const UnerasedWordlineCountPtr,
        uint8 Sector );

#else
/*IFX_MISRA_RULE_19_07_STATUS=Function like macro used to generate compile time
 error in case of incorrect configuration*/
#define Fls_17_Pmu_ReadWordsSync(SourceAddress,TargetAddressPtr,Length,\
                                                         SectorEvalStatus) \
(ERROR_IFX_FEE_NOT_CONFIGURED)



#define Fls_17_Pmu_GetNotifCaller() \
(ERROR_IFX_FEE_NOT_CONFIGURED)

/*IFX_MISRA_RULE_19_07_STATUS=Function like macro used to generate compile time
 error in case of incorrect configuration*/
#define Fls_17_Pmu_CompareWordsSync(SourceAddress,TargetAddressPtr,\
                                                        Length) \
(ERROR_IFX_FEE_NOT_CONFIGURED)

/*IFX_MISRA_RULE_19_07_STATUS=Function like macro used to generate compile time
 error in case of incorrect configuration*/
#define Fls_17_Pmu_VerifySectorErase(BankNum,UnerasedWLAddrPtr, \
                                         UnerasedWLCountPtr,Sector) \
(ERROR_IFX_FEE_NOT_CONFIGURED)

#endif

#if (FLS_USE_ERASESUSPEND == STD_ON)
extern Std_ReturnType Fls_17_Pmu_SuspendErase ( uint32 BankNum );
extern Std_ReturnType Fls_17_Pmu_ResumeErase ( uint32 BankNum );

#else


#define Fls_17_Pmu_SuspendErase(BankNum) \
(ERROR_FlsUseEraseSuspend_NOT_SELECTED)



#define Fls_17_Pmu_ResumeErase(BankNum) \
(ERROR_FlsUseEraseSuspend_NOT_SELECTED)

#endif
#if( FLS_USE_INTERRUPTS == STD_ON)

extern void Fls_17_Pmu_Isr ( void );

#else


#define Fls_17_Pmu_Isr() \
(ERROR_FlsUseInterrupts_NOT_SELECTED)

#endif
extern Std_ReturnType Fls_17_Pmu_GetOperStatus ( void );
extern void Fls_17_Pmu_ControlTimeoutDet ( uint8 Param );





#define FLS_17_PMU_STOP_SEC_CODE
#include "MemMap.h"

#endif
