#include "IfxFlash_reg.h"
#include "IfxSrc_reg.h"
#include "FlsLoader_Local.h"
#include "FlsLoader.h"
#include "Fls.h"
#include "Wdg_MCP131.h"






#if(FLS_USED == STD_OFF)
#include "FL_Cfg.h"

#else


#define kFlash_Sector_Uninit (0U)

#define kFlash_Sector_Erase (1U)

#define kFlash_Sector_Program (2U)

#define FLSLOADER_START_SEC_CONST_32BIT
#include "MemMap.h"

const tFlash_InfoType BLFlash_Info = {
    TFLASH_DRIVER_VERSION_MCUTYPE,
    TFLASH_DRIVER_VERSION_MASKTYPE,
    0x01U,
    TFLASH_DRIVER_VERSION_INTERFACE,
    &Flash_Init,
    &Flash_Deinit,
    &Flash_Erase,
    &Flash_Write,
};
const uint32 WDT_CNT_Write = 100;

#define FLSLOADER_STOP_SEC_CONST_32BIT
#include "MemMap.h"

const tFlash_InfoType* BLFlash_InfoPtr = &BLFlash_Info;

#if(FLSLOADER_DERIVATIVE == FLSLOADER_TC22X)
#define FLSLOADER_START_SEC_CONST_32BIT
#include "MemMap.h"
static const uint32 tFlash_SectorOffset[FLSLOADER_NUM_OF_PF0_SECTORS] = {
    FLSLOADER_PF_S0,
    FLSLOADER_PF_S1,
    FLSLOADER_PF_S2,
    FLSLOADER_PF_S3,
    FLSLOADER_PF_S4,
    FLSLOADER_PF_S5,
    FLSLOADER_PF_S6,
    FLSLOADER_PF_S7,
    FLSLOADER_PF_S8,
    FLSLOADER_PF_S9,
    FLSLOADER_PF_S10,
    FLSLOADER_PF_S11,
    FLSLOADER_PF_S12,
    FLSLOADER_PF_S13,
    FLSLOADER_PF_S14,
    FLSLOADER_PF_S15,
    FLSLOADER_PF_S16,
    FLSLOADER_PF_S17,
    FLSLOADER_PF_S18,
    FLSLOADER_PF_S19,
    FLSLOADER_PF_S20,
    FLSLOADER_PF_S21,
    FLSLOADER_PF_S22
};
#define FLSLOADER_STOP_SEC_CONST_32BIT
#include "MemMap.h"
#else
#error "MCU Type Not Support! FlashDriver"
#endif






#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE boolean tFlash_AddrCheck ( uint32 addr, uint32 length );

IFX_LOCAL_INLINE uint8 tFlash_GetSectorIndex ( uint32 addr );

IFX_LOCAL_INLINE boolean tFlash_CheckWriteAddrAlign ( uint32 addr );

IFX_LOCAL_INLINE boolean tFlash_CheckWriteDataLengthAlign ( uint32 length );


IFX_LOCAL_INLINE boolean tFlash_Compare ( const uint32 flashaddr, const uint32 bufferaddr, const uint32 length );

IFX_LOCAL_INLINE boolean tFlash_BlankCheck ( const uint32 flashaddr, const uint32 length );

#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"

#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"



#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
void Flash_Init ( tFlashParam* flashParam ) {
    tFlashResult Ret = kFlashFailed;

    if ( ( FLASH_DRIVER_VERSION_PATCH == flashParam->patchLevel ) &&
            ( FLASH_DRIVER_VERSION_MINOR == flashParam->minorNumber ) &&
            ( FLASH_DRIVER_VERSION_MAJOR == flashParam->majorNumber ) ) {
        Ret = kFlashOk;
    } else {
        Ret = kFlashFailed;
    }

    if ( kFlashOk == Ret ) {

        Ret = ( tFlashResult ) FlsLoader_Init ( NULL_PTR );
    } else {
        ;
    }

    flashParam->errorCode = Ret;
}

#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
void Flash_Deinit ( tFlashParam* flashParam ) {
    flashParam->data = NULL_PTR;
    flashParam->length = 0U;

    flashParam->errorCode = ( tFlashResult ) FlsLoader_DeInit();
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
void Flash_Erase ( tFlashParam* flashParam ) {
    boolean addrCheck;
    tFlashAddress eraseAddr = flashParam->address;
    tFlashLength eraseLength = flashParam->length;
    uint8 startsectorNum = FLSLOADER_INV;
    uint8 endsectornum = FLSLOADER_INV;

    if ( kFlashOk == flashParam->errorCode ) {

        addrCheck = tFlash_AddrCheck ( flashParam->address, flashParam->length );

        if ( addrCheck == TRUE ) {
            startsectorNum = tFlash_GetSectorIndex ( eraseAddr );
            endsectornum = tFlash_GetSectorIndex ( eraseAddr + eraseLength - 1U );

#if((FLSLOADER_DERIVATIVE == FLSLOADER_TC22X) || \
 (FLSLOADER_DERIVATIVE == FLSLOADER_TC23X))

            while ( startsectorNum <= endsectornum ) {
                eraseAddr = tFlash_SectorOffset[startsectorNum] + FLSLOADER_PFLASH0_START_ADDRESS;
#if 0

                if ( ( endsectornum - startsectorNum + 1U ) > 4U ) {
                    eraseSectornum = 4U;
                    startsectorNum += eraseSectornum;
                } else {
                    eraseSectornum = endsectornum - startsectorNum + 1U;
                    startsectorNum = endsectornum + 1U;
                }

#endif

                // if ( flashParam->wdTriggerFct != NULL_PTR ) {
                //     flashParam->wdTriggerFct();
                // }

                flashParam->errorCode = ( tFlashResult ) FlsLoader_Erase ( eraseAddr, 1U );
                startsectorNum++;
            }

#if 0

            if ( flashParam->wdTriggerFct != NULL_PTR ) {
                flashParam->wdTriggerFct();
            }

            flashParam->errorCode = ( tFlashResult ) FlsLoader_Erase ( eraseAddr, eraseSectornum );


            if ( flashParam->wdTriggerFct != NULL_PTR ) {
                flashParam->wdTriggerFct();
            }

#endif
#else
#error "MCU Type Not Support! FlashDriver"
#endif
        } else {

            flashParam->errorCode = kFlashFailed;
        }
    }
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
void Flash_Write ( tFlashParam* flashParam ) {
    tFlashAddress writeAddr = flashParam->address;
    FlsLoader_LengthType writeLength = ( FlsLoader_LengthType ) flashParam->length;
    const uint8 *writeData = flashParam->data;
    FlsLoader_LengthType phraseSize = 0U;
    boolean parameterCheck = FALSE;
    uint32 wdtcnt_write = 0;

    if ( kFlashOk == flashParam->errorCode ) {

        parameterCheck = tFlash_AddrCheck ( writeAddr, flashParam->length );

        if ( TRUE == parameterCheck ) {

            parameterCheck = tFlash_CheckWriteAddrAlign ( writeAddr );
        } else {
            flashParam->errorCode = kFlashInvalidSize;
        }

        if ( TRUE == parameterCheck ) {

            parameterCheck = tFlash_CheckWriteDataLengthAlign ( writeLength );
        } else {
            flashParam->errorCode = kFlashInvalidSize;
        }

        if ( parameterCheck == TRUE ) {
            while ( ( writeLength > 0 ) && ( kFlashOk == flashParam->errorCode ) ) {

                // if ( flashParam->wdTriggerFct != NULL_PTR ) {
                //     flashParam->wdTriggerFct();
                // }

                if ( writeLength > FLASH_P_BURST_PAGE_SIZE ) {
                    phraseSize = FLASH_P_BURST_PAGE_SIZE;
                    writeLength -= FLASH_P_BURST_PAGE_SIZE;
                } else {
                    phraseSize = writeLength;
                    writeLength = 0U;
                }

                flashParam->errorCode = ( tFlashResult ) FlsLoader_Write ( writeAddr, phraseSize, writeData );


                writeAddr += phraseSize;
                writeData += phraseSize;
            }
        } else {

            flashParam->errorCode = kFlashFailed;
        }
    }

    return;
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE boolean tFlash_AddrCheck ( uint32 addr, uint32 length ) {
    boolean checkPass = FALSE;

    if ( ( addr >= FLSLOADER_PFLASH0_START_ADDRESS ) && ( ( addr + length ) <= ( FLSLOADER_PFLASH0_END + 1U ) ) ) {

        checkPass = TRUE;
    }

    return checkPass;
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"

IFX_LOCAL_INLINE uint8 tFlash_GetSectorIndex ( uint32 addr ) {
#if((FLSLOADER_DERIVATIVE == FLSLOADER_TC22X) || \
 (FLSLOADER_DERIVATIVE == FLSLOADER_TC23X))
    uint8 SectorIndex = 0U;

    uint32 AddrOffset = addr - FLSLOADER_PFLASH0_START_ADDRESS;

    for ( SectorIndex = FLSLOADER_NUM_OF_PF0_SECTORS; SectorIndex > 0U; SectorIndex-- ) {
        if ( AddrOffset >= tFlash_SectorOffset[SectorIndex - 1U] ) {
            break;
        } else {
            ;
        }
    }

    if ( 0U == SectorIndex ) {
        SectorIndex = FLSLOADER_INV;
    } else {
        SectorIndex -= 1U;
    }

    return SectorIndex;
#else
#error "MCU Type Not Support! FlashDriver"
#endif
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE boolean tFlash_CheckWriteAddrAlign ( uint32 addr ) {
#if((FLSLOADER_DERIVATIVE == FLSLOADER_TC22X) || \
 (FLSLOADER_DERIVATIVE == FLSLOADER_TC23X))
    boolean Ret = FALSE;

    if ( 0U == ( FLASH_WRITE_ADDR_ALIGN & addr ) ) {
        Ret = TRUE;
    } else {
        ;
    }

    return Ret;
#else
#error "MCU Type Not Support! FlashDriver"
#endif
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE boolean tFlash_CheckWriteDataLengthAlign ( uint32 length ) {
#if((FLSLOADER_DERIVATIVE == FLSLOADER_TC22X) || \
 (FLSLOADER_DERIVATIVE == FLSLOADER_TC23X))
    boolean Ret = FALSE;

    if ( 0U == ( length % FLASH_P_WRITE_PAGE_SIZE_ALIGN ) ) {
        Ret = TRUE;
    } else {
        ;
    }

    return Ret;
#else
#error "MCU Type Not Support! FlashDriver"
#endif
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"

IFX_LOCAL_INLINE boolean tFlash_Compare ( const uint32 flashaddr, const uint32 bufferaddr, const uint32 length ) {


    uint32 * const pflashdata = ( uint32 * ) flashaddr;
    uint32 * const pbufferdata = ( uint32 * ) bufferaddr;

    const uint32 bufferlength = length >> 2U;

    boolean Ret = TRUE;
    uint32 dataindex = 0U;

    for ( dataindex = 0U; dataindex < bufferlength; dataindex++ ) {
        if ( pflashdata[dataindex] != pbufferdata[dataindex] ) {
            Ret = FALSE;
            break;
        } else {
            ;
        }
    }

    return Ret;
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"


#define FLSLOADER_START_SEC_CODE


#include "MemMap.h"

IFX_LOCAL_INLINE boolean tFlash_BlankCheck ( const uint32 flashaddr, const uint32 length ) {


    uint32 * const pflashdata = ( uint32 * ) flashaddr;

    const uint32 banklength = length >> 2U;

    boolean Ret = TRUE;
    uint32 dataindex = 0U;

    for ( dataindex = 0U; dataindex < banklength; dataindex++ ) {
        if ( pflashdata[dataindex] != FLASH_ERASED_VALUE_MASK ) {
            Ret = FALSE;
            break;
        } else {
            ;
        }
    }

    return Ret;
}
#define FLSLOADER_STOP_SEC_CODE


#include "MemMap.h"
uint8 GetFctEnableStatus(void)
{
    return BLFlash_Info.fctEnable;
}
#endif
