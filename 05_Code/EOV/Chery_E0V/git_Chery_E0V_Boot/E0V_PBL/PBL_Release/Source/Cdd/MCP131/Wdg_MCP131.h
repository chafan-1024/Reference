#ifndef SRC_CDD_WDG_MCP131_H_
#define SRC_CDD_WDG_MCP131_H_

#include "Std_Types.h"
#include "Dio.h"
#include "Dio_Cfg.h"
#include "Stm.h"
#include "Appl.h"

extern volatile uint8 CallCnt; 
extern volatile uint8 out_value; 
extern volatile uint32 WDG_TimerCnt_10ms;
extern volatile uint32 WDG_TimerCnt;
extern uint8 Wdg_trigger_Cnt;
// extern void SER_WDT_MCP131_ONCE( void );
// extern void SER_WDT_MCP131(void);

IFX_LOCAL_INLINE void SER_WDT_MCP131(void)
{
    
    uint32 DIO_port;

    
    if (STM0_TIM0.U > WDG_TimerCnt_10ms) 
    {
        if ((STM0_TIM0.U - WDG_TimerCnt_10ms) > 800000)
        {
            //CallCnt += (STM0_TIM0.U - WDG_TimerCnt_10ms) / 66666;
            //CallCnt++;
            WDG_TimerCnt_10ms = STM0_TIM0.U;

            if(out_value == 0)
            {
                DIO_port=*(uint32*)0xF003B400;
                *(uint32*)0xF003B400=DIO_port|0x10;
                out_value = 1;
                Wdg_trigger_Cnt++;
                if(Disable_Wdg_F == TRUE)
                {
                    Disable_Wdg_F = FALSE;
                }
            }
            else
            {
                DIO_port=*(uint32*)0xF003B400;
                *(uint32*)0xF003B400=DIO_port&0xffef;
                out_value = 0;
                Wdg_trigger_Cnt++;
                if(Disable_Wdg_F == TRUE)
                {
                    Disable_Wdg_F = FALSE;
                }
            }
        }
    }
    else 
    {
        // 处理 STM0_TIM0.U 小于 WDG_TimerCnt_10ms 的情况
        // 假设 STM0_TIM0.U 是一个32位无符号整数，最大值为 0xFFFFFFFF
        uint32 overflow = 0xFFFFFFFF - WDG_TimerCnt_10ms + 1; // 计算溢出的部分
        uint32 elapsed = overflow + STM0_TIM0.U; // 总经过的时间

        if (elapsed > 800000)
        {
            //CallCnt += elapsed / 66666;
            //CallCnt++;
            WDG_TimerCnt_10ms = STM0_TIM0.U;

            if(out_value == 0)
            {
                DIO_port=*(uint32*)0xF003B400;
                *(uint32*)0xF003B400=DIO_port|0x10;
                out_value = 1;
                Wdg_trigger_Cnt++;
                if(Disable_Wdg_F == TRUE)
                {
                    Disable_Wdg_F = FALSE;
                }
            }
            else
            {
                DIO_port=*(uint32*)0xF003B400;
                *(uint32*)0xF003B400=DIO_port&0xffef;
                out_value = 0;
                Wdg_trigger_Cnt++;
                if(Disable_Wdg_F == TRUE)
                {
                    Disable_Wdg_F = FALSE;
                }
            }
        }
    }

    

    // if( out_value == 0)
    // {
    //     DIO_port=*(uint32*)0xF003B400;
    //     *(uint32*)0xF003B400=DIO_port|0x10;
    //     out_value = 1;
    //     CallCnt = 0;
    // }

    // if( out_value == 1)
    // {
    //     DIO_port=*(uint32*)0xF003B400;
    //     *(uint32*)0xF003B400=DIO_port&0xffef;
    //     out_value = 0;
    //     CallCnt = 0;
    // }
}




IFX_LOCAL_INLINE void SER_WDT_MCP131_ONCE( void )
{
    uint32 DIO_port;

    if(out_value == 0)
    {
        DIO_port=*(uint32*)0xF003B400;
        *(uint32*)0xF003B400=DIO_port|0x10;
        out_value = 1;
    }
    else
    {
        DIO_port=*(uint32*)0xF003B400;
        *(uint32*)0xF003B400=DIO_port&0xffef;
        out_value = 0;
    }

    WDG_TimerCnt_10ms = STM0_TIM0.U;

	//Dio_WriteChannel(DioConf_DioChannel_DioWatchDogTrigger,out_value);
    // DIO_port=*(uint32*)0xF003B400;
    // *(uint32*)0xF003B400=DIO_port|0x10;
    // out_value = 1;
    // CallCnt = 0;

}
#endif
