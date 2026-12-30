#include "Std_Types.h"
#include "IfxCpu_reg.h"
#include "IfxScu_reg.h"
#include "IfxFlash_reg.h"

#include "Mcal.h"
#include "Mcal_Options.h"
#if (IFX_MCAL_USED == STD_ON)

#endif


#include "Irq.h"
#include "MemoryLayout.h"
#if (IFX_MCAL_USED == STD_ON)
#endif

#if (GPT_DELIVERY == STD_ON)
#include "Gpt.h"
#include "Gpt_Demo.h"
#endif
#if (DIO_DELIVERY == STD_ON)
#include "Dio_Demo.h"
#endif

#if (WDG_DELIVERY == STD_ON)
#include "Wdg_17_Scu_Demo.h"
#include "Wdg_17_Scu.h"
#endif






#define TRICORE_VERSION (16U)


#define CPU_PSW_USER_MODE_MASK (0xFFFFF3FFU)
#define SET_USER_MODE_MASK ((1U << 10U))

#if (TRICORE_VERSION == 16U)
#define PCON0_PCBYP (0x02U)
#define PCON0_NOPCBYP (0x00U)
#define PCON1_PCINV (0x01U)
#define PCON2_PCACHE_SIZE (0x0008U)
#define PCON2_PSCRATCH_SIZE (0x080000U)
#define DCON2_DCACHE_SIZE (0x0000U)
#define DCON2_DSCRATCH_SIZE (0x700000U)
#endif

#define STACK_ALIGN (0xfffffff8U)
#define MCAL_CORE_ID_MASK (0x7U)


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







#define MCAL_CALL_DEMOAPP
#if (IFX_SAFETLIB_USED == STD_ON)
extern void SafeTlib_main ( uint8 CoreId );
extern void SAFET_core1_RunTimeTest ( void );
extern void SAFET_core2_RunTimeTest ( void );
#endif

#if (OS_DELIVERY == STD_ON)
extern void Ifx_OSTask_ApplicationInit ( void );
#endif

#ifdef MCAL_CALL_DEMOAPP
extern __indirect void DemoApp ( void );
#endif
#define _NO_A8A9_ADDRESSING
#define _ENABLE_ICACHE
typedef struct {
    uint32 StackEndAddress;
    uint32 CsaStartAddress;
    uint32 CsaEndAddress;
    uint32 *TrapFn;
    uint32 IStackAddress;
    uint32 SmallData0;
    uint32 SmallData2;
    uint32 CopyTable;
    uint32 ClearTable;
    void ( *CoreFn ) ( void );
} Mcal_CoreInit_t;



typedef struct {
    uint32 stadabm;
    uint16 bmi;
    uint16 bmhdid;
    uint32 chkstart;
    uint32 chkend;
    uint32 crcrange;
    uint32 crcrangeinv;
    uint32 crchead;
    uint32 crcheadinv;
} BMD_HDR;




#ifdef _SYNC_ON_HALT
void _sync_on_halt ( void );
#endif






#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
__attribute__ ( ( use_frame_pointer ) ) void _Mcal_Start ( void ) ;
#endif
#else
void _Mcal_Start ( void ) ;
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
void _START ( void ) ;
void _Exit ( void ) ;

void _c_init ( uint32 CoreNumber, uint32 Copytable ) ;
#ifdef _DEFINE_CALL_ENDINIT
void _CALL_ENDINIT ( void ) ;
#endif

#ifdef _DEFINE_CALL_INIT
void _CALL_INIT ( void ) ;
#endif
#endif
#endif

#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
void _Gnu_CopyTable ( uint32 Cleartable, uint32 CopyTable );
#endif
#endif

#if ( MCAL_NO_OF_CORES > 1U )
void Mcal_Core1Container ( void );
#if ( MCAL_NO_OF_CORES == 3U )
void Mcal_Core2Container ( void );
#endif
#endif

extern __indirect void Test_InitTime ( void );
extern void DemoApp_CallMenuFctCpu1 ( void );
extern void DemoApp_CallMenuFctCpu2 ( void );


static void safety_endinit_reset ( void );
static void safety_endinit_set ( void );
static void endinit_reset ( void );
static void endinit_set ( void );
extern FUNC ( int, FBL_CODE ) main ( void );
void Mcal_NoClearRAMColdStartInit ( void );







#if (IFX_MCAL_USED == STD_ON)
#define BMD_HDR_START_SEC_CONST_UNSPECIFIED
#include "MemMap.h"
#else
#define IFX_BMD_HDR_START_SEC_CONST_UNSPECIFIED_ASIL_B
#include "Ifx_MemMap.h"
#endif


const BMD_HDR Bmiheader = {
    0x80000020,
    0x0370,
    0xB359,
    0x00000000,
    0x00000000,
    0x00000000,
    0x00000000,
    0x49E9B5B4,
    0xB6164A4B
};

#if (IFX_MCAL_USED == STD_ON)
#define BMD_HDR_STOP_SEC_CONST_UNSPECIFIED
#include "MemMap.h"
#else
#define IFX_BMD_HDR_STOP_SEC_CONST_UNSPECIFIED_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_START_SEC_VAR_FAST_32BIT
#include "MemMap.h"
#else
#define IFX_MCAL_START_SEC_VAR_FAST_32BIT_ASIL_B
#include "Ifx_MemMap.h"
#endif

#if defined (_GNU_C_TRICORE_) || defined (_DIABDATA_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U) || (_DIABDATA_C_TRICORE_ == 1U)
static uint32 Mcal_SmallDataAddress;
static uint32 Mcal_LiteralDataAddress;
static uint32* Mcal_StackEndAddress;
#endif
#endif

#if ( MCAL_NO_OF_CORES > 1U )







volatile uint8 Mcal_CpuInitCompletedSem[MCAL_NO_OF_CORES];
#endif

#if (IFX_MCAL_USED == STD_ON)
#define MCAL_STOP_SEC_VAR_FAST_32BIT
#include "MemMap.h"
#else
#define IFX_MCAL_STOP_SEC_VAR_FAST_32BIT_ASIL_B
#include "Ifx_MemMap.h"
#endif


#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
extern void cpu0_trap_0 ( void );
extern void inttab ( void );

extern uint8 * _SMALL_DATA_ ;
extern uint8 * _SMALL_DATA_TC1;
extern uint8 * _SMALL_DATA_TC2;
extern uint8 * _LITERAL_DATA_ ;
extern uint8 * _LITERAL_DATA_TC1;
extern uint8 * _LITERAL_DATA_TC2;
extern uint8 * _A8_DATA_ ;
extern uint8 * _A9_DATA_ ;
extern uint8 * _lc_ub_table ;
extern uint8 * _lc_ub_table_tc1 ;
extern uint8 * _lc_ub_table_tc2 ;

extern uint8 __far * _lc_ue_ustack_tc0 ;
extern uint8 __far * _lc_ue_ustack_tc1 ;
extern uint8 __far * _lc_ue_ustack_tc2 ;
extern uint8 __far * _lc_ub_csa_01 ;
extern uint8 __far * _lc_ue_csa_01 ;
extern uint8 __far * _lc_ue_csa_tc0 ;
extern uint8 __far * _lc_ue_csa_tc1 ;
extern uint8 __far * _lc_ue_csa_tc2 ;
extern uint8 __far * _lc_ub_csa_tc0 ;
extern uint8 __far * _lc_ub_csa_tc1 ;
extern uint8 __far * _lc_ub_csa_tc2 ;


extern uint8 __far * _lc_u_trap_tab_tc0;
extern uint8 __far * _lc_u_trap_tab_tc1;
extern uint8 __far * _lc_u_trap_tab_tc2;

extern uint8 __far * _lc_u_int_tab ;
extern uint8 __far * _lc_ue_istack_tc0 ;
extern uint8 __far * _lc_ue_istack_tc1 ;
extern uint8 __far * _lc_ue_istack_tc2 ;

extern uint32 __far *_lc_cp ;
#if (ECUM_POSTBUILD_CONFIG_TYPE == ECUM_LOADABLE)
extern uint32 __far *_lc_gb_FLS_STATE_VAR ;
#endif
#define __INTTAB _lc_u_int_tab
#define __TRAPTAB cpu0_trap_0
#define __CPU0_ISTACK (&_lc_ue_istack_tc0)
#define __CPU1_ISTACK (&_lc_ue_istack_tc1)
#define __CPU2_ISTACK (&_lc_ue_istack_tc2)

#define __CPU0_TRAPTAB (&_lc_u_trap_tab_tc0)
#define __CPU1_TRAPTAB (&_lc_u_trap_tab_tc1)
#define __CPU2_TRAPTAB (&_lc_u_trap_tab_tc2)

#define __CPU0_USTACK (&_lc_ue_ustack_tc0)
#define __CPU1_USTACK (&_lc_ue_ustack_tc1)
#define __CPU2_USTACK (&_lc_ue_ustack_tc2)

#define CPU0_BASE_MEM_ADRRESS (0x70000000U)
#define CPU1_BASE_MEM_ADRRESS (0x60000000U)
#define CPU2_BASE_MEM_ADRRESS (0x50000000U)
#define CPUX_BASE_MEM_ADDR_MASK (0xF0000000U)
#endif

#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)

extern void cpu0_trap_0 ( void );
extern void cpu1_trap_0 ( void );
extern void cpu2_trap_0 ( void );
extern void inttab ( void );

extern void *__CPU0_USTACK;
extern void *__CPU1_USTACK;
extern void *__CPU2_USTACK;

extern void *__INTTAB_CPU0;

extern uint32 __CPU0_ISTACK[];
extern uint32 __CPU1_ISTACK[];
extern uint32 __CPU2_ISTACK[];

extern void *__CPU0_SMALL_DATA;
extern void *__CPU1_SMALL_DATA;
extern void *__CPU2_SMALL_DATA;

extern void *__CPU0_SMALL_DATA2;
extern void *__CPU1_SMALL_DATA2;
extern void *__CPU2_SMALL_DATA2;

extern void *_SMALL_DATA3_;
extern void *_SMALL_DATA4_;

extern uint32 __shared_clear_table[];
extern uint32 __cpu0_clear_table[];
extern uint32 __cpu1_clear_table[];
extern uint32 __cpu2_clear_table[];


extern uint32 __shared_copy_table[];
extern uint32 __cpu0_copy_table[];
extern uint32 __cpu1_copy_table[];
extern uint32 __cpu2_copy_table[];


extern uint32 __CPU0_CSA_BEGIN[];
extern uint32 __CPU0_CSA_END[];
extern uint32 __CPU1_CSA_BEGIN[];
extern uint32 __CPU1_CSA_END[];
extern uint32 __CPU2_CSA_BEGIN[];
extern uint32 __CPU2_CSA_END[];



#define __INTTAB __INTTAB_CPU0
#define __CPU0_TRAPTAB (uint32*)cpu0_trap_0
#define __CPU1_TRAPTAB (uint32*)cpu1_trap_0
#define __CPU2_TRAPTAB (uint32*)cpu2_trap_0

#define __setareg(areg,val) \
{ \
  __asm volatile (" movh.a\t %%"#areg",hi:"#val"\n\tlea\t %%"#areg",\
                                        [%%"#areg"]lo:"#val"" : : : "memory"); \
}

#define __setreg(areg,val) \
{ \
  __asm volatile ("mov.aa %%"#areg", %0" :: "a" (val)); \
}


__asm ( "\t .weak _SMALL_DATA3_,_SMALL_DATA4_" );

#endif

#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)

extern void cpu0_trap_0 ( void ) __attribute__ ( ( section ( ".cpu0_trap_0" ) ) );
extern void cpu1_trap_0 ( void ) __attribute__ ( ( section ( ".cpu1_trap_0" ) ) );
extern void cpu2_trap_0 ( void ) __attribute__ ( ( section ( ".cpu2_trap_0" ) ) );

extern void inttab ( void ) __attribute__ ( ( section ( ".inttab" ) ) );
void _init_main ( uint32 CoreNumber, uint32 Copytable );
void copy_to_ram ( void );
extern uint32 __INTTAB_CPU0;

extern char __COPY_TABLE_BEGIN__[], __COPY_TABLE_END__[];
extern char _cpu0_copytable[], _cpu0_copytable__END__[];
extern char _cpu1_copytable[], _cpu1_copytable__END__[];
extern char _cpu2_copytable[], _cpu2_copytable__END__[];


__asm ( "\t .weak __COPY_TABLE_BEGIN__, __COPY_TABLE_END__" );
__asm ( "\t .weak _cpu0_copytable, _cpu0_copytable__END__" );
__asm ( "\t .weak _cpu1_copytable, _cpu1_copytable__END__" );
__asm ( "\t .weak _cpu2_copytable, _cpu2_copytable__END__" );

extern void __init ( void );
char **environ;
extern char *__argv[];
extern char *__env[];

#define __INTTAB __INTTAB_CPU0
#define __CPU0_TRAPTAB (uint32*)cpu0_trap_0
#define __CPU1_TRAPTAB (uint32*)cpu1_trap_0
#define __CPU2_TRAPTAB (uint32*)cpu2_trap_0
#define _SMALL_DATA3_ __SDA8_BASE
#define _SMALL_DATA4_ __SDA9_BASE

extern uint32 __CPU0_CSA_BEGIN[];
extern uint32 __CPU0_CSA_END[];
extern uint32 __CPU1_CSA_BEGIN[];
extern uint32 __CPU1_CSA_END[];
extern uint32 __CPU2_CSA_BEGIN[];
extern uint32 __CPU2_CSA_END[];

extern uint32 const __CPU0_USTACK;
extern uint32 const __CPU1_USTACK;
extern uint32 const __CPU2_USTACK;


extern uint32 __CPU0_ISTACK[];
extern uint32 __CPU1_ISTACK[];
extern uint32 __CPU2_ISTACK[];

extern uint32 __CPU0_SMALL_DATA;
extern uint32 __CPU1_SMALL_DATA;
extern uint32 __CPU2_SMALL_DATA;

extern uint32 __CPU0_SMALL_DATA2;
extern uint32 __CPU1_SMALL_DATA2;
extern uint32 __CPU2_SMALL_DATA2;

extern uint32 __SOURCE[];
extern uint32 __END_SOURCE[];
extern uint32 __DESTINATION[];



__asm ( "\t .weak __SDA8_BASE, __SDA9_BASE" );

#define __setareg(areg,val) ___setareg(areg,val)


#define ___setareg(areg,val) \
  { __asm("#$$bp"); \
          __asm ("  movh.a\t %a15,"#val"@ha\n"); \
    __asm ("  lea\t %a15,[%a15]"#val"@l\n"); \
    __asm ("  mov.aa %"#areg", %a15\n"); \
    __asm ("#$$ep"); }


#define __setreg(areg,val) \
{ __asm("#$$bp"); \
  __asm ("ld.w %d0, "#val"@abs"); \
  __asm ("mov.a %"#areg", %d0"); \
  __asm ("#$$ep"); }
#endif

#else
#pragma error "No Compiler specified."
#endif


#define MCAL_SET_SEMAPHORE(Sem) (Sem = 1U)
#define MCAL_CLEAR_SEMAPHORE(Sem) (Sem = 0U)




#if (IFX_MCAL_USED == STD_ON)
#define MCAL_START_SEC_CONST_UNSPECIFIED
#include "MemMap.h"
#else
#define IFX_MCAL_START_SEC_CONST_UNSPECIFIED_ASIL_B
#include "Ifx_MemMap.h"
#endif

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
const Mcal_CoreInit_t Mcal_CoreInit[MCAL_NO_OF_CORES] = {
    {
        ( uint32 ) __CPU0_USTACK,
        ( uint32 )&_lc_ub_csa_tc0,
        ( uint32 )&_lc_ue_csa_tc0,
        ( uint32* ) __CPU0_TRAPTAB,
        ( uint32 ) __CPU0_ISTACK,
        ( uint32 )&_SMALL_DATA_,
        ( uint32 )&_LITERAL_DATA_,
        ( uint32 )&_lc_ub_table,
        0,
        &main
#if ( MCAL_NO_OF_CORES > 1U )
    },
    {
        ( uint32 ) __CPU1_USTACK,
        ( uint32 )&_lc_ub_csa_tc1,
        ( uint32 )&_lc_ue_csa_tc1,
        ( uint32* ) __CPU1_TRAPTAB,
        ( uint32 ) __CPU1_ISTACK,
        ( uint32 )&_SMALL_DATA_TC1,
        ( uint32 )&_LITERAL_DATA_TC1,
        ( uint32 )&_lc_ub_table,
        0,
        &Mcal_Core1Container
#if ( MCAL_NO_OF_CORES == 3U )
    },
    {
        ( uint32 ) __CPU2_USTACK,
        ( uint32 )&_lc_ub_csa_tc2,
        ( uint32 )&_lc_ue_csa_tc2,
        ( uint32* ) __CPU2_TRAPTAB,
        ( uint32 ) __CPU2_ISTACK,
        ( uint32 )&_SMALL_DATA_TC2,
        ( uint32 )&_LITERAL_DATA_TC2,
        ( uint32 )&_lc_ub_table,
        0,
        &Mcal_Core2Container
#endif
#endif
    }
};
#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)
Mcal_CoreInit_t const Mcal_CoreInit[MCAL_NO_OF_CORES] = {
    {
        ( uint32 )&__CPU0_USTACK,
        ( uint32 ) __CPU0_CSA_BEGIN,
        ( uint32 ) __CPU0_CSA_END,
        __CPU0_TRAPTAB,
        ( uint32 ) __CPU0_ISTACK,
        ( uint32 )&__CPU0_SMALL_DATA,
        ( uint32 )&__CPU0_SMALL_DATA2,
        ( uint32 ) __cpu0_copy_table,
        ( uint32 ) __cpu0_clear_table,
        &Mcal_Core0Container
#if ( MCAL_NO_OF_CORES > 1U )
    },
    {
        ( uint32 )&__CPU1_USTACK,
        ( uint32 ) __CPU1_CSA_BEGIN,
        ( uint32 ) __CPU1_CSA_END,
        __CPU1_TRAPTAB,
        ( uint32 ) __CPU1_ISTACK,
        ( uint32 )&__CPU1_SMALL_DATA,
        ( uint32 )&__CPU1_SMALL_DATA2,
        ( uint32 ) __cpu1_copy_table,
        ( uint32 ) __cpu1_clear_table,
        &Mcal_Core1Container
#if ( MCAL_NO_OF_CORES == 3U )
    },
    {
        ( uint32 )&__CPU2_USTACK,
        ( uint32 ) __CPU2_CSA_BEGIN,
        ( uint32 ) __CPU2_CSA_END,
        __CPU2_TRAPTAB,
        ( uint32 ) __CPU2_ISTACK,
        ( uint32 )&__CPU2_SMALL_DATA,
        ( uint32 )&__CPU2_SMALL_DATA2,
        ( uint32 ) __cpu2_copy_table,
        ( uint32 ) __cpu2_clear_table,
        &Mcal_Core2Container
#endif
#endif
    }
};
#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
const Mcal_CoreInit_t Mcal_CoreInit[MCAL_NO_OF_CORES] = {
    {
        ( uint32 )&__CPU0_USTACK,
        ( uint32 ) __CPU0_CSA_BEGIN,
        ( uint32 ) __CPU0_CSA_END,
        __CPU0_TRAPTAB,
        ( uint32 ) __CPU0_ISTACK,
        ( uint32 )&__CPU0_SMALL_DATA,
        ( uint32 )&__CPU0_SMALL_DATA2,
        ( uint32 ) _cpu0_copytable,
        ( uint32 ) _cpu0_copytable__END__,
        &Mcal_Core0Container
#if ( MCAL_NO_OF_CORES > 1U )
    },
    {
        ( uint32 )&__CPU1_USTACK,
        ( uint32 ) __CPU1_CSA_BEGIN,
        ( uint32 ) __CPU1_CSA_END,
        __CPU1_TRAPTAB,
        ( uint32 ) __CPU1_ISTACK,
        ( uint32 )&__CPU1_SMALL_DATA,
        ( uint32 )&__CPU1_SMALL_DATA2,
        ( uint32 ) _cpu1_copytable,
        ( uint32 ) _cpu1_copytable__END__,
        &Mcal_Core1Container
#if ( MCAL_NO_OF_CORES == 3U )
    },
    {
        ( uint32 )&__CPU2_USTACK,
        ( uint32 ) __CPU2_CSA_BEGIN,
        ( uint32 ) __CPU2_CSA_END,
        __CPU2_TRAPTAB,
        ( uint32 ) __CPU2_ISTACK,
        ( uint32 )&__CPU2_SMALL_DATA,
        ( uint32 )&__CPU2_SMALL_DATA2,
        ( uint32 ) _cpu2_copytable,
        ( uint32 ) _cpu2_copytable__END__,
        &Mcal_Core2Container
#endif
#endif
    }
};
#endif
#endif
#if (IFX_MCAL_USED == STD_ON)
#define MCAL_STOP_SEC_CONST_UNSPECIFIED
#include "MemMap.h"
#else
#define IFX_MCAL_STOP_SEC_CONST_UNSPECIFIED_ASIL_B
#include "Ifx_MemMap.h"
#endif
#if (ECUM_POSTBUILD_CONFIG_TYPE == ECUM_SELECTABLE)
uint8 Mcal_lGetEcumCfgSelector ( void );
#endif







#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
#pragma section code "libc.reset"
#pragma align 4

void _START ( void ) {
    __asm ( "j _Mcal_Start" );

    __asm ( "nop" );
}


#pragma section code "libc"
#pragma align 4
#endif

#else

#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
#pragma section ".startup_code" awx
#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
#pragma section CODE ".startup_code" X
#endif
#endif
void _RESET ( void ) {
    __asm ( ".global _START" );

#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
    __asm ( "_START: ja _Mcal_Start" );
#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
    __asm ( "_START: movh.a %a15,_Mcal_Start@ha" );
    __asm ( "  lea  %a15,[%a15]_Mcal_Start@l" );
    __asm ( "  ji %a15" );
#endif
#endif
}
#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
#pragma section
#endif
#endif




#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
#pragma section CODE X
#endif
#endif

#endif
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
__attribute__ ( ( use_frame_pointer ) ) void _Mcal_Start ( void )
#endif
#else
void _Mcal_Start ( void )
#endif
{


    const Mcal_CoreInit_t * CoreTable;
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
    uint32 sp;
#ifndef _NO_A0A1_ADDRESSING
    void *a0 ;
    void *a1;
#endif
#endif
#endif
    uint8 CoreNumber;


    CoreNumber = MFCR ( CPU_CORE_ID );

    CoreTable = & ( Mcal_CoreInit[CoreNumber] );

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)





#ifndef _NO_PSW_RESET
    MTCR ( CPU_PSW, 0x00000980 );
#endif




#ifndef _NO_USP_INIT
    sp = ( uint32 ) ( CoreTable->StackEndAddress ) & STACK_ALIGN;
    __asm ( "mov.a\tsp,%0"::"d" ( sp ) );
#endif
#ifndef _NO_PCX_RESET
    {
        sint32 PCXValue ;
        PCXValue = __mfcr ( CPU_PCXI ) ;
        MTCR ( CPU_PCXI, ( sint32 ) ( ( uint32 ) PCXValue & 0xfff00000UL ) ) ;
        __isync() ;
    }
#endif

#ifndef _NO_CSA_INIT
    {
        uint32 loopCount ;
        uint32 x ;
        uint32 _csa_index;
        uint32 _lcx_index;
        uint32 * _prev_csa;
        _prev_csa = ( uint32 * ) ( CoreTable->CsaStartAddress ) ;



        loopCount = ( ( ( uint32 ) ( \
                                     CoreTable->CsaEndAddress - CoreTable->CsaStartAddress ) >> 6 ) - 1UL ) ;
        x = ( ( ( uint32 ) ( CoreTable->CsaStartAddress ) >> 28 ) << 16 ) ;


        * ( _prev_csa ) = 0 ;

        while ( loopCount != 0 ) {
            _csa_index = ( ( ( ( uint32 ) ( _prev_csa ) << 10 ) >> 16 ) | x ) ;
            _prev_csa += 0x10 ;
            * ( _prev_csa ) = _csa_index ;
            loopCount-- ;
        }

        _csa_index = ( ( ( ( uint32 ) ( _prev_csa ) << 10 ) >> 16 ) | x ) ;


        _lcx_index = ( uint32 ) ( ( uint32 * ) ( CoreTable->CsaStartAddress ) + 0x20 );
        _lcx_index = ( uint32 ) ( ( ( _lcx_index << 10 ) >> 16 ) | x );
        MTCR ( CPU_LCX, ( sint32 ) _lcx_index ) ;
        __isync() ;





        MTCR ( CPU_FCX, ( sint32 ) _csa_index ) ;
        __isync() ;

    }
#endif
#endif

#else

    uint32 pcxi;
    sint32 k;
    sint32 no_of_csas;
    sint32 *pCsa;
    uint32 seg_nr, seg_idx, pcxi_val = 0;
    sint32 *csa_area_begin = ( sint32 * ) ( CoreTable->CsaStartAddress );
    sint32 *csa_area_end = ( sint32 * ) ( CoreTable->CsaEndAddress );

#ifndef _NO_USP_INIT
    Mcal_StackEndAddress = ( uint32* ) CoreTable->StackEndAddress;
    __setreg ( sp, Mcal_StackEndAddress );

    DSYNC();
#endif

#ifndef _NO_PSW_RESET

    MTCR ( CPU_PSW, 0x00000980 );
    ISYNC();
#endif


    pcxi = __mfcr ( CPU_PCXI );
    pcxi &= 0xfff00000;
    MTCR ( CPU_PCXI, pcxi );




    no_of_csas = ( csa_area_end - csa_area_begin ) >> 4;
    pCsa = csa_area_begin;

    for ( k = 0; k < no_of_csas; k++ ) {

        *pCsa = pcxi_val;

        seg_nr = EXTRACT ( ( sint32 ) pCsa, 28, 4 ) << 16;

        seg_idx = EXTRACT ( ( sint32 ) pCsa, 6, 16 );

        pcxi_val = seg_nr | seg_idx;

        if ( k == 2 ) {
            MTCR ( CPU_LCX, pcxi_val );
        }

        pCsa += 16;
    }

    MTCR ( CPU_FCX, pcxi_val );
    ISYNC();

#endif

    endinit_reset();



    MTCR ( CPU_PCON0, PCON0_PCBYP );

    ISYNC();

    endinit_set();


    MTCR ( CPU_PCON1, PCON1_PCINV );


    while ( ( __mfcr ( CPU_PCON1 ) & PCON1_PCINV ) == PCON1_PCINV );






    endinit_reset();


#ifndef NO_WATCHDOG_DISABLE



    if ( CoreNumber == 0 ) {
        safety_endinit_reset();
        SCU_WDTSCON1.U = 0x00000008 ;
        safety_endinit_set();
    }


    MODULE_SCU.WDTCPU[CoreNumber].CON1.U = 0x00000008;
#endif






#ifndef _NO_BTV_INIT
    MTCR ( CPU_BTV, ( uint32 ) ( CoreTable->TrapFn ) ) ;
#endif






#ifndef _NO_BIV_INIT
    MTCR ( CPU_BIV, ( uint32 ) &__INTTAB );
#endif






#ifndef _NO_ISP_INIT
    MTCR ( CPU_ISP, ( uint32 ) ( ( uint32 ) ( CoreTable->IStackAddress ) ) ) ;
#endif



#ifdef _ENABLE_ICACHE



    MTCR ( CPU_PCON0, 0 );

    ISYNC();
#endif

#ifdef _ENABLE_DCACHE



    MTCR ( CPU_DCON0, 0 );

    ISYNC();
    DSYNC();
#endif





    endinit_set();

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)




#ifndef _NO_A0A1_ADDRESSING
    a0 = ( uint32* ) CoreTable->SmallData0;
    __asm ( "mov.aa\ta0,%0"::"a" ( a0 ) );

    a1 = ( uint32* ) CoreTable->SmallData2;
    __asm ( "mov.aa\ta1,%0"::"a" ( a1 ) );

#endif







#ifndef _NO_A8A9_ADDRESSING
    void * a8 = _A8_DATA_;
    __asm ( "mov.aa\ta8,%0"::"a" ( a8 ) );

    void * a9 = _A9_DATA_;
    __asm ( "mov.aa\ta9,%0"::"a" ( a9 ) );
#endif

#endif
#else



    Mcal_SmallDataAddress = CoreTable->SmallData0;
    Mcal_LiteralDataAddress = CoreTable->SmallData2;

    __setareg ( a8, _SMALL_DATA3_ );

    __setareg ( a9, _SMALL_DATA4_ );

    __setreg ( a0, Mcal_SmallDataAddress );
    __setreg ( a1, Mcal_LiteralDataAddress );

#endif

    if ( CoreNumber == 0U ) {
        uint32 FconVal;
        FconVal = FLASH0_FCON.U;
        FconVal &= ( uint32 ) 0xFFFFFFC0U;
        FconVal |= ( uint32 ) 0x00000015U;
        endinit_reset();
        FLASH0_FCON.U = FconVal;
        endinit_set();
    }

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)



#ifndef _NO_C_INIT

    {
        _c_init ( CoreNumber, CoreTable->CopyTable ) ;
    }
#endif
#endif

#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)

#if ( MCAL_NO_OF_CORES == 3U )

    if ( CoreNumber == 0 ) {
        _Gnu_CopyTable ( ( uint32 ) __shared_clear_table, ( uint32 ) __shared_copy_table );
    }

#endif
    _Gnu_CopyTable ( CoreTable->ClearTable, CoreTable->CopyTable );

#endif

#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
    __isync ();

    copy_to_ram();

    _init_main ( CoreNumber, CoreTable->CopyTable );
#endif
#endif

#if (IFX_SAFETLIB_USED == STD_ON)
#if ( MCAL_NO_OF_CORES > 1U )

    if ( CoreNumber == 0 ) {

        CPU1_PC.U = ( unsigned int ) _Mcal_Start;

#if ( MCAL_NO_OF_CORES == 3U )

        CPU2_PC.U = ( unsigned int ) _Mcal_Start;
#endif
    }

#endif
    SafeTlib_main ( CoreNumber );
#endif

#if (IFX_MCAL_USED == STD_ON)
#if ( MCAL_NO_OF_CORES > 1U )

    if ( CoreNumber == 0 ) {
#if (IFX_SAFETLIB_USED == STD_OFF)
        Mcal_StartCore ( 1, ( uint32 ) &_Mcal_Start );
#if ( MCAL_NO_OF_CORES == 3U )
        Mcal_StartCore ( 2, ( uint32 ) &_Mcal_Start );
#endif
#endif


    } else {
        Mcal_CpuInitCompletedSem[CoreNumber] = 1;
    }

#endif


    Mcal_ResetENDINIT();

    FLASH0_MARP.U |= 0x00008000U;

    Mcal_SetENDINIT();

    FLASH0_MARD.U |= 0x00008000U;


    CoreTable->CoreFn();
#endif
}




#if defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)

void copy_to_ram ( void ) {
    uint32 i;
    uint32 n;

    n = ( __END_SOURCE ) - ( __DESTINATION );

    for ( i = 0; i <= n; i++ ) {
        __DESTINATION[i] = __SOURCE[i];
    }
}
#endif
#endif

#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1U)
void _Exit ( void ) {
    while ( 1 ) {
        __asm ( "debug16" ) ;
    }
}



#pragma section code "libc"
#pragma align 4
void _c_init ( uint32 CoreNumber, uint32 Copytable ) {
    uint32 *table ;

    uint32 type ;
    uint32 *src ;
    uint32 *dest ;
    uint32 lenb ;
    uint8 *tempsrc;
    uint8 *tempdest ;

    table = ( uint32 * ) Copytable ;
    type = *table++ ;

    while ( ( 1 == type ) || ( 2 == type ) ) {
        dest = ( uint32 * ) *table++ ;
        src = ( uint32 * ) *table++ ;
        lenb = *table++ ;


        if ( ( CoreNumber == 0U ) &&
                ( ( ( ( uint32 ) dest & CPUX_BASE_MEM_ADDR_MASK ) == CPU1_BASE_MEM_ADRRESS ) ||
                  ( ( ( uint32 ) dest & CPUX_BASE_MEM_ADDR_MASK ) == CPU2_BASE_MEM_ADRRESS ) )
           ) {
            type = *table++ ;
            continue;
        }

#if ( MCAL_NO_OF_CORES > 1U )

        if ( ( CoreNumber == 1U ) &&
                ( ( uint32 ) dest & CPUX_BASE_MEM_ADDR_MASK ) != CPU1_BASE_MEM_ADRRESS ) {
            type = *table++ ;
            continue;
        }

#if ( MCAL_NO_OF_CORES == 3U )

        if ( ( CoreNumber == 2U ) &&
                ( ( uint32 ) dest & CPUX_BASE_MEM_ADDR_MASK ) != CPU2_BASE_MEM_ADRRESS ) {
            type = *table++ ;
            continue;
        }

#endif
#endif

        if ( 1 == type ) {
            tempsrc = ( uint8 * ) src ;
            tempdest = ( uint8 * ) dest ;

            while ( lenb ) {
                *tempdest++ = *tempsrc++ ;
                lenb-- ;
            }
        }

        if ( 2 == type ) {
            tempdest = ( uint8 * ) dest ;

            while ( lenb ) {
                *tempdest++ = 0 ;
                lenb-- ;
            }
        }

        type = *table++ ;
    }
}
#endif

#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)
void _Gnu_CopyTable ( uint32 ClearTable, uint32 CopyTable ) {
    typedef volatile union {
        uint8 *ucPtr;
        uint16 *usPtr;
        uint32 *uiPtr;
        unsigned long long *ullPtr;
    } TABLE_PTR;

    uint32 uiLength, uiCnt;
    uint32 *pTable;
    TABLE_PTR pBlockDest;
    TABLE_PTR pBlockSrc;

    pTable = ( uint32* ) ClearTable;

    while ( pTable ) {
        pBlockDest.uiPtr = ( uint32 * ) *pTable++;
        uiLength = *pTable++;

        if ( uiLength == 0xFFFFFFFF ) {
            break;
        }

        uiCnt = uiLength / 8;

        while ( uiCnt-- ) {
            *pBlockDest.ullPtr++ = 0;
        }

        if ( ( uiLength ) & 0x4 ) {
            *pBlockDest.uiPtr++ = 0;
        }

        if ( ( uiLength ) & 0x2 ) {
            *pBlockDest.usPtr++ = 0;
        }

        if ( ( uiLength ) & 0x1 ) {
            *pBlockDest.ucPtr = 0;
        }
    }

    pTable = ( uint32* ) CopyTable;

    while ( pTable ) {
        pBlockSrc.uiPtr = ( uint32 * ) *pTable++;
        pBlockDest.uiPtr = ( uint32 * ) *pTable++;
        uiLength = *pTable++;

        if ( uiLength == 0xFFFFFFFF ) {
            break;
        }

        uiCnt = uiLength / 8;

        while ( uiCnt-- ) {
            *pBlockDest.ullPtr++ = *pBlockSrc.ullPtr++;
        }

        if ( ( uiLength ) & 0x4 ) {
            *pBlockDest.uiPtr++ = *pBlockSrc.uiPtr++;
        }

        if ( ( uiLength ) & 0x2 ) {
            *pBlockDest.usPtr++ = *pBlockSrc.usPtr++;
        }

        if ( ( uiLength ) & 0x1 ) {
            *pBlockDest.ucPtr = *pBlockSrc.ucPtr;
        }
    }
}
#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
void _init_main ( uint32 CoreNumber, uint32 Copytable ) {
    int argc;

    if ( CoreNumber == 0U ) {
        __copy_multiple ( __COPY_TABLE_BEGIN__, __COPY_TABLE_END__ );
        __copy_multiple ( _cpu0_copytable, _cpu0_copytable__END__ );

    }

    if ( CoreNumber == 1U ) {
        __copy_multiple ( _cpu1_copytable, _cpu1_copytable__END__ );

    }

    if ( CoreNumber == 2U ) {
        __copy_multiple ( _cpu2_copytable, _cpu2_copytable__END__ );

    }

    argc = 0;

    for ( argc = 0; __argv[argc] != NULL; argc++ ) ;

    environ = __env;


    __init();




}
#endif
#endif
#if (ECUM_POSTBUILD_CONFIG_TYPE == ECUM_SELECTABLE)
uint8 Mcal_lGetEcumCfgSelector ( void ) {


    return ( 0 );
}
#endif


static void safety_endinit_reset ( void ) {
    Mcal_ResetCpuENDINIT ( -1 );
}


static void safety_endinit_set ( void ) {
    Mcal_SetCpuENDINIT ( -1 );
}


static void endinit_reset ( void ) {
    uint32 CoreID = ( ( uint32 ) MFCR ( CPU_CORE_ID ) & MCAL_CORE_ID_MASK );
    Mcal_ResetCpuENDINIT ( ( sint8 ) CoreID );
}


static void endinit_set ( void ) {
    uint32 CoreID = ( ( uint32 ) MFCR ( CPU_CORE_ID ) & MCAL_CORE_ID_MASK );
    Mcal_SetCpuENDINIT ( ( sint8 ) CoreID );
}
void Mcal_SafeErrorHandler ( uint32 ErrorType ) {
    volatile uint32 TimeOut;

    TimeOut = 0U;

    UNUSED_PARAMETER ( ErrorType )

    while ( TimeOut < 0xFFFFFFFFU ) {
        TimeOut++;
    }

    DEBUG();

}

void Mcal_NoClearRAMColdStartInit ( void ) {
    uint8 * tempdest = ( uint8 * ) MEMLAY_APP_FBL_SWAP_RAM_ADDR;
    uint32 lenb = MEMLAY_APP_FBL_SWAP_RAM_SIZE;

    while ( lenb > 0U ) {
        *tempdest = 0U;
        tempdest++;
        lenb-- ;
    }

    tempdest = ( uint8 * ) MEMLAY_FBLJUMPAPP_FLAG_ADDR;
    lenb = MEMLAY_FBLJUMPAPP_FLAG_SIZE;

    while ( lenb > 0U ) {
        *tempdest = 0U;
        tempdest++;
        lenb-- ;
    }
}
