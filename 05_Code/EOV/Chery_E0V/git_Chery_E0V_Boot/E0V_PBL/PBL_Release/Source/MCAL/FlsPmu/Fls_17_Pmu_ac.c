#include "IfxFlash_reg.h"


#include "Fls_17_Pmu.h"


#include "Fls_17_Pmu_ac.h"
#define FLS_LOAD_PAGE_SIZE (8U)


#define FLS_17_TWO_WORDS (2U)


#ifdef IFX_FLS_DEBUG01
#define VALUE_51 (((uint32)(0x00000051U)))
#endif

#ifdef IFX_FLS_DEBUG02
#define VALUE_A1 (((uint32)(0x000000A1U)))
#endif

#ifdef IFX_FLS_DEBUG05
extern volatile uint32 TestFls_DebugMask05;
#endif
#ifdef IFX_FLS_DEBUG06
extern volatile uint32 TestFls_DebugMask06;
#endif
#define FLS_17_PMU_START_SEC_CODE


#include "MemMap.h"

IFX_LOCAL_INLINE boolean Fls_lCmdCycleTimeout05 ( uint32 InnerCount );

IFX_LOCAL_INLINE boolean Fls_lCmdCycleTimeout06 ( uint32 InnerCount );

#define FLS_17_PMU_STOP_SEC_CODE


#include "MemMap.h"
#define FLS_17_PMU_START_SEC_SPL_CODE_WRITECMD_BEGIN


#include "MemMap.h"
void Fls_WriteCmdCycles ( volatile uint32 StartAddress,
                          uint32 PageAddress,
                          const Fls_AddressType* ProgramDataPtr,
                          uint8 WriteMode
                        ) {
    uint32 InnerCount;
    const Fls_AddressType* pdata;

    pdata = ProgramDataPtr;

    if ( WriteMode == BURST_WRITE ) {
        InnerCount = ( FLS_BURST_PAGE_SIZE / FLS_LOAD_PAGE_SIZE );
    } else {
        InnerCount = ( FLS_PAGE_SIZE / FLS_LOAD_PAGE_SIZE );
    }

    while ( InnerCount != 0U ) {

        LoadPage ( StartAddress, pdata );



        pdata += FLS_17_TWO_WORDS;
        InnerCount--;
    }


    CycleAA50 ( StartAddress, PageAddress );

    CycleAA58 ( StartAddress, VALUE_00 );

#ifdef IFX_FLS_DEBUG02

    CycleAAA8 ( StartAddress, VALUE_A1 );
#else

    CycleAAA8 ( StartAddress, VALUE_A0 );
#endif

    if ( WriteMode == BURST_WRITE ) {
        CycleAAA8 ( StartAddress, VALUE_7A );
    } else {
        CycleAAA8 ( StartAddress, VALUE_AA );
    }

}
#define FLS_17_PMU_STOP_SEC_SPL_CODE_WRITECMD_BEGIN


#include "MemMap.h"
#define FLS_17_PMU_START_SEC_SPL_CODE_ERASECMD_BEGIN


#include "MemMap.h"
void Fls_EraseCmdCycles ( volatile uint32 StartAddress ) {



    if ( StartAddress == DFLASH_BANK0_PHYSICAL ) {
        CycleAA50 ( StartAddress, ( uint32 ) DFLASH_BANK0_PHYSICAL );
    } else {
        CycleAA50 ( StartAddress, ( uint32 ) DFLASH_BANK1_PHYSICAL );
    }


    CycleAA58 ( StartAddress, FLS_ERASE_SECTORS );

    CycleAAA8 ( StartAddress, VALUE_80 );

#ifdef IFX_FLS_DEBUG01

    CycleAAA8 ( StartAddress, VALUE_51 );
#else

    CycleAAA8 ( StartAddress, VALUE_50 );
#endif
}
#define FLS_17_PMU_STOP_SEC_SPL_CODE_ERASECMD_BEGIN


#include "MemMap.h"


#define FLS_17_PMU_START_SEC_CODE


#include "MemMap.h"
void Fls_CallEraseCommand ( volatile uint32 PhysicalAddress ) {
    uint32 InnerCount = 0U;
    Fls_17_Pmu_StateType* StatePtr;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    StatePtr->FlsTimeoutErr = 0U;

    ( Fls_ConfigPtr->FlsAccessCodeErasePtr ) ( PhysicalAddress );

    while ( ( ( ( FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                  FLS_FSR_ERASE_MASK ) >> FLS_FSR_ERASE_BITPOS ) != 1U ) && \
            ( InnerCount < FLS_CMDCYCLE_TIMEOUT ) ) {
        InnerCount++;
    }


    if ( ( boolean ) TRUE == Fls_lCmdCycleTimeout05 ( InnerCount ) ) {
        StatePtr->FlsTimeoutErr = FLS_ERASE;
    }

}
void Fls_CallWriteCommand ( volatile uint32 PhysicalAddress,
                            const Fls_17_Pmu_StateType *s_ptr,
                            uint8 WriteMode ) {
    uint32 InnerCount;

    Fls_17_Pmu_StateType* StatePtr;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    StatePtr->FlsTimeoutErr = 0U;


    EnterPageMode ( PhysicalAddress, VALUE_5D );

    InnerCount = 0U;


    while ( ( ( ( FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                  FLS_FSR_DFPAGE_MASK ) >> FLS_FSR_DFPAGE_BITPOS ) != 1U ) && \
            ( InnerCount < FLS_CMDCYCLE_TIMEOUT ) ) {
        InnerCount++;
    }


    if ( ( boolean ) TRUE == Fls_lCmdCycleTimeout05 ( InnerCount ) ) {
        StatePtr->FlsTimeoutErr = FLS_WRITE;
    }

    ( Fls_ConfigPtr->FlsAccessCodeWritePtr ) ( PhysicalAddress,
            s_ptr->FlsWriteAddress,
            ( const Fls_AddressType* ) ( const void * ) s_ptr->FlsWriteBufferPtr,
            WriteMode );

    while ( ( ( ( FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                  FLS_FSR_PROG_MASK ) >> FLS_FSR_PROG_BITPOS ) != 1U ) && \
            ( InnerCount < FLS_CMDCYCLE_TIMEOUT ) ) {
        InnerCount++;
    }

    if ( ( boolean ) TRUE == Fls_lCmdCycleTimeout06 ( InnerCount ) ) {
        StatePtr->FlsTimeoutErr = FLS_WRITE;
    }

}
void Fls_ResetReadCmdCycle ( void ) {
    Cycle5554 ( FLS_BASE_ADDRESS, VALUE_F0 );
}
void Fls_ClearStatusCmdCycle ( void ) {
    Cycle5554 ( FLS_BASE_ADDRESS, VALUE_FA );

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
    FlsEmulation_ClearStatusCmdCycle();
#endif
#endif
}
void Fls_ResumeEraseCmdCycle ( volatile uint32 StartAddress ) {


    if ( StartAddress == DFLASH_BANK0_PHYSICAL ) {
        CycleAA50 ( StartAddress, DFLASH_BANK0_PHYSICAL );
    } else {
        CycleAA50 ( StartAddress, DFLASH_BANK1_PHYSICAL );
    }


    CycleAA58 ( StartAddress, FLS_ERASE_SECTORS );

    CycleAAA8 ( StartAddress, VALUE_70 );

    CycleAAA8 ( StartAddress, VALUE_CC );

}
IFX_LOCAL_INLINE boolean Fls_lCmdCycleTimeout05 ( uint32 InnerCount ) {
    boolean RetVal;

#ifdef IFX_FLS_DEBUG05

    if ( ( InnerCount >= ( uint32 ) FLS_CMDCYCLE_TIMEOUT ) || ( TestFls_DebugMask05 ) )
#else
    if ( InnerCount >= ( uint32 ) FLS_CMDCYCLE_TIMEOUT )
#endif
    {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fls_lCmdCycleTimeout06 ( uint32 InnerCount ) {
    boolean RetVal;

#ifdef IFX_FLS_DEBUG06

    if ( ( InnerCount >= FLS_CMDCYCLE_TIMEOUT ) || ( TestFls_DebugMask06 ) )
#else
    if ( InnerCount >= FLS_CMDCYCLE_TIMEOUT )
#endif
    {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}





#define FLS_17_PMU_STOP_SEC_CODE


#include "MemMap.h"
