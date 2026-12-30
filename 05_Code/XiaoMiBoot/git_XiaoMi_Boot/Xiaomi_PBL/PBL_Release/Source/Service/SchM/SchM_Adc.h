#ifndef SCHM_ADC_H
#define SCHM_ADC_H





#include "Std_Types.h"
extern void SchM_Enter_Adc_StartGroup ( void );
extern void SchM_Enter_Adc_StopGroup ( void );
extern void SchM_Enter_Adc_ReadGroup ( void );
extern void SchM_Enter_Adc_EnableHwTrig ( void );
extern void SchM_Enter_Adc_DisableHwTrig ( void );
extern void SchM_Enter_Adc_GetGrpStatus ( void );
extern void SchM_Enter_Adc_GetStreamLastPtr ( void );
extern void SchM_Enter_Adc_ScheduleStart ( void );
extern void SchM_Enter_Adc_ScheduleStop ( void );
extern void SchM_Enter_Adc_ScheduleNext ( void );
extern void SchM_Enter_Adc_PushQueue ( void );
extern void SchM_Enter_Adc_PopQueue ( void );
extern void SchM_Exit_Adc_StartGroup ( void );
extern void SchM_Exit_Adc_StopGroup ( void );
extern void SchM_Exit_Adc_ReadGroup ( void );
extern void SchM_Exit_Adc_EnableHwTrig ( void );
extern void SchM_Exit_Adc_DisableHwTrig ( void );
extern void SchM_Exit_Adc_GetGrpStatus ( void );
extern void SchM_Exit_Adc_GetStreamLastPtr ( void );
extern void SchM_Exit_Adc_ScheduleStart ( void );
extern void SchM_Exit_Adc_ScheduleStop ( void );
extern void SchM_Exit_Adc_ScheduleNext ( void );
extern void SchM_Exit_Adc_PushQueue ( void );
extern void SchM_Exit_Adc_PopQueue ( void );

#endif
