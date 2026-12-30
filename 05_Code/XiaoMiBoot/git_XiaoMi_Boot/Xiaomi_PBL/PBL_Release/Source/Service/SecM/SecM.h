#ifndef SECM_H
#define SECM_H



#include "Std_Types.h"
#include "FL.h"
#include "Mcal.h"


#define SECM_CRC_BUFFER_LEN 128
#define SECM_HASH_BUFFER_LEN 256

#define SECM_OK 0x00u
#define SECM_NOT_OK 0x01u


#define CRC_INIT 0x00u
#define CRC_COMPUTE 0x01u
#define CRC_FINALIZE 0x02u



typedef uint8 SecM_StatusType;



typedef uint32 SecM_WordType;



typedef uint32 SecM_SeedType;

typedef SecM_WordType SecM_KeyType;



typedef uint32 SecM_CRCType;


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


typedef struct 
{
    uint8 other[33];
    uint8 Modulus[256];
    uint8 other1[2];
    uint8 Exponent[3];
}X509PublicType;

extern SecM_SeedType SecM_SeedValue;

extern uint8 SecM_CrcDataBuffer[SECM_CRC_BUFFER_LEN];

extern uint8 hahValueBuffer[32];
extern uint8 AppHashValueBuffer[32];
extern uint8 CalHashValueBuffer[32];
extern uint8 SBLHashValueBuffer[32];

extern X509PublicType PublicKey_Dev;

// extern uint8 PKEYS[16];

SecM_StatusType SecM_GenerateSeed ( SecM_SeedType *seed );

SecM_StatusType SecM_ComputeKey ( SecM_SeedType seed,
                                  SecM_WordType k,
                                  SecM_KeyType *key );

SecM_StatusType SecM_ComputeKey_XM ( SecM_SeedType seed,
                                  SecM_StatusType *MASK,
                                  SecM_KeyType *key );

SecM_StatusType SecM_CompareKey_LevelApp ( SecM_KeyType key,
        SecM_SeedType seed );
SecM_StatusType SecM_CompareKey_LevelBT ( SecM_KeyType key,
        SecM_SeedType seed );


SecM_StatusType SecM_ComputeCRC ( SecM_CRCParamType *crcParam );

SecM_StatusType SecM_Verification ( SecM_VerifyParamType *verifyParam );

int UpdateHashProcess(uint32 Address,uint32 Length );

#endif
