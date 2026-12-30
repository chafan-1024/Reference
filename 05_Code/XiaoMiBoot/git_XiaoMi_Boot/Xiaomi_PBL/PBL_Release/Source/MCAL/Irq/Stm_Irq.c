#include "Std_Types.h"
#include "Irq.h"
#include "Mcal.h"
#include "Mcal_Options.h"


#ifdef STM_DEMO_ON
#include "Stm.h"
#else
#include "Test_Time.h"
#endif


#include "IfxStm_reg.h"

#include "IfxSrc_reg.h"
#if (IFX_MCAL_USED == STD_ON)
#define IRQ_START_SEC_CODE
#include "MemMap.h"
#endif

#define STM_CLEAR_MASK 0xFFFFFFFFU

#if (IRQ_STM0_EXIST == STD_ON)
#if((IRQ_STM0_SR0_PRIO > 0) || (IRQ_STM0_SR0_CAT == IRQ_CAT23))
#if((IRQ_STM0_SR0_PRIO > 0) && (IRQ_STM0_SR0_CAT == IRQ_CAT1))
IFX_INTERRUPT ( STM0SRN0_ISR, 0, IRQ_STM0_SR0_PRIO )
#elif IRQ_STM0_SR0_CAT == IRQ_CAT23
ISR ( STM0SRN0_ISR )
#endif
{

#if (IRQ_STM0_SR0_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
#ifdef STM_DEMO_ON
    Stm_Isr ( 0, 0 );

#else



    SRC_STM0SR0.U = ( ( SRC_STM0SR0.U & SRC_STM0SR0_CLRR_CLEARMASK ) | \
                      ( SRC_STM0SR0_CLRR_SETMASK ) );


    if ( ( TestTime_AlarmMode & 0x01U ) == 0 ) {

        STM0_CMP0.U = ( STM0_CMP0.U & STM0_CMP_CLEARMASK ) | \
                      ( ( Count_Timer[0] + STM0_TIM0.U ) & ( STM_CLEAR_MASK ) );
    } else {

        SRC_STM0SR0.U = ( SRC_STM0SR0.U & SRC_STM0SR0_SRE_CLEARMASK );

    }


    TestTime_ArrayFnp[0]();
#endif

}
#endif
#if((IRQ_STM0_SR1_PRIO > 0) || (IRQ_STM0_SR1_CAT == IRQ_CAT23))
#if((IRQ_STM0_SR1_PRIO > 0) && (IRQ_STM0_SR1_CAT == IRQ_CAT1))
IFX_INTERRUPT ( STM0SRN1_ISR, 0, IRQ_STM0_SR1_PRIO )
#elif IRQ_STM0_SR1_CAT == IRQ_CAT23
ISR ( STM0SRN1_ISR )
#endif
{

#if (IRQ_STM0_SR1_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
#ifdef STM_DEMO_ON
    Stm_Isr ( 0, 1 );
#else

    SRC_STM0SR1.U = ( ( SRC_STM0SR1.U & SRC_STM0SR1_CLRR_CLEARMASK ) | \
                      ( SRC_STM0SR1_CLRR_SETMASK ) );


    if ( ( TestTime_AlarmMode & 0x02U ) == 0 ) {

        STM0_CMP1.U = ( STM0_CMP1.U & STM0_CMP_CLEARMASK ) | \
                      ( ( Count_Timer[0] + STM0_TIM0.U ) & ( STM_CLEAR_MASK ) );

    } else {

        SRC_STM0SR1.U = ( SRC_STM0SR1.U & SRC_STM0SR1_SRE_CLEARMASK );

    }

    TestTime_ArrayFnp[1]();
#endif
}
#endif

#endif

#if (IRQ_STM1_EXIST == STD_ON)
#if((IRQ_STM1_SR0_PRIO > 0) || (IRQ_STM1_SR0_CAT == IRQ_CAT23))
#if((IRQ_STM1_SR0_PRIO > 0) && (IRQ_STM1_SR0_CAT == IRQ_CAT1))
IFX_INTERRUPT ( STM1SRN0_ISR, 0, IRQ_STM1_SR0_PRIO )
#elif IRQ_STM1_SR0_CAT == IRQ_CAT23
ISR ( STM1SRN0_ISR )
#endif
{

#if (IRQ_STM1_SR0_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
#ifdef STM_DEMO_ON
    Stm_Isr ( 1, 0 );
#endif
}
#endif
#if((IRQ_STM1_SR1_PRIO > 0) || (IRQ_STM1_SR1_CAT == IRQ_CAT23))
#if((IRQ_STM1_SR1_PRIO > 0) && (IRQ_STM1_SR1_CAT == IRQ_CAT1))
IFX_INTERRUPT ( STM1SRN1_ISR, 0, IRQ_STM1_SR1_PRIO )
#elif IRQ_STM1_SR1_CAT == IRQ_CAT23
ISR ( STM1SRN1_ISR )
#endif
{

#if (IRQ_STM1_SR1_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
#ifdef STM_DEMO_ON
    Stm_Isr ( 1, 1 );
#endif
}
#endif

#endif

#if (IRQ_STM2_EXIST == STD_ON)
#if((IRQ_STM2_SR0_PRIO > 0) || (IRQ_STM2_SR0_CAT == IRQ_CAT23))
#if((IRQ_STM2_SR0_PRIO > 0) && (IRQ_STM2_SR0_CAT == IRQ_CAT1))
IFX_INTERRUPT ( STM2SRN0_ISR, 0, IRQ_STM2_SR0_PRIO )
#elif IRQ_STM2_SR0_CAT == IRQ_CAT23
ISR ( STM2SRN0_ISR )
#endif
{

#if (IRQ_STM2_SR0_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
#ifdef STM_DEMO_ON
    Stm_Isr ( 2, 0 );
#endif
}
#endif
#if((IRQ_STM2_SR1_PRIO > 0) || (IRQ_STM2_SR1_CAT == IRQ_CAT23))
#if((IRQ_STM2_SR1_PRIO > 0) && (IRQ_STM2_SR1_CAT == IRQ_CAT1))
IFX_INTERRUPT ( STM2SRN1_ISR, 0, IRQ_STM2_SR1_PRIO )
#elif IRQ_STM2_SR1_CAT == IRQ_CAT23
ISR ( STM2SRN1_ISR )
#endif
{

#if (IRQ_STM2_SR1_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
#ifdef STM_DEMO_ON
    Stm_Isr ( 2, 1 );
#endif
}
#endif

#endif

#if (IFX_MCAL_USED == STD_ON)
#define IRQ_STOP_SEC_CODE
#include "MemMap.h"
#endif
