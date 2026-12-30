#ifndef SRC_CDD_TLE9471_TLE9471_H_
#define SRC_CDD_TLE9471_TLE9471_H_

#include "Std_Types.h"
#include "LiteCAN_SBC_RegDef.h"
#include "LiteCAN_SBC_Regs.h"



typedef struct {
    uint32 Address : 7;
    uint32 RW : 1;
    uint8 Data;
} TLE9471_TxRegBits;

typedef struct {
    uint8 Status;
    uint8 Data;
} TLE9471_RxRegBits;

typedef union {
    TLE9471_TxRegBits B;
    uint16 U;
} TLE9471_TxReg;

typedef union {
    TLE9471_RxRegBits B;
    uint16 U;
} TLE9471_RxReg;


void SBC_TLE9471_Init ( void );
void TLE9471_SwitchToSleepMode ( void );

boolean TLE9471_WriteReg ( uint8 Address, uint8 Data, uint8 * RData );
boolean TLE9471_ReadReg ( uint8 Address, uint8 * RData );


#endif
