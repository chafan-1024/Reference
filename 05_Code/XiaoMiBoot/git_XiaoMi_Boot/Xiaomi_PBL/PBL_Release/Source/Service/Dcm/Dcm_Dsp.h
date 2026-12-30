#ifndef DCM_DSP_H
#define DCM_DSP_H


#include "Dcm.h"
#include "FL.h"

void Dcm_RecvMsg10 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg11 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg22 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg2E ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg27 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg28 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg34 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg36 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg37 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg31 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_Verifysignature ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_CheckMemory ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_ActiveSBL ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_EraseMemory ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_CheckDependency ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_CheckProgCondition ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg3E ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_RecvMsg85 ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

void Dcm_Pending2E ( const FL_ResultType errorCode,
                     const Dcm_BuffType * rxBuff,
                     Dcm_BuffType * txBuff );

void Dcm_Pending36 ( const FL_ResultType errorCode,
                     const Dcm_BuffType * rxBuff,
                     Dcm_BuffType * txBuff );

void Dcm_Pending31 ( const FL_ResultType errorCode,
                     const Dcm_BuffType * rxBuff,
                     Dcm_BuffType * txBuff );
void Dcm_FlashDriverValidity ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );

#endif
