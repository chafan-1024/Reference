#include "Std_Types.h"
#include "Irq.h"
#include "Stm.h"
#include "Os.h"
#include "Wdg_MCP131.h"
#include "Appl.h"
#include "IfxSrc_reg.h"
#include "TimeMeasure.h"
#include "FBL.h"



TimeMeasure_Define(OS);

FUNC ( void, FBL_CODE ) Isr1ms ( void );

boolean bl_1msFlag = FALSE;
boolean TpPeriod = 0U;
uint8 Wdg_trigger_Cnt = 0;

volatile uint8 CallCnt = 0; 
volatile uint8 out_value = 0; 
volatile uint32 WDG_TimerCnt_10ms = 0;
volatile uint32 WDG_TimerCnt = 0;


FUNC ( void, FBL_CODE ) Isr1ms ( void ) {
    // TpPeriod ^= 1U;
    // bl_1msFlag = TRUE;

    // if(Enable_Interrupt_Wdg_F == TRUE)
    // {
    //     CallCnt++;
    //     if(CallCnt >= 10U)
    //     {
    //         CallCnt = 0;
    if(Disable_Wdg_F == TRUE)
    {
        Disable_Wdg_F = FALSE;
    }
             Wdg_trigger_Cnt++;
            SER_WDT_MCP131_ONCE();
    //     }
    // }
    
}

FUNC ( boolean, FBL_CODE ) Os_Get1msFlag ( void ) {
    TimeMeasure_Stop(OS);
    if(TimeMeasure_Info_OS.UsedTime > 80000U)
    {
        TpPeriod ^= 1U;
        bl_1msFlag = TRUE;
        TimeMeasure_Start(OS);
    }
    else
    {
        bl_1msFlag = FALSE;
    }
    return bl_1msFlag;
}

FUNC ( void, FBL_CODE ) Os_Clear1msFlag ( void ) {
    bl_1msFlag = FALSE;
}

FUNC ( void, FBL_CDOE ) Os_Start ( void ) {
    Stm_EnableModule ( STM_INSTANCE_ID );
    Stm_EnableAlarm ( STM_INSTANCE_ID, 0U, 0U, STM_80MHZ_1MS ( 10U ), Isr1ms );
    IrqStm_Init();
    bl_1msFlag = FALSE;

    TimeMeasure_Start(OS);
}

