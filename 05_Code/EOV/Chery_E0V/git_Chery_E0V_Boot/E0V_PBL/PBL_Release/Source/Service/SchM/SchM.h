#ifndef SCHM_H_
#define SCHM_H_

#include "Std_Types.h"

#define SCHM_MODULE_ID 130u
#define SCHM_VENDOR_ID 60u


#define SCHM_SW_MAJOR_VERSION 1u
#define SCHM_SW_MINOR_VERSION 0u
#define SCHM_SW_PATCH_VERSION 0u

#define SchM_Enter(_module,_exc_area) \
    SchM_Enter_EcuM ## _module ## _exc_area

#define SchM_Exit(_module,_exc_area) \
    SchM_Enter_EcuM ## _module ## _exc_area


#define CONCAT_(_x,_y) _x ##_y


typedef struct {
    uint32 timer;
} SchM_InfoType;

#define SCHM_DECLARE(_mod) \
   SchM_InfoType SchM_Info_ ## _mod = {0U}


#define SCHM_MODULE(_mod,_func) \
  ++SchM_Info_ ## _mod.timer; \
        if( (SchM_Info_ ## _mod.timer % SCHM_MODULE_CYCLE_ ## _mod )== 0U ) { \
            _func; \
            SchM_Info_ ## _mod.timer = 0U; \
        }

void SchM_BswService ( void );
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
