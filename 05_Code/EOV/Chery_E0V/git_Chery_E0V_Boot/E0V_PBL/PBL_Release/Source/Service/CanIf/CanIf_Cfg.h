#ifndef CANIF_CFG_H_
#define CANIF_CFG_H_

#include "CanIf_Type.h"

#define CANIF_TX_CHANNEL_NUM 1u
#define CANIF_RX_CHANNEL_NUM 2u

#define CANIF_CONFIG_PROJECT (0U)
#define CANIF_CONFIG_EOL (1U)

#define CANIF_UNKNOW_WAY	(0x88U)
#define CANIF_500K_WAY	(0x11U)
#define CANIF_1M_WAY	(0x22U)

#ifdef AWD
#define CAN_RXID 0x709U
#elif defined(ELSD)
#define CAN_RXID 0x73FU
#endif

#ifdef AWD
#define CAN_TXID 0x789U
#elif defined(ELSD)
#define CAN_TXID 0x7BFU
#endif

typedef enum
{
    CanIf_CAN0,
	CanIf_CAN1,
	CanIf_CAN2,
	CanIf_CAN3,
} CanIf_ConnectWay_e;
extern const CanIf_TxChannelType CanIfTxCh_Can0[CANIF_TX_CHANNEL_NUM];
extern const CanIf_RxChannelType CanIfRxCh_Can0[CANIF_RX_CHANNEL_NUM];
extern const CanIf_ConfigRootType CanIf_ConfigRoot_Can0[1];

extern const CanIf_TxChannelType CanIfTxCh_Can1[CANIF_TX_CHANNEL_NUM];
extern const CanIf_RxChannelType CanIfRxCh_Can1[CANIF_RX_CHANNEL_NUM];
extern const CanIf_ConfigRootType CanIf_ConfigRoot_Can1[1];


extern const CanIf_TxChannelType CanIfTxCh_Can2[CANIF_TX_CHANNEL_NUM];
extern const CanIf_RxChannelType CanIfRxCh_Can2[CANIF_RX_CHANNEL_NUM];
extern const CanIf_ConfigRootType CanIf_ConfigRoot_Can2[1];

extern const CanIf_TxChannelType CanIfTxCh_Can3[CANIF_TX_CHANNEL_NUM];
extern const CanIf_RxChannelType CanIfRxCh_Can3[CANIF_RX_CHANNEL_NUM];
extern const CanIf_ConfigRootType CanIf_ConfigRoot_Can3[1];




#endif
