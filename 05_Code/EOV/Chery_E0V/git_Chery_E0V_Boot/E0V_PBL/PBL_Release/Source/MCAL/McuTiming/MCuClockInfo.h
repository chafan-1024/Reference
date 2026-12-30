#ifndef MCU_MCUCLOCKINFO_H_
#define MCU_MCUCLOCKINFO_H_

#include "Ifx_reg.h"
#include "Mcu.h"

#define GET_STM_CLOCK_FREQ() (80000000U)


#define GET_SYSTIMER0() (uint32)(STM0_TIM0.U)

#define CONVERT_SYSTIMER_MS_TWO_TICKS(TIM_MS) (uint32)(TIM_MS * (GET_STM_CLOCK_FREQ() / 1000U))


#endif
