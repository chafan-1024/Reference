#include "Std_Types.h"
#include "IfxDma_reg.h"
#include "IfxScu_reg.h"
#include "IfxCpu_reg.h"
#include "IfxSrc_reg.h"

#include "Mcal.h"
#include "Mcal_TcLib.h"
#include "Mcal_WdgLib.h"
#include "Mcal_DmaLib.h"




#ifndef MCAL_SW_MAJOR_VERSION
#error "MCAL_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef MCAL_SW_MINOR_VERSION
#error "MCAL_SW_MINOR_VERSION is not defined. "
#endif

#ifndef MCAL_SW_PATCH_VERSION
#error "MCAL_SW_PATCH_VERSION is not defined. "
#endif

#if ( MCAL_SW_MAJOR_VERSION != 1 )
#error "MCAL_SW_MAJOR_VERSION does not match. "
#endif

#if ( MCAL_SW_MINOR_VERSION != 0 )
#error "MCAL_SW_MINOR_VERSION does not match. "
#endif
#define MCAL_DMALIB_START_SEC_CODE




#include "MemMap.h"
void Mcal_DmaEnableIntr ( Dma_ChannelType Channel ) {
    volatile uint32 *lAddress;



    lAddress = ( volatile uint32 * ) ( volatile void * ) ( SRC_DMACH0ADDR + Channel );


    MCAL_REG_MODIFY32 ( *lAddress, ( SRC_CLRR_SRE_CLRMSK ), ( SRC_CLRR_SRE_SETMSK ) )

}
void Mcal_DmaDisableIntr ( Dma_ChannelType Channel ) {
    volatile uint32 *lAddress;



    lAddress = ( volatile uint32 * ) ( volatile void * ) ( SRC_DMACH0ADDR + Channel );

    if ( ( ( *lAddress ) & ( ( uint32 ) IFX_SRC_SRCR_SRE_MSK << IFX_SRC_SRCR_SRE_OFF ) ) == \
            ( ( uint32 ) IFX_SRC_SRCR_SRE_MSK << IFX_SRC_SRCR_SRE_OFF ) ) {

        MCAL_REG_MODIFY32 ( *lAddress, SRC_IOVCLR_SWSCLR_CLRR_SRE_CLRMSK, \
                            SRC_IOVCLR_SWSCLR_CLRR_SRE_SETMSK )
    }
}
void Mcal_DmaCfgNoOfMovesPerTransfer ( Dma_ChannelType Channel, uint8 NoOfMoves ) {
    volatile uint32 *lAddress;
    uint32 lSetMask, lClearMask;
    uint8 BlkmVal;

    switch ( NoOfMoves ) {
    case 1: {
        BlkmVal = 0U;
        break;
    }

    case 2: {
        BlkmVal = 1U;
        break;
    }

    case 4: {
        BlkmVal = 2U;
        break;
    }

    case 8: {
        BlkmVal = 3U;
        break;
    }

    case 16: {
        BlkmVal = 4U;
        break;
    }

    case 3: {
        BlkmVal = 5U;
        break;
    }

    case 5: {
        BlkmVal = 6U;
        break;
    }

    case 9: {
        BlkmVal = 7U;
        break;
    }

    default: {
        BlkmVal = 0U;
        break;
    }
    }

    lSetMask = Mcal_GetSetMask ( ( uint32 ) BlkmVal, IFX_DMA_CH_CHCFGR_BLKM_MSK, \
                                 IFX_DMA_CH_CHCFGR_BLKM_OFF );
    lClearMask = Mcal_GetClearMask ( ( uint32 ) BlkmVal, IFX_DMA_CH_CHCFGR_BLKM_MSK, \
                                     IFX_DMA_CH_CHCFGR_BLKM_OFF );
    lAddress = ( volatile uint32 * ) ( volatile void * ) \
               ( &MODULE_DMA.CH[Channel].CHCFGR.U );

    MCAL_REG_MODIFY32 ( *lAddress, ( ~lClearMask ), lSetMask )
}


#define MCAL_DMALIB_STOP_SEC_CODE






#include "MemMap.h"
