#ifndef SECM_CFG_H
#define SECM_CFG_H






// #define SEC_ECU_APP_KEY ((uint32)0x20544F44U)
// #define SEC_ECU_APP_BT ((uint32)0x35544F44U)
#define SEC_ECU_KEYK (0x000001E8U)

uint32 GWM_seedToKey ( uint32 STccSeed, uint32 KeyK );
uint32 XM_seedToKey ( uint32 seed, uint8 *MASK );

#endif
