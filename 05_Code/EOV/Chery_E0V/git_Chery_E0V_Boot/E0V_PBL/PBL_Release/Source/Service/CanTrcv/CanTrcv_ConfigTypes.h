#ifndef CANTRCV_CONFIGTYPES_H_
#define CANTRCV_CONFIGTYPES_H_


typedef void ( *CanTrcv_User_SetMode ) ( CanTrcv_TrcvModeType );
typedef void ( *CanTrcv_User_GetMode ) ( CanTrcv_TrcvModeType* );



typedef struct {
#if 0


#endif
    CanTrcv_TrcvModeType CanTrcvInitState;
#if 0



#endif
    uint8 CanTrcvChannelId;
    CanTrcv_User_SetMode CanTrcvUserSetMode;
    CanTrcv_User_GetMode CanTrcvUserGetMode;
    boolean CanTrcvEnableStatus;
    boolean CanTrcvPnSupport;
    boolean CanTrcvWakeupByBus;
    boolean CanTrcv_Arc_EOL;
} Can_TrcvChannelType;

typedef struct {
    const Can_TrcvChannelType* CanTrcvChannel;
} CanTrcv_ConfigType;

#endif
