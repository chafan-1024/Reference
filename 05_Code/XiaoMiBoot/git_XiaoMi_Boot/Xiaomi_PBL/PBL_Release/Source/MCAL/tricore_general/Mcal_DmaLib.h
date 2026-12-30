#ifndef MCAL_DMALIB_H
#define MCAL_DMALIB_H




#include "Std_Types.h"
#include "IfxDma_reg.h"
#include "IfxDma_bf.h"
#include "IfxScu_reg.h"
#include "IfxCpu_reg.h"
#include "IfxSrc_reg.h"
#include "IfxSrc_bf.h"
#include "Mcal.h"




#define MCALLIB_MODULE_ID ((uint16)255U)


#define DMA_ERRSR_ERRORMASK (((uint32)1U << 16U) |((uint32)1U << 17U) | \
            ((uint32)1U << 20U) | ((uint32)1U << 21U) | ((uint32)1U << 24U) | \
            ((uint32)1U << 25U) | ((uint32)1U << 26U))


#define DMA_CHCFGR_RESETVAL (0x00000000U)

#define DMA_ADICR_ADDR_MASK (0x000FFFFFU)

#define MCAL_DMA_REG_MASK (0xFFFFFFFFU)

#define MCAL_DMA_CHCSR_INTR_MASK (0x000F0000U)


#define DMA_MODULE ((Ifx_DMA volatile *)(void *)&(MODULE_DMA))


#define SRC_DMACH0ADDR ((Ifx_SRC_SRCR_Bits volatile *)(void *)&SRC_DMA_DMA0_CH0)

#define SRC_CLRR_SRE_CLRMSK (0x7DFFFBFFU)
#define SRC_CLRR_SRE_SETMSK (0x2000400U)
#define SRC_IOVCLR_SWSCLR_CLRR_SRE_CLRMSK (0xADFFFBFFU)
#define SRC_IOVCLR_SWSCLR_CLRR_SRE_SETMSK (0x52000000U)
#define DMA_TSR_ECH_CLRMSK (0xFFFEFFFFU)
#define DMA_TSR_ECH_SETMSK (0x10000U)
#define DMA_TSR_TCH_CLRMSK (0xFFFDFFFFU)
#define DMA_TSR_TCH_SETMSK (0x20000U)
#define DMA_CHCSR_SCH_CLRMSK (0xFCFBFFFU)
#define DMA_CHCSR_SCH_SETMSK (0x80000000U)
#define DMA_TSR_TRL_MSK (0x00000004U)
#define DMA_TSR_CTL_CLRMSK (0xFFFFFFFFU)
#define DMA_TSR_CTL_SETMSK (0x00040000U)
#define DMA_TSR_RST_CLRMSK (0x107030EU)
#define DMA_TSR_RST_SETMSK (0x01U)
#define DMA_CHCFGR_CHDW (0xD71F3FFFU)
#define DMA_CHCSR_CICH_CWRP_CLRMSK (0xFFFFFFFFU)
#define DMA_CHCSR_CICH_CWRP_SETMSK (0x06000000U)
#define DMA_CHCSR_SIT_CLRMSK (0xA7CFBFFFU)
#define DMA_CHCSR_SIT_CLR_SETMSK (0x0U)
#define DMA_CHCSR_SIT_SET_SETMSK (0x8000000U)
#define DMA_ADICR_ERTL_INTCT_CLRMSK (0xF37FFFFFU)
#define DMA_TSR_DCH_ECH_CLRMSK (0x104030FU)
#define DMA_TSR_DCH_SETMSK (0x20000U)
#define DMA_CHCSR_TCOUNT (0x3FFFU)
#define DMA_CHCSR_CICH_CLRMSK (0x8BFFFFFFU)
#define DMA_CHCSR_CICH_SETMSK (0x4000000U)
#define DMA_REG_ONE_VAL (0x01U)
#define DMA_REG_ZERO_VAL (0x00U)
#define DMA_ADICR_ETRL_CLRMSK (0xFF7FFFFFU)
#define DMA_ADICR_ETRL_SETMSK (0x800000U)




#define MCAL_REG_MODIFY32(reg,clearmask,setmask) \
     { uint32 (val) ; (val) = (reg) ; (val) &= (clearmask); (val) |= (setmask);\
                                                           (reg) = (val);}
typedef unsigned int Dma_StatusType;
typedef unsigned int Dma_ErrorMaskType;
typedef unsigned int Dma_ErrorStatusType;





typedef enum {
    DMA_CHANNEL0 = 0U,
    DMA_CHANNEL1 = 1U,
    DMA_CHANNEL2 = 2U,
    DMA_CHANNEL3 = 3U,
    DMA_CHANNEL4 = 4U,
    DMA_CHANNEL5 = 5U,
    DMA_CHANNEL6 = 6U,
    DMA_CHANNEL7 = 7U,
    DMA_CHANNEL8 = 8U,
    DMA_CHANNEL9 = 9U,
    DMA_CHANNEL10 = 10U,
    DMA_CHANNEL11 = 11U,
    DMA_CHANNEL12 = 12U,
    DMA_CHANNEL13 = 13U,
    DMA_CHANNEL14 = 14U,
    DMA_CHANNEL15 = 15U,
    DMA_CHANNEL16 = 16U,
    DMA_CHANNEL17 = 17U,
    DMA_CHANNEL18 = 18U,
    DMA_CHANNEL19 = 19U,
    DMA_CHANNEL20 = 20U,
    DMA_CHANNEL21 = 21U,
    DMA_CHANNEL22 = 22U,
    DMA_CHANNEL23 = 23U,
    DMA_CHANNEL24 = 24U,
    DMA_CHANNEL25 = 25U,
    DMA_CHANNEL26 = 26U,
    DMA_CHANNEL27 = 27U,
    DMA_CHANNEL28 = 28U,
    DMA_CHANNEL29 = 29U,
    DMA_CHANNEL30 = 30U,
    DMA_CHANNEL31 = 31U,
    DMA_CHANNEL32 = 32U,
    DMA_CHANNEL33 = 33U,
    DMA_CHANNEL34 = 34U,
    DMA_CHANNEL35 = 35U,
    DMA_CHANNEL36 = 36U,
    DMA_CHANNEL37 = 37U,
    DMA_CHANNEL38 = 38U,
    DMA_CHANNEL39 = 39U,
    DMA_CHANNEL40 = 40U,
    DMA_CHANNEL41 = 41U,
    DMA_CHANNEL42 = 42U,
    DMA_CHANNEL43 = 43U,
    DMA_CHANNEL44 = 44U,
    DMA_CHANNEL45 = 45U,
    DMA_CHANNEL46 = 46U,
    DMA_CHANNEL47 = 47U,
    DMA_CHANNEL48 = 48U,
    DMA_CHANNEL49 = 49U,
    DMA_CHANNEL50 = 50U,
    DMA_CHANNEL51 = 51U,
    DMA_CHANNEL52 = 52U,
    DMA_CHANNEL53 = 53U,
    DMA_CHANNEL54 = 54U,
    DMA_CHANNEL55 = 55U,
    DMA_CHANNEL56 = 56U,
    DMA_CHANNEL57 = 57U,
    DMA_CHANNEL58 = 58U,
    DMA_CHANNEL59 = 59U,
    DMA_CHANNEL60 = 60U,
    DMA_CHANNEL61 = 61U,
    DMA_CHANNEL62 = 62U,
    DMA_CHANNEL63 = 63U,
    DMA_CHANNEL64 = 64U,
    DMA_CHANNEL65 = 65U,
    DMA_CHANNEL66 = 66U,
    DMA_CHANNEL67 = 67U,
    DMA_CHANNEL68 = 68U,
    DMA_CHANNEL69 = 69U,
    DMA_CHANNEL70 = 70U,
    DMA_CHANNEL71 = 71U,
    DMA_CHANNEL72 = 72U,
    DMA_CHANNEL73 = 73U,
    DMA_CHANNEL74 = 74U,
    DMA_CHANNEL75 = 75U,
    DMA_CHANNEL76 = 76U,
    DMA_CHANNEL77 = 77U,
    DMA_CHANNEL78 = 78U,
    DMA_CHANNEL79 = 79U,
    DMA_CHANNEL80 = 80U,
    DMA_CHANNEL81 = 81U,
    DMA_CHANNEL82 = 82U,
    DMA_CHANNEL83 = 83U,
    DMA_CHANNEL84 = 84U,
    DMA_CHANNEL85 = 85U,
    DMA_CHANNEL86 = 86U,
    DMA_CHANNEL87 = 87U,
    DMA_CHANNEL88 = 88U,
    DMA_CHANNEL89 = 89U,
    DMA_CHANNEL90 = 90U,
    DMA_CHANNEL91 = 91U,
    DMA_CHANNEL92 = 92U,
    DMA_CHANNEL93 = 93U,
    DMA_CHANNEL94 = 94U,
    DMA_CHANNEL95 = 95U,
    DMA_CHANNEL96 = 96U,
    DMA_CHANNEL97 = 97U,
    DMA_CHANNEL98 = 98U,
    DMA_CHANNEL99 = 99U,
    DMA_CHANNEL100 = 100U,
    DMA_CHANNEL101 = 101U,
    DMA_CHANNEL102 = 102U,
    DMA_CHANNEL103 = 103U,
    DMA_CHANNEL104 = 104U,
    DMA_CHANNEL105 = 105U,
    DMA_CHANNEL106 = 106U,
    DMA_CHANNEL107 = 107U,
    DMA_CHANNEL108 = 108U,
    DMA_CHANNEL109 = 109U,
    DMA_CHANNEL110 = 110U,
    DMA_CHANNEL111 = 111U,
    DMA_CHANNEL112 = 112U,
    DMA_CHANNEL113 = 113U,
    DMA_CHANNEL114 = 114U,
    DMA_CHANNEL115 = 115U,
    DMA_CHANNEL116 = 116U,
    DMA_CHANNEL117 = 117U,
    DMA_CHANNEL118 = 118U,
    DMA_CHANNEL119 = 119U,
    DMA_CHANNEL120 = 120U,
    DMA_CHANNEL121 = 121U,
    DMA_CHANNEL122 = 122U,
    DMA_CHANNEL123 = 123U,
    DMA_CHANNEL124 = 124U,
    DMA_CHANNEL125 = 125U,
    DMA_CHANNEL126 = 126U,
    DMA_CHANNEL127 = 127U,
    DMA_CHANNEL_INVALID = 0xFFU,
} Dma_ChannelType;
#define MCAL_DMALIB_START_SEC_CODE
#include "MemMap.h"
extern void Mcal_DmaEnableIntr ( Dma_ChannelType Channel );
extern void Mcal_DmaDisableIntr ( Dma_ChannelType Channel );
extern void Mcal_DmaCfgNoOfMovesPerTransfer (
    Dma_ChannelType Channel, uint8 NoOfMoves );
_IFXEXTERN_ IFX_INLINE void Mcal_DmaSetSourceAddr ( Dma_ChannelType Channel,
        uint32 Address ) {


    volatile uint32* lAddress;






    uint32 lSetMask, lClearMask, lRemapAddress;

    lRemapAddress = Mcal_GetDsprReMapAddress ( Address );
    lSetMask = Mcal_GetSetMask ( lRemapAddress, MCAL_DMA_REG_MASK, 0U );
    lClearMask = Mcal_GetClearMask ( lRemapAddress, MCAL_DMA_REG_MASK, 0U );
    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].SADR.U );



    MCAL_REG_MODIFY32 ( *lAddress, ( ~lClearMask ), lSetMask )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaSetDestAddr ( Dma_ChannelType Channel,
        uint32 Address ) {


    volatile uint32* lAddress;






    uint32 lSetMask, lClearMask, lRemapAddress;


    lRemapAddress = Mcal_GetDsprReMapAddress ( Address );
    lSetMask = Mcal_GetSetMask ( lRemapAddress, MCAL_DMA_REG_MASK, 0U );
    lClearMask = Mcal_GetClearMask ( lRemapAddress, MCAL_DMA_REG_MASK, 0U );
    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].DADR.U );



    MCAL_REG_MODIFY32 ( *lAddress, ( ~lClearMask ), lSetMask )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaSetTxCount ( Dma_ChannelType Channel,
        uint32 ReloadValue ) {
    volatile uint32* lAddress;




    uint32 lSetMask, lClearMask;

    lSetMask = Mcal_GetSetMask ( ( uint32 ) ReloadValue, IFX_DMA_CH_CHCFGR_TREL_MSK, \
                                 IFX_DMA_CH_CHCFGR_TREL_OFF );
    lClearMask = Mcal_GetClearMask ( ( uint32 ) ReloadValue, IFX_DMA_CH_CHCFGR_TREL_MSK, \
                                     IFX_DMA_CH_CHCFGR_TREL_OFF );
    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCFGR.U );



    MCAL_REG_MODIFY32 ( *lAddress, ( ~lClearMask ), lSetMask )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaEnableHwTransfer ( Dma_ChannelType Channel ) {






    volatile uint32* lAddress;




    lAddress = ( volatile uint32 * ) ( volatile void * ) ( &MODULE_DMA.TSR[Channel].U );



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_TSR_ECH_CLRMSK ), ( DMA_TSR_ECH_SETMSK ) )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaDisableHwTransfer ( Dma_ChannelType Channel ) {






    volatile uint32* lAddress;




    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.TSR[Channel].U );



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_TSR_TCH_CLRMSK ), ( DMA_TSR_TCH_SETMSK ) )

}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaStartTransaction ( Dma_ChannelType Channel ) {






    volatile uint32* lAddress;


    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCSR.U );



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_CHCSR_SCH_CLRMSK ), ( DMA_CHCSR_SCH_SETMSK ) )
}
_IFXEXTERN_ IFX_INLINE Dma_ErrorStatusType Mcal_DmaGetTransReqLostFlag
( Dma_ChannelType Channel ) {

    return ( ( ( MODULE_DMA.TSR[Channel].U ) \
               & DMA_TSR_TRL_MSK ) >> 2 );
}
_IFXEXTERN_ IFX_INLINE Dma_ErrorStatusType Mcal_DmaGetMoveEngErrFlags (
    uint8 MoveEngine ) {
    Dma_ErrorStatusType ReturnValue;


    uint32 ErrMask;

    ErrMask = DMA_ERRSR_ERRORMASK;

    if ( MoveEngine == 0U ) {

        ReturnValue = ( ( Dma_ErrorStatusType ) ( ( ( MODULE_DMA.BLK0.ERRSR.U & ( ErrMask ) ) \
                        > ( uint8 ) 0 ) ? ( uint8 ) 1U : ( uint8 ) 0 ) );
    } else {

        ReturnValue = ( ( Dma_ErrorStatusType ) ( ( ( MODULE_DMA.BLK1.ERRSR.U & ( ErrMask ) ) \
                        > ( uint8 ) 0 ) ? ( uint8 ) 1U : ( uint8 ) 0 ) );
    }

    return ( ReturnValue );
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaClrErrFlags ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;




    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.TSR[Channel].U );



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_TSR_CTL_CLRMSK ), ( DMA_TSR_CTL_SETMSK ) )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaResetDmaChannel ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;


    uint32 lSetMask;






    uint32 LoopVar;

    lAddress = ( volatile uint32 * ) ( volatile void * ) ( &MODULE_DMA.TSR[Channel].U );



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_TSR_RST_CLRMSK ), ( DMA_TSR_RST_SETMSK ) )




    lSetMask = ( uint32 ) ( ( MODULE_DMA.TSR[Channel].U ) & 0x1U );
    LoopVar = ( uint32 ) 0xFFFU;

    while ( ( lSetMask != 0U ) && ( LoopVar > 0U ) ) {

        lSetMask = ( uint32 ) ( ( MODULE_DMA.TSR[Channel].U ) & 0x1U );
        LoopVar--;
    }
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaSetDataWidth ( Dma_ChannelType Channel,
        uint32 DataWidth ) {


    volatile uint32* lAddress;




    uint32 lSetMask;
    lSetMask = Mcal_GetSetMask ( DataWidth, IFX_DMA_CH_CHCFGR_CHDW_MSK, \
                                 IFX_DMA_CH_CHCFGR_CHDW_OFF );

    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCFGR.U ) ;



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_CHCFGR_CHDW ), ( lSetMask ) )
}
_IFXEXTERN_ IFX_INLINE Dma_StatusType Mcal_DmaGetTransferIntStatus (
    Dma_ChannelType Channel ) {







    return ( ( Dma_StatusType ) ( ( ( uint32 ) MODULE_DMA.CH[Channel].CHCSR.U ) >> \
                                  IFX_DMA_CH_CHCSR_ICH_OFF ) & 0x1U );

}
_IFXEXTERN_ IFX_INLINE Dma_StatusType Mcal_DmaGetIntStatus (
    Dma_ChannelType Channel ) {
    return ( ( Dma_StatusType ) ( ( ( uint32 ) MODULE_DMA.CH[Channel].CHCSR.U ) & \
                                  MCAL_DMA_CHCSR_INTR_MASK ) );

}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaChClrIntrFlags ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;





    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCSR.U );




    MCAL_REG_MODIFY32 ( *lAddress, DMA_CHCSR_CICH_CWRP_CLRMSK, \
                        DMA_CHCSR_CICH_CWRP_SETMSK )

    lAddress = ( volatile uint32 * ) ( volatile void * ) ( &MODULE_DMA.TSR[Channel].U );




    MCAL_REG_MODIFY32 ( *lAddress, DMA_TSR_CTL_CLRMSK, DMA_TSR_CTL_SETMSK )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaDisableChIntrTrigger
(
    Dma_ChannelType Channel
) {


    volatile uint32* lAddress;





    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCSR.U );



    MCAL_REG_MODIFY32 ( *lAddress, DMA_CHCSR_SIT_CLRMSK, DMA_CHCSR_SIT_CLR_SETMSK )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaEnableChIntrTrigger ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;




    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCSR.U );



    MCAL_REG_MODIFY32 ( *lAddress, DMA_CHCSR_SIT_CLRMSK, DMA_CHCSR_SIT_SET_SETMSK )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaCfgIntControl ( Dma_ChannelType Channel,
        uint32 Value ) {


    volatile uint32* lAddress;




    uint32 lSetMask, lClearMask;

    lSetMask = Mcal_GetSetMask ( Value, IFX_DMA_CH_ADICR_INTCT_MSK, \
                                 IFX_DMA_CH_ADICR_INTCT_OFF );
    lClearMask = Mcal_GetClearMask ( Value, IFX_DMA_CH_ADICR_INTCT_MSK, \
                                     IFX_DMA_CH_ADICR_INTCT_OFF );

    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].ADICR );




    *lAddress = ( uint32 ) ( ( ( *lAddress ) & ( uint32 ) ( ~lClearMask ) ) | ( lSetMask ) );

}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaChClrIntctEtrlFlags ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;






    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].ADICR.U );




    MCAL_REG_MODIFY32 ( *lAddress, DMA_ADICR_ERTL_INTCT_CLRMSK, DMA_REG_ZERO_VAL )

}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaChClrCtlCfg ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;






    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCFGR.U );



    *lAddress = DMA_REG_ZERO_VAL;


    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCSR.U );



    MCAL_REG_MODIFY32 ( *lAddress, DMA_CHCSR_SCH_CLRMSK, DMA_REG_ZERO_VAL )

    lAddress = ( volatile uint32 * ) ( volatile void * ) ( &MODULE_DMA.TSR[Channel].U );




    MCAL_REG_MODIFY32 ( *lAddress, DMA_TSR_DCH_ECH_CLRMSK, DMA_TSR_DCH_SETMSK )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaClrAdcr ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;




    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].ADICR.U );



    *lAddress = DMA_REG_ZERO_VAL;

}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaSetAdicr
(
    Dma_ChannelType Channel,
    uint32 Value
) {


    volatile uint32* lAddress;





    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].ADICR.U );



    *lAddress = Value;
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaEnTransReqLostIntr ( Dma_ChannelType Channel ) {


    volatile uint32* lAddress;







    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].ADICR.U );



    MCAL_REG_MODIFY32 ( *lAddress, DMA_ADICR_ETRL_CLRMSK, DMA_ADICR_ETRL_SETMSK )
}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaCfgMeErrIntr ( void ) {






    volatile uint32* lAddress;





    lAddress = ( volatile uint32 * ) ( volatile void * ) ( &MODULE_DMA.ERRINTR.U );



    *lAddress = DMA_REG_ONE_VAL;

}
_IFXEXTERN_ IFX_INLINE uint32 Mcal_DmaGetTransferCount ( Dma_ChannelType Channel ) {




    return ( ( uint32 ) MODULE_DMA.CH[Channel].CHCSR.U & DMA_CHCSR_TCOUNT );

}
_IFXEXTERN_ IFX_INLINE void Mcal_DmaClrIntrTriggerFlag ( Dma_ChannelType Channel ) {



    volatile uint32* lAddress;






    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCSR.U );



    MCAL_REG_MODIFY32 ( *lAddress, ( DMA_CHCSR_CICH_CLRMSK ), DMA_CHCSR_CICH_SETMSK )
}


#define MCAL_DMALIB_STOP_SEC_CODE
#include "MemMap.h"

#endif
