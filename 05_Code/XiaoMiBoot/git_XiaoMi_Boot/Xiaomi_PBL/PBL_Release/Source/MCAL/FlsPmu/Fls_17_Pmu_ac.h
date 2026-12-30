#ifndef FLS_17_PMU_AC_H
#define FLS_17_PMU_AC_H




#include "Fls_17_Pmu_Cfg.h"

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
#include "FlsEmulation.h"
#endif
#endif






#define CYCLE_5554 ((uint32)(0x00005554U))
#define CYCLE_AAA8 ((uint32)(0x0000AAA8U))
#define CYCLE_55F0 ((uint32)(0x000055F0U))
#define CYCLE_AA50 ((uint32)(0x0000AA50U))
#define CYCLE_AA58 ((uint32)(0x0000AA58U))

#define MASK_HIGHER4_NIBBLES ((uint32)0xFFFF0000U)
#define POSITION_0 ((uint32)0)


#define VALUE_80 ((uint32)(0x00000080U))
#define VALUE_F0 ((uint32)(0x000000F0U))
#define VALUE_A0 ((uint32)(0x000000A0U))
#define VALUE_5D ((uint32)(0x0000005DU))
#define VALUE_7A ((uint32)(0x0000007AU))
#define VALUE_00 ((uint32)(0x00000000U))
#define VALUE_FA ((uint32)(0x000000FAU))
#define VALUE_50 ((uint32)(0x00000050U))
#define VALUE_70 ((uint32)(0x00000070U))
#define VALUE_CC ((uint32)(0x000000CCU))
#define VALUE_AA ((uint32)(0x000000AAU))

#define USER_LEVEL0 (0U)
#define FLS_17_PMU_START_SEC_SPL_CODE_WRITECMD_BEGIN
#include "MemMap.h"
void Fls_WriteCmdCycles ( volatile uint32 StartAddress,
                          uint32 PageAddress,
                          const Fls_AddressType* ProgramDataPtr,
                          uint8 WriteMode );

#define FLS_17_PMU_STOP_SEC_SPL_CODE_WRITECMD_BEGIN
#include "MemMap.h"


#define FLS_17_PMU_START_SEC_SPL_CODE_ERASECMD_BEGIN
#include "MemMap.h"
void Fls_EraseCmdCycles ( volatile uint32 StartAddress );
#define FLS_17_PMU_STOP_SEC_SPL_CODE_ERASECMD_BEGIN
#include "MemMap.h"

#define FLS_17_PMU_START_SEC_CODE
#include "MemMap.h"

void Fls_ResetReadCmdCycle ( void );

void Fls_ClearStatusCmdCycle ( void );

void Fls_CallEraseCommand ( volatile uint32 PhysicalAddress );
void Fls_CallWriteCommand ( volatile uint32 PhysicalAddress,
                            const Fls_17_Pmu_StateType *s_ptr,
                            uint8 WriteMode );
void Fls_ResumeEraseCmdCycle ( volatile uint32 StartAddress );
_IFXEXTERN_ IFX_INLINE void Cycle5554 ( volatile uint32 Address, uint32 Data ) {


    uint32 StartAddress;
    StartAddress = ( ( Address ) & MASK_HIGHER4_NIBBLES ) + CYCLE_5554;




    * ( ( uint32* ) StartAddress ) = Data;
    return;
}
_IFXEXTERN_ IFX_INLINE void CycleAAA8 ( volatile uint32 Address, uint32 Data ) {


    uint32 StartAddress;
    StartAddress = ( ( Address ) & MASK_HIGHER4_NIBBLES ) + CYCLE_AAA8;




    * ( ( uint32* ) StartAddress ) = Data;
    return;
}
_IFXEXTERN_ IFX_INLINE void CycleAA50 ( volatile uint32 Address, uint32 Data ) {


    uint32 StartAddress;
    StartAddress = ( ( Address ) & MASK_HIGHER4_NIBBLES ) + CYCLE_AA50;




    * ( ( uint32* ) StartAddress ) = Data;
    return;
}
_IFXEXTERN_ IFX_INLINE void CycleAA58 ( volatile uint32 Address, uint32 Data ) {


    uint32 StartAddress;
    StartAddress = ( ( Address ) & MASK_HIGHER4_NIBBLES ) + CYCLE_AA58;




    * ( ( uint32* ) StartAddress ) = Data;
    return;
}
_IFXEXTERN_ IFX_INLINE void EnterPageMode ( volatile uint32 Address, uint32 Data ) {


    uint32 StartAddress;

    StartAddress = ( ( Address ) & MASK_HIGHER4_NIBBLES ) + CYCLE_5554;




    * ( ( uint32* ) StartAddress ) = Data;

    return;
}
_IFXEXTERN_ IFX_INLINE void LoadPage ( volatile uint32 Address,
                                       const Fls_AddressType* DataPtr ) {


    Fls_AddressType* StartAddress;




    StartAddress = ( Fls_AddressType * ) ( ( ( Address ) & MASK_HIGHER4_NIBBLES )
                                           + CYCLE_55F0 );

    *StartAddress = *DataPtr;





    * ( StartAddress + 1 ) = * ( DataPtr + 1U );

    return;
}
#define FLS_17_PMU_STOP_SEC_CODE
#include "MemMap.h"

#endif
