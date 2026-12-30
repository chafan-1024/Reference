#ifndef CANIF_H_
#define CANIF_H_
#include "CanIf_Type.h"
#include "CanIf_Cfg.h"
#include "Can_17_MCanP.h"

#define CANIF_AR_RELEASE_MAJOR_VERSION 4
#define CANIF_AR_RELEASE_MINOR_VERSION 2

/* Definition of TxPdu handles(CanIfTxPduId)*/
#define CanIfConf_CanIfTxPduCfg_Can0_Tx_uds_ext_phy        0
#define CanIfConf_CanIfTxPduCfg_Can0_ota_Tx_uds_ext_phy        1
#define CanIfConf_CanIfTxPduCfg_Can0fd_Tx_uds_ext_phy        2

/* Definition of RxPdu handles(CanIfRxPduId)*/
#define CanIfConf_CanIfRxPduCfg_Can0_Rx_uds_ext_phy        0
#define CanIfConf_CanIfRxPduCfg_Can0_Rx_uds_ext_func        1
#define CanIfConf_CanIfRxPduCfg_Can0_Rx_ota_uds_ext_phy        6
#define CanIfConf_CanIfRxPduCfg_Can0_Rx_ota_uds_ext_func        7
#define CanIfConf_CanIfRxPduCfg_Can0fd_Rx_uds_ext_phy        12
#define CanIfConf_CanIfRxPduCfg_Can0fd_Rx_uds_ext_func        13

#define Address_A 0x60000000
#define CAN0FD_UDS_FUNC_ID 0x7ff

extern void CanIf_Init (void);

extern Std_ReturnType CanIf_Transmit ( PduIdType Id, const PduInfoType* PduInfoPtr );

extern void CanIf_TxConfirmation ( PduIdType CanTxPduId );

extern void CanIf_RxIndication ( uint8 Hrh, Can_IdType CanId, uint8 CanDlc, uint8 *CanSduPtr );

extern void CanIf_ControllerBusOff ( uint8 Controller );

extern void CanIf_MainFunction ( void );

extern uint32 Read_Canid_Func(void);

void Canif_CancelTransmit(PduIdType CanTxPduId);

#define Can_SetControllerMode(a,b) Can_17_MCanP_SetControllerMode(a,b)
#define Can_DisableControllerInterrupts(a) Can_17_MCanP_DisableControllerInterrupts(a)
#define Can_EnableControllerInterrupts(a) Can_17_MCanP_EnableControllerInterrupts(a)
#define Can_Write(a,b) Can_17_MCanP_Write(a,b)
#define Can_MainFunction_Write(a) Can_17_MCanP_MainFunction_Write(a)
#define Can_MainFunction_Read(a) Can_17_MCanP_MainFunction_Read(a)
#define Can_MainFunction_BusOff(a) Can_17_MCanP_MainFunction_BusOff(a)
#define Can_MainFunction_Wakeup(a) Can_17_MCanP_MainFunction_Wakeup(a)
#define Can_MainFunction_Mode(a) Can_17_MCanP_MainFunction_Mode(a)
#define Can_CheckWakeup(a) Can_17_MCanP_CheckWakeup(a)
#define Can_IsrBusOffHandler(a) Can_17_MCanP_IsrBusOffHandler(a)
#define Can_IsrReceiveHandler(a) Can_17_MCanP_IsrReceiveHandler(a)
#define Can_IsrTransmitHandler(a) Can_17_MCanP_IsrTransmitHandler(a)

#define Can_CancelTransmit(a) Can_17_MCanP_Cancel_TX(a)

#define Can_ConfigRoot Can_17_McmCan_Config
extern uint8 ECU_SA;
extern uint32 CAN_UDS_TXID;

void CanIf_Init_Address_B(void);
void CanIf_Init_Address_A(void);
void CanIf_Init_Default(void);


#endif
