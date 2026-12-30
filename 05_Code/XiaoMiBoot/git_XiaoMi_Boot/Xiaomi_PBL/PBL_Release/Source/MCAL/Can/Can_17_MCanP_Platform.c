#include "IfxCan_reg.h"
#include "IfxSrc_reg.h"

#include "Can_17_MCanP.h"

#include "Can_17_MCanP_Platform.h"





#define CAN_ONE (1U)
#define CAN_ZERO (0U)
#define CAN_17_MCANP_START_SEC_CONST_32BIT


#include "MemMap.h"

#ifdef CAN_MOD_R_AVAILABLE
#if (CAN_NUM_CONTROLLERS_IN_KERNEL1 == 3U )

Ifx_CAN* const CAN_KER[] = { &MODULE_CAN, &MODULE_CAN1 };
#else

Ifx_CAN* const CAN_KER[] = { &MODULE_CAN, &MODULE_CANR };
#endif
#else

Ifx_CAN* const CAN_KER[] = { &MODULE_CAN };
#endif

#if(CAN_PB_FIXEDADDR == STD_ON)

extern const Can_17_MCanP_ConfigType* const Can_kConfigPtr;
#endif

#define CAN_17_MCANP_STOP_SEC_CONST_32BIT


#include "MemMap.h"

#define CAN_17_MCANP_START_SEC_VAR_32BIT


#include "MemMap.h"

#if(CAN_PB_FIXEDADDR == STD_OFF)

extern const Can_17_MCanP_ConfigType* Can_kConfigPtr;
#endif

#define CAN_17_MCANP_STOP_SEC_VAR_32BIT


#include "MemMap.h"


#define CAN_17_MCANP_START_SEC_CODE


#include "MemMap.h"

static void Can_lSetBaudrateRuntime ( uint8 HwControllerId, \
                                      uint32 ControllerBaudrate );

#define CAN_17_MCANP_STOP_SEC_CODE


#include "MemMap.h"






#define CAN_17_MCANP_START_SEC_CODE


#include "MemMap.h"
void Can_lFrameInitialise ( uint8 KerIdx, uint8 HwCtrlIDKer, \
                            uint16 CanControllerFDBaudrate, uint16 CanControllerTxDelayComp ) {
    volatile uint8 KerIndex = CAN_ZERO;

    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                      CAN_NCR_FDEN_CLEARMASK, ( uint32 ) CAN_ONE << CAN_NCR_FDEN_BITPOS )

#if(CAN_HARDWARE_ISO_SUPPORT == STD_ON)



    while ( KerIndex < CAN_ISO_NUM_KERNEL ) {
        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIndex]->N[CAN_ZERO].CR.U, \
                                          CAN_CR_CCE_CLEARMASK, CAN_CR_CCE_SETMASK )
        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIndex]->N[CAN_ZERO].BTR.U, \
                                          CAN_BTR_DIV8_CLEARMASK, ( uint32 ) CAN_ISO_FRAME << CAN_BTR_DIV8_SHIFT )
        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIndex]->N[CAN_ZERO].CR.U, \
                                          CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ZERO )
        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIndex]->N[CAN_ONE].CR.U, \
                                          CAN_CR_CCE_CLEARMASK, CAN_CR_CCE_SETMASK )
        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIndex]->N[CAN_ONE].BTR.U, \
                                          CAN_BTR_DIV8_CLEARMASK, \
                                          ( uint32 ) CAN_PROTOCAL_EXCEPTION << CAN_BTR_DIV8_SHIFT )
        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIndex]->N[CAN_ONE].CR.U, \
                                          CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ZERO )
        KerIndex++;
    }


    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                      CAN_CR_CCE_CLEARMASK, CAN_CR_CCE_SETMASK )
#endif



    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].FBTR.U, \
                                     ( unsigned_int ) CanControllerFDBaudrate );




    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].TDCR.U, \
                                     ( unsigned_int ) CanControllerTxDelayComp );
#if(CAN_HARDWARE_ISO_SUPPORT == STD_OFF)
    UNUSED_PARAMETER ( KerIndex )
#endif
}
void Can_lSetBaudrate ( uint8 HwControllerId,
                        uint32 ControllerBaudrate, uint8 ApiAccesId ) {
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );

    if ( CAN_RUNTIME_ACCESS == ApiAccesId ) {
        Can_lSetBaudrateRuntime ( HwControllerId, ControllerBaudrate );
    } else {





        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                          CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ONE << CAN_NCR_CCE_BITPOS )

#if(CAN_HARDWARE_ISO_SUPPORT == STD_ON)

        if ( ( KerIdx < CAN_ISO_NUM_KERNEL ) \
                && ( ( HwCtrlIDKer == CAN_ZERO ) || ( HwCtrlIDKer == CAN_ONE ) ) ) {
            CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].BTR.U, \
                                              CAN_BTR_EXCPT_DIV8_CLEARMASK, ControllerBaudrate )
        } else
#endif
        {
            CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].BTR.U, \
                                             ControllerBaudrate );
        }


        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                          CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ZERO )
    }
}
static void Can_lSetBaudrateRuntime ( uint8 HwControllerId, \
                                      uint32 ControllerBaudrate ) {
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );





    CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                         CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ONE << CAN_NCR_CCE_BITPOS )

#if(CAN_HARDWARE_ISO_SUPPORT == STD_ON)

    if ( ( KerIdx < CAN_ISO_NUM_KERNEL ) \
            && ( ( HwCtrlIDKer == CAN_ZERO ) || ( HwCtrlIDKer == CAN_ONE ) ) ) {
        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].BTR.U, \
                                             CAN_BTR_EXCPT_DIV8_CLEARMASK, ControllerBaudrate )
    } else
#endif
    {
        CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].BTR.U, \
                                            ControllerBaudrate );
    }

    CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                         CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ZERO )
}
uint16 Can_lGetHthIndex ( uint8 KerIdx, uint16 TxMOIdx ) {
    uint16 TxHandleIdx = CAN_ZERO;
#if (CAN_TX_OBJECT_KER0 > CAN_ZERO)



    TxHandleIdx = Can_kConfigPtr->CanTxObjectHthKer0MapPtr[TxMOIdx];
#endif
#if((CAN_TX_OBJECT_KER0 < CAN_ONE))
    UNUSED_PARAMETER ( TxMOIdx )
#endif
    UNUSED_PARAMETER ( KerIdx )
    return TxHandleIdx;
}
uint16 Can_lGetHrhIndex ( uint8 KerIdx, uint16 HrhOffset ) {
    uint16 Hrh = CAN_ZERO;
#if (CAN_RX_OBJECT_KER0 > CAN_ZERO)



    Hrh = Can_kConfigPtr->CanRxObjectHrhKer0MapPtr[HrhOffset];
#endif
#if((CAN_RX_OBJECT_KER0 < CAN_ONE))
    UNUSED_PARAMETER ( HrhOffset )
#endif
    UNUSED_PARAMETER ( KerIdx )
    return Hrh;
}
#define CAN_17_MCANP_STOP_SEC_CODE


#include "MemMap.h"
