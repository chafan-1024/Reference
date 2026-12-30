#include "IfxFlash_reg.h"

#include "IfxSrc_reg.h"


#include "Mcal.h"


#include "FlsLoader.h"


#include "FlsLoader_Local.h"

#include "IfxCpu_reg.h"

#include "IfxScu_reg.h"
#include "Wdg_MCP131.h"



#ifndef FLSLOADER_SW_MAJOR_VERSION
#error "FLSLOADER_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef FLSLOADER_SW_MINOR_VERSION
#error "FLSLOADER_SW_MINOR_VERSION is not defined. "
#endif

#ifndef FLSLOADER_SW_PATCH_VERSION
#error "FLSLOADER_SW_PATCH_VERSION is not defined. "
#endif

#if ( FLSLOADER_SW_MAJOR_VERSION != 2U )
#error "FLSLOADER_SW_MAJOR_VERSION does not match. "
#endif

#if ( FLSLOADER_SW_MINOR_VERSION != 3U )
#error "FLSLOADER_SW_MINOR_VERSION does not match. "
#endif






#define FLSLOADER_PFLASH_VAL ((FlsLoader_AddressType)(0x00000050U))




#define FLSLOADER_PROG_MASK ((uint32)(0x00000080U))
#define FLSLOADER_ERASE_MASK ((uint32)(0x00000100U))

#define FLSLOADER_NORMAL (0U)

#define FLSLOADER_UNINTIALIZED (0U)


#define FLSLOADER_NULL ((void *) 0)
#define FLSLOADER_ZERO_DATA (0x00000000U)
#define FLSLOADER_PFLASH_ADDRESS_MASK ((FlsLoader_AddressType)(0x00FFFFFFU))
#define FLSLOADER_ADDRESS_HI_5_MASK ((FlsLoader_AddressType)(0x000FFFFFU))
#define FLSLOADER_SHIFT_BY_16 (16U)
#define FLSLOADER_SHIFT_BY_8 (8U)
#define FLSLOADER_SHIFT_BY_15 (15U)
#define FLSLOADER_NUM_5 (5U)
#define FLSLOADER_NUM_32 (32U)
#define FLSLOADER_NUM_256 (256U)
#define FLSLOADER_NUM_8 (8U)
#define FLSLOADER_NUM_1 (1U)
#define FLSLOADER_NUM_31 (31U)
#define FLSLOADER_NUM_255 (255U)
#define FLSLOADER_UCB0 (0U)
#define FLSLOADER_UCB1 (1U)
#define FLSLOADER_PWD (8U)
#define FLSLOADER_NUM_3 (3U)

#define FLSLOADER_FLASH_TRAP_DIS (0x00008000U)
#define FLSLOADER_FLASH_TRAP_EN (0xFFFF7FFFU)


#define FLSLOADER_PVER_ERROR (0x02000000U)

#define FLSLOADER_EVER_ERROR (0x04000000U)


#define FLSLOADER_CMD_BASE ((FlsLoader_AddressType)(0xAF000000U))

#define FLASH_HW_MODULE ((volatile Ifx_FLASH *)(void *) &(MODULE_FLASH0))
#define FLASH0_PROCONP ((volatile Ifx_FLASH_PROCONP*)(void *)(&FLASH0_PROCONP0))
#define FLASH0_PROCONOTP \
         ((volatile Ifx_FLASH_PROCONOTP*)(void *)(&FLASH0_PROCONOTP0))
#define FLASH0_PROCONWOP \
         ((volatile Ifx_FLASH_PROCONWOP*)(void *)(&FLASH0_PROCONWOP0))



#define FLSLOADER_WDT_PASSWORD_LOWER_MASK ( 0x000000FCu )


#define FLSLOADER_WDT_PASSWORD_UPPER_MASK ( 0x0000FF00u )


#define FLSLOADER_WDT_PASSWORD_MASK \
                                    (FLSLOADER_WDT_PASSWORD_LOWER_MASK | \
                                     FLSLOADER_WDT_PASSWORD_UPPER_MASK)

#define FLSLOADER_WDT_RELOAD_MASK ( 0xFFFF0000u )



#define FLSLOADER_WDT_STATUS_MASK ( 0x00000003u )
#define FlsLoader_lGetMode(FlashType) (((FlashType)!=(FLSLOADER_DFLASH_BANK0)) \
                             ? (FLSLOADER_PFLASH_VAL) : (FLSLOADER_DFLASH_VAL))
#ifdef IFX_FLSLOADER_DEBUG
#define FLSLOADER_START_SEC_VAR_32BIT
#include "MemMap.h"
extern volatile uint32 TestFlsloader_DebugMask01;
extern volatile uint32 TestFlsloader_DebugMask02;
extern volatile uint32 TestFlsloader_DebugMask04;
extern volatile uint32 TestFlsloader_DebugMask05;
extern volatile uint32 TestFlsloader_DebugMask06;
extern volatile uint32 TestFlsloader_DebugMask07;
extern volatile uint32 TestFlsloader_DebugMask09;

#define FLSLOADER_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif

#define FLSLOADER_START_SEC_VAR_32BIT
#include "MemMap.h"
uint32 WDT_CNT_Flash;
uint32 WDT_CNT_Thr = 400;
#define FLSLOADER_STOP_SEC_VAR_32BIT
#include "MemMap.h"


#define FLSLOADER_START_SEC_VAR_8BIT
#include "MemMap.h"
#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
uint8 FlsLoader_InitStatus;
#endif
#define FLSLOADER_STOP_SEC_VAR_8BIT


#include "MemMap.h"

#define FLSLOADER_START_SEC_WRITE_CODE


#include "MemMap.h"


IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lPverCheck ( void );


IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lEverCheck ( void );

IFX_LOCAL_INLINE void FlsLoader_lResetSafetyENDINIT ( void );

IFX_LOCAL_INLINE void FlsLoader_lSetSafetyENDINIT ( void );


IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lBurstWrite (
    uint32 BurstLoadPageCount,
    FlsLoader_AddressType BurstOffSet,
    uint32 FlashType,
    const uint8 *SourceAddressPtr,
    FlsLoader_AddressType TargetAddress,
    uint32 NumberOfBursts );

IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lPageWrite (
    uint32 LoadPageCount,
    FlsLoader_AddressType OffSet,
    uint32 FlashType,
    const uint8 *SourceAddressPtr,
    FlsLoader_AddressType TargetAddress,
    uint32 NoOfPages );

#define FLSLOADER_STOP_SEC_WRITE_CODE


#include "MemMap.h"
#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
FlsLoader_ReturnType FlsLoader_Init ( const FlsLoader_ConfigType* Address ) {
    FlsLoader_ReturnType RetError;
    UNUSED_PARAMETER ( Address )


#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
    RetError = FLSLOADER_E_OK;
#endif




#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)

    if ( Address != FLSLOADER_NULL ) {

        Det_ReportError (
            FLSLOADER_MODULE_ID,
            FLSLOADER_INSTANCE_ID,
            FLSLOADER_SID_INIT,
            FLSLOADER_E_PARAM_IGNORED );

        RetError = FLSLOADER_E_NOT_OK;
    }

    if ( RetError != FLSLOADER_E_NOT_OK )
#endif
    {
        RetError = FlsLoader_lCheckOTPWOP();

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
        FlsLoader_InitStatus = FLSLOADER_INITIALIZED;
#endif
        Mcal_ResetENDINIT();

        FLASH0_MARP.U |= FLSLOADER_FLASH_TRAP_DIS;

        Mcal_SetENDINIT();

        FLASH0_MARD.U |= FLSLOADER_FLASH_TRAP_DIS;
    }

    return ( RetError );
}



#if (FLSLOADER_DEINIT_API == STD_ON)
FlsLoader_ReturnType FlsLoader_DeInit ( void ) {
    FlsLoader_ReturnType RetError;
    uint32 Fls0FsrCheck;

    RetError = FLSLOADER_E_OK;

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)

    if ( FlsLoader_InitStatus != FLSLOADER_INITIALIZED ) {

        Det_ReportError (
            FLSLOADER_MODULE_ID,
            FLSLOADER_INSTANCE_ID,
            FLSLOADER_SID_DEINIT,
            FLSLOADER_E_UNINIT );
        RetError = FLSLOADER_E_NOT_OK;
    }

    if ( RetError != FLSLOADER_E_NOT_OK )
#endif
    {

#ifdef IFX_FLSLOADER_DEBUG
        Fls0FsrCheck = ( ( FLASH0_FSR.U & ( ( uint32 ) FLSLOADER_FLASH_BUSY_MASK ) ) |
                         TestFlsloader_DebugMask01 );
#else
        Fls0FsrCheck = ( FLASH0_FSR.U & ( uint32 ) ( FLSLOADER_FLASH_BUSY_MASK ) );
#endif

        if ( Fls0FsrCheck ) {

            RetError = FLSLOADER_E_BUSY;
#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError (
                FLSLOADER_MODULE_ID,
                FLSLOADER_INSTANCE_ID,
                FLSLOADER_SID_DEINIT,
                ( uint8 ) FLSLOADER_E_BUSY );
#endif
        } else {
#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
            FlsLoader_InitStatus = FLSLOADER_UNINTIALIZED;
#endif







            * ( ( FlsLoader_AddressType* ) FlsLoader_lResetRead
                ( FLSLOADER_DFLASH0_START_ADDRESS ) ) = FLSLOADER_VALUE_F0;
        }

        Mcal_ResetENDINIT();

        FLASH0_MARP.U &= FLSLOADER_FLASH_TRAP_EN;

        Mcal_SetENDINIT();

        FLASH0_MARD.U &= FLSLOADER_FLASH_TRAP_EN;
    }

    return ( RetError );
}
#endif
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"

#define FLSLOADER_START_SEC_WRITE_CODE


#include "MemMap.h"
FlsLoader_ReturnType FlsLoader_Write ( FlsLoader_AddressType TargetAddress,
                                       FlsLoader_LengthType Length,
                                       const uint8 *SourceAddressPtr ) {
    FlsLoader_AddressType BurstOffSet;
    uint32 FlashType;
    uint32 NumberOfBursts;
    uint32 FlsFsrCheck;
    uint32 Icr;
    uint32 BurstLoadPageCount;
    FlsLoader_AddressType OffSet;
    uint32 BytesToWrite;
    uint32 NoOfPages;
    uint32 LoadPageCount;
    FlsLoader_ReturnType RetError;

    NoOfPages = 0U;
    BytesToWrite = 0U;
    OffSet = 0U;
    LoadPageCount = 0U;
#if ((FLSLOADER_DEV_ERROR_DETECT == STD_OFF) &&\
    (FLSLOADER_ENABLE_LOCKCHECK == STD_OFF))
    RetError = FLSLOADER_E_OK;
#endif
#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)

    RetError = FlsLoader_lWriteDetCheck ( Length, TargetAddress );

    if ( RetError != FLSLOADER_E_NOT_OK )
#endif
    {
#ifdef IFX_FLSLOADER_DEBUG
        FlsFsrCheck = ( ( FLASH0_FSR.U & ( ( uint32 ) FLSLOADER_FLASH_BUSY_MASK ) ) |
                        TestFlsloader_DebugMask01 );
#else


        FlsFsrCheck = ( FLASH0_FSR.U & ( ( uint32 ) FLSLOADER_FLASH_BUSY_MASK ) );
#endif

        if ( FlsFsrCheck ) {

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError (
                FLSLOADER_MODULE_ID,
                FLSLOADER_INSTANCE_ID,
                FLSLOADER_SID_WRITE,
                ( uint8 ) FLSLOADER_E_BUSY );
#endif
            RetError = FLSLOADER_E_BUSY;
        } else if ( SourceAddressPtr == FLSLOADER_NULL ) {
            RetError = FLSLOADER_E_NOT_OK;
        } else {



            FlashType = FlsLoader_lGetFlashType ( TargetAddress );



#if (FLSLOADER_ENABLE_LOCKCHECK == STD_ON)
            RetError = FlsLoader_lFlashLockCheck ( TargetAddress, FlashType, Length );

            if ( FLSLOADER_E_OK == RetError )
#endif
            {



                if ( ( ( 0U ) != ( FLSLOADER_NUM_255 & TargetAddress ) ) && \
                        ( FLSLOADER_DFLASH_BANK0 != FlashType ) && \
                        ( FLSLOADER_NUM_256 <= Length ) ) {


                    BytesToWrite = FLSLOADER_NUM_256 - ( FLSLOADER_NUM_255 & \
                                                         TargetAddress );

                    NoOfPages = ( BytesToWrite / FLSLOADER_NUM_32 );
                    LoadPageCount = FLSLOADER_NUM_4;
                    OffSet = ( FlsLoader_AddressType ) FLSLOADER_NUM_32;
                }


                else if ( ( ( 0U ) != ( FLSLOADER_NUM_31 & TargetAddress ) ) && \
                          ( FLSLOADER_DFLASH_BANK0 == FlashType ) && \
                          ( FLSLOADER_NUM_32 <= Length ) ) {


                    BytesToWrite = FLSLOADER_NUM_32 - ( FLSLOADER_NUM_31 & \
                                                        TargetAddress );

                    NoOfPages = ( BytesToWrite / FLSLOADER_NUM_8 );
                    LoadPageCount = FLSLOADER_NUM_1;
                    OffSet = ( FlsLoader_AddressType ) FLSLOADER_NUM_8;
                } else {

                }

                if ( 0U != BytesToWrite ) {

                    Length = Length - BytesToWrite;
                    Icr = FlsLoader_lDisableInts();

                    RetError = FlsLoader_lPageWrite ( LoadPageCount,
                                                      OffSet, FlashType, SourceAddressPtr,
                                                      TargetAddress, NoOfPages );
                    FlsLoader_lEnableInts ( Icr );

                    TargetAddress = TargetAddress + BytesToWrite;



                    SourceAddressPtr = SourceAddressPtr + ( uint8 ) BytesToWrite;
                }
            }

            if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
                NumberOfBursts = Length >> FLSLOADER_SHIFT_BY_8;
                LoadPageCount = FLSLOADER_NUM_4;
                BurstLoadPageCount = FLSLOADER_NUM_32;
                OffSet = ( FlsLoader_AddressType ) FLSLOADER_NUM_32;
                BurstOffSet = ( FlsLoader_AddressType ) FLSLOADER_NUM_256;
                BytesToWrite = ( Length - ( NumberOfBursts * FLSLOADER_NUM_256 ) );
                NoOfPages = ( BytesToWrite / FLSLOADER_NUM_32 );
            } else {
                NumberOfBursts = Length >> FLSLOADER_NUM_5;
                LoadPageCount = 1U;
                BurstLoadPageCount = FLSLOADER_NUM_4;
                OffSet = ( FlsLoader_AddressType ) FLSLOADER_NUM_8;
                BurstOffSet = ( FlsLoader_AddressType ) FLSLOADER_NUM_32;
                BytesToWrite = ( Length - ( NumberOfBursts * FLSLOADER_NUM_32 ) );
                NoOfPages = ( BytesToWrite / FLSLOADER_NUM_8 );
            }







            Icr = FlsLoader_lDisableInts();

            if ( RetError == FLSLOADER_E_OK ) {

                RetError = FlsLoader_lBurstWrite ( BurstLoadPageCount, BurstOffSet,
                                                   FlashType, SourceAddressPtr,
                                                   TargetAddress, NumberOfBursts );
            }

            if ( ( RetError == FLSLOADER_E_OK ) && ( NoOfPages != 0U ) ) {

                TargetAddress += NumberOfBursts *
                                 ( BurstLoadPageCount << FLSLOADER_NUM_3 );


                SourceAddressPtr += NumberOfBursts *
                                    ( BurstLoadPageCount << FLSLOADER_NUM_3 );
                RetError = FlsLoader_lPageWrite ( LoadPageCount,
                                                  OffSet, FlashType, SourceAddressPtr,
                                                  TargetAddress, NoOfPages );
            }

            FlsLoader_lEnableInts ( Icr );
        }
    }

    return ( RetError );
}
#define FLSLOADER_STOP_SEC_WRITE_CODE


#include "MemMap.h"

#define FLSLOADER_START_SEC_WRITE_CODE


#include "MemMap.h"


FlsLoader_ReturnType FlsLoader_Erase ( FlsLoader_AddressType TargetAddress,
                                       FlsLoader_LengthType Length ) {
    FlsLoader_ReturnType RetError;
    FlsLoader_AddressType StartAddress;
    uint32 FlsFsrCheck;
    uint32 FlsFSRErase;
    volatile uint32 BusyCheck;
    uint32 InnerCount;
    uint32 Icr;
    uint32 FlashType;
    uint32 WDT_CNT = 0;




#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
    RetError = FlsLoader_lEraseDetCheck ( Length, TargetAddress );

    if ( RetError == FLSLOADER_E_OK )
#endif
    {
#ifdef IFX_FLSLOADER_DEBUG
        FlsFsrCheck = ( ( FLASH0_FSR.U & ( ( uint32 ) FLSLOADER_FLASH_BUSY_MASK ) ) |
                        TestFlsloader_DebugMask01 );
#else


        FlsFsrCheck = ( FLASH0_FSR.U & ( ( uint32 ) FLSLOADER_FLASH_BUSY_MASK ) );
#endif

        if ( FlsFsrCheck ) {

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError (
                FLSLOADER_MODULE_ID,
                FLSLOADER_INSTANCE_ID,
                FLSLOADER_SID_ERASE,
                ( uint8 ) FLSLOADER_E_BUSY );
#endif
            RetError = FLSLOADER_E_BUSY;
        } else {

            FlashType = FlsLoader_lGetFlashType ( TargetAddress );





#if (FLSLOADER_ENABLE_LOCKCHECK == STD_ON)



            RetError = FlsLoader_lEraseLockCheck ( TargetAddress, FlashType, Length );

            if ( RetError == FLSLOADER_E_OK )
#endif
            {
                StartAddress = FLSLOADER_CMD_BASE;
                Icr = FlsLoader_lDisableInts();

                if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
                    FlsLoader_lResetSafetyENDINIT();
                }

                DSYNC();
#ifndef IFX_FLSLOADER_DEBUG
                * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AA50 ( StartAddress ) ) =
                    TargetAddress;







                * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AA58 ( StartAddress ) ) =
                    Length;







                * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AAA8 ( StartAddress ) ) =
                    FLSLOADER_VALUE_80;







                * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AAA8 ( StartAddress ) ) =
                    FLSLOADER_VALUE_50;
#endif

                if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
                    FlsLoader_lSetSafetyENDINIT();
                }

                DSYNC();

                InnerCount = 0U;
#ifdef IFX_FLSLOADER_DEBUG
                FlsFSRErase = TestFlsloader_DebugMask06;
#else
                FlsFSRErase = FLASH0_FSR.B.ERASE;
#endif

                while ( ( FlsFSRErase != FLSLOADER_BIT_SET ) &&
                        ( InnerCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                    InnerCount++;
#ifdef IFX_FLSLOADER_DEBUG
                    FlsFSRErase = TestFlsloader_DebugMask06;
#else
                    FlsFSRErase = FLASH0_FSR.B.ERASE;
#endif
                }

                if ( InnerCount < FLSLOADER_CMDCYCLE_TIMEOUT ) {


                    InnerCount = 0U;
#ifdef IFX_FLSLOADER_DEBUG
                    BusyCheck = TestFlsloader_DebugMask02;
#else
                    BusyCheck = ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif
                    while ( ( BusyCheck != 0U ) &&
                            ( InnerCount < FLSLOADER_BUSY_TIMEOUT ) ) {
                        InnerCount++;
#if (FLSLOADER_USER_FUNC_CONFIGURED == STD_ON)
                        ( FLSLOADER_USER_DEFINED_FUNCTION ) ();
#endif
#ifdef IFX_FLSLOADER_DEBUG
                        BusyCheck = TestFlsloader_DebugMask02;
#else
                        BusyCheck = ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif

                        if(WDT_CNT < WDT_CNT_Thr)
                        {
                            WDT_CNT++;
                            // watchdoglock = WDT_CNT;
                        }
                        else
                        {

                            SER_WDT_MCP131();

                           //SER_WDT_MCP131_Ex();
                           
                            WDT_CNT = 0;
                        }
                    }

                    if ( InnerCount < FLSLOADER_BUSY_TIMEOUT ) {


                        RetError = FlsLoader_lProtSeqOperErrorCheck();

                        if ( RetError == FLSLOADER_E_OK ) {

                            RetError = FlsLoader_lEverCheck();
                        }
                    } else {
                        RetError = FLSLOADER_E_NOT_OK;
                    }
                } else {
                    RetError = FLSLOADER_E_NOT_OK;
                }







                * ( ( FlsLoader_AddressType* ) FlsLoader_lClearStatus ( StartAddress ) )
                    = FLSLOADER_VALUE_FA;

                //FlsLoader_lEnableInts ( Icr );
            }
        }
    }

    return ( RetError );
}
#define FLSLOADER_STOP_SEC_WRITE_CODE


#include "MemMap.h"

#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"


#if (FLSLOADER_LOCK_UNLOCK_API == STD_ON)
FlsLoader_ReturnType FlsLoader_Lock ( void ) {
    uint32 FlashBusy;
    FlsLoader_ReturnType RetError ;
    uint32 FlsFpro;
    uint32 FlsFproinp;
    uint32 FlsFproind;
    uint32 FlsFproinotp;

    RetError = FLSLOADER_E_OK ;

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)

    if ( FlsLoader_InitStatus != FLSLOADER_INITIALIZED ) {

        Det_ReportError ( FLSLOADER_MODULE_ID,
                          FLSLOADER_INSTANCE_ID,
                          FLSLOADER_SID_LOCK,
                          FLSLOADER_E_UNINIT );
        RetError = FLSLOADER_E_NOT_OK;
    }

#endif



#ifdef IFX_FLSLOADER_DEBUG
    FlashBusy = TestFlsloader_DebugMask01;
#else
    FlashBusy = ( uint32 ) ( FLASH0_FSR.U & FLSLOADER_FLASH_BUSY_MASK );
#endif

    if ( FlashBusy != FLSLOADER_ZERO_DATA ) {

        RetError = FLSLOADER_E_BUSY;
#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError (
            FLSLOADER_MODULE_ID,
            FLSLOADER_INSTANCE_ID,
            FLSLOADER_SID_LOCK,
            ( uint8 ) FLSLOADER_E_BUSY );
#endif

    }

    if ( RetError == FLSLOADER_E_OK ) {

        FlsFpro = FLASH0_FPRO.B.PRODISP;
#ifdef IFX_FLSLOADER_DEBUG
        FlsFproinp = TestFlsloader_DebugMask07;
        FlsFproind = TestFlsloader_DebugMask07;
        FlsFproinotp = TestFlsloader_DebugMask07;
#else
        FlsFproinp = FLASH0_FPRO.B.PROINP;
        FlsFproind = FLASH0_FPRO.B.PROIND;
        FlsFproinotp = FLASH0_FPRO.B.PROINOTP;
#endif

        if ( FlsFpro != 1U ) {
            if ( FlsFproinp == 1U ) {
                RetError = FLSLOADER_E_LOCKED;
            }

            if ( FlsFproind == 1U ) {
                RetError = FLSLOADER_E_LOCKED;
            }
        }

        if ( FlsFproinotp == 1U ) {
            RetError = FLSLOADER_E_LOCKED;
        }
    }

    if ( RetError == FLSLOADER_E_OK ) {
        RetError = FlsLoader_lLock();
    }

    return ( RetError );
}
#endif


#if (FLSLOADER_LOCK_UNLOCK_API == STD_ON)
FlsLoader_ReturnType FlsLoader_UnLock (
    FlsLoader_AddressType TargetAddress,
    FlsLoader_ValueType* Password
) {
    FlsLoader_ReturnType RetError ;
    FlsLoader_AddressType StartAddress;
    uint32 FlsErrCheck;
    volatile uint32 FlsBusyStat;
    volatile uint32 FlsFpro;
    volatile uint32 FlsFprodisd;
    volatile uint8 UserConfig;
    volatile uint8 Index;
    volatile FlsLoader_ValueType* Passwordptr;


    RetError = FLSLOADER_E_OK ;
    Passwordptr = Password;

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)

    if ( FlsLoader_InitStatus != FLSLOADER_INITIALIZED ) {

        Det_ReportError ( FLSLOADER_MODULE_ID,
                          FLSLOADER_INSTANCE_ID,
                          FLSLOADER_SID_UNLOCK,
                          FLSLOADER_E_UNINIT );
        RetError = FLSLOADER_E_NOT_OK;
    } else {


        if ( TargetAddress != FLSLOADER_UCB_PFLASH ) {


            if ( TargetAddress != FLSLOADER_UCB_DFLASH ) {
                Det_ReportError (
                    FLSLOADER_MODULE_ID,
                    FLSLOADER_INSTANCE_ID,
                    FLSLOADER_SID_UNLOCK,
                    FLSLOADER_E_PARAM_ADDRESS );
                RetError = FLSLOADER_E_NOT_OK;
            }
        }
    }

#endif





    if ( TargetAddress == FLSLOADER_UCB_PFLASH ) {

        UserConfig = FLSLOADER_UCB0;
    } else {

        UserConfig = FLSLOADER_UCB1;
    }

    StartAddress = FLSLOADER_DFLASH0_START_ADDRESS;
#ifdef IFX_FLSLOADER_DEBUG
    FlsBusyStat = TestFlsloader_DebugMask01;
#else
    FlsBusyStat = ( uint32 ) ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif

    if ( FlsBusyStat != 0U ) {

#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError (
            FLSLOADER_MODULE_ID,
            FLSLOADER_INSTANCE_ID,
            FLSLOADER_SID_UNLOCK,
            ( uint8 ) FLSLOADER_E_BUSY );
#endif
        RetError = FLSLOADER_E_BUSY;
    }

    if ( RetError == FLSLOADER_E_OK ) {







        * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_553C ( StartAddress ) ) =
            UserConfig;

        for ( Index = ( uint8 ) 0U; Index < FLSLOADER_PWD; Index++ ) {
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_553C ( StartAddress ) ) =
                Passwordptr[Index];
        }

        if ( UserConfig == FLSLOADER_UCB0 ) {

            FlsErrCheck = FlsLoader_lProtSeqOperErrorCheck();

            FlsFpro = FLASH0_FPRO.B.PRODISP;

            if ( ( FlsFpro == 0U ) || ( FlsErrCheck == FLSLOADER_E_NOT_OK ) ) {

                RetError = FLSLOADER_E_NOT_OK;
            }
        } else {

            FlsErrCheck = FlsLoader_lProtSeqOperErrorCheck();

            FlsFprodisd = FLASH0_FPRO.B.PRODISD;

            if ( ( FlsFprodisd == 0U ) || ( FlsErrCheck == FLSLOADER_E_NOT_OK ) ) {

                RetError = FLSLOADER_E_NOT_OK;
            }
        }

        if ( RetError == ( FlsLoader_ReturnType ) FLSLOADER_E_OK ) {






            * ( ( FlsLoader_AddressType* ) FlsLoader_lClearStatus ( StartAddress ) ) =
                FLSLOADER_VALUE_FA;
        }
    }

    return ( RetError ) ;
}
#endif

#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_WRITE_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lPverCheck ( void ) {
    volatile uint32 FlsPeverErr ;
    FlsLoader_ReturnType RetError;

    RetError = FLSLOADER_E_OK;

#ifdef IFX_FLSLOADER_DEBUG
    FlsPeverErr = ( FLASH0_FSR.U & FLSLOADER_PVER_ERROR ) ||
                  TestFlsloader_DebugMask06;
#else
    FlsPeverErr = ( uint32 ) ( FLASH0_FSR.U & FLSLOADER_PVER_ERROR );
#endif

    if ( FlsPeverErr ) {
        RetError = FLSLOADER_E_NOT_OK;
    }

    return ( RetError );
}
IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lEverCheck ( void ) {
    volatile uint32 FlsEverError;
    FlsLoader_ReturnType RetError;

    RetError = FLSLOADER_E_OK;
#ifdef IFX_FLSLOADER_DEBUG
    FlsEverError = TestFlsloader_DebugMask09;
#else
    FlsEverError = ( uint32 ) ( FLASH0_FSR.U & FLSLOADER_EVER_ERROR );
#endif

    if ( FlsEverError ) {
        RetError = FLSLOADER_E_NOT_OK;
    }

    return ( RetError );
}
uint32 FlsLoader_lDisableInts ( void ) {
    uint32 Icr;

    ISYNC();
    Icr  = ( uint32 ) MFCR ( CPU_ICR );
    DISABLE();
    return ( Icr );

}
void FlsLoader_lEnableInts ( uint32 Icr ) {
#ifdef IFX_FLSLOADER_DEBUG
    Icr = TestFlsloader_DebugMask05;
#endif

    if ( ( uint32 ) Icr & ( ( uint32 ) 1U << ( uint32 ) FLSLOADER_SHIFT_BY_15 ) ) {

        ENABLE();
    }

}
IFX_LOCAL_INLINE void FlsLoader_lResetSafetyENDINIT ( void ) {
    uint32 NewValCon0;
    uint32 NewPw;
    uint32 NewRel;

    uint32 Result;


    volatile Ifx_SCU_WDTS_CON0* ScuWdtcon0Ptr
        = &SCU_WDTS_CON0;

    NewValCon0 = SCU_WDTS_CON0.U;


    Result = NewValCon0 & FLSLOADER_WDT_PASSWORD_MASK;
    Result = ( Result & FLSLOADER_WDT_PASSWORD_UPPER_MASK ) |
             ( ( ~ ( Result & FLSLOADER_WDT_PASSWORD_LOWER_MASK ) )
               & FLSLOADER_WDT_PASSWORD_LOWER_MASK );



    NewPw = Result;

    Result = NewValCon0 & FLSLOADER_WDT_RELOAD_MASK;

    NewRel = Result;

    NewValCon0 = ( ( NewRel ) |
                   ( NewPw ) |
                   ( 1u ) );

    ScuWdtcon0Ptr->U = NewValCon0;

    NewValCon0 &= ~ FLSLOADER_WDT_STATUS_MASK;
    NewValCon0 |= FLSLOADER_NUM_2;

    ScuWdtcon0Ptr->U = NewValCon0;
}
IFX_LOCAL_INLINE void FlsLoader_lSetSafetyENDINIT ( void ) {
    uint32 NewValCon0;
    uint32 NewPw;
    uint32 NewRel;
    uint32 Result;

    volatile Ifx_SCU_WDTS_CON0* ScuWdtcon0Ptr
        = &SCU_WDTS_CON0;

    NewValCon0 = SCU_WDTS_CON0.U;

    Result = NewValCon0 & FLSLOADER_WDT_PASSWORD_MASK;
    Result = ( Result & FLSLOADER_WDT_PASSWORD_UPPER_MASK ) |
             ( ( ~ ( Result & FLSLOADER_WDT_PASSWORD_LOWER_MASK ) )
               & FLSLOADER_WDT_PASSWORD_LOWER_MASK );
    NewPw = Result;

    Result = NewValCon0 & FLSLOADER_WDT_RELOAD_MASK;
    NewRel = Result;

    NewValCon0 = ( ( NewRel ) |
                   ( NewPw ) |
                   ( 1u ) );
    SCU_WDTS_CON0.U = NewValCon0;

    NewValCon0 &= ~FLSLOADER_WDT_STATUS_MASK;
    NewValCon0 |= FLSLOADER_NUM_3;
    ScuWdtcon0Ptr->U = NewValCon0;

}
IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lBurstWrite (
    uint32 BurstLoadPageCount,
    FlsLoader_AddressType BurstOffSet,
    uint32 FlashType,
    const uint8 *SourceAddressPtr,
    FlsLoader_AddressType TargetAddress,
    uint32 NumberOfBursts ) {
    volatile uint32 FlashBusyStat;
    volatile uint32 BusyCheck;
    FlsLoader_AddressType *PdataPtr;
    FlsLoader_AddressType *LoadPageAddress;
    FlsLoader_ReturnType RetError;
    FlsLoader_AddressType StartAddress;
    uint32 InCount;
    uint32 Count;


    StartAddress = FLSLOADER_CMD_BASE;
    RetError = FLSLOADER_E_OK;






    PdataPtr = ( FlsLoader_AddressType * ) ( void * ) ( SourceAddressPtr );

    for ( Count = 0U;
            ( Count < NumberOfBursts ) && ( RetError == FLSLOADER_E_OK );
            Count++ ) {
        if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
            FlsLoader_lResetSafetyENDINIT();
        }

        * ( ( FlsLoader_AddressType* ) FlsLoader_lEnterPageMode (
                StartAddress ) ) =
                    FlsLoader_lGetMode ( FlashType );
        DSYNC();
        InCount = 0U;

        if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
#ifdef IFX_FLSLOADER_DEBUG
            FlashBusyStat = TestFlsloader_DebugMask04;
#else
            FlashBusyStat = FLASH0_FSR.B.PFPAGE;
#endif

            while ( ( FlashBusyStat != FLSLOADER_BIT_SET ) &&
                    ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                InCount++;
#ifdef IFX_FLSLOADER_DEBUG
                FlashBusyStat = TestFlsloader_DebugMask04;
#else
                FlashBusyStat = FLASH0_FSR.B.PFPAGE;
#endif
            }
        } else {
#ifdef IFX_FLSLOADER_DEBUG
            FlashBusyStat = TestFlsloader_DebugMask04;
#else
            FlashBusyStat = FLASH0_FSR.B.DFPAGE;
#endif

            while ( ( FlashBusyStat != FLSLOADER_BIT_SET ) &&
                    ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                InCount++;
#ifdef IFX_FLSLOADER_DEBUG
                FlashBusyStat = TestFlsloader_DebugMask04;
#else
                FlashBusyStat = FLASH0_FSR.B.DFPAGE;
#endif
            }
        }


        if ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) {
            for ( InCount = 0U; InCount < BurstLoadPageCount; InCount++ ) {
                LoadPageAddress =
                    ( FlsLoader_AddressType * ) FlsLoader_lLoadPage ( StartAddress );
                *LoadPageAddress = *PdataPtr;




                * ( LoadPageAddress + 1U ) = * ( PdataPtr + 1U );


                PdataPtr += FLSLOADER_NUM_2;

            }

            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AA50 (
                    StartAddress ) ) = TargetAddress;
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AA58 (
                    StartAddress ) ) = FLSLOADER_VALUE_00;
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AAA8 (
                    StartAddress ) ) = FLSLOADER_VALUE_A0;
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AAA8 (
                    StartAddress ) ) = FLSLOADER_VALUE_7A;
            DSYNC();

            InCount = 0U;

#ifdef IFX_FLSLOADER_DEBUG
            FlashBusyStat = TestFlsloader_DebugMask06;
#else
            FlashBusyStat = FLASH0_FSR.B.PROG;
#endif

            while ( ( FlashBusyStat != FLSLOADER_BIT_SET ) &&
                    ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                InCount++;
#ifdef IFX_FLSLOADER_DEBUG
                FlashBusyStat = TestFlsloader_DebugMask06;
#else
                FlashBusyStat = FLASH0_FSR.B.PROG;
#endif
            }

            if ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) {


                InCount = 0U;
#ifdef IFX_FLSLOADER_DEBUG
                BusyCheck = TestFlsloader_DebugMask02;
#else
                BusyCheck = ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif

                while ( ( BusyCheck != 0U ) &&
                        ( InCount < FLSLOADER_BUSY_TIMEOUT ) ) {
                    InCount++;
#if (FLSLOADER_USER_FUNC_CONFIGURED == STD_ON)
                    ( FLSLOADER_USER_DEFINED_FUNCTION ) ();
#endif
#ifdef IFX_FLSLOADER_DEBUG
                    BusyCheck = TestFlsloader_DebugMask02;
#else
                    BusyCheck = ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif
                }


                if ( InCount < FLSLOADER_BUSY_TIMEOUT ) {
                    RetError = FlsLoader_lProtSeqOperErrorCheck();

                    if ( RetError == FLSLOADER_E_OK ) {

                        RetError = ( FlsLoader_ReturnType ) FlsLoader_lPverCheck();
                    }
                } else {
                    RetError = FLSLOADER_E_NOT_OK;
                }
            } else {
                RetError = FLSLOADER_E_NOT_OK;
            }

            * ( ( FlsLoader_AddressType* ) FlsLoader_lClearStatus ( StartAddress ) )
                = FLSLOADER_VALUE_FA;





            TargetAddress = TargetAddress + BurstOffSet;
        } else {
            RetError = FLSLOADER_E_NOT_OK;
        }

        if ( ( FlashType != FLSLOADER_DFLASH_BANK0 ) ) {
            FlsLoader_lSetSafetyENDINIT();
        }
    }

    return RetError;
}
IFX_LOCAL_INLINE FlsLoader_ReturnType FlsLoader_lPageWrite (
    uint32 LoadPageCount,
    FlsLoader_AddressType OffSet,
    uint32 FlashType,
    const uint8 *SourceAddressPtr,
    FlsLoader_AddressType TargetAddress,
    uint32 NoOfPages ) {
    volatile uint32 FlashBusyStat;
    volatile uint32 BusyCheck;
    uint32 InCount;
    uint32 Count;
    FlsLoader_ReturnType RetError;
    FlsLoader_AddressType StartAddress;
    FlsLoader_AddressType *PdataPtr;
    FlsLoader_AddressType *LoadPageAddress;


    StartAddress = FLSLOADER_CMD_BASE;
    RetError = FLSLOADER_E_OK;






    PdataPtr = ( FlsLoader_AddressType * ) ( void * ) ( SourceAddressPtr );

    for ( Count = 0U; ( Count < NoOfPages ) && ( RetError == FLSLOADER_E_OK ); Count++ ) {
        if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
            FlsLoader_lResetSafetyENDINIT();
        }

        * ( ( FlsLoader_AddressType* ) FlsLoader_lEnterPageMode ( StartAddress ) ) =
            FlsLoader_lGetMode ( FlashType );
        DSYNC();
        InCount = 0U;

        if ( FlashType != FLSLOADER_DFLASH_BANK0 ) {
#ifdef IFX_FLSLOADER_DEBUG
            FlashBusyStat = TestFlsloader_DebugMask04;
#else
            FlashBusyStat = FLASH0_FSR.B.PFPAGE;
#endif

            while ( ( FlashBusyStat != FLSLOADER_BIT_SET ) &&
                    ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                InCount++;
#ifdef IFX_FLSLOADER_DEBUG
                FlashBusyStat = TestFlsloader_DebugMask04;
#else
                FlashBusyStat = FLASH0_FSR.B.PFPAGE;
#endif
            }
        } else {
#ifdef IFX_FLSLOADER_DEBUG
            FlashBusyStat = TestFlsloader_DebugMask04;
#else
            FlashBusyStat = FLASH0_FSR.B.DFPAGE;
#endif

            while ( ( FlashBusyStat != FLSLOADER_BIT_SET ) &&
                    ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                InCount++;
#ifdef IFX_FLSLOADER_DEBUG
                FlashBusyStat = TestFlsloader_DebugMask04;
#else
                FlashBusyStat = FLASH0_FSR.B.DFPAGE;
#endif
            }
        }


        if ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) {
            for ( InCount = 0U; InCount < LoadPageCount; InCount++ ) {
                LoadPageAddress =
                    ( FlsLoader_AddressType * ) FlsLoader_lLoadPage ( StartAddress );

                *LoadPageAddress = *PdataPtr;




                * ( LoadPageAddress + 1U ) = * ( PdataPtr + 1U );


                PdataPtr += FLSLOADER_NUM_2;

            }

            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AA50 (
                    StartAddress ) ) = TargetAddress;
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AA58 (
                    StartAddress ) ) = FLSLOADER_VALUE_00;
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AAA8 (
                    StartAddress ) ) = FLSLOADER_VALUE_A0;
            * ( ( FlsLoader_AddressType* ) FLSLOADER_GET_CYCLE_AAA8 (
                    StartAddress ) ) = FLSLOADER_VALUE_AA;
            DSYNC();

            InCount = 0U;
#ifdef IFX_FLSLOADER_DEBUG
            FlashBusyStat = TestFlsloader_DebugMask06;
#else
            FlashBusyStat = FLASH0_FSR.B.PROG;
#endif

            while ( ( FlashBusyStat != FLSLOADER_BIT_SET ) &&
                    ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) ) {
                InCount++;
#ifdef IFX_FLSLOADER_DEBUG
                FlashBusyStat = TestFlsloader_DebugMask06;
#else
                FlashBusyStat = FLASH0_FSR.B.PROG;
#endif
            }

            if ( InCount < FLSLOADER_CMDCYCLE_TIMEOUT ) {


                InCount = 0U;
#ifdef IFX_FLSLOADER_DEBUG
                BusyCheck = TestFlsloader_DebugMask02 ;
#else
                BusyCheck = ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif

                while ( ( BusyCheck != 0U ) &&
                        ( InCount < FLSLOADER_BUSY_TIMEOUT ) ) {
                    InCount++;
#if (FLSLOADER_USER_FUNC_CONFIGURED == STD_ON)
                    ( FLSLOADER_USER_DEFINED_FUNCTION ) ();
#endif
#ifdef IFX_FLSLOADER_DEBUG
                    BusyCheck = TestFlsloader_DebugMask02;
#else
                    BusyCheck = ( FLASH0_FSR.U & ( uint32 ) FLSLOADER_FLASH_BUSY_MASK );
#endif
                }

                if ( InCount < FLSLOADER_BUSY_TIMEOUT ) {


                    RetError = FlsLoader_lProtSeqOperErrorCheck();

                    if ( RetError == ( FlsLoader_ReturnType ) FLSLOADER_E_OK ) {

                        RetError = ( FlsLoader_ReturnType ) FlsLoader_lPverCheck();
                    }
                } else {
                    RetError = FLSLOADER_E_NOT_OK;
                }
            } else {
                RetError = FLSLOADER_E_NOT_OK;
            }

            * ( ( FlsLoader_AddressType* ) FlsLoader_lClearStatus (
                    StartAddress ) ) = FLSLOADER_VALUE_FA;





            TargetAddress = TargetAddress + OffSet;
        } else {
            RetError = FLSLOADER_E_NOT_OK;
        }

        if ( ( FlashType != FLSLOADER_DFLASH_BANK0 ) ) {
            FlsLoader_lSetSafetyENDINIT();
        }
    }

    return RetError;
}
#define FLSLOADER_STOP_SEC_WRITE_CODE


#include "MemMap.h"
