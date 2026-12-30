#include "CanTrcv.h"
#include "CanTrcv_TLE9471.h"
#include "Dio.h"
#include "Dio_Cfg.h"



void TJA1043_CAN_EN(void)
{
	Dio_WriteChannel(DioConf_DioChannel_DioCanEN,1);
	Dio_WriteChannel(DioConf_DioChannel_DioCanSTB_N,1);
}



void CanTrcv_Init ( void ) {
    CanTrcv_TrcvModeType TrcvInitState = CANTRCV_TRCVMODE_NORMAL;
    TJA1043_CAN_EN();
   // CanTrcv_TLE9471_SetMode ( TrcvInitState );
}

void CanTrcv_SetMode ( CanTrcv_TrcvModeType TrcvInitState ) {
    CanTrcv_TLE9471_SetMode ( TrcvInitState );
}
