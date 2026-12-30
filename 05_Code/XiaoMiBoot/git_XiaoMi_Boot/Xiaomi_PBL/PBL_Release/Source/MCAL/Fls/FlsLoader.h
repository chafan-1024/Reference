#ifndef FLSLOADER_H
#define FLSLOADER_H





#include "Std_Types.h"
#include "Mcal.h"



#include "FlsLoader_Cfg.h"


#if ( FLSLOADER_DEV_ERROR_DETECT == STD_ON )
#include "Det.h"
#endif
#define FLSLOADER_VENDOR_ID ((uint16)17U)


#define FLSLOADER_MODULE_ID ((uint16)255U)


#define FLSLOADER_E_OK ((FlsLoader_ReturnType)0x0)

#define FLSLOADER_E_NOT_OK ((FlsLoader_ReturnType)0x1)

#define FLSLOADER_E_LOCKED ((FlsLoader_ReturnType)0x2)


#define FLSLOADER_E_ROMVERSION ((FlsLoader_ReturnType)0x3)


#define FLSLOADER_E_BUSY ((FlsLoader_ReturnType)0x5)




#if (FLSLOADER_DEV_ERROR_DETECT == STD_ON)


#define FLSLOADER_E_PARAM_IGNORED ((uint8)0x0)

#define FLSLOADER_E_UNLOCKED ((uint8)0x1)

#define FLSLOADER_E_PARAM_LENGTH ((uint8)0x2)

#define FLSLOADER_E_PARAM_ADDRESS ((uint8)0x3)

#define FLSLOADER_E_UNINIT ((uint8)0x4)

#define FLSLOADER_E_PARAM_POINTER ((uint8)0x6)





#define FLSLOADER_SID_INIT ((uint8)0x0)

#define FLSLOADER_SID_DEINIT ((uint8)0x1)

#define FLSLOADER_SID_WRITE ((uint8)0x2)

#define FLSLOADER_SID_ERASE ((uint8)0x3)

#define FLSLOADER_SID_LOCK ((uint8)0x4)

#define FLSLOADER_SID_UNLOCK ((uint8)0x5)

#define FLSLOADER_SID_GETVERSIONINFO ((uint8)0x7)

#endif


#define FLSLOADER_SIZE_16K ((0x00004000U))
#define FLSLOADER_SIZE_64K ((0x00010000U))
#define FLSLOADER_SIZE_128K ((0x00020000U))
typedef uint32 FlsLoader_ValueType;






typedef uint32 volatile FlsLoader_AddressType;





typedef uint32 FlsLoader_LengthType;





typedef uint32 FlsLoader_ReturnType;




typedef void FlsLoader_ConfigType;
#define FLSLOADER_START_SEC_CODE
#include "MemMap.h"
#if ((FLSLOADER_VERSION_INFO_API == STD_ON) && \
     (FLSLOADER_DEV_ERROR_DETECT == STD_ON))




#define FlsLoader_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) != NULL_PTR) \
  { \

\
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = FLSLOADER_MODULE_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = FLSLOADER_VENDOR_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
        ( uint8 ) FLSLOADER_SW_MAJOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
        ( uint8 ) FLSLOADER_SW_MINOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
        ( uint8 ) FLSLOADER_SW_PATCH_VERSION; \
} \
else \ {
        \
        Det_ReportError ( \
                          ( uint16 ) FLSLOADER_MODULE_ID, \
                          FLSLOADER_INSTANCE_ID, \
                          FLSLOADER_SID_GETVERSIONINFO, \
                          FLSLOADER_E_PARAM_POINTER \
                        ); \
    } \

    \
}
#elif (FLSLOADER_VERSION_INFO_API == STD_ON) && \
       (FLSLOADER_DEV_ERROR_DETECT == STD_OFF)




#define FlsLoader_GetVersionInfo(VersionInfoPtr) \
{ \
  if ((VersionInfoPtr) != NULL_PTR) \
  { \

\
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = FLSLOADER_MODULE_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = FLSLOADER_VENDOR_ID; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
        ( uint8 ) FLSLOADER_SW_MAJOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
        ( uint8 ) FLSLOADER_SW_MINOR_VERSION; \
\
( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
        ( uint8 ) FLSLOADER_SW_PATCH_VERSION; \
} \
}

#else





#define FlsLoader_GetVersionInfo(VersioninfoPtr) \
ERROR_FlsLoader_GetVersionInfo_NOT_SELECTED

#endif
extern FlsLoader_ReturnType FlsLoader_Init ( const FlsLoader_ConfigType* Address );



#if (FLSLOADER_DEINIT_API == STD_ON)
extern FlsLoader_ReturnType FlsLoader_DeInit ( void );

#else

#define FlsLoader_DeInit() \
ERROR_FlsLoader_DeInit_NOT_SELECTED

#endif

#define FLSLOADER_STOP_SEC_CODE
#include "MemMap.h"

#define FLSLOADER_START_SEC_WRITE_CODE
#include "MemMap.h"
extern FlsLoader_ReturnType FlsLoader_Write (
    FlsLoader_AddressType TargetAddress,
    FlsLoader_LengthType Length,
    const uint8 *SourceAddressPtr );
extern FlsLoader_ReturnType FlsLoader_Erase (
    FlsLoader_AddressType TargetAddress,
    FlsLoader_LengthType Length
);
extern void FlsLoader_lEraseComSeq ( FlsLoader_AddressType TargetAddress,
                                     FlsLoader_LengthType Length );
#define FLSLOADER_STOP_SEC_WRITE_CODE
#include "MemMap.h"

#define FLSLOADER_START_SEC_CODE
#include "MemMap.h"

#if (FLSLOADER_LOCK_UNLOCK_API == STD_ON)
extern FlsLoader_ReturnType FlsLoader_Lock ( void );

#else




#define FlsLoader_Lock() ERROR_FlsLoader_Lock_NOT_SELECTED

#endif


#if (FLSLOADER_LOCK_UNLOCK_API == STD_ON)
extern FlsLoader_ReturnType FlsLoader_UnLock (
    FlsLoader_AddressType TargetAddress,
    FlsLoader_ValueType* Password );

#else




#define FlsLoader_UnLock(TargetAddress,Password) \
                             ERROR_FlsLoader_UnLock_NOT_SELECTED

#endif


#define FLSLOADER_STOP_SEC_CODE
#include "MemMap.h"

#endif
