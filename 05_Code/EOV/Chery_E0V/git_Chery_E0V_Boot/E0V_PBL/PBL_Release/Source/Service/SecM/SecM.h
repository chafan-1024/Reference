#ifndef SECM_H
#define SECM_H



#include "Std_Types.h"
#include "FL.h"




#define SECM_CRC_BUFFER_LEN 128

#define SECM_OK 0x00u
#define SECM_NOT_OK 0x01u


#define CRC_INIT 0x00u
#define CRC_COMPUTE 0x01u
#define CRC_FINALIZE 0x02u



typedef uint8 SecM_StatusType;



typedef uint32 SecM_WordType;

typedef uint8 SecM_SeedType_BT;

typedef uint32 SecM_SeedType;

typedef SecM_WordType SecM_KeyType;



typedef uint32 SecM_CRCType;

typedef struct 
{
    uint8 other[33];
    uint8 Modulus[384];
    uint8 other1[2];
    uint8 Exponent[3];
}X509PublicType;

extern const X509PublicType PublicKey_Dev;
extern X509PublicType PublicKey_Dev_temp;
extern const uint16 TLx[8];
extern uint8 CMAC_Key_hash[32];
// extern SecM_SeedType_BT CMAC_Key[16];
extern const uint8 SEC_ECU_APP_BT[4];
extern SecM_SeedType_BT SecM_SeedValue_BT[16];

typedef struct {

    SecM_CRCType currentCRC;


    uint8 crcState;


    const uint8 *crcSourceBuffer;


    uint16 crcByteCount;

} SecM_CRCParamType;



typedef struct {

    FL_SegmentListType *segmentList;


    const uint8 *verificationData;


    SecM_CRCType crcTotle;

} SecM_VerifyParamType;


typedef struct {
    uint32 x;
    uint32 y;
    uint32 z;
    uint32 w;
} Xorshift32State;

extern SecM_SeedType SecM_SeedValue;

extern uint8 SecM_CrcDataBuffer[SECM_CRC_BUFFER_LEN];



SecM_StatusType SecM_GenerateSeed ( SecM_SeedType_BT *seed );

SecM_StatusType SecM_ComputeKey ( SecM_SeedType seed,
                                  SecM_WordType k,
                                  SecM_KeyType *key );

SecM_StatusType SecM_ComputeKeyBT ( SecM_SeedType seed,
                                  uint8 *k,
                                  SecM_KeyType *key );

SecM_StatusType SecM_CompareKey_LevelApp ( SecM_KeyType *key,
        SecM_SeedType *seed );
SecM_StatusType SecM_CompareKey_LevelBT ( SecM_KeyType *key,
        SecM_SeedType *seed );


SecM_StatusType SecM_ComputeCRC ( SecM_CRCParamType *crcParam );

SecM_StatusType SecM_Verification ( SecM_VerifyParamType *verifyParam );

void xorshift32_init(Xorshift32State *state, uint32 seed_part1, uint32 seed_part2);

uint32 xorshift32_next(Xorshift32State *state);

void generate_16byte_random(uint8 *output_buffer,uint32 input_seed);

#endif
