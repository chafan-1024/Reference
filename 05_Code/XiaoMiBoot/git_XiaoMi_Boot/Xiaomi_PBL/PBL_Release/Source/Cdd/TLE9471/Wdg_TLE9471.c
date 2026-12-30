#include "Std_Types.h"
#include "Spi.h"
#include "Bfx.h"
#include "TLE9471.h"
#include "Wdg_TLE9471.h"
#include "WdgIf_Types.h"

typedef enum {
    WdgTimePeriod_10ms = 0U,
    WdgTimePeriod_20ms = 1U,
    WdgTimePeriod_50ms = 2U,
    WdgTimePeriod_100ms = 3U,
    WdgTimePeriod_200ms = 4U,
    WdgTimePeriod_500ms = 5U,
    WdgTimePeriod_1000ms = 6U,
    WdgTimePeriod_10000ms = 7U,
} Wdg_TLE9471_TimerPeriod;

#define WDG_TLE9471_DEFAULT_TIMERPERIOD (WdgTimePeriod_10000ms)


WdgIf_ModeType WDG_TLE9471Mode = WDGIF_NO_MODE;

LITECAN_SBC_WD_CTRL Wd_Ctrl_Reg = {
    .B.WD_TIMER = WDG_TLE9471_DEFAULT_TIMERPERIOD,
    .B.Reserved_1 = 0U,
    .B.WD_EN_WK_BUS = 1U,
    .B.WD_WIN = 0U,
    .B.CHECKSUM = 0U,
};

LITECAN_SBC_DEV_STAT DevStat = {0U};

void Wdg_TLE9471_Init ( void ) {
    Wd_Ctrl_Reg.B.WD_TIMER = WDG_TLE9471_DEFAULT_TIMERPERIOD;

    Wd_Ctrl_Reg.B.CHECKSUM = ( Bfx_TstParityEven_u8_u8 ( Wd_Ctrl_Reg.U & 0x7FU ) \
                               == TRUE ) ? 0U : 1U;

    TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_WD_CTRL, Wd_Ctrl_Reg.U, \
                       ( uint8 * ) ( ( uint32 ) ( &Wd_Ctrl_Reg ) ) );

    TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_WD_CTRL, ( uint8 * ) ( ( uint32 ) &Wd_Ctrl_Reg ) );

    WDG_TLE9471Mode = WDGIF_SLOW_MODE;
}



void Wdg_TLE9471_SetTriggerCondition ( uint16 timeout ) {
    if ( timeout > 0U ) {
        Wd_Ctrl_Reg.B.WD_TIMER = WDG_TLE9471_DEFAULT_TIMERPERIOD;

        Wd_Ctrl_Reg.B.CHECKSUM = ( Bfx_TstParityEven_u8_u8 ( Wd_Ctrl_Reg.U & 0x7FU ) \
                                   == TRUE ) ? 0U : 1U;

        TLE9471_WriteReg ( LITECAN_SBC_REG_ADDR_WD_CTRL, Wd_Ctrl_Reg.U, \
                           ( uint8 * ) ( ( uint32 ) ( &Wd_Ctrl_Reg ) ) );

        TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_WD_CTRL, ( uint8 * ) ( ( uint32 ) &Wd_Ctrl_Reg ) );
        TLE9471_ReadReg ( LITECAN_SBC_REG_ADDR_DEV_STAT, ( uint8 * ) ( ( uint32 ) &DevStat ) );
    } else {
        ;
    }
}
