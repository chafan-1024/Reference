#include "CanIf.h"
#include "CanTp_Cbk.h"

const CanIf_TxChannelType CanIfTxCh_Can1[CANIF_TX_CHANNEL_NUM] =
{
    {0x00, 0x01, 0x626U, 0x02u, &CanTp_TxConfirmation},   //CANFD

};

const CanIf_RxChannelType CanIfRxCh_Can1[CANIF_RX_CHANNEL_NUM] =
{
    {0x00, 0x01, 0x726U, 0x00u, &CanTp_RxIndication},     //CANFD
    {0x01, 0x04, CAN0FD_UDS_FUNC_ID, 0x01u, &CanTp_RxIndication},
};

const CanIf_ConfigRootType CanIf_ConfigRoot_Can1[1] =
{
    {&CanIfTxCh_Can1[0], &CanIfRxCh_Can1[0]},
};

const CanIf_TxChannelType CanIfTxCh_Can0[CANIF_TX_CHANNEL_NUM] =
{
    {0x00, 0x01, 0x638U, 0x02u, &CanTp_TxConfirmation},   //CANFD

};

const CanIf_RxChannelType CanIfRxCh_Can0[CANIF_RX_CHANNEL_NUM] =
{
    {0x00, 0x01, 0x738U, 0x00u, &CanTp_RxIndication},     //CANFD
    {0x01, 0x01, CAN0FD_UDS_FUNC_ID, 0x01u, &CanTp_RxIndication},
};

const CanIf_ConfigRootType CanIf_ConfigRoot_Can0[1] =
{
    {&CanIfTxCh_Can0[0], &CanIfRxCh_Can0[0]},
};

