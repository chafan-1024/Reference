#ifndef MCAL_TCLIB_H
#define MCAL_TCLIB_H




#include "Std_Types.h"
#include "Mcal_Compiler.h"

#ifdef OS_KERNEL_TYPE
#include "McalOsConfig.h"
#include MCAL_OS_HEADER
#endif
#define MCAL_SW_MAJOR_VERSION (1)
#define MCAL_SW_MINOR_VERSION (0)
#define MCAL_SW_PATCH_VERSION (5)

#define TC27x (1U)
#define TC26x (2U)
#define TC29x (3U)
#define TC23x (4U)
#define TC22x (5U)
#define TC21x (6U)
#define TC24x (7U)

#define AS40 (4U)
#define AS321 (321U)
#define AS402 (402U)
#define AS403 (403U)

#ifndef STD_ON
#define STD_ON (1U)
#endif

#ifndef STD_OFF
#define STD_OFF (0U)
#endif

#ifndef DISABLE_DEM_REPORT
#define DISABLE_DEM_REPORT (0U)
#endif

#ifndef ENABLE_DEM_REPORT
#define ENABLE_DEM_REPORT (1U)
#endif



#define Mcal_GetSetMask(Value,Mask,BitPos) \
                       (((uint32)(Value) & (uint32)(Mask))<<(BitPos))


#define Mcal_GetClearMask(Value,Mask,BitPos) \
                      (((uint32)(~(uint32)(Value)) & (uint32)(Mask))<<(BitPos))




#define UNUSED_PARAMETER(VariableName) {if((VariableName) != 0U)\
                                                { }}

#define MCAL_RESOURCE_BUSY (1U)
#define MCAL_RESOURCE_FREE (0U)

#define MCAL_NO_OF_CORES (1U)


#define MCAL_DSPR0_SIZE (0x00016000U)
typedef signed int signed_int;

typedef unsigned int unsigned_int;


typedef enum {
    MCAL_HALT,
    MCAL_RUN,
    MCAL_IDLE,
    MCAL_SLEEP,
    MCAL_STBY,
    MCAL_INVALID
} Mcal_CoreMode;
#ifdef OS_KERNEL_TYPE


#define Mcal_EnableAllInterrupts() EnableAllInterrupts()
#else



#define Mcal_EnableAllInterrupts() (ENABLE())
#endif
#ifdef OS_KERNEL_TYPE


#define Mcal_DisableAllInterrupts() DisableAllInterrupts()
#else



#define Mcal_DisableAllInterrupts() (DISABLE())
#endif
#define Mcal_SetAtomic(Address,Value,Offset,Bits) \
            IMASKLDMST((Address),(Value),(Offset),(Bits))
#define Mcal_Extract(Value,Pos,Width) \
            (EXTRACT((Value),(Pos),(Width)))
#if (IFX_MCAL_USED == STD_ON)

#define MCAL_TCLIB_START_SEC_CODE




#include "MemMap.h"
#else
#define IFX_MCAL_TCLIB_START_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif
extern uint8 Mcal_GetCoreId ( void );
extern uint32 Mcal_GetDsprReMapAddress ( uint32 Address );

#if ( MCAL_NO_OF_CORES > 1U )
extern void Mcal_StartCore ( uint8 CpuNo, uint32 Pcval );
#endif
#if ( MCAL_NO_OF_CORES > 1U )
extern void Mcal_SetCpuPC ( uint8 CpuNo, uint32 ProgramCounter );
#endif
extern uint32 Mcal_LockResource ( uint32 *ResourcePtr );
extern void Mcal_UnlockResource ( uint32* ResourcePtr );
extern Std_ReturnType Mcal_GetSpinLock ( uint32* SpinLckPtr, uint32 Timeout );
extern void Mcal_ReleaseSpinLock ( uint32* SpinLckPtr );
extern void Mcal_SuspendAllInterrupts ( void );
extern void Mcal_ResumeAllInterrupts ( void );
#if (MCAL_NO_OF_CORES > 1U)
#if ((IFX_MCAL_USED == STD_ON) && (IFX_SAFETLIB_USED == STD_ON))
extern IFX_NO_INLINE void Mcal_SetRegValSV ( volatile uint32 *Address, \
        uint32 SetMask, uint32 ClearMask, uint8 InitProtectionType );
extern IFX_NO_INLINE void Mcal_UpdateRegSV ( volatile uint32 *Address, \
        uint32 SetMask, uint32 ClearMask, uint8 InitProtectionType, uint16 Area );

#if (IFX_MCAL_RUN_MODE_DEFINE != (0U))
extern IFX_NO_INLINE void Mcal_SVModeExecution ( volatile uint32 *Address, \
        uint32 SetMask, uint32 ClearMask, uint8 InitProtectionType );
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

#endif
