#include "IfxScu_reg.h"
#include "IfxScu_bf.h"



#include "Mcal.h"

#include "Wdg_17_Scu.h"
#if (WDG_MAXQM_TIMERS != 0U)
#include "Wdg_17_Scu_Local.h"
#endif


#include "SchM_17_McalCfg.h"
#include SCHM_WDG_17_SCU_HEADER


#if (WDG_MAXSAFE_TIMERS != 0U)
#include "Wdg_17_Scu_Safe.h"
#endif





#if (WDG_MAXQM_TIMERS != 0U)

#include "Wdg_17_Scu_Cbk.h"


#include "Gtm.h"
#endif


#if((WDG_DISABLE_REJECT_DEM_REPORT == ENABLE_DEM_REPORT) || \
    (WDG_MODE_FAIL_DEM_REPORT == ENABLE_DEM_REPORT) || \
    (WDG_INIT_FAILED_DEM_REPORT == ENABLE_DEM_REPORT))
#include "Dem.h"
#endif






#ifndef WDG_17_SCU_AR_RELEASE_MAJOR_VERSION
#error "WDG_17_SCU_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef WDG_17_SCU_AR_RELEASE_MINOR_VERSION
#error "WDG_17_SCU_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef WDG_17_SCU_AR_RELEASE_REVISION_VERSION
#error "WDG_17_SCU_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if ( WDG_17_SCU_AR_RELEASE_MAJOR_VERSION != 4U)
#error "WDG_17_SCU_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( WDG_17_SCU_AR_RELEASE_MINOR_VERSION != 0U )
#error "WDG_17_SCU_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#ifndef WDG_17_SCU_SW_MAJOR_VERSION
#error "WDG_17_SCU_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef WDG_17_SCU_SW_MINOR_VERSION
#error "WDG_17_SCU_SW_MINOR_VERSION is not defined. "
#endif

#ifndef WDG_17_SCU_SW_PATCH_VERSION
#error "WDG_17_SCU_SW_PATCH_VERSION is not defined. "
#endif


#if ( WDG_17_SCU_SW_MAJOR_VERSION != 3U )
#error "WDG_17_SCU_SW_MAJOR_VERSION does not match. "
#endif

#if ( WDG_17_SCU_SW_MINOR_VERSION != 5U )
#error "WDG_17_SCU_SW_MINOR_VERSION does not match. "
#endif






#if( (WDG_DISABLE_REJECT_DEM_REPORT == ENABLE_DEM_REPORT) ||\
     (WDG_MODE_FAIL_DEM_REPORT == ENABLE_DEM_REPORT) )

#ifndef DEM_AR_RELEASE_MAJOR_VERSION
#error "DEM_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif
#ifndef DEM_AR_RELEASE_MINOR_VERSION
#error "DEM_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if (IFX_DEM_VERSION_CHECK == STD_ON)

#if ( DEM_AR_RELEASE_MAJOR_VERSION != 4U )
#error "DEM_AR_RELEASE_MAJOR_VERSION does not match. "
#endif
#if ( DEM_AR_RELEASE_MINOR_VERSION != 0U )
#error "DEM_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif

#endif




#if (WDG_DEV_ERROR_DETECT == STD_ON)

#ifndef DET_AR_RELEASE_MAJOR_VERSION
#error "DET_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif
#ifndef DET_AR_RELEASE_MINOR_VERSION
#error "DET_AR_RELEASE_MINOR_VERSION is not defined. "
#endif
#if (IFX_DET_VERSION_CHECK == STD_ON)

#if ( DET_AR_RELEASE_MAJOR_VERSION != 4U )
#error "DET_AR_RELEASE_MAJOR_VERSION does not match. "
#endif
#if ( DET_AR_RELEASE_MINOR_VERSION != 0U )
#error "DET_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif
#endif
#define WDG_MASK_WDTREL (0xFFFF0000U)



#define WDG_SET_WDTIR_RESET_WDTDR (0x00000004U)



#define WDG_RESET_WDTIR_RESET_WDTDR (0x00000000U)


#define WDG_STATUS_MASK (0x0000003CU)


#define WDG_INSTANT_RESET_RELOAD_VALUE (0xFFFFU)


#define WDG_REL_SHIFT_VALUE (16U)


#define WDT_PASS_MASK (0x0000FFFCU)


#define WDT_PASS_UPPER_MASK (0x0000FF00U)


#define WDT_PASS_LOWER_MASK (0x000000FCU)


#define WDT_SETLCK_ENDINIT (0x00000003U)


#define WDG_REGMAP ((Ifx_SCU_WDTCPU*)(void*)&(SCU_WDTCPU0_CON0))

#define WDG_CON1_DR_SETMASK (0x00000008U)
#define WDG_CON1_DR_CLEARMASK (0xFFFFFFFFU)
#define WDG_SR_TO_MASK (0x00000010U)
#define WDG_SR_DS_MASK (0x00000008U)
#define WDG_SR_TO_BITPOS (4U)
#define WDG_SR_DS_BITPOS (3U)
#define WDG_17_SCU_START_SEC_CODE
#include "MemMap.h"



IFX_LOCAL_INLINE uint32 Wdg_lAccessPassword ( uint32 WdtCon0 );


IFX_LOCAL_INLINE Std_ReturnType Wdg_lCheckPassSeqOrTimeCheck ( void );


IFX_LOCAL_INLINE uint32 Wdg_lReloadModifyAccess ( uint16 ReloadValue );


IFX_LOCAL_INLINE uint32 Wdg_lModifyAccessPassword ( uint32 PasswordAccess );

#if (WDG_MAXQM_TIMERS != 0U)

static void Wdg_lQmInit ( const Wdg_17_Scu_ConfigType* ConfigPtr );




static Std_ReturnType Wdg_lChangeMode ( WdgIf_ModeType Mode, uint8 ServiceId );


static void Wdg_lStartOrStopTimeEngine ( WdgIf_ModeType Mode, uint8 ServiceId );


static void Wdg_lTimeoutHandler ( WdgIf_ModeType Mode, uint16 timeout, \
                                  uint8 ServiceId );


static void Wdg_lTrigger ( void );

#if (WDG_DEV_ERROR_DETECT == STD_ON)


static Std_ReturnType Wdg_lInitParamRangeCheck ( void );


static Std_ReturnType Wdg_lSetModeDetCheck ( WdgIf_ModeType Mode );

#endif


#endif

#if (WDG_DEV_ERROR_DETECT == STD_ON)

static Std_ReturnType Wdg_lInitDetCheck ( const Wdg_17_Scu_ConfigType* ConfigPtr );

#endif

#define WDG_17_SCU_STOP_SEC_CODE


#include "MemMap.h"
#if(WDG_PB_FIXEDADDR == STD_ON)
#define WDG_17_SCU_START_SEC_CONST_32BIT


#include "MemMap.h"


const Wdg_17_Scu_ConfigType * const Wdg_kConfigPtr = &Wdg_ConfigRoot[0];
#define WDG_17_SCU_STOP_SEC_CONST_32BIT


#include "MemMap.h"
#endif





#if(WDG_PB_FIXEDADDR == STD_OFF)

#define WDG_17_SCU_START_SEC_VAR_32BIT


#include "MemMap.h"


const Wdg_17_Scu_ConfigType *Wdg_kConfigPtr;

#define WDG_17_SCU_STOP_SEC_VAR_32BIT


#include "MemMap.h"
#endif


#if(WDG_MAXQM_TIMERS != 0U)

#define WDG_17_SCU_START_SEC_VAR_16BIT


#include "MemMap.h"


#if (WDG_DEBUG_SUPPORT == STD_ON)




uint16 Wdg_TimeoutCounter[WDG_MAX_TIMERS];
#else
static uint16 Wdg_TimeoutCounter[WDG_MAX_TIMERS];
#endif

static uint16 Wdg_CurrentReloadValue[WDG_MAX_TIMERS];

#define WDG_17_SCU_STOP_SEC_VAR_16BIT


#include "MemMap.h"

#define WDG_17_SCU_START_SEC_VAR_UNSPECIFIED


#include "MemMap.h"


#if (WDG_DEBUG_SUPPORT == STD_ON)




Wdg_17_Scu_StatusType Wdg_17_Scu_DriverState[WDG_MAX_TIMERS];
#elif (WDG_DEV_ERROR_DETECT == STD_ON)

static Wdg_17_Scu_StatusType Wdg_17_Scu_DriverState[WDG_MAX_TIMERS];
#endif


#if (WDG_DEBUG_SUPPORT == STD_ON)




WdgIf_ModeType Wdg_17_Scu_DriverMode[WDG_MAX_TIMERS];
#else

static WdgIf_ModeType Wdg_17_Scu_DriverMode[WDG_MAX_TIMERS];
#endif

#define WDG_17_SCU_STOP_SEC_VAR_UNSPECIFIED


#include "MemMap.h"
#endif




#define WDG_17_SCU_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE uint32 Wdg_lAccessPassword ( uint32 WdtCon0 ) {


    volatile uint32 lPasswordAccess;


    lPasswordAccess = ( uint32 ) ( WdtCon0 & WDT_PASS_UPPER_MASK );

    lPasswordAccess |= ( uint32 ) ( ( uint32 ) ( ~WdtCon0 ) & WDT_PASS_LOWER_MASK );

    lPasswordAccess |= ( uint32 ) ( 1U );

    lPasswordAccess |= ( uint32 ) ( WdtCon0 & WDG_MASK_WDTREL );

    return ( lPasswordAccess );
}
IFX_LOCAL_INLINE Std_ReturnType Wdg_lCheckPassSeqOrTimeCheck ( void ) {
    uint8 CoreId;
    uint32 lPassSeqOrTimeChck;
    Std_ReturnType RetVal;

    RetVal = E_OK;
    CoreId = WDG_SFR_INIT_GETCOREID();


    lPassSeqOrTimeChck = ( uint32 ) ( ( ( uint32 ) 1U << IFX_SCU_WDTCPU_SR_PAS_OFF ) | \
                                      ( ( uint32 ) 1U << IFX_SCU_WDTCPU_SR_TCS_OFF ) );



    lPassSeqOrTimeChck &= \
                          ( uint32 ) WDG_SFR_INIT_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U );

    if ( lPassSeqOrTimeChck != 0U ) {

#if (WDG_INIT_FAILED_DEM_REPORT == ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( ( Dem_EventIdType ) WDG_E_INIT_FAILED, \
                                DEM_EVENT_STATUS_FAILED );
#endif
        RetVal = E_NOT_OK;
    }

    return RetVal;
}
IFX_LOCAL_INLINE uint32 Wdg_lModifyAccessPassword ( uint32 PasswordAccess ) {

    PasswordAccess = ( uint32 ) ( PasswordAccess & WDT_PASS_MASK );


    PasswordAccess |= WDT_SETLCK_ENDINIT;

    return ( PasswordAccess );
}
IFX_LOCAL_INLINE uint32 Wdg_lReloadModifyAccess ( uint16 ReloadValue ) {

    return ( uint32 ) ( ( ( ( uint32 ) ( ReloadValue ) ) << WDG_REL_SHIFT_VALUE ) & \
                        WDG_MASK_WDTREL );
}
void Wdg_17_Scu_Init ( const Wdg_17_Scu_ConfigType* ConfigPtr ) {
#if (WDG_MAXSAFE_TIMERS != 0U)
    uint16 PasswordInit;
    uint8 SafeArrayIdx;
#endif

    Std_ReturnType ErrorFlag;
    uint8 CoreId;

    CoreId = WDG_SFR_INIT_GETCOREID();


#if (WDG_DEV_ERROR_DETECT == STD_ON)
    ErrorFlag = Wdg_lInitDetCheck ( ConfigPtr );

    if ( ErrorFlag != E_NOT_OK )
#endif

    {
        ErrorFlag = Wdg_lCheckPassSeqOrTimeCheck();

        if ( ErrorFlag == E_OK ) {
#if(WDG_PB_FIXEDADDR == STD_OFF)
            Wdg_kConfigPtr = ConfigPtr;
#else
            UNUSED_PARAMETER ( ConfigPtr )
#endif

#if (WDG_MAXQM_TIMERS != 0U)

            if ( Wdg_kConfigPtr->WdgSafetyProperty[CoreId] == 0U ) {
                Wdg_lQmInit ( Wdg_kConfigPtr );
            }

#endif

#if (WDG_MAXSAFE_TIMERS != 0U)

            if ( Wdg_kConfigPtr->WdgSafetyProperty[CoreId] == 1U ) {

                SafeArrayIdx = ( uint8 ) ConfigPtr->WdgSafeIndex[CoreId];


                PasswordInit = ( uint16 ) ConfigPtr->InitialPassword[SafeArrayIdx];

                Wdg_lSafetyInit ( Wdg_kConfigPtr, PasswordInit, WDG_INIT_ACCESS );
            }

#endif
        }
    }
}

#if (WDG_MAXQM_TIMERS != 0U)
Std_ReturnType Wdg_17_Scu_SetMode ( WdgIf_ModeType Mode ) {
    uint16 TimeoutValue;
    WdgIf_ModeType PreviousMode;
    uint8 GtmModuleNumber;
    uint8 GtmChannelNumber;
    uint8 GtmArrayIdx;



    Std_ReturnType ReturnValue;
    uint8 CoreId;
    CoreId = WDG_SFR_RUNTIME_GETCOREID();

#if (WDG_DEV_ERROR_DETECT == STD_ON)

    ReturnValue = Wdg_lSetModeDetCheck ( Mode );

    if ( ReturnValue == E_OK )
#endif
    {

#if (WDG_DISABLE_ALLOWED == STD_OFF)


        if ( Mode == WDGIF_OFF_MODE ) {
#if (WDG_DISABLE_REJECT_DEM_REPORT == ENABLE_DEM_REPORT)

            Dem_ReportErrorStatus ( ( Dem_EventIdType ) WDG_E_DISABLE_REJECTED,
                                    DEM_EVENT_STATUS_FAILED );
#endif

            ReturnValue = E_NOT_OK;
        } else {
            ReturnValue = E_OK;
        }

        if ( ReturnValue == E_OK )
#endif

        {
            GtmArrayIdx = Wdg_kConfigPtr->WdgQmIndex[CoreId];

            SchM_Enter_Wdg_17_Scu_TimerHandling();

#if ((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DEBUG_SUPPORT == STD_ON))

            Wdg_17_Scu_DriverState[CoreId] = WDG_BUSY;
#endif



            PreviousMode = Wdg_17_Scu_DriverMode[CoreId];


            GtmModuleNumber = \
                              Wdg_kConfigPtr->GtmConf[GtmArrayIdx].GtmModuleNumberForService;

            GtmChannelNumber = \
                               Wdg_kConfigPtr->GtmConf[GtmArrayIdx].GtmChannelNumberForService;


            Wdg_lDisableGtmChannel ( GtmArrayIdx, GtmModuleNumber, GtmChannelNumber,
                                     WDG_RUNTIME_ACCESS );


            ReturnValue = Wdg_lChangeMode ( Mode, WDG_RUNTIME_ACCESS );


            if ( ReturnValue != E_OK ) {
#if (WDG_MODE_FAIL_DEM_REPORT == ENABLE_DEM_REPORT)


                Dem_ReportErrorStatus ( ( Dem_EventIdType ) WDG_E_MODE_FAILED,
                                        DEM_EVENT_STATUS_FAILED );

#endif

            } else {

                Wdg_17_Scu_DriverMode[CoreId] = Mode;

                if ( PreviousMode == WDGIF_OFF_MODE ) {




                    TimeoutValue = WDG_INITIAL_TIMEOUT;
                } else if ( PreviousMode == WDGIF_SLOW_MODE ) {
                    TimeoutValue = Wdg_TimeoutCounter[CoreId] *
                                   Wdg_kConfigPtr->GtmConf[GtmArrayIdx].SlowServiceGtmCbkTime;
                } else {
                    TimeoutValue = Wdg_TimeoutCounter[CoreId] *
                                   Wdg_kConfigPtr->GtmConf[GtmArrayIdx].FastServiceGtmCbkTime;
                }

                Wdg_lTimeoutHandler ( Wdg_17_Scu_DriverMode[CoreId], TimeoutValue, \
                                      WDG_RUNTIME_ACCESS );
                Wdg_lStartOrStopTimeEngine ( Mode, WDG_RUNTIME_ACCESS );
            }

#if ((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DEBUG_SUPPORT == STD_ON))

            Wdg_17_Scu_DriverState[CoreId] = WDG_IDLE;
#endif



            SchM_Exit_Wdg_17_Scu_TimerHandling();
        }
    }

    return ( ReturnValue );
}
void Wdg_17_Scu_SetTriggerCondition ( uint16 timeout ) {
    uint8 CoreId;
    CoreId = WDG_SFR_RUNTIME_GETCOREID();
#if ( (WDG_DEV_ERROR_DETECT == STD_ON) && (WDG_MAX_TIMEOUT < 65535U) )




    if ( timeout > ( uint16 ) WDG_MAX_TIMEOUT ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_TRIGGER_CONDITION, WDG_E_PARAM_TIMEOUT );
    } else
#endif

    {

        SchM_Enter_Wdg_17_Scu_TimerHandling();


        if ( Wdg_17_Scu_DriverMode[CoreId] != WDGIF_OFF_MODE ) {

            Wdg_lTrigger();
        }


        Wdg_lStartOrStopTimeEngine ( Wdg_17_Scu_DriverMode[CoreId], \
                                     WDG_RUNTIME_ACCESS );


        Wdg_lTimeoutHandler ( Wdg_17_Scu_DriverMode[CoreId], timeout, \
                              WDG_RUNTIME_ACCESS );

        SchM_Exit_Wdg_17_Scu_TimerHandling();
    }
}
static void Wdg_lTrigger ( void ) {
    uint32 PasswordAccess;
    uint32 ModifyAccess;

    uint32 WdtCon0;
    uint8 CoreId;
    CoreId = WDG_SFR_RUNTIME_GETCOREID();
    SchM_Enter_Wdg_17_Scu_Trigger();


    WdtCon0 = WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].CON0.U );
    PasswordAccess = Wdg_lAccessPassword ( WdtCon0 );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                        ( uint32 ) PasswordAccess );







    ModifyAccess = ( PasswordAccess ) | WDT_SETLCK_ENDINIT;



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                        ( uint32 ) ModifyAccess );



    WdtCon0 = ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].CON0.U );
    PasswordAccess = Wdg_lAccessPassword ( WdtCon0 );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                        ( uint32 ) PasswordAccess );


    ModifyAccess = Wdg_lModifyAccessPassword ( PasswordAccess );
    ModifyAccess |= Wdg_lReloadModifyAccess ( Wdg_CurrentReloadValue[CoreId] );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                        ( uint32 ) ModifyAccess );


    SchM_Exit_Wdg_17_Scu_Trigger();

    return;
}
static Std_ReturnType Wdg_lChangeMode ( WdgIf_ModeType Mode, uint8 ServiceId ) {
    Std_ReturnType ChangeModeDone;
    uint32 WdtCon0;
    uint16 ClockDivider;
    uint16 ReloadValue;
#if (WDG_DISABLE_ALLOWED == STD_ON)
    uint8 TimeoutModeFlag;
    uint8 DisableFlag;
#endif
    uint8 CoreId;
    uint8 ModeArrayIdx;

    if ( ServiceId == WDG_INIT_ACCESS ) {
        CoreId = WDG_SFR_INIT_GETCOREID();
    } else {
        CoreId = WDG_SFR_RUNTIME_GETCOREID();
    }

    ModeArrayIdx = Wdg_kConfigPtr->WdgQmIndex[CoreId];


    ChangeModeDone = E_NOT_OK;

#if (WDG_DISABLE_ALLOWED == STD_ON)

    if ( Mode == WDGIF_OFF_MODE ) {
        if ( ServiceId == WDG_INIT_ACCESS ) {

            WDG_SFR_INIT_RESETENDINIT();





            WDG_SFR_INIT_MODIFY32\
            ( WDG_REGMAP[CoreId].CON1.U, WDG_CON1_DR_CLEARMASK, WDG_CON1_DR_SETMASK )

            WDG_SFR_INIT_SETENDINIT();




            TimeoutModeFlag = ( uint8 ) ( ( WDG_SFR_INIT_USER_MODE_READ32\
                                            ( WDG_REGMAP[CoreId].SR.U ) & WDG_SR_TO_MASK ) >> WDG_SR_TO_BITPOS );


            DisableFlag = ( uint8 ) ( ( WDG_SFR_INIT_USER_MODE_READ32\
                                        ( WDG_REGMAP[CoreId].SR.U ) & WDG_SR_DS_MASK ) >> WDG_SR_DS_BITPOS );
        } else {

            WDG_SFR_RUNTIME_RESETENDINIT();





            WDG_SFR_RUNTIME_MODIFY32\
            ( WDG_REGMAP[CoreId].CON1.U, WDG_CON1_DR_CLEARMASK, WDG_CON1_DR_SETMASK )

            WDG_SFR_RUNTIME_SETENDINIT();




            TimeoutModeFlag = ( uint8 ) ( ( WDG_SFR_RUNTIME_USER_MODE_READ32\
                                            ( WDG_REGMAP[CoreId].SR.U ) & WDG_SR_TO_MASK ) >> WDG_SR_TO_BITPOS );


            DisableFlag = ( uint8 ) ( ( WDG_SFR_RUNTIME_USER_MODE_READ32\
                                        ( WDG_REGMAP[CoreId].SR.U ) & WDG_SR_DS_MASK ) >> WDG_SR_DS_BITPOS );
        }

        if ( ( 1U == DisableFlag ) && ( 0U == TimeoutModeFlag ) ) {

            ChangeModeDone = E_OK;
        }
    } else

#endif

    {

        if ( Mode == WDGIF_SLOW_MODE ) {

            ClockDivider = WDG_RESET_WDTIR_RESET_WDTDR;

            ReloadValue = Wdg_kConfigPtr->SlowModeReloadValue[ModeArrayIdx];
        } else {

            ClockDivider = WDG_SET_WDTIR_RESET_WDTDR;

            ReloadValue = Wdg_kConfigPtr->FastModeReloadValue[ModeArrayIdx];
        }


        SchM_Enter_Wdg_17_Scu_ChangeMode();


        Wdg_CurrentReloadValue[CoreId] = ReloadValue;


        if ( ServiceId == WDG_INIT_ACCESS ) {
            WDG_SFR_INIT_RESETENDINIT();



            WDG_SFR_INIT_MODIFY32 ( WDG_REGMAP[CoreId].CON1.U, \
                                    ( ( uint32 ) ( ClockDivider ) ), ( uint32 ) ClockDivider )
            WDG_SFR_INIT_SETENDINIT();



            WdtCon0 = ( uint32 ) WDG_SFR_INIT_USER_MODE_READ32 \
                      ( WDG_REGMAP[CoreId].CON0.U );

            WdtCon0 = Wdg_lAccessPassword ( WdtCon0 );


            WDG_SFR_INIT_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                             ( uint32 ) WdtCon0 );
            WdtCon0 = Wdg_lModifyAccessPassword ( WdtCon0 );

            WdtCon0 |= Wdg_lReloadModifyAccess ( ReloadValue );


            WDG_SFR_INIT_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ( uint32 ) WdtCon0 );
        } else {

            WDG_SFR_RUNTIME_RESETENDINIT();



            WDG_SFR_RUNTIME_WRITE32 ( WDG_REGMAP[CoreId].CON1.U, ( uint32 ) ClockDivider );

            WDG_SFR_RUNTIME_SETENDINIT();



            WdtCon0 = ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 \
                      ( WDG_REGMAP[CoreId].CON0.U );

            WdtCon0 = Wdg_lAccessPassword ( WdtCon0 );


            WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                                ( uint32 ) WdtCon0 );
            WdtCon0 = Wdg_lModifyAccessPassword ( WdtCon0 );

            WdtCon0 |= Wdg_lReloadModifyAccess ( ReloadValue );


            WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                                ( uint32 ) WdtCon0 );
        }

        SchM_Exit_Wdg_17_Scu_ChangeMode();


        if ( ClockDivider == WDG_SET_WDTIR_RESET_WDTDR ) {
            if ( ServiceId == WDG_INIT_ACCESS ) {


                if ( ( ( uint32 ) WDG_SFR_INIT_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) & \
                        WDG_STATUS_MASK ) == WDG_SET_WDTIR_RESET_WDTDR ) {
                    ChangeModeDone = E_OK;
                }
            } else {


                if ( ( ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) \
                        & WDG_STATUS_MASK ) == WDG_SET_WDTIR_RESET_WDTDR ) {
                    ChangeModeDone = E_OK;
                }
            }
        } else {
            if ( ServiceId == WDG_INIT_ACCESS ) {


                if ( ( ( uint32 ) WDG_SFR_INIT_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) & \
                        WDG_STATUS_MASK ) == WDG_RESET_WDTIR_RESET_WDTDR ) {
                    ChangeModeDone = E_OK;
                }
            } else {


                if ( ( ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) \
                        & WDG_STATUS_MASK ) == WDG_RESET_WDTIR_RESET_WDTDR ) {
                    ChangeModeDone = E_OK;
                }
            }
        }
    }

    return ( ( Std_ReturnType ) ChangeModeDone );
}
static void Wdg_lStartOrStopTimeEngine ( WdgIf_ModeType Mode, uint8 ServiceId ) {
    uint32 GtmSlowTicks;
    uint32 GtmFastTicks;
    uint8 GtmModuleNumber;
    uint8 GtmChannelNumber;
    uint8 CoreId;
    uint8 GtmArrayIdx;

    if ( ServiceId == WDG_INIT_ACCESS ) {
        CoreId = WDG_SFR_INIT_GETCOREID();
    } else {
        CoreId = WDG_SFR_RUNTIME_GETCOREID();
    }

    GtmArrayIdx = Wdg_kConfigPtr->WdgQmIndex[CoreId];

    SchM_Enter_Wdg_17_Scu_TimerHandling();

    GtmModuleNumber = ( uint8 ) Wdg_kConfigPtr->GtmConf[GtmArrayIdx]. \
                      GtmModuleNumberForService;

    GtmChannelNumber = ( uint8 ) Wdg_kConfigPtr->GtmConf[GtmArrayIdx]. \
                       GtmChannelNumberForService;

    GtmSlowTicks = Wdg_kConfigPtr->GtmConf[GtmArrayIdx].SlowServiceGtmCbkTicks;

    GtmFastTicks = Wdg_kConfigPtr->GtmConf[GtmArrayIdx].FastServiceGtmCbkTicks;


    Wdg_lDisableGtmChannel ( GtmArrayIdx, GtmModuleNumber, GtmChannelNumber, \
                             ServiceId );

    switch ( Mode ) {
    case WDGIF_OFF_MODE: {
        break;
    }


    case WDGIF_SLOW_MODE: {

        Wdg_lEnableGtmChannel ( GtmArrayIdx, GtmModuleNumber, GtmChannelNumber, \
                                GtmSlowTicks, ServiceId );
        break;
    }


    case WDGIF_FAST_MODE: {

        Wdg_lEnableGtmChannel ( GtmArrayIdx, GtmModuleNumber, GtmChannelNumber, \
                                GtmFastTicks, ServiceId );
        break;
    }

    default: {
        break;
    }
    }

    SchM_Exit_Wdg_17_Scu_TimerHandling();
}
static void Wdg_lTimeoutHandler ( WdgIf_ModeType Mode, uint16 timeout, \
                                  uint8 ServiceId ) {

    uint16 TimeInms;

    uint32 WdtCon0;
    uint32 PasswordAccess;
    uint32 ModifyAccess;
    uint8 CoreId;
    uint8 GtmArrayIdx;

    if ( ServiceId == WDG_INIT_ACCESS ) {
        CoreId = WDG_SFR_INIT_GETCOREID();
    } else {
        CoreId = WDG_SFR_RUNTIME_GETCOREID();
    }

    GtmArrayIdx = Wdg_kConfigPtr->WdgQmIndex[CoreId];


    if ( timeout == 0U ) {

        SchM_Enter_Wdg_17_Scu_ChangeMode();




        WdtCon0 = ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 \
                  ( WDG_REGMAP[CoreId].CON0.U );




        PasswordAccess = Wdg_lAccessPassword ( WdtCon0 );


        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                            ( uint32 ) PasswordAccess );

        ModifyAccess = Wdg_lModifyAccessPassword ( PasswordAccess );
        ModifyAccess |= Wdg_lReloadModifyAccess ( WDG_INSTANT_RESET_RELOAD_VALUE );


        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, \
                                            ( uint32 ) ModifyAccess );



        Wdg_TimeoutCounter[CoreId] = 0x00U;


        SchM_Exit_Wdg_17_Scu_ChangeMode();
    } else {

        SchM_Enter_Wdg_17_Scu_TimerHandling();

        switch ( Mode ) {

        case WDGIF_OFF_MODE: {



            Wdg_TimeoutCounter[CoreId] = 0x00U;
            break;
        }

        case WDGIF_SLOW_MODE: {


            TimeInms = Wdg_kConfigPtr->GtmConf[GtmArrayIdx].SlowServiceGtmCbkTime;
            Wdg_TimeoutCounter[CoreId] = ( uint16 ) ( timeout / TimeInms );
            break;
        }

        case WDGIF_FAST_MODE: {

            TimeInms = Wdg_kConfigPtr->GtmConf[GtmArrayIdx].FastServiceGtmCbkTime;
            Wdg_TimeoutCounter[CoreId] = ( uint16 ) ( timeout / TimeInms );
            break;
        }

        default: {
            break;
        }
        }

        SchM_Exit_Wdg_17_Scu_TimerHandling();
    }
}
#if (WDG_DEV_ERROR_DETECT == STD_ON)
static Std_ReturnType Wdg_lSetModeDetCheck ( WdgIf_ModeType Mode ) {

    Std_ReturnType ErrorFlag;
    uint8 CoreId;
    CoreId = WDG_SFR_RUNTIME_GETCOREID();

    ErrorFlag = E_OK;

    if ( Wdg_17_Scu_DriverState[CoreId] != WDG_IDLE ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_SETMODE, WDG_E_DRIVER_STATE );
        ErrorFlag = E_NOT_OK;
    }

    else if ( ! ( ( Mode == WDGIF_SLOW_MODE ) || ( Mode == WDGIF_FAST_MODE ) || \
                  ( Mode == WDGIF_OFF_MODE ) ) ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_SETMODE, WDG_E_PARAM_MODE );
        ErrorFlag = E_NOT_OK;
    } else {

    }

    return ( ErrorFlag );
}
static Std_ReturnType Wdg_lInitParamRangeCheck ( void ) {
    WdgIf_ModeType Mode;
    Std_ReturnType Ret_Val;
    uint8 CoreId;
    CoreId = WDG_SFR_INIT_GETCOREID();

    Ret_Val = Wdg_lGtmConfigCheck();

    Mode = Wdg_kConfigPtr->DefaultMode[CoreId];

    if ( Ret_Val != E_OK ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT, WDG_E_PARAM_CONFIG );
    } else if ( ! ( ( Mode == WDGIF_SLOW_MODE ) || ( Mode == WDGIF_FAST_MODE ) ||
                    ( Mode == WDGIF_OFF_MODE ) ) ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT, WDG_E_PARAM_CONFIG );
        Ret_Val = E_NOT_OK;
    } else {

    }

    return ( Ret_Val );
}
#endif
static void Wdg_lQmInit ( const Wdg_17_Scu_ConfigType* ConfigPtr ) {


    Std_ReturnType ReturnValue;
    uint8 CoreId;

#if((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DISABLE_ALLOWED == STD_OFF))

    Std_ReturnType ErrorFlag;
#endif


    CoreId = WDG_SFR_INIT_GETCOREID();

#if ((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DEBUG_SUPPORT == STD_ON))

    Wdg_17_Scu_DriverState[CoreId] = WDG_UNINIT;
#endif



    Wdg_17_Scu_DriverMode[CoreId] = WDGIF_OFF_MODE;

#if (WDG_DEV_ERROR_DETECT == STD_ON)

    ErrorFlag = Wdg_lInitParamRangeCheck();

    if ( ErrorFlag != E_NOT_OK )
#endif

    {


#if (WDG_DISABLE_ALLOWED == STD_OFF)

        if ( ConfigPtr->DefaultMode[CoreId] == WDGIF_OFF_MODE ) {
#if (WDG_DISABLE_REJECT_DEM_REPORT == ENABLE_DEM_REPORT)


            Dem_ReportErrorStatus ( ( Dem_EventIdType ) WDG_E_DISABLE_REJECTED,
                                    DEM_EVENT_STATUS_FAILED );
#endif


            ErrorFlag = E_NOT_OK;
        } else {
            ErrorFlag = E_OK;
        }

        if ( ErrorFlag != E_NOT_OK )
#endif

        {


            ReturnValue = Wdg_lChangeMode ( ConfigPtr->DefaultMode[CoreId], \
                                            WDG_INIT_ACCESS );

            if ( ReturnValue != E_OK ) {

                SchM_Enter_Wdg_17_Scu_TimerHandling();

                Wdg_TimeoutCounter[CoreId] = 0x00U;

                SchM_Exit_Wdg_17_Scu_TimerHandling();
#if (WDG_MODE_FAIL_DEM_REPORT == ENABLE_DEM_REPORT)


                Dem_ReportErrorStatus ( ( Dem_EventIdType ) WDG_E_MODE_FAILED,
                                        DEM_EVENT_STATUS_FAILED );
#endif

#if (WDG_DEV_ERROR_DETECT == STD_ON)


                Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                                  WDG_SID_INIT, WDG_E_PARAM_CONFIG );
#endif

            }

            else {

                Wdg_lTimeoutHandler ( ConfigPtr->DefaultMode[CoreId],
                                      ( ( uint16 ) WDG_INITIAL_TIMEOUT ), WDG_INIT_ACCESS );


                Wdg_lStartOrStopTimeEngine ( ConfigPtr->DefaultMode[CoreId], \
                                             WDG_INIT_ACCESS );
#if ((WDG_DEV_ERROR_DETECT == STD_ON) ||(WDG_DEBUG_SUPPORT == STD_ON))

                Wdg_17_Scu_DriverState[CoreId] = WDG_IDLE;
#endif



                Wdg_17_Scu_DriverMode[CoreId] = ConfigPtr->DefaultMode[CoreId];
            }
        }
    }

    return;
}

#endif


#if (WDG_DEV_ERROR_DETECT == STD_ON)
static Std_ReturnType Wdg_lInitDetCheck ( const Wdg_17_Scu_ConfigType* ConfigPtr ) {

    Std_ReturnType ErrorFlag;

    ErrorFlag = E_OK;

#if(WDG_PB_FIXEDADDR == STD_OFF)

    if ( ConfigPtr == NULL_PTR ) {


        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT, WDG_E_PARAM_CONFIG );
        ErrorFlag = E_NOT_OK;
    }

#else

    if ( ConfigPtr != Wdg_kConfigPtr ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT, WDG_E_PARAM_CONFIG );
        ErrorFlag = E_NOT_OK;
    }

#endif


    return ( ErrorFlag ) ;

}

#endif


#define WDG_17_SCU_STOP_SEC_CODE


#include "MemMap.h"

#if (WDG_MAXQM_TIMERS != 0U)

#define WDG_17_SCU_START_SEC_CALLOUT_CODE


#include "MemMap.h"
void Wdg_17_Scu_Cbk_GtmNotifySRV ( uint8 ModuleType, uint8 ModuleNo,
                                   uint8 ChannelNo, uint16 IrqNotifVal ) {
    uint8 CoreId;
    uint8 GtmModuleNum;
    uint8 GtmChannelNum;
    uint8 GtmArrayIdx;

    UNUSED_PARAMETER ( ModuleType )
    UNUSED_PARAMETER ( ModuleNo )
    UNUSED_PARAMETER ( ChannelNo )
    UNUSED_PARAMETER ( IrqNotifVal )

    CoreId = WDG_SFR_RUNTIME_GETCOREID();

#if (WDG_DEV_ERROR_DETECT == STD_ON)

    if ( Wdg_17_Scu_DriverState[CoreId] != WDG_IDLE ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_GTMNOTIF, WDG_E_DRIVER_STATE );
    } else
#endif

    {

        GtmArrayIdx = Wdg_kConfigPtr->WdgQmIndex[CoreId];

        GtmModuleNum = Wdg_kConfigPtr->GtmConf[GtmArrayIdx].
                       GtmModuleNumberForService;

        GtmChannelNum =
            Wdg_kConfigPtr->GtmConf[GtmArrayIdx].GtmChannelNumberForService;


        SchM_Enter_Wdg_17_Scu_TimerHandling();

#if ((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DEBUG_SUPPORT == STD_ON))

        Wdg_17_Scu_DriverState[CoreId] = WDG_BUSY;
#endif






        if ( Wdg_TimeoutCounter[CoreId] > 0x00U ) {

            Wdg_TimeoutCounter[CoreId] = Wdg_TimeoutCounter[CoreId] - 0x01U;

            Wdg_lTrigger();
        } else {




            Wdg_lDisableGtmChannel ( GtmArrayIdx, GtmModuleNum, GtmChannelNum, \
                                     WDG_RUNTIME_ACCESS );
        }

#if ((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DEBUG_SUPPORT == STD_ON))

        Wdg_17_Scu_DriverState[CoreId] = WDG_IDLE;
#endif


        SchM_Exit_Wdg_17_Scu_TimerHandling();
    }
}
#define WDG_17_SCU_STOP_SEC_CALLOUT_CODE


#include "MemMap.h"
#endif
