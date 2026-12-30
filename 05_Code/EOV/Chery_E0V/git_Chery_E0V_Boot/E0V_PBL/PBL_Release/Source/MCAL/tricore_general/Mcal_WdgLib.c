#include "Std_Types.h"
#include "IfxScu_reg.h"
#include "IfxCpu_reg.h"
#include "IfxSrc_reg.h"

#include "Mcal.h"
#include "Mcal_TcLib.h"
#include "IfxScu_bf.h"




#ifndef MCAL_SW_MAJOR_VERSION
#error "MCAL_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef MCAL_SW_MINOR_VERSION
#error "MCAL_SW_MINOR_VERSION is not defined. "
#endif

#ifndef MCAL_SW_PATCH_VERSION
#error "MCAL_SW_PATCH_VERSION is not defined. "
#endif

#if ( MCAL_SW_MAJOR_VERSION != 1 )
#error "MCAL_SW_MAJOR_VERSION does not match. "
#endif

#if ( MCAL_SW_MINOR_VERSION != 0 )
#error "MCAL_SW_MINOR_VERSION does not match. "
#endif





#if ( MCAL_NO_OF_CORES == 3U )

#define MCAL_WDT_MAX_CPUWDT ( 4u )

#elif (MCAL_NO_OF_CORES == 2U)

#define MCAL_WDT_MAX_CPUWDT ( 3u )

#else

#define MCAL_WDT_MAX_CPUWDT ( 2u )

#endif


#define MCAL_WDT_PASSWORD_LOWER_MASK ( 0x000000FCu )


#define MCAL_WDT_PASSWORD_UPPER_MASK ( 0x0000FF00u )


#define MCAL_WDT_PASSWORD_MASK ( MCAL_WDT_PASSWORD_LOWER_MASK | \
                                            MCAL_WDT_PASSWORD_UPPER_MASK)

#define MCAL_WDT_RELOAD_MASK ( 0xFFFF0000u )


#define MCAL_WDT_STATUS_MASK ( 0x00000003u )


#define SDWT_TIMEOUT_MODE_RELOAD ( 0xFFFC0000u )


#define MCAL_SCU_WDTS_CON0 \
                    (*(volatile Ifx_SCU_WDTCPU_CON0*)0xF00360F0u)

#define MCAL_SCU_WDTS_SR \
                          (*(volatile Ifx_SCU_WDTCPU_SR*)0xF00360F8u)
#define MCAL_CORE_ID_MASK (0x7U)
#define SCU_WDTCPU_SR_TIM_MSK (0xFFFF0000U)




typedef struct ScuWdtPtrType {

    volatile Ifx_SCU_WDTCPU_CON0* Wdtcon0Ptr;

    volatile Ifx_SCU_WDTCPU_SR* WdtssrPtr;

    uint32* WdtSaveValuePtr;
} ScuWdtPtrType;
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_WDGLIB_START_SEC_VAR_INIT_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_START_SEC_VAR_NONZERO_INIT_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif


#if ( MCAL_NO_OF_CORES == 3U )
static volatile uint32 Mcal_ResetEndInitCounter[MCAL_NO_OF_CORES] = {0U, 0U, 0U};
static volatile uint32 Mcal_ResetEndInitCounterRedn[MCAL_NO_OF_CORES] = {
    0xFFFFFFFFU,
    0xFFFFFFFFU,
    0xFFFFFFFFU
};

#elif ( MCAL_NO_OF_CORES == 2U )
static volatile uint32 Mcal_ResetEndInitCounter[MCAL_NO_OF_CORES] = {0U, 0U};
static volatile uint32 Mcal_ResetEndInitCounterRedn[MCAL_NO_OF_CORES] = {
    0xFFFFFFFFU,
    0xFFFFFFFFU
};

#else
static volatile uint32 Mcal_ResetEndInitCounter[MCAL_NO_OF_CORES] = {0U};
static volatile uint32 Mcal_ResetEndInitCounterRedn[MCAL_NO_OF_CORES] =
{0xFFFFFFFFU};

#endif

static uint32 Mcal_SafetyResetEndInitCounter = 0U;
static uint32 Mcal_SafetyResetEndInitCounterRedn = 0xFFFFFFFFU;


static uint32 Mcal_WdgSafetyEndInitSem = 0U;
static uint32 Mcal_WdgSafetyEndInitSemRedn = 0xFFFFFFFFU;
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_WDGLIB_STOP_SEC_VAR_INIT_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_STOP_SEC_VAR_NONZERO_INIT_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_WDGLIB_START_SEC_VAR_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_START_SEC_VAR_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif

static uint32 Swdt_TimValue;
static uint32 Swdt_TimValueRedn;
static uint32 Wdt0_TimValue;
static uint32 Wdt0_TimValueRedn;
#if ( MCAL_NO_OF_CORES > 1U )
static uint32 Wdt1_TimValue;
static uint32 Wdt1_TimValueRedn;
#if ( MCAL_NO_OF_CORES == 3U )
static uint32 Wdt2_TimValue;
static uint32 Wdt2_TimValueRedn;
#endif
#endif


#if (IFX_MCAL_USED == STD_ON)
#define MCAL_WDGLIB_STOP_SEC_VAR_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_STOP_SEC_VAR_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_WDGLIB_START_SEC_CONST_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_START_SEC_CONST_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif
static const ScuWdtPtrType ScuWdtPtrList[MCAL_WDT_MAX_CPUWDT] = {
    {
        &MCAL_SCU_WDTS_CON0,
        &MCAL_SCU_WDTS_SR,
        &Swdt_TimValue
    },
    {
        &SCU_WDTCPU0_CON0,
        &SCU_WDTCPU0_SR,
        &Wdt0_TimValue
#if ( MCAL_NO_OF_CORES > 1U )
    },
    {
        &SCU_WDTCPU1_CON0,
        &SCU_WDTCPU1_SR,
        &Wdt1_TimValue
#if ( MCAL_NO_OF_CORES == 3U )
    },
    {
        &SCU_WDTCPU2_CON0,
        &SCU_WDTCPU2_SR,
        &Wdt2_TimValue
#endif
#endif
    }
};
static const ScuWdtPtrType ScuWdtPtrListRedn[MCAL_WDT_MAX_CPUWDT] = {
    {
        &MCAL_SCU_WDTS_CON0,
        &MCAL_SCU_WDTS_SR,
        &Swdt_TimValueRedn
    },
    {
        &SCU_WDTCPU0_CON0,
        &SCU_WDTCPU0_SR,
        &Wdt0_TimValueRedn
#if ( MCAL_NO_OF_CORES > 1U )
    },
    {
        &SCU_WDTCPU1_CON0,
        &SCU_WDTCPU1_SR,
        &Wdt1_TimValueRedn
#if ( MCAL_NO_OF_CORES == 3U )
    },
    {
        &SCU_WDTCPU2_CON0,
        &SCU_WDTCPU2_SR,
        &Wdt2_TimValueRedn
#endif
#endif
    }
};

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_WDGLIB_STOP_SEC_CONST_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_STOP_SEC_CONST_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif




#if (IFX_MCAL_USED == STD_ON)

#define MCAL_WDGLIB_START_SEC_CODE






#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_START_SEC_CODE_ASIL_B


#include "Ifx_MemMap.h"
#endif



static uint32 Mcal_lCpuPwSequence
(
    const sint8 wdt,
    const uint32 Password
);

static uint32 Mcal_lCpuRelValue
(
    const sint8 wdt,
    const uint32 TimReload
);

static void Mcal_lCpuModifyAccess
(
    const sint8 wdt,
    const uint32 NewPassword,
    const uint32 NewReload
);

static void Mcal_lCpuCheckAccess
(
    const sint8 wdt,
    const uint32 CheckPassword,
    const uint32 CheckTimer
);

static void Mcal_lSetSafetyENDINIT ( void );

static void Mcal_lResetSafetyENDINIT ( void );
static uint32 Mcal_lCpuPwSequence ( const sint8 wdt, const uint32 Password ) {
    uint32 Result = Password & MCAL_WDT_PASSWORD_MASK;

    volatile Ifx_SCU_WDTCPU_SR* ScuSsrPtr = ScuWdtPtrList[wdt + 1].WdtssrPtr;



    Result = ( Result & MCAL_WDT_PASSWORD_UPPER_MASK ) |
             ( ( ~ ( Result & MCAL_WDT_PASSWORD_LOWER_MASK ) )
               & MCAL_WDT_PASSWORD_LOWER_MASK );


    if ( ( ( ( ScuSsrPtr->U ) >> IFX_SCU_WDTCPU_SR_PAS_OFF ) & \
            IFX_SCU_WDTCPU_SR_PAS_MSK ) != 0u )

    {



        uint32 lfsr = Result;
        uint32 bit = ( ( lfsr >> 1 ) ^ ( lfsr >> 11 ) ^ ( lfsr >> 12 ) ^ ( lfsr >> 13 ) )
                     & 0x0004u;
        Result = ( ( ( lfsr << 1 ) | bit ) & MCAL_WDT_PASSWORD_MASK );
    }

    return ( Result );
}
static uint32 Mcal_lCpuRelValue ( const sint8 wdt, const uint32 TimReload ) {
    uint32 Result = TimReload & MCAL_WDT_RELOAD_MASK;

    volatile Ifx_SCU_WDTCPU_SR* ScuSsrPtr = ScuWdtPtrList[wdt + 1].WdtssrPtr;


    if ( ( ( ( ScuSsrPtr->U ) >> IFX_SCU_WDTCPU_SR_TCS_OFF ) & \
            IFX_SCU_WDTCPU_SR_TCS_MSK ) != 0u )

    {

        Result = ( uint32 ) ( ( ~ ( uint32 ) ScuSsrPtr->U ) & SCU_WDTCPU_SR_TIM_MSK );

    }

    return ( Result );
}
void Mcal_ResetCpuENDINIT ( const sint8 wdt ) {
    uint32 NewValCon0;
    uint32 NewPw;
    uint32 NewRel;
    uint32 Temp;
    volatile uint32 dummy;

    volatile Ifx_SCU_WDTCPU_CON0* ScuWdtcon0Ptr
        = ScuWdtPtrList[wdt + 1].Wdtcon0Ptr;
    volatile Ifx_SCU_WDTCPU_SR* ScuSsrPtr
        = ScuWdtPtrList[wdt + 1].WdtssrPtr;
    uint32* WdtTimPwSavePtr = ScuWdtPtrList[wdt + 1].WdtSaveValuePtr;
    uint32* WdtTimPwSavePtrRedn = ScuWdtPtrListRedn[wdt + 1].WdtSaveValuePtr;


    NewValCon0 = ScuWdtcon0Ptr->U;


    NewPw = Mcal_lCpuPwSequence ( wdt, NewValCon0 );


    NewRel = Mcal_lCpuRelValue ( wdt, NewValCon0 );


    NewValCon0 = ( ( NewRel ) |
                   ( NewPw ) |
                   ( 1u ) );


    Temp = ( uint32 ) ScuWdtcon0Ptr->U & ( uint32 ) MCAL_WDT_PASSWORD_MASK;
    Temp |= ( uint32 ) ScuSsrPtr->U & ( uint32 ) MCAL_WDT_RELOAD_MASK;
    *WdtTimPwSavePtr = Temp;

    *WdtTimPwSavePtrRedn = ~Temp;

    ScuWdtcon0Ptr->U = NewValCon0;

    NewValCon0 &= ~MCAL_WDT_STATUS_MASK;
    NewValCon0 |= 0x2u;


    ScuWdtcon0Ptr->U = NewValCon0;


    dummy = ScuWdtcon0Ptr->U;
    UNUSED_PARAMETER ( dummy )
}
void Mcal_SetCpuENDINIT ( const sint8 wdt ) {
    uint32 NewValCon0;
    uint32 NewPw;
    uint32 NewRel;
    volatile uint32 dummy;

    volatile Ifx_SCU_WDTCPU_CON0* ScuWdtcon0Ptr
        = ScuWdtPtrList[wdt + 1].Wdtcon0Ptr;
    volatile Ifx_SCU_WDTCPU_SR* ScuSsrPtr
        = ScuWdtPtrList[wdt + 1].WdtssrPtr;
    uint32* WdtTimPwSavePtr = ScuWdtPtrList[wdt + 1].WdtSaveValuePtr;
    uint32* WdtTimPwSavePtrRedn = ScuWdtPtrListRedn[wdt + 1].WdtSaveValuePtr;


    NewValCon0 = ScuWdtcon0Ptr->U;


    NewPw = Mcal_lCpuPwSequence ( wdt, NewValCon0 );


    NewRel = Mcal_lCpuRelValue ( wdt, NewValCon0 );


    NewValCon0 = ( ( NewRel ) |
                   ( NewPw ) |
                   ( 1u ) );

    ScuWdtcon0Ptr->U = NewValCon0;


    NewValCon0 &= ~MCAL_WDT_RELOAD_MASK;

    if ( *WdtTimPwSavePtr != ~ ( *WdtTimPwSavePtrRedn ) ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
    }


    NewValCon0 |= ( *WdtTimPwSavePtr +
                    ( ( ( uint32 ) ScuSsrPtr->U & MCAL_WDT_RELOAD_MASK ) -
                      SDWT_TIMEOUT_MODE_RELOAD )
                  );


    NewValCon0 &= ~MCAL_WDT_PASSWORD_MASK;
    NewValCon0 |= ( *WdtTimPwSavePtr & MCAL_WDT_PASSWORD_UPPER_MASK ) |
                  ( ( ~ ( *WdtTimPwSavePtr & MCAL_WDT_PASSWORD_LOWER_MASK ) )
                    & MCAL_WDT_PASSWORD_LOWER_MASK );


    NewValCon0 |= 3u;


    ScuWdtcon0Ptr->U = NewValCon0;


    dummy = ScuWdtcon0Ptr->U;
    UNUSED_PARAMETER ( dummy )
}
static void Mcal_lCpuModifyAccess
(
    const sint8 wdt,
    const uint32 NewPassword,
    const uint32 NewReload
) {
    uint32 NewValCon0;
    uint32 NewPw;
    uint32 NewRel;
    uint32 NewTimer;
    uint32 NewPwd;
    uint32 CurrState;
    volatile uint32 dummy;

    volatile Ifx_SCU_WDTCPU_CON0* ScuWdtcon0Ptr
        = ScuWdtPtrList[wdt + 1].Wdtcon0Ptr;



    Mcal_SuspendAllInterrupts();

    NewValCon0 = ScuWdtcon0Ptr->U;
    CurrState = NewValCon0 & MCAL_WDT_STATUS_MASK;
    NewTimer = NewValCon0 & MCAL_WDT_RELOAD_MASK;
    NewPwd = NewValCon0 & MCAL_WDT_PASSWORD_MASK;


    NewPw = Mcal_lCpuPwSequence ( wdt, NewValCon0 );


    NewRel = Mcal_lCpuRelValue ( wdt, NewValCon0 );


    NewValCon0 = ( ( NewRel ) |
                   ( NewPw ) |
                   ( 1u ) );

    ScuWdtcon0Ptr->U = NewValCon0;


    if ( NewReload <= MCAL_WDT_RELOAD_MAX ) {
        NewTimer = NewReload << 16u;
    }


    if ( NewPassword <= MCAL_WDT_PASSWORD_MAX ) {
        NewPwd = NewPassword;
    }


    NewValCon0 &= ~MCAL_WDT_RELOAD_MASK;
    NewValCon0 |= NewTimer;



    NewValCon0 &= ~MCAL_WDT_PASSWORD_MASK;

    NewValCon0 |= ( NewPwd & MCAL_WDT_PASSWORD_UPPER_MASK ) |
                  ( ( ~ ( NewPwd & MCAL_WDT_PASSWORD_LOWER_MASK ) )
                    & MCAL_WDT_PASSWORD_LOWER_MASK );


    NewValCon0 &= ~MCAL_WDT_STATUS_MASK;
    NewValCon0 |= CurrState;


    ScuWdtcon0Ptr->U = NewValCon0;


    dummy = ScuWdtcon0Ptr->U;
    UNUSED_PARAMETER ( dummy )


    Mcal_ResumeAllInterrupts();
}
static void Mcal_lCpuCheckAccess
(
    const sint8 wdt,
    const uint32 CheckPassword,
    const uint32 CheckTimer
) {
    uint32 NewValCon0;

    volatile Ifx_SCU_WDTCPU_CON0* ScuWdtcon0Ptr
        = ScuWdtPtrList[wdt + 1].Wdtcon0Ptr;


    NewValCon0 = ( ( uint32 ) ScuWdtcon0Ptr->U ) & ~ ( uint32 ) MCAL_WDT_STATUS_MASK;


    NewValCon0 &= ~MCAL_WDT_PASSWORD_MASK;


    NewValCon0 |= CheckPassword;


    if ( CheckTimer <= MCAL_WDT_RELOAD_MAX ) {
        NewValCon0 &= ~MCAL_WDT_RELOAD_MASK;
        NewValCon0 |= CheckTimer << 16u;
    }

    NewValCon0 |= 3u;


    ScuWdtcon0Ptr->U = NewValCon0;

}
void Mcal_ResetENDINIT ( void ) {
    uint32 CoreID;
    uint32 Ctr;
    uint32 CtrRedn;

    CoreID = ( ( uint32 ) MFCR ( CPU_CORE_ID ) & MCAL_CORE_ID_MASK );







    Mcal_SuspendAllInterrupts();

    Ctr = Mcal_ResetEndInitCounter[CoreID];
    CtrRedn = ( uint32 ) ( ~Mcal_ResetEndInitCounterRedn[CoreID] );



    if ( Ctr != CtrRedn ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
    }

    if ( Ctr == 0U ) {
        Mcal_ResetCpuENDINIT ( ( sint8 ) CoreID );
    }

    Mcal_ResetEndInitCounter[CoreID]++;
    Mcal_ResetEndInitCounterRedn[CoreID]--;


}
static void Mcal_lResetSafetyENDINIT ( void ) {






    Mcal_SuspendAllInterrupts();



    if ( Mcal_SafetyResetEndInitCounter != ( ~Mcal_SafetyResetEndInitCounterRedn ) ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
    }

    if ( Mcal_SafetyResetEndInitCounter == 0U ) {
        Mcal_ResetCpuENDINIT ( -1 );
    }

    Mcal_SafetyResetEndInitCounter++;
    Mcal_SafetyResetEndInitCounterRedn--;

}
void Mcal_SetENDINIT ( void ) {
    uint32 CoreID;
    uint32 Ctr;
    uint32 CtrRedn;

    CoreID = ( ( uint32 ) MFCR ( CPU_CORE_ID ) & MCAL_CORE_ID_MASK );
    Ctr = Mcal_ResetEndInitCounter[CoreID];
    CtrRedn = ( uint32 ) ( ~Mcal_ResetEndInitCounterRedn[CoreID] );


    if ( Ctr != CtrRedn ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );

    }


    if ( Mcal_ResetEndInitCounter[CoreID] > 0U ) {
        Mcal_ResetEndInitCounter[CoreID]--;
        Mcal_ResetEndInitCounterRedn[CoreID]++;
    }

    if ( Mcal_ResetEndInitCounter[CoreID] == 0U ) {
        Mcal_SetCpuENDINIT ( ( sint8 ) CoreID );
    }


    Mcal_ResumeAllInterrupts();
}
static void Mcal_lSetSafetyENDINIT ( void ) {

    if ( Mcal_SafetyResetEndInitCounter != ( ~Mcal_SafetyResetEndInitCounterRedn ) ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );

    }

    if ( Mcal_SafetyResetEndInitCounter > 0U ) {
        Mcal_SafetyResetEndInitCounter--;
        Mcal_SafetyResetEndInitCounterRedn++;
    }

    if ( Mcal_SafetyResetEndInitCounter == 0U ) {
        Mcal_SetCpuENDINIT ( -1 );
    }


    Mcal_ResumeAllInterrupts();
}
void Mcal_ResetSafetyENDINIT_Timed ( uint32 TimeOut ) {
    Std_ReturnType RetVal;

    RetVal = Mcal_GetSpinLock ( &Mcal_WdgSafetyEndInitSem, TimeOut );

    if ( RetVal == E_OK ) {





        Mcal_WdgSafetyEndInitSemRedn--;

        if ( Mcal_WdgSafetyEndInitSem != ~Mcal_WdgSafetyEndInitSemRedn ) {
            Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
        }


        Mcal_lResetSafetyENDINIT();
    } else {
        Mcal_SafeErrorHandler ( MCAL_SPINLOCK_TIMEOUT );
    }

}
void Mcal_SetSafetyENDINIT_Timed ( void ) {





    if ( Mcal_WdgSafetyEndInitSem != ~Mcal_WdgSafetyEndInitSemRedn ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
    }

    Mcal_lSetSafetyENDINIT();



    Mcal_WdgSafetyEndInitSemRedn++;
    Mcal_ReleaseSpinLock ( &Mcal_WdgSafetyEndInitSem );

}
void Mcal_SafetyModifyAccess ( const uint32 NewPassword, const uint32 NewReload ) {
    Mcal_lCpuModifyAccess ( -1, NewPassword, NewReload );
}
void Mcal_CpuWdtModifyAccess ( const uint32 NewPassword, const uint32 NewReload ) {
    uint8 CoreId = ( ( uint8 ) MFCR ( CPU_CORE_ID ) ) & ( uint8 ) MCAL_CORE_ID_MASK;
    Mcal_lCpuModifyAccess ( ( sint8 ) ( CoreId ), NewPassword, NewReload );
}
void Mcal_SafetyCheckAccess ( const uint32 CheckPassword, const uint32 CheckTimer ) {
    Mcal_lCpuCheckAccess ( -1, CheckPassword, CheckTimer );
}
void Mcal_CpuWdtCheckAccess ( const uint32 CheckPassword, const uint32 CheckTimer ) {
    uint8 CoreId = ( ( uint8 ) MFCR ( CPU_CORE_ID ) ) & ( uint8 ) MCAL_CORE_ID_MASK;
    Mcal_lCpuCheckAccess ( ( sint8 ) CoreId, CheckPassword, CheckTimer );
}
uint32 Mcal_SafetyPwSequence ( const uint32 Password ) {
    return ( Mcal_lCpuPwSequence ( -1, Password ) );
}
uint32 Mcal_CpuWdtPwSequence ( const uint32 Password ) {
    uint8 CoreId = ( ( uint8 ) MFCR ( CPU_CORE_ID ) ) & ( uint8 ) MCAL_CORE_ID_MASK;
    return ( Mcal_lCpuPwSequence ( ( sint8 ) CoreId, Password ) );
}
#if (IFX_MCAL_USED == STD_ON)

#define MCAL_WDGLIB_STOP_SEC_CODE






#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_STOP_SEC_CODE_ASIL_B


#include "Ifx_MemMap.h"
#endif
