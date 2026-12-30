#include "Dio.h"


#include "Dio_Ver.h"







#ifndef DIO_SW_MAJOR_VERSION
#error "DIO_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef DIO_SW_MINOR_VERSION
#error "DIO_SW_MINOR_VERSION is not defined. "
#endif

#ifndef DIO_SW_PATCH_VERSION
#error "DIO_SW_PATCH_VERSION is not defined. "
#endif


#if ( DIO_SW_MAJOR_VERSION != 3U )
#error "DIO_SW_MAJOR_VERSION does not match. "
#endif
#if ( DIO_SW_MINOR_VERSION != 3U )
#error "DIO_SW_MINOR_VERSION does not match. "
#endif





#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))


#define DIO_CHANNEL_BIT_MASK (0x01U)


#define DIO_NUMBER_31 (31U)
#define DIO_NUMBER_32 (32U)

#endif


#define DIO_QUOTIENT_EXTRACT_NUM (0xCDU)
#define DIO_QUOTIENT_SHIFT (11U)
#define DIO_SHIFT_FOUR (4U)
#define DIO_SHIFT_THREE (3U)


#define DIO_CHANNEL_GROUP_RESET ((uint32)16)
#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))

#define DIO_START_SEC_CODE

#include "MemMap.h"


/*
IFX_LOCAL_INLINE uint32 Dio_lIsPortAvailable31 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Dio_lIsPortAvailable40 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Dio_lIsPortAvailable ( uint32 Port );



IFX_LOCAL_INLINE uint32 Dio_lIsPortReadOnly31 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Dio_lIsPortReadOnly40 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Dio_lIsPortReadOnly ( uint32 Port );



IFX_LOCAL_INLINE uint16 Dio_lIsPinAvailable ( uint32 Port, uint8 Pin );
*/
 uint32 Dio_lIsPortAvailable31 ( uint32 Port );



 uint32 Dio_lIsPortAvailable40 ( uint32 Port );



 uint32 Dio_lIsPortAvailable ( uint32 Port );



 uint32 Dio_lIsPortReadOnly31 ( uint32 Port );



 uint32 Dio_lIsPortReadOnly40 ( uint32 Port );



 uint32 Dio_lIsPortReadOnly ( uint32 Port );



 uint16 Dio_lIsPinAvailable ( uint32 Port, uint8 Pin );

#define DIO_STOP_SEC_CODE



#include "MemMap.h"

#endif
#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))


#define DIO_START_SEC_CONST_8BIT


#include "MemMap.h"





static const uint8 Dio_kMSPortPin[] = {
    DIO_PORT_0_MSPIN,
    DIO_PORT_1_MSPIN,
    DIO_PORT_2_MSPIN,
    DIO_PORT_3_MSPIN,
    DIO_PORT_4_MSPIN,
    DIO_PORT_5_MSPIN,
    DIO_PORT_6_MSPIN,
    DIO_PORT_7_MSPIN,
    DIO_PORT_8_MSPIN,
    DIO_PORT_9_MSPIN,
    DIO_PORT_10_MSPIN,
    DIO_PORT_11_MSPIN,
    DIO_PORT_12_MSPIN,
    DIO_PORT_13_MSPIN,
    DIO_PORT_14_MSPIN,
    DIO_PORT_15_MSPIN,
    DIO_PORT_16_MSPIN,
    DIO_PORT_17_MSPIN,
    DIO_PORT_18_MSPIN,
    DIO_PORT_19_MSPIN,
    DIO_PORT_20_MSPIN,
    DIO_PORT_21_MSPIN,
    DIO_PORT_22_MSPIN,
    DIO_PORT_23_MSPIN,
    DIO_PORT_24_MSPIN,
    DIO_PORT_25_MSPIN,
    DIO_PORT_26_MSPIN,
    DIO_PORT_27_MSPIN,
    DIO_PORT_28_MSPIN,
    DIO_PORT_29_MSPIN,
    DIO_PORT_30_MSPIN,
    DIO_PORT_31_MSPIN,
    DIO_PORT_32_MSPIN,
    DIO_PORT_33_MSPIN,
    DIO_PORT_34_MSPIN,
    DIO_PORT_35_MSPIN,
    DIO_PORT_36_MSPIN,
    DIO_PORT_37_MSPIN,
    DIO_PORT_38_MSPIN,
    DIO_PORT_39_MSPIN,
    DIO_PORT_40_MSPIN,
    DIO_PORT_41_MSPIN
};


#define DIO_STOP_SEC_CONST_8BIT


#include "MemMap.h"

#endif


#define DIO_START_SEC_CONST_16BIT


#include "MemMap.h"






static const Dio_PortLevelType Dio_kMaskUndefinedPortPins[] = {
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT0,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT1,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT2,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT3,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT4,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT5,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT6,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT7,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT8,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT9,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT10,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT11,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT12,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT13,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT14,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT15,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT16,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT17,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT18,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT19,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT20,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT21,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT22,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT23,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT24,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT25,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT26,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT27,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT28,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT29,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT30,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT31,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT32,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT33,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT34,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT35,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT36,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT37,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT38,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT39,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT40,
    ( Dio_PortLevelType ) DIO_MASK_UNDEF_PINS_PORT41
};


#define DIO_STOP_SEC_CONST_16BIT


#include "MemMap.h"
#define DIO_START_SEC_CODE



#include "MemMap.h"
#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
uint8 Dio_lCheckChannelId ( uint8 ApiId, Dio_ChannelType ChannelId ) {
    uint32 PortNumber;
    uint32 Index;
    uint32 ConfigIndex;
    uint32 PortReadOnly;
    uint32 PortAvailable;
    uint32 PinAvailable;
    uint8 PinNumber;
    uint8 ErrStatus;

    ErrStatus = ( uint8 ) DIO_NO_ERROR;
    ConfigIndex = 0U;


    if ( ChannelId > DIO_MAX_VALID_PORT_PIN_ID ) {
        ErrStatus = ( uint8 ) DIO_ERROR;
    } else {

        PortNumber = ( uint32 ) Dio_lGetPortNumber ( ChannelId );
        PinNumber = ( uint8 ) Dio_lGetPinNumber ( ChannelId );

        PortAvailable = Dio_lIsPortAvailable ( PortNumber );
        PinAvailable = Dio_lIsPinAvailable ( PortNumber, PinNumber );

        if ( ( PortAvailable == 0U ) || ( PinAvailable == 0U ) ) {
            ErrStatus = ( uint8 ) DIO_ERROR;
        } else {
            for ( Index = 0U; Index <= PortNumber; Index++ ) {
                if ( Dio_lIsPortAvailable ( Index ) != 0U ) {
                    ConfigIndex++;
                }
            }

            ConfigIndex--;
            PortReadOnly = Dio_lIsPortReadOnly ( PortNumber );



            if (
                Dio_kConfigPtr->Dio_PortChannelConfigPtr[ConfigIndex].Dio_PortIdConfig
                == DIO_PORT_NOT_CONFIGURED ) {
                ErrStatus = ( uint8 ) DIO_ERROR;
            }


            else if ( Dio_lCheckAnalogChannel ( ApiId, PortReadOnly ) == DIO_ERROR ) {
                ErrStatus = ( uint8 ) DIO_ERROR;
            }


            else if ( ( ( Dio_kConfigPtr->
                          Dio_PortChannelConfigPtr[ConfigIndex].Dio_ChannelConfig ) &
                        ( ( uint32 ) 0x1U << PinNumber ) ) == 0U
                    ) {
                ErrStatus = ( uint8 ) DIO_ERROR;
            } else {

            }
        }
    }

    if ( ErrStatus == ( uint8 ) DIO_ERROR ) {
#if (DIO_DEV_ERROR_DETECT == STD_ON)


        Det_ReportError ( ( uint16 ) DIO_MODULE_ID,
                          DIO_INSTANCE_ID,
                          ApiId,
                          DIO_E_PARAM_INVALID_CHANNEL_ID
                        );
#endif

#if (DIO_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            ApiId,
            DIO_E_PARAM_INVALID_CHANNEL_ID
        );
#endif
    }

    return ( ErrStatus );
}
uint8 Dio_lCheckPortId ( uint8 ApiId, Dio_PortType PortId ) {
    uint32 Index;
    uint32 ConfigIndex;
    uint32 PortReadOnly;
    uint32 PortAvailable;
    uint8 ErrStatus;

    ErrStatus = ( uint8 ) DIO_NO_ERROR;
    ConfigIndex = 0U;

    PortAvailable = ( uint32 ) Dio_lIsPortAvailable ( ( uint32 ) PortId );


    if ( ( PortAvailable == 0U ) ) {
        ErrStatus = ( uint8 ) DIO_ERROR;
    } else {
        for ( Index = 0U; Index <= PortId; Index++ ) {
            if ( Dio_lIsPortAvailable ( Index ) != 0U ) {
                ConfigIndex++;
            }
        }

        ConfigIndex--;

        PortReadOnly = Dio_lIsPortReadOnly ( ( uint32 ) PortId );



        if ( Dio_kConfigPtr->Dio_PortChannelConfigPtr[ConfigIndex].Dio_PortIdConfig
                == DIO_PORT_NOT_CONFIGURED ) {
            ErrStatus = ( uint8 ) DIO_ERROR;
        } else if ( Dio_lCheckAnalogPort ( ApiId, PortReadOnly ) == DIO_ERROR ) {
            ErrStatus = ( uint8 ) DIO_ERROR;
        } else {

        }
    }

    if ( ErrStatus == ( uint8 ) DIO_ERROR ) {
#if (DIO_DEV_ERROR_DETECT == STD_ON)


        Det_ReportError ( ( uint16 ) DIO_MODULE_ID,
                          DIO_INSTANCE_ID,
                          ApiId,
                          DIO_E_PARAM_INVALID_PORT_ID
                        );
#endif

#if (DIO_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            ApiId,
            DIO_E_PARAM_INVALID_PORT_ID
        );
#endif
    }

    return ( ErrStatus );
}
uint8 Dio_lCheckGroupId ( uint8 ApiId, const Dio_ChannelGroupType *GroupIdPtr ) {
    uint32 PortReadOnly;
    uint32 PortAvailable;
    uint8 ErrStatus;


    ErrStatus = ( uint8 ) DIO_ERROR;


    if ( GroupIdPtr != NULL_PTR ) {
        ErrStatus = Dio_lCheckChGrpValue ( GroupIdPtr );

        if ( ErrStatus != ( uint8 ) DIO_ERROR ) {

            PortReadOnly = Dio_lIsPortReadOnly ( ( uint32 ) ( GroupIdPtr->port ) );
            PortAvailable = Dio_lIsPortAvailable ( ( uint32 ) ( GroupIdPtr->port ) );

            if ( ( ( ApiId == DIO_SID_WRITECHANNELGROUP ) && ( PortReadOnly != 0U ) )
                    || ( PortAvailable == 0U )
               ) {

                ErrStatus = ( uint8 ) DIO_ERROR;
            }

            else if ( ( ( GroupIdPtr->mask ) == 0U ) ) {
                ErrStatus = ( uint8 ) DIO_ERROR;
            }


            else if ( ( ( GroupIdPtr->mask ) &
                        ( ~ ( ( uint32 ) Dio_kMaskUndefinedPortPins[GroupIdPtr->port] ) )
                      ) != ( Dio_PortLevelType ) 0U ) {
                ErrStatus = ( uint8 ) DIO_ERROR;
            }



            else if ( ( uint32 ) ( GroupIdPtr->offset ) >
                      ( uint32 ) ( Dio_kMSPortPin[GroupIdPtr->port] ) ) {
                ErrStatus = ( uint8 ) DIO_ERROR;
            } else {

            }
        }
    }

    if ( ErrStatus == ( uint8 ) DIO_ERROR ) {
#if (DIO_DEV_ERROR_DETECT == STD_ON)


        Det_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            ApiId,
            DIO_E_PARAM_L_INVALID_GROUP
        );
#endif

#if (DIO_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError (
            ( uint16 ) DIO_MODULE_ID,
            DIO_INSTANCE_ID,
            ApiId,
            DIO_E_PARAM_L_INVALID_GROUP
        );
#endif
    }

    return ( ErrStatus );

}

#endif

#if (DIO_SAFETY_ENABLE == STD_ON)
uint8 Dio_lCheckPortLevel ( Dio_PortType PortId, Dio_PortLevelType Level ) {
    uint8 ErrStatus;


    ErrStatus = ( uint8 ) DIO_ERROR;

    if ( ( Level & ( ~ ( ( uint32 ) Dio_kMaskUndefinedPortPins[PortId] ) ) )
            == ( Dio_PortLevelType ) 0U ) {
        ErrStatus = ( uint8 ) DIO_NO_ERROR;
    }

    return ( ErrStatus );
}
#endif
Dio_PortLevelType Dio_ReadChannelGroup
(
    const Dio_ChannelGroupType *ChannelGroupIdPtr
) {
    Ifx_P *GetPortAddressPtr;
    Dio_PortLevelType RetVal;

#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))


    RetVal = ( Dio_PortLevelType ) STD_LOW;

    if (
        Dio_lErrorCheckChannelGroupDet ( ChannelGroupIdPtr, DIO_SID_READCHANNELGROUP )
        == DIO_NO_ERROR
    )
#endif
    {



        GetPortAddressPtr = Dio_lGetPortAdr ( ChannelGroupIdPtr->port );
        RetVal = ( Dio_PortLevelType ) ( DIO_SFR_RUNTIME_USER_MODE_READ32\
                                         ( GetPortAddressPtr->IN.U ) & ( uint32 ) ChannelGroupIdPtr->mask );


        RetVal = ( RetVal >> ChannelGroupIdPtr->offset );
    }

    return ( RetVal );
}
void Dio_WriteChannelGroup
(
    const Dio_ChannelGroupType *ChannelGroupIdPtr,
    Dio_PortLevelType Level
) {





    volatile Ifx_P *GetPortAddressPtr;
    uint32 PortVal;
    uint32 PortResetVal;

#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))

    if (
        Dio_lErrorCheckChannelGroupDet ( ChannelGroupIdPtr, DIO_SID_WRITECHANNELGROUP )
        == DIO_NO_ERROR )
#endif
    {



        PortVal = ( uint32 ) ( ( ( uint32 ) Level << ChannelGroupIdPtr->offset ) & \
                               ChannelGroupIdPtr->mask );


        PortResetVal = ( ( ~PortVal ) & ( ( uint32 ) ChannelGroupIdPtr->mask ) );

        PortVal = ( PortVal | ( PortResetVal << DIO_CHANNEL_GROUP_RESET ) );



        GetPortAddressPtr = Dio_lGetPortAdr ( ChannelGroupIdPtr->port );




        DIO_SFR_RUNTIME_USER_MODE_WRITE32 ( ( GetPortAddressPtr->OMR.U ), PortVal );
    }
}
Dio_LevelType Dio_ReadChannel ( Dio_ChannelType ChannelId ) {
    uint32 PinPosition;
    Dio_LevelType RetVal;
    Ifx_P *GetPortAddressPtr;


    RetVal = ( Dio_LevelType ) STD_LOW;


#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))

    if ( Dio_lErrorCheckChannelDet ( ChannelId, DIO_SID_READCHANNEL )
            == DIO_NO_ERROR )
#endif
    {



        GetPortAddressPtr = Dio_lGetPortAdr ( Dio_lGetPortNumber ( ChannelId ) );


        PinPosition = ( ( uint32 ) 0x01U << Dio_lGetPinNumber ( ChannelId ) );


        if ( ( PinPosition & ( DIO_SFR_RUNTIME_USER_MODE_READ32\
                               ( GetPortAddressPtr->IN.U ) ) ) != ( Dio_LevelType ) STD_LOW ) {
            RetVal = ( Dio_LevelType ) STD_HIGH;
        }
    }

    return RetVal;
}

void Dio_WriteChannel ( Dio_ChannelType ChannelId, Dio_LevelType Level ) {

    volatile Ifx_P *GetPortAddressPtr;
    uint32 OmrVal;

    OmrVal = DIO_OMR_RESET_BIT;

#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))

    if ( Dio_lErrorCheckChannelDet ( ChannelId, DIO_SID_WRITECHANNEL )
            == DIO_NO_ERROR )
#endif
    {
#if(DIO_SAFETY_ENABLE == STD_ON)

        if ( ( Level == ( Dio_LevelType ) STD_LOW ) ||
                ( Level == ( Dio_LevelType ) STD_HIGH ) )
#endif
        {


            if ( Level != ( Dio_LevelType ) STD_LOW ) {
                OmrVal = 0x01U;
            }

            GetPortAddressPtr = Dio_lGetPortAdr ( Dio_lGetPortNumber ( ChannelId ) );

            DIO_SFR_RUNTIME_USER_MODE_WRITE32 ( ( GetPortAddressPtr->OMR.U ),
                                                ( ( unsigned_int ) ( OmrVal << Dio_lGetPinNumber ( ChannelId ) ) ) );
        }

#if (DIO_SAFETY_ENABLE == STD_ON)
        else {
            SafeMcal_ReportError (
                ( uint16 ) DIO_MODULE_ID,
                DIO_INSTANCE_ID,
                DIO_SID_WRITECHANNEL,
                DIO_E_PARAM_INVALID_LEVEL );
        }

#endif
    }
}
Dio_PortLevelType Dio_ReadPort ( Dio_PortType PortId ) {
    Ifx_P *GetPortAddressPtr;
    Dio_PortLevelType RetVal;




#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))


    RetVal = ( Dio_PortLevelType ) STD_LOW;

    if ( Dio_lErrorCheckPortDet ( PortId, DIO_SID_READPORT )
            == DIO_NO_ERROR )
#endif
    {




        GetPortAddressPtr = Dio_lGetPortAdr ( PortId );
        RetVal = ( ( Dio_PortLevelType ) DIO_SFR_RUNTIME_USER_MODE_READ32\
                   ( GetPortAddressPtr->IN.U ) & Dio_kMaskUndefinedPortPins[PortId] );
    }

    return ( RetVal );
}
void Dio_WritePort ( Dio_PortType PortId, Dio_PortLevelType Level ) {





    volatile Ifx_P *GetPortAddressPtr;
    uint32 LocalRegData;


#if((DIO_SAFETY_ENABLE == STD_ON) || (DIO_DEV_ERROR_DETECT == STD_ON))

    if ( Dio_lErrorCheckPortDet ( PortId, DIO_SID_WRITEPORT )
            == DIO_NO_ERROR )
#endif
    {

#if(DIO_SAFETY_ENABLE == STD_ON)

        if ( Dio_lCheckPortLevel ( PortId, Level ) == DIO_NO_ERROR ) {
#endif




            GetPortAddressPtr = Dio_lGetPortAdr ( PortId );
            LocalRegData = ( uint32 ) Level & DIO_OUT_MASK;
            DIO_SFR_RUNTIME_USER_MODE_WRITE32 ( ( GetPortAddressPtr->OUT.U ), \
                                                LocalRegData );
#if(DIO_SAFETY_ENABLE == STD_ON)
        } else {
            SafeMcal_ReportError (
                ( uint16 ) DIO_MODULE_ID,
                DIO_INSTANCE_ID,
                DIO_SID_WRITEPORT,
                DIO_E_PARAM_INVALID_LEVEL
            );
        }

#endif
    }
}





#if((DIO_DEV_ERROR_DETECT == STD_ON) || (DIO_SAFETY_ENABLE == STD_ON))
//IFX_LOCAL_INLINE uint32 Dio_lIsPortAvailable31 ( uint32 Port ) {
uint32 Dio_lIsPortAvailable31 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( DIO_CHANNEL_BIT_MASK ) << ( Port ) ) &
               ( ( uint32 ) DIO_PORTS_AVAILABLE_00_31 )
             );
    return ( RetVal );
}
//IFX_LOCAL_INLINE uint32 Dio_lIsPortAvailable40 ( uint32 Port ) {
uint32 Dio_lIsPortAvailable40 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( DIO_CHANNEL_BIT_MASK ) << ( Port - DIO_NUMBER_32 ) ) &
               ( ( uint32 ) DIO_PORTS_AVAILABLE_32_40 )
             );
    return ( RetVal );
}
//IFX_LOCAL_INLINE uint32 Dio_lIsPortAvailable ( uint32 Port ) {
uint32 Dio_lIsPortAvailable ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( Port > DIO_NUMBER_31 ) ? ( Dio_lIsPortAvailable40 ( Port ) ) :
               ( Dio_lIsPortAvailable31 ( Port ) )
             );
    return ( RetVal );
}
//IFX_LOCAL_INLINE uint32 Dio_lIsPortReadOnly31 ( uint32 Port ) {
uint32 Dio_lIsPortReadOnly31 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( DIO_CHANNEL_BIT_MASK ) << ( Port ) ) &
               ( ( uint32 ) DIO_PORTS_READONLY_00_31 )
             );
    return ( RetVal );
}
//IFX_LOCAL_INLINE uint32 Dio_lIsPortReadOnly40 ( uint32 Port ) {
uint32 Dio_lIsPortReadOnly40 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( DIO_CHANNEL_BIT_MASK ) << ( Port - DIO_NUMBER_32 ) ) &
               ( ( uint32 ) DIO_PORTS_READONLY_32_40 )
             );
    return ( RetVal );
}
//IFX_LOCAL_INLINE uint32 Dio_lIsPortReadOnly ( uint32 Port ) {
uint32 Dio_lIsPortReadOnly ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( Port <= DIO_NUMBER_31 ) ? ( Dio_lIsPortReadOnly31 ( Port ) ) :
               ( Dio_lIsPortReadOnly40 ( Port ) )
             );
    return ( RetVal );
}
//IFX_LOCAL_INLINE uint16 Dio_lIsPinAvailable ( uint32 Port, uint8 Pin ) {
uint16 Dio_lIsPinAvailable ( uint32 Port, uint8 Pin ) {
    uint16 RetVal;

    RetVal = ( ( uint16 ) ( ( uint32 ) DIO_CHANNEL_BIT_MASK << ( Pin ) ) &
               Dio_kMaskUndefinedPortPins[Port] );
    return RetVal;
}

#endif
Dio_PortType Dio_lGetPortNumber ( Dio_ChannelType ChannelId ) {
    Dio_PortType RetVal;

    RetVal = ( Dio_PortType ) ( ( ChannelId &
                                  ( uint16 ) DIO_4_TO_11_MASK ) >> ( uint16 ) DIO_PORT_NUM_OFFSET
                              );
    return ( RetVal );
}
Ifx_P *Dio_lGetPortAdr ( Dio_PortType PortNumber ) {
    Ifx_P *RetVal;
    uint8 Quotient;
    Quotient = ( uint8 ) ( ( ( uint16 ) PortNumber * ( uint16 ) DIO_QUOTIENT_EXTRACT_NUM ) >>
                           DIO_QUOTIENT_SHIFT );



    RetVal = ( ( Ifx_P * ) ( void * ) &P00_OUT +
               ( ( uint8 ) ( Quotient << DIO_SHIFT_FOUR ) + ( PortNumber - ( ( uint8 )
                       ( Quotient << DIO_SHIFT_THREE ) + ( uint8 ) ( Quotient << 1U ) ) ) )
             );

    return ( RetVal );
}
uint8 Dio_lGetPinNumber ( Dio_ChannelType ChannelId ) {
    uint8 RetVal;

    RetVal = ( uint8 ) ( ChannelId & ( uint16 ) DIO_PIN_LOW4_MASK );
    return ( RetVal );
}


#define DIO_STOP_SEC_CODE



#include "MemMap.h"
