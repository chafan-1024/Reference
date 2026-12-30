#include "CanIf.h"
#include "Dcm.h"
#include "FL.h"
#include "Std_Types.h"
//#include "IfxScu_regdef.h"
//#include "IfxScu_reg.h"
//#include "Can_17_McmCan_Cfg.h"
//#include "SecM.h"
//#include "IfxCan_regdef.h"
//#include "MemIf_Types.h"
//#include "Fls_17_Dmu.h"
//#include "Fls_17_Dmu_Cfg.h"
//#include "CanTp.h"
//#include "Can_17_McmCan.h"
//#include "bt_lld_cfg.h"
//#include "CanTp_Cbk.h"

#if 0
CanIf_ConnectWay_e CanIf_ConnectedWay = 0;
Std_ReturnType retforstart_0 = E_NOT_OK;
Std_ReturnType retforstart_1 = E_NOT_OK;
Std_ReturnType retforstart_2 = E_NOT_OK;
Std_ReturnType retforstart_3 = E_NOT_OK;
#endif

extern uint8 force_flash_flg;
const CanIf_ConfigRootType * CanIfConfigRoot = &CanIf_ConfigRoot_Can0[0U];
uint32 CAN_UDS_RXID = 0x786;
uint32 CAN_UDS_TXID = 0x7C6;
uint8 init_flag_A = 1;
uint8 ECU_SA = 0x31;
uint8 ECU_FD_SA = 0x32;
uint8 ECU_TA = 0xF9;
uint32 UDS_ID_Pro = 0;
uint32 UDS_BAUD = 0;
uint32 CanFd_update_flag = 0;
uint32 UDS_node = 0;
Std_ReturnType retforstart = E_NOT_OK;

void CanIf_Init ( void ) 
{
    //CanIfConfigRoot = ConfigRoot;
    Can_SetControllerMode ( 0, CAN_T_START );
}

#if 0
void CanIf_Init_Address_A(void)
{
    uint32 nodeinfo=0;
    uint16 usr_info_tmp = bt_lld_get_usr_info();

    nodeinfo = ((usr_info_tmp)&0x000F);

	switch(nodeinfo)
	{
	case 0xA:
		ECU_SA = *(uint8 *)0x60000003;
        ECU_FD_SA = *(uint8 *)0x60000001;
		UDS_ID_Pro =*(uint32 *)0x60000004;
		UDS_BAUD = *(uint32 *)0x60000008;
		CanFd_update_flag = *(uint32 *)0x6000000C;
		UDS_node=0;
		break;
	case 0xB:
        ECU_SA = *(uint8 *)0x60000013;
        ECU_FD_SA = *(uint8 *)0x60000011;
		UDS_ID_Pro =*(uint32 *)0x60000014;
		UDS_BAUD = *(uint32 *)0x60000018;
		CanFd_update_flag = *(uint32 *)0x6000001C;
		UDS_node=1;
		break;
	case 0xC:
		ECU_SA = *(uint8 *)0x60000023;
        ECU_FD_SA = *(uint8 *)0x60000021;
		UDS_ID_Pro =*(uint32 *)0x60000024;
		UDS_BAUD = *(uint32 *)0x60000028;
		CanFd_update_flag = *(uint32 *)0x6000002C;
		UDS_node=2;
		break;
	default:
		ECU_SA=0x31;
		UDS_ID_Pro=6;
		UDS_BAUD=1;
		CanFd_update_flag = 1;
		UDS_node=0;
		break;
	}

    init_flag_A = 1;

    Can_17_McmCan_SetBaudrate(UDS_node, UDS_BAUD);
    retforstart = Can_SetControllerMode (UDS_node, CAN_T_START );
}


void CanIf_Init_Default(void)
{
    ECU_SA=0x31;
    UDS_BAUD=1;
    CanFd_update_flag = 0;
	UDS_node=0;

    Can_17_McmCan_SetBaudrate(Can_17_McmCanConf_CanController_CanController_B_D_CAN10_0, UDS_BAUD);
    retforstart_0 = Can_SetControllerMode ( Can_17_McmCanConf_CanController_CanController_B_D_CAN10_0, CAN_T_START );

    Can_17_McmCan_SetBaudrate(Can_17_McmCanConf_CanController_CanController_B_D_CAN23_1, UDS_BAUD);
    retforstart_1 = Can_SetControllerMode ( Can_17_McmCanConf_CanController_CanController_B_D_CAN23_1, CAN_T_START );

    Can_17_McmCan_SetBaudrate(Can_17_McmCanConf_CanController_CanController_B_D_CAN20_2, UDS_BAUD);
    retforstart_2 = Can_SetControllerMode ( Can_17_McmCanConf_CanController_CanController_B_D_CAN20_2, CAN_T_START );

    Can_17_McmCan_SetBaudrate(Can_17_McmCanConf_CanController_CanController_B_D_CAN02_3, UDS_BAUD);
    retforstart_3 = Can_SetControllerMode ( Can_17_McmCanConf_CanController_CanController_B_D_CAN02_3, CAN_T_START );

}


void CanIf_Init_node(void)
{
    uint16 usr_info_tmp = bt_lld_get_usr_info();
    uint32 crc_checksum = 0;

    crc_checksum = Crc_CalculateCRC32( (uint8*)Address_A, 64, 0xFFFFFFFF,1);

    if((usr_info_tmp)>>8 == 0x01)
    {
    	ECU_TA = 0x4A;
    }
    else
    {
    	ECU_TA = 0xF9;
    }

    if((crc_checksum==*(uint32 *)0x60000040) && (usr_info_tmp > 0))
    {
    	CanIf_Init_Address_A();
    	CanIf_Init_way = CanIf_Init_A;
    }
    else
	{
    	CanIf_Init_Default();
	}
    
	if(CanFd_update_flag==0 || CanFd_update_flag==1)
    {   
        CAN_UDS_RXID = (((0x18DA0000|0x80000000)|((ECU_SA & 0x000000FF)<<8))|(ECU_TA & 0x000000FF));
        CAN_UDS_TXID = (((0x18DA0000|0x80000000)|(ECU_SA & 0x000000ff))|((ECU_TA & 0x000000FF)<<8));
    }
    else
    {
        CAN_UDS_RXID = (((0x18DA0000|0xC0000000)|((ECU_FD_SA & 0x000000FF)<<8))|(ECU_TA & 0x000000FF));
        CAN_UDS_TXID = (((0x18DA0000|0xC0000000)|(ECU_FD_SA & 0x000000ff))|((ECU_TA & 0x000000FF)<<8));

    }
}
#endif


Std_ReturnType CanIf_Transmit ( PduIdType Id, const PduInfoType* PduInfoPtr )
{
    const CanIf_TxChannelType* pCh = CanIfConfigRoot->PtrCanIf_TxChannelCfg;
    Can_ReturnType canRes = CAN_NOT_OK;
    uint8 iloop;
    Can_PduType canPdu;
    Std_ReturnType res = E_OK;

	for ( iloop = 0; iloop < CANIF_TX_CHANNEL_NUM; iloop++ ) 
	{
        //if ( pCh->TpPduId == Id ) 
		// if(1)
		{
            canPdu.id = pCh->CanId;
            canPdu.length = ( uint8 ) PduInfoPtr->SduLength;
            canPdu.sdu = PduInfoPtr->SduDataPtr;
            canPdu.swPduHandle = pCh->PduId;
            canRes = Can_Write ( pCh->ObjectId, &canPdu );
            break;
        }

        // pCh++;
    }

    if ( CAN_OK != canRes ) {
        res = E_NOT_OK;
    }

    return res;
}
void CanIf_TxConfirmation ( PduIdType CanTxPduId ) {
    const CanIf_TxChannelType* pCh = CanIfConfigRoot->PtrCanIf_TxChannelCfg;
    uint8 iloop;

    if ( FL_GetStayInCBootResponse() == TRUE ) {
        FL_ClrStayInCBootResponse();
    } else {
        for ( iloop = 0; iloop < CANIF_TX_CHANNEL_NUM; iloop++ ) {
            if ( pCh->PduId == CanTxPduId ) {
                // CFTXSuccessFlag = TRUE;
                pCh->TxConf ( pCh->TpPduId );
                break;
            }

            pCh++;
        }
    }
}
void CanIf_RxIndication ( uint8 Hrh, Can_IdType CanId, uint8 CanDlc, uint8 *CanSduPtr ) {
    const CanIf_RxChannelType* pCh = CanIfConfigRoot->PtrCanIf_RxChannelCfg;
    PduInfoType PduInfo;

    CanId = (CanId & 0x7FF); //LH standar CAN frame
    if ( ( CanId == 0x738U ) && \
            ( CanSduPtr[0] == 0x07U ) && \
            ( CanSduPtr[1] == 0x31U ) && \
            ( CanSduPtr[2] == 0x01U ) && \
            ( CanSduPtr[3] == 0xF5U ) && \
            ( CanSduPtr[4] == 0x18U ) && \
            ( CanSduPtr[5] == 0x52U ) && \
            ( CanSduPtr[6] == 0x42U ) && \
            ( CanSduPtr[7] == 0x54U ) ) 
    {
        FL_Jump2RBoot ();
    }
    //changed by wy,for stay in boot message
    if( ( CanId == CAN_RXID ) && \
            ( CanSduPtr[0] == 0x04U ) && \
            ( CanSduPtr[1] == 0x31U ) && \
            ( CanSduPtr[2] == 0x01U ) && \
            ( CanSduPtr[3] == 0xDDU ) && \
            ( CanSduPtr[4] == 0x01U ) )
    {
        FL_StayInCBoot();
        Mcal_EnableAllInterrupts();
    } 
    else 
    {
        //if ( 8U == CanDlc ) 
        {
            if ( ( CanId == 0x7DFU ) && ( CanSduPtr[0] == 2U ) && ( CanSduPtr[1] == 0x3EU ) && ( CanSduPtr[2] == 0x80U ) ) {

                Dcm_S3TimerUpdateForFUNC3E();
            } else {
                PduInfo.SduLength = CanDlc;
                PduInfo.SduDataPtr = CanSduPtr;
                CanIfConfigRoot->PtrCanIf_RxChannelCfg[Hrh].RxInd ( CanIfConfigRoot->PtrCanIf_RxChannelCfg[Hrh].TpPduId, &PduInfo );
            }
        }
    }
}


void CanIf_ControllerBusOff ( uint8 Controller )
{
    Can_SetControllerMode ( Controller, CAN_T_START );
    return;
}
void CanIf_MainFunction ( void )
{
    Can_MainFunction_Mode();
    Can_MainFunction_Write();
    Can_MainFunction_Read();
    Can_MainFunction_BusOff();
}

void CanIf_ControllerModeIndication ( uint8 ControllerId,
                                      CanIf_ControllerModeType ControllerMode )
{
    return;
}

void Canif_CancelTransmit(PduIdType CanTxPduId)
{
    Can_CancelTransmit(CanTxPduId);
}
