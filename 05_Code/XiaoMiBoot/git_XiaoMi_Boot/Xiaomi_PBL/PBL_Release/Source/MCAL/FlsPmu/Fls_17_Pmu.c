#include "IfxFlash_reg.h"

#include "IfxSrc_reg.h"


#include "Mcal.h"


#include "Fls_17_Pmu.h"


#include "Fls_17_Pmu_ac.h"


#include "Fls_17_Pmu_Local.h"





#if (defined FLS_RAM_EMULATION_TEST)
#if (FLS_RAM_EMULATION_TEST == 1U)
#include "FlsEmulation.h"
#endif
#elif (defined FLS_17_PMU_VERIFYERASE_TEST)
#if (FLS_17_PMU_VERIFYERASE_TEST == 1U)
#include "FlsEmulation.h"
#endif
#endif
#ifdef IFX_FLS_DEBUG
extern volatile uint32 TestFls_DebugMask;
#endif
#ifdef IFX_FLS_DEBUG03
extern volatile uint32 TestFls_DebugMask03;
#endif
#ifdef IFX_FLS_DEBUG04
extern volatile uint32 TestFls_DebugMask04;
#endif
#ifdef IFX_FLS_DEBUG07
extern volatile uint32 TestFls_DebugMask07;
#endif
#ifdef IFX_FLS_DEBUG08
extern volatile uint32 TestFls_DebugMask08;
#endif

#define ZERO_VALUE (0U)
#define TWO_VALUE (2U)
#define THREE_VALUE (3U)
#define FOUR_VALUE (4U)

#define FLS_OPER_BIT_POSITION (11U)


#define DFLASH_BANK0_LINEAR (FLS_BASE_ADDRESS + FLS_SECTOR_STARTADDRESS)


#define DFLASH_BANK1_LINEAR (DFLASH_BANK0_LINEAR + FLS_SECTOR_SIZE)



#define PAGE_SIZE_MASK (FLS_PAGE_SIZE-1U)


#define FLS_PROER_SQER_ERROR (0x00003000U)

#define FLS_PVER_ERROR (0x02000000U)

#define FLS_OPER_ERROR (0x00000800U)

#define FLS_BIT_ERROR (0x00200000U)

#define FLS_D0BUSY (0x00000002U)

#define FLS_FCON_SETTING (0xFFFF803FU)

#define FLS_FCON_RESET_SETTING (0x78FF803FU)

#define FLS_MARD_TRAP (0x00008000U)


#define FLS_MARD_SPND (0x00000008U)


#define FLS_WORD_SIZE (4U)
#define FLS_17_PMU_START_SEC_CODE
#include "MemMap.h"

static void Fls_lMainErase ( uint8 BankType );

static void Fls_lMainWrite ( uint8 BankType );

static void Fls_lMainRead ( uint8 BankType );

static void Fls_lMainCompare ( uint8 BankType );

static void Fls_lErrorHandler ( uint8 JobType );

#if(FLS_AC_LOAD_ON_JOB_START == STD_ON)
static void Fls_lLoadAccessCode ( uint8 JobRequest );

static void Fls_lUnLoadAccessCode ( uint8 JobRequest );
#endif

IFX_LOCAL_INLINE boolean Fls_lSpndTimeout ( uint32 TimeOutCount );

IFX_LOCAL_INLINE boolean Fls_lResmErTimeout ( uint32 TimeOutCount );

static void Fls_lMainWriteJobStart ( uint32 PhysicalAddress );

static void Fls_lMainEraseJobStart ( uint32 PhysicalAddress );

IFX_LOCAL_INLINE boolean Fls_lPverChk ( void );

#if (FLS_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Read ( const Fls_17_Pmu_StateType* StatePtr );

IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Write ( const Fls_17_Pmu_StateType* StatePtr );

IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Erase ( const Fls_17_Pmu_StateType* StatePtr );

IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Compare ( const Fls_17_Pmu_StateType*
        StatePtr );

static uint8 Fls_lUninitDET ( const uint8 ServiceID );

static uint8 Fls_lTimeOutDET ( const uint8 ServiceID );

IFX_LOCAL_INLINE void Fls_lCalculateWriteTimeoutCount ( void );

IFX_LOCAL_INLINE Std_ReturnType Fls_lPageEraseCheck (
    const uint32 * AddrCheckPtr,
    uint32 Length,
    const uint8 ServiceID );

IFX_LOCAL_INLINE Std_ReturnType Fls_lCheckEraseDet (
    Fls_AddressType TargetAddress,
    Fls_LengthType Length );

IFX_LOCAL_INLINE Std_ReturnType Fls_lCheckWriteDet (
    Fls_AddressType TargetAddress,
    const uint8 *SourceAddressPtr,
    Fls_LengthType Length );

#if (FLS_IFX_FEE_USED == STD_OFF)
IFX_LOCAL_INLINE boolean Fls_lCheckWrittenPage ( uint32 PageLength );
#endif

#endif


IFX_LOCAL_INLINE uint32 Fls_lChkSeqProtErrors ( void );


IFX_LOCAL_INLINE uint32 Fls_lChkOperError ( void );


IFX_LOCAL_INLINE uint32 Fls_lChkOperError_initmode ( void );


IFX_LOCAL_INLINE uint32 Fls_lChkBitErrors ( void );



IFX_LOCAL_INLINE uint32 Fls_lHWBusyCheck ( void );


IFX_LOCAL_INLINE uint8 Fls_lGetWriteMode ( void );


IFX_LOCAL_INLINE Fls_LengthType Fls_lGetReadModeLength ( void );

#define FLS_17_PMU_STOP_SEC_CODE


#include "MemMap.h"
#if (FLS_PB_FIXEDADDR == STD_OFF)


#define FLS_17_PMU_START_SEC_VAR_32BIT


#include "MemMap.h"
const Fls_17_Pmu_ConfigType *Fls_ConfigPtr;
#define FLS_17_PMU_STOP_SEC_VAR_32BIT


#include "MemMap.h"

#else

#define FLS_17_PMU_START_SEC_CONST_32BIT


#include "MemMap.h"
const Fls_17_Pmu_ConfigType * const Fls_ConfigPtr = &Fls_17_Pmu_ConfigRoot[0];
#define FLS_17_PMU_STOP_SEC_CONST_32BIT


#include "MemMap.h"


#endif
#define FLS_17_PMU_START_SEC_CODE


#include "MemMap.h"
void Fls_17_Pmu_Init ( const Fls_17_Pmu_ConfigType* ConfigPtr ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 FconReg;
    uint32 DummyRetVal;

#if( FLS_DEV_ERROR_DETECT == STD_ON )



#if (FLS_PB_FIXEDADDR == STD_OFF)

    if ( ConfigPtr == NULL_PTR )
#else
    if ( ConfigPtr != &Fls_17_Pmu_ConfigRoot[0] )
#endif
    {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_INIT,
                          FLS_E_PARAM_CONFIG );
    }

    else if ( ( ConfigPtr->FlsStateVarPtr->FlsJobType[0] != FLS_NONE ) ||
              ( ConfigPtr->FlsStateVarPtr->FlsJobType[1] != FLS_NONE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_INIT,
                          FLS_E_BUSY );
    } else

#endif

    {







#if (FLS_PB_FIXEDADDR == STD_OFF)
        Fls_ConfigPtr = ConfigPtr;
#else
        Fls_ConfigPtr->FlsStateVarPtr->DriverInitialised = ( boolean ) TRUE;
#endif


        Fls_ResetReadCmdCycle();


        Fls_lSchMEnter_Init();


        FLS_SFR_INIT_RESETENDINIT();



        FconReg = ( uint32 ) FLS_SFR_INIT_USER_MODE_READ32 ( FLASH0_FCON.U );

#if (FLS_RESET_SFR_INIT == STD_ON)

        FconReg &= FLS_FCON_RESET_SETTING;

        FLS_SFR_INIT_USER_MODE_MODIFY32 ( FLASH0_MARD.U, FLS_MARD_SELDO_CLEARMASK, \
                                          FLS_WRITE_ZERO_SETMASK )

        FLS_SFR_INIT_MODIFY32 ( SRC_PMU00.U, FLS_SRC_SRE_CLEARMASK, \
                                FLS_WRITE_ZERO_SETMASK )
#else

        FconReg &= FLS_FCON_SETTING;
#endif



        FconReg |= ( ( unsigned_int ) ( ConfigPtr->FlsWaitStates ) );
        FLS_SFR_INIT_WRITE32 ( FLASH0_FCON.U, ( unsigned_int ) FconReg ) ;

#if( FLS_USE_INTERRUPTS == STD_ON)


        FLS_SFR_INIT_MODIFY32 ( FLASH0_FCON.U, FLS_FCON_EOBM_CLEARMASK, \
                                FLS_FCON_EOBM_SETMASK )
#endif



        FLS_SFR_INIT_MODIFY32 ( FLASH0_MARD.U, FLS_WRITE_ONE_CLEARMASK, FLS_MARD_TRAP )


        FLS_SFR_INIT_SETENDINIT();


        Fls_lSchMExit_Init();

#if( FLS_USE_INTERRUPTS == STD_ON)

        FLS_SFR_INIT_MODIFY32 ( SRC_PMU00.U, FLS_SRC_SRE_CLEARMASK, \
                                FLS_SRC_SRE_SETMASK )
#endif
        StatePtr = ConfigPtr->FlsStateVarPtr;


        StatePtr->FlsJobResult = MEMIF_JOB_OK;


        StatePtr->FlsJobType[BANK0] = FLS_NONE;
        StatePtr->FlsJobType[BANK1] = FLS_NONE;


        StatePtr->JobStarted.Write = 0U;
        StatePtr->JobStarted.Erase = 0U;


        StatePtr->FlsMode = Fls_lSetDefaultMode();


        StatePtr->FlsOper = 0U;

#if (FLS_DEV_ERROR_DETECT == STD_ON)

        StatePtr->FlsTimeoutControl = 1U;
#endif


        DummyRetVal = Fls_lChkOperError_initmode();


        UNUSED_PARAMETER ( DummyRetVal )
    }
}
Std_ReturnType Fls_17_Pmu_Erase ( Fls_AddressType TargetAddress,
                                  Fls_LengthType Length
                                ) {
    Fls_17_Pmu_StateType* StatePtr;
    volatile uint32 PhysicalAddress;
    uint8 JobType[2U];
    Std_ReturnType ReturnValue;


#if ( FLS_DEV_ERROR_DETECT == STD_ON )

    if ( Fls_lCheckEraseDet ( TargetAddress, Length ) == E_NOT_OK ) {
        ReturnValue = E_NOT_OK;
    } else

#endif

    {

        if ( Fls_lChkOperError() == 0U ) {
            ReturnValue = E_OK;


            StatePtr = Fls_ConfigPtr->FlsStateVarPtr;


            PhysicalAddress = DFLASH_BANK0_PHYSICAL;

            JobType[0] = FLS_NONE;
            JobType[1] = FLS_NONE;


            if ( ( TargetAddress + Length ) <= FLS_SECTOR_SIZE ) {

                JobType[0] = FLS_ERASE;
            } else if ( TargetAddress == FLS_SECTOR_SIZE ) {

                JobType[1] = FLS_ERASE;

                PhysicalAddress = DFLASH_BANK1_PHYSICAL;
            } else {

                JobType[0] = FLS_ERASE;
                JobType[1] = FLS_ERASE;
            }

#if(FLS_AC_LOAD_ON_JOB_START == STD_ON )
            Fls_lLoadAccessCode ( FLS_ERASE );
#endif


            StatePtr->FlsJobResult = MEMIF_JOB_PENDING;




            StatePtr->FlsJobType[0] |= JobType[0];
            StatePtr->FlsJobType[1] |= JobType[1];

#if (FLS_DEV_ERROR_DETECT == STD_ON)

            if ( StatePtr->FlsTimeoutControl != 0U ) {

                StatePtr->FlsEraseTimeoutCycleCount =
                    ( uint32 ) ( FLS_17_PMU_ERASE_TIME / Fls_ConfigPtr->FlsCallCycle );

                if ( ( FLS_17_PMU_ERASE_TIME % Fls_ConfigPtr->FlsCallCycle ) != 0U ) {
                    StatePtr->FlsEraseTimeoutCycleCount++;
                }

                if ( ( JobType[0] == FLS_ERASE ) && ( JobType[1] == FLS_ERASE ) ) {
                    StatePtr->FlsEraseTimeoutCycleCount *= 2U;
                }
            }

#endif


            if ( Fls_lHWBusyCheck() == 0U ) {

                StatePtr->JobStarted.Erase = 1U;


#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)

                if ( FlsEmulation_EraseSyncError() != 0 ) {
                    ( void ) FlsEmulation_Erase ( PhysicalAddress );
                } else
#endif
#endif
                {

                    Fls_lSchMEnter_Erase();


                    Fls_CallEraseCommand ( PhysicalAddress );


                    Fls_lSchMExit_Erase();
                }


                if ( Fls_lChkSeqProtErrors() != 0U ) {
                    ReturnValue = E_NOT_OK;


                    Fls_lDemReportError_Erase();

                    Fls_lErrorHandler ( FLS_ERASE );
                }

                else if ( StatePtr->FlsTimeoutErr == FLS_ERASE ) {
                    ReturnValue = E_NOT_OK;

                    Fls_lErrorHandler ( FLS_ERASE );
                } else {

                }
            }
        } else {

            ReturnValue = E_NOT_OK;
        }
    }

    return ( ReturnValue );
}
Std_ReturnType Fls_17_Pmu_Write ( Fls_AddressType TargetAddress,
                                  const uint8 *SourceAddressPtr,
                                  Fls_LengthType Length
                                ) {
    Fls_17_Pmu_StateType *StatePtr;
    volatile uint32 PhysicalAddress;
    uint32 *PageStartAddressPtr;
    Std_ReturnType RetVal;
    uint8 WriteMode;
    uint8 JobType[2];

    RetVal = E_OK;

#if ( FLS_DEV_ERROR_DETECT == STD_ON )

    if ( Fls_lCheckWriteDet ( TargetAddress, SourceAddressPtr, Length ) == E_NOT_OK ) {
        RetVal = E_NOT_OK;
    } else
#endif
    {

        StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
        JobType[0] = FLS_NONE;
        JobType[1] = FLS_NONE;


#if(FLS_VER_ERROR_CHECK == STD_ON)
#if(FLS_IFX_FEE_USED == STD_ON)
        StatePtr->FlsPver = 0U;
#endif
#endif


        if ( ( TargetAddress + Length ) <= FLS_SECTOR_SIZE ) {

            JobType[0] = FLS_WRITE;




            PageStartAddressPtr = ( uint32* ) ( FLS_BASE_ADDRESS + TargetAddress );


            PhysicalAddress = DFLASH_BANK0_PHYSICAL;
        }

        else if ( ( TargetAddress ) >= FLS_SECTOR_SIZE ) {

            JobType[BANK1] = FLS_WRITE;



            PageStartAddressPtr = ( uint32* ) ( FLS_BASE_ADDRESS +
                                                ( TargetAddress - FLS_SECTOR_SIZE ) +
                                                FLS_OFFSET );


            PhysicalAddress = DFLASH_BANK1_PHYSICAL;
        } else {

            JobType[BANK0] = FLS_WRITE;
            JobType[BANK1] = FLS_WRITE;




            PageStartAddressPtr = ( uint32* ) ( FLS_BASE_ADDRESS + TargetAddress );


            PhysicalAddress = DFLASH_BANK0_PHYSICAL;
        }



#if ( FLS_DEV_ERROR_DETECT == STD_ON )

        if ( Fls_lBusyDET_Write ( StatePtr ) == 1U ) {
            RetVal = E_NOT_OK;
        } else
#endif

        {

            if ( Fls_lChkOperError() == 0U ) {
#if( FLS_AC_LOAD_ON_JOB_START == STD_ON)
                Fls_lLoadAccessCode ( FLS_WRITE );
#endif


                StatePtr->FlsJobResult = MEMIF_JOB_PENDING;






                StatePtr->FlsWriteAddress = ( uint32 ) PageStartAddressPtr;


                StatePtr->FlsWriteLength = Length;


                StatePtr->FlsWriteBufferPtr = SourceAddressPtr;





                StatePtr->FlsJobType[0] |= JobType[0];
                StatePtr->FlsJobType[1] |= JobType[1];

#if (FLS_DEV_ERROR_DETECT == STD_ON)

                if ( StatePtr->FlsTimeoutControl != 0U ) {
                    Fls_lCalculateWriteTimeoutCount();
                }

#endif

                if ( Fls_lHWBusyCheck() == 0U ) {
#if ( FLS_DEV_ERROR_DETECT == STD_ON )
#if (FLS_IFX_FEE_USED == STD_OFF)

                    if ( Fls_lPageEraseCheck ( PageStartAddressPtr, Length, FLS_SID_WRITE ) ==
                            E_NOT_OK ) {
                        Fls_lErrorHandler ( FLS_WRITE );
                        RetVal = E_NOT_OK;
                    } else
#endif
#endif
                    {

                        StatePtr->JobStarted.Write = 1U;


                        Fls_lSchMEnter_Write();


                        WriteMode = Fls_lGetWriteMode();
                        Fls_CallWriteCommand ( PhysicalAddress, StatePtr, WriteMode );


                        Fls_lSchMExit_Write();

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
                        ( void ) FlsEmulation_Write ( StatePtr->FlsWriteAddress,
                                                      StatePtr->FlsWriteBufferPtr );
#endif
#endif


                        if ( Fls_lChkSeqProtErrors() != 0U ) {

                            Fls_lDemReportError_Write();

                            Fls_lErrorHandler ( FLS_WRITE );
                            RetVal = E_NOT_OK;
                        }

                        else if ( StatePtr->FlsTimeoutErr == FLS_WRITE ) {


                            Fls_lErrorHandler ( FLS_WRITE );
                            RetVal = E_NOT_OK;
                        } else {

                        }
                    }
                }
            } else {
                RetVal = E_NOT_OK;
            }
        }
    }

    return ( RetVal );
}


#if (FLS_COMPARE_API == STD_ON)
Std_ReturnType Fls_17_Pmu_Compare ( Fls_AddressType SourceAddress,
                                    const uint8 *TargetAddressPtr,
                                    Fls_LengthType Length
                                  ) {
    Fls_17_Pmu_StateType *StatePtr;
    volatile uint32 PhysicalAddress;
    uint8 JobType[2];
    Std_ReturnType ReturnValue;


#if( FLS_DEV_ERROR_DETECT == STD_ON )



    if ( Fls_lUninitDET ( FLS_SID_COMPARE ) == 1U ) {
        ReturnValue = E_NOT_OK;
    }




    else if ( SourceAddress >= FLS_TOTAL_SIZE ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID, FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_COMPARE,
                          FLS_E_PARAM_ADDRESS
                        );

        ReturnValue = E_NOT_OK;
    }




    else if ( TargetAddressPtr == NULL_PTR ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID, FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_COMPARE,
                          FLS_E_PARAM_DATA
                        );

        ReturnValue = E_NOT_OK;
    }



    else if ( ( Length == 0U ) || ( ( SourceAddress + Length ) > FLS_TOTAL_SIZE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID, FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_COMPARE,
                          FLS_E_PARAM_LENGTH
                        );

        ReturnValue = E_NOT_OK;
    }

    else
#endif

    {

        StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
        JobType[0] = FLS_NONE;
        JobType[1] = FLS_NONE;
        ReturnValue = E_OK;


        if ( ( SourceAddress + Length ) <= FLS_SECTOR_SIZE ) {

            JobType[0] = FLS_COMPARE;
            PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS + SourceAddress );
        }

        else if ( SourceAddress >= FLS_SECTOR_SIZE ) {

            JobType[1] = FLS_COMPARE;
            PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS +
                                           ( SourceAddress - FLS_SECTOR_SIZE ) +
                                           FLS_OFFSET
                                         );
        } else {

            JobType[0] = FLS_COMPARE;
            JobType[1] = FLS_COMPARE;
            PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS + SourceAddress );

        }




#if ( FLS_DEV_ERROR_DETECT == STD_ON )

        if ( Fls_lBusyDET_Compare ( StatePtr ) == 1U ) {
            ReturnValue = E_NOT_OK;
        } else
#endif

        {

            StatePtr->FlsJobResult = MEMIF_JOB_PENDING;







            StatePtr->FlsReadBufferPtr = ( uint8 * ) ( void* ) TargetAddressPtr;


            StatePtr->FlsReadLength = Length;

            StatePtr->FlsReadAddress = PhysicalAddress;





            StatePtr->FlsJobType[0] |= JobType[0];
            StatePtr->FlsJobType[1] |= JobType[1];
        }
    }

    return ( ReturnValue );
}

#endif


#if (FLS_CANCEL_API == STD_ON)
void Fls_17_Pmu_Cancel ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8* ArrPtr;
    boolean JobCanceled;

#if ( FLS_DEV_ERROR_DETECT == STD_ON )

    if ( Fls_lUninitDET ( FLS_SID_CANCEL ) == 0U )
#endif
    {
        StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
        ArrPtr = StatePtr->FlsJobType;
        JobCanceled = ( boolean ) FALSE;

        if ( ( FLS_WRITE == ArrPtr[0U] ) || ( FLS_WRITE == ArrPtr[1U] ) ) {





            ArrPtr[0U] = FLS_NONE;



            ArrPtr[1U] = FLS_NONE;

#if (FLS_AC_LOAD_ON_JOB_START == STD_ON)
            Fls_lUnLoadAccessCode ( FLS_WRITE );
#endif

            StatePtr->FlsJobResult = MEMIF_JOB_CANCELED;

            JobCanceled = ( boolean ) TRUE;
        }







        else if ( ( FLS_ERASE == ArrPtr[0U] ) || ( FLS_ERASE == ArrPtr[1U] ) ) {





            ArrPtr[0U] = FLS_NONE;



            ArrPtr[1U] = FLS_NONE;

#if (FLS_AC_LOAD_ON_JOB_START == STD_ON)
            Fls_lUnLoadAccessCode ( FLS_ERASE );
#endif

            StatePtr->FlsJobResult = MEMIF_JOB_CANCELED;

            JobCanceled = ( boolean ) TRUE;
        } else if ( ( FLS_READ == ArrPtr[0U] ) || ( FLS_READ == ArrPtr[1U] ) ||
                    ( FLS_COMPARE == ArrPtr[0U] ) || ( FLS_COMPARE == ArrPtr[1U] ) ) {





            ArrPtr[0U] = FLS_NONE;



            ArrPtr[1U] = FLS_NONE;

            StatePtr->FlsJobResult = MEMIF_JOB_CANCELED;

            JobCanceled = ( boolean ) TRUE;
        } else {




            ArrPtr[0U] = FLS_NONE;



            ArrPtr[1U] = FLS_NONE;
        }


        StatePtr->JobStarted.Write = 0U;
        StatePtr->JobStarted.Erase = 0U;

        StatePtr->NotifCaller = FLS_CANCEL_JOB;

        if ( ( JobCanceled == ( boolean ) TRUE ) &&
                ( Fls_ConfigPtr->FlsJobErrorNotificationPtr != NULL_PTR )
           ) {

            ( Fls_ConfigPtr->FlsJobErrorNotificationPtr ) ();
        }

        StatePtr->NotifCaller = FLS_NO_JOB;
    }
}

#endif
void Fls_17_Pmu_CancelNonEraseJobs ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8* ArrPtr;
    boolean JobCanceled;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    ArrPtr = StatePtr->FlsJobType;
    JobCanceled = ( boolean ) FALSE;

    if ( ( FLS_WRITE == ArrPtr[0U] ) || ( FLS_WRITE == ArrPtr[1U] ) ) {



        ArrPtr[0U] = FLS_NONE;



        ArrPtr[1U] = FLS_NONE;
#if (FLS_AC_LOAD_ON_JOB_START == STD_ON)
        Fls_lUnLoadAccessCode ( FLS_WRITE );
#endif

        StatePtr->FlsJobResult = MEMIF_JOB_CANCELED;

        JobCanceled = ( boolean ) TRUE;


        StatePtr->JobStarted.Write = 0U;

    } else if ( ( FLS_READ == ArrPtr[0U] ) || ( FLS_READ == ArrPtr[1U] ) ||
                ( FLS_COMPARE == ArrPtr[0U] ) || ( FLS_COMPARE == ArrPtr[1U] ) ) {




        ArrPtr[0U] = FLS_NONE;



        ArrPtr[1U] = FLS_NONE;

        StatePtr->FlsJobResult = MEMIF_JOB_CANCELED;

        JobCanceled = ( boolean ) TRUE;
    } else {







        ArrPtr[0] = ( ( ArrPtr[0] == FLS_ERASE ) ? FLS_ERASE : FLS_NONE );






        ArrPtr[1] = ( ( ArrPtr[1] == FLS_ERASE ) ? FLS_ERASE : FLS_NONE );
    }


    Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_CANCEL_JOB;

    if ( ( JobCanceled == ( boolean ) TRUE ) &&
            ( Fls_ConfigPtr->FlsJobErrorNotificationPtr != NULL_PTR )
       ) {

        ( Fls_ConfigPtr->FlsJobErrorNotificationPtr ) ();
    }

    Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;

}
#if (FLS_SET_MODE_API == STD_ON)
void Fls_17_Pmu_SetMode ( MemIf_ModeType Mode ) {
#if ( FLS_DEV_ERROR_DETECT == STD_ON )
    uint8 *ArrPtr;

    ArrPtr = Fls_ConfigPtr->FlsStateVarPtr->FlsJobType;

    if ( ( ArrPtr[0] != FLS_NONE ) ||
            ( ArrPtr[1] != FLS_NONE )
       ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_SETMODE,
                          FLS_E_BUSY );
    } else
#endif
    {
        Fls_ConfigPtr->FlsStateVarPtr->FlsMode = Mode;
    }
}
#endif
void Fls_17_Pmu_MainFunction ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8 *ArrPtr;
#if(FLS_USE_INTERRUPTS == STD_OFF)
    uint32 FlashFsrStatus;
#endif
#if ( FLS_DEV_ERROR_DETECT == STD_ON )
    uint8 ErrorUninitFlag;
    uint8 ErrorTimeoutFlag;


    ErrorUninitFlag = Fls_lUninitDET ( FLS_SID_MAIN );

    if ( ErrorUninitFlag == 0U ) {
        ErrorTimeoutFlag = Fls_lTimeOutDET ( FLS_SID_MAIN );

        if ( ErrorTimeoutFlag == 0U )
#else
#if (FLS_PB_FIXEDADDR == STD_OFF)
    if ( Fls_ConfigPtr != NULL_PTR )
#else
    if ( Fls_ConfigPtr->FlsStateVarPtr->DriverInitialised != ( boolean ) FALSE )
#endif
#endif
        {
            StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
            ArrPtr = StatePtr->FlsJobType;







            if ( ( ArrPtr[BANK0] != FLS_NONE ) ||
                    ( ArrPtr[BANK1] != FLS_NONE )
               ) {
#if(FLS_USE_INTERRUPTS == STD_OFF)


                FlashFsrStatus = ( uint32 ) ( ( ( unsigned_int ) FLASH0_FSR.U & \
                                                FLS_FSR_SPND_MASK ) >> \
                                              FLS_FSR_SPND_BITPOS );


                if ( ( Fls_lHWBusyCheck() == 0U ) && ( FlashFsrStatus == 0U ) ) {



                    if ( ArrPtr[BANK0] == FLS_ERASE ) {

                        Fls_lMainErase ( ( uint8 ) BANK0 );
                    }



                    else if ( ArrPtr[BANK1] == FLS_ERASE ) {

                        Fls_lMainErase ( ( uint8 ) BANK1 );
                    } else { }
                }



                if ( Fls_lHWBusyCheck() == 0U ) {



                    if ( ArrPtr[BANK0] == FLS_WRITE ) {

                        Fls_lMainWrite ( ( uint8 ) BANK0 );
                    }



                    else if ( ArrPtr[BANK1] == FLS_WRITE ) {

                        Fls_lMainWrite ( ( uint8 ) BANK1 );
                    } else { }
                }


#endif


                if ( Fls_lHWBusyCheck() == 0U ) {



                    if ( ArrPtr[BANK0] == FLS_READ ) {

                        Fls_lMainRead ( ( uint8 ) BANK0 );
                    }



                    else if ( ArrPtr[BANK1] == FLS_READ ) {

                        Fls_lMainRead ( ( uint8 ) BANK1 );
                    } else { }
                }



                if ( Fls_lHWBusyCheck() == 0U ) {



                    if ( ArrPtr[BANK0] == FLS_COMPARE ) {

                        Fls_lMainCompare ( ( uint8 ) BANK0 );
                    }



                    else if ( ArrPtr[BANK1] == FLS_COMPARE ) {

                        Fls_lMainCompare ( ( uint8 ) BANK1 );
                    } else { }
                }
            }
        }

#if (FLS_DEV_ERROR_DETECT == STD_ON)
    }

#endif
}
Std_ReturnType Fls_17_Pmu_Read ( Fls_AddressType SourceAddress,
                                 uint8 *TargetAddressPtr,
                                 Fls_LengthType Length
                               ) {
    Fls_17_Pmu_StateType *StatePtr;
    volatile uint32 PhysicalAddress;
    Std_ReturnType ReturnValue;
    uint8 JobType[2];


#if ( FLS_DEV_ERROR_DETECT == STD_ON )

    if ( Fls_lUninitDET ( FLS_SID_READ ) == 1U ) {
        ReturnValue = E_NOT_OK;
    }

    else if ( SourceAddress >= ( FLS_TOTAL_SIZE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_READ,
                          FLS_E_PARAM_ADDRESS );

        ReturnValue = E_NOT_OK;
    }

    else if ( TargetAddressPtr == NULL_PTR ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_READ,
                          FLS_E_PARAM_DATA );

        ReturnValue = E_NOT_OK;
    }

    else if ( ( Length == 0U ) || ( ( SourceAddress + Length ) > ( FLS_TOTAL_SIZE ) ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_READ,
                          FLS_E_PARAM_LENGTH );

        ReturnValue = E_NOT_OK;
    } else
#endif

    {

        StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
        ReturnValue = ( Std_ReturnType ) E_OK;

        JobType[0] = FLS_NONE;
        JobType[1] = FLS_NONE;


        if ( ( SourceAddress + Length ) <= FLS_SECTOR_SIZE ) {

            JobType[BANK0] = FLS_READ;
            PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS + SourceAddress );

        }

        else if ( SourceAddress >= FLS_SECTOR_SIZE ) {

            JobType[BANK1] = FLS_READ;
            PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS +
                                           ( SourceAddress - FLS_SECTOR_SIZE ) +
                                           FLS_OFFSET
                                         );
        } else {

            JobType[BANK0] = FLS_READ;
            JobType[BANK1] = FLS_READ;
            PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS + SourceAddress );
        }




#if ( FLS_DEV_ERROR_DETECT == STD_ON )

        if ( Fls_lBusyDET_Read ( StatePtr ) == 1U ) {
            ReturnValue = E_NOT_OK;
        } else
#endif

        {

            StatePtr->FlsJobResult = MEMIF_JOB_PENDING;


            StatePtr->FlsReadBufferPtr = TargetAddressPtr;


            StatePtr->FlsReadLength = Length;

            StatePtr->FlsReadAddress = PhysicalAddress;





            StatePtr->FlsJobType[0] |= JobType[0];
            StatePtr->FlsJobType[1] |= JobType[1];
        }
    }

    return ( ReturnValue );
}


#if (FLS_GET_STATUS_API == STD_ON)
MemIf_StatusType Fls_17_Pmu_GetStatus ( void ) {
    MemIf_StatusType ReturnValue;
    uint8* JobTypePtr;

#if (FLS_PB_FIXEDADDR == STD_OFF)

    if ( Fls_ConfigPtr == NULL_PTR )
#else
    if ( Fls_ConfigPtr->FlsStateVarPtr->DriverInitialised == ( boolean ) FALSE )
#endif
    {
        ReturnValue = MEMIF_UNINIT;
    } else {
        JobTypePtr = Fls_ConfigPtr->FlsStateVarPtr->FlsJobType;







        if ( ( JobTypePtr[0] != FLS_NONE ) ||
                ( JobTypePtr[1] != FLS_NONE )
           ) {
            ReturnValue = MEMIF_BUSY;
        } else {
            ReturnValue = MEMIF_IDLE;
        }
    }

    return ( ReturnValue );
}
#endif

#if (FLS_GET_STATUS_API == STD_ON)
MemIf_StatusType Fls_17_Pmu_GetBankStatus ( uint32 BankNum ) {
    MemIf_StatusType ReturnValue;
    uint8* JobTypePtr;

#if (FLS_PB_FIXEDADDR == OFF)

    if ( Fls_ConfigPtr == NULL_PTR )
#else
    if ( Fls_ConfigPtr->FlsStateVarPtr->DriverInitialised == ( boolean ) FALSE )
#endif
    {
        ReturnValue = MEMIF_UNINIT;
    } else {
        JobTypePtr = Fls_ConfigPtr->FlsStateVarPtr->FlsJobType;




        if ( JobTypePtr[BankNum] != FLS_NONE ) {
            ReturnValue = MEMIF_BUSY;
        } else {
            ReturnValue = MEMIF_IDLE;
        }
    }

    return ( ReturnValue );
}


#endif

#if (FLS_GET_JOB_RESULT_API == STD_ON)
MemIf_JobResultType Fls_17_Pmu_GetJobResult ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    MemIf_JobResultType RetVal;

#if ( FLS_DEV_ERROR_DETECT == STD_ON )

    if ( Fls_lUninitDET ( FLS_SID_GETJOBRESULT ) != 0U ) {
        RetVal = MEMIF_JOB_FAILED;
    } else
#endif
    {
        StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
        RetVal = StatePtr->FlsJobResult;
    }

    return ( RetVal );
}
#endif
#if ((FLS_VERIFY_ERASE_API == STD_ON) || (FLS_IFX_FEE_USED == STD_ON))
Std_ReturnType Fls_17_Pmu_VerifyErase ( uint32 BankNum,
                                        uint32 * UnerasedWordlineAddressPtr,
                                        uint8 * const UnerasedWordlineCountPtr ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8* JobTypePtr;
    volatile uint32 PhysicalAddress;
    volatile uint32 *SrcPtr;
    uint32 Length;
    uint32 UnerasableWLAddr;
    uint8 FailCount;
    uint8 CompareFail;
    uint32 TempVal;
    uint32 TempVal1;
    uint32 TempVal2;
    uint32 TempVal3;
    Std_ReturnType RetVal = E_OK;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    JobTypePtr = StatePtr->FlsJobType;

    FailCount = 0U;

    if ( BankNum == BANK0 ) {
        PhysicalAddress = DFLASH_BANK0_PHYSICAL;
    } else {
        PhysicalAddress = DFLASH_BANK1_PHYSICAL;
    }


    SrcPtr = ( volatile uint32* ) PhysicalAddress;




    if ( JobTypePtr[BankNum] == FLS_NONE ) {

#ifdef FLS_17_PMU_VERIFYERASE_TEST
#if (FLS_17_PMU_VERIFYERASE_TEST == 1U)
        RetVal = FlsEmulation_VerifyErase ( PhysicalAddress,
                                            UnerasedWordlineAddressPtr,
                                            UnerasedWordlineCountPtr );
#endif
#endif






        JobTypePtr[BankNum] = FLS_VERIFYERASE;
        Length = FLS_SECTOR_SIZE;

        do {
            CompareFail = 0U;
            TempVal = ( *SrcPtr );


            TempVal1 = * ( SrcPtr + 1U );


            TempVal2 = * ( SrcPtr + 2U );


            TempVal3 = * ( SrcPtr + 3U );

            TempVal = ( ( TempVal ) | ( TempVal1 ) | ( TempVal2 ) | ( TempVal3 ) );

            if ( TempVal != 0U ) {
                CompareFail = 1U;
            }

            if ( Fls_lChkBitErrors() ) {
                CompareFail = 1U;

                Fls_ClearStatusCmdCycle();


                Fls_lDemReportError_VerifyErase();

                Fls_lErrorHandler ( FLS_ERASE );
            }

            if ( CompareFail == 1U ) {
                FailCount++;

                if ( FailCount > FLS_WL_FAIL_COUNT ) {
                    RetVal = E_NOT_OK;
                } else {





                    UnerasableWLAddr = ( uint32 ) SrcPtr - PhysicalAddress;

                    if ( PhysicalAddress == DFLASH_BANK1_PHYSICAL ) {
                        UnerasableWLAddr += FLS_SECTOR_SIZE;
                    }

                    *UnerasedWordlineAddressPtr = UnerasableWLAddr;




                    SrcPtr += ( FLS_WORDLINE_SIZE / FLS_WORD_SIZE );
                    Length -= FLS_WORDLINE_SIZE;


                    UnerasedWordlineAddressPtr++;
                }
            } else {




                SrcPtr += ( FLS_WORDLINE_SIZE / FLS_WORD_SIZE );
                Length -= FLS_WORDLINE_SIZE;
            }

        } while ( ( Length != 0U ) && ( FailCount <= FLS_WL_FAIL_COUNT ) );


        *UnerasedWordlineCountPtr = FailCount;





        JobTypePtr[BankNum] = FLS_NONE;
    } else {
        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}
#endif
#if (FLS_IFX_FEE_USED == STD_ON)
Std_ReturnType Fls_17_Pmu_ReadWordsSync ( Fls_AddressType SourceAddress,
        const uint32 *TargetAddressPtr,
        uint32 Length, uint8 SectorEvalStatus ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8* JobTypePtr;
    volatile uint32 PhysicalAddress;
    Std_ReturnType RetVal;
    uint32 *SrcPtr;
    uint32 *DestPtr;
    uint32 BankNum;

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
    uint32 EmulationLength;


    EmulationLength = Length << 2U;

#endif
#endif

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    JobTypePtr = StatePtr->FlsJobType;
    RetVal = E_OK;


    if ( SourceAddress >= FLS_SECTOR_SIZE ) {
        PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS +
                                       ( SourceAddress - FLS_SECTOR_SIZE ) +
                                       FLS_OFFSET
                                     );
        BankNum = 1U;
    } else {
        PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS + SourceAddress );
        BankNum = 0U;
    }


    SrcPtr = ( uint32* ) PhysicalAddress;






    DestPtr = ( uint32* ) ( void * ) TargetAddressPtr;




    if ( JobTypePtr[BankNum] == FLS_NONE ) {





        JobTypePtr[BankNum] = FLS_READSYNC;

        do {
            *DestPtr = *SrcPtr;



            DestPtr++;



            SrcPtr++;
            Length--;
        } while ( Length > 0U );

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
        {
            Std_ReturnType EmulationRetVal;

            FlsEmulation_ReadRequest.FlashAddress = PhysicalAddress;
            FlsEmulation_ReadRequest.Buffer = ( uint8* ) ( void* ) TargetAddressPtr;
            FlsEmulation_ReadRequest.Length = ( uint32 ) EmulationLength;

            EmulationRetVal = FlsEmulation_Read ( FlsEmulation_ReadRequest.FlashAddress,
                                                  FlsEmulation_ReadRequest.Buffer,
                                                  FlsEmulation_ReadRequest.Length );

            if ( EmulationRetVal == E_NOT_OK ) {




                JobTypePtr[BankNum] = FLS_NONE;

                Fls_lDemReportError_Read();

                RetVal = EmulationRetVal;
            }
        }
#endif
#endif







        JobTypePtr[BankNum] = FLS_NONE;


        if ( Fls_lChkBitErrors() ) {




            if ( FLS_FEE_SECTOR_EVALUATION_ONGOING != SectorEvalStatus ) {
                Fls_lDemReportError_Read();
            } else {

            }

            RetVal = E_ECC_NOK;
        }
    } else {

        RetVal = E_NOT_OK;
    }


    if ( ( StatePtr->FlsJobType[0] == FLS_NONE ) &&
            ( StatePtr->FlsJobType[1] == FLS_NONE )
       ) {
        Fls_ClearStatusCmdCycle();
    }

    return ( RetVal );
}
Std_ReturnType Fls_17_Pmu_CompareWordsSync ( Fls_AddressType SourceAddress,
        const uint32 *TargetAddressPtr,
        uint32 Length ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8* JobTypePtr;
    volatile uint32 PhysicalAddress;
    Std_ReturnType RetVal;
    uint32 *SrcPtr;
    uint32 BankNum;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    JobTypePtr = StatePtr->FlsJobType;
    RetVal = E_OK;

    if ( SourceAddress >= FLS_SECTOR_SIZE ) {
        PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS +
                                       ( SourceAddress - FLS_SECTOR_SIZE ) +
                                       FLS_OFFSET
                                     );
        BankNum = 1U;
    } else {
        PhysicalAddress = ( uint32 ) ( FLS_BASE_ADDRESS + SourceAddress );
        BankNum = 0U;
    }


    SrcPtr = ( uint32* ) PhysicalAddress;




    if ( ( JobTypePtr[BankNum] == FLS_NONE )
#if(FLS_VER_ERROR_CHECK == STD_ON)
#if(FLS_IFX_FEE_USED == STD_ON)
            && ( StatePtr->FlsPver == 0U )
#endif
#endif
       ) {





        JobTypePtr[BankNum] = FLS_COMPARESYNC;

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
        {
            Std_ReturnType EmulationRetVal;

            FlsEmulation_ReadRequest.FlashAddress = PhysicalAddress;
            FlsEmulation_ReadRequest.Buffer = ( uint8* ) ( void* ) TargetAddressPtr;
            FlsEmulation_ReadRequest.Length = ( uint32 ) Length;

            EmulationRetVal = FlsEmulation_CompareSync (
                                  FlsEmulation_ReadRequest.FlashAddress,
                                  FlsEmulation_ReadRequest.Buffer,
                                  FlsEmulation_ReadRequest.Length );

            if ( EmulationRetVal == E_NOT_OK ) {




                JobTypePtr[BankNum] = FLS_NONE;
                RetVal = EmulationRetVal;
            }
        }
#endif
#endif

        do {

            if ( *TargetAddressPtr != *SrcPtr ) {
                RetVal = E_NOT_OK;
                Length = 0U;
            } else {


                TargetAddressPtr++;


                SrcPtr++;
                Length--;
            }
        } while ( Length > 0U );





        JobTypePtr[BankNum] = FLS_NONE;


        if ( Fls_lChkBitErrors() ) {

            RetVal = E_NOT_OK;
        }
    } else {
        RetVal = E_NOT_OK;
    }

    if ( ( StatePtr->FlsJobType[0U] == FLS_NONE ) &&
            ( StatePtr->FlsJobType[1U] == FLS_NONE ) ) {
        Fls_ClearStatusCmdCycle();
    }

    return ( RetVal );
}
Std_ReturnType Fls_17_Pmu_VerifySectorErase ( uint32 BankNum,
        uint32 * UnerasedWordlineAddressPtr,
        uint8 * const UnerasedWordlineCountPtr,
        uint8 Sector ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8* JobTypePtr;
    volatile uint32 PhysicalAddress;
    volatile uint32 *SrcPtr;
    uint32 Length;
    uint32 UnerasableWLAddr;
    uint8 FailCount;
    uint8 CompareFail;
    uint32 TempVal;
    uint32 TempVal1;
    uint32 TempVal2;
    uint32 TempVal3;
    Std_ReturnType RetVal = E_OK;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    JobTypePtr = StatePtr->FlsJobType;
    FailCount = *UnerasedWordlineCountPtr;


    if ( BankNum == BANK0 ) {
        PhysicalAddress = DFLASH_BANK0_PHYSICAL;
    } else {
        PhysicalAddress = DFLASH_BANK1_PHYSICAL;
    }


    SrcPtr = ( volatile uint32* ) ( PhysicalAddress + \
                                    ( uint32 ) ( ( uint32 ) FLS_SUBSECTOR_SIZE * Sector ) );




    if ( JobTypePtr[BankNum] == FLS_NONE ) {

#ifdef FLS_17_PMU_VERIFYERASE_TEST
#if (FLS_17_PMU_VERIFYERASE_TEST == 1U)
        RetVal = FlsEmulation_VerifyErase ( PhysicalAddress,
                                            UnerasedWordlineAddressPtr,
                                            UnerasedWordlineCountPtr );
#endif
#endif






        JobTypePtr[BankNum] = FLS_VERIFYERASE;
        Length = FLS_SUBSECTOR_SIZE;

        do {
            CompareFail = 0U;



            TempVal = ( *SrcPtr );


            TempVal1 = * ( SrcPtr + 1U );


            TempVal2 = * ( SrcPtr + 2U );


            TempVal3 = * ( SrcPtr + 3U );

            TempVal = ( ( TempVal ) | ( TempVal1 ) | ( TempVal2 ) | ( TempVal3 ) );

            if ( TempVal != 0U ) {
                CompareFail = 1U;
            }

            if ( Fls_lChkBitErrors() ) {
                CompareFail = 1U;
                Fls_ClearStatusCmdCycle();
            }

            if ( CompareFail == 1U ) {
                FailCount++;

                if ( FailCount > FLS_WL_FAIL_COUNT ) {
                    RetVal = E_NOT_OK;
                } else {





                    UnerasableWLAddr = ( uint32 ) SrcPtr - PhysicalAddress;

                    if ( PhysicalAddress == DFLASH_BANK1_PHYSICAL ) {
                        UnerasableWLAddr += FLS_SECTOR_SIZE;
                    }

                    *UnerasedWordlineAddressPtr = UnerasableWLAddr;





                    SrcPtr += ( FLS_WORDLINE_SIZE / FLS_WORD_SIZE );
                    Length -= FLS_WORDLINE_SIZE;


                    UnerasedWordlineAddressPtr++;
                }
            } else {




                SrcPtr += ( FLS_WORDLINE_SIZE / FLS_WORD_SIZE );
                Length -= FLS_WORDLINE_SIZE;
            }

        } while ( ( Length != 0U ) && ( FailCount <= FLS_WL_FAIL_COUNT ) );


        *UnerasedWordlineCountPtr = FailCount;





        JobTypePtr[BankNum] = FLS_NONE;
    } else {
        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}
Fls_17_Pmu_Job_Type Fls_17_Pmu_GetNotifCaller ( void ) {
    return ( Fls_ConfigPtr->FlsStateVarPtr->NotifCaller );
}

#endif

#if (FLS_USE_ERASESUSPEND == STD_ON)
Std_ReturnType Fls_17_Pmu_SuspendErase ( uint32 BankNum ) {
    Std_ReturnType RetVal;
    Fls_17_Pmu_StateType *StatePtr;
    uint8* JobTypePtr;
    uint32 TimeOutCount;
    uint32 CheckSpndBit;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    JobTypePtr = StatePtr->FlsJobType;

    CheckSpndBit = FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U );

    if ( ( ( CheckSpndBit & FLS_FSR_SPND_MASK ) >> FLS_FSR_SPND_BITPOS ) == 1U ) {
        RetVal = E_OK;




        JobTypePtr[BankNum] = FLS_NONE;

        StatePtr->JobStarted.Erase = 0U;
    } else {
#ifdef IFX_FLS_DEBUG03

        if ( TestFls_DebugMask03 != 1 )
#endif
        {

            FLS_SFR_RUNTIME_USER_MODE_MODIFY32 ( FLASH0_MARD.U, FLS_WRITE_ONE_CLEARMASK, \
                                                 FLS_MARD_SPND )
        }

        TimeOutCount = FLS_ERASESUSPEND_TIMEOUT;

        do {
            TimeOutCount-- ;
        } while ( ( ( ( ( FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                          FLS_FSR_SPND_MASK ) >> FLS_FSR_SPND_BITPOS ) ) == 0U ) && \
                  ( TimeOutCount > 0U ) );


        if ( ( boolean ) TRUE == Fls_lSpndTimeout ( TimeOutCount ) ) {

            FLS_SFR_RUNTIME_USER_MODE_MODIFY32 ( FLASH0_MARD.U, \
                                                 FLS_WRITE_ONE_CLEARMASK, FLS_MARD_SPNDERR_SETMASK )
            RetVal = E_NOT_OK;



            if ( ZERO_VALUE == TimeOutCount ) {
                Fls_lDemReportError_SpndResme();
            }
        } else if ( FLS_D0BUSY == Fls_lHWBusyCheck() ) {

            FLS_SFR_RUNTIME_USER_MODE_MODIFY32 ( FLASH0_MARD.U, \
                                                 FLS_WRITE_ONE_CLEARMASK, FLS_MARD_SPNDERR_SETMASK )
            RetVal = E_NOT_OK;
        } else {
            RetVal = E_OK;




            JobTypePtr[BankNum] = FLS_NONE;

            StatePtr->JobStarted.Erase = 0U;

            StatePtr->FlsJobResult = MEMIF_JOB_OK;
        }
    }

    return RetVal;
}
Std_ReturnType Fls_17_Pmu_ResumeErase ( uint32 BankNum ) {
    Std_ReturnType RetVal;
    Fls_17_Pmu_StateType *StatePtr;
    uint8* JobTypePtr;
    volatile uint32 PhysicalAddress;
    uint32 TimeOutCount;
    uint32 CheckSpndBit;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    JobTypePtr = StatePtr->FlsJobType;
    RetVal = E_OK;


    CheckSpndBit = FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U );
    CheckSpndBit = CheckSpndBit & FLS_FSR_SPND_MASK;

    if ( ( CheckSpndBit >> FLS_FSR_SPND_BITPOS ) == 1U ) {
        if ( Fls_lChkOperError() == 0U ) {
            if ( BankNum == BANK0 ) {
                PhysicalAddress = DFLASH_BANK0_PHYSICAL;
            } else {
                PhysicalAddress = DFLASH_BANK1_PHYSICAL;
            }

#if( FLS_AC_LOAD_ON_JOB_START == STD_ON)
            Fls_lLoadAccessCode ( FLS_ERASE );
#endif

#ifdef IFX_FLS_DEBUG04

            if ( TestFls_DebugMask04 != 0 )
#endif
            {

                Fls_lSchMEnter_ResumeErase();


                Fls_ResumeEraseCmdCycle ( PhysicalAddress );


                Fls_lSchMExit_ResumeErase();
            }

            if ( Fls_lChkSeqProtErrors() != 0U ) {

                Fls_lSchMEnter_ResumeErase();

                Fls_ClearStatusCmdCycle();


                Fls_lSchMExit_ResumeErase();

                RetVal = E_NOT_OK;
            } else {
                TimeOutCount = FLS_ERASESUSPEND_TIMEOUT;

                do {
                    TimeOutCount-- ;
                } while ( ( ( ( FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                                FLS_FSR_SPND_MASK ) >> FLS_FSR_SPND_BITPOS ) == 1U ) && \
                          ( TimeOutCount > 0U ) );

                if ( 0U != Fls_lChkOperError() ) {

                    RetVal = E_NOT_OK;
                } else if ( ( boolean ) TRUE == Fls_lResmErTimeout ( TimeOutCount ) ) {

                    RetVal = E_NOT_OK;


                    Fls_lDemReportError_SpndResme();
                } else if ( 0U == Fls_lHWBusyCheck() ) {


                    RetVal = E_NOT_OK;
                } else {




                    JobTypePtr[BankNum] = FLS_ERASE;

                    StatePtr->FlsJobResult = MEMIF_JOB_PENDING;

                    StatePtr->JobStarted.Erase = 1U;
                }
            }
        } else {
            RetVal = E_NOT_OK;
        }
    }

    return RetVal;
}

#endif
Std_ReturnType Fls_17_Pmu_GetOperStatus ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 OPER_Status;
    Std_ReturnType RetVal;

    RetVal = E_OK;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

#ifndef FLS_RAM_EMULATION_TEST
#ifdef IFX_FLS_DEBUG
    OPER_Status = ( ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                      TestFls_DebugMask ) & FLS_OPER_ERROR );
#else
    OPER_Status = ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                    FLS_OPER_ERROR );
#endif
#else
    OPER_Status = ( FlsEmulation_ReadStatusRegister() & FLS_OPER_ERROR );
#endif

    if ( ( 0U != OPER_Status ) || ( 0U != StatePtr->FlsOper ) ) {
        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}
void Fls_17_Pmu_ControlTimeoutDet ( uint8 Param ) {

#if (FLS_DEV_ERROR_DETECT == STD_ON)

    Fls_17_Pmu_StateType *StatePtr;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

    StatePtr->FlsTimeoutControl = Param;

#else

    UNUSED_PARAMETER ( Param )

#endif

}
static void Fls_lMainErase ( uint8 BankType ) {
    Fls_17_Pmu_StateType *StatePtr;
    MemIf_JobResultType LastJobResult;
    volatile uint32 PhysicalAddress;
    Std_ReturnType RetVal;

#if ( FLS_IFX_FEE_USED == STD_OFF )
#if ( FLS_DEV_ERROR_DETECT == STD_ON )
    uint32 *ErasePtr;
    uint32 Count;
#endif
#endif


    RetVal = E_OK;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

    LastJobResult = StatePtr->FlsJobResult;


    if ( BankType == BANK0 ) {
        PhysicalAddress = DFLASH_BANK0_PHYSICAL;
    } else {
        PhysicalAddress = DFLASH_BANK1_PHYSICAL;
    }

    if ( StatePtr->JobStarted.Erase == 0U ) {

        Fls_lMainEraseJobStart ( PhysicalAddress );
    } else {

        if ( Fls_lChkOperError() != 0U ) {



            Fls_lDemReportError_Erase();


            Fls_lErrorHandler ( FLS_ERASE );
            RetVal = E_NOT_OK;
        }


#if ( FLS_IFX_FEE_USED == STD_OFF )
#if ( FLS_DEV_ERROR_DETECT == STD_ON )
        else {



            ErasePtr = ( uint32 * ) PhysicalAddress;
            Count = 0U;

            do {
                if ( ( *ErasePtr ) == 0U ) {
                    Count++;


                    ErasePtr++;
                } else {



                    Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                                      FLS_17_PMU_INSTANCE_ID, FLS_SID_MAIN,
                                      FLS_E_VERIFY_ERASE_FAILED );
                    Fls_lErrorHandler ( FLS_ERASE );
                    RetVal = E_NOT_OK;
                    break;
                }
            } while ( Count < ( FLS_SECTOR_SIZE / FLS_WORD_SIZE ) );


        }

#endif
#endif

        if ( RetVal == E_OK ) {
            StatePtr->FlsJobType[BankType] = FLS_NONE;


            StatePtr->FlsJobResult = LastJobResult;


            BankType = BANK1;
            PhysicalAddress = DFLASH_BANK1_PHYSICAL;

            if ( StatePtr->FlsJobType[BankType] == FLS_ERASE ) {

                Fls_lMainEraseJobStart ( PhysicalAddress );
            } else {

                LastJobResult = MEMIF_JOB_OK;

#if( FLS_AC_LOAD_ON_JOB_START == STD_ON)
                Fls_lUnLoadAccessCode ( FLS_ERASE );
#endif


                Fls_ClearStatusCmdCycle();

                Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_ERASE_JOB;

                if ( Fls_ConfigPtr->FlsJobEndNotificationPtr != NULL_PTR ) {

                    ( Fls_ConfigPtr->FlsJobEndNotificationPtr ) ();
                }

                Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;


                StatePtr->FlsJobResult = LastJobResult;


                StatePtr->JobStarted.Erase = 0U;

            }
        }
    }
}
static void Fls_lMainEraseJobStart ( uint32 PhysicalAddress ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 SeqProtErr;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;


    StatePtr->JobStarted.Erase = 1U;


    Fls_lSchMEnter_Main();


    Fls_CallEraseCommand ( PhysicalAddress );


    Fls_lSchMExit_Main();

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
    ( void ) FlsEmulation_Erase ( PhysicalAddress );
#endif
#endif

    SeqProtErr = Fls_lChkSeqProtErrors();

    if ( SeqProtErr != 0U ) {

        Fls_lDemReportError_Erase();


        Fls_lErrorHandler ( FLS_ERASE );
    }

    else if ( StatePtr->FlsTimeoutErr == FLS_ERASE ) {


        Fls_lErrorHandler ( FLS_ERASE );
    } else {

    }
}
static void Fls_lMainRead ( uint8 BankType ) {
    Fls_17_Pmu_StateType *StatePtr;
    Fls_LengthType ReadCount;
    MemIf_JobResultType LastJobResult;
    uint8 *SourcePtr;
    Fls_LengthType MaxRead;


    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;


    MaxRead = Fls_lGetReadModeLength();


    if ( StatePtr->FlsReadLength > MaxRead ) {

        ReadCount = MaxRead;

        StatePtr->FlsReadLength = StatePtr->FlsReadLength - ReadCount;
    } else {
        ReadCount = StatePtr->FlsReadLength;
        StatePtr->FlsReadLength = 0U;
    }




    SourcePtr = ( uint8 * ) ( StatePtr->FlsReadAddress );


#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
    FlsEmulation_ReadRequest.FlashAddress = StatePtr->FlsReadAddress;
    FlsEmulation_ReadRequest.Buffer = StatePtr->FlsReadBufferPtr;
    FlsEmulation_ReadRequest.Length = ReadCount;
#endif
#endif

    while ( ( ( ReadCount ) ) > 0U ) {




        if ( ( SourcePtr == ( uint8 * ) ( DFLASH_BANK0_PHYSICAL + FLS_SECTOR_SIZE ) ) &&
                ( ( BankType != BANK1 ) &&
                  ( StatePtr->FlsJobType[BANK1] == FLS_READ ) )
           ) {
            StatePtr->FlsReadAddress = DFLASH_BANK1_PHYSICAL;


            SourcePtr = ( uint8 * ) ( StatePtr->FlsReadAddress );
            BankType = BANK1;
            StatePtr->FlsJobType[BANK0] = FLS_NONE;

        }






        if ( ( ReadCount >= FLS_WORD_SIZE ) &&
                ( ( ( ( uint32 ) SourcePtr & THREE_VALUE ) == 0U ) &&
                  ( ( ( uint32 ) ( StatePtr->FlsReadBufferPtr ) & THREE_VALUE ) == 0U ) )
           ) {

            * ( uint32* ) ( void* ) ( StatePtr->FlsReadBufferPtr ) =
                * ( uint32* ) ( void* ) SourcePtr;


            ( StatePtr->FlsReadBufferPtr ) += FLS_WORD_SIZE;


            SourcePtr += FLS_WORD_SIZE;
            ReadCount -= FLS_WORD_SIZE;
        } else {
            * ( StatePtr->FlsReadBufferPtr ) = *SourcePtr;


            ( StatePtr->FlsReadBufferPtr )++;


            SourcePtr++;
            ReadCount--;
        }
    }

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
    {
        uint32 x;
        x = FlsEmulation_Read ( FlsEmulation_ReadRequest.FlashAddress,
                                FlsEmulation_ReadRequest.Buffer,
                                FlsEmulation_ReadRequest.Length );

        if ( x == E_NOT_OK ) {

            Fls_lDemReportError_Read();

            Fls_lErrorHandler ( FLS_READ );
        }
    }
#endif
#endif




    StatePtr->FlsReadAddress = ( uint32 ) SourcePtr;



    if ( Fls_lChkBitErrors() ) {


        Fls_lDemReportError_Read();

        Fls_lErrorHandler ( FLS_READ );
    } else {

        if ( StatePtr->FlsReadLength == 0U ) {

            LastJobResult = MEMIF_JOB_OK;

            StatePtr->FlsJobType[BankType] = FLS_NONE;


            StatePtr->FlsJobResult = LastJobResult;

            Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_READ_JOB;

            if ( Fls_ConfigPtr->FlsJobEndNotificationPtr != NULL_PTR ) {

                ( Fls_ConfigPtr->FlsJobEndNotificationPtr ) ();
            }

            Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;

        }
    }
}
static void Fls_lMainCompare ( uint8 BankType ) {
    Fls_17_Pmu_StateType *StatePtr;
    Fls_LengthType ReadCount;
    MemIf_JobResultType LastJobResult;
    uint8 *SourcePtr;
    Fls_LengthType MaxRead;


    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

    LastJobResult = StatePtr->FlsJobResult;


    MaxRead = Fls_lGetReadModeLength();


    if ( StatePtr->FlsReadLength > MaxRead ) {

        ReadCount = MaxRead;

        StatePtr->FlsReadLength = StatePtr->FlsReadLength - ReadCount;
    } else {
        ReadCount = StatePtr->FlsReadLength;
        StatePtr->FlsReadLength = 0U;
    }




    SourcePtr = ( uint8 * ) ( StatePtr->FlsReadAddress );

    do {




        if ( ( SourcePtr == ( uint8 * ) ( DFLASH_BANK0_PHYSICAL + FLS_SECTOR_SIZE ) ) &&
                ( ( BankType != BANK1 ) &&
                  ( StatePtr->FlsJobType[BANK1] == FLS_COMPARE ) )
           ) {


            SourcePtr = ( uint8 * ) ( DFLASH_BANK1_PHYSICAL );
            BankType = BANK1;
            StatePtr->FlsJobType[BANK0] = FLS_NONE;
        }

        if ( ( ( ( uint32 ) SourcePtr & ( FLS_WORD_SIZE - 1U ) ) == 0U ) &&
                ( ( ( ( uint32 ) ( StatePtr->FlsReadBufferPtr ) & ( FLS_WORD_SIZE - 1U ) ) == 0U ) &&
                  ( ReadCount >= FLS_WORD_SIZE ) )
           ) {

            if ( * ( uint32* ) ( void* ) ( StatePtr->FlsReadBufferPtr ) !=
                    * ( uint32* ) ( void* ) SourcePtr ) {
                LastJobResult = MEMIF_BLOCK_INCONSISTENT;

                ReadCount = 0U;
            } else {


                StatePtr->FlsReadBufferPtr += FLS_WORD_SIZE;


                SourcePtr += FLS_WORD_SIZE;
                ReadCount -= FLS_WORD_SIZE;
            }
        } else {

            if ( * ( StatePtr->FlsReadBufferPtr ) != *SourcePtr ) {
                LastJobResult = MEMIF_BLOCK_INCONSISTENT;

                ReadCount = 0U;

            } else {


                StatePtr->FlsReadBufferPtr++;


                SourcePtr++;
                ReadCount--;
            }
        }
    } while ( ReadCount > 0U );




    StatePtr->FlsReadAddress = ( uint32 ) SourcePtr;


    if ( Fls_lChkBitErrors() ) {


        Fls_lDemReportError_Compare();

        Fls_lErrorHandler ( FLS_COMPARE );
    }

    else if ( LastJobResult == MEMIF_BLOCK_INCONSISTENT ) {

        StatePtr->FlsJobResult = LastJobResult;


        if ( StatePtr->FlsJobType[BANK0] == FLS_COMPARE ) {
            StatePtr->FlsJobType[BANK0] = FLS_NONE;
        }

        if ( StatePtr->FlsJobType[BANK1] == FLS_COMPARE ) {
            StatePtr->FlsJobType[BANK1] = FLS_NONE;
        }


        Fls_ClearStatusCmdCycle();

        Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_COMPARE_JOB;

        if ( Fls_ConfigPtr->FlsJobErrorNotificationPtr != NULL_PTR ) {

            ( Fls_ConfigPtr->FlsJobErrorNotificationPtr ) ();
        }

        Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;
    }

    else {

        if ( StatePtr->FlsReadLength == 0U ) {

            LastJobResult = MEMIF_JOB_OK;


            StatePtr->FlsJobResult = LastJobResult;


            StatePtr->FlsJobType[BankType] = FLS_NONE;

            Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_COMPARE_JOB;

            if ( Fls_ConfigPtr->FlsJobEndNotificationPtr != NULL_PTR ) {

                ( Fls_ConfigPtr->FlsJobEndNotificationPtr ) ();
            }

            Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;

        }

        else {

        }
    }
}
static void Fls_lMainWrite ( uint8 BankType ) {
    Fls_17_Pmu_StateType *StatePtr;
    MemIf_JobResultType LastJobResult;
    volatile uint32 PhysicalAddress;
    boolean Error;
    uint8 PageLength;


    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;


    if ( BankType == BANK0 ) {
        PhysicalAddress = DFLASH_BANK0_PHYSICAL;
    } else {
        PhysicalAddress = DFLASH_BANK1_PHYSICAL;
    }

    if ( StatePtr->JobStarted.Write == 0U ) {
#if ( FLS_DEV_ERROR_DETECT == STD_ON )
#if (FLS_IFX_FEE_USED == STD_OFF)


        if ( Fls_lPageEraseCheck ( ( uint32 * ) ( void* ) ( StatePtr->FlsWriteAddress ),
                                   StatePtr->FlsWriteLength,
                                   FLS_SID_WRITE ) == E_NOT_OK ) {
            Fls_lErrorHandler ( FLS_WRITE );
        } else
#endif
#endif
        {

            Fls_lMainWriteJobStart ( PhysicalAddress );
        }
    } else {

        if ( Fls_lChkOperError() != 0U ) {


            Fls_lDemReportError_Write();

            Error = ( boolean ) TRUE;
        }

#if(FLS_IFX_FEE_USED == STD_OFF)
#if(FLS_VER_ERROR_CHECK == STD_ON)
        else if ( ( boolean ) TRUE == Fls_lPverChk() ) {
            Error = ( boolean ) TRUE;

            Fls_lDemReportError_Write();
        }

#endif
#endif
        else {
            if ( Fls_lGetWriteMode() == PAGE_WRITE ) {
                PageLength = FLS_PAGE_SIZE;
            } else {
                PageLength = FLS_BURST_PAGE_SIZE;
            }

#if (FLS_IFX_FEE_USED == STD_OFF)
#if (FLS_DEV_ERROR_DETECT == STD_ON)

            Error = Fls_lCheckWrittenPage ( ( uint32 ) PageLength );
#else
            Error = ( boolean ) FALSE;
#endif
#else
            Error = ( boolean ) FALSE;
#endif


            StatePtr->FlsWriteAddress += PageLength;

            StatePtr->FlsWriteLength -= PageLength;


            StatePtr->FlsWriteBufferPtr = ( StatePtr->FlsWriteBufferPtr +
                                            PageLength );

        }

        if ( Error == ( boolean ) FALSE ) {

#if(FLS_IFX_FEE_USED == STD_ON)
#if(FLS_VER_ERROR_CHECK == STD_ON)

            if ( ( boolean ) TRUE == Fls_lPverChk() ) {

                StatePtr->FlsPver = 1U;
            }

#endif
#endif


            if ( StatePtr->FlsWriteLength == 0U ) {
#if( FLS_AC_LOAD_ON_JOB_START == STD_ON)
                Fls_lUnLoadAccessCode ( FLS_WRITE );
#endif


                LastJobResult = MEMIF_JOB_OK;

                StatePtr->FlsJobResult = LastJobResult;

                StatePtr->FlsJobType[BankType] = FLS_NONE;

                StatePtr->JobStarted.Write = 0U;


                Fls_ClearStatusCmdCycle();

                Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_WRITE_JOB;

                if ( Fls_ConfigPtr->FlsJobEndNotificationPtr != NULL_PTR ) {

                    ( Fls_ConfigPtr->FlsJobEndNotificationPtr ) ();
                }

                Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;

            } else {


                if ( ( StatePtr->FlsWriteAddress ==
                        ( DFLASH_BANK0_PHYSICAL + FLS_SECTOR_SIZE ) )
                        &&
                        ( BankType != BANK1 )
                   ) {
                    StatePtr->FlsWriteAddress = DFLASH_BANK1_PHYSICAL;
                    PhysicalAddress = DFLASH_BANK1_PHYSICAL;
                    StatePtr->FlsJobType[BANK0] = FLS_NONE;
                }

#if (FLS_IFX_FEE_USED == STD_OFF)
#if ( FLS_DEV_ERROR_DETECT == STD_ON )



                if ( Fls_lPageEraseCheck ( ( uint32 * ) ( void* ) ( StatePtr->FlsWriteAddress ),
                                           StatePtr->FlsWriteLength, FLS_SID_MAIN ) == E_NOT_OK ) {
                    Error = ( boolean ) TRUE;
                    Fls_lErrorHandler ( FLS_WRITE );
                }

                if ( Error == ( boolean ) FALSE )
#endif
#endif

                {

                    Fls_lMainWriteJobStart ( PhysicalAddress );
                }
            }
        } else {

            Fls_lErrorHandler ( FLS_WRITE );
        }
    }
}
static void Fls_lMainWriteJobStart ( uint32 PhysicalAddress ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 SeqProtErr;
    uint8 WriteMode;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;


    StatePtr->JobStarted.Write = 1U;


    Fls_lSchMEnter_Main();


    WriteMode = Fls_lGetWriteMode();
    Fls_CallWriteCommand ( PhysicalAddress, StatePtr, WriteMode );


    Fls_lSchMExit_Main();

#ifdef FLS_RAM_EMULATION_TEST
#if (FLS_RAM_EMULATION_TEST == 1U)
    {
        ( void ) FlsEmulation_Write ( StatePtr->FlsWriteAddress,
                                      StatePtr->FlsWriteBufferPtr );
    }
#endif
#endif

    SeqProtErr = Fls_lChkSeqProtErrors();


    if ( SeqProtErr != 0U ) {

        Fls_lDemReportError_Write();


        Fls_lErrorHandler ( FLS_WRITE );
    }

    else if ( StatePtr->FlsTimeoutErr == FLS_WRITE ) {


        Fls_lErrorHandler ( FLS_WRITE );
    } else {

    }
}
#if( FLS_USE_INTERRUPTS == STD_ON)
void Fls_17_Pmu_Isr ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8 *ArrPtr;
    uint32 FlashFsrStatus;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    ArrPtr = StatePtr->FlsJobType;







    if ( ( ArrPtr[BANK0] != FLS_NONE ) ||
            ( ArrPtr[BANK1] != FLS_NONE )
       ) {


        FlashFsrStatus = ( uint32 ) ( ( ( unsigned_int ) FLASH0_FSR.U & \
                                        FLS_FSR_SPND_MASK ) >> \
                                      FLS_FSR_SPND_BITPOS );




        if ( ArrPtr[BANK0] == FLS_ERASE ) {
            if ( ( Fls_lHWBusyCheck() == 0U ) && ( FlashFsrStatus == 0U ) ) {

                Fls_lMainErase ( ( uint8 ) BANK0 );
            }
        }



        else if ( ArrPtr[BANK1] == FLS_ERASE ) {
            if ( ( Fls_lHWBusyCheck() == 0U ) && ( FlashFsrStatus == 0U ) ) {

                Fls_lMainErase ( ( uint8 ) BANK1 );
            }
        } else {

        }






        if ( ArrPtr[BANK0] == FLS_WRITE ) {

            Fls_lMainWrite ( ( uint8 ) BANK0 );
        }




        else if ( ArrPtr[BANK1] == FLS_WRITE ) {

            Fls_lMainWrite ( ( uint8 ) BANK1 );
        } else {

        }
    }
}

#endif
static void Fls_lErrorHandler ( uint8 JobType ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8 *ArrPtr;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    ArrPtr = StatePtr->FlsJobType;

    if ( JobType == FLS_ERASE ) {
#if( FLS_AC_LOAD_ON_JOB_START == STD_ON)
        Fls_lUnLoadAccessCode ( FLS_ERASE );
#endif
        StatePtr->JobStarted.Erase = 0U;
    } else if ( JobType == FLS_WRITE ) {
#if( FLS_AC_LOAD_ON_JOB_START == STD_ON)
        Fls_lUnLoadAccessCode ( FLS_WRITE );
#endif
        StatePtr->JobStarted.Write = 0U;
    } else {

    }





    if ( ArrPtr[BANK0] == JobType ) {



        ArrPtr[BANK0] = FLS_NONE;
    }




    if ( ArrPtr[BANK1] == JobType ) {



        ArrPtr[BANK1] = FLS_NONE;
    }


    StatePtr->FlsJobResult = MEMIF_JOB_FAILED;


#ifndef IFX_FLS_DEBUG
    Fls_ClearStatusCmdCycle();
#endif

    Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = JobType;

    if ( Fls_ConfigPtr->FlsJobErrorNotificationPtr != NULL_PTR ) {

        ( Fls_ConfigPtr->FlsJobErrorNotificationPtr ) ();
    }

    Fls_ConfigPtr->FlsStateVarPtr->NotifCaller = FLS_NO_JOB;
}

#if(FLS_AC_LOAD_ON_JOB_START == STD_ON)
static void Fls_lLoadAccessCode ( uint8 JobRequest ) {
    uint32* SrcStartPtr;
    uint32* DestPtr;
    uint32* SrcEndPtr;
    volatile uint32 Size;


    if ( JobRequest == FLS_WRITE ) {
        SrcStartPtr = ( uint32* ) ( void* ) ( &FLS_AC_WRITE_SOURCE_START );

        DestPtr = ( uint32* ) ( void* ) ( Fls_ConfigPtr->FlsAccessCodeWritePtr );
        SrcEndPtr = ( uint32* ) ( void* ) ( &FLS_AC_WRITE_SOURCE_END );
    }

    else {
        SrcStartPtr = ( uint32* ) ( void* ) ( &FLS_AC_ERASE_SOURCE_START );

        DestPtr = ( uint32* ) ( void* ) ( Fls_ConfigPtr->FlsAccessCodeErasePtr );
        SrcEndPtr = ( uint32* ) ( void* ) ( &FLS_AC_ERASE_SOURCE_END );
    }

    Size = ( uint32 ) SrcEndPtr - ( uint32 ) SrcStartPtr;


    if ( ( Size & THREE_VALUE ) != 0U ) {
        Size = Size + FOUR_VALUE;
    }


    Size = Size >> ( uint32 ) TWO_VALUE;


    do {
        *DestPtr = *SrcStartPtr;


        DestPtr++;




        SrcStartPtr++;
        Size--;
    } while ( Size != 0U );
}
static void Fls_lUnLoadAccessCode ( uint8 JobRequest ) {
    uint32* SrcStartPtr;
    uint32* DestPtr;
    uint32* SrcEndPtr;
    volatile uint32 Size;


    if ( JobRequest == FLS_WRITE ) {
        SrcStartPtr = ( uint32* ) ( void* ) ( &FLS_AC_WRITE_SOURCE_START );

        DestPtr = ( uint32* ) ( void* ) ( Fls_ConfigPtr->FlsAccessCodeWritePtr );
        SrcEndPtr = ( uint32* ) ( void* ) ( &FLS_AC_WRITE_SOURCE_END );
    }

    else {
        SrcStartPtr = ( uint32* ) ( void* ) ( &FLS_AC_ERASE_SOURCE_START );

        DestPtr = ( uint32* ) ( void* ) ( Fls_ConfigPtr->FlsAccessCodeErasePtr );
        SrcEndPtr = ( uint32* ) ( void* ) ( &FLS_AC_ERASE_SOURCE_END );
    }

    Size = ( uint32 ) SrcEndPtr - ( uint32 ) SrcStartPtr;


    if ( ( Size & THREE_VALUE ) != 0U ) {
        Size = Size + FOUR_VALUE;
    }


    Size = Size >> ( uint32 ) TWO_VALUE;

    do {
        *DestPtr = ZERO_VALUE;


        DestPtr++;
        Size--;
    } while ( Size != 0U );
}
#endif
IFX_LOCAL_INLINE boolean Fls_lSpndTimeout ( uint32 TimeOutCount ) {
    boolean RetVal;
    uint32 Checkspnderrbit;
    Checkspnderrbit = FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_MARD.U );
    Checkspnderrbit = Checkspnderrbit & FLS_MARD_SPNDERR_MASK ;
    Checkspnderrbit = Checkspnderrbit >> FLS_MARD_SPNDERR_BITPOS ;
#ifdef IFX_FLS_DEBUG03

    if ( ( ( ( Checkspnderrbit ) | \
             TestFls_DebugMask03 ) == 1U ) || ( TimeOutCount == 0U ) )

#else
    if ( ( Checkspnderrbit == 1U ) || ( TimeOutCount == 0U ) )
#endif
    {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fls_lResmErTimeout ( uint32 TimeOutCount ) {
    boolean RetVal;

#ifdef IFX_FLS_DEBUG04
    TimeOutCount = TimeOutCount & TestFls_DebugMask04;
#endif

    if ( TimeOutCount == 0U ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE boolean Fls_lPverChk ( void ) {
    uint32 TempFSR;
    boolean RetVal;

#ifdef IFX_FLS_DEBUG
    TempFSR = ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                TestFls_DebugMask );
#else
    TempFSR = ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U );
#endif

    if ( ( TempFSR & FLS_PVER_ERROR ) == FLS_PVER_ERROR ) {
        RetVal = ( boolean ) TRUE;
    } else {
        RetVal = ( boolean ) FALSE;
    }

    return ( RetVal );
}

#if(FLS_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Read ( const Fls_17_Pmu_StateType* StatePtr ) {
    uint8 ErrorFlag;

    const uint8 *ArrPtr;
    ArrPtr = StatePtr->FlsJobType;
    ErrorFlag = 0U;

    if ( ( ArrPtr[0] != FLS_NONE ) || ( ArrPtr[1] != FLS_NONE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_READ,
                          FLS_E_BUSY );
        ErrorFlag = 1U;
    }

    return ( ErrorFlag );
}
IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Compare (
    const Fls_17_Pmu_StateType* StatePtr ) {
    uint8 ErrorFlag;
    const uint8 *ArrPtr;
    ArrPtr = StatePtr->FlsJobType;
    ErrorFlag = 0U;

    if ( ( ArrPtr[0] != FLS_NONE ) || ( ArrPtr[1] != FLS_NONE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_COMPARE,
                          FLS_E_BUSY );
        ErrorFlag = 1U;
    }

    return ( ErrorFlag );
}
IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Write ( const Fls_17_Pmu_StateType* StatePtr ) {
    uint8 ErrorFlag;
    const uint8 *ArrPtr;
    ArrPtr = StatePtr->FlsJobType;
    ErrorFlag = 0U;

    if ( ( ArrPtr[0] != FLS_NONE ) || ( ArrPtr[1] != FLS_NONE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_WRITE,
                          FLS_E_BUSY );
        ErrorFlag = 1U;
    }

    return ( ErrorFlag );
}
IFX_LOCAL_INLINE uint8 Fls_lBusyDET_Erase ( const Fls_17_Pmu_StateType* StatePtr ) {
    uint8 ErrorFlag;

    const uint8 *ArrPtr;
    ArrPtr = StatePtr->FlsJobType;
    ErrorFlag = 0U;

    if ( ( ArrPtr[0] != FLS_NONE ) || ( ArrPtr[1] != FLS_NONE ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_ERASE,
                          FLS_E_BUSY );
        ErrorFlag = 1U;
    }

    return ( ErrorFlag );
}
static uint8 Fls_lUninitDET ( const uint8 ServiceID ) {
    uint8 ErrorFlag;

    ErrorFlag = 0U;
#if (FLS_PB_FIXEDADDR == STD_OFF)

    if ( Fls_ConfigPtr == NULL_PTR )
#else
    if ( Fls_ConfigPtr->FlsStateVarPtr->DriverInitialised == ( boolean ) FALSE )
#endif
    {

        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, ServiceID,
                          FLS_E_UNINIT );

        ErrorFlag = 1U;
    }

    return ( ErrorFlag );
}
static uint8 Fls_lTimeOutDET ( const uint8 ServiceID ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8 ErrorFlag;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

    ErrorFlag = 0U;

    if ( StatePtr->FlsTimeoutControl != 0U ) {
        if ( StatePtr->JobStarted.Erase != 0U ) {
            if ( StatePtr->FlsEraseTimeoutCycleCount == 0U ) {
                ErrorFlag = 1U;
            } else {
                StatePtr->FlsEraseTimeoutCycleCount--;
            }
        }

        if ( StatePtr->JobStarted.Write != 0U ) {
            if ( StatePtr->FlsWriteTimeoutCycleCount == 0U ) {
                ErrorFlag = 1U;
            } else {
                StatePtr->FlsWriteTimeoutCycleCount--;
            }
        }

        if ( ErrorFlag == 1U ) {

            Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                              FLS_17_PMU_INSTANCE_ID, ServiceID,
                              FLS_E_TIMEOUT );
        }
    }

    return ErrorFlag;
}
IFX_LOCAL_INLINE boolean Fls_lCheckWrittenPage ( uint32 PageLength ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 *PageStartAddressPtr;
    const uint32 *SourcePtr;
    uint32 Count;
    boolean Error;

    Count = 0U;
    Error = ( boolean ) FALSE;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    SourcePtr = ( const uint32 * ) ( const void * ) ( StatePtr->FlsWriteBufferPtr );


    PageStartAddressPtr = ( uint32 * ) ( void* ) ( StatePtr->FlsWriteAddress );

    do {
        if ( * ( PageStartAddressPtr ) == * ( SourcePtr ) ) {
            Count++;


            PageStartAddressPtr++;


            SourcePtr++;
        } else {


#if (FLS_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                              FLS_17_PMU_INSTANCE_ID, FLS_SID_MAIN,
                              FLS_E_VERIFY_WRITE_FAILED );
#endif

            Error = ( boolean ) TRUE;

            Count = ( PageLength / FLS_WORD_SIZE );
        }
    } while ( Count < ( PageLength / FLS_WORD_SIZE ) );

    if ( Error == ( boolean ) FALSE ) {

        if ( Fls_lChkBitErrors() ) {

#if (FLS_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID, FLS_17_PMU_INSTANCE_ID,
                              FLS_SID_MAIN, FLS_E_VERIFY_WRITE_FAILED );
#endif
            Error = ( boolean ) TRUE;
        }
    }

    return Error;
}
IFX_LOCAL_INLINE void Fls_lCalculateWriteTimeoutCount ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 Length;
    uint32 WriteTimeOutCount;
    uint32 PageStartAddress;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

    PageStartAddress = StatePtr->FlsWriteAddress;
    Length = StatePtr->FlsWriteLength;

    WriteTimeOutCount =
        ( uint32 ) ( FLS_17_PMU_WRITE_TIME / Fls_ConfigPtr->FlsCallCycle );

    if ( WriteTimeOutCount == 0U ) {
        WriteTimeOutCount = 1U;
    } else {
        if ( ( FLS_17_PMU_WRITE_TIME % Fls_ConfigPtr->FlsCallCycle ) != 0U ) {
            WriteTimeOutCount++;
        }
    }

    StatePtr->FlsWriteTimeoutCycleCount = WriteTimeOutCount;

    while ( Length > FLS_PAGE_SIZE ) {
        if ( ( Length <= ( FLS_BURST_PAGE_SIZE - FLS_PAGE_SIZE ) ) ||
                ( ( PageStartAddress & ( FLS_BURST_PAGE_SIZE - 1U ) ) != 0U ) ) {
            Length -= FLS_PAGE_SIZE;
            PageStartAddress += FLS_PAGE_SIZE;
        } else {
            Length -= FLS_BURST_PAGE_SIZE;
            PageStartAddress += FLS_BURST_PAGE_SIZE;
        }

        StatePtr->FlsWriteTimeoutCycleCount += WriteTimeOutCount;
    }



    StatePtr->FlsWriteTimeoutCycleCount += 1U;
}
IFX_LOCAL_INLINE Std_ReturnType Fls_lPageEraseCheck ( const uint32 * AddrCheckPtr,
        uint32 Length,
        const uint8 ServiceID ) {
    Std_ReturnType RetVal;
    uint8 Loop;
    uint8 PageLength;

    RetVal = E_OK;

    Loop = 0U;





    if ( ( Length <= ( FLS_BURST_PAGE_SIZE - FLS_PAGE_SIZE ) ) ||
            ( ( ( ( uint32 ) AddrCheckPtr ) & ( FLS_BURST_PAGE_SIZE - 1U ) ) != 0U ) ) {
        PageLength = FLS_PAGE_SIZE;
    } else {
        PageLength = FLS_BURST_PAGE_SIZE;
    }

    PageLength = PageLength / FLS_WORD_SIZE;

    do {
        if ( ( * ( AddrCheckPtr ) ) == 0U ) {
            Loop++;


            AddrCheckPtr++;
        } else {


#if (FLS_DEV_ERROR_DETECT == STD_ON)
            Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                              FLS_17_PMU_INSTANCE_ID, ServiceID,
                              FLS_E_VERIFY_ERASE_FAILED );
#endif

            RetVal = E_NOT_OK;
        }
    } while ( ( RetVal == E_OK ) && ( Loop < PageLength ) );

    return RetVal;
}
IFX_LOCAL_INLINE Std_ReturnType Fls_lCheckEraseDet (
    Fls_AddressType TargetAddress,
    Fls_LengthType Length ) {
    Fls_17_Pmu_StateType* StatePtr;
    Std_ReturnType ReturnValue;


    if ( Fls_lUninitDET ( FLS_SID_ERASE ) == 1U ) {
        ReturnValue = E_NOT_OK;
    }


    else if ( ! ( ( ( FLS_BASE_ADDRESS + ( uint32 ) TargetAddress ) == DFLASH_BANK0_LINEAR ) ||
                  ( ( FLS_BASE_ADDRESS + ( uint32 ) TargetAddress ) == DFLASH_BANK1_LINEAR ) ) ) {

        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID,
                          FLS_SID_ERASE,
                          FLS_E_PARAM_ADDRESS );

        ReturnValue = E_NOT_OK;
    }


    else if ( ( Length == ( Fls_LengthType ) 0 ) ||
              ( ! ( ( ( TargetAddress + Length ) == FLS_SECTOR_SIZE ) ||
                    ( ( TargetAddress + Length ) == FLS_TOTAL_SIZE ) ) ) ) {

        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_ERASE,
                          FLS_E_PARAM_LENGTH );

        ReturnValue = E_NOT_OK;
    } else {
        StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

        if ( Fls_lBusyDET_Erase ( StatePtr ) == 1U ) {
            ReturnValue = E_NOT_OK;
        } else {
            ReturnValue = E_OK;
        }
    }

    return ReturnValue;
}
IFX_LOCAL_INLINE Std_ReturnType Fls_lCheckWriteDet (
    Fls_AddressType TargetAddress,
    const uint8 *SourceAddressPtr,
    Fls_LengthType Length ) {
    Std_ReturnType RetVal;

    RetVal = E_OK;


    if ( Fls_lUninitDET ( FLS_SID_WRITE ) == 1U ) {
        RetVal = E_NOT_OK;
    }

    else if ( ( TargetAddress > ( FLS_TOTAL_SIZE - FLS_PAGE_SIZE ) ) ||
              ( ( TargetAddress & PAGE_SIZE_MASK ) != 0U ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_WRITE,
                          FLS_E_PARAM_ADDRESS );

        RetVal = E_NOT_OK;
    }

    else if ( ( Length == 0U ) || ( ( ( Length & PAGE_SIZE_MASK ) != 0U )
                                    || ( ( TargetAddress + Length ) > FLS_TOTAL_SIZE ) ) ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_WRITE,
                          FLS_E_PARAM_LENGTH );

        RetVal = E_NOT_OK;
    }

    else if ( SourceAddressPtr == NULL_PTR ) {
        Det_ReportError ( ( uint16 ) FLS_17_PMU_MODULE_ID,
                          FLS_17_PMU_INSTANCE_ID, FLS_SID_WRITE,
                          FLS_E_PARAM_DATA );

        RetVal = E_NOT_OK;
    } else {

    }

    return RetVal;
}

#endif
IFX_LOCAL_INLINE uint8 Fls_lGetWriteMode ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint8 RetVal;

    RetVal = BURST_WRITE;
    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

    if ( ( StatePtr->FlsWriteLength <= ( FLS_BURST_PAGE_SIZE - FLS_PAGE_SIZE ) ) ||
            ( ( StatePtr->FlsWriteAddress & ( FLS_BURST_PAGE_SIZE - 1U ) ) != 0U ) ) {
        RetVal = PAGE_WRITE;
    }

    return RetVal;
}
IFX_LOCAL_INLINE Fls_LengthType Fls_lGetReadModeLength ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    Fls_LengthType MaxRead;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;
    MaxRead = Fls_ConfigPtr->FlsFastRead;

    if ( StatePtr->FlsMode == MEMIF_MODE_SLOW ) {
        MaxRead = Fls_ConfigPtr->FlsSlowRead;
    }

    return MaxRead;
}
IFX_LOCAL_INLINE uint32 Fls_lChkSeqProtErrors ( void ) {
    uint32 RetVal;
#ifndef FLS_RAM_EMULATION_TEST
#ifdef IFX_FLS_DEBUG
    RetVal = ( ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                 TestFls_DebugMask ) & FLS_PROER_SQER_ERROR );
#else
    RetVal = ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
               FLS_PROER_SQER_ERROR );
#endif
#else
    RetVal = ( FlsEmulation_ReadStatusRegister() & FLS_PROER_SQER_ERROR );
#endif

    return RetVal;
}
IFX_LOCAL_INLINE uint32 Fls_lChkOperError ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 RetVal;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

#ifndef FLS_RAM_EMULATION_TEST
#ifdef IFX_FLS_DEBUG
    RetVal = ( ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                 TestFls_DebugMask ) & FLS_OPER_ERROR );
#else
    RetVal = ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
               FLS_OPER_ERROR );
#endif
#else
    RetVal = ( FlsEmulation_ReadStatusRegister() & FLS_OPER_ERROR );
#endif

    if ( RetVal != 0U ) {
        StatePtr->FlsOper = 1U;
    }

    if ( StatePtr->FlsOper != 0U ) {
        RetVal = FLS_OPER_ERROR;

        if ( Fls_ConfigPtr->FlsIllegalStateNotificationPtr != NULL_PTR ) {

            ( Fls_ConfigPtr->FlsIllegalStateNotificationPtr ) ();
        }
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Fls_lChkOperError_initmode ( void ) {
    Fls_17_Pmu_StateType *StatePtr;
    uint32 RetVal;

    StatePtr = Fls_ConfigPtr->FlsStateVarPtr;

#ifndef FLS_RAM_EMULATION_TEST
#ifdef IFX_FLS_DEBUG
    RetVal = ( ( ( uint32 ) FLS_SFR_INIT_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                 TestFls_DebugMask ) & FLS_OPER_ERROR );
#else
    RetVal = ( ( uint32 ) FLS_SFR_INIT_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
               FLS_OPER_ERROR );
#endif
#else
    RetVal = ( FlsEmulation_ReadStatusRegister() & FLS_OPER_ERROR );
#endif

    if ( RetVal != 0U ) {
        StatePtr->FlsOper = 1U;
    }

    if ( StatePtr->FlsOper != 0U ) {
        RetVal = FLS_OPER_ERROR;

        if ( Fls_ConfigPtr->FlsIllegalStateNotificationPtr != NULL_PTR ) {

            ( Fls_ConfigPtr->FlsIllegalStateNotificationPtr ) ();
        }
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Fls_lChkBitErrors ( void ) {
    uint32 RetVal;
#ifndef FLS_RAM_EMULATION_TEST
#ifdef IFX_FLS_DEBUG
    RetVal = ( ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                 TestFls_DebugMask ) & FLS_BIT_ERROR );
#else
    RetVal = ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
               FLS_BIT_ERROR );
#endif
#else
    RetVal = ( FlsEmulation_ReadStatusRegister() & FLS_BIT_ERROR );
#endif

    return RetVal;
}
IFX_LOCAL_INLINE uint32 Fls_lHWBusyCheck ( void ) {
    uint32 RetVal;

#ifdef IFX_FLS_DEBUG07
    RetVal = ( ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) | \
                 TestFls_DebugMask07 ) & FLS_D0BUSY );
#else
#ifdef IFX_FLS_DEBUG08
    RetVal = ( ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
                 TestFls_DebugMask08 ) & FLS_D0BUSY );
#else
    RetVal = ( ( uint32 ) FLS_SFR_RUNTIME_USER_MODE_READ32 ( FLASH0_FSR.U ) & \
               FLS_D0BUSY );
#endif
#endif

    return RetVal;
}


#define FLS_17_PMU_STOP_SEC_CODE


#include "MemMap.h"
