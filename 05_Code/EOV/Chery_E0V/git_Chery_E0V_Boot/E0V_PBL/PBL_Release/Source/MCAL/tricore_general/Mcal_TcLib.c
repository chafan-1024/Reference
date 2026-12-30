#include "Std_Types.h"
#include "IfxCpu_reg.h"
#include "IfxCpu_bf.h"
#include "IfxSrc_reg.h"
#include "IfxScu_reg.h"

#include "Mcal.h"
#include "Mcal_Options.h"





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




#define MCAL_DBGST_HALT (0U)
#define MCAL_DBGST_RUN (1U)
#define MCAL_PMST_NORMAL (1U)
#define MCAL_PMST_IDLE (3U)



#define MCAL_DSPR_GLOBAL_MASK (0xF0000000U)
#define MCAL_DSPR_GLOBAL_MASK_N (~MCAL_DSPR_GLOBAL_MASK)
#define MCAL_VALID_DSPR_MSB (0xD0000000U)

#define MCAL_DSPR_LOCAL_MASK (0x0003FFFFU)

#define MCAL_CORE0_DSPR_BASE_ADDR (0x70000000U)
#define MCAL_CORE1_DSPR_BASE_ADDR (0x60000000U)
#define MCAL_CORE2_DSPR_BASE_ADDR (0x50000000U)

#define MCAL_SAFETY_ENDINT_TIMEOUT ((uint32)150000U)

#define DBGSR_HALT_CLRMSK ((uint32)0x00001FC9U)
#define DBGSR_HALT_SETMSK ((uint32)0x00000004U)




#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TCLIB_START_SEC_VAR_INIT_32BIT
#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_START_SEC_VAR_INIT_32BIT_ASIL_B
#include "Ifx_MemMap.h"
#endif

#ifndef OS_KERNEL_TYPE



#if ( MCAL_NO_OF_CORES == 3U )
static uint32 Mcal_SavedIntState[MCAL_NO_OF_CORES] = {0U, 0U, 0U};
static uint32 Mcal_IntDisableCounter[MCAL_NO_OF_CORES] = {0U, 0U, 0U};
static uint32 Mcal_SavedIntStateRedn[MCAL_NO_OF_CORES] = {0xFFFFFFFFU,
                                                          0xFFFFFFFFU,
                                                          0xFFFFFFFFU
                                                         };
static uint32 Mcal_IntDisableCounterRedn[MCAL_NO_OF_CORES] = {0xFFFFFFFFU,
                                                              0xFFFFFFFFU,
                                                              0xFFFFFFFFU
                                                             };

#elif ( MCAL_NO_OF_CORES == 2U )
static uint32 Mcal_SavedIntState[MCAL_NO_OF_CORES] = {0U, 0U};
static uint32 Mcal_IntDisableCounter[MCAL_NO_OF_CORES] = {0U, 0U};
static uint32 Mcal_SavedIntStateRedn[MCAL_NO_OF_CORES] = {0xFFFFFFFFU,
                                                          0xFFFFFFFFU
                                                         };
static uint32 Mcal_IntDisableCounterRedn[MCAL_NO_OF_CORES] = {0xFFFFFFFFU,
                                                              0xFFFFFFFFU
                                                             };

#else
static uint32 Mcal_SavedIntState[MCAL_NO_OF_CORES] = {0U};
static uint32 Mcal_IntDisableCounter[MCAL_NO_OF_CORES] = {0U};
static uint32 Mcal_SavedIntStateRedn[MCAL_NO_OF_CORES] = {0xFFFFFFFFU};
static uint32 Mcal_IntDisableCounterRedn[MCAL_NO_OF_CORES] = {0xFFFFFFFFU};
#endif


#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TCLIB_STOP_SEC_VAR_INIT_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_STOP_SEC_VAR_INIT_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif




#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TCLIB_START_SEC_CONST_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_START_SEC_CONST_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif

#if ( MCAL_NO_OF_CORES > 1U )



static Ifx_CPU* const Mcal_CpuAddressMap[MCAL_NO_OF_CORES] = {
    &MODULE_CPU0

#if ( MCAL_NO_OF_CORES > 1U )
    , &MODULE_CPU1

#if ( MCAL_NO_OF_CORES == 3U )
    , &MODULE_CPU2
#endif

#endif
};
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TCLIB_STOP_SEC_CONST_32BIT


#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_STOP_SEC_CONST_32BIT_ASIL_B


#include "Ifx_MemMap.h"
#endif


#if (IFX_MCAL_USED == STD_ON)

#define MCAL_TCLIB_START_SEC_CODE






#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_START_SEC_CODE_ASIL_B


#include "Ifx_MemMap.h"
#endif




#if ( MCAL_NO_OF_CORES > 1U )
static Ifx_CPU* Mcal_GetCpuAddress ( uint8 CpuId );
#endif
uint8 Mcal_GetCoreId ( void ) {
    uint8 RetVal;

    RetVal = ( uint8 ) MFCR ( CPU_CORE_ID );
    return RetVal;
}
uint32 Mcal_GetDsprReMapAddress ( uint32 Address ) {
    uint32 RetAddress;
    uint8 CoreId;



    RetAddress = Address;

    if ( ( Address & MCAL_DSPR_GLOBAL_MASK ) == MCAL_VALID_DSPR_MSB ) {
        CoreId = Mcal_GetCoreId();
#if defined MCALLIB_DEBUG1
#if (MCALLIB_DEBUG1 == STD_ON)
        CoreId = 1U;
#endif
#elif defined MCALLIB_DEBUG2
#if (MCALLIB_DEBUG2 == STD_ON)
        CoreId = 2U;
#endif
#endif

        switch ( CoreId ) {
        case 0:
            if ( ( Address & MCAL_DSPR_GLOBAL_MASK_N ) < MCAL_DSPR0_SIZE ) {
                RetAddress = ( ( Address & MCAL_DSPR_LOCAL_MASK ) |
                               MCAL_CORE0_DSPR_BASE_ADDR );
            }

            break;

        case 1:
#if ( MCAL_NO_OF_CORES > 1U )
            if ( ( Address & MCAL_DSPR_GLOBAL_MASK_N ) < MCAL_DSPR1_SIZE ) {
                RetAddress = ( ( Address & MCAL_DSPR_LOCAL_MASK ) |
                               MCAL_CORE1_DSPR_BASE_ADDR );

            }

#endif
            break;

        default:
#if ( MCAL_NO_OF_CORES == 3U )
            if ( ( Address & MCAL_DSPR_GLOBAL_MASK_N ) < MCAL_DSPR2_SIZE ) {
                RetAddress = ( ( Address & MCAL_DSPR_LOCAL_MASK ) |
                               MCAL_CORE2_DSPR_BASE_ADDR );

            }

#endif
            break;
        }
    }

    return RetAddress;
}

#if ( MCAL_NO_OF_CORES > 1U )
static Ifx_CPU* Mcal_GetCpuAddress ( uint8 CpuId ) {
    Ifx_CPU* module;


    module = Mcal_CpuAddressMap[CpuId];

    return ( module );
}
#endif
#if ( MCAL_NO_OF_CORES > 1U )
void Mcal_SetCpuPC ( uint8 CpuNo, uint32 ProgramCounter ) {
    Ifx_CPU* CpuBase;

    if ( CpuNo < MCAL_NO_OF_CORES ) {

        CpuBase = Mcal_GetCpuAddress ( CpuNo );

        CpuBase->PC.U = ProgramCounter;
    }
}
#endif
#if ( MCAL_NO_OF_CORES > 1U )
void Mcal_StartCore ( uint8 CpuNo, uint32 Pcval ) {
    Ifx_CPU* CpuBase;
    volatile Ifx_CPU_DBGSR DbgsrValue;
    uint32 Temp;

    if ( CpuNo < MCAL_NO_OF_CORES ) {
        CpuBase = Mcal_GetCpuAddress ( CpuNo );


        Mcal_SetCpuPC ( CpuNo, Pcval );


        DbgsrValue.U = CpuBase->DBGSR.U;



        Temp = ( uint32 ) ( DbgsrValue.U & DBGSR_HALT_CLRMSK );
        Temp = ( uint32 ) ( Temp | ( DBGSR_HALT_SETMSK ) );
        CpuBase->DBGSR.U = Temp ;

    }
}
#endif
uint32 Mcal_LockResource ( uint32 *ResourcePtr ) {




    uint32 RetVal;

    RetVal = ( uint32 ) MCAL_RESOURCE_BUSY;

    if ( ResourcePtr != NULL_PTR ) {
        RetVal = ( uint32 ) Mcal_CmpAndSwap ( \
                                              ( unsigned_int* ) ( void* ) ResourcePtr, RetVal, MCAL_RESOURCE_FREE );
    }

    return ( RetVal );
}
void Mcal_UnlockResource ( uint32* ResourcePtr ) {
    if ( ResourcePtr != NULL_PTR ) {



        *ResourcePtr = ( uint32 ) MCAL_RESOURCE_FREE;
    }
}
Std_ReturnType Mcal_GetSpinLock ( uint32* SpinLckPtr, uint32 Timeout ) {
    Std_ReturnType RetVal;
    uint32 SpinLockVal;

    RetVal = E_NOT_OK;

    if ( SpinLckPtr != NULL_PTR ) {
        do {

            SpinLockVal = 1UL;
            SpinLockVal = ( uint32 )
                          Mcal_CmpAndSwap ( ( unsigned_int* ) ( void* ) SpinLckPtr, SpinLockVal, 0U );


            if ( SpinLockVal == 0U ) {
                RetVal = E_OK;
            } else {
                Timeout-- ;

            }
        } while ( ( RetVal == E_NOT_OK ) && ( Timeout > 0U ) );
    }

    return ( RetVal );
}
void Mcal_ReleaseSpinLock ( uint32* SpinLckPtr ) {
    if ( SpinLckPtr != NULL_PTR ) {

        *SpinLckPtr = 0U;
    }
}
void Mcal_SuspendAllInterrupts ( void ) {
#ifndef OS_KERNEL_TYPE
    uint32 CoreID;
    uint32 ICRState;
    uint32 ICRStateRedn;
#endif

#ifdef OS_KERNEL_TYPE
    SuspendAllInterrupts();
#else
    CoreID = ( uint32 ) MFCR ( CPU_CORE_ID );

    if ( Mcal_IntDisableCounter[CoreID] == 0U ) {
        ICRState = ( uint32 ) MFCR ( CPU_ICR );

        ICRStateRedn = ( uint32 ) ( ~ ( uint32 ) ICRState );


        Mcal_DisableAllInterrupts();


        Mcal_SavedIntState[CoreID] = ICRState;
        Mcal_SavedIntStateRedn[CoreID] = ICRStateRedn;
    }

    Mcal_IntDisableCounter[CoreID]++;
    Mcal_IntDisableCounterRedn[CoreID]--;





    if ( Mcal_IntDisableCounter[CoreID] != ( ~Mcal_IntDisableCounterRedn[CoreID] ) ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
    }

#endif
}
void Mcal_ResumeAllInterrupts ( void ) {
#ifndef OS_KERNEL_TYPE
    uint32 CoreID;
    uint32 IntDisableCntr;
    uint32 IntDisableCntrRedn;
    uint32 SavedIntState;
    uint32 SavedIntStateRedn;
#endif

#ifdef OS_KERNEL_TYPE
    ResumeAllInterrupts();
#else
    CoreID = ( uint32 ) MFCR ( CPU_CORE_ID );


    IntDisableCntr = Mcal_IntDisableCounter[CoreID];
    IntDisableCntrRedn = Mcal_IntDisableCounterRedn[CoreID];
    SavedIntState = Mcal_SavedIntState[CoreID];
    SavedIntStateRedn = Mcal_SavedIntStateRedn[CoreID];




    if ( ( IntDisableCntr != ( ~IntDisableCntrRedn ) ) ||
            ( SavedIntState != ( ~SavedIntStateRedn ) ) ) {
        Mcal_SafeErrorHandler ( MCAL_DIV_INCONSISTENCY );
    }

    if ( IntDisableCntr > 0U ) {
        IntDisableCntr-- ;
        IntDisableCntrRedn++;
    }

    Mcal_IntDisableCounter[CoreID] = IntDisableCntr;
    Mcal_IntDisableCounterRedn[CoreID] = IntDisableCntrRedn;


    if ( IntDisableCntr == 0U ) {
        if ( ( SavedIntState &
                ( ( uint32 ) IFX_CPU_ICR_IE_LEN << IFX_CPU_ICR_IE_OFF ) ) != 0U ) {

            Mcal_EnableAllInterrupts();
        }
    }

#endif
}
#if (MCAL_NO_OF_CORES > 1U)
#if ((IFX_MCAL_USED == STD_ON) && (IFX_SAFETLIB_USED == STD_ON))
IFX_NO_INLINE void Mcal_UpdateRegSV ( volatile uint32 *Address, \
                                      uint32 SetMask, uint32 ClearMask, uint8 InitProtectionType, uint16 Area ) {
#if (IFX_MCAL_RUN_MODE_DEFINE == (2U))
    Os_UpdateRegSV ( Address, SetMask, ClearMask, InitProtectionType, Area );
#else
    Mcal_SetRegValSV ( Address, SetMask, ClearMask, InitProtectionType );
    UNUSED_PARAMETER ( Area )
#endif
}
IFX_NO_INLINE void Mcal_SetRegValSV ( volatile uint32 *Address, \
                                      uint32 SetMask, uint32 ClearMask, uint8 InitProtectionType ) {
#if (IFX_MCAL_RUN_MODE_DEFINE == (0U))

    if ( MCAL_TIN_NO_ENDINIT == InitProtectionType ) {
        *Address = ( uint32 ) ( ( ( *Address ) & ( uint32 ) ( ~ClearMask ) ) | ( SetMask ) );
    } else if ( MCAL_TIN_CPU_ENDINIT == InitProtectionType ) {
        Mcal_ResetENDINIT();

        *Address = ( uint32 ) ( ( ( *Address ) & ( uint32 ) ( ~ClearMask ) ) | ( SetMask ) );

        Mcal_SetENDINIT();
    } else if ( MCAL_TIN_SAFETY_ENDINIT == InitProtectionType ) {
        Mcal_ResetSafetyENDINIT_Timed ( MCAL_SAFETY_ENDINT_TIMEOUT );

        *Address = ( uint32 ) ( ( ( *Address ) & ( uint32 ) ( ~ClearMask ) ) | ( SetMask ) );

        Mcal_SetSafetyENDINIT_Timed();
    } else {

    }

#else

    if ( MCAL_TIN_NO_ENDINIT == InitProtectionType ) {


        SYSCALL ( MCAL_TIN_NO_ENDINIT );
    } else if ( MCAL_TIN_CPU_ENDINIT == InitProtectionType ) {


        SYSCALL ( MCAL_TIN_CPU_ENDINIT );
    } else if ( MCAL_TIN_SAFETY_ENDINIT == InitProtectionType ) {


        SYSCALL ( MCAL_TIN_SAFETY_ENDINIT );
    } else {

    }

    UNUSED_PARAMETER ( *Address )
    UNUSED_PARAMETER ( SetMask )
    UNUSED_PARAMETER ( ClearMask )
#endif


}

#if (IFX_MCAL_RUN_MODE_DEFINE != (0U))
IFX_NO_INLINE void Mcal_SVModeExecution ( volatile uint32 *Address, \
        uint32 SetMask, uint32 ClearMask, uint8 InitProtectionType ) {

    if ( MCAL_TIN_CPU_ENDINIT == InitProtectionType ) {
        Mcal_ResetENDINIT();

        *Address = ( uint32 ) ( ( ( *Address ) & ( uint32 ) ( ~ClearMask ) ) | ( SetMask ) );

        Mcal_SetENDINIT();
    } else if ( MCAL_TIN_SAFETY_ENDINIT == InitProtectionType ) {
        Mcal_ResetSafetyENDINIT_Timed ( MCAL_SAFETY_ENDINT_TIMEOUT );

        *Address = ( uint32 ) ( ( ( *Address ) & ( uint32 ) ( ~ClearMask ) ) | ( SetMask ) );

        Mcal_SetSafetyENDINIT_Timed();
    } else if ( MCAL_TIN_NO_ENDINIT == InitProtectionType ) {
        *Address = ( uint32 ) ( ( ( *Address ) & ( uint32 ) ( ~ClearMask ) ) | ( SetMask ) );
    } else {

    }
}

#endif
#endif
#endif


#if (IFX_MCAL_USED == STD_ON)

#define MCAL_TCLIB_STOP_SEC_CODE






#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_STOP_SEC_CODE_ASIL_B


#include "Ifx_MemMap.h"
#endif
