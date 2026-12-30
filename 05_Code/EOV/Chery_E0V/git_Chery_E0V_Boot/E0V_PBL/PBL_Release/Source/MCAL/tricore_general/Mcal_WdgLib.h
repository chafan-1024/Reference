#ifndef MCAL_WDGLIB_H
#define MCAL_WDGLIB_H




#include "Std_Types.h"
#include "Mcal_Compiler.h"
#include "Mcal_Options.h"






#define MCAL_WDT_PW_FIXPART_READ ( 0x000Cu )


#define MCAL_WDT_PASSWORD_MAX ( 0xFFFFu )


#define MCAL_WDT_RELOAD_MAX ( 0xFFFFu )




#define MCAL_WDT_PASSWORD_IGNORE ( 0xFFFFFFFFu )


#define MCAL_WDT_RELOAD_IGNORE ( 0xFFFFFFFFu )
#if (IFX_MCAL_USED == STD_ON)

#define MCAL_WDGLIB_START_SEC_CODE




#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_START_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif
extern void Mcal_ResetENDINIT ( void );
extern void Mcal_SetENDINIT ( void );
extern void Mcal_SafetyModifyAccess
(
    const uint32 NewPassword,
    const uint32 NewReload
);

extern void Mcal_CpuWdtModifyAccess
(
    const uint32 NewPassword,
    const uint32 NewReload
);
extern void Mcal_SafetyCheckAccess
(
    const uint32 CheckPassword,
    const uint32 CheckTimer
);

extern void Mcal_CpuWdtCheckAccess
(
    const uint32 CheckPassword,
    const uint32 CheckTimer
);
extern uint32 Mcal_SafetyPwSequence
(
    const uint32 Password
);

extern uint32 Mcal_CpuWdtPwSequence
(
    const uint32 Password
);
extern void Mcal_ResetCpuENDINIT ( const sint8 wdt );

extern void Mcal_SetCpuENDINIT ( const sint8 wdt );
extern void Mcal_ResetSafetyENDINIT_Timed ( uint32 TimeOut );
extern void Mcal_SetSafetyENDINIT_Timed ( void );
_IFXEXTERN_ IFX_INLINE uint16 Mcal_WdtCalcSeqPassword ( uint16 SeqPassword ) {


    uint16 InterPasswordl;


    uint16 Expected_Passl;

    InterPasswordl = ( ( SeqPassword >> 15U ) ^ ( SeqPassword >> 14U ) ^
                       ( SeqPassword >> 13U ) ^ ( SeqPassword >> 3U ) ) & 1U;

    Expected_Passl = ( uint16 ) ( ( ( uint16 ) ( SeqPassword << 1U ) | \
                                    ( uint16 ) ( InterPasswordl << 2U ) ) & 0x0000FFFFU );

    return ( Expected_Passl );
}

#if (IFX_MCAL_USED == STD_ON)

#define MCAL_WDGLIB_STOP_SEC_CODE




#include "MemMap.h"
#else
#define IFX_MCAL_WDGLIB_STOP_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif

#endif
