#ifndef DCM_INTERNEL_H
#define DCM_INTERNEL_H


#include "Dcm.h"
#include "Dcm_Cfg.h"



extern uint8 Dcm_MainRxBuff[DCM_RX_BUF_SIZE];

extern uint8 Dcm_MainTxBuff[DCM_TX_BUF_SIZE];



void Dcm_DspInit ( void );


void Dcm_ServiceFinish ( void );

void Dcm_SetSessionMode ( const Dcm_SessionType sessMode );

boolean Dcm_CheckSessionSupp ( const Dcm_SessionType * sessionTable );

void Dcm_SetSecurityLevel ( const Dcm_SecurityType secLev );

boolean Dcm_GetSecurityTimerExpired ( uint8 levelid );

boolean Dcm_CheckSecuritySupp ( const Dcm_SecurityType * secLevTable );

void Dcm_StartSecurityTimer (uint8 levelid, uint32 timeOut );

// void Dcm_StartResetTimer ( uint16 timeOut );

void Dcm_SendRsp ( void );

void Dcm_SendNcr ( uint8 nrcCode );

void Dcm_StartSecAttTimer ( uint8 levelid,uint32 AttWaitTime );
void Dcm_SecAttTimerCheck ( void );
void Dcm_SetDefaultSessionResetFlag ( void );

#endif
