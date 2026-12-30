#ifndef WDG_17_SCU_CBK_H
#define WDG_17_SCU_CBK_H




#if(WDG_MAXQM_TIMERS != 0U)
#define WDG_17_SCU_START_SEC_CALLOUT_CODE
#include "MemMap.h"
extern void Wdg_17_Scu_Cbk_GtmNotifySRV ( uint8 ModuleType, uint8 ModuleNo,
        uint8 ChannelNo, uint16 IrqNotifVal );
#define WDG_17_SCU_STOP_SEC_CALLOUT_CODE
#include "MemMap.h"
#endif
#endif
