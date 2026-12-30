#ifndef DIO_H
#define DIO_H







#include "Std_Types.h"


#include "Mcal.h"


#include "IfxPort_reg.h"


#include "Dio_Cfg.h"

#if (DIO_DEV_ERROR_DETECT == STD_ON)

#include "Det.h"
#endif

#if (DIO_SAFETY_ENABLE == STD_ON)
#include "SafetyReport.h"
#endif
#if ((DIO_USER_MODE_INIT_API_ENABLE == STD_ON) || \
     (DIO_USER_MODE_RUNTIME_API_ENABLE == STD_ON) || \
     (DIO_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))
#include "Dio_Protect.h"
#endif





#define DIO_VENDOR_ID (17U)

#define DIO_MODULE_ID (120U)




#define DIO_READBACK_SUPPORT (TRUE)





#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))

#define DIO_E_PARAM_INVALID_CHANNEL_ID ((uint8)0x0A)

#define DIO_E_PARAM_INVALID_PORT_ID ((uint8)0x14)


#define DIO_E_PARAM_INVALID_GROUP ((uint8)0x1F)


#define DIO_E_PARAM_L_INVALID_GROUP (DIO_E_PARAM_INVALID_GROUP)



#define DIO_E_UNINIT ((uint8)0xAA)





#define DIO_E_PARAM_CONFIG ((uint8)0x10)

#define DIO_E_PARAM_POINTER ((uint8)0x20)
#define DIO_SID_READCHANNEL ((uint8)0)

#define DIO_SID_WRITECHANNEL ((uint8)1U)

#define DIO_SID_READPORT ((uint8)2U)

#define DIO_SID_WRITEPORT ((uint8)3U)

#define DIO_SID_READCHANNELGROUP ((uint8)4U)

#define DIO_SID_WRITECHANNELGROUP ((uint8)5U)

#define DIO_SID_GETVERSIONINFO ((uint8)18U)

#define DIO_SID_INIT ((uint8)16U)

#if( DIO_FLIP_CHANNEL_API == STD_ON )

#define DIO_SID_FLIPCHANNEL ((uint8)17U)
#endif


#define DIO_NO_ERROR (1U)
#define DIO_ERROR (0U)

#if (DIO_SAFETY_ENABLE == STD_ON)


#define DIO_MODULEID_SHIFT_VAL (16U)


#define DIO_E_PARAM_INVALID_LEVEL ((uint8)0x21)

#endif

#endif


#define DIO_INSTANCE_ID ((uint8)0)


#define DIO_PORT_NOT_CONFIGURED ((uint8)0)
#define DIO_PORT_CONFIGURED ((uint8)1U)


#define DIO_OMR_RESET_BIT (0x10000U)


#define DIO_PORT_DIR_MSK (0x80U)


#define DIO_PORT_PIN_IN ((uint16)((uint16)(DIO_PORT_PC_DIR_IN) << \
                                                (DIO_PORT_IOCR_PC_POS)) \
                              )


#define DIO_PORT_PC_DIR_IN ((uint16)(0x0000))

#define DIO_PORT_IOCR_PC_POS ((uint16)(4U))
#define DIO_NUM_EIGHT (8U)
#define DIO_NUM_FOUR (4U)
#define DIO_IOCR0_PIN_SHIFT_MASK (0x000000F8U)



#define DIO_IOCR0_BIT_SHIFT_COUNT(Pin) ((DIO_NUM_EIGHT) * \
                                             ((Pin) % (DIO_NUM_FOUR)))


#define DIO_PIN_IOCR0_SETMASK(Pin) (DIO_IOCR0_PIN_SHIFT_MASK << \
                                              DIO_IOCR0_BIT_SHIFT_COUNT(Pin))
#define DIO_OUT_MASK (0x0000FFFFU)

#if (DIO_USER_MODE_RUNTIME_API_ENABLE == STD_ON)
#if (DIO_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define DIO_SFR_RUNTIME_USER_MODE_WRITE32(reg, value) \
                           (DIO_RUNTIME_USER_MODE_OS_API_WRITE32(reg, value))


#define DIO_SFR_RUNTIME_USER_MODE_READ32(reg) \
                                     (DIO_RUNTIME_USER_MODE_OS_API_READ32(reg))
#else


#define DIO_SFR_RUNTIME_USER_MODE_WRITE32(reg, value) ((reg) = (value) )


#define DIO_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)
#endif
#else


#define DIO_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define DIO_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)
#endif
typedef uint8 Dio_LevelType;





typedef uint16 Dio_ChannelType;





typedef uint8 Dio_PortType;


typedef uint16 Dio_PortLevelType;




typedef struct Dio_ChannelGroupType {

    Dio_PortLevelType mask;

    uint8 offset;

    Dio_PortType port;
} Dio_ChannelGroupType;

typedef struct Dio_PortChannelIdType {

    uint32 Dio_PortIdConfig;

    uint32 Dio_ChannelConfig;
} Dio_PortChannelIdType;

typedef struct Dio_ConfigType {
#if(DIO_SAFETY_ENABLE == STD_ON)
    uint32 Dio_MarkerCheckValue;
#endif

    const Dio_PortChannelIdType* Dio_PortChannelConfigPtr;

#if(DIO_CONFIG_COUNT == 1U)


    const Dio_ChannelGroupType* Dio_ChannelGroupConfigPtr;

    uint32 Dio_ChannelGroupConfigSize;

#else




#if(DIO_CH_GRP_SET_U > 0U)
    const Dio_ChannelGroupType Dio_ChGrpIdMap[DIO_CH_GRP_SET_U];
#endif

#if(DIO_PORTPIN_SET_U > 0U)
    const uint16 Dio_PortPinIdMap[DIO_PORTPIN_SET_U];
#endif

    const uint8 Dio_PortIdMap[DIO_PORT_SET_U];

#endif

} Dio_ConfigType;







#define DIO_START_SEC_POSTBUILDCFG
#include "MemMap.h"

extern const struct Dio_ConfigType Dio_ConfigRoot[DIO_CONFIG_COUNT];

#define DIO_STOP_SEC_POSTBUILDCFG
#include "MemMap.h"

#if((DIO_LOADABLE_USED == STD_ON) || (DIO_CONFIG_COUNT > 1U))

#define DIO_START_SEC_VAR_32BIT
#include "MemMap.h"






extern const struct Dio_ConfigType *Dio_kConfigPtr;

#define DIO_STOP_SEC_VAR_32BIT
#include "MemMap.h"

#endif
#define DIO_START_SEC_CODE

#include "MemMap.h"
extern void Dio_Init
(
    const Dio_ConfigType *ConfigPtr
);

#if (DIO_INITCHECK_API == STD_ON)
extern Std_ReturnType Dio_InitCheck
(
    const Dio_ConfigType *ConfigPtr
);
#else


#define Dio_InitCheck(ConfigPtr) (ERROR_Dio_InitCheck_NOT_SELECTED)
#endif
extern Dio_LevelType Dio_ReadChannel
(
    Dio_ChannelType ChannelId
);
extern void Dio_WriteChannel
(
    Dio_ChannelType ChannelId,
    Dio_LevelType Level
);


#if (DIO_FLIP_CHANNEL_API == STD_ON)
extern Dio_LevelType Dio_FlipChannel
(
    Dio_ChannelType ChannelId
);
#else


#define Dio_FlipChannel(ChannelId) (ERROR_Dio_FlipChannel_NOT_SELECTED)
#endif
extern Dio_PortLevelType Dio_ReadPort
(
    Dio_PortType PortId
);
extern void Dio_WritePort
(
    Dio_PortType PortId,
    Dio_PortLevelType Level
);
extern Dio_PortLevelType Dio_ReadChannelGroup
(
    const Dio_ChannelGroupType *ChannelGroupIdPtr
);
extern void Dio_WriteChannelGroup
(
    const Dio_ChannelGroupType *ChannelGroupIdPtr,
    Dio_PortLevelType Level
);

 extern uint32 Dio_lIsPortAvailable31 ( uint32 Port );



 extern uint32 Dio_lIsPortAvailable40 ( uint32 Port );



 extern uint32 Dio_lIsPortAvailable ( uint32 Port );



 extern uint32 Dio_lIsPortReadOnly31 ( uint32 Port );



 extern uint32 Dio_lIsPortReadOnly40 ( uint32 Port );



 extern uint32 Dio_lIsPortReadOnly ( uint32 Port );



 extern uint16 Dio_lIsPinAvailable ( uint32 Port, uint8 Pin );



#if ( (DIO_VERSION_INFO_API == STD_ON) && (DIO_DEV_ERROR_DETECT == STD_ON) )




#define Dio_GetVersionInfo(VersionInfoPtr) \
{ \
                                                                               \
    if ((VersionInfoPtr) == NULL_PTR) \
    { \


\
Det_ReportError ( \
                  ( uint16 ) DIO_MODULE_ID, \
                  DIO_INSTANCE_ID, \
                  DIO_SID_GETVERSIONINFO, \
                  DIO_E_PARAM_POINTER ); \
} \
else \ {
        \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = DIO_VENDOR_ID; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = DIO_MODULE_ID; \
        \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
                ( uint8 ) DIO_SW_MAJOR_VERSION; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
                ( uint8 ) DIO_SW_MINOR_VERSION; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
                ( uint8 ) DIO_SW_PATCH_VERSION; \
    } \
}
#elif ( (DIO_VERSION_INFO_API == STD_ON) && (DIO_DEV_ERROR_DETECT == STD_OFF) )




#define Dio_GetVersionInfo(VersionInfoPtr) \
{ \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = DIO_VENDOR_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = DIO_MODULE_ID; \
                                                                               \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                       (uint8)DIO_SW_MAJOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                       (uint8)DIO_SW_MINOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                       (uint8)DIO_SW_PATCH_VERSION; \
}
#else


#define Dio_GetVersionInfo(VersionInfoPtr) \
                                      (ERROR_Dio_VersionInfo_NOT_SELECTED)
#endif





#define DIO_STOP_SEC_CODE

#include "MemMap.h"

#endif
