#include "Std_Types.h"

#include "IfxScu_reg.h"
#include "IfxCpu_reg.h"
#include "Mcal.h"

#include "Mcal_Options.h"
#include "Mcu.h"

#if defined IFX_MCAL_TEST_USER_MODE_DEFINE
#if (IFX_MCAL_TEST_USER_MODE_DEFINE != (0U))
#include "Mcal_DmaLib.h"
#include "Os.h"
#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
#define DEBUG() __debug()
#endif
#endif

#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
#define DEBUG() __asm__ volatile ("debug")
#endif
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
#define DEBUG() __debug()
#define __debug _debug
#endif
#endif
volatile uint32 MtlTrapTst_Unexpected_Trap_Count;
volatile uint32 SFR_Return_Value;
volatile uint32 SV_Return_Value;







#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_VAR_32BIT
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_VAR_32BIT_ASIL_B
#include "Ifx_MemMap.h"
#endif
static uint32 UVALCON0;
static uint32 TrapIdentification[8][8];
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_VAR_32BIT_ASIL_B
#include "Ifx_MemMap.h"
#endif





#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE_CPU0_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_CPU0_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
void cpu0_trap_0 ( void );
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE_CPU0_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_CPU0_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE_CPU1_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_CPU1_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
void cpu1_trap_0 ( void );
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE_CPU1_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_CPU1_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if ( MCAL_NO_OF_CORES == 3U )
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE_CPU2_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_CPU2_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
void cpu2_trap_0 ( void );
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE_CPU2_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_CPU2_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif

void _trap_0 ( void );
void _trap_1 ( void );
void _trap_2 ( void );
void _trap_3 ( void );
void _trap_4 ( void );
void _trap_5 ( void );
void _trap_6 ( void );
void _trap_7 ( void );
void _trap_0 ( void ) {
    __asm ( ".EXTERN Mcu_PerformReset" );
    uint32 tin;

    __asm ( "svlcx" );

    __GETTIN ( tin );


    TrapIdentification[0][tin] = 1;

    switch ( tin ) {
    case 0:

        break;

    case 1:

        break;

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );
}
void _trap_1 ( void ) {
    __asm ( ".EXTERN Mcu_PerformReset" );
    uint32 tin;
    __asm ( "svlcx" );

    __GETTIN ( tin );

    TrapIdentification[1][tin] = 1;

    switch ( tin ) {

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx\n" );
    __asm ( "rfe \n" );
}
void _trap_2 ( void ) {
    __asm ( ".EXTERN Mcu_PerformReset" );
    uint32 tin;
    __asm ( "svlcx" );

    __GETTIN ( tin );

    TrapIdentification[2][tin] = 1;

    switch ( tin ) {

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );
}
void _trap_3 ( void ) {

    __asm ( ".EXTERN Mcu_PerformReset" );

    uint32 tin;

    __asm ( "svlcx" );

    __GETTIN ( tin );

    TrapIdentification[3][tin] = 1;

    UVALCON0 = ( uint32 ) SCU_WDTCPU0_CON0.U;
    SCU_WDTCPU0_CON0.U = SCU_WDTCPU0_CON0.U & ~0x00000001 ;

    UVALCON0 |= 0x000000F1;
    UVALCON0 &= ~0x00000002;
    UVALCON0 &= ~0x0000000C;

    SCU_WDTCPU0_CON0.U = UVALCON0;

    SCU_WDTCPU0_CON0.U |= 0x000000F2;
    SCU_WDTCPU0_CON0.U &= ~0x0000000C;

    switch ( tin ) {
    case 1:

    case 2:


    case 3:

    case 4:

    case 5:

    case 6:

    case 7:


        SCU_SWRSTCON.B.SWRSTREQ = 1U;
        break;

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );





}
void _trap_4 ( void ) {
    uint32 tin;
    __asm ( ".EXTERN Mcu_PerformReset" );
    __asm ( "svlcx\n" );

    __GETTIN ( tin );

    TrapIdentification[4][tin] = 1;

    switch ( tin ) {

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );
}
void _trap_5 ( void ) {
    __asm ( ".EXTERN Mcu_PerformReset" );
    uint32 tin;

    __asm ( "svlcx" );

    __GETTIN ( tin );

    TrapIdentification[5][tin] = 1;

    switch ( tin ) {

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );
}
void _trap_6 ( void ) {
    __asm ( ".EXTERN Mcu_PerformReset" );
    uint8 tin;
    __asm ( "svlcx" );

    __GETTIN ( tin );





    TrapIdentification[6][0] = tin;
#if defined IFX_MCAL_RUN_MODE_DEFINE
#if (IFX_MCAL_RUN_MODE_DEFINE != (0U))

    if ( ( MCAL_TIN_NO_ENDINIT == tin ) || ( MCAL_TIN_CPU_ENDINIT == tin ) || \
            ( MCAL_TIN_SAFETY_ENDINIT == tin ) ) {
        uint32 *SFR;
        uint32 SetMask;
        uint32 ClearMask;
#if defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 TempAddress;
#endif
#endif

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SFR ) );
        __asm ( "mov %0,d4" : "=d" ( SetMask ) );
        __asm ( "mov %0,d5" : "=d" ( ClearMask ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SFR ) );
        __asm__ ( "mov %0,%%d4" : "=d" ( SetMask ) );
        __asm__ ( "mov %0,%%d5" : "=d" ( ClearMask ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

        GET_ADDRESS_REG ( a4, TempAddress );
        GET_DATA_REG ( d4, SetMask );
        GET_DATA_REG ( d5, ClearMask );
        SFR = ( uint32 * ) TempAddress;

#endif
#endif

        Mcal_SVModeExecution ( SFR, SetMask, ClearMask, tin );

    } else {
        print_f ( "\nClass 6: System Call Trap occurred\n" );
        get_char();
    }

#endif

#elif defined IFX_MCAL_TEST_USER_MODE_DEFINE
#if (IFX_MCAL_TEST_USER_MODE_DEFINE != (0U))

    if ( ( MCAL_TIN_CALL_RESET_ENDINIT == tin ) ) {
        Mcal_ResetENDINIT();
    } else if ( ( MCAL_TIN_CALL_SET_ENDINIT == tin ) ) {
        Mcal_SetENDINIT();
    } else if ( ( MCAL_TIN_CALL_WRITE32 == tin ) ) {
#if defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 TempAddress;
#endif
#endif
        uint32 *SFR;
        uint32 Value;

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SFR ) );
        __asm ( "mov %0,d5" : "=d" ( Value ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SFR ) );
        __asm__ ( "mov %0,%%d5" : "=d" ( Value ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_ADDRESS_REG ( a4, TempAddress );
        GET_DATA_REG ( d5, Value );
        SFR = ( uint32 * ) TempAddress;
#endif
#endif
        *SFR = Value;
    } else if ( ( MCAL_TIN_CALL_MODIFY32 == tin ) ) {
#if defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 TempAddress;
#endif
#endif
        uint32 *SFR;
        uint32 SetMask;
        uint32 ClearMask;
        uint32 Value;

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SFR ) );
        __asm ( "mov %0,d5" : "=d" ( ClearMask ) );
        __asm ( "mov %0,d6" : "=d" ( SetMask ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SFR ) );
        __asm__ ( "mov %0,%%d5" : "=d" ( ClearMask ) );
        __asm__ ( "mov %0,%%d6" : "=d" ( SetMask ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_ADDRESS_REG ( a4, TempAddress );
        GET_DATA_REG ( d5, ClearMask );
        GET_DATA_REG ( d6, SetMask );
        SFR = ( uint32 * ) TempAddress;
#endif
#endif
        Value = ( ( *SFR ) & ( ClearMask ) );
        *SFR = ( ( Value ) | ( SetMask ) );
    } else if ( ( MCAL_TIN_CALL_READ32 == tin ) ) {
#if defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 TempAddress;
#endif
#endif
        uint32 *SFR;

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SFR ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SFR ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_ADDRESS_REG ( a4, TempAddress );
        SFR = ( uint32 * ) TempAddress;
#endif
#endif
        SFR_Return_Value = *SFR;
    } else if ( ( MCAL_TIN_CALL_SAFETY_RESET_ENDINIT_TIMED == tin ) ) {
        uint32 Value;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov %0,d4" : "=d" ( Value ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov %0,%%d4" : "=d" ( Value ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Value );
#endif
#endif
        Mcal_ResetSafetyENDINIT_Timed ( Value );
    } else if ( ( MCAL_TIN_CALL_SAFETY_SET_ENDINIT_TIMED == tin ) ) {
        Mcal_SetSafetyENDINIT_Timed();
    } else if ( ( MCAL_TIN_CALL_MCAL_COREID == tin ) ) {
        SV_Return_Value = Mcal_GetCoreId();
    } else if ( ( MCAL_CALL_TIN_SET_ATOMIC == tin ) ) {
        volatile sint32* address;
        volatile uint32 val;
        volatile sint32 offset;
        volatile uint32 Bits;

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov.aa %0,a4" : "=a" ( address ) );
        __asm ( "mov %0,d4" : "=d" ( val ) );
        __asm ( "mov %0,d5" : "=d" ( offset ) );
        __asm ( "mov %0,d6" : "=d" ( Bits ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,%%a4" : "=a" ( address ) );
        __asm ( "mov %0,%%d4" : "=d" ( val ) );
        __asm ( "mov %0,%%d5" : "=d" ( offset ) );
        __asm ( "mov %0,%%d6" : "=d" ( Bits ) );

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempaddress;
        GET_ADDRESS_REG ( a4, tempaddress );
        address = ( sint32* ) tempaddress;
        GET_DATA_REG ( d4, val );
        GET_DATA_REG ( d5, offset );
        GET_DATA_REG ( d6, Bits );
#endif
#endif

        switch ( Bits ) {
        case 1:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 1 );
            break;

        case 2:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 2 );
            break;

        case 3:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 3 );
            break;

        case 4:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 4 );
            break;

        case 8:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 8 );
            break;

        case 12:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 12 );
            break;

        case 16:
            Mcal_SetAtomic ( ( sint32* ) ( void* ) address, val, offset, 16 );
            break;

        default:
            break;

        }

    } else if ( MCAL_CALL_TIN_EXTRACT == tin ) {
        uint32* Value;
        uint32 Pos;
        uint32 Width;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov.aa %0,a4" : "=a" ( Value ) );
        __asm ( "mov %0,d4" : "=d" ( Pos ) );
        __asm ( "mov %0,d5" : "=d" ( Width ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,%%a4" : "=a" ( Value ) );
        __asm ( "mov %0,%%d4" : "=d" ( Pos ) );
        __asm ( "mov %0,%%d5" : "=d" ( Width ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 temvalue;
        GET_ADDRESS_REG ( a4, temvalue );
        Value = ( uint32* ) temvalue;
        GET_DATA_REG ( d4, Pos );
        GET_DATA_REG ( d5, Width );
#endif
#endif

        if ( Width == 1 ) {
            SV_Return_Value = Mcal_Extract ( *Value, Pos, 1 );
        } else if ( Width == 2 ) {
            SV_Return_Value = Mcal_Extract ( *Value, Pos, 2 );
        }

    }

    else if ( MCAL_CALL_TIN_DMA_RESETCHANNEL == tin ) {
        uint32 Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
#endif
#endif

        Mcal_DmaResetDmaChannel ( ( Dma_ChannelType ) Channel ) ;
    }

    else if ( MCAL_CALL_TIN_DMA_CHANNELCLR_INTRFLG == tin ) {
        uint32 Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
#endif
#endif
        Mcal_DmaChClrIntrFlags ( ( Dma_ChannelType ) Channel ) ;
    } else if ( MCAL_CALL_TIN_DMA_GET_TRANSFERINTSTATS == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        SV_Return_Value = Mcal_DmaGetTransferIntStatus ( ( Dma_ChannelType ) Channel ) ;

    }

    else if ( MCAL_CALL_TIN_DMA_DISABL_HWTRFR == tin ) {
        uint32 Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaDisableHwTransfer ( ( Dma_ChannelType ) Channel );

    } else if ( MCAL_CALL_TIN_DMA_SETSRC_ADDRS == tin ) {
        uint32 Channel;
        uint32 Address;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( Address ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( Address ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
        GET_DATA_REG ( d5, Address );
#endif
#endif
        Mcal_DmaSetSourceAddr ( ( Dma_ChannelType ) Channel, ( uint32 ) Address );

    } else if ( MCAL_CALL_TIN_DMA_SETDST_ADDRS == tin ) {
        uint32 Channel;
        uint32 Address;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( Address ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( Address ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
        GET_DATA_REG ( d5, Address );
#endif
#endif
        Mcal_DmaSetDestAddr ( ( Dma_ChannelType ) Channel, ( uint32 ) Address );

    } else if ( MCAL_CALL_TIN_DMA_CHACLR_CTRLFLG == tin ) {
        uint32 Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
#endif
#endif
        Mcal_DmaChClrCtlCfg ( ( Dma_ChannelType ) Channel );

    }

    else if ( MCAL_CALL_TIN_DMA_CFGINT_CTRL == tin ) {
        uint32 Channel;
        uint32 Value ;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( Value ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( Value ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
        GET_DATA_REG ( d5, Value );
#endif
#endif
        Mcal_DmaCfgIntControl ( ( Dma_ChannelType ) Channel, Value ) ;
    }

    else if ( MCAL_CALL_TIN_DMA_SET_DATAWDTH == tin ) {
        uint32 Channel;
        uint32 DataWidth ;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( DataWidth ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( DataWidth ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Channel );
        GET_DATA_REG ( d5, DataWidth );
#endif
#endif
        Mcal_DmaSetDataWidth ( ( Dma_ChannelType ) Channel, DataWidth ) ;
    }

    else if ( MCAL_CALL_TIN_DMA_SET_TXCOUNT == tin ) {
        uint32 Channel;
        uint32 ReloadValue ;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( ReloadValue ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( ReloadValue ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
        GET_DATA_REG ( d5, ReloadValue );
#endif
#endif
        Mcal_DmaSetTxCount ( ( Dma_ChannelType ) Channel, ReloadValue ) ;
    } else if ( MCAL_CALL_TIN_DMA_ENABLE_CHINT_TRGR == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaEnableChIntrTrigger ( Channel ) ;

    } else if ( MCAL_CALL_TIN_DMA_ENABLE_INTR == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaEnableIntr ( Channel ) ;
    } else if ( MCAL_CALL_TIN_DMA_ADICR == tin ) {
        Dma_ChannelType Channel;
        uint32 Value;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( Value ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( Value ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        GET_DATA_REG ( d5, Value );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaSetAdicr ( Channel, Value );
    } else if ( MCAL_CALL_TIN_ENABLE_HWTRANSFER == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaEnableHwTransfer ( Channel );
    }

    else if ( MCAL_CALL_TIN_CLR_ADCR == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaClrAdcr ( Channel );
    }

    else if ( MCAL_CALL_TIN_DMA_DISABLE_INTR == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaDisableIntr ( Channel );
    }

    else if ( MCAL_CALL_TIN_DMACHCLR_INTCTETR_FLGS == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaChClrIntctEtrlFlags ( Channel );
    }

    else if ( MCAL_CALL_TIN_GET_DSPR_REMAPADDRS == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        SV_Return_Value = Mcal_GetDsprReMapAddress ( Channel );

    }

    else if ( MCAL_CALL_TIN_DMAGET_TRANSREQLOSTFLG == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        SV_Return_Value = Mcal_DmaGetTransReqLostFlag ( Channel );

    } else if ( MCAL_CALL_TIN_DMA_CLRERRFLG == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaClrErrFlags ( Channel );

    } else if ( MCAL_CALL_TIN_DMA_DISABLE_INTRTRGR == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaDisableChIntrTrigger ( Channel );
    } else if ( MCAL_CALL_TIN_RELEASESPIN_LOCK == tin ) {
        uint32 *SpinLckPtr;

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SpinLckPtr ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SpinLckPtr ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempSpinLckPtr;
        GET_ADDRESS_REG ( a4, tempSpinLckPtr );
        SpinLckPtr = ( uint32* ) tempSpinLckPtr;
#endif
#endif
        Mcal_ReleaseSpinLock ( SpinLckPtr );
    } else if ( MCAL_CALL_TIN_GETSPIN_LOCK == tin ) {
        uint32 *SpinLckPtr;
        uint32 Timeout;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SpinLckPtr ) );
        __asm ( "mov %0,d4" : "=d" ( Timeout ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SpinLckPtr ) );
        __asm__ ( "mov %0,%%d4" : "=d" ( Timeout ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempSpinLckPtr;
        GET_ADDRESS_REG ( a4, tempSpinLckPtr );
        SpinLckPtr = ( uint32 * ) tempSpinLckPtr;
        GET_DATA_REG ( d4, Timeout );
#endif
#endif
        SV_Return_Value = Mcal_GetSpinLock ( SpinLckPtr, Timeout );

    } else if ( MCAL_CALL_TIN_LOCK_RESOURCE == tin ) {
        uint32 *SpinLckPtr;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( SpinLckPtr ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( SpinLckPtr ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempSpinLckPtr;
        GET_ADDRESS_REG ( a4, tempSpinLckPtr );
        SpinLckPtr = ( uint32 * ) tempSpinLckPtr;
#endif
#endif
        Mcal_ReleaseSpinLock ( SpinLckPtr );
    } else if ( MCAL_CALL_TIN_UNLOCK_RESOURCE == tin ) {
        uint32 *ResourcePtr;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
        __asm ( "mov.aa %0,a4" : "=a" ( ResourcePtr ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm__ ( "mov.aa %0,%%a4" : "=a" ( ResourcePtr ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempResourcePtr;
        GET_ADDRESS_REG ( a4, tempResourcePtr );
        ResourcePtr = ( uint32 * ) tempResourcePtr;
#endif
#endif
        Mcal_UnlockResource ( ResourcePtr );

    } else if ( MCAL_CALL_TIN_CPUWDT_PWSQNCE == tin ) {
        uint32 Password;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Password ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Password ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Password );
#endif
#endif
        Mcal_CpuWdtPwSequence ( Password );

    }

    else if ( MCAL_CALL_TIN_SAFETY_PWSQNCE == tin ) {
        uint32 Password;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Password ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Password ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, Password );
#endif
#endif
        Mcal_SafetyPwSequence ( Password );

    }

    else if ( MCAL_CALL_TIN_SAFETY_PWSQNCE == tin ) {
        uint32 CheckPassword;
        uint32 CheckTimer;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( CheckPassword ) );
        __asm ( "mov %0,d5" : "=d" ( CheckTimer ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( CheckPassword ) );
        __asm ( "mov %0,%%d5" : "=d" ( CheckTimer ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, CheckPassword );
        GET_DATA_REG ( d5, CheckTimer );
#endif
#endif
        Mcal_CpuWdtCheckAccess ( CheckPassword, CheckTimer );

    }

    else if ( MCAL_CALL_TIN_SAFETY_CHECKACCES == tin ) {
        uint32 CheckPassword;
        uint32 CheckTimer;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( CheckPassword ) );
        __asm ( "mov %0,d5" : "=d" ( CheckTimer ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( CheckPassword ) );
        __asm ( "mov %0,%%d5" : "=d" ( CheckTimer ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, CheckPassword );
        GET_DATA_REG ( d5, CheckTimer );
#endif
#endif
        Mcal_SafetyCheckAccess ( CheckPassword, CheckTimer );

    } else if ( MCAL_CALL_TIN_CPUWDG_MODIFYACCES == tin ) {
        uint32 NewPassword;
        uint32 NewReload;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( NewPassword ) );
        __asm ( "mov %0,d5" : "=d" ( NewReload ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( NewPassword ) );
        __asm ( "mov %0,%%d5" : "=d" ( NewReload ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, NewPassword );
        GET_DATA_REG ( d5, NewReload );
#endif
#endif
        Mcal_CpuWdtModifyAccess ( NewPassword, NewReload );

    } else if ( MCAL_CALL_TIN_SSPEND_ALLINTRPT == tin ) {
        SuspendAllInterrupts();
    }

    else if ( MCAL_CALL_TIN_RESUME_ALLINTRPT == tin ) {
        ResumeAllInterrupts();
    }

    else if ( MCAL_CALL_TIN_DMACFG_MVPR_TRSFR == tin ) {
        Dma_ChannelType Channel;
        uint8 NoOfMoves;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
        __asm ( "mov %0,d5" : "=d" ( NoOfMoves ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
        __asm ( "mov %0,%%d5" : "=d" ( NoOfMoves ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempChannel;
        GET_DATA_REG ( d4, tempChannel );
        GET_DATA_REG ( d5, NoOfMoves );
        Channel = ( Dma_ChannelType ) tempChannel;
#endif
#endif
        Mcal_DmaCfgNoOfMovesPerTransfer ( Channel, NoOfMoves );

    } else if ( MCAL_CALL_TIN_CALC_SEQ_PSWD == tin ) {
        uint16 SeqPassword;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( SeqPassword ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( SeqPassword ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, SeqPassword );
#endif
#endif
        SV_Return_Value = Mcal_WdtCalcSeqPassword ( SeqPassword );

    }

    else if ( MCAL_CALL_TIN_DMA_START_TRANSCTION == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaStartTransaction ( Channel );

    }

    else if ( MCAL_CALL_TIN_DMAGET_MOVENGERR_FLGS == tin ) {
        uint8 MoveEngine;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( MoveEngine ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( MoveEngine ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        GET_DATA_REG ( d4, MoveEngine );
#endif
#endif
        SV_Return_Value = Mcal_DmaGetMoveEngErrFlags ( MoveEngine );

    }

    else if ( MCAL_CALL_TIN_DMAGET_INITSTATUS == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        SV_Return_Value = Mcal_DmaGetIntStatus ( Channel );

    }

    else if ( MCAL_CALL_TIN_DMAENTRAS_LOSTINTR == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaEnTransReqLostIntr ( Channel );

    } else if ( MCAL_CALL_TIN_CFGME_ERRINTR == tin ) {
        Mcal_DmaCfgMeErrIntr();

    } else if ( MCAL_CALL_TIN_DMAGET_TRANSFERCOUNT == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        SV_Return_Value = Mcal_DmaGetTransferCount ( Channel );

    } else if ( MCAL_CALL_TIN_CLRINTR_TRIGGRFLAG == tin ) {
        Dma_ChannelType Channel;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
        __asm ( "mov %0,d4" : "=d" ( Channel ) );
#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
        __asm ( "mov %0,%%d4" : "=d" ( Channel ) );
#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
        uint32 tempchannel;
        GET_DATA_REG ( d4, tempchannel );
        Channel = ( Dma_ChannelType ) tempchannel;
#endif
#endif
        Mcal_DmaClrIntrTriggerFlag ( Channel );

    } else {
        print_f ( "\nClass 6: System Call Trap occurred\n" );
        get_char();
    }

#endif
#else

    {
        print_f ( "\nClass 6: System Call Trap occurred\n" );
        get_char();
    }
#endif
    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );
}
void _trap_7 ( void ) {
    __asm ( ".EXTERN Mcu_PerformReset" );
    uint32 tin;

    __asm ( "svlcx" );
    __GETTIN ( tin );

    TrapIdentification[7][tin] = 1;

    switch ( tin ) {

    default:

        DEBUG();
        break;
    }

    __asm ( "j Mcu_PerformReset" );
    __asm ( "rslcx \n" );
    __asm ( "rfe \n" );
}

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE_CPU0_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_CPU0_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
#ifdef __TASKING__

void cpu0_trap_0 ( void ) {
    __asm ( ".align 256" );

    __asm ( "j       _trap_0" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_1" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_2" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_3" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_4" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_5" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_6" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_7" );
}
#endif

#ifdef __GNUC__
void cpu0_trap_0 ( void ) {



    __asm ( ".align 8" );
    __asm ( "j       _trap_0" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_1" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_2" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_3" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_4" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_5" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_6" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_7" );

}
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
void cpu0_trap_0 ( void ) {



    __asm ( ".align 8" );
    __asm ( "j       _trap_0" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_1" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_2" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_3" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_4" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_5" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_6" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_7" );

}
#endif
#endif


#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE_CPU0_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_CPU0_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE_CPU1_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_CPU1_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
#ifdef __TASKING__

void cpu1_trap_0 ( void ) {
    __asm ( ".align 256" );

    __asm ( "j       _trap_0" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_1" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_2" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_3" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_4" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_5" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_6" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_7" );
}
#endif

#ifdef __GNUC__
void cpu1_trap_0 ( void ) {



    __asm ( ".align 8" );
    __asm ( "j       _trap_0" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_1" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_2" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_3" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_4" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_5" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_6" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_7" );

}
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
void cpu1_trap_0 ( void ) {



    __asm ( ".align 8" );
    __asm ( "j       _trap_0" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_1" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_2" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_3" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_4" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_5" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_6" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_7" );

}
#endif
#endif


#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE_CPU1_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_CPU1_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if ( MCAL_NO_OF_CORES == 3U )

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_START_SEC_CODE_CPU2_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_START_SEC_CODE_CPU2_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif
#ifdef __TASKING__

void cpu2_trap_0 ( void ) {
    __asm ( ".align 256" );

    __asm ( "j       _trap_0" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_1" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_2" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_3" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_4" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_5" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_6" );

    __asm ( ".align 32" );

    __asm ( "j       _trap_7" );
}
#endif

#ifdef __GNUC__
void cpu2_trap_0 ( void ) {



    __asm ( ".align 8" );
    __asm ( "j       _trap_0" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_1" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_2" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_3" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_4" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_5" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_6" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_7" );

}
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
void cpu2_trap_0 ( void ) {



    __asm ( ".align 8" );
    __asm ( "j       _trap_0" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_1" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_2" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_3" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_4" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_5" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_6" );


    __asm ( ".align 5" );
    __asm ( "j       _trap_7" );

}
#endif
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_TRAP_STOP_SEC_CODE_CPU2_TRAP
#include "MemMap.h"
#else
#define IFX_MCAL_TRAP_STOP_SEC_CODE_CPU2_TRAP_ASIL_B
#include "Ifx_MemMap.h"
#endif

#endif
