#include "Dio.h"


#include "Dio_Ver.h"







#ifndef DIO_AR_RELEASE_MAJOR_VERSION
#error "DIO_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DIO_AR_RELEASE_MINOR_VERSION
#error "DIO_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef DIO_AR_RELEASE_REVISION_VERSION
#error "DIO_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if ( DIO_AR_RELEASE_MAJOR_VERSION != 4U)
#error "DIO_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( DIO_AR_RELEASE_MINOR_VERSION != 0U )
#error "DIO_AR_RELEASE_MINOR_VERSION does not match. "
#endif


#if (DIO_DEV_ERROR_DETECT == STD_ON)

#ifndef DET_AR_RELEASE_MAJOR_VERSION
#error "DET_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DET_AR_RELEASE_MINOR_VERSION
#error "DET_AR_RELEASE_MINOR_VERSION is not defined. "
#endif


#if (IFX_DET_VERSION_CHECK == STD_ON)

#if ( DET_AR_RELEASE_MAJOR_VERSION != 4U )
#error "DET_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( DET_AR_RELEASE_MINOR_VERSION != 0U )
#error "DET_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif

#endif






#define DIO_PORT_IOCR0_REG_OFFSET (4U)





#if((DIO_LOADABLE_USED == STD_ON) || (DIO_CONFIG_COUNT > 1U))
#define DIO_START_SEC_VAR_32BIT
#include "MemMap.h"

const Dio_ConfigType *Dio_kConfigPtr;

#define DIO_STOP_SEC_VAR_32BIT


#include "MemMap.h"
#else
#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
#if(DIO_PB_FIXED_ADDRESS == STD_ON)
#define DIO_START_SEC_CONST_32BIT
#include "MemMap.h"

const Dio_ConfigType * const Dio_kConfigPtr = &Dio_ConfigRoot[0];

#define DIO_STOP_SEC_CONST_32BIT


#include "MemMap.h"
#else
#define DIO_START_SEC_VAR_32BIT
#include "MemMap.h"

const Dio_ConfigType *Dio_kConfigPtr;

#define DIO_STOP_SEC_VAR_32BIT


#include "MemMap.h"
#endif
#endif
#endif

#if (DIO_DEV_ERROR_DETECT == STD_ON)
#define DIO_START_SEC_VAR_8BIT


#include "MemMap.h"



static uint8 Dio_InitStatus;
#define DIO_STOP_SEC_VAR_8BIT


#include "MemMap.h"
#endif





#if(DIO_DEV_ERROR_DETECT == STD_ON)


#define DIO_START_SEC_CODE



#include "MemMap.h"


static uint8 Dio_lcheckDetStatus ( uint8 ApiId );


#define DIO_STOP_SEC_CODE



#include "MemMap.h"

#endif







#define DIO_START_SEC_CODE



#include "MemMap.h"
void Dio_Init ( const Dio_ConfigType *ConfigPtr ) {
#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
    uint8 DetError;
#if(DIO_PB_FIXED_ADDRESS == STD_OFF)

    if ( ConfigPtr == NULL_PTR ) {
        DetError = 1U;
    }

#else

    if ( ConfigPtr != Dio_kConfigPtr ) {
        DetError = 1U;
    }

#endif

#if(DIO_SAFETY_ENABLE == STD_ON)
    else if ( ( ConfigPtr->Dio_MarkerCheckValue ) !=
              ( ( ( uint32 ) DIO_MODULE_ID << DIO_MODULEID_SHIFT_VAL ) | DIO_INSTANCE_ID ) ) {
        DetError = 1U;
    }

#endif
    else {
        DetError = 0U;
    }

    if ( DetError != 1U )
#endif
    {

#if((DIO_LOADABLE_USED == STD_ON) || (DIO_CONFIG_COUNT > 1U))
        Dio_kConfigPtr = ConfigPtr;
#else
#if((DIO_PB_FIXED_ADDRESS == STD_OFF) && \
        ((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON)))
        Dio_kConfigPtr = ConfigPtr;
#else
        UNUSED_PARAMETER ( ConfigPtr )
#endif
#endif

#if(DIO_DEV_ERROR_DETECT == STD_ON)
        Dio_InitStatus = DIO_INITIALIZED;
#endif
    }

#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
    else {
#if(DIO_DEV_ERROR_DETECT == STD_ON)

        Det_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            DIO_SID_INIT,
            DIO_E_PARAM_CONFIG );
#endif

#if(DIO_SAFETY_ENABLE == STD_ON)

        SafeMcal_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            DIO_SID_INIT,
            DIO_E_PARAM_CONFIG );
#endif
    }

#endif

}

#if (DIO_INITCHECK_API == STD_ON)
Std_ReturnType Dio_InitCheck ( const Dio_ConfigType *ConfigPtr ) {
    Std_ReturnType RetVal;

    RetVal = E_NOT_OK;

    if ( Dio_kConfigPtr == ConfigPtr ) {
        RetVal = E_OK;
    }

    return ( RetVal );
}
#endif


#if (DIO_FLIP_CHANNEL_API == STD_ON)
Dio_LevelType Dio_FlipChannel ( Dio_ChannelType ChannelId ) {
    Ifx_P *GetPortAddressPtr;
    uint32 OmrVal;
    uint32 PinNumber;
    uint32 PinPosition;
    Dio_LevelType RetVal;
    volatile uint32 *IocrRegPtr;

    RetVal = ( Dio_LevelType ) STD_LOW;
    OmrVal = DIO_OMR_RESET_BIT;

#if(DIO_DEV_ERROR_DETECT == STD_ON)

    if ( Dio_lcheckDetStatus ( DIO_SID_FLIPCHANNEL ) == DIO_NO_ERROR )
#endif
    {


#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))

        if ( Dio_lCheckChannelId ( DIO_SID_FLIPCHANNEL, ChannelId ) ==
                ( uint8 ) DIO_NO_ERROR )
#endif
        {

            GetPortAddressPtr = Dio_lGetPortAdr ( Dio_lGetPortNumber ( ChannelId ) );





            IocrRegPtr = ( ( volatile uint32* ) ( volatile void* ) GetPortAddressPtr +
                           DIO_PORT_IOCR0_REG_OFFSET );
            PinNumber = Dio_lGetPinNumber ( ChannelId );


            PinPosition = ( ( uint32 ) 0x01U << Dio_lGetPinNumber ( ChannelId ) );


            if ( ( PinPosition & ( DIO_SFR_RUNTIME_USER_MODE_READ32\
                                   ( GetPortAddressPtr->IN.U ) ) ) != ( Dio_LevelType ) STD_LOW ) {

                RetVal = ( Dio_LevelType ) STD_HIGH;
            }




            if ( ( ( DIO_SFR_RUNTIME_USER_MODE_READ32 ( * ( IocrRegPtr + \
                     ( PinNumber / DIO_NUM_FOUR ) ) ) >> DIO_IOCR0_BIT_SHIFT_COUNT ( PinNumber ) ) \
                    & ( uint32 ) DIO_PORT_DIR_MSK ) != ( uint32 ) DIO_PORT_PIN_IN ) {

                if ( RetVal == STD_LOW ) {
                    RetVal = ( Dio_LevelType ) STD_HIGH;
                    OmrVal = 0x01U;
                } else {
                    RetVal = ( Dio_LevelType ) STD_LOW;
                }

                DIO_SFR_RUNTIME_USER_MODE_WRITE32 ( GetPortAddressPtr->OMR.U, \
                                                    ( unsigned_int ) ( OmrVal << PinNumber ) );
            }
        }
    }

    return RetVal;
}
#endif

#if(DIO_DEV_ERROR_DETECT == STD_ON)
static uint8 Dio_lcheckDetStatus ( uint8 ApiId ) {
    if ( Dio_InitStatus != DIO_INITIALIZED ) {
        Det_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            ApiId,
            DIO_E_UNINIT );
    }

    return Dio_InitStatus;
}
#endif


#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
uint8 Dio_lErrorCheckChannelGroupDet (
    const Dio_ChannelGroupType *ChannelGroupIdPtr,
    uint8 ApiId ) {
    uint8 RetVal;
    RetVal = DIO_ERROR;

#if(DIO_DEV_ERROR_DETECT == STD_ON)

    if ( Dio_lcheckDetStatus ( ApiId ) == ( uint8 ) DIO_NO_ERROR )
#endif
    {


        if ( Dio_lCheckGroupId ( ApiId, ChannelGroupIdPtr ) == ( uint8 ) DIO_NO_ERROR ) {
            RetVal = DIO_NO_ERROR;
        }
    }

    return RetVal;
}
uint8 Dio_lErrorCheckChannelDet (
    Dio_ChannelType ChannelId,
    uint8 ApiId ) {
    uint8 RetVal;

    RetVal = DIO_ERROR;

#if(DIO_DEV_ERROR_DETECT == STD_ON)

    if ( Dio_lcheckDetStatus ( ApiId ) == ( uint8 ) DIO_NO_ERROR )
#endif
    {


        if ( Dio_lCheckChannelId ( ApiId, ChannelId ) == ( uint8 ) DIO_NO_ERROR ) {
            RetVal = DIO_NO_ERROR;
        }
    }

    return RetVal;
}
uint8 Dio_lErrorCheckPortDet ( Dio_PortType PortId, uint8 ApiId ) {
    uint8 RetVal;
    RetVal = DIO_ERROR;

#if(DIO_DEV_ERROR_DETECT == STD_ON)

    if ( Dio_lcheckDetStatus ( ApiId ) == ( uint8 ) DIO_NO_ERROR )
#endif
    {


        if ( Dio_lCheckPortId ( ApiId, PortId ) == ( uint8 ) DIO_NO_ERROR ) {
            RetVal = DIO_NO_ERROR;
        }
    }

    return RetVal;
}
uint8 Dio_lCheckChGrpValue ( const Dio_ChannelGroupType *GroupIdPtr ) {
#if((DIO_CONFIG_COUNT == 1U) || (DIO_CH_GRP_SET_U > 1U))
    uint32 Index;
#endif
    uint8 ErrStatus = DIO_ERROR;

#if(DIO_CONFIG_COUNT == 1U)

    for ( Index = 0U; Index < ( Dio_kConfigPtr->Dio_ChannelGroupConfigSize ); Index++ ) {


        if ( GroupIdPtr == & ( Dio_kConfigPtr->Dio_ChannelGroupConfigPtr[Index] ) ) {

            ErrStatus = ( uint8 ) DIO_NO_ERROR;
            break;
        }
    }

#else
#if(DIO_CH_GRP_SET_U == 1U)

    if ( GroupIdPtr == & ( Dio_kConfigPtr->Dio_ChGrpIdMap[0U] ) ) {

        ErrStatus = ( uint8 ) DIO_NO_ERROR;
    }

#elif(DIO_CH_GRP_SET_U > 1U)

    for ( Index = 0U; Index < ( DIO_CH_GRP_SET_U ); Index++ ) {
        if ( GroupIdPtr == & ( Dio_kConfigPtr->Dio_ChGrpIdMap[Index] ) ) {

            ErrStatus = ( uint8 ) DIO_NO_ERROR;
            break;
        }
    }

#else
    UNUSED_PARAMETER ( GroupIdPtr )
#endif
#endif

    return ErrStatus;
}
uint8 Dio_lCheckAnalogChannel ( uint8 ApiId, uint32 PortReadOnly ) {
    uint8 ErrStatus;
    ErrStatus = ( uint8 ) DIO_NO_ERROR;

#if( DIO_FLIP_CHANNEL_API == STD_ON )

    if ( ( ( ApiId == DIO_SID_WRITECHANNEL ) ||
            ( ApiId == DIO_SID_FLIPCHANNEL )
         ) && ( PortReadOnly != 0U )
       ) {

        ErrStatus = ( uint8 ) DIO_ERROR;
    }

#else

    if ( ( ApiId == DIO_SID_WRITECHANNEL ) && ( PortReadOnly != 0U ) ) {

        ErrStatus = ( uint8 ) DIO_ERROR;
    }

#endif
    return ErrStatus;
}
uint8 Dio_lCheckAnalogPort ( uint8 ApiId, uint32 PortReadOnly ) {
    uint8 ErrStatus;
    ErrStatus = ( uint8 ) DIO_NO_ERROR;

    if ( ( ApiId == DIO_SID_WRITEPORT ) && ( PortReadOnly != 0U ) ) {

        ErrStatus = ( uint8 ) DIO_ERROR;
    }

    return ErrStatus;
}

#endif


#define DIO_STOP_SEC_CODE



#include "MemMap.h"
