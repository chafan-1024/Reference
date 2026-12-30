#include "IfxPort_reg.h"



#include "Mcal.h"



#include "Port.h"


#include "Port_Ver.h"


#if (PORT_SAFETY_ENABLE == STD_ON)
#include "SafetyReport.h"
#endif
#define PORT_DATA_OFS_CTL (0U)

#define PORT_DATA_OFS_LEVEL (4U)


#if (PORT_SET_PIN_MODE_API == STD_ON)

#define PORT_DATA_OFS_MODE (7U)

#endif


#if (PORT_SET_PIN_DIRECTION_API == STD_ON)

#if (PORT_SET_PIN_MODE_API == STD_ON)

#define PORT_DATA_OFS_DIR (8U)

#define PORT_DATA_OFS_CTL2 (9U)

#else

#define PORT_DATA_OFS_DIR (7U)

#define PORT_DATA_OFS_CTL2 (8U)

#endif
#endif

#if((PORT_SET_PIN_DIRECTION_API == STD_ON) || (PORT_SET_PIN_MODE_API == STD_ON))

#define PORT_DIR_MSK (0x80U)
#endif


#define PORT_IOCR0_REG_OFFSET (4U)


#define PORT_PCSR_REG_OFFSET (0x19U)

#if(PORT_DEV_ERROR_DETECT == STD_ON)

#define PORT_INITIALIZED ((uint8)1)
#endif




#define PORT_PIN_0_3 (0x000F)
#define PORT_PIN_4_7 (0x00F0)
#define PORT_PIN_8_11 (0x0F00)
#define PORT_PIN_12_15 (0xF000)


#define PORT_PDR1_MASK (0xFF00U)

#if((PORT_SET_PIN_DIRECTION_API == STD_ON) || (PORT_SET_PIN_MODE_API == STD_ON))

#define PORT_NUMBER_OFFSET (4U)


#define PORT_NUM_LOW8_MASK (0x000000FFU)


#define PORT_PIN_LOW4_MASK (0x0FU)

#endif


#define PORT_LOWER_16BIT_MASK (0x0000FFFFU)


#define PORT_16BIT_SHIFTVALUE (16U)
#define PORT_NUM_EIGHT (8U)
#define PORT_NUM_FOUR (4U)


#define PORT_CONSTANT_16 (16U)
#define PORT_CONSTANT_10 (10U)
#define PORT_NUMBER_32 (32U)
#define PORT_NUMBER_31 (31U)
#define PORT_CONSTANT_0x01 (0x01U)


#if (PORT_SET_PIN_MODE_API == STD_ON)
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))


#define AVAILABLE_MODE_MASK ((Port_PinModeType)(0xC7U))

#endif
#endif



#define PORT_PIN_MAX_NUMBER (15U)


#define PORT_ENDINIT_TIMEOUT (150000U)


#define PORT_IOCR0_PIN_SHIFT_MASK (0x000000F8U)



#define PORT_IOCR0_BIT_SHIFT_COUNT(Pin) (PORT_NUM_EIGHT * \
                                              ((Pin) % (PORT_NUM_FOUR)))



#define PORT_PIN_IOCR0_SETMASK(Pin) ((uint32)PORT_IOCR0_PIN_SHIFT_MASK << \
                                               PORT_IOCR0_BIT_SHIFT_COUNT(Pin))



#define PORT_PIN_IOCR0_CLEARMASK(Pin) (~PORT_PIN_IOCR0_SETMASK(Pin))

#if (PORT_SET_PIN_MODE_API == STD_ON)
#define PORT_IOCR0_MODE_SHIFT_MASK (0x00000038U)


#define PORT_IOCR0_MODE_CLEARMASK(Pin) (~((uint32)PORT_IOCR0_MODE_SHIFT_MASK \
                                        << PORT_IOCR0_BIT_SHIFT_COUNT(Pin)))
#endif
#define PORT_START_SEC_CODE

#include "MemMap.h"


IFX_LOCAL_INLINE void Port_lIOInit ( void );


IFX_LOCAL_INLINE void Port_lPDRInit ( void );


IFX_LOCAL_INLINE Ifx_P *Port_lAdr ( uint32 PortNumber );



IFX_LOCAL_INLINE uint32 Port_lIsPortAvailable31 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Port_lIsPortAvailable40 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Port_lIsPortAvailable ( uint32 Port );


IFX_LOCAL_INLINE uint32 Port_lIsPortReadOnly31 ( uint32 Port );


IFX_LOCAL_INLINE uint32 Port_lIsPortReadOnly40 ( uint32 Port );


IFX_LOCAL_INLINE uint32 Port_lIsPortReadOnly ( uint32 Port );



IFX_LOCAL_INLINE uint16 Port_lIsPinAvailable ( uint32 Port, uint32 Pin );



IFX_LOCAL_INLINE uint16 Port_lIsPortPdr1Available ( uint32 Port );



IFX_LOCAL_INLINE uint16 Port_lIsPortIocrAvailable ( uint32 Port, uint16 Pin );

#if (PORT_SET_PIN_MODE_API == STD_ON)
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))



IFX_LOCAL_INLINE uint32 Port_lModeErrChk
(
    uint8 Dir, Port_PinModeType Mode, uint32 ConfigIndex, uint32 PinNumber
);
IFX_LOCAL_INLINE uint8 Port_lChkPin
(
    Port_PinType Pin, uint32 PortNo, uint32 PinNo
);
#endif

#endif




IFX_LOCAL_INLINE uint32 Port_lPinLevel ( uint32 Level );

#if((PORT_SET_PIN_DIRECTION_API == STD_ON) || (PORT_SET_PIN_MODE_API == STD_ON))

IFX_LOCAL_INLINE uint32 Port_lNumber ( Port_PinType Pin );


IFX_LOCAL_INLINE uint32 Port_lPinNumber ( Port_PinType Pin );
#endif



IFX_LOCAL_INLINE uint32 Port_lIsPortPCSRAvailable31 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Port_lIsPortPCSRAvailable40 ( uint32 Port );



IFX_LOCAL_INLINE uint32 Port_lIsPortPCSRAvailable ( uint32 Port );

#if (PORT_INIT_CHECK_API == STD_ON)
IFX_LOCAL_INLINE uint8 Port_lChkIocr ( uint32 PortNo, const uint32 *DataPtr );
IFX_LOCAL_INLINE uint8 Port_lChkPDR ( uint32 PortNo, uint32 Data_PDR0,
                                      uint32 Data_PDR1 );
#endif

#define PORT_STOP_SEC_CODE



#include "MemMap.h"
#define PORT_START_SEC_CONST_16BIT


#include "MemMap.h"


static const uint16 Port_kAvailablePins[] = {
    PORT_AVAILABLE_PINS_PORT0,
    PORT_AVAILABLE_PINS_PORT1,
    PORT_AVAILABLE_PINS_PORT2,
    PORT_AVAILABLE_PINS_PORT3,
    PORT_AVAILABLE_PINS_PORT4,
    PORT_AVAILABLE_PINS_PORT5,
    PORT_AVAILABLE_PINS_PORT6,
    PORT_AVAILABLE_PINS_PORT7,
    PORT_AVAILABLE_PINS_PORT8,
    PORT_AVAILABLE_PINS_PORT9,
    PORT_AVAILABLE_PINS_PORT10,
    PORT_AVAILABLE_PINS_PORT11,
    PORT_AVAILABLE_PINS_PORT12,
    PORT_AVAILABLE_PINS_PORT13,
    PORT_AVAILABLE_PINS_PORT14,
    PORT_AVAILABLE_PINS_PORT15,
    PORT_AVAILABLE_PINS_PORT16,
    PORT_AVAILABLE_PINS_PORT17,
    PORT_AVAILABLE_PINS_PORT18,
    PORT_AVAILABLE_PINS_PORT19,
    PORT_AVAILABLE_PINS_PORT20,
    PORT_AVAILABLE_PINS_PORT21,
    PORT_AVAILABLE_PINS_PORT22,
    PORT_AVAILABLE_PINS_PORT23,
    PORT_AVAILABLE_PINS_PORT24,
    PORT_AVAILABLE_PINS_PORT25,
    PORT_AVAILABLE_PINS_PORT26,
    PORT_AVAILABLE_PINS_PORT27,
    PORT_AVAILABLE_PINS_PORT28,
    PORT_AVAILABLE_PINS_PORT29,
    PORT_AVAILABLE_PINS_PORT30,
    PORT_AVAILABLE_PINS_PORT31,
    PORT_AVAILABLE_PINS_PORT32,
    PORT_AVAILABLE_PINS_PORT33,
    PORT_AVAILABLE_PINS_PORT34,
    PORT_AVAILABLE_PINS_PORT35,
    PORT_AVAILABLE_PINS_PORT36,
    PORT_AVAILABLE_PINS_PORT37,
    PORT_AVAILABLE_PINS_PORT38,
    PORT_AVAILABLE_PINS_PORT39,
    PORT_AVAILABLE_PINS_PORT40,
    PORT_AVAILABLE_PINS_PORT41
};

#define PORT_STOP_SEC_CONST_16BIT


#include "MemMap.h"



#if(PORT_PB_FIXEDADDR == STD_OFF)
#define PORT_START_SEC_VAR_32BIT


#include "MemMap.h"


static const Port_ConfigType *Port_kConfigPtr;

#define PORT_STOP_SEC_VAR_32BIT


#include "MemMap.h"

#endif

#if(PORT_PB_FIXEDADDR == STD_ON)
#define PORT_START_SEC_CONST_32BIT


#include "MemMap.h"


static const Port_ConfigType * const Port_kConfigPtr = &Port_ConfigRoot[0];


#define PORT_STOP_SEC_CONST_32BIT


#include "MemMap.h"
#endif


#if(PORT_DEV_ERROR_DETECT == STD_ON)

#define PORT_START_SEC_VAR_8BIT


#include "MemMap.h"


static uint8 Port_InitStatus;

#define PORT_STOP_SEC_VAR_8BIT


#include "MemMap.h"
#endif
#define PORT_START_SEC_CODE


#include "MemMap.h"
void Port_Init ( const Port_ConfigType * ConfigPtr ) {
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
    uint8 ErrStatus;
    ErrStatus = 0U;

#if(PORT_PB_FIXEDADDR == STD_OFF)

    if ( ConfigPtr == NULL_PTR ) {


#if (PORT_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                          PORT_SID_INIT, PORT_E_PARAM_CONFIG );
#endif



#if (PORT_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                               PORT_SID_INIT, PORT_E_PARAM_CONFIG );
#endif

        ErrStatus = 1U;
    }

#else

    if ( ConfigPtr != Port_kConfigPtr ) {


#if (PORT_DEV_ERROR_DETECT == STD_ON)
        Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                          PORT_SID_INIT, PORT_E_PARAM_CONFIG );
#endif



#if (PORT_SAFETY_ENABLE == STD_ON)
        SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                               PORT_SID_INIT, PORT_E_PARAM_CONFIG );
#endif

        ErrStatus = 1U;
    }

#endif

#if (PORT_SAFETY_ENABLE == STD_ON)

    if ( ( ErrStatus != 1U ) &&
            ( ConfigPtr->PortMarker != ( ( uint32 ) PORT_MODULE_ID << 16U ) ) ) {

        SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                               PORT_SID_INIT, PORT_E_PARAM_CONFIG );
        ErrStatus = 1U;

    }

#endif

#endif



#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

    if ( ErrStatus == 0U )
#endif
    {




#if(PORT_PB_FIXEDADDR == STD_OFF)
        Port_kConfigPtr = ConfigPtr;
#else

        UNUSED_PARAMETER ( ConfigPtr )
#endif


        Port_lIOInit();

#if(PORT_DEV_ERROR_DETECT == STD_ON)

        Port_InitStatus = PORT_INITIALIZED;
#endif
    }
}


#if (PORT_INIT_CHECK_API == STD_ON)
Std_ReturnType Port_InitCheck ( const Port_ConfigType * ConfigPtr ) {

    uint8 ErrStatus;
    uint8 ErrPdr;
    uint32 PortNumber;


    uint8 ConfigIndex;
    Ifx_P *PortAddressPtr;

    const uint32 *DataPtr;
    const Port_n_ConfigType *ConfigDataPtr;

    const uint32 *PCSRDataPtr;
    volatile uint32 *PCSRRegPtr;

    uint8 LevelFlag;
    uint8 IocrFlag;


    uint8 PCSRFlag;

    ErrStatus = E_OK;
    ConfigIndex = 0U;
    LevelFlag = 1U;
    PCSRFlag = 1U;


    if ( Port_kConfigPtr != ConfigPtr ) {

        ErrStatus = E_NOT_OK;
    } else {

        PCSRDataPtr = ( const uint32* ) ( const void* )
                      ( Port_kConfigPtr->Port_PCSRConfigTypePtr );

        for ( PortNumber = 0U; PortNumber <= PORT_MAX_NUMBER ; PortNumber++ ) {


            if ( Port_lIsPortAvailable ( PortNumber ) != 0U ) {





                PortAddressPtr = Port_lAdr ( PortNumber );





                ErrPdr = Port_lChkPDR ( PortNumber,
                                        Port_kConfigPtr->PortConfigSetPtr[ConfigIndex].DriverStrength0,
                                        Port_kConfigPtr->PortConfigSetPtr[ConfigIndex].DriverStrength1 );

                if ( ErrPdr == 0U ) {


                    ConfigDataPtr = ( Port_kConfigPtr->PortConfigSetPtr ) + ConfigIndex ;


                    DataPtr = ( const uint32 * ) ( const void* ) ( ConfigDataPtr );




                    if ( Port_lIsPortReadOnly ( PortNumber ) == 0U ) {


                        if ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->OUT.U ) == \
                                ( * ( DataPtr + PORT_DATA_OFS_LEVEL ) ) ) {
                            LevelFlag = 0U;
                        }
                    } else {
                        LevelFlag = 0U;
                    }

                    if ( LevelFlag == 0U ) {



                        IocrFlag = Port_lChkIocr ( PortNumber, DataPtr );

                        if ( IocrFlag == 0U ) {

                            if ( Port_lIsPortPCSRAvailable ( PortNumber ) != 0U ) {


                                PCSRRegPtr = ( ( volatile uint32* )
                                               ( volatile void* ) PortAddressPtr +
                                               PORT_PCSR_REG_OFFSET );

                                if ( PORT_SFR_INIT_USER_MODE_READ32 ( *PCSRRegPtr ) \
                                        == *PCSRDataPtr ) {
                                    PCSRFlag = 0U;
                                }


                                PCSRDataPtr++;
                            }

                            else {
                                PCSRFlag = 0U;
                            }
                        }
                    }
                }

                if ( PCSRFlag != 0U ) {
                    ErrStatus = E_NOT_OK;
                    break;
                }

                ConfigIndex++;
            }

            LevelFlag = 1U;
            PCSRFlag = 1U;

            if ( PortNumber == PORT_MAX_NUMBER ) {


                if ( PORT_SFR_INIT_USER_MODE_READ32 ( P40_PDISC.U ) != \
                        Port_kConfigPtr->PDiscSet[0U] ) {
                    ErrStatus = E_NOT_OK;
                }


                if ( PORT_SFR_INIT_USER_MODE_READ32 ( P41_PDISC.U ) != \
                        Port_kConfigPtr->PDiscSet[1U] ) {
                    ErrStatus = E_NOT_OK;
                }
            }
        }
    }

    return ( ErrStatus );
}
IFX_LOCAL_INLINE uint8 Port_lChkPDR ( uint32 PortNo, uint32 Data_PDR0,
                                      uint32 Data_PDR1 ) {
    uint8 ErrPdr = 0U;
    uint32 PortReadOnly;
    Ifx_P *PortAddressPtr;

    PortAddressPtr = Port_lAdr ( PortNo );
    PortReadOnly = Port_lIsPortReadOnly ( PortNo );

    if ( ( PortNo < PORT_MAX_NUMBER ) && ( PortReadOnly == 0U ) ) {
        if ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->PDR0.U ) != Data_PDR0 ) {
            ErrPdr = 1U;
        }

        if ( Port_lIsPortPdr1Available ( PortNo ) != 0U ) {

            if ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->PDR1.U ) != Data_PDR1 ) {
                ErrPdr = 1U;
            }
        }
    }

    return ( ErrPdr );
}
IFX_LOCAL_INLINE uint8 Port_lChkIocr ( uint32 PortNo, const uint32 *DataPtr ) {
    uint8 RetVal;
    Ifx_P *PortAddressPtr;
    uint32 Index;
    uint16 PinAvailable;
    uint32 PinMask;
    uint8 PinPosition;

    RetVal = 0U;

    PortAddressPtr = Port_lAdr ( PortNo );

    if ( Port_lIsPortIocrAvailable ( PortNo, ( uint16 ) PORT_PIN_0_3 ) != 0U ) {
        PinPosition = 0U;
        PinMask = 0U;

        for ( Index = 0U; Index < 4U ; Index++ ) {

            PinAvailable = Port_lIsPinAvailable ( PortNo, Index );

            if ( PinAvailable ) {
                PinMask |= ( ( uint32 ) 0xF8U << PinPosition );
            }

            PinPosition += 8U;
        }

        if ( ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->IOCR0.U ) & PinMask ) != \
                ( ( *DataPtr ) & PinMask ) ) {
            RetVal = 1U;
        }
    }


    DataPtr++;

    if ( Port_lIsPortIocrAvailable ( PortNo, ( uint16 ) PORT_PIN_4_7 ) != 0U ) {
        PinPosition = 0U;
        PinMask = 0U;

        for ( Index = 4U; Index < 8U ; Index++ ) {

            PinAvailable = Port_lIsPinAvailable ( PortNo, Index );

            if ( PinAvailable ) {
                PinMask |= ( ( uint32 ) 0xF8U << PinPosition );
            }

            PinPosition += 8U;
        }

        if ( ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->IOCR4.U ) & PinMask ) != \
                ( ( *DataPtr ) & PinMask ) ) {
            RetVal = 1U;
        }
    }


    DataPtr++;

    if ( Port_lIsPortIocrAvailable ( PortNo, ( uint16 ) PORT_PIN_8_11 ) != 0U ) {
        PinPosition = 0U;
        PinMask = 0U;

        for ( Index = 8U; Index < 12U ; Index++ ) {

            PinAvailable = Port_lIsPinAvailable ( PortNo, Index );

            if ( PinAvailable ) {
                PinMask |= ( ( uint32 ) 0xF8U << PinPosition );
            }

            PinPosition += 8U;
        }

        if ( ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->IOCR8.U ) & PinMask ) != \
                ( ( *DataPtr ) & PinMask ) ) {
            RetVal = 1U;
        }
    }


    DataPtr++;

    if ( Port_lIsPortIocrAvailable ( PortNo, ( uint16 ) PORT_PIN_12_15 ) != 0U ) {
        PinPosition = 0U;
        PinMask = 0U;

        for ( Index = 12U; Index < 16U ; Index++ ) {

            PinAvailable = Port_lIsPinAvailable ( PortNo, Index );

            if ( PinAvailable ) {
                PinMask |= ( ( uint32 ) 0xF8U << PinPosition );
            }

            PinPosition += 8U;
        }

        if ( ( PORT_SFR_INIT_USER_MODE_READ32 ( PortAddressPtr->IOCR12.U ) & PinMask ) != \
                ( ( *DataPtr ) & PinMask ) ) {
            RetVal = 1U;
        }
    }

    return ( RetVal );
}


#endif


#if (PORT_SET_PIN_DIRECTION_API == STD_ON)
void Port_SetPinDirection ( Port_PinType Pin, Port_PinDirectionType Direction ) {

    uint32 PortNumber;
    uint32 PinNumber;
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
    uint8 ErrStatus;
#if (PORT_DEV_ERROR_DETECT == STD_ON)
    uint32 PortAvailable;
    uint32 PortReadOnly;
    uint32 PinAvailable;
#endif
#endif
    uint32 ConfigIndex;
    uint32 Index;
    volatile uint32 *IocrRegPtr;
    const uint32 *DataPtr;
    Ifx_P *PortAddressPtr;
    const uint8 *IocrDataPtr;

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
    ErrStatus = 0U;
#endif

#if (PORT_DEV_ERROR_DETECT == STD_ON)

    if ( Port_InitStatus != PORT_INITIALIZED ) {

        Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                          PORT_SID_SETPINDIRECTION, PORT_E_UNINIT );


    } else
#endif
    {

        PortNumber = ( uint32 ) Port_lNumber ( Pin );
        PinNumber = ( uint32 ) Port_lPinNumber ( Pin );

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))




#if (PORT_DEV_ERROR_DETECT == STD_ON)
        PortAvailable = Port_lIsPortAvailable ( PortNumber );
        PortReadOnly = Port_lIsPortReadOnly ( PortNumber );

        PinAvailable = 0U;

        if ( PortAvailable != 0U ) {
            PinAvailable = Port_lIsPinAvailable ( PortNumber, PinNumber );
        }

        if ( ( Pin > PORT_MAX_PIN_ID ) ||
                ( ( PortReadOnly != 0U ) || ( PinAvailable == 0U ) )
           ) {


            Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                              PORT_SID_SETPINDIRECTION, PORT_E_PARAM_PIN );

            ErrStatus = 1U;
        }

#endif

#if (PORT_SAFETY_ENABLE == STD_ON)

        if ( Pin > PORT_MAX_PIN_ID ) {

            SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                                   PORT_SID_SETPINDIRECTION, PORT_E_PARAM_PIN );

            ErrStatus = 1U;

        }

        if ( ( Direction != PORT_PIN_IN ) && ( Direction != PORT_PIN_OUT ) ) {

            SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                                   PORT_SID_SETPINDIRECTION, PORT_E_PARAM_DIRECTION );

            ErrStatus = 1U;

        }

#endif
#endif


#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

        if ( ErrStatus == 0U )
#endif
        {
            ConfigIndex = 0U;

            for ( Index = 0U; Index < PortNumber; Index++ ) {
                if ( Port_lIsPortAvailable ( Index ) != 0U ) {
                    ConfigIndex++;
                }
            }




            DataPtr = ( const uint32* ) ( const void* ) (
                          ( Port_kConfigPtr->PortConfigSetPtr ) + ConfigIndex );

            if ( ( ( * ( DataPtr + PORT_DATA_OFS_DIR ) ) & ( ( uint32 ) 0x01U << PinNumber ) )
                    == PORT_PIN_DIR_NOT_CHANGEABLE
               ) {
#if (PORT_DEV_ERROR_DETECT == STD_ON)



                Det_ReportError (
                    ( uint16 ) PORT_MODULE_ID,
                    PORT_INSTANCE_ID,
                    PORT_SID_SETPINDIRECTION,
                    PORT_E_DIRECTION_UNCHANGEABLE );
#endif
            } else {


                IocrDataPtr = ( const uint8* ) ( const void* ) ( DataPtr + PORT_DATA_OFS_CTL );


                PortAddressPtr = Port_lAdr ( PortNumber );



                IocrRegPtr = ( ( volatile uint32* ) ( volatile void* ) \
                               PortAddressPtr + PORT_IOCR0_REG_OFFSET );



                if ( ( * ( IocrDataPtr + PinNumber ) & ( uint8 ) PORT_DIR_MSK ) == ( uint8 ) Direction ) {




                    PORT_SFR_RUNTIME_USER_MODE_MODIFY32 ( ( * ( IocrRegPtr + \
                                                            ( PinNumber / PORT_NUM_FOUR ) ) ), PORT_PIN_IOCR0_CLEARMASK ( PinNumber ), \
                                                          ( ( uint32 ) ( * ( IocrDataPtr + PinNumber ) ) << \
                                                            ( PORT_IOCR0_BIT_SHIFT_COUNT ( PinNumber ) ) ) )
                } else {






                    PORT_SFR_RUNTIME_USER_MODE_MODIFY32 ( ( * ( IocrRegPtr + \
                                                            ( PinNumber / PORT_NUM_FOUR ) ) ), PORT_PIN_IOCR0_CLEARMASK ( PinNumber ), \
                                                          ( * ( ( DataPtr + PORT_DATA_OFS_CTL2 ) \
                                                                  + ( PinNumber / PORT_NUM_FOUR ) ) & PORT_PIN_IOCR0_SETMASK ( PinNumber ) ) )
                }
            }
        }
    }
}
#endif
void Port_RefreshPortDirection ( void ) {
    uint32 LoopCtr;

    uint32 PortNumber;
    uint32 ConfigIndex;
#if (PORT_SET_PIN_DIRECTION_API == STD_ON)

    uint32 DirectionData;
    uint32 PinPos;
#endif
    const uint32 *DataPtr;
    const uint8 *IocrDataPtr;
    volatile uint32 *IocrRegPtr;
    Ifx_P *PortAddressPtr;

#if (PORT_DEV_ERROR_DETECT == STD_ON)

    if ( Port_InitStatus != PORT_INITIALIZED ) {


        Det_ReportError (
            ( uint16 ) PORT_MODULE_ID,
            PORT_INSTANCE_ID,
            PORT_SID_REFRESHPORTDIR,
            PORT_E_UNINIT );

    } else
#endif
    {

        PortNumber = 0U;
        ConfigIndex = 0U;

        do {
            if ( Port_lIsPortAvailable ( PortNumber ) != 0U ) {



                DataPtr = ( const uint32* ) ( const void* )
                          ( ( Port_kConfigPtr->PortConfigSetPtr ) + ConfigIndex );

#if (PORT_SET_PIN_DIRECTION_API == STD_ON)




                DirectionData = * ( DataPtr + PORT_DATA_OFS_DIR );
#endif




                IocrDataPtr = ( const uint8* ) ( const void* ) ( DataPtr + PORT_DATA_OFS_CTL );



                PortAddressPtr = Port_lAdr ( PortNumber );



                IocrRegPtr = ( ( volatile uint32 * ) ( volatile void* ) PortAddressPtr + \
                               PORT_IOCR0_REG_OFFSET );


#if (PORT_SET_PIN_DIRECTION_API == STD_ON)
                PinPos = 0x01U;
#endif

                LoopCtr = 0U;

                do {
                    if ( Port_lIsPinAvailable ( PortNumber, LoopCtr ) != 0U ) {
#if (PORT_SET_PIN_DIRECTION_API == STD_ON)

                        if ( ( DirectionData & PinPos ) == PORT_PIN_DIR_NOT_CHANGEABLE ) {


                            PORT_SFR_RUNTIME_USER_MODE_MODIFY32 ( *IocrRegPtr, \
                                                                  PORT_PIN_IOCR0_CLEARMASK ( LoopCtr ), ( ( uint32 ) ( *IocrDataPtr ) << \
                                                                          PORT_IOCR0_BIT_SHIFT_COUNT ( LoopCtr ) ) )
                        }

#else


                        PORT_SFR_RUNTIME_USER_MODE_MODIFY32 ( *IocrRegPtr, \
                                                              PORT_PIN_IOCR0_CLEARMASK ( LoopCtr ), ( ( uint32 ) ( *IocrDataPtr ) << \
                                                                      PORT_IOCR0_BIT_SHIFT_COUNT ( LoopCtr ) ) )
#endif
                    }


                    LoopCtr++;

                    if ( ( uint32 ) ( LoopCtr % PORT_NUM_FOUR ) == 0U ) {



                        IocrRegPtr++;
                    }


                    IocrDataPtr++;

#if (PORT_SET_PIN_DIRECTION_API == STD_ON)

                    PinPos = PinPos << 1U;
#endif

                } while ( LoopCtr <= PORT_PIN_MAX_NUMBER );

                ConfigIndex++;
            }

            PortNumber++;
        } while ( PortNumber <= PORT_MAX_NUMBER );
    }
}


#if (PORT_SET_PIN_MODE_API == STD_ON)
void Port_SetPinMode ( Port_PinType Pin, Port_PinModeType Mode ) {

    uint32 PortNumber;
    uint32 PinNumber;
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
    uint32 ErrMode;
    uint8 ErrStatus;
    uint8 Direction;
    uint32 ConfigIndex;
    uint32 Index;
    const uint32 *DataPtr;
#endif
    volatile uint32 *IocrRegPtr;
    Ifx_P *PortAddressPtr;

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
    IocrRegPtr = NULL_PTR;
    ConfigIndex = 0U;
#endif


    PortNumber = ( uint32 ) Port_lNumber ( Pin );
    PinNumber = ( uint32 ) Port_lPinNumber ( Pin );

#if (PORT_DEV_ERROR_DETECT == STD_ON)

    if ( Port_InitStatus != PORT_INITIALIZED ) {


        Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                          PORT_SID_SETPINMODE, PORT_E_UNINIT );

        ErrStatus = 1U;
    } else
#endif
    {
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))





        ErrStatus = Port_lChkPin ( Pin, PortNumber, PinNumber );
#endif

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

        if ( ErrStatus == 0U )
#endif
        {

            PortAddressPtr = Port_lAdr ( PortNumber );



            IocrRegPtr = ( ( volatile uint32* ) \
                           ( volatile void* ) PortAddressPtr + PORT_IOCR0_REG_OFFSET );

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

            for ( Index = 0U; Index < PortNumber; Index++ ) {
                if ( Port_lIsPortAvailable ( Index ) != 0U ) {
                    ConfigIndex++;
                }
            }




            DataPtr = ( const uint32* ) ( const void* )
                      ( ( Port_kConfigPtr->PortConfigSetPtr ) + ConfigIndex );



            if ( ( ( ( * ( DataPtr + PORT_DATA_OFS_MODE ) ) & ( ( uint32 ) 0x01U << PinNumber ) )
                    == PORT_PIN_MODE_NOT_CHANGEABLE )
               ) {


#if (PORT_DEV_ERROR_DETECT == STD_ON)
                Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                                  PORT_SID_SETPINMODE, PORT_E_MODE_UNCHANGEABLE );
#endif

                ErrStatus = 1U;
            } else {



                Direction = ( uint8 ) ( ( PORT_SFR_RUNTIME_USER_MODE_READ32 ( * ( IocrRegPtr + \
                                          ( PinNumber / PORT_NUM_FOUR ) ) ) & PORT_PIN_IOCR0_SETMASK ( PinNumber ) ) \
                                        >> PORT_IOCR0_BIT_SHIFT_COUNT ( PinNumber ) );

                ErrMode = Port_lModeErrChk ( Direction, Mode, ConfigIndex, PinNumber );

                if ( ErrMode == 1U ) {
#if (PORT_DEV_ERROR_DETECT == STD_ON)

                    Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                                      PORT_SID_SETPINMODE, PORT_E_PARAM_INVALID_MODE );
#endif



#if (PORT_SAFETY_ENABLE == STD_ON)
                    SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                                           PORT_SID_SETPINMODE, PORT_E_PARAM_INVALID_MODE );
#endif

                    ErrStatus = 1U;

                }
            }

#endif
        }
    }

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

    if ( ErrStatus == 0U )
#endif
    {



        PORT_SFR_RUNTIME_USER_MODE_MODIFY32 ( ( * ( IocrRegPtr + \
                                                ( PinNumber / PORT_NUM_FOUR ) ) ), PORT_IOCR0_MODE_CLEARMASK ( PinNumber ), \
                                              ( ( uint32 ) Mode << PORT_IOCR0_BIT_SHIFT_COUNT ( PinNumber ) ) )
    }
}

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
IFX_LOCAL_INLINE uint32 Port_lModeErrChk
(
    uint8 Dir, Port_PinModeType Mode, uint32 ConfigIndex, uint32 PinNumber
) {
    uint32 ErrStatus;
    uint32 Position;
    uint32 Mode_supported;

    ErrStatus = 0U;


    if ( ( Dir & ( uint8 ) PORT_DIR_MSK ) == ( uint8 ) PORT_PIN_IN ) {
        if ( Mode != ( Port_PinModeType ) PORT_PIN_MODE_GPIO ) {
            ErrStatus = 1U;
        }
    } else if ( ( Mode & AVAILABLE_MODE_MASK ) != 0U ) {
        ErrStatus = 1U;
    } else {
        Position = Mode >> PORT_IOCR_PC_POS;
        Mode_supported = ( uint32 ) 1U << Position;



        if ( ( ( uint32 ) ( Port_kConfigPtr->
                            PortPinHwSupportedModes[ConfigIndex].U[PinNumber] ) &
                Mode_supported ) == 0U
           ) {
            ErrStatus = 1U;
        }
    }

    return ( ErrStatus );
}
IFX_LOCAL_INLINE uint8 Port_lChkPin ( Port_PinType Pin, uint32 PortNo, uint32 PinNo ) {
    uint8 RetVal;
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))
    uint32 PortReadOnly;
    uint32 PinAvailable;
    uint32 PortAvailable;
#endif

    RetVal = 0U;
#if ((PORT_DEV_ERROR_DETECT == STD_OFF) && (PORT_SAFETY_ENABLE == STD_OFF))
    UNUSED_PARAMETER ( PortNo )
    UNUSED_PARAMETER ( PinNo )
#endif

#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

    PortAvailable = Port_lIsPortAvailable ( PortNo );
    PortReadOnly = Port_lIsPortReadOnly ( PortNo );

    if ( PortAvailable != 0U ) {
        PinAvailable = Port_lIsPinAvailable ( PortNo, PinNo );
    } else {

        PinAvailable = 0U;
    }


    if ( ( Pin > PORT_MAX_PIN_ID ) ||
            ( ( PortReadOnly != 0U ) || ( PinAvailable == 0U ) )
       ) {
#if (PORT_DEV_ERROR_DETECT == STD_ON)

        Det_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                          PORT_SID_SETPINMODE, PORT_E_PARAM_PIN );

#endif

#if (PORT_SAFETY_ENABLE == STD_ON)

        SafeMcal_ReportError ( ( uint16 ) PORT_MODULE_ID, PORT_INSTANCE_ID,
                               PORT_SID_SETPINMODE, PORT_E_PARAM_PIN );

#endif

        RetVal = 1U;
    }

#endif

    return ( RetVal );

}
#endif
#endif
IFX_LOCAL_INLINE void Port_lIOInit ( void ) {
    const uint32 *DataPtr;
    const Port_n_ConfigType *ConfigDataPtr;

    uint32 PortNumber;

    uint32 PortLevel;


    uint32 ConfigIndex;
    Ifx_P *PortAddressPtr;
    const uint32 *PCSRDataPtr;
    volatile uint32 *PCSRRegPtr;


    Port_lPDRInit();

    ConfigIndex = 0U;


    PCSRDataPtr = ( const uint32* ) ( const void* )
                  ( Port_kConfigPtr->Port_PCSRConfigTypePtr );


    for ( PortNumber = 0U; PortNumber <= PORT_MAX_NUMBER ; PortNumber++ ) {

        if ( Port_lIsPortAvailable ( PortNumber ) != 0U ) {


            ConfigDataPtr = ( Port_kConfigPtr->PortConfigSetPtr ) + ConfigIndex ;


            DataPtr = ( const uint32 * ) ( const void* ) ( ConfigDataPtr );

            PortAddressPtr = Port_lAdr ( PortNumber );





            if ( Port_lIsPortReadOnly ( PortNumber ) == 0U ) {


                PortLevel = ( * ( DataPtr + PORT_DATA_OFS_LEVEL ) );
                PORT_SFR_INIT_USER_MODE_WRITE32 (
                    PortAddressPtr->OMR.U, Port_lPinLevel ( PortLevel ) );
            }

            if ( Port_lIsPortIocrAvailable ( PortNumber, ( uint16 ) PORT_PIN_0_3 ) != 0U ) {
                PORT_SFR_INIT_USER_MODE_WRITE32 ( PortAddressPtr->IOCR0.U, *DataPtr );
            }


            DataPtr++;

            if ( Port_lIsPortIocrAvailable ( PortNumber, ( uint16 ) PORT_PIN_4_7 ) != 0U ) {
                PORT_SFR_INIT_USER_MODE_WRITE32 ( PortAddressPtr->IOCR4.U, *DataPtr );
            }


            DataPtr++;

            if ( Port_lIsPortIocrAvailable ( PortNumber, ( uint16 ) PORT_PIN_8_11 ) != 0U ) {
                PORT_SFR_INIT_USER_MODE_WRITE32 ( PortAddressPtr->IOCR8.U, *DataPtr );
            }


            DataPtr++;

            if ( Port_lIsPortIocrAvailable ( PortNumber, ( uint16 ) PORT_PIN_12_15 ) != 0U ) {
                PORT_SFR_INIT_USER_MODE_WRITE32 ( PortAddressPtr->IOCR12.U, *DataPtr );
            }


            if ( Port_lIsPortPCSRAvailable ( PortNumber ) != 0U ) {


                PCSRRegPtr = ( ( volatile uint32* ) ( volatile void* ) PortAddressPtr +
                               PORT_PCSR_REG_OFFSET );
                PORT_SFR_INIT_RESETSAFETYENDINIT_TIMED ( PORT_ENDINIT_TIMEOUT );

                PORT_SFR_INIT_WRITE32 ( ( *PCSRRegPtr ), ( *PCSRDataPtr ) );
                PORT_SFR_INIT_SETSAFETYENDINIT_TIMED();



                PCSRDataPtr++;
            }

            ConfigIndex++;
        }
    }



    PORT_SFR_INIT_RESETENDINIT();



    PORT_SFR_INIT_WRITE32 ( P40_PDISC.U, Port_kConfigPtr->PDiscSet[0U] );



    PORT_SFR_INIT_WRITE32 ( P41_PDISC.U, Port_kConfigPtr->PDiscSet[1U] );


    PORT_SFR_INIT_SETENDINIT();

}
IFX_LOCAL_INLINE void Port_lPDRInit ( void ) {

    uint32 PortNumber;


    uint32 ConfigIndex;
    uint32 PortReadOnly;
    Ifx_P *PortAddressPtr;

    ConfigIndex = 0U;



    for ( PortNumber = 0U; PortNumber < PORT_MAX_NUMBER ; PortNumber++ ) {

        PortReadOnly = Port_lIsPortReadOnly ( PortNumber );

        if ( ( Port_lIsPortAvailable ( PortNumber ) != 0U ) && ( PortReadOnly == 0U ) ) {
            PORT_SFR_INIT_RESETENDINIT();
            PortAddressPtr = Port_lAdr ( PortNumber );


            PORT_SFR_INIT_WRITE32 ( ( PortAddressPtr->PDR0.U ), \
                                    Port_kConfigPtr->PortConfigSetPtr[ConfigIndex].DriverStrength0 );

            if ( Port_lIsPortPdr1Available ( PortNumber ) != 0U ) {
                PortAddressPtr = Port_lAdr ( PortNumber );


                PORT_SFR_INIT_WRITE32 ( ( PortAddressPtr->PDR1.U ), \
                                        Port_kConfigPtr->PortConfigSetPtr[ConfigIndex].DriverStrength1 );
            }

            PORT_SFR_INIT_SETENDINIT();
            ConfigIndex++;
        }
    }
}
IFX_LOCAL_INLINE Ifx_P * Port_lAdr ( uint32 PortNumber ) {
    Ifx_P *RetVal;



    RetVal = ( ( ( Ifx_P * ) ( void * ) &P00_OUT +
                 ( ( ( PortNumber / PORT_CONSTANT_10 ) * PORT_CONSTANT_16 ) +
                   ( PortNumber % PORT_CONSTANT_10 ) ) )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortAvailable31 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( PORT_CONSTANT_0x01 ) << ( Port ) ) &
               ( ( uint32 ) PORTS_AVAILABLE_00_31 )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortAvailable40 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( PORT_CONSTANT_0x01 ) << ( Port - PORT_NUMBER_32 ) ) &
               ( ( uint32 ) PORTS_AVAILABLE_32_63 )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortAvailable ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( Port > PORT_NUMBER_31 ) ? ( Port_lIsPortAvailable40 ( Port ) ) :
               ( Port_lIsPortAvailable31 ( Port ) )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortReadOnly31 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( PORT_CONSTANT_0x01 ) << ( Port ) ) &
               ( ( uint32 ) PORTS_READONLY_00_31 )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortReadOnly40 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( PORT_CONSTANT_0x01 ) << ( Port - PORT_NUMBER_32 ) ) &
               ( ( uint32 ) PORTS_READONLY_32_63 )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortReadOnly ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( Port <= PORT_NUMBER_31 ) ? ( Port_lIsPortReadOnly31 ( Port ) ) :
               ( Port_lIsPortReadOnly40 ( Port ) )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint16 Port_lIsPinAvailable ( uint32 Port, uint32 Pin ) {
    uint16 RetVal;

    RetVal = ( uint16 ) ( ( ( uint32 ) PORT_CONSTANT_0x01 << ( Pin ) ) &
                          ( Port_kAvailablePins[ ( Port )] )
                        );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint16 Port_lIsPortPdr1Available ( uint32 Port ) {
    uint16 RetVal;

    RetVal = ( uint16 ) ( ( ( uint32 ) ( PORT_PDR1_MASK ) ) & ( Port_kAvailablePins[ ( Port )] ) );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint16 Port_lIsPortIocrAvailable ( uint32 Port, uint16 Pin ) {
    uint16 RetVal;

    RetVal = ( uint16 ) ( ( ( uint32 ) ( Pin ) ) & ( Port_kAvailablePins[ ( Port )] ) );
    return ( RetVal );
}

#if((PORT_SET_PIN_DIRECTION_API == STD_ON) || (PORT_SET_PIN_MODE_API == STD_ON))
IFX_LOCAL_INLINE uint32 Port_lNumber ( Port_PinType Pin ) {
    uint32 RetVal;

    RetVal = ( ( ( Pin ) >> PORT_NUMBER_OFFSET ) & PORT_NUM_LOW8_MASK );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lPinNumber ( Port_PinType Pin ) {
    uint32 RetVal;

    RetVal = ( ( Pin ) & PORT_PIN_LOW4_MASK );

    return ( RetVal );
}
#endif
IFX_LOCAL_INLINE uint32 Port_lPinLevel ( uint32 Level ) {
    uint32 RetVal;

    RetVal = ( ( ( ( ~ ( Level ) ) & PORT_LOWER_16BIT_MASK ) << PORT_16BIT_SHIFTVALUE ) |
               ( Level )
             );

    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortPCSRAvailable31 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( PORT_CONSTANT_0x01 ) << ( Port ) ) &
               ( ( uint32 ) PORTS_PCSR_00_31 )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortPCSRAvailable40 ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( ( uint32 ) ( PORT_CONSTANT_0x01 ) << ( Port - PORT_NUMBER_32 ) ) &
               ( ( uint32 ) PORTS_PCSR_32_63 )
             );
    return ( RetVal );
}
IFX_LOCAL_INLINE uint32 Port_lIsPortPCSRAvailable ( uint32 Port ) {
    uint32 RetVal;

    RetVal = ( ( Port > PORT_NUMBER_31 ) ? ( Port_lIsPortPCSRAvailable40 ( Port ) ) :
               ( Port_lIsPortPCSRAvailable31 ( Port ) )
             );
    return ( RetVal );
}

#define PORT_STOP_SEC_CODE


#include "MemMap.h"
