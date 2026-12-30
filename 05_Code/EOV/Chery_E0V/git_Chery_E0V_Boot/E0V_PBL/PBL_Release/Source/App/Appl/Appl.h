#ifndef APPL_H
#define APPL_H
#include "Std_Types.h"
#include "FL.h"
#include "FL_Cfg.h"
#include "Appl_Cfg.h"



void test_stayincbt(void);
extern uint8 Appl_F195_DID[6];
extern volatile boolean Disable_Wdg_F;
extern boolean HardWare_Reset_Flag;
// extern volatile boolean wdg_erase_flag;
extern boolean Enable_Interrupt_Wdg_F;
extern FL_ResultType Appl_EcuStartup ( void );

extern FL_ResultType Appl_FlStartupI ( void );
extern FL_ResultType Appl_FlStartupII ( void );
extern FL_ResultType Appl_FlStartupIII ( void );
#if (FL_SLEEP_TIMER > 0)
extern void Appl_EcuShutdown ( void );
#endif

extern void Appl_EcuReset ( void );

extern FL_ResultType Appl_CheckConsistency ( void );

extern void Appl_UpdateTriggerCondition ( void );

extern void Appl_Memcpy ( uint8 * dest, const uint8 *source, uint32 length );

extern void Appl_Memset ( uint8 * dest, const uint8 source, uint32 length );
extern uint32 Appl_GetDestAddress ( uint32 startAddr, uint32 len );
FUNC ( void, FBL_CODE ) Appl_SetGotoEolFlag ( void );
FUNC ( void, FBL_CODE ) Appl_StartRboot ( void );

extern void Appl_StartMaxBootRunTimer(void);
extern void Appl_CheckMaxBootRunTimer(void);
void Appl_SetBootTimer(uint32 time);

extern void Appl_ReInitCanDriver( void );

#endif
