#ifndef CANIF_CBK_H
#define CANIF_CBK_H





#include "CanIf.h"
#include "ComStack_Types.h"

#define ECUM_USES_CAN
#ifdef ECUM_USES_CAN
#include "CanIf.h"
#endif





#ifdef ECUM_USES_CAN

extern void CanIf_RxIndication(uint8 Hrh, Can_IdType CanId, uint8 CanDlc, uint8 *CanSduPtr);

extern void CanIf_TxConfirmation ( PduIdType CanTxPduId );

extern void CanIf_ControllerBusOff ( uint8 ControllerId );

extern void CanIf_ControllerModeIndication ( uint8 ControllerId,
        CanIf_ControllerModeType ControllerMode );

#endif


#endif
