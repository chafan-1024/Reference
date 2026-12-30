#ifndef CANTRCV_H_
#define CANTRCV_H_



#include "ComStack_Types.h"
#include "Can_GeneralTypes.h"
#include "Std_Types.h"
#include "CanTrcv_ConfigTypes.h"



extern const CanTrcv_ConfigType CanTrcvInitConfigPtr[];


void CanTrcv_Init ( void );

void CanTrcv_SetMode ( CanTrcv_TrcvModeType TrcvInitState );

void TJA1043_CAN_EN(void);

#endif
