#include "Mcal.h"


#include "Irq.h"



#if defined (ECUM_USES_SPI)
#include "Spi.h"
#endif

#if defined (ECUM_USES_ADC)
#include "Adc.h"
#endif
#define IRQ_START_SEC_CODE
#include "MemMap.h"
#if((IRQ_DMA_ERR_SR_PRIO > 0U) || (IRQ_DMA_ERR_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_ERR_SR_PRIO > 0U) && (IRQ_DMA_ERR_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMAERRSR_ISR, 0, IRQ_DMA_ERR_SR_PRIO )
#elif IRQ_DMA_ERR_SR_CAT == IRQ_CAT23
ISR ( DMAERRSR_ISR )
#endif
{

#if (IRQ_DMA_ERR_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif
}
#endif
#if (IRQ_DMA_CH0TO15_EXIST == STD_ON)
#if((IRQ_DMA_CHANNEL0_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL0_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL0_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL0_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH0SR_ISR, 0, IRQ_DMA_CHANNEL0_SR_PRIO )
#elif IRQ_DMA_CHANNEL0_SR_CAT == IRQ_CAT23
ISR ( DMACH0SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL0_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL0_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL0_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL0_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL0_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL0_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL0_PARAM );
    }

#elif (IRQ_DMA_CHANNEL0_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL0_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL0_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL0_PARAM );
    }

#elif (IRQ_DMA_CHANNEL0_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL0_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL0_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL1_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL1_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL1_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL1_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH1SR_ISR, 0, IRQ_DMA_CHANNEL1_SR_PRIO )
#elif IRQ_DMA_CHANNEL1_SR_CAT == IRQ_CAT23
ISR ( DMACH1SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL1_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL1_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL1_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL1_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL1_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL1_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL1_PARAM );
    }

#elif (IRQ_DMA_CHANNEL1_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL1_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL1_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL1_PARAM );
    }

#elif (IRQ_DMA_CHANNEL1_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL1_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL1_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL2_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL2_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL2_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL2_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH2SR_ISR, 0, IRQ_DMA_CHANNEL2_SR_PRIO )
#elif IRQ_DMA_CHANNEL2_SR_CAT == IRQ_CAT23
ISR ( DMACH2SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL2_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL2_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL2_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL2_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL2_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL2_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL2_PARAM );
    }

#elif (IRQ_DMA_CHANNEL2_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL2_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL2_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL2_PARAM );
    }

#elif (IRQ_DMA_CHANNEL2_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL2_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL2_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL3_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL3_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL3_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL3_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH3SR_ISR, 0, IRQ_DMA_CHANNEL3_SR_PRIO )
#elif IRQ_DMA_CHANNEL3_SR_CAT == IRQ_CAT23
ISR ( DMACH3SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL3_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL3_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL3_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL3_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL3_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL3_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL3_PARAM );
    }

#elif (IRQ_DMA_CHANNEL3_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL3_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL3_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL3_PARAM );
    }

#elif (IRQ_DMA_CHANNEL3_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL3_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL3_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL4_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL4_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL4_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL4_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH4SR_ISR, 0, IRQ_DMA_CHANNEL4_SR_PRIO )
#elif IRQ_DMA_CHANNEL4_SR_CAT == IRQ_CAT23
ISR ( DMACH4SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL4_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL4_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL4_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL4_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL4_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL4_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL4_PARAM );
    }

#elif (IRQ_DMA_CHANNEL4_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL4_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL4_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL4_PARAM );
    }

#elif (IRQ_DMA_CHANNEL4_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL4_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL4_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL5_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL5_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL5_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL5_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH5SR_ISR, 0, IRQ_DMA_CHANNEL5_SR_PRIO )
#elif IRQ_DMA_CHANNEL5_SR_CAT == IRQ_CAT23
ISR ( DMACH5SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL5_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL5_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL5_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL5_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL5_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL5_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL5_PARAM );
    }

#elif (IRQ_DMA_CHANNEL5_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL5_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL5_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL5_PARAM );
    }

#elif (IRQ_DMA_CHANNEL5_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL5_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL5_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL6_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL6_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL6_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL6_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH6SR_ISR, 0, IRQ_DMA_CHANNEL6_SR_PRIO )
#elif IRQ_DMA_CHANNEL6_SR_CAT == IRQ_CAT23
ISR ( DMACH6SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL6_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL6_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL6_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL6_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL6_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL6_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL6_PARAM );
    }

#elif (IRQ_DMA_CHANNEL6_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL6_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL6_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL6_PARAM );
    }

#elif (IRQ_DMA_CHANNEL6_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL6_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL6_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL7_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL7_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL7_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL7_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH7SR_ISR, 0, IRQ_DMA_CHANNEL7_SR_PRIO )
#elif IRQ_DMA_CHANNEL7_SR_CAT == IRQ_CAT23
ISR ( DMACH7SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL7_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL7_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL7_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL7_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL7_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL7_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL7_PARAM );
    }

#elif (IRQ_DMA_CHANNEL7_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL7_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL7_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL7_PARAM );
    }

#elif (IRQ_DMA_CHANNEL7_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL7_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL7_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL8_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL8_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL8_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL8_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH8SR_ISR, 0, IRQ_DMA_CHANNEL8_SR_PRIO )
#elif IRQ_DMA_CHANNEL8_SR_CAT == IRQ_CAT23
ISR ( DMACH8SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL8_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL8_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL8_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL8_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL8_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL8_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL8_PARAM );
    }

#elif (IRQ_DMA_CHANNEL8_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL8_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL8_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL8_PARAM );
    }

#elif (IRQ_DMA_CHANNEL8_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL8_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL8_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL9_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL9_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL9_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL9_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH9SR_ISR, 0, IRQ_DMA_CHANNEL9_SR_PRIO )
#elif IRQ_DMA_CHANNEL9_SR_CAT == IRQ_CAT23
ISR ( DMACH9SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL9_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL9_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL9_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL9_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL9_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL9_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL9_PARAM );
    }

#elif (IRQ_DMA_CHANNEL9_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL9_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL9_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL9_PARAM );
    }

#elif (IRQ_DMA_CHANNEL9_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL9_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL9_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL10_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL10_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL10_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL10_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH10SR_ISR, 0, IRQ_DMA_CHANNEL10_SR_PRIO )
#elif IRQ_DMA_CHANNEL10_SR_CAT == IRQ_CAT23
ISR ( DMACH10SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL10_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL10_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL10_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL10_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL10_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL10_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL10_PARAM );
    }

#elif (IRQ_DMA_CHANNEL10_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL10_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL10_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL10_PARAM );
    }

#elif (IRQ_DMA_CHANNEL10_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL10_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL10_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL11_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL11_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL11_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL11_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH11SR_ISR, 0, IRQ_DMA_CHANNEL11_SR_PRIO )
#elif IRQ_DMA_CHANNEL11_SR_CAT == IRQ_CAT23
ISR ( DMACH11SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL11_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL11_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL11_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL11_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL11_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL11_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL11_PARAM );
    }

#elif (IRQ_DMA_CHANNEL11_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL11_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL11_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL11_PARAM );
    }

#elif (IRQ_DMA_CHANNEL11_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL11_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL11_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL12_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL12_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL12_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL12_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH12SR_ISR, 0, IRQ_DMA_CHANNEL12_SR_PRIO )
#elif IRQ_DMA_CHANNEL12_SR_CAT == IRQ_CAT23
ISR ( DMACH12SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL12_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL12_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL12_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL12_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL12_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL12_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL12_PARAM );
    }

#elif (IRQ_DMA_CHANNEL12_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL12_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL12_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL12_PARAM );
    }

#elif (IRQ_DMA_CHANNEL12_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL12_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL12_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL13_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL13_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL13_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL13_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH13SR_ISR, 0, IRQ_DMA_CHANNEL13_SR_PRIO )
#elif IRQ_DMA_CHANNEL13_SR_CAT == IRQ_CAT23
ISR ( DMACH13SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL13_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL13_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL13_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL13_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL13_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL13_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL13_PARAM );
    }

#elif (IRQ_DMA_CHANNEL13_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL13_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL13_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL13_PARAM );
    }

#elif (IRQ_DMA_CHANNEL13_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL13_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL13_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL14_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL14_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL14_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL14_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH14SR_ISR, 0, IRQ_DMA_CHANNEL14_SR_PRIO )
#elif IRQ_DMA_CHANNEL14_SR_CAT == IRQ_CAT23
ISR ( DMACH14SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL14_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL14_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL14_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL14_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL14_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL14_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL14_PARAM );
    }

#elif (IRQ_DMA_CHANNEL14_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL14_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL14_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL14_PARAM );
    }

#elif (IRQ_DMA_CHANNEL14_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL14_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL14_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif
#if((IRQ_DMA_CHANNEL15_SR_PRIO > 0U) || (IRQ_DMA_CHANNEL15_SR_CAT == IRQ_CAT23))
#if((IRQ_DMA_CHANNEL15_SR_PRIO > 0U) && (IRQ_DMA_CHANNEL15_SR_CAT == IRQ_CAT1))
IFX_INTERRUPT ( DMACH15SR_ISR, 0, IRQ_DMA_CHANNEL15_SR_PRIO )
#elif IRQ_DMA_CHANNEL15_SR_CAT == IRQ_CAT23
ISR ( DMACH15SR_ISR )
#endif
{
#if ((IRQ_DMA_CHANNEL15_USED == IRQ_DMA_USED_MCALSPI_TX) || \
           (IRQ_DMA_CHANNEL15_USED == IRQ_DMA_USED_MCALSPI_RX))
    uint32 DmaErrorstatus;
#endif

#if (IRQ_DMA_CHANNEL15_SR_CAT == IRQ_CAT1)
    Mcal_EnableAllInterrupts();
#endif


#if (IRQ_DMA_CHANNEL15_USED == IRQ_DMA_USED_MCALSPI_TX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL15_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiTx ( IRQ_DMA_CHANNEL15_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL15_PARAM );
    }

#elif (IRQ_DMA_CHANNEL15_USED == IRQ_DMA_USED_MCALSPI_RX)

    DmaErrorstatus = Spi_IsrCheckDmaError ( IRQ_DMA_CHANNEL15_PARAM );

    if ( DmaErrorstatus == 0U ) {
        Spi_IsrDmaQspiRx ( IRQ_DMA_CHANNEL15_PARAM );
    } else {
        Spi_IsrDmaError ( IRQ_DMA_CHANNEL15_PARAM );
    }

#elif (IRQ_DMA_CHANNEL15_USED == IRQ_DMA_USED_MCALADC)

#if (ADC_GROUP_EMUX_SCAN == STD_ON)
    Adc_IsrDmaSrn ( IRQ_DMA_CHANNEL15_PARAM );
#endif


#elif (IRQ_DMA_CHANNEL15_USED == IRQ_DMA_AVAILABLE)


#endif
}
#endif

#endif

#define IRQ_STOP_SEC_CODE
#include "MemMap.h"
