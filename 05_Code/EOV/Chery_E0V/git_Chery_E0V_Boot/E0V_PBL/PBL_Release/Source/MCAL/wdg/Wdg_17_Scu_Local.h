#ifndef WDG_17_SCU_LOCAL_H
#define WDG_17_SCU_LOCAL_H





#include "Std_Types.h"
#include "Wdg_17_Scu.h"


#include "Gtm.h"





#define WDG_TOM_MAX_VAL (0x0000FFFFU)


#define WDG_ATOM_MAX_VAL (0x00FFFFFFU)

#define WDG_17_SCU_START_SEC_CODE
#include "MemMap.h"

#if (WDG_MAXQM_TIMERS != 0U)
IFX_INLINE void Wdg_lDisableGtmTomChannel ( uint8 GtmModuleNumber,
        uint8 GtmChannelNumber, uint8 ServiceId )


{
    if ( GtmChannelNumber < GTM_TOM_TGC0_CHOSEN ) {
        if ( ServiceId == WDG_INIT_ACCESS ) {
            WDG_SFR_INIT_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                               ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber].TGC[GTM_TGC0].ENDIS_STAT.U, \
                                             ( unsigned_int ) ( GTM_TOM_CHAN_DISABLE << \
                                                     ( GTM_TOM_BITS_PER_CHAN * GtmChannelNumber ) ) );
        } else {
            WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                  ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber]. \
                                                TGC[GTM_TGC0].ENDIS_STAT.U, ( unsigned_int ) ( GTM_TOM_CHAN_DISABLE << \
                                                        ( GTM_TOM_BITS_PER_CHAN * GtmChannelNumber ) ) );
        }
    } else {
        if ( ServiceId == WDG_INIT_ACCESS ) {
            WDG_SFR_INIT_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                               ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber].TGC[GTM_TGC1].ENDIS_STAT.U, \
                                             ( unsigned_int ) ( GTM_TOM_CHAN_DISABLE << ( GTM_TOM_BITS_PER_CHAN * \
                                                     ( GtmChannelNumber - GTM_TOM_CHANNELS_PER_TGC ) ) ) );
        } else {
            WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                  ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber]. \
                                                TGC[GTM_TGC1].ENDIS_STAT.U, ( unsigned_int ) ( GTM_TOM_CHAN_DISABLE << \
                                                        ( GTM_TOM_BITS_PER_CHAN * ( GtmChannelNumber - GTM_TOM_CHANNELS_PER_TGC ) ) ) );
        }
    }
}
IFX_INLINE void Wdg_lEnableGtmTomChannel ( uint8 GtmModuleNumber,
        uint8 GtmChannelNumber, uint32 Ticks, uint8 ServiceId )


{
    if ( ServiceId == WDG_INIT_ACCESS ) {

        WDG_SFR_INIT_USER_MODE_WRITE32 ( ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                             ( MODULE_GTM.TOM ) ).TOM_CH[GtmModuleNumber].CH[GtmChannelNumber].CN0.U ), \
                                         ( uint32 ) 0x00U );


        WDG_SFR_INIT_USER_MODE_WRITE32 ( ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                             ( MODULE_GTM.TOM ) ).TOM_CH[GtmModuleNumber].CH[GtmChannelNumber].CM0.U ), \
                                         ( uint32 ) Ticks );

        WDG_SFR_INIT_USER_MODE_WRITE32 ( ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                             ( MODULE_GTM.TOM ) ).TOM_CH[GtmModuleNumber].CH[GtmChannelNumber].SR0.U ), \
                                         ( uint32 ) Ticks );
    } else {

        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_CH[GtmModuleNumber]. \
                                              CH[GtmChannelNumber].CN0.U ), ( uint32 ) 0x00U );


        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_CH[GtmModuleNumber]. \
                                              CH[GtmChannelNumber].CM0.U ), ( uint32 ) Ticks );

        WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_CH[GtmModuleNumber]. \
                                              CH[GtmChannelNumber].SR0.U ), ( uint32 ) Ticks );
    }

    if ( GtmChannelNumber < GTM_TOM_TGC0_CHOSEN ) {
        if ( ServiceId == WDG_INIT_ACCESS ) {
            WDG_SFR_INIT_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                               ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber].TGC[GTM_TGC0].ENDIS_STAT.U, \
                                             ( unsigned_int ) ( GTM_TOM_ENABLE << \
                                                     ( GTM_TOM_BITS_PER_CHAN * GtmChannelNumber ) ) );
        } else {
            WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                  ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber].TGC[GTM_TGC0]. \
                                                ENDIS_STAT.U, ( unsigned_int ) ( GTM_TOM_ENABLE << \
                                                        ( GTM_TOM_BITS_PER_CHAN * GtmChannelNumber ) ) );
        }
    } else {
        if ( ServiceId == WDG_INIT_ACCESS ) {
            WDG_SFR_INIT_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) ( volatile void* ) \
                                               ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber].TGC[GTM_TGC1].ENDIS_STAT.U, \
                                             ( unsigned_int ) ( GTM_TOM_ENABLE << \
                                                     ( GTM_TOM_BITS_PER_CHAN * ( GtmChannelNumber - \
                                                             GTM_TOM_CHANNELS_PER_TGC ) ) ) );
        } else {
            WDG_SFR_RUNTIME_USER_MODE_WRITE32 ( ( * ( volatile Ifx_GTM_TOMx* ) \
                                                  ( volatile void* ) ( MODULE_GTM.TOM ) ).TOM_TGC[GtmModuleNumber].TGC[GTM_TGC1]. \
                                                ENDIS_STAT.U, ( unsigned_int ) ( GTM_TOM_ENABLE << ( GTM_TOM_BITS_PER_CHAN * \
                                                        ( GtmChannelNumber - GTM_TOM_CHANNELS_PER_TGC ) ) ) );
        }
    }
}
IFX_INLINE void Wdg_lDisableGtmChannel ( uint8 GtmArrayIdx, uint8 GtmModuleNumber,
        uint8 GtmChannelNumber, uint8 ServiceId )


{
    UNUSED_PARAMETER ( GtmArrayIdx )

    Wdg_lDisableGtmTomChannel ( GtmModuleNumber, GtmChannelNumber, ServiceId );
}
IFX_INLINE void Wdg_lEnableGtmChannel ( uint8 GtmArrayIdx, uint8 GtmModuleNumber,
                                        uint8 GtmChannelNumber, uint32 GtmTicks, uint8 ServiceId )


{

    UNUSED_PARAMETER ( GtmArrayIdx )

    Wdg_lEnableGtmTomChannel ( GtmModuleNumber, GtmChannelNumber, GtmTicks, \
                               ServiceId );
}
#if(WDG_DEV_ERROR_DETECT == STD_ON)
IFX_INLINE Std_ReturnType Wdg_lGtmConfigCheck ( void )


{

    uint8 Ret_Val;

    uint8 CoreId;

    uint8 GtmArrayIdx;
    Ret_Val = E_OK;

    CoreId = WDG_SFR_RUNTIME_GETCOREID();


    GtmArrayIdx = Wdg_kConfigPtr->WdgQmIndex[CoreId];


    if ( ( Wdg_kConfigPtr->GtmConf[GtmArrayIdx].FastServiceGtmCbkTicks >
            WDG_TOM_MAX_VAL ) ||
            ( Wdg_kConfigPtr->GtmConf[GtmArrayIdx].SlowServiceGtmCbkTicks >
              WDG_TOM_MAX_VAL ) ) {
        Ret_Val = E_NOT_OK;
    }

    return ( Ret_Val );

}

#endif


#endif


#define WDG_17_SCU_STOP_SEC_CODE
#include "MemMap.h"
#endif
