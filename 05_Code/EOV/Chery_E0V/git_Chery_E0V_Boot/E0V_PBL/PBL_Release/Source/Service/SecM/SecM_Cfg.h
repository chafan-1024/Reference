#ifndef SECM_CFG_H
#define SECM_CFG_H






#define SEC_ECU_APP_KEY ((uint32)0x20544F44U)


uint32 GWM_seedToKey ( uint32 seed, uint32 MASK );

uint32 GWM_seedToKeyBT ( uint32 seed, uint32 MASK );

#endif
