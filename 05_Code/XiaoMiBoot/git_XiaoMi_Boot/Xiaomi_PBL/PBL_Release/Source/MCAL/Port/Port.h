#ifndef PORT_H
#define PORT_H
#include "Std_Types.h"


#include "Port_Cfg.h"



#include "Mcal.h"


#if (PORT_DEV_ERROR_DETECT == STD_ON)
#include "Det.h"
#endif

#if ((PORT_USER_MODE_INIT_API_ENABLE == STD_ON) || \
     (PORT_USER_MODE_RUNTIME_API_ENABLE == STD_ON))
#include "Port_Protect.h"
#endif







#define PORT_VENDOR_ID (17U)

#define PORT_MODULE_ID (124U)




#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))



#define PORT_E_PARAM_PIN ((uint8)0x0A)



#define PORT_E_DIRECTION_UNCHANGEABLE ((uint8)0x0B)


#define PORT_E_PARAM_CONFIG ((uint8)0x0C)


#define PORT_E_PARAM_INVALID_MODE ((uint8)0x0D)



#define PORT_E_MODE_UNCHANGEABLE ((uint8)0x0E)


#define PORT_E_UNINIT ((uint8)0x0F)


#define PORT_E_PARAM_POINTER ((uint8)0x10)


#if (PORT_SAFETY_ENABLE == STD_ON)

#define PORT_E_PARAM_DIRECTION ((uint8)0x11)
#endif
#define PORT_SID_INIT ((uint8)0)

#define PORT_SID_SETPINDIRECTION ((uint8)1)

#define PORT_SID_REFRESHPORTDIR ((uint8)2)

#define PORT_SID_GETVERSIONINFO ((uint8)3)

#define PORT_SID_SETPINMODE ((uint8)4)

#endif


#define PORT_INSTANCE_ID ((uint8)0)







#define PORT_IOCR_PC_POS (3U)





#define PORT_PIN_MODE_GPIO (0x00U)
#define PORT_PIN_MODE_ALT1 (0x08U)
#define PORT_PIN_MODE_ALT2 (0x10U)
#define PORT_PIN_MODE_ALT3 (0x18U)
#define PORT_PIN_MODE_ALT4 (0x20U)
#define PORT_PIN_MODE_ALT5 (0x28U)
#define PORT_PIN_MODE_ALT6 (0x30U)
#define PORT_PIN_MODE_ALT7 (0x38U)



#define PORT_PIN_DIR_NOT_CHANGEABLE (0x00U)
#define PORT_PIN_DIR_CHANGEABLE (0x01U)



#define PORT_PIN_MODE_NOT_CHANGEABLE (0x00U)
#define PORT_PIN_MODE_CHANGEABLE (0x01U)

#if (PORT_USER_MODE_INIT_API_ENABLE == STD_ON)


#define PORT_SFR_INIT_RESETENDINIT() (PORT_INIT_RESETENDINIT())


#define PORT_SFR_INIT_SETENDINIT() (PORT_INIT_SETENDINIT())


#define PORT_SFR_INIT_WRITE32(reg,value) (PORT_INIT_WRITE32(reg, value))


#define PORT_SFR_INIT_RESETSAFETYENDINIT_TIMED(Time) \
                                     (PORT_INIT_RESETSAFETYENDINIT_TIMED(Time))


#define PORT_SFR_INIT_SETSAFETYENDINIT_TIMED() \
                                          (PORT_INIT_SETSAFETYENDINIT_TIMED())
#if (PORT_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define PORT_SFR_INIT_USER_MODE_WRITE32(reg,value) \
                                (PORT_INIT_USER_MODE_OS_API_WRITE32(reg,value))


#define PORT_SFR_INIT_USER_MODE_READ32(reg) \
                                        (PORT_INIT_USER_MODE_OS_API_READ32(reg))
#else


#define PORT_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define PORT_SFR_INIT_USER_MODE_READ32(reg) (reg)

#endif
#else


#define PORT_SFR_INIT_RESETENDINIT() (Mcal_ResetENDINIT())


#define PORT_SFR_INIT_WRITE32(reg,value) ((reg) = (value) )


#define PORT_SFR_INIT_SETENDINIT() (Mcal_SetENDINIT())


#define PORT_SFR_INIT_RESETSAFETYENDINIT_TIMED(Time) \
                                          (Mcal_ResetSafetyENDINIT_Timed(Time))


#define PORT_SFR_INIT_SETSAFETYENDINIT_TIMED() (Mcal_SetSafetyENDINIT_Timed())


#define PORT_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define PORT_SFR_INIT_USER_MODE_READ32(reg) (reg)

#endif

#if (PORT_USER_MODE_RUNTIME_API_ENABLE == STD_ON)

#if (PORT_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)



#define PORT_SFR_RUNTIME_USER_MODE_READ32(reg) \
                                     (PORT_RUNTIME_USER_MODE_OS_API_READ32(reg))





#define PORT_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
              PORT_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask)
#else



#define PORT_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)





#define PORT_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
    { uint32 val ; (val) = (reg) ; (val) &= (clearmask); \
                                           (val) |= (setmask); (reg) = (val);}
#endif
#else



#define PORT_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)





#define PORT_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
    { uint32 val ; (val) = (reg) ; (val) &= (clearmask); \
                                           (val) |= (setmask); (reg) = (val);}
#endif
typedef uint32 Port_PinType;


typedef enum {
    PORT_PIN_IN = 0x00U,
    PORT_PIN_OUT = 0x80U
} Port_PinDirectionType;


typedef uint32 Port_PinModeType;




typedef union Port_n_PinType {
    struct {
        unsigned_int P0 : 1;
        unsigned_int P1 : 1;
        unsigned_int P2 : 1;
        unsigned_int P3 : 1;
        unsigned_int P4 : 1;
        unsigned_int P5 : 1;
        unsigned_int P6 : 1;
        unsigned_int P7 : 1;
        unsigned_int P8 : 1;
        unsigned_int P9 : 1;
        unsigned_int P10 : 1;
        unsigned_int P11 : 1;
        unsigned_int P12 : 1;
        unsigned_int P13 : 1;
        unsigned_int P14 : 1;
        unsigned_int P15 : 1;
    } B;

    uint32 U;




} Port_n_PinType;


typedef union Port_n_ControlType {
    struct {
        uint8 PC0;
        uint8 PC1;
        uint8 PC2;
        uint8 PC3;
        uint8 PC4;
        uint8 PC5;
        uint8 PC6;
        uint8 PC7;
        uint8 PC8;
        uint8 PC9;
        uint8 PC10;
        uint8 PC11;
        uint8 PC12;
        uint8 PC13;
        uint8 PC14;
        uint8 PC15;
    } B;

    uint32 U[4];




} Port_n_ControlType;



typedef union Port_n_ModeType {
    struct {
        uint8 P0;
        uint8 P1;
        uint8 P2;
        uint8 P3;
        uint8 P4;
        uint8 P5;
        uint8 P6;
        uint8 P7;
        uint8 P8;
        uint8 P9;
        uint8 P10;
        uint8 P11;
        uint8 P12;
        uint8 P13;
        uint8 P14;
        uint8 P15;
    } B;
    uint8 U[PORT_MAX_NUM];



} Port_n_ModeType;





typedef struct Port_n_ConfigType {

    Port_n_ControlType PinControl;

    Port_n_PinType PinLevel;

    uint32 DriverStrength0;

    uint32 DriverStrength1;

#if (PORT_SET_PIN_MODE_API == STD_ON)

    Port_n_PinType ModeChangeControl;
#endif

#if (PORT_SET_PIN_DIRECTION_API == STD_ON)

    Port_n_PinType DirChangeControl;


    Port_n_ControlType PinControl2;
#endif

} Port_n_ConfigType;


typedef uint32 Port_n_PCSRConfigType;
typedef struct Port_ConfigType {

#if (PORT_SAFETY_ENABLE == STD_ON)
    uint32 PortMarker;
#endif

    const Port_n_ConfigType* PortConfigSetPtr;

    const uint16* PDiscSet;
#if (PORT_SET_PIN_MODE_API == STD_ON)
#if ((PORT_DEV_ERROR_DETECT == STD_ON) || (PORT_SAFETY_ENABLE == STD_ON))

    const Port_n_ModeType *PortPinHwSupportedModes;
#endif
#endif


    const Port_n_PCSRConfigType* Port_PCSRConfigTypePtr;
} Port_ConfigType;





#define PORT_START_SEC_POSTBUILDCFG
#include "MemMap.h"


extern const struct Port_ConfigType Port_ConfigRoot[PORT_CONFIG_COUNT];

#define PORT_STOP_SEC_POSTBUILDCFG
#include "MemMap.h"
#define PORT_START_SEC_CODE

#include "MemMap.h"
extern void Port_Init
(
    const Port_ConfigType * ConfigPtr
);



#if (PORT_INIT_CHECK_API == STD_ON)
extern Std_ReturnType Port_InitCheck
(
    const Port_ConfigType * ConfigPtr
);
#endif




#if (PORT_SET_PIN_DIRECTION_API == STD_ON)
extern void Port_SetPinDirection
(
    Port_PinType Pin,
    Port_PinDirectionType Direction
);
#else


#define Port_SetPinDirection(Pin,Direction) \
(ERROR_Port_SetPinDirection_NOT_SELECTED)

#endif
extern void Port_RefreshPortDirection ( void );
#if ( ((PORT_VERSION_INFO_API == STD_ON) && (PORT_DEV_ERROR_DETECT == STD_ON)) )




#define Port_GetVersionInfo(VersionInfoPtr) \
{ \
                                                                               \
  if ((VersionInfoPtr) == NULL_PTR) \
  { \


\
Det_ReportError ( \
                  ( uint16 ) PORT_MODULE_ID, \
                  PORT_INSTANCE_ID, \
                  PORT_SID_GETVERSIONINFO, \
                  PORT_E_PARAM_POINTER ); \
} \
else \ {
        \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->vendorID = PORT_VENDOR_ID; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->moduleID = PORT_MODULE_ID; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_major_version = \
                ( uint8 ) PORT_SW_MAJOR_VERSION; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_minor_version = \
                ( uint8 ) PORT_SW_MINOR_VERSION; \
        \
        ( ( Std_VersionInfoType* ) ( VersionInfoPtr ) )->sw_patch_version = \
                ( uint8 ) PORT_SW_PATCH_VERSION; \
    } \
}
#elif((PORT_VERSION_INFO_API == STD_ON) && (PORT_DEV_ERROR_DETECT == STD_OFF))




#define Port_GetVersionInfo(VersionInfoPtr) \
{ \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = PORT_VENDOR_ID; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = PORT_MODULE_ID; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                     (uint8)PORT_SW_MAJOR_VERSION; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                     (uint8)PORT_SW_MINOR_VERSION; \
                                                                               \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                     (uint8)PORT_SW_PATCH_VERSION; \
}
#else


#define Port_GetVersionInfo(VersionInfoPtr) \
(ERROR_Port_GetVersionInfo_NOT_SELECTED)

#endif


#if (PORT_SET_PIN_MODE_API == STD_ON)
extern void Port_SetPinMode
(
    Port_PinType Pin,
    Port_PinModeType Mode
);
#else


#define Port_SetPinMode(Pin,Mode) (ERROR_Port_SetPinMode_NOT_SELECTED)

#endif





#define PORT_STOP_SEC_CODE

#include "MemMap.h"

#endif
