#include "Appl.h"

#include "Ignition.h"
#include "SecM.h"
#include "CanIf.h"
#include "Can.h"
#include "CanTp.h"
#include "CanTrcv.h"
#include "Dio.h"
#include "Port.h"
#include "Mcu.h"
#include "Dcm.h"
#include "Fls.h"
#include "FBL.h"
#include "Os.h"
#include "MCuClockInfo.h"
#include "MemoryLayout.h"
#include "TSMem.h"
#include "Fls_Fee.h"
#include "Fee.h"
#include "Spi.h"
#include "NvM.h"
#include "Wdg_MCP131.h"
#include "Ignition.h"
#include "Algorithmif.h"

typedef void (*AppStartType)(void);

typedef struct
{
    uint32 ApplJumpAppFlag;
    uint32 ApplJumpAppFlagInvert;
} ApplJumpAppFlagType;

uint8 Appl_F195_DID[6];
uint32 Appl_1msTask_CBootCNT;
extern uint8 APPaCALValid;

#define FBL_JUMPAPPFLAG_START_SEC_BSSNOCLEAR
#include "MemMap.h"

ApplJumpAppFlagType ApplJumpAppFlag;
#define FBL_JUMPAPPFLAG_STOP_SEC_BSSNOCLEAR
#include "MemMap.h"

uint32 Appl_MaxBootRunTimer = 0U;

volatile boolean Disable_Wdg_F = FALSE;
boolean HardWare_Reset_Flag = FALSE;
// volatile boolean wdg_erase_flag = FALSE;
boolean Enable_Interrupt_Wdg_F = FALSE;

boolean CANFD2CAN_Flag = FALSE;

#if (FL_SLEEP_TIMER > 0)
STATIC uint32 ApplShutDownTimer;
#endif

#if (FL_MODE_STAY_TIME > 0)
STATIC uint32 ApplBootStayTimer;
#endif

extern const CanIf_ConfigRootType *CanIfConfigRoot;
#if (FL_SLEEP_TIMER > 0)
STATIC void Appl_EcuShutdownTimer(void);
#endif

#if (FL_MODE_STAY_TIME > 0)
STATIC FUNC(void, FBL_CODE) Appl_BootStayTimer(void);
#endif
STATIC FUNC(void, FBL_CODE) Appl_GotoAppSW(void);
STATIC FUNC(boolean, FBL_CODE) Appl_FblExtProgRequest(void);
STATIC FUNC(boolean, FBL_CODE) Appl_FblIsValidApp(void);
STATIC FUNC(void, FBL_CODE) Appl_StartApplication(void);
STATIC FUNC(void, FBL_CODE) Appl_JumpRBoot(void);
STATIC FUNC(void, FBL_CODE) Appl_JumpApp(void);
STATIC FUNC(void, FBL_CODE) Appl_SleepManage(void);

STATIC FUNC(void, FBL_CODE) Appl_JumpRBoot(void)
{
    Mcal_DisableAllInterrupts();
    (*((AppStartType)MEMLAY_RBoot_START))();
}
STATIC FUNC(void, FBL_CODE) Appl_JumpApp(void)
{
    Mcal_DisableAllInterrupts();

    (*((AppStartType)MEMLAY_APP_START))();
}

FL_ResultType Appl_EcuStartup(void)
{
    Appl_StartApplication();

    (void)Appl_FlStartupI();
    if (Appl_FblExtProgRequest() == TRUE)
    {
        Mcal_EnableAllInterrupts();
        Appl_ReInitCanDriver();
        (void)Appl_FlStartupII();
        FL_UpdatePreConditionCheckSuccessFlag(TRUE);
        Dcm_ProgramInit();
        Appl_FlStartupIII();
    }
    else
    {
        if (Appl_FblIsValidApp() == TRUE)
        {
// Disable_Wdg_F = TRUE;
#if (FL_MODE_STAY_TIME > 0)
            ApplBootStayTimer = FL_MODE_STAY_TIME / OS_PERIOD_TIME;
#else
            Appl_GotoAppSW();
#endif
        }
        else
        {

            if ( Appl_FblIsValidApp() == TRUE ) 
            {
                //Disable_Wdg_F = TRUE;
                #if (FL_MODE_STAY_TIME > 0)
                            ApplBootStayTimer = FL_MODE_STAY_TIME / OS_PERIOD_TIME;
                #else
                            Appl_GotoAppSW();
                #endif
            } 
            else 
            {
                Need_2_checkAPPVaild = TRUE;

                ( void ) Appl_FlStartupII();
                #if (FL_MODE_STAY_TIME > 0)
                            ApplBootStayTimer = FL_MODE_STAY_TIME / OS_PERIOD_TIME;
                #else
                            Appl_GotoAppSW();
                #endif
            }
        }
    }

    FBL_NvM_Init();
    
    Appl_MaxBootRunTimer = 0U;

    return FL_OK;
}
FL_ResultType Appl_FlStartupI(void)
{

    Std_ReturnType Ret = E_NOT_OK;
    Mcu_Init(&Mcu_ConfigRoot[0]);
    Ret = Mcu_InitClock(McuConf_McuClockSettingConfig_ClkCfgOsc20Cpu120Spb40);

    if (E_OK == Ret)
    {
        while ((Mcu_GetPllStatus()) != MCU_PLL_LOCKED)
        {
            ;
        };

        Mcu_DistributePllClock();
    }
    else
    {
        ;
    }
    Port_Init(&Port_ConfigRoot[0]);
    Dio_Init(&Dio_ConfigRoot[0]);
    Spi_Init(&Spi_ConfigRoot[0]);
    CanTrcv_Init();
    Can_Init(&Can_ConfigRoot[CAN_CONFIG_EOL_CAN]);
    CanIf_Init();
    CanTp_Init(NULL_PTR);
    Dcm_Init();
    NvM_Init();
    FBL_ReadValidSig();
    // Os_Start();
    // SER_WDT_MCP131();
#if (FL_SLEEP_TIMER > 0)
    ApplShutDownTimer = FL_SLEEP_TIMER / GPT_PERIOD_TIME;
#endif

#if (FL_MODE_STAY_TIME > 0)
    ApplBootStayTimer = 0;
#endif

    return FL_OK;
}

FL_ResultType Appl_FlStartupII(void)
{
    FL_InitStateI();
    FL_InitState();
    return FL_OK;
}

FL_ResultType Appl_FlStartupIII(void)
{
    Dcm_UpdateOnBootSecurityTime(GET_SYSTIMER0() / CONVERT_SYSTIMER_MS_TWO_TICKS(1U));
    return FL_OK;
}

#if (FL_SLEEP_TIMER > 0)
void Appl_EcuShutdown(void)
{

    return;
}
#endif
void Appl_EcuReset(void)
{
    uint32 BeforeValue = 0;
    uint32 BreakValue = 0;

    Can_17_MCanP_DeInit();
    CanTrcv_SetMode(CANTRCV_TRCVMODE_STANDBY);
    MemNoNvM_MainFunctionWithTimeLimit(CONVERT_SYSTIMER_MS_TWO_TICKS(3000U));

    Mcal_DisableAllInterrupts();

    if (HardWare_Reset_Flag == TRUE)
    {
        HardWare_Reset_Flag = FALSE;
        for (uint8 RepeatCnt = 0; RepeatCnt < 4; RepeatCnt++)
        {
            SER_WDT_MCP131_ONCE();
            for (uint32 delay = 0; delay < 66666; delay++)
            {
                NOP();
            }
        }
    }
    Mcu_PerformReset();
}
FL_ResultType Appl_CheckConsistency(void)
{
    FL_ResultType ret = FL_FAILED;

    if (Appl_FblIsValidApp() == TRUE)
    {
        ret = FL_OK;
    }
    else
    {
        ;
    }

    return ret;
}

uint8 BusOffTestPduBuf[8U] = {0xAAU, 0xFCU, 0x01U, 0xF5U, 0x18U, 0xCCU, 0xCCU, 0xCCU}; // changed by WY
PduInfoType BusOffTestPdu = {
    .SduDataPtr = BusOffTestPduBuf,
    .SduLength = 5U};

void Appl_UpdateTriggerCondition(void)
{
    if (Os_Get1msFlag() == TRUE)
    {

        Dcm_SetSecTimer(FALSE);
        Dcm_GetSecTimer();
        Os_Clear1msFlag();
        CanTp_MainFunction();
        Dcm_MainFunction();
#if (FL_SLEEP_TIMER > 0U)
        Appl_EcuShutdownTimer();
#endif

#if (FL_MODE_STAY_TIME > 0U)
        Appl_BootStayTimer();
#endif
        SecM_SeedValue ^= ((SecM_SeedValue - 1U) << 2U) | 0x89345615U;

        Appl_1msTask_CBootCNT++;
    }
    else
    {
        ;
    }

    SecM_SeedValue++;

    CanIf_MainFunction();
    FBL_NvM_MainFunction();
    NvM_MainFunction();
    // CanIf_Transmit ( 1U, &BusOffTestPdu );
}

void test_stayincbt(void)
{
    if(Need_2_checkAPPVaild == TRUE && break_checkAPPVaild == FALSE && ApplBootStayTimer == 0U)
    {
        Need_2_checkAPPVaild = FALSE;

        if(FL_SelfCheckValid() == FL_OK)
        {
            Appl_GotoAppSW();
        }
        else
        {
            // Appl_GotoAppSW();
            // ( void ) Appl_FlStartupII();
        }
    }
}


#if 0
STATIC FUNC ( void, FBL_CODE ) Appl_SleepManage ( void ) 
{
    boolean GoSleepFlag;
    if ( IgnitionIsOn() == FALSE ) {
        GoSleepFlag = TRUE;
    } else {
        GoSleepFlag = FALSE;
    }

    if ( TRUE == GoSleepFlag ) {
        if ( ApplBootStayTimer > 0U ) {
            GoSleepFlag = FALSE;
        }
    }

    if ( TRUE == GoSleepFlag ) {
        if ( ( DCM_SECURITY_LOCKED != Dcm_GetSecurityLevel() ) || \
                ( DCM_SESSION_DEFAULT != Dcm_GetSessionMode() ) ) {
            GoSleepFlag = FALSE;
        }
    }

    if ( TRUE == GoSleepFlag ) {
        if ( Appl_FblIsValidApp() == TRUE ) {
            GoSleepFlag = FALSE;
        }
    }

    if ( TRUE == GoSleepFlag ) 
    {
        //Wdg_TLE9471_SetTriggerCondition ( 10000U );
        //Wdg_17_Scu_SetTriggerCondition ( 5000U );
        Can_17_MCanP_DeInit();
        CanTrcv_SetMode ( CANTRCV_TRCVMODE_STANDBY );
        //Wdg_17_Scu_SetMode ( WDGIF_OFF_MODE );
        //Smu_DeInit();
        MemNoNvM_MainFunctionWithTimeLimit(CONVERT_SYSTIMER_MS_TWO_TICKS ( 3000U ));
        do {
            TLE9471_SwitchToSleepMode();
        } while ( IgnitionIsOn() == FALSE );

        Mcu_PerformReset();
    }
}
#endif
void Appl_Memcpy(uint8 *dest,
                 const uint8 *source,
                 uint32 length)
{
#if 0

    while ( length > 0U ) {
        if ( ( dest != NULL_PTR ) && ( source != NULL_PTR ) ) {
            *dest = *source;
            dest ++;
            source ++;
        } else {
            break;
        }

        length --;
    }

    return;
#endif
#if 1

    TS_MemCpy(dest, source, length);
#endif
}
void Appl_Memset(uint8 *dest,
                 const uint8 source,
                 uint32 length)
{
#if 0

    while ( length > 0 ) {
        if ( dest != NULL_PTR ) {
            *dest = source;
            dest++;
        } else {
            break;
        }

        length--;
    }

#endif

    TS_MemSet(dest, source, length);
}
#if 0
STATIC void Appl_InitNvmInfo ( void ) {
    uint8 eepData = 0xff;
    uint8 eepData2 = 0x00;
    uint8 eepData3 = 0x00;



    FL_ReadEEPROM ( 0x7C0, &eepData, 1 );
    Appl_BootReq = ( eepData >> 7 ) & 0x01u;
    Appl_SA_MUTE = ( eepData >> 6 ) & 0x01u;


    FL_ReadEEPROM ( EEP_ADDR_APPVLD_CHK_ENA1, &eepData2, 1 );
    FL_ReadEEPROM ( EEP_ADDR_APPVLD_CHK_ENA2, &eepData3, 1 );


    if ( ( eepData2 == 0xFF ) && ( eepData3 == 0xFF ) ) {

        Appl_AppValid = 0;
    } else {

        FL_ReadEEPROM ( 0x7C6, &eepData, 1 );
        Appl_AppValid = eepData & 0x01u;
    }

    return;
}
#endif

#if (FL_SLEEP_TIMER > 0)
STATIC void Appl_EcuShutdownTimer(void)
{

    if ((ApplShutDownTimer > 0) &&
        (DCM_SECURITY_LOCKED == Dcm_GetSecurityLevel()) &&
        (DCM_SESSION_DEFAULT == Dcm_GetSessionMode()))
    {
        ApplShutDownTimer--;

        if (0x00u == ApplShutDownTimer)
        {

            Appl_EcuShutdown();
        }
    }
    else
    {
        ApplShutDownTimer = 0x00u;
    }

    return;
}
#endif

#if (FL_MODE_STAY_TIME > 0)
STATIC FUNC(void, FBL_CODE) Appl_BootStayTimer(void)
{
    if ((ApplBootStayTimer > 0) &&
        (DCM_SECURITY_LOCKED == Dcm_GetSecurityLevel()) &&
        (DCM_SESSION_DEFAULT == Dcm_GetSessionMode()) /*&&(Dcm_P3TimerIsZero() == TRUE)*/)
    {
        // if ( ApplBootStayTimer > 0U )
        // {
        ApplBootStayTimer--;
        // }

        if (20U == ApplBootStayTimer) // change
        {

            Can_17_MCanP_DeInit();
        }

        if (15U == ApplBootStayTimer)
        {
            Appl_ReInitCanDriver();
            CANFD2CAN_Flag = TRUE;
        }

        if (CANFD2CAN_Flag == TRUE)
        {
            CANFD2CAN_Flag = FALSE;
            // Dcm_DefaultSessionResetInit();
        }

        if (0U == ApplBootStayTimer)
        {
            if (Appl_FblIsValidApp() == TRUE)
            {
                Appl_GotoAppSW();
            }
            else
            {
                Mcal_EnableAllInterrupts();
            }
        }
    }
    else
    {
        if (ApplBootStayTimer > 0x00u)
        {
            ApplBootStayTimer = 0x00u;
            (void)Appl_FlStartupII();
        }
        // Disable_Wdg_F = FALSE;
    }

    return;
}
#endif
uint32 Appl_GetDestAddress(uint32 startAddr, uint32 len)
{
    uint32 destAddr;
#if 0
    uint8 pageNum;
    uint32 localAddr;
    uint8 addPageNum;


    if ( ( startAddr >= 0x4000 ) && ( startAddr < 0x8000 ) ) {
        startAddr = startAddr + 0xd4000 ;
    } else if ( ( startAddr >= 0xc000 ) && ( startAddr < 0x10000 ) ) {
        startAddr = startAddr - 0x4000 + 0xf0000;
    } else {

    }

    pageNum = ( uint8 ) ( startAddr >> 16 );
    localAddr = ( startAddr & 0x0000ffff ) - 0x8000ul;

    addPageNum = ( uint8 ) ( ( len + localAddr ) / 0x4000ul );
    localAddr = len + localAddr - ( uint32 ) ( addPageNum * 0x4000ul );
    pageNum += addPageNum;

    destAddr = ( ( ( uint32 ) pageNum ) << 16 ) + localAddr + 0x8000ul;
#endif

    destAddr = startAddr + len;
    return destAddr;
}
STATIC FUNC(void, FBL_CODE) Appl_GotoAppSW(void)
{
    ApplJumpAppFlag.ApplJumpAppFlag = APPL_JUMPAPPFLAG_MAGIC;
    ApplJumpAppFlag.ApplJumpAppFlagInvert = ~APPL_JUMPAPPFLAG_MAGIC;
    Appl_EcuReset();
}

FUNC(void, FBL_CODE)
Appl_SetGotoEolFlag(void)
{
    ApplJumpAppFlag.ApplJumpAppFlag = APPL_JUMPEOLFLAG_MAGIC;
    ApplJumpAppFlag.ApplJumpAppFlagInvert = ~APPL_JUMPEOLFLAG_MAGIC;
}

STATIC FUNC(void, FBL_CODE) Appl_StartApplication(void)
{
    boolean RbootDynSigValid;

    if (((ApplJumpAppFlag.ApplJumpAppFlag & ApplJumpAppFlag.
    ) == 0U) &&
        (ApplJumpAppFlag.ApplJumpAppFlag == APPL_JUMPAPPFLAG_MAGIC))
    {
        ApplJumpAppFlag.ApplJumpAppFlagInvert = 0U;
        ApplJumpAppFlag.ApplJumpAppFlag = 0U;
        Appl_JumpApp();
    }
    else if (FBL_CheckRequestStayinRBoot() == TRUE)
    {
        RbootDynSigValid = FBL_CheckRBootDynamicSig(); // Add for Cboot check Rboot before jump to rboot
        if (RbootDynSigValid == TRUE)
        {
            Appl_JumpRBoot();
        }
    }
    else
    {
        ;
    }
}

FUNC(void, FBL_CODE)
Appl_StartRboot(void)
{

    if (SCU_RSTCON2.B.USRINFO == 0x75A4U)
    {
        Mcal_ResetCpuENDINIT(-1);
        SCU_RSTCON2.B.USRINFO = 0x75A5;
        Mcal_SetCpuENDINIT(-1);
        Appl_JumpRBoot();
    }
    else
    {
        ;
    }
}

STATIC FUNC(boolean, FBL_CODE) Appl_FblExtProgRequest(void)
{
    return FBL_CheckRequestUpdateApp();
}

STATIC FUNC(boolean, FBL_CODE) Appl_FblIsValidApp(void)
{
    boolean Valid;

    Valid = FBL_AppIsValid();

    if (Valid == TRUE)
    {
        Valid = FBL_ParamIsValid();
        if (TRUE == Valid)
        {
            APPaCALValid = 1;
        }
        else
        {
            APPaCALValid = 0;
        }
    }
    // Valid = FALSE;
    return Valid;
}

void Appl_StartMaxBootRunTimer(void)
{
    if (Appl_MaxBootRunTimer == 0U)
    {
        Appl_MaxBootRunTimer = APPL_MAXBOOTRUNTIME_MS;
    }
}

void Appl_CheckMaxBootRunTimer(void)
{
    if (Appl_MaxBootRunTimer > 0U)
    {
        Appl_MaxBootRunTimer--;
        if (Appl_MaxBootRunTimer == 0U)
        {
            Appl_EcuReset();
        }
    }
}

void Appl_SetBootTimer(uint32 time)
{
    ApplBootStayTimer = time;
}

void Appl_ReInitCanDriver(void)
{
    Can_Init(&Can_ConfigRoot[CAN_CONFIG_DIAG_CAN]);
    CanIf_Init();
    CanTrcv_Init();
    CanTp_Init(NULL_PTR);
    Dcm_Init();
    NvM_Init();
    CanIfConfigRoot = &CanIf_ConfigRoot_Can1[0]; // Key point
}