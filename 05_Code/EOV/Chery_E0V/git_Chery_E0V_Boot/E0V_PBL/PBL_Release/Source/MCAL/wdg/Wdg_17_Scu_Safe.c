#include "IfxScu_reg.h"
#include "IfxScu_bf.h"



#include "Mcal.h"


#include "Wdg_17_Scu.h"

#include "Wdg_17_Scu_Safe.h"


#include "SchM_17_McalCfg.h"
#include SCHM_WDG_17_SCU_HEADER


#if( (WDG_DISABLE_REJECT_DEM_REPORT == ENABLE_DEM_REPORT) || \
     (WDG_MODE_FAIL_DEM_REPORT == ENABLE_DEM_REPORT) || \
     (WDG_INIT_FAILED_DEM_REPORT == ENABLE_DEM_REPORT))
#include "Dem.h"
#endif






#define WDG_MASK_WDTREL (0xFFFF0000U)


#define WDG_REL_SHIFT_VALUE (16U)


#define WDT_DISABLE_REQ (0x00000008U)


#define WDT_PASS_MASK (0x0000FFFCU)


#define WDT_PASS_UPPER_MASK (0x0000FF00U)


#define WDT_PASS_LOWER_MASK (0x000000FCU)


#define WDG_SR_MASK (0xFFFF0000U)


#if (WDG_ENABLE_TIME_CHECK == STD_OFF)

#define WDT_SLOW_TOLERANCE_DIS (0x00000080U)

#define WDT_FAST_TOLERANCE_DIS (0x00000084U)
#else

#define WDT_SLOW_TOLERANCE_REQ (0x00000180U)

#define WDT_FAST_TOLERANCE_REQ (0x00000184U)
#endif



#if (WDG_UNLOCK_RESTRICTION == STD_OFF)

#define WDT_UNLOCK_RESTRICTION_REQ (0x00000000U)
#else

#define WDT_UNLOCK_RESTRICTION_REQ (0x00000040U)
#endif

#if (WDG_ENABLE_TIME_CHECK == STD_ON)
#define WDT_SLOW_TOLERANCE (WDT_SLOW_TOLERANCE_REQ)
#define WDT_FAST_TOLERANCE (WDT_FAST_TOLERANCE_REQ)
#else
#define WDT_SLOW_TOLERANCE (WDT_SLOW_TOLERANCE_DIS)
#define WDT_FAST_TOLERANCE (WDT_FAST_TOLERANCE_DIS)
#endif


#define WDG_SAFE_STATUS_MASK (0x000001FCU)


#define WDG_SEQPASSWORD_MAX_VALUE (0x3FFFU)

#define WDG_REGMAP ((Ifx_SCU_WDTCPU *)(void *) &(SCU_WDTCPU0_CON0))




#if(WDG_MAXSAFE_TIMERS != 0U)



#define WDG_17_SCU_START_SEC_CODE
#include "MemMap.h"


IFX_LOCAL_INLINE uint32 Wdg_lSafeAccessPassword ( uint32 WdtCon0 );


IFX_LOCAL_INLINE Std_ReturnType Wdg_lCheckPassSeqOrTimeCheck ( void );


static void Wdg_lSafeTrigger ( uint16 SeqPassword,
                               uint16 TimerCheckValue );


static Std_ReturnType Wdg_lEnableSafety ( const Wdg_17_Scu_ConfigType* ConfigPtr,
        uint16 ResetPassword, uint8 ServiceId );

#define WDG_17_SCU_STOP_SEC_CODE


#include "MemMap.h"
#define WDG_17_SCU_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE uint32 Wdg_lSafeAccessPassword ( uint32 WdtCon0 ) {


    volatile uint32 lPasswordAccess;


    lPasswordAccess = ( uint32 ) ( WdtCon0 & WDT_PASS_UPPER_MASK );

    lPasswordAccess |= ( uint32 ) ( ( uint32 ) ( ~WdtCon0 ) & WDT_PASS_LOWER_MASK );

    lPasswordAccess |= ( uint32 ) ( 1U );

    lPasswordAccess |= ( uint32 ) ( WdtCon0 & WDG_MASK_WDTREL );

    return ( lPasswordAccess );
}
IFX_LOCAL_INLINE Std_ReturnType Wdg_lCheckPassSeqOrTimeCheck ( void ) {
    uint32 CoreId;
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
void Wdg_17_Scu_InitAltResetPassword (
    const Wdg_17_Scu_ConfigType* ConfigPtr, uint16 ResetPassword ) {
    uint8 CoreId;


    Std_ReturnType ErrorFlag;

#if(WDG_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ErrorFlag1;
#endif

    CoreId = WDG_SFR_RUNTIME_GETCOREID();


#if (WDG_DEV_ERROR_DETECT == STD_ON)
    ErrorFlag = E_OK;
    ErrorFlag1 = E_OK;

#if(WDG_PB_FIXEDADDR == STD_OFF)

    if ( ConfigPtr == NULL_PTR ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT_ALTRESETPASSWORD, WDG_E_PARAM_CONFIG );
        ErrorFlag = E_NOT_OK;
    }

#else

    if ( ConfigPtr != Wdg_kConfigPtr ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT_ALTRESETPASSWORD, WDG_E_PARAM_CONFIG );
        ErrorFlag = E_NOT_OK;
    }

#endif

    if ( ResetPassword > WDG_SEQPASSWORD_MAX_VALUE ) {

        Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                          WDG_SID_INIT_ALTRESETPASSWORD, WDG_E_PARAM_PASSWD );
        ErrorFlag1 = E_NOT_OK;
    }

    if ( ( ErrorFlag != E_NOT_OK ) && ( ErrorFlag1 != E_NOT_OK ) )
#endif

    {
        ErrorFlag = Wdg_lCheckPassSeqOrTimeCheck();

        if ( ErrorFlag == E_OK ) {
#if(WDG_PB_FIXEDADDR == STD_OFF)
            Wdg_kConfigPtr = ConfigPtr;
#else
            UNUSED_PARAMETER ( ConfigPtr )
#endif


            if ( Wdg_kConfigPtr->WdgSafetyProperty[CoreId] == 1U ) {
                Wdg_lSafetyInit ( Wdg_kConfigPtr, ResetPassword, ( uint8 ) 11U );
            }

#if (WDG_DEV_ERROR_DETECT == STD_ON)
            else {
                Det_ReportError ( WDG_17_SCU_MODULE_ID, WDG_17_SCU_INSTANCE_ID,
                                  WDG_SID_INIT_ALTRESETPASSWORD, WDG_E_PARAM_CONFIG );
            }

#endif
        }
    }
}
void Wdg_17_Scu_SafeTrigger
(
    uint16 SeqPassword,
    uint16 TimerCheckValue
) {

    Wdg_lSchMTriggerEnter();

    Wdg_lSafeTrigger ( SeqPassword, TimerCheckValue );

    Wdg_lSchMTriggerExit();
}
#if(WDG_SET_OFF_MODE_API == STD_ON)
void Wdg_17_Scu_SetOffMode ( uint16 SeqPassword1, uint16 SeqPassword2 ) {
    uint32 PasswordAccess;
    uint32 Password1;
    uint32 Password2;
    uint32 ModifyAccess;

    uint32 WdtCon0;
    uint8 CoreId;
#if(WDG_ENABLE_TIME_CHECK == STD_ON)
    uint32 TimerValue;
    uint32 Time;
#endif

    CoreId = WDG_SFR_RUNTIME_GETCOREID();

    Password1 = ( ( uint32 ) SeqPassword1 << 2U );
    Password2 = ( ( uint32 ) SeqPassword2 << 2U );

    Wdg_lSchMOffModeEnter();



    WdtCon0 = WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].CON0.U );

#if(WDG_ENABLE_TIME_CHECK == STD_OFF)


    PasswordAccess = ( uint32 ) ( ( Password1 ) | 1U | ( WdtCon0 & WDG_MASK_WDTREL ) );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, PasswordAccess );


    ModifyAccess = ( uint32 ) ( ( WdtCon0 & WDG_MASK_WDTREL ) |
                                ( Password1 & WDT_PASS_MASK ) | 2U );



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );
    WDG_SFR_RUNTIME_WRITE32 ( WDG_REGMAP[CoreId].CON1.U, WDT_DISABLE_REQ );

    PasswordAccess = ( uint32 ) ( ( Password2 ) | 1U | ( WdtCon0 & WDG_MASK_WDTREL ) );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, PasswordAccess );


    ModifyAccess = ( uint32 ) ( ( WdtCon0 & WDG_MASK_WDTREL ) |
                                ( Password2 & WDT_PASS_MASK ) | 3U );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );

#else





    Time = ( uint32 ) ( ( WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) & \
                          WDG_SR_MASK ) >> 16 );


    TimerValue = ( ( ~Time ) << 16U ) & WDG_MASK_WDTREL;
    PasswordAccess = ( uint32 ) ( Password1 | ( TimerValue | 1U ) );




    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, PasswordAccess );


    ModifyAccess = ( uint32 ) ( ( WdtCon0 & WDG_MASK_WDTREL ) | \
                                ( Password1 & WDT_PASS_MASK ) | 2U );



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );







    WDG_SFR_RUNTIME_WRITE32 ( WDG_REGMAP[CoreId].CON1.U, WDT_DISABLE_REQ );




    Time = ( uint32 ) ( ( WDG_SFR_RUNTIME_USER_MODE_READ32\
                          ( WDG_REGMAP[CoreId].SR.U ) & WDG_SR_MASK ) >> 16 );


    TimerValue = ( ( ~Time ) << 16U ) & WDG_MASK_WDTREL;
    PasswordAccess = ( uint32 ) ( Password2 | ( TimerValue | 0x00000001U ) );



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, PasswordAccess );


    ModifyAccess = ( uint32 ) ( ( WdtCon0 & WDG_MASK_WDTREL ) | \
                                ( Password2 & WDT_PASS_MASK ) | 3U );


    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );

#endif


    Wdg_lSchMOffModeExit();
}
#endif
void Wdg_lSafetyInit ( const Wdg_17_Scu_ConfigType* ConfigPtr, \
                       uint16 ResetPassword, uint8 ServiceId ) {


    Std_ReturnType ReturnValue;


    ReturnValue = Wdg_lEnableSafety ( ConfigPtr, ResetPassword, ServiceId );


    if ( ReturnValue != E_OK ) {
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

    }

    return;
}
static Std_ReturnType Wdg_lEnableSafety ( const Wdg_17_Scu_ConfigType* ConfigPtr,
        uint16 ResetPassword, uint8 ServiceId ) {
    Std_ReturnType ChangeModeDone;
    uint32 WdtCon0;
    uint32 ClockDivider;
    uint32 ReloadValue;
    uint32 TimerToleranceVal;
    uint32 TimerToleranceShift;
    uint32 Password;
    uint32 ModifyAccess;
    uint8 SafeArrayIdx;
    uint8 CoreId;
    WdgIf_ModeType Mode;

    if ( ServiceId == WDG_INIT_ACCESS ) {
        CoreId = WDG_SFR_INIT_GETCOREID();
    } else {
        CoreId = WDG_SFR_RUNTIME_GETCOREID();
    }

    SafeArrayIdx = ( uint8 ) ConfigPtr->WdgSafeIndex[CoreId];


#if (WDG_ENABLE_TIME_CHECK == STD_ON)
    TimerToleranceVal = ( uint32 ) ConfigPtr->TimerTolerance[SafeArrayIdx];
#else
    TimerToleranceVal = 0U;
#endif
    Mode = ConfigPtr->DefaultMode[CoreId];

    TimerToleranceShift = TimerToleranceVal << 9U;


    if ( Mode == WDGIF_SLOW_MODE ) {


        ClockDivider = ( TimerToleranceShift | ( WDT_SLOW_TOLERANCE |
                         WDT_UNLOCK_RESTRICTION_REQ ) );
    } else {

        ClockDivider = ( TimerToleranceShift | ( WDT_FAST_TOLERANCE |
                         WDT_UNLOCK_RESTRICTION_REQ ) );
    }



    ReloadValue = ( uint32 ) ConfigPtr->ReloadValue[SafeArrayIdx];

    Wdg_lSchMInitEnter();


    if ( ServiceId == WDG_INIT_ACCESS ) {


        WdtCon0 = ( uint32 ) WDG_SFR_INIT_USER_MODE_READ32 ( WDG_REGMAP[CoreId].CON0.U );
    } else {


        WdtCon0 = ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 \
                  ( WDG_REGMAP[CoreId].CON0.U );
    }

    Password = Wdg_lSafeAccessPassword ( WdtCon0 );

    if ( ServiceId == WDG_INIT_ACCESS ) {


        WDG_SFR_INIT_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, Password );
    } else {


        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, Password );
    }

    ModifyAccess = ( uint32 ) ( ( ( ReloadValue << 16U ) & WDG_MASK_WDTREL ) |
                                ( ( uint32 ) ResetPassword << 2U ) | 3U );

    if ( ServiceId == WDG_INIT_ACCESS ) {


        WDG_SFR_INIT_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );



        WDG_SFR_INIT_RESETENDINIT();



        WDG_SFR_INIT_WRITE32 ( WDG_REGMAP[CoreId].CON1.U, ( uint32 ) ClockDivider );


        WDG_SFR_INIT_SETENDINIT();
    } else {


        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );



        WDG_SFR_RUNTIME_RESETENDINIT();



        WDG_SFR_RUNTIME_WRITE32 ( WDG_REGMAP[CoreId].CON1.U, ( uint32 ) ClockDivider );


        WDG_SFR_RUNTIME_SETENDINIT();
    }


    Wdg_lSchMInitExit();



    if ( Mode == WDGIF_SLOW_MODE ) {
        if ( ServiceId == WDG_INIT_ACCESS ) {


            if ( ( ( uint32 ) ( WDG_SFR_INIT_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) ) \
                    & WDG_SAFE_STATUS_MASK ) == \
                    ( WDT_SLOW_TOLERANCE | WDT_UNLOCK_RESTRICTION_REQ ) ) {
                ChangeModeDone = E_OK;
            } else {
                ChangeModeDone = E_NOT_OK;
            }
        } else {


            if ( ( ( uint32 ) ( WDG_SFR_RUNTIME_USER_MODE_READ32 \
                                ( WDG_REGMAP[CoreId].SR.U ) ) & WDG_SAFE_STATUS_MASK ) == \
                    ( WDT_SLOW_TOLERANCE | WDT_UNLOCK_RESTRICTION_REQ ) ) {
                ChangeModeDone = E_OK;
            } else {
                ChangeModeDone = E_NOT_OK;
            }
        }
    } else {
        if ( ServiceId == WDG_INIT_ACCESS ) {


            if ( ( uint32 ) ( ( WDG_SFR_INIT_USER_MODE_READ32 ( WDG_REGMAP[CoreId].SR.U ) ) \
                              & WDG_SAFE_STATUS_MASK ) == \
                    ( WDT_FAST_TOLERANCE | WDT_UNLOCK_RESTRICTION_REQ ) ) {
                ChangeModeDone = E_OK;
            } else {
                ChangeModeDone = E_NOT_OK;
            }
        } else {


            if ( ( uint32 ) ( ( WDG_SFR_RUNTIME_USER_MODE_READ32 \
                                ( WDG_REGMAP[CoreId].SR.U ) ) & WDG_SAFE_STATUS_MASK ) == \
                    ( WDT_FAST_TOLERANCE | WDT_UNLOCK_RESTRICTION_REQ ) ) {
                ChangeModeDone = E_OK;
            } else {
                ChangeModeDone = E_NOT_OK;
            }
        }
    }

    return ( ChangeModeDone );
}
static void Wdg_lSafeTrigger ( uint16 SeqPassword,
                               uint16 TimerCheckValue ) {
    uint32 PasswordAccess;
#if(WDG_ENABLE_TIME_CHECK == STD_OFF)

    uint32 WdtCon0;
#endif
    uint32 Password;
    uint32 ModifyAccess;

#if(WDG_ENABLE_TIME_CHECK == STD_ON)
    uint32 TimerValue;
    uint32 Time;
#endif
    uint32 ReloadValue;
    uint8 CoreId;
    uint8 SafeArrayIdx;
    CoreId = WDG_SFR_RUNTIME_GETCOREID();

    SafeArrayIdx = ( uint8 ) Wdg_kConfigPtr->WdgSafeIndex[CoreId];
    Password = ( ( uint32 ) SeqPassword << 2U );

    ReloadValue = ( uint32 ) Wdg_kConfigPtr->ReloadValue[SafeArrayIdx];
#if(WDG_ENABLE_TIME_CHECK == STD_OFF)




    WdtCon0 = ( uint32 ) WDG_SFR_RUNTIME_USER_MODE_READ32 ( WDG_REGMAP[CoreId].CON0.U );

    PasswordAccess = ( uint32 ) ( ( Password ) | 1U | ( WdtCon0 & WDG_MASK_WDTREL ) );



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, PasswordAccess );
    UNUSED_PARAMETER ( TimerCheckValue )
#else

    Time = ( uint32 ) TimerCheckValue;

    TimerValue = ( Time << 16U ) & WDG_MASK_WDTREL;
    PasswordAccess = ( uint32 ) ( Password | ( TimerValue | 0x00000001U ) );



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, PasswordAccess );
#endif





    ModifyAccess = ( uint32 ) ( ( ( ReloadValue << WDG_REL_SHIFT_VALUE ) & \
                                  WDG_MASK_WDTREL ) | ( ( ( ( uint32 ) SeqPassword ) << 2U ) & WDT_PASS_MASK )
                                | 3U );



    WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( WDG_REGMAP[CoreId].CON0.U, ModifyAccess );
    return ;
}

#define WDG_17_SCU_STOP_SEC_CODE


#include "MemMap.h"
#endif
