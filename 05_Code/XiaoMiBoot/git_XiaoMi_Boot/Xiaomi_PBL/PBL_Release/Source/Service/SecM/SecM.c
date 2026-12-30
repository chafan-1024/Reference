#include "SecM.h"
#include "SecM_Cfg.h"
#include "Cal.h"
#include "Appl.h"
#include "Algorithmif.h"
#include "Wdg_MCP131.h"
#include "Crc.h"
#include "FBL.h"
SecM_SeedType SecM_SeedValue = 0;

uint8 SecM_CrcDataBuffer[SECM_CRC_BUFFER_LEN];
uint8 HashDataBuffer[SECM_HASH_BUFFER_LEN];
uint8 hahValueBuffer[32];
uint8 AppHashValueBuffer[32];
uint8 CalHashValueBuffer[32];
uint8 SBLHashValueBuffer[32];
extern const uint8 iv_obfuscated[16];
extern const uint8 AES128ROOTKEY_obfuscated[16];
extern uint8 ReadSecurityKeyFail;

const uint8 SK128MASKBT_CRC32[4] = {0x41, 0x08 ,0xC2 ,0x96};
const uint8 SK128MASKBT_encrypted[16] = {0x6c, 0x0a, 0x13, 0x9c, 0x94, 0x94, 0x78, 0x01, 0xd2, 0x4b, 0x07, 0x54, 0xe8, 0x6e, 0x2e, 0x0b};

X509PublicType PublicKey_Dev = {
    .other = 
    {
        0x30, 0x82, 0x01, 0x22, 
        0x30, 0x0d, 
        0x06, 0x09, 0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x01, 0x05, 0x00, 
        0x03, 0x82, 0x01, 0x0f, 
        0x00, 
        0x30, 0x82, 0x01, 0x0a, 
        0x02, 0x82, 0x01, 0x01, 
        0x00
    },
    .Modulus = 
    {
        /* Modules data */
        0xd3, 0xaa, 0x00, 0x3d, 0x5c, 0xe5, 0x7c, 0x5c, 0xaa, 0x47, 0x45, 0x1a, 0xc2, 0x2e, 0x00, 
        0x52, 0x4d, 0x96, 0xf8, 0x87, 0x29, 0xf2, 0x6a, 0x30, 0x97, 0x34, 0x88, 0xfb, 0x0f, 0x30, 0x71, 
        0x52, 0xd9, 0x3f, 0xdc, 0x79, 0x40, 0x06, 0xde, 0xc8, 0xa2, 0x03, 0xb4, 0x40, 0x60, 0x3e, 0x25, 
        0xbd, 0x94, 0x50, 0x79, 0x74, 0xcd, 0x32, 0xfe, 0x26, 0xd5, 0xc4, 0x3b, 0xfb, 0xb7, 0x97, 0xd2, 
        0xbf, 0xa6, 0x26, 0x08, 0xb4, 0xde, 0x02, 0x3d, 0x8a, 0x6e, 0x55, 0xa0, 0xc5, 0x65, 0x74, 0x56, 
        0x86, 0x9d, 0xae, 0x66, 0xad, 0xf8, 0x5a, 0xda, 0x8d, 0xf0, 0xb5, 0xd2, 0x23, 0x03, 0xf0, 0xf1, 
        0xd2, 0xe7, 0xee, 0xe8, 0x68, 0xa0, 0xd4, 0xcc, 0x81, 0x8a, 0x62, 0x47, 0xd4, 0xe4, 0x13, 0x5a,
        0xce, 0x66, 0x52, 0x14, 0x8d, 0xfb, 0xe4, 0xfa, 0xb5, 0xff, 0x56, 0x6a, 0x63, 0x78, 0xb2, 0xf9,
        0xee, 0x62, 0x6e, 0x7e, 0xce, 0x93, 0xc0, 0x97, 0xcb, 0x73, 0x05, 0x79, 0xaf, 0xc0, 0x1b, 0xa4,
        0x52, 0xf0, 0xf1, 0x25, 0x9d, 0xb7, 0x46, 0x79, 0x75, 0x05, 0x00, 0xcc, 0xb4, 0x1d, 0x90, 0x0c,
        0xc5, 0x70, 0x8b, 0xe1, 0x49, 0x27, 0xbf, 0xcf, 0xd4, 0xd4, 0xc0, 0x48, 0x0b, 0xe5, 0x18, 0xba,
        0x2f, 0x69, 0xfd, 0x70, 0x4b, 0xe1, 0x35, 0x4d, 0x27, 0xaf, 0xce, 0x76, 0x69, 0xea, 0x29, 0x25,
        0x50, 0xf8, 0x8a, 0xab, 0x48, 0xc2, 0x6b, 0x66, 0xf8, 0xde, 0x22, 0x41, 0x8b, 0x1b, 0xcb, 0xe9,
        0x94, 0xe5, 0x69, 0xdc, 0xfe, 0x11, 0xfc, 0xa9, 0x46, 0x93, 0x1a, 0x4c, 0x9b, 0x21, 0x2e, 0x4f,
        0xec, 0x24, 0x15, 0xde, 0x63, 0xea, 0x4b, 0xec, 0x49, 0x35, 0x5b, 0x3e, 0x2f, 0x16, 0x49, 0xf4,
        0xbc, 0xee, 0xa6, 0xac, 0x18, 0xcd, 0x0b, 0x6d, 0x5d, 0x05, 0xc3, 0x89, 0x90, 0x8b, 0x19, 0x91,
        0x97, 
    },
    .other1 = 
    {
        0x02, 0x03, 
    },
    .Exponent = 
    {
        /* Exponent data */
        0x01, 0x00, 0x01
    }
    
};


static SecM_StatusType SecM_ProcessCrc ( SecM_CRCParamType *crcParam,
        uint32 Address,
        uint32 Length );
SecM_StatusType SecM_GenerateSeed ( SecM_SeedType *seed ) {


    *seed = ( SecM_SeedType ) SecM_SeedValue;
    return SECM_OK;
}
#if 0
SecM_StatusType SecM_ComputeKey ( SecM_SeedType seed,
                                  SecM_WordType k,
                                  SecM_KeyType *key ) {

    uint8 u8a_SeedArray[4];
    uint8 Const[4];
    uint8 Seed2[4];
    uint8 Key1[4];
    uint8 Key2[4];
    uint8 u8a_KeyArray[4];
    uint8 i = 0U;
    uint8 j = 3U;

    u8a_SeedArray[0] = ( uint8 ) ( ( seed & 0xff000000U ) >> 24 );
    u8a_SeedArray[1] = ( uint8 ) ( ( seed & 0x00ff0000U ) >> 16 );
    u8a_SeedArray[2] = ( uint8 ) ( ( seed & 0x0000ff00U ) >> 8 );
    u8a_SeedArray[3] = ( uint8 ) ( seed & 0x000000ffU );
    Const[3] = ( uint8 ) ( ( k & 0xff000000U ) >> 24 );
    Const[2] = ( uint8 ) ( ( k & 0x00ff0000U ) >> 16 );
    Const[1] = ( uint8 ) ( ( k & 0x0000ff00U ) >> 8 );
    Const[0] = ( uint8 ) ( k & 0x000000ffU );

    for ( i = 0U; i < 4U; i++ ) {
        Key1[i] = u8a_SeedArray [i] ^ Const[i];
        Seed2[i] = u8a_SeedArray [j];
        Key2[i] = Seed2[i] ^ Const[i];
        u8a_KeyArray[i] = ( uint8 ) ( Key1[i] + Key2[i] + 0x05U );
        j--;
    }

    *key = ( ( uint32 ) u8a_KeyArray[3] & 0x000000FFU ) \
           + ( ( ( uint32 ) u8a_KeyArray[2] << 8 ) & 0x0000FF00U ) \
           + ( ( ( uint32 ) u8a_KeyArray[1] << 16 ) & 0x00FF0000U ) \
           + ( ( ( uint32 ) u8a_KeyArray[0] << 24 ) & 0xFF000000U );


    return SECM_OK;
}
#endif

SecM_StatusType SecM_ComputeKey ( SecM_SeedType seed,
                                  SecM_WordType k,
                                  SecM_KeyType *key ) {

    *key = GWM_seedToKey ( seed, k );
    return SECM_OK;
}

SecM_StatusType SecM_ComputeKey_XM ( SecM_SeedType seed,
                                  SecM_StatusType *MASK,
                                  SecM_KeyType *key ) {

    *key = XM_seedToKey ( seed, MASK );
    return SECM_OK;
}

SecM_StatusType SecM_CompareKey_LevelApp ( SecM_KeyType key,
        SecM_SeedType seed ) {
    SecM_StatusType ret = SECM_OK;
    SecM_KeyType getkey = 0U;
    // uint8 MASKS[16] = {0xF2,0xFE,0xF3,0xF4,0xF5,0xF6,0xF1,0xF2,0xF3,0xF4,0xF5,0xF6,0xF1,0xF2,0xF3,0xF4};
    //uint8 MASKS[16] = {0x86, 0x3a, 0x46, 0xd9, 0x02, 0x2c, 0x7e, 0x96, 0xb1, 0x47, 0x86, 0x08, 0xb1, 0xc8, 0x00, 0x5d};
  
    ret = SecM_ComputeKey_XM ( seed, SK128MASKBT_encrypted, &getkey ); 

    if ( ( ret != SECM_OK ) || ( getkey != key ) ) {
        ret = SECM_NOT_OK;
    }
 
    return ret;
}

SecM_StatusType SecM_CompareKey_LevelBT ( SecM_KeyType key,
        SecM_SeedType seed ) {
    SecM_StatusType ret = SECM_OK;
    SecM_KeyType getkey = 0U;


    // ret = SecM_ComputeKey ( seed, SEC_ECU_KEYK, &getkey );



    // if ( ( ret != SECM_OK ) || ( getkey != key ) ) {
    //     ret = SECM_NOT_OK;
    // }

    // return ret;
    #if 0
    SecM_StatusType ret = SECM_OK;
    SecM_KeyType getkey = 0U;
    uint8 SK128_OEMBT[16];
    uint8 AES128KEY_temp[16] ;
    uint8 iv_temp[16] ;
    uint32 OEMBT_CRC;
    uint32 Crc32 = 0xFFFFFFFFU;
    boolean FirstCrcCal = TRUE;

    // ret = SecM_ComputeKey ( seed, SEC_ECU_APP_BT, &getkey );
    memcpy(AES128KEY_temp,AES128ROOTKEY_obfuscated,16);
    memcpy(iv_temp,iv_obfuscated,16);

    deobfuscate(AES128KEY_temp);
    deobfuscate(iv_temp);

    aes_cbc_decrypt(SK128MASKBT_encrypted,16,SK128_OEMBT,AES128KEY_temp,16,iv_temp,0);

    memset(iv_temp,0,16);
    memset(AES128KEY_temp,0,16);

    Crc32 = Crc_CalculateCRC32(SK128_OEMBT, 16, Crc32, FirstCrcCal);
    FirstCrcCal = FALSE;

    OEMBT_CRC = (SK128_OEMBT_CRC[0] << 24) + (SK128_OEMBT_CRC[1] << 16) + (SK128_OEMBT_CRC[2] << 8) + SK128_OEMBT_CRC[3];
    
    if(Crc32 == OEMBT_CRC)
    {
        ret = SecM_ComputeKey_T360 ( seed, SK128_OEMBT, &getkey );
    }
    else
    {
        ret = SECM_NOT_OK;
    }

    if ( ( ret != SECM_OK ) || ( getkey != key ) ) {
        ret = SECM_NOT_OK;
    }
    #endif
    return ret;
}
SecM_StatusType SecM_ComputeCRC ( SecM_CRCParamType *crcParam ) {
    SecM_StatusType ret = SECM_OK;

    switch ( crcParam->crcState ) {
    case CRC_INIT:

        Cal_Crc32Init ( &crcParam->currentCRC );
        break;

    case CRC_COMPUTE:

        Cal_ComputeCrc32 ( &crcParam->currentCRC,
                           crcParam->crcSourceBuffer,
                           crcParam->crcByteCount );
        break;

    case CRC_FINALIZE:

        Cal_CrcFinalize ( &crcParam->currentCRC );
        break;

    default:
        ret = SECM_NOT_OK;
        break;
    }

    return ret;
}
SecM_StatusType SecM_Verification ( SecM_VerifyParamType *verifyParam ) 
{
    SecM_StatusType ret = SECM_OK;
    SecM_CRCParamType crcParam;
    uint8 segmentIndex = 0;

    if ( NULL_PTR == verifyParam->segmentList ) 
    {
        ret = SECM_NOT_OK;
    } 
    else 
    {
        crcParam.currentCRC = 0;
        crcParam.crcState = ( uint8 ) CRC_INIT;
        ret = SecM_ComputeCRC ( &crcParam );
    }
    for ( segmentIndex = 0;
            ( segmentIndex < verifyParam->segmentList->nrOfSegments ) && ( ret == SECM_OK );
            segmentIndex ++ ) 
    {
        ret = SecM_ProcessCrc ( &crcParam,
                                verifyParam->segmentList->segmentInfo[segmentIndex].address,
                                verifyParam->segmentList->segmentInfo[segmentIndex].length );
    }
    if ( ret == SECM_OK ) 
    {
        crcParam.crcState = CRC_FINALIZE;
        ret = SecM_ComputeCRC ( &crcParam );
    }
    if ( ret == SECM_OK ) 
    {
        SecM_CRCType transferedCrc = 0x00uL;
        transferedCrc = ( ( SecM_CRCType ) verifyParam->verificationData[0] ) << 24;
        transferedCrc += ( ( SecM_CRCType ) verifyParam->verificationData[1] ) << 16;
        transferedCrc += ( ( SecM_CRCType ) verifyParam->verificationData[2] ) << 8;
        transferedCrc += ( SecM_CRCType ) verifyParam->verificationData[3];
        if (( transferedCrc != crcParam.currentCRC ) || ( crcParam.currentCRC == 0U ))
        {
            ret = SECM_NOT_OK;
        }
        verifyParam->crcTotle = crcParam.currentCRC;
    }
    return ret;
}
static SecM_StatusType SecM_ProcessCrc ( SecM_CRCParamType *crcParam,
        uint32 Address,
        uint32 Length ) 
{
    SecM_StatusType ret = SECM_OK;
    uint32 readLength = 0;
    crcParam->crcState = CRC_COMPUTE;

    while ( ( Length > 0 ) && ( ret == SECM_OK ) ) 
    {
        if ( Length > SECM_CRC_BUFFER_LEN ) 
        {
            readLength = SECM_CRC_BUFFER_LEN;
        } 
        else 
        {
            readLength = Length;
        }
        crcParam->crcByteCount = ( uint16 ) FL_ReadMemory ( Address,
                                 readLength,
                                 SecM_CrcDataBuffer );
        Length -= readLength;
        Address += readLength;
        crcParam->crcSourceBuffer = SecM_CrcDataBuffer;
        //Appl_UpdateTriggerCondition();
        // SER_WDT_MCP131();
        ret = SecM_ComputeCRC ( crcParam );
    }

    return ret;
}
static void seedmix(uint8 seeds[], uint8 masks[], uint8 newmasks[])
{
    uint8 tempmask;
    uint8 i = 0,j = 0;
    for(i=0;i<16;i++)
    {
        tempmask = masks[i];
        for(j=0;j<4;j++)
        {
            tempmask =(tempmask<<(seeds[i%4]%2+1))^(seeds[j]>>(masks[i]%2+1));
        }
        newmasks[i] =tempmask;
    }
}


uint32 XM_seedToKey ( uint32 seed, uint8 *MASK ) 
{
    uint8 i = 0;
    uint8 NEWMAKS[16] = {0};
    uint8 seed_array[4] = {0};
    uint8 PKEYS[16] = {0};
    uint8 ECB_encrypted_output[16] = {0};
    uint32 Crc32 = 0xFFFFFFFFU;
    boolean FirstCrcCal = TRUE;

    uint8 Mask_Decryp[16] = {0};
    uint8 AES128KEY_temp[16] = {0};
    uint8 iv_temp[16] = {0};
    uint8 KEY_Encryp[16] = {0};
    uint8 allZeroFF = 0x03;

    memcpy(AES128KEY_temp,AES128ROOTKEY_obfuscated,16);
    memcpy(iv_temp,iv_obfuscated,16);

    deobfuscate(AES128KEY_temp);
    deobfuscate(iv_temp);

    aes_cbc_decrypt(SK128MASKBT_encrypted,16,Mask_Decryp,AES128KEY_temp,16,iv_temp,0);
    seed_array[0] = ( uint8 )((seed >> 24) & 0xFF); 
    seed_array[1] = ( uint8 )((seed >> 16) & 0xFF);
    seed_array[2] = ( uint8 )((seed >> 8) & 0xFF);
    seed_array[3] = ( uint8 )(seed & 0xFF);     
    seedmix(seed_array,Mask_Decryp,NEWMAKS);

    FBL_GetSecurityKeyForSA(KEY_Encryp);
    for(i=0; i<16; i++)
    {
        if(KEY_Encryp[i] != 0xFF)
        {
            allZeroFF &= 0xFE;
        }
        //if(KEY_Encryp[i] != 0x00)
        //{
        //    allZeroFF &= 0xFD;
        //}
    }
    if(((allZeroFF & 0x01) == 0x01)/* || ((allZeroFF & 0x02) == 0x02)*/)
    {
        ReadSecurityKeyFail = 1;
    }

    if(1 == ReadSecurityKeyFail)
    {
        for(i=0; i<16; i++)
        {
            PKEYS[i] = 0xFF;
        }
    }
    else
    {
        memcpy(AES128KEY_temp,AES128ROOTKEY_obfuscated,16);
        memcpy(iv_temp,iv_obfuscated,16);

        deobfuscate(AES128KEY_temp);
        deobfuscate(iv_temp);
        aes_cbc_decrypt(KEY_Encryp,16,PKEYS,AES128KEY_temp,16,iv_temp,0);
    }
    
    memset(iv_temp,0,16);
    memset(AES128KEY_temp,0,16);

    //Mcal_EnableAllInterrupts();
    Enable_Interrupt_Wdg_F = TRUE;
    aes_ecb_encrypt(NEWMAKS,ECB_encrypted_output,PKEYS,16);
    //Mcal_DisableAllInterrupts();

    Crc32 = Crc_CalculateCRC32(ECB_encrypted_output, 16, Crc32, FirstCrcCal);

    Enable_Interrupt_Wdg_F = FALSE;
    // FirstCrcCal = FALSE;

    return Crc32;
}
uint32 GWM_seedToKey ( uint32 STccSeed, uint32 KeyK ) {
    uint8 i;
    uint32 STccKey = 0U;
    uint32 KeyResult = 0U;
/*
    if ( seed != 0U ) {
        for ( i = 0U; i < 35U; i++ ) {
            if ( ( seed & 0x80000000U ) > 0U ) {
                seed = seed << 1U;
                seed = seed ^ MASK;
            } else {
                seed = seed << 1U;
            }
        }
    }
    key = seed;
*/
    KeyResult = (((( STccSeed >> 1 ) ^ STccSeed ) << 3 ) ^ (STccSeed >> 2));
    STccKey = KeyResult ^ KeyK;

    return STccKey;
}



int UpdateHashProcess(uint32 Address,uint32 Length )
{
    int ret = SECM_OK;
    uint32 readLength = 0;

    while ( ( Length > 0 ) && ( ret == SECM_OK ) ) 
    {

        if ( Length > SECM_HASH_BUFFER_LEN ) 
        {
            readLength = SECM_HASH_BUFFER_LEN;
        } 
        else 
        {
            readLength = Length;
        }

        FL_ReadMemory ( Address, readLength, HashDataBuffer );

        Length -= readLength;
        Address += readLength;

        //Mcal_EnableAllInterrupts();
        Enable_Interrupt_Wdg_F = TRUE;
        ret = Calculate_hash_update(HashDataBuffer,readLength);
        Enable_Interrupt_Wdg_F = FALSE;
        //Mcal_DisableAllInterrupts();
    }

    if(Length > 0)
    {
        ret = SECM_NOT_OK;
    }
    
    return ret;
}