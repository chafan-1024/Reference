#include "SchM.h"
#include "SchM_cfg.h"
#include "Mcal_TcLib.h"
#if defined(USE_KERNEL)
#include "Os.h"
#endif

#if defined(USE_MCU)
#include "Mcu.h"
#endif
#if defined(USE_GPT)
#include "Gpt.h"
#endif

#if defined(USE_CAN)
#include "Can.h"
#include "SchM_Can.h"
#else
#define SCHM_MODULE_CAN_WRITE()
#define SCHM_MODULE_CAN_READ()
#define SCHM_MODULE_CAN_BUSOFF()
#define SCHM_MODULE_CAN_ERROR()
#define SCHM_MODULE_CAN_WAKEUP()
#define SCHM_MODULE_CAN_MODE()
#endif

#if defined(USE_CANIF)
#include "CanIf.h"
#include "SchM_CanIf.h"
#endif

#if defined(USE_XCP)
#include "Xcp.h"
#include "SchM_Xcp.h"
#else
#define SCHM_MODULE_XCP()
#endif

#if defined(USE_PDUR)
#include "PduR.h"
#include "SchM_PduR.h"
#endif

#if defined(USE_COM)
#include "Com.h"
#include "SchM_Com.h"
#else
#define SCHM_MODULE_COMRX()
#define SCHM_MODULE_COMTX()
#endif

#if defined(USE_CANTP)
#include "CanTp.h"
#include "SchM_CanTp.h"
#else
#define SCHM_MODULE_CANTP()
#endif


#if defined(USE_BSWM)
#include "BswM.h"
#include "SchM_BswM.h"
#else
#define SCHM_MODULE_BSWM()
#endif

#if defined(USE_FRTP)
#include "FrTp.h"
#include "SchM_FrTp.h"
#else
#define SCHM_MODULE_FRTP()
#endif

#if defined(USE_J1939TP)
#include "J1939Tp.h"
#include "SchM_J1939Tp.h"
#else
#define SCHM_MODULE_J1939TP()
#endif


#if defined(USE_DCM)
#include "Dcm.h"
#include "SchM_Dcm.h"
#else
#define SCHM_MODULE_DCM()
#endif

#if defined(USE_DEM)
#include "Dem.h"
#include "SchM_Dem.h"
#else
#define SCHM_MODULE_DEM()
#endif

#if defined(USE_PWM)
#include "Pwm.h"
#include "SchM_Pwm.h"
#endif


#if defined(USE_IOHWAB)
#include "IoHwAb.h"
#include "SchM_IoHwAb.h"
#else
#define SCHM_MODULE_IOHWAB()
#endif

#if defined(USE_FLS)
#include "Fls.h"
#include "SchM_Fls.h"
#include "SchM_Fls_17_Pmu.h"
#else
#define SCHM_MODULE_FLS()
#endif

#if defined(USE_ECUM_FIXED) || defined(USE_ECUM_FLEXIBLE)
#include "EcuM.h"
#include "SchM_EcuM.h"
#else
#define SCHM_MODULE_ECUM()
#endif

#if defined(USE_EEP)
#include "Eep.h"
#include "SchM_Eep.h"
#else
#define SCHM_MODULE_EEP()
#endif

#if defined(USE_FEE)
#include "Fee.h"
#include "SchM_Fee.h"
#else
#define SCHM_MODULE_FEE()
#endif

#if defined(USE_EA)
#include "Ea.h"
#include "SchM_Ea.h"
#else
#define SCHM_MODULE_EA()
#endif

#if defined(USE_NVM)
#include "NvM.h"
#include "SchM_NvM.h"
#else
#define SCHM_MODULE_NVM()
#endif

#if defined(USE_COMM)
#include "ComM.h"
#include "SchM_ComM.h"
#else
#define SCHM_MODULE_COMM()
#endif

#if defined(USE_NM)
#include "Nm.h"
#include "SchM_Nm.h"
#else
#define SCHM_MODULE_NM()
#endif

#if defined(USE_CANNM)
#include "CanNm.h"
#include "SchM_CanNm.h"
#else
#define SCHM_MODULE_CANNM()
#endif

#if defined(USE_CANSM)
#include "CanSM.h"
#include "SchM_CanSM.h"
#else
#define SCHM_MODULE_CANSM()
#endif

#if defined(USE_UDPNM)
#include "UdpNm.h"
#endif

#if defined(USE_LINIF)
#include "LinIf.h"
#else
#define SCHM_MODULE_LINIF()
#endif

#if defined(USE_LINSM)
#include "LinSM.h"
#else
#define SCHM_MODULE_LINSM()
#endif

#if defined(USE_SPI)
#include "Spi.h"
#include "SchM_Spi.h"
#else
#define SCHM_MODULE_SPI()
#endif

#if defined(USE_WDG)
#include "Wdg.h"
#endif

#if defined(USE_WDGM)
#include "WdgM.h"
#include "SchM_WdgM.h"
#else
#define SCHM_MODULE_WDMG()
#endif

#if defined(USE_FIM)
#include "FiM.h"
#include "SchM_FiM.h"
#else
#define SCHM_MODULE_FIM()
#endif

#if (CAN_USE_WRITE_POLLING == STD_ON)
SCHM_DECLARE ( CAN_WRITE );
#endif
#if (CAN_USE_READ_POLLING == STD_ON)
SCHM_DECLARE ( CAN_READ );
#endif
#if (CAN_USE_BUSOFF_POLLING == STD_ON)
SCHM_DECLARE ( CAN_BUSOFF );
#endif
#if (CAN_USE_WAKEUP_POLLING == STD_ON)
SCHM_DECLARE ( CAN_WAKEUP );
#endif
#if (ARC_CAN_ERROR_POLLING == STD_ON)
SCHM_DECLARE ( CAN_ERROR );
#endif
SCHM_DECLARE ( CAN_MODE );
SCHM_DECLARE ( XCP );
SCHM_DECLARE ( LINIF );
SCHM_DECLARE ( COMRX );
SCHM_DECLARE ( COMTX );
SCHM_DECLARE ( CANTP );
SCHM_DECLARE ( BSWM );
SCHM_DECLARE ( CANNM );
SCHM_DECLARE ( DCM );
SCHM_DECLARE ( DEM );
SCHM_DECLARE ( FIM );
SCHM_DECLARE ( IOHWAB );
SCHM_DECLARE ( COMM );
SCHM_DECLARE ( NM );
SCHM_DECLARE ( CANSM );
SCHM_DECLARE ( LINSM );
SCHM_DECLARE ( ECUM );
SCHM_DECLARE ( NVM );
SCHM_DECLARE ( FEE );
SCHM_DECLARE ( EEP );
SCHM_DECLARE ( EA );
SCHM_DECLARE ( FLS );
SCHM_DECLARE ( J1939TP );


void SchM_Init ( void ) {

}


void SchM_Deinit ( void ) {

}






#if ( SCHM_VERSION_INFO_API == STD_ON )
void SchM_GetVersionInfo ( Std_VersionInfoType *versionInfo ) {

    if ( versionInfo != NULL_PTR ) {
        versionInfo->vendorID = SCHM_VENDOR_ID;
        versionInfo->moduleID = SCHM_MODULE_ID;
        versionInfo->sw_major_version = SCHM_SW_MAJOR_VERSION;
        versionInfo->sw_minor_version = SCHM_SW_MINOR_VERSION;
        versionInfo->sw_patch_version = SCHM_SW_PATCH_VERSION;
    }
}
#endif

static void runMemory ( void ) {
    SCHM_MODULE_NVM();
    SCHM_MODULE_EA();
    SCHM_MODULE_FEE();
    SCHM_MODULE_EEP();
    SCHM_MODULE_FLS();
    SCHM_MODULE_SPI();
}



void SchM_Enter_Adc_StartGroup ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_StopGroup ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_ReadGroup ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_EnableHwTrig ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_DisableHwTrig ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_GetGrpStatus ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_GetStreamLastPtr ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_ScheduleStart ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_ScheduleStop ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_ScheduleNext ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_PushQueue ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Enter_Adc_PopQueue ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Adc_StartGroup ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_StopGroup ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_ReadGroup ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_EnableHwTrig ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_DisableHwTrig ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_GetGrpStatus ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_GetStreamLastPtr ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_ScheduleStart ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_ScheduleStop ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_ScheduleNext ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_PushQueue ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Exit_Adc_PopQueue ( void ) {
    Mcal_ResumeAllInterrupts();
}


void SchM_Enter_Icu_17_GtmCcu6_EnableWakeup ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Icu_17_GtmCcu6_EnableWakeup ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Icu_17_GtmCcu6_EnableNotification ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Icu_17_GtmCcu6_EnableNotification ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Icu_17_GtmCcu6_ResetEdgeCount ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Icu_17_GtmCcu6_ResetEdgeCount ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Icu_17_GtmCcu6_Ccu6IenUpdate ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Icu_17_GtmCcu6_Ccu6IenUpdate ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Icu_17_GtmCcu6_CcuInterruptHandle ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Icu_17_GtmCcu6_CcuInterruptHandle ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Icu_17_GtmCcu6_CcuVariableupdate ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Icu_17_GtmCcu6_CcuVariableupdate ( void ) {
    Mcal_ResumeAllInterrupts();
}



void SchM_Enter_Can_17_MCanP_CanDisInt ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Can_17_MCanP_CanDisInt ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Can_17_MCanP_CanEnInt ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Can_17_MCanP_CanEnInt ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Can_17_MCanP_CanWrMO ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Can_17_MCanP_CanWrMO ( void ) {
    Mcal_ResumeAllInterrupts();
}



void SchM_Enter_Fr_17_Eray_ControllerInit ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fr_17_Eray_ControllerInit ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Fr_17_Eray_SetWakeupChannel ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fr_17_Eray_SetWakeupChannel ( void ) {
    Mcal_ResumeAllInterrupts();
}



void SchM_Enter_Spi_WriteIB ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_WriteIB ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Spi_AsyncTransmit ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_AsyncTransmit ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Spi_GetSequenceResult ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_GetSequenceResult ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Enter_Spi_Cancel ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_Cancel ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Enter_Spi_Init ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_Init ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Enter_Spi_DeInit ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_DeInit ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Enter_Spi_SyncTransmit ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Exit_Spi_SyncTransmit ( void ) {
    Mcal_ResumeAllInterrupts();
}





void SchM_Enter_Wdg_17_Scu_TimerHandling ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Enter_Wdg_17_Scu_Trigger ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Enter_Wdg_17_Scu_ChangeMode ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Enter_Wdg_17_Scu_SafetyInit ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Enter_Wdg_17_Scu_SafetyTrigger ( void ) {
    Mcal_SuspendAllInterrupts();
}
void SchM_Enter_Wdg_17_Scu_SafetyOffMode ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Wdg_17_Scu_TimerHandling ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Exit_Wdg_17_Scu_Trigger ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Exit_Wdg_17_Scu_ChangeMode ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Exit_Wdg_17_Scu_SafetyInit ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Exit_Wdg_17_Scu_SafetyTrigger ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_Exit_Wdg_17_Scu_SafetyOffMode ( void ) {
    Mcal_ResumeAllInterrupts();
}




void SchM_Enter_Fls_17_Pmu_Init ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fls_17_Pmu_Init ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Fls_17_Pmu_Erase ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fls_17_Pmu_Erase ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Fls_17_Pmu_Write ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fls_17_Pmu_Write ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Fls_17_Pmu_Main ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fls_17_Pmu_Main ( void ) {
    Mcal_ResumeAllInterrupts();
}

void SchM_Enter_Fls_17_Pmu_ResumeErase ( void ) {
    Mcal_SuspendAllInterrupts();
}

void SchM_Exit_Fls_17_Pmu_ResumeErase ( void ) {
    Mcal_ResumeAllInterrupts();
}
void SchM_BswService ( void ) {

    runMemory();

    SCHM_MODULE_BSWM();
    SCHM_MODULE_ECUM();

    SCHM_MODULE_CAN_MODE();
#if (CAN_USE_WRITE_POLLING == STD_ON)
    SCHM_MODULE_CAN_WRITE();
#endif
#if (CAN_USE_READ_POLLING == STD_ON)
    SCHM_MODULE_CAN_READ();
#endif
#if (CAN_USE_BUSOFF_POLLING == STD_ON)
    SCHM_MODULE_CAN_BUSOFF();
#endif
#if (ARC_CAN_ERROR_POLLING == STD_ON)
    extern void Can_Arc_MainFunction_Error ( void );
    SCHM_MODULE_CAN_ERROR();
#endif
#if (CAN_USE_WAKEUP_POLLING == STD_ON)
    SCHM_MODULE_CAN_WAKEUP();
#endif

    SCHM_MODULE_COMRX();
    SCHM_MODULE_COMTX();

    SCHM_MODULE_XCP();

    SCHM_MODULE_CANTP();
    SCHM_MODULE_J1939TP();
    SCHM_MODULE_DCM();
    SCHM_MODULE_DEM();
    SCHM_MODULE_FIM();

    SCHM_MODULE_IOHWAB();
    SCHM_MODULE_COMM();
    SCHM_MODULE_NM();
    SCHM_MODULE_CANNM();
    SCHM_MODULE_CANSM();
    SCHM_MODULE_LINIF();
    SCHM_MODULE_LINSM();
}
