#ifndef DIO_VER_H
#define DIO_VER_H







#include "Dio.h"






#define DIO_CONSTANT_10 (10U)
#define DIO_CONSTANT_16 (16U)


#define DIO_PIN_LOW4_MASK (0x0FU)


#define DIO_4_TO_11_MASK (0x0FF0U)

#if (DIO_DEV_ERROR_DETECT == STD_ON)

#define DIO_INITIALIZED (1U)
#define DIO_NOT_INITIALIZED (0U)
#endif


#define DIO_PORT_NUM_OFFSET (4U)





#if ((DIO_LOADABLE_USED == STD_OFF) && (DIO_CONFIG_COUNT == 1U))
#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
#if(DIO_PB_FIXED_ADDRESS == STD_ON)
#define DIO_START_SEC_CONST_32BIT
#include "MemMap.h"


extern const Dio_ConfigType * const Dio_kConfigPtr;

#define DIO_STOP_SEC_CONST_32BIT
#include "MemMap.h"
#else
#define DIO_START_SEC_VAR_32BIT
#include "MemMap.h"


extern const Dio_ConfigType *Dio_kConfigPtr;

#define DIO_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif
#endif
#endif





#define DIO_START_SEC_CODE

#include "MemMap.h"

#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))



extern uint8 Dio_lCheckChannelId ( uint8 ApiId, Dio_ChannelType ChannelId );


extern uint8 Dio_lCheckGroupId ( uint8 ApiId,
                                 const Dio_ChannelGroupType *GroupIdPtr );



extern uint8 Dio_lCheckPortId ( uint8 ApiId, Dio_PortType PortId );


extern uint8 Dio_lErrorCheckChannelGroupDet (
    const Dio_ChannelGroupType *ChannelGroupIdPtr,
    uint8 ApiId
);


extern uint8 Dio_lErrorCheckChannelDet (
    Dio_ChannelType ChannelId,
    uint8 ApiId
);


extern uint8 Dio_lErrorCheckPortDet ( Dio_PortType PortId, uint8 ApiId );


extern uint8 Dio_lCheckChGrpValue ( const Dio_ChannelGroupType *GroupIdPtr );

extern uint8 Dio_lCheckAnalogChannel ( uint8 ApiId, uint32 PortReadOnly );

extern uint8 Dio_lCheckAnalogPort ( uint8 ApiId, uint32 PortReadOnly );


#endif

#if(DIO_SAFETY_ENABLE == STD_ON)
extern uint8 Dio_lCheckPortLevel ( Dio_PortType PortId, Dio_PortLevelType Level );
#endif



extern Dio_PortType Dio_lGetPortNumber ( Dio_ChannelType ChannelId );


extern Ifx_P *Dio_lGetPortAdr ( Dio_PortType PortNumber );



extern uint8 Dio_lGetPinNumber ( Dio_ChannelType ChannelId );

#define DIO_STOP_SEC_CODE

#include "MemMap.h"





#endif
