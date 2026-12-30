#ifndef CANIF_TYPE_H_
#define CANIF_TYPE_H_
#include "ComStack_Types.h"
#include "Can_GeneralTypes.h"
typedef enum
{
    CANIF_CS_UNINIT = 0,
    CANIF_CS_STOPPED,
    CANIF_CS_STARTED,
    CANIF_CS_SLEEP
} CanIf_ControllerModeType;

typedef struct
{
	const PduIdType PduId;
	const PduIdType TpPduId;
	const Can_IdType CanId;
	const uint8 ObjectId;
	const void ( *TxConf ) ( PduIdType TpPduId );
} CanIf_TxChannelType;

typedef struct
{
	const PduIdType PduId;
	const PduIdType TpPduId;
	const Can_IdType CanId;
	const uint8 ObjectId;
	const void ( *RxInd ) ( PduIdType TpPduId, const PduInfoType * const CanTp_objRxPtr );
} CanIf_RxChannelType;

typedef struct
{
	const CanIf_TxChannelType * PtrCanIf_TxChannelCfg;
	const CanIf_RxChannelType * PtrCanIf_RxChannelCfg;
} CanIf_ConfigRootType;


#endif
