#ifndef WDG_17_SCU_H
#define WDG_17_SCU_H
#include "Std_Types.h"

#include "WdgIf_Types.h"
#include "Mcal.h"

#include "Wdg_17_Scu_Cfg.h"

#include "SchM_17_McalCfg.h"
#include SCHM_WDG_17_SCU_HEADER


#if ( WDG_DEV_ERROR_DETECT == STD_ON)

#include "Det.h"
#endif



#if ((WDG_USER_MODE_INIT_API_ENABLE == STD_ON) || \
     (WDG_USER_MODE_RUNTIME_API_ENABLE == STD_ON) || \
     (WDG_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))
#include "Wdg_17_Scu_Protect.h"
#endif





#define WDG_17_SCU_VENDOR_ID ((uint16)17)

#define WDG_17_SCU_MODULE_ID ((uint8)102U)




#if ( WDG_DEV_ERROR_DETECT == STD_ON)


#define WDG_E_DRIVER_STATE ((uint8)0x10)


#define WDG_E_PARAM_MODE ((uint8)0x11)


#define WDG_E_PARAM_CONFIG ((uint8)0x12)


#define WDG_E_PARAM_TIMEOUT ((uint8)0x13)


#define WDG_E_PARAM_POINTER ((uint8)0x14)


#define WDG_E_PARAM_PASSWD ((uint8)0x15)





#define WDG_SID_INIT ((uint8)0x00)


#define WDG_SID_SETMODE ((uint8)0x01)


#define WDG_SID_GETVERSIONINFO ((uint8)0x04)



#define WDG_SID_GTMNOTIF ((uint8)0x05)


#define WDG_SID_TRIGGER_CONDITION ((uint8)0x03)


#define WDG_SID_INIT_ALTRESETPASSWORD ((uint8)0x08)

#endif


#define WDG_INIT_ACCESS (10U)
#define WDG_RUNTIME_ACCESS (11U)



#define WDG_SFR_INIT_GETCOREID() (Mcal_GetCoreId())



#define WDG_SFR_RUNTIME_GETCOREID() (Mcal_GetCoreId())

#if (WDG_USER_MODE_INIT_API_ENABLE == STD_ON)



#define WDG_SFR_INIT_RESETENDINIT() (WDG_INIT_RESETENDINIT())



#define WDG_SFR_INIT_SETENDINIT() (WDG_INIT_SETENDINIT())






#define WDG_SFR_INIT_WRITE32(reg,value) WDG_INIT_WRITE32((reg), (value))






#define WDG_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
                                  WDG_INIT_MODIFY32((reg),(clearmask),(setmask))


#if (WDG_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)



#define WDG_SFR_INIT_USER_MODE_WRITE32(reg, value) \
                               WDG_INIT_USER_MODE_OS_API_WRITE32((reg), (value))



#define WDG_SFR_INIT_USER_MODE_READ32(reg) \
                                          WDG_INIT_USER_MODE_OS_API_READ32(reg)

#else



#define WDG_SFR_INIT_USER_MODE_WRITE32(reg, value) (reg) = (value)



#define WDG_SFR_INIT_USER_MODE_READ32(reg) (reg)
#endif

#else



#define WDG_SFR_INIT_RESETENDINIT() (Mcal_ResetENDINIT())






#define WDG_SFR_INIT_WRITE32(reg,value) ((reg) = (value))






#define WDG_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 (val) ; (val) = (reg) ; (val) &= (clearmask); (val) |= (setmask); \
                                                               (reg) = (val);}



#define WDG_SFR_INIT_SETENDINIT() (Mcal_SetENDINIT())



#define WDG_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))



#define WDG_SFR_INIT_USER_MODE_READ32(reg) (reg)

#endif

#if (WDG_USER_MODE_RUNTIME_API_ENABLE == STD_ON)




#define WDG_SFR_RUNTIME_RESETENDINIT() (WDG_RUNTIME_RESETENDINIT())



#define WDG_SFR_RUNTIME_SETENDINIT() (WDG_RUNTIME_SETENDINIT())



#define WDG_SFR_RUNTIME_WRITE32(reg,value) WDG_RUNTIME_WRITE32((reg), (value))






#define WDG_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                               WDG_RUNTIME_MODIFY32((reg),(clearmask),(setmask))

#if (WDG_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)



#define WDG_SFR_RUNTIME_USER_MODE_WRITE32(reg, value) \
                           WDG_RUNTIME_USER_MODE_OS_API_WRITE32((reg), (value))



#define WDG_SFR_RUNTIME_USER_MODE_READ32(reg) \
                                      WDG_RUNTIME_USER_MODE_OS_API_READ32(reg)

#else



#define WDG_SFR_RUNTIME_USER_MODE_WRITE32(reg, value) ((reg) = (value))



#define WDG_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)

#endif

#else



#define WDG_SFR_RUNTIME_RESETENDINIT() (Mcal_ResetENDINIT())



#define WDG_SFR_RUNTIME_WRITE32(reg,value) ((reg) = (value))






#define WDG_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
      { uint32 (val) ; (val) = (reg) ; (val) &= (clearmask); \
                                        (val) |= (setmask); (reg) = (val);}



#define WDG_SFR_RUNTIME_SETENDINIT() (Mcal_SetENDINIT())



#define WDG_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))



#define WDG_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)

#endif






#if ( WDG_MAXQM_TIMERS != 0U)

typedef uint32 Wdg_17_Scu_GtmValueType;
#endif


#if ((WDG_DEV_ERROR_DETECT == STD_ON) || (WDG_DEBUG_SUPPORT == STD_ON))
typedef enum {
    WDG_UNINIT = 0,
    WDG_IDLE,
    WDG_BUSY
} Wdg_17_Scu_StatusType;
#endif





#if (WDG_MAXQM_TIMERS != 0U)
typedef struct {


    Wdg_17_Scu_GtmValueType FastServiceGtmCbkTicks;

    Wdg_17_Scu_GtmValueType SlowServiceGtmCbkTicks;

    uint16 FastServiceGtmCbkTime;

    uint16 SlowServiceGtmCbkTime;


    uint8 GtmModuleForService;

    uint8 GtmModuleNumberForService;

    uint8 GtmChannelNumberForService;
    uint8 Reserved;
} Wdg_17_Scu_GtmSettingsType;
#endif





typedef struct Wdg_17_Scu_ConfigType {
#if (WDG_MAXQM_TIMERS != 0U)

    Wdg_17_Scu_GtmSettingsType GtmConf[WDG_MAXQM_TIMERS];


    uint16 FastModeReloadValue[WDG_MAXQM_TIMERS];


    uint16 SlowModeReloadValue[WDG_MAXQM_TIMERS];
#endif
#if (WDG_MAXSAFE_TIMERS != 0U)

    uint16 ReloadValue[WDG_MAXSAFE_TIMERS];


    uint16 InitialPassword[WDG_MAXSAFE_TIMERS];
#endif



    WdgIf_ModeType DefaultMode[WDG_MAX_TIMERS];

#if (WDG_MAXSAFE_TIMERS != 0U)
#if (WDG_ENABLE_TIME_CHECK == STD_ON)

    uint8 TimerTolerance[WDG_MAXSAFE_TIMERS];
#endif
#endif

    uint8 WdgSafetyProperty[WDG_MAX_TIMERS];


#if (WDG_MAXSAFE_TIMERS != 0U)
    uint8 WdgSafeIndex[WDG_MAX_TIMERS];
#endif


#if (WDG_MAXQM_TIMERS != 0U)
    uint8 WdgQmIndex[WDG_MAX_TIMERS];
#endif

} Wdg_17_Scu_ConfigType;






#define WDG_17_SCU_START_SEC_POSTBUILDCFG
#include "MemMap.h"

extern const Wdg_17_Scu_ConfigType Wdg_ConfigRoot[WDG_17_CONFIG_COUNT];
#define WDG_17_SCU_STOP_SEC_POSTBUILDCFG
#include "MemMap.h"



#if (WDG_PB_FIXEDADDR == STD_ON)
#define WDG_17_SCU_START_SEC_CONST_32BIT
#include "MemMap.h"

extern const Wdg_17_Scu_ConfigType * const Wdg_kConfigPtr;
#define WDG_17_SCU_STOP_SEC_CONST_32BIT
#include "MemMap.h"
#endif

#if (WDG_PB_FIXEDADDR == STD_OFF)

#define WDG_17_SCU_START_SEC_VAR_32BIT
#include "MemMap.h"





extern const Wdg_17_Scu_ConfigType *Wdg_kConfigPtr;


#define WDG_17_SCU_STOP_SEC_VAR_32BIT
#include "MemMap.h"
#endif




#define WDG_17_SCU_START_SEC_CODE
#include "MemMap.h"




#if (WDG_MAXSAFE_TIMERS != 0U)
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMInitEnter ( void );
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMTriggerEnter ( void );
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMOffModeEnter ( void );
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMInitExit ( void );
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMTriggerExit ( void );
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMOffModeExit ( void );


#endif
extern void Wdg_17_Scu_Init ( const Wdg_17_Scu_ConfigType *ConfigPtr );


#if ( WDG_MAXQM_TIMERS != 0U)
extern Std_ReturnType Wdg_17_Scu_SetMode ( WdgIf_ModeType Mode );
extern void Wdg_17_Scu_SetTriggerCondition ( uint16 timeout );


#endif

#if (WDG_MAXSAFE_TIMERS != 0U)
extern void Wdg_17_Scu_InitAltResetPassword (
    const Wdg_17_Scu_ConfigType* ConfigPtr, uint16 ResetPassword );
extern void Wdg_17_Scu_SafeTrigger ( uint16 SeqPassword, uint16 TimerCheckValue );
extern void Wdg_17_Scu_SetOffMode ( uint16 SeqPassword1, uint16 SeqPassword2 );

#endif
#if ((WDG_VERSION_INFO_API == STD_ON) && (WDG_DEV_ERROR_DETECT == STD_ON))




#define Wdg_17_Scu_GetVersionInfo(VersionInfoPtr) \
{ \
                                                                               \
  if((VersionInfoPtr) == NULL_PTR) \
  { \
    Det_ReportError( \
                     (uint16)WDG_17_SCU_MODULE_ID, \
                     WDG_17_SCU_INSTANCE_ID, \
                     WDG_SID_GETVERSIONINFO, \
                     WDG_E_PARAM_POINTER \
                   ); \
  } \
  else \
  { \
                                                                               \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = WDG_17_SCU_VENDOR_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = WDG_17_SCU_MODULE_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                       (uint8)WDG_17_SCU_SW_MAJOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                       (uint8)WDG_17_SCU_SW_MINOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                       (uint8)WDG_17_SCU_SW_PATCH_VERSION; \
  } \
}
#elif ((WDG_VERSION_INFO_API == STD_ON) && (WDG_DEV_ERROR_DETECT == STD_OFF))




#define Wdg_17_Scu_GetVersionInfo(VersionInfoPtr) \
{ \
  if((VersionInfoPtr) != NULL_PTR) \
  { \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = WDG_17_SCU_VENDOR_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = WDG_17_SCU_MODULE_ID; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                         (uint8)WDG_17_SCU_SW_MAJOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                         (uint8)WDG_17_SCU_SW_MINOR_VERSION; \
                                                                               \
    ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                         (uint8)WDG_17_SCU_SW_PATCH_VERSION; \
  } \
}
#else




#define Wdg_17_Scu_GetVersionInfo(VersionInfoPtr) \
ERROR_Wdg_17_Scu_GetVersionInfo_NOT_SELECTED
#endif
#if (WDG_MAXSAFE_TIMERS != 0U)
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMInitEnter ( void )


{
    SchM_Enter_Wdg_17_Scu_SafetyInit();
}
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMTriggerEnter ( void )


{
    SchM_Enter_Wdg_17_Scu_SafetyTrigger();
}
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMOffModeEnter ( void )


{
    SchM_Enter_Wdg_17_Scu_SafetyOffMode();
}
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMInitExit ( void )


{
    SchM_Exit_Wdg_17_Scu_SafetyInit();
}
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMTriggerExit ( void )


{
    SchM_Exit_Wdg_17_Scu_SafetyTrigger();
}
_IFXEXTERN_ IFX_INLINE void Wdg_lSchMOffModeExit ( void )


{
    SchM_Exit_Wdg_17_Scu_SafetyOffMode();
}

#endif
#define WDG_17_SCU_STOP_SEC_CODE
#include "MemMap.h"

#endif
