#ifndef FLASH_H
#define FLASH_H



#include "Std_Types.h"
#include "Fls_Cfg.h"



#define kFlashOk (0x00U)
#define kFlashFailed (0x01U)
#define kFlashLocked (0x02U)
#define kFlashRomVersion (0x03U)
#define kFlashInvalidSize (0x04U)
#define kFlashBusy (0x05U)




typedef uint8 tMajorVersion;


typedef uint8 tMinorVersion;


typedef uint8 tBugfixVersion;


typedef uint16 tFlashResult;


typedef uint32 tFlashAddress;


typedef uint32 tFlashLength;


typedef uint8 tFlashData;


typedef void ( * tWDTriggerFct ) ( void );


typedef struct {

    tBugfixVersion patchLevel;


    tMajorVersion minorNumber;


    tMinorVersion majorNumber;


    uint8 reserved1;


    tFlashResult errorCode;


    uint16 reserved2;



    tFlashAddress address;


    tFlashLength length;


    const tFlashData *data;


    tWDTriggerFct wdTriggerFct;

} tFlashParam;


typedef void ( * tFlashFct ) ( tFlashParam* flashParam );


typedef struct {

    const uint8 mcuType;


    const uint8 maskType;


    const uint8 fctEnable;


    const uint8 interface;


    const tFlashFct flashInitFct;


    const tFlashFct flashDeInitFct;


    const tFlashFct flashEraseFct;


    const tFlashFct flashWriteFct;

} tFlash_InfoType;


extern const tFlash_InfoType* BLFlash_InfoPtr;



extern void Flash_Init ( tFlashParam* flashParam );
extern void Flash_Deinit ( tFlashParam* flashParam );
extern void Flash_Erase ( tFlashParam* flashParam );
extern void Flash_Write ( tFlashParam* flashParam );
uint8 GetFctEnableStatus(void);

#endif
