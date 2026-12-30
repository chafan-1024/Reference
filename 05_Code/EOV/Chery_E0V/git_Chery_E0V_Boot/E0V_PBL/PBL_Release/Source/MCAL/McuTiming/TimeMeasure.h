#ifndef TIMEMEASURE_H_
#define TIMEMEASURE_H_

#include "Std_Types.h"
#include "Mcal_Compiler.h"
#include "Ifx_reg.h"

typedef struct {
    uint32 Start;
    uint32 End;
    uint32 UsedTime;
} TimeMeasureType;


#define TimeMeasure_Declare(_mod) \
  extern TimeMeasureType TimeMeasure_Info_ ## _mod


#define TimeMeasure_Define(_mod) \
  TimeMeasureType TimeMeasure_Info_ ## _mod = {0U}


#define TimeMeasure_Start(_mod) do { TimeMeasure_Info_ ## _mod.Start = STM0_TIM0.U; } while(0U)


#define TimeMeasure_Stop(_mod) do { \
  TimeMeasure_Info_ ## _mod.End = STM0_TIM0.U; \
   if( TimeMeasure_Info_ ## _mod.End > TimeMeasure_Info_ ## _mod.Start) \
   { \
    TimeMeasure_Info_ ## _mod.UsedTime = TimeMeasure_Info_ ## _mod.End - TimeMeasure_Info_ ## _mod.Start; \
   } \
   else \
   { \
    TimeMeasure_Info_ ## _mod.UsedTime = TimeMeasure_Info_ ## _mod.End + (0xFFFFFFFFU - TimeMeasure_Info_ ## _mod.Start); \
   } \
  } while(0U)


#define TimeMeasure_Stop_Max(_mod) do { uint32 TimeTmp = 0U; \
  TimeMeasure_Info_ ## _mod.End = STM0_TIM0.U; \
   if( TimeMeasure_Info_ ## _mod.End > TimeMeasure_Info_ ## _mod.Start) \
   { \
    TimeTmp = TimeMeasure_Info_ ## _mod.End - TimeMeasure_Info_ ## _mod.Start; \
   } \
   else \
   { \
    TimeTmp = TimeMeasure_Info_ ## _mod.End + (0xFFFFFFFFU - TimeMeasure_Info_ ## _mod.Start); \
   } \
   if((TimeTmp < TimeMeasure_Info_ ## _mod.UsedTime) && ( TimeMeasure_Info_ ## _mod.UsedTime != 0xFFFFFFFFU)) {;} \
   else { TimeMeasure_Info_ ## _mod.UsedTime = TimeTmp; }\
  } while(0U)


#define TimeMeasure_Stop_OneShot(_mod) do { uint32 TimeTmp = 0U; \
  TimeMeasure_Info_ ## _mod.End = STM0_TIM0.U; \
   if( TimeMeasure_Info_ ## _mod.End > TimeMeasure_Info_ ## _mod.Start) \
   { \
    TimeTmp = TimeMeasure_Info_ ## _mod.End - TimeMeasure_Info_ ## _mod.Start; \
   } \
   else \
   { \
    TimeTmp = TimeMeasure_Info_ ## _mod.End + (0xFFFFFFFFU - TimeMeasure_Info_ ## _mod.Start); \
   } \
   if(( TimeMeasure_Info_ ## _mod.UsedTime != 0U ) && ( TimeMeasure_Info_ ## _mod.UsedTime != 0xFFFFFFFFU)) {;} \
   else { TimeMeasure_Info_ ## _mod.UsedTime = TimeTmp; }\
  } while(0U)

#endif
