#ifndef CAN_17_MCANP_H
#define CAN_17_MCANP_H






#include "ComStack_Types.h"


#include "Can_17_MCanP_Cfg.h"



#include "Can_GeneralTypes.h"



#include "Mcal.h"



#if (CAN_DEV_ERROR_DETECT == STD_ON)
#include "Det.h"
#endif

#if ((CAN_USER_MODE_INIT_API_ENABLE == STD_ON) || \
     (CAN_USER_MODE_RUNTIME_API_ENABLE == STD_ON) || \
     (CAN_USER_MODE_DEINIT_API_ENABLE == STD_ON) ||\
     (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON))
#include "Can_17_MCanP_Protect.h"
#endif







#define CAN_SRC_CLEARMASK 0x7FFFFFFFU
#define CAN_CLC_DISR_CLEARMASK 0xFFFFFFFEU
#define CAN_NCR_INIT 0x00000001U
#define CAN_CLC_EDIS_CLEARMASK 0xFFFFFFF7U
#define CAN_MCR_CLKSEL_CLEARMASK 0xFFFFFFF0U
#define CAN_KRST0_RST_CLEARMASK 0xFFFFFFFEU
#define CAN_KRST1_RST_CLEARMASK 0xFFFFFFFEU
#define CAN_CLC_DISS 0x00000002U
#define CAN_KRSTCLR_CLR_CLEARMASK 0xFFFFFFFEU
#define CAN_PANCTR_BUSY 0x00000100U
#define CAN_NCR_CLEARMASK 0xFFFFFFFFU
#define CAN_NCR_FDEN_CLEARMASK 0xFFFFFDFFU
#define CAN_IPR_ALINP_CLEARMASK 0xFFFFFFF0U
#define CAN_NECNT_EWRNLVL_CLEARMASK 0xFF00FFFFU
#define CAN_NCR_CCE_CLEARMASK 0xFFFFFFBFU
#define CAN_NCR_FDEN 0x00000200U
#define CAN_MOFCR_BRS_CLEARMASK 0x0FFF0F5FU
#define CAN_MOFCR_MMC_CLEARMASK 0x0FFF0F70U
#define CAN_MOFGPR_BOT_CLEARMASK 0xFFFFFF00U
#define CAN_MOFGPR_TOP_CLEARMASK 0xFFFF00FFU
#define CAN_MOIPR_MPN_CLEARMASK 0xFFFF00FFU
#define CAN_MOIPR_TXINP_CLEARMASK 0xFFFFFF0FU
#define CAN_MOFCR_TXIE_CLEARMASK 0x0FF50F7FU
#define CAN_MOFCR_FDF_CLEARMASK 0x0FF70F3FU
#define CAN_MOAMR_AM_CLEARMASK 0x20000000U
#define CAN_MOAMR_MIDE_CLEARMASK 0x1FFFFFFFU
#define CAN_MOIPR_RXINP_CLEARMASK 0xFFFFFFF0U
#define CAN_MOFCR_RXIE_CLEARMASK 0x0FF60F7FU
#define CAN_NCR_TXDIS_CLEARMASK 0xFFFFFFDFU
#define CAN_NCR_INIT_CLEARMASK 0xFFFFFFFEU
#define CAN_MSID_INDEX 0x0000003FU
#define CAN_SRC_SRE 0x00000400U
#define CAN_SRC_SRE_CLEARMASK 0x80000400U
#define CAN_MOAR_ID_CLEARMASK 0xE0000000U
#define CAN_MOFCR_DLC_CLEARMASK 0x00F70F7FU
#define CAN_MOFCR_MMC 0x0000000FU
#define CAN_MOAR_IDE 0x20000000U
#define CAN_MOAR_ID 0x1FFFFFFFU
#define CAN_MOFGPR_SEL_CLEARMASK 0x00FFFFFFU
#define CAN_MOFCR_DLC 0x0F000000U
#define CAN_PANCTR_PANAR2_CLEARMASK 0x00FFFFFFU
#define CAN_PANCTR_PANAR1_CLEARMASK 0xFF00FFFFU
#define CAN_PANCTR_PANCMD_CLEARMASK 0xFFFFFF00U
#define CAN_PANCTR_BUSY 0x00000100U
#define CAN_CTR_CLEARMASK 0xFFFFFFFFU
#define CAN_CLC_EDIS_BITPOS 3U
#define CAN_CLC_DISS_BITPOS 1U
#define CAN_KRST0_RSTSTAT_BITPOS 1U
#define CAN_PANCTR_BUSY_BITPOS 8U
#define CAN_NCR_FDEN_BITPOS 9U
#define CAN_NECNT_EWRNLVL_BITPOS 16U
#define CAN_NCR_CCE_BITPOS 6U
#define CAN_MOFCR_BRS_BITPOS 5U
#define CAN_MOFGPR_TOP_BITPOS 8U
#define CAN_MOIPR_MPN_BITPOS 8U
#define CAN_MOIPR_TXINP_BITPOS 4U
#define CAN_MOFCR_TXIE_BITPOS 17U
#define CAN_MOFCR_FDF_BITPOS 6U
#define CAN_MOAMR_MIDE_BITPOS 29U
#define CAN_MOFCR_RXIE_BITPOS 16U
#define CAN_NCR_TXDIS_BITPOS 5U
#define CAN_SRC_SRE_BITPOS 10U
#define CAN_MOFCR_DLC_BITPOS 24U
#define CAN_MOAR_IDE_BITPOS 29U
#define CAN_MOFGPR_SEL_BITPOS 24U
#define CAN_PANCTR_PANAR2_BITPOS 24U
#define CAN_PANCTR_PANAR1_BITPOS 16U
#define CAN_PANCTR_BUSY_BITPOS 8U

#define CAN_RUNTIME_ACCESS 0x01U
#define CAN_ISR_ACCESS 0x02U
#define CAN_INIT_ACCESS 0x03U
#define CAN_DEINIT_ACCESS 0x04U

#if (CAN_USER_MODE_INIT_API_ENABLE == STD_ON)


#define CAN_SFR_INIT_RESETENDINIT() (CAN_INIT_RESETENDINIT())


#define CAN_SFR_INIT_SETENDINIT() (CAN_INIT_SETENDINIT())


#define CAN_SFR_INIT_WRITE32(reg,value) (CAN_INIT_WRITE32(reg,value))





#define CAN_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
                                       CAN_INIT_MODIFY32(reg,clearmask,setmask)
#if (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define CAN_SFR_INIT_USER_MODE_WRITE32(reg,value) \
                                  (CAN_INIT_USER_MODE_OS_API_WRITE32(reg,value))


#define CAN_SFR_INIT_USER_MODE_READ32(reg) \
                                        (CAN_INIT_USER_MODE_OS_API_READ32(reg))





#define CAN_SFR_INIT_USER_MODE_MODIFY32(reg,clearmask,setmask) \
                      CAN_INIT_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask)
#else


#define CAN_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define CAN_SFR_INIT_USER_MODE_READ32(reg) (reg)





#define CAN_SFR_INIT_USER_MODE_MODIFY32(reg,clearmask,setmask) \
  { uint32 val ; (val) = (reg); (val) &= (clearmask); (val) |= (setmask); \
                                                                (reg) = (val);}
#endif
#else


#define CAN_SFR_INIT_RESETENDINIT() (Mcal_ResetENDINIT())


#define CAN_SFR_INIT_WRITE32(reg,value) ((reg) = (value))





#define CAN_SFR_INIT_MODIFY32(reg,clearmask,setmask) \
    { uint32 val ; val = (reg) ; (val) &= (clearmask); (val) |= (setmask);\
                                                               (reg) = (val);}


#define CAN_SFR_INIT_SETENDINIT() (Mcal_SetENDINIT())


#define CAN_SFR_INIT_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define CAN_SFR_INIT_USER_MODE_READ32(reg) (reg)





#define CAN_SFR_INIT_USER_MODE_MODIFY32(reg,clearmask,setmask) \
{ uint32 val ;(val) = (uint32)(reg); (val) &= (clearmask); (val) |= (setmask); \
                                                                (reg) = (val);}
#endif

#if (CAN_USER_MODE_RUNTIME_API_ENABLE == STD_ON)




#define CAN_SFR_RUNTIME_WRITE32(reg,value) (CAN_RUNTIME_WRITE32(reg,value))
#define CAN_SFR_RUNTIME_READ32(reg) (CAN_RUNTIME_READ32(reg))





#define CAN_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
                                    CAN_RUNTIME_MODIFY32(reg,clearmask,setmask)
#if (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define CAN_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) \
                               (CAN_RUNTIME_USER_MODE_OS_API_WRITE32(reg,value))


#define CAN_SFR_RUNTIME_USER_MODE_READ32(reg) \
                               (CAN_RUNTIME_USER_MODE_OS_API_READ32(reg))





#define CAN_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
                  CAN_RUNTIME_USER_MODE_OS_API_MODIFY32(reg,clearmask,setmask)
#else


#define CAN_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define CAN_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)





#define CAN_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
      { uint32 val ; val = (reg) ; val &= (clearmask); val |= (setmask); \
                                                               (reg) = val;}
#endif
#else


#define CAN_SFR_RUNTIME_WRITE32(reg,value) ((reg) = (value))


#define CAN_SFR_RUNTIME_READ32(reg) (reg)





#define CAN_SFR_RUNTIME_MODIFY32(reg,clearmask,setmask) \
      { uint32 val ; val = (reg) ; val &= (clearmask); val |= (setmask); \
                                                                (reg) = val;}


#define CAN_SFR_RUNTIME_USER_MODE_WRITE32(reg,value) ((reg) = (value))


#define CAN_SFR_RUNTIME_USER_MODE_READ32(reg) (reg)





#define CAN_SFR_RUNTIME_USER_MODE_MODIFY32(reg,clearmask,setmask) \
     { uint32 val ; val = (reg) ; val &= (clearmask); val |= (setmask); \
                                                               (reg) = val;}
#endif

#if (CAN_USER_MODE_DEINIT_API_ENABLE == STD_ON)


#define CAN_SFR_DEINIT_RESETENDINIT() (CAN_DEINIT_RESETENDINIT())


#define CAN_SFR_DEINIT_SETENDINIT() (CAN_DEINIT_SETENDINIT())


#define CAN_SFR_DEINIT_WRITE32(reg,value) (CAN_DEINIT_WRITE32(reg,value))





#define CAN_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
                                     CAN_DEINIT_MODIFY32(reg,clearmask,setmask)
#if (CAN_RUNNING_IN_USER_0_MODE_ENABLE == STD_ON)


#define CAN_SFR_DEINIT_USER_MODE_READ32(reg) \
                                    (CAN_DEINIT_USER_MODE_OS_API_READ32(reg))
#else


#define CAN_SFR_DEINIT_USER_MODE_READ32(reg) (reg)

#endif

#else


#define CAN_SFR_DEINIT_RESETENDINIT() (Mcal_ResetENDINIT())


#define CAN_SFR_DEINIT_WRITE32(reg,value) ((reg) = (value))





#define CAN_SFR_DEINIT_MODIFY32(reg,clearmask,setmask) \
     { uint32 val ; val = (reg) ; val &= (clearmask); val |= (setmask); \
                                                               (reg) = val;}


#define CAN_SFR_DEINIT_SETENDINIT() (Mcal_SetENDINIT())


#define CAN_SFR_DEINIT_USER_MODE_READ32(reg) (reg)
#endif







#define CAN_17_MCANP_VENDOR_ID ((uint16)17)

#define CAN_17_MCANP_MODULE_ID ((uint16)80)

#if (CAN_DEV_ERROR_DETECT == STD_ON)


#define CAN_E_PARAM_POINTER ((uint8)1)


#define CAN_E_PARAM_HANDLE ((uint8)2)


#define CAN_E_PARAM_DLC ((uint8)3)

#define CAN_E_PARAM_CONTROLLER ((uint8)4)

#define CAN_E_UNINIT ((uint8)5)


#define CAN_E_TRANSITION ((uint8)6)

#define CAN_E_DATALOST ((uint8)7)

#define CAN_E_RXFIFO_DATALOST ((uint8)9)



#define CAN_E_PARAM_MSGID ((uint8)20)

#define CAN_E_PARAM_BAUDRATE ((uint8)8)

#define CAN_E_CAN_IDTYPE ((uint8)21)


#define CAN_SID_INIT ((uint8)0x00)
#define CAN_SID_MAINFUNCTION_WRITE ((uint8)0x01)
#define CAN_SID_SETCONTROLLERMODE ((uint8)0x03)
#define CAN_SID_DISABLECONTROLLERINTERRUPTS ((uint8)0x04)
#define CAN_SID_ENABLECONTROLLERINTERRUPTS ((uint8)0x05)
#define CAN_SID_WRITE ((uint8)0x06)
#define CAN_SID_GETVERSIONINFO ((uint8)0x07)
#define CAN_SID_MAINFUNCTION_READ ((uint8)0x08)
#define CAN_SID_MAINFUNCTION_BUSOFF ((uint8)0x09)
#define CAN_SID_MAINFUNCTION_WAKEUP ((uint8)0x0a)
#define CAN_SID_CHECKWAKEUP ((uint8)0x0b)
#define CAN_SID_MAINFUNCTION_MODE ((uint8)0x0c)
#define CAN_SID_CHANGE_BAUDRATE ((uint8)0x0d)
#define CAN_SID_CHECK_BAUDRATE ((uint8)0x0e)
#define CAN_SID_DEINIT ((uint8)0x0f)
#define CAN_SID_RECEIVEISR ((uint8)0x20)

#endif


#define CAN_HWCONTROLLER0 (0U)
#define CAN_HWCONTROLLER1 (1U)
#define CAN_HWCONTROLLER2 (2U)
#define CAN_HWCONTROLLER3 (3U)
#define CAN_HWCONTROLLER4 (4U)
#define CAN_HWCONTROLLER5 (5U)




#define CAN_ID_STANDARD ((Can_FrameType)0)
#define CAN_ID_EXTENDED ((Can_FrameType)1)
#define CAN_ID_MIXED ((Can_FrameType)2)




#define CAN_PRI_1 ((Can_TxObjPriorityClassType)1

#define CAN_PRI_2 ((Can_TxObjPriorityClassType)2)

#define CAN_PRI_3 ((Can_TxObjPriorityClassType)3)




#define CAN_INTERRUPT (1U)

#define CAN_POLLING (2U)

#define CAN_NO_PROCESSING (3U)


#define CAN_ENABLE_DEM_REPORT (1U)
#define CAN_DISABLE_DEM_REPORT (0U)






typedef uint8 Can_17_MCanP_DriverStateType;


typedef uint8 Can_FrameType;


typedef uint32 Can_TxObjPriorityClassType;

#if (CAN_LPDU_RX_CALLOUT == STD_ON)

typedef boolean ( *Can_LPduRxCalloutFnPtrType ) ( Can_HwHandleType Hrh,
        Can_IdType CanId,
        uint8 CanDlc,
        const uint8 *CanSduPtr );
#endif

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

typedef struct Can_TxHwObjectConfigType {

    uint8 MsgObjId;

#if (CAN_MULTIPLEXED_TRANSMISSION == STD_ON)


    uint8 MsgObjIdLast;
#endif


    uint8 HwControllerId;

#if (CAN_STANDARD_ID_ONLY == STD_OFF)

    Can_FrameType FrameType;
#endif

    Can_TxObjPriorityClassType TxObjPriorityClass;

} Can_TxHwObjectConfigType;
#endif

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

typedef struct Can_RxHwObjectConfigType {

    uint32 MaskRef;


    Can_IdType MsgId;


    uint8 MsgObjId;


    uint8 HwControllerId;

#if (CAN_STANDARD_ID_ONLY == STD_OFF)

    Can_FrameType FrameType;
#endif
} Can_RxHwObjectConfigType;
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)

typedef struct Can_RxFifoConfigType {

    uint32 MaskRef;


    Can_IdType MsgId;


    uint16 HwObjectId;


    uint8 HwControllerId;

#if (CAN_STANDARD_ID_ONLY == STD_OFF)

    Can_FrameType FrameType;
#endif


    uint8 RxFifoSize;


    uint8 RxFifoThreshold;

} Can_RxFifoConfigType;
#endif


typedef struct Can_ControllerMOMapConfigType {
    uint8 ControllerMOMap[4];
} Can_ControllerMOMapConfigType;



typedef struct Can_NPCRValueType {
    uint16 Can_NPCRValue;
} Can_NPCRValueType;


typedef struct Can_17_MCanP_ControllerBaudrateConfigType {
    uint32 CanControllerBaudrate;
    uint16 CanControllerBaudrateCfg;
} Can_17_MCanP_ControllerBaudrateConfigType;


typedef struct Can_BaudrateConfigPtrType {
    const Can_17_MCanP_ControllerBaudrateConfigType *Can_kBaudrateConfigPtr;
} Can_BaudrateConfigPtrType;

#if(CAN_FD_ENABLE == STD_ON)


typedef struct Can_FDConfigParamType {
    uint16 CanControllerFDBaudrate;
    uint16 CanControllerTxDelayComp;
    uint8 CanControllerTxBRS;
} Can_FDConfigParamType;

typedef struct Can_FDConfigParamPtrType {
    const Can_FDConfigParamType *Can_kFDConfigParamPtr;
} Can_FDConfigParamPtrType;

#endif




typedef struct Can_EventHandlingType {
    uint8 CanEventType[4];
} Can_EventHandlingType;






typedef struct Can_17_MCanP_ConfigType {

    const Can_NPCRValueType *CanNpcrPtr;

#if(CAN_WAKEUP_CONFIGURED == STD_ON)

    const uint32 *CanWakeupSourceIdPtr;
#endif


    const Can_ControllerMOMapConfigType *CanControllerMOMapConfigPtr;


    const Can_EventHandlingType *CanEventHandlingConfigPtr;


    const Can_BaudrateConfigPtrType *CanBaudrateConfigPtr;


    const Can_17_MCanP_ControllerBaudrateConfigType *CanDefaultBaudrateConfigPtr;

#if(CAN_FD_ENABLE == STD_ON)

    const Can_FDConfigParamPtrType *CanFDConfigParamPtr;
#endif

#if (CAN_LPDU_RX_CALLOUT == STD_ON)
    const Can_LPduRxCalloutFnPtrType Can_LPduRxCalloutFuncPtr;
#endif

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    const Can_TxHwObjectConfigType *CanTxHwObjectConfigPtr;
#endif

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

    const Can_RxHwObjectConfigType *CanRxHwObjectConfigPtr;
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)

    const Can_RxFifoConfigType *RxFifoConfigPtr;
#endif

#if (CAN_TX_OBJECT_KER0 > 0U)

    const uint8 *CanTxObjectHthKer0MapPtr;
#endif

#if (CAN_TX_OBJECT_KER1 > 0U)

    const uint8 *CanTxObjectHthKer1MapPtr;
#endif

#if (CAN_RX_OBJECT_KER0 > 0U)

    const uint16 *CanRxObjectHrhKer0MapPtr;
#endif


#if (CAN_RX_OBJECT_KER1 > 0U)

    const uint16 *CanRxObjectHrhKer1MapPtr;
#endif


    uint16 CanFdrSetting;


    uint8 CanNumController;


    uint8 CanHwControllerIdMap[CAN_NUM_CONTROLLER_MAX];


    uint8 CanNumBaudrateCfgs[CAN_NUM_CONTROLLER_MAX];

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    uint16 CanNumTxHwObj;
#endif

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

    uint16 CanNumRxHwObj;
#endif

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    uint8 CanTxHwObjCntKer[CAN_NUM_KERNELS_IN_DEVICE];
#endif

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

    uint8 CanRxHwObjCntKer[CAN_NUM_KERNELS_IN_DEVICE];
#endif

#if ((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))

    uint8 CanRxLastMspndIdx;
#endif

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    uint8 CanTxFirstMspndIdx;


    uint8 CanTxLastMspndIdx;
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)

    uint8 CanNumRxFifo;
#endif

} Can_17_MCanP_ConfigType;






#define CAN_17_MCANP_START_SEC_POSTBUILDCFG
#include "MemMap.h"

extern const Can_17_MCanP_ConfigType Can_17_MCanP_ConfigRoot[CAN_CONFIG_COUNT];
#define CAN_17_MCANP_STOP_SEC_POSTBUILDCFG
#include "MemMap.h"





#define CAN_17_MCANP_START_SEC_CODE
#include "MemMap.h"
extern void Can_17_MCanP_Init
(
    const Can_17_MCanP_ConfigType* Config
);
extern void Can_17_MCanP_DeInit ( void );



#if (CAN_CHANGE_BAUDRATE_API == STD_ON)
extern Std_ReturnType Can_17_MCanP_CheckBaudrate
(
    uint8 Controller,
    const uint16 Baudrate
);
#else




#define Can_17_MCanP_CheckBaudrate(Controller,Baudrate) \
        ERROR_CanChangeBaudrateApi_NOT_SELECTED
#endif

#if (CAN_CHANGE_BAUDRATE_API == STD_ON)
extern Std_ReturnType Can_17_MCanP_ChangeBaudrate
(
    uint8 Controller,
    const uint16 Baudrate
);
#else




#define Can_17_MCanP_ChangeBaudrate(Controller,Baudrate) \
        ERROR_CanChangeBaudrateApi_NOT_SELECTED
#endif
extern Can_ReturnType Can_17_MCanP_SetControllerMode
(
    uint8 Controller,
    Can_StateTransitionType Transition
);
extern void Can_17_MCanP_DisableControllerInterrupts
(
    uint8 Controller
);
extern void Can_17_MCanP_EnableControllerInterrupts
(
    uint8 Controller
);
extern Can_ReturnType Can_17_MCanP_Write
(
    Can_HwHandleType Hth,
    const Can_PduType* PduInfo
);
extern void Can_17_MCanP_MainFunction_Write
(
    void
);
extern void Can_17_MCanP_MainFunction_Read
(
    void
);
extern void Can_17_MCanP_MainFunction_BusOff
(
    void
);
extern void Can_17_MCanP_MainFunction_Wakeup
(
    void
);
extern void Can_17_MCanP_MainFunction_Mode
(
    void
);
extern Can_ReturnType Can_17_MCanP_CheckWakeup
(
    uint8 Controller
);
extern Can_ReturnType Can_17_MCanP_Cancel_TX ( Can_HwHandleType Hth);
extern void Can_17_MCanP_IsrBusOffHandler ( uint8 HwControllerId );
extern void Can_17_MCanP_IsrBusOffRuntime ( uint8 HwControllerId );
extern void Can_17_MCanP_IsrReceiveHandler ( uint8 HwControllerId );
extern void Can_17_MCanP_IsrTransmitHandler ( uint8 HwControllerId );
extern void Can_17_MCanP_IsrTransmitRuntime ( uint8 HwControllerId );

#define CAN_17_MCANP_STOP_SEC_CODE
#include "MemMap.h"

#if ( (CAN_VERSION_INFO_API == STD_ON) && (CAN_DEV_ERROR_DETECT == STD_ON) )
#define Can_17_MCanP_GetVersionInfo(versioninfo) \
{ \
                                                                               \
  if (NULL_PTR == (versioninfo)) \
  { \


\
Det_ReportError ( \
                  CAN_17_MCANP_MODULE_ID, \
                  CAN_17_MCANP_INSTANCE_ID, \
                  CAN_SID_GETVERSIONINFO, \
                  CAN_E_PARAM_POINTER \
                ); \
} \
else \ {
        \
        \
        ( ( Std_VersionInfoType* ) ( versioninfo ) )->vendorID = CAN_17_MCANP_VENDOR_ID; \
        \
        ( ( Std_VersionInfoType* ) ( versioninfo ) )->moduleID = CAN_17_MCANP_MODULE_ID; \
        \
        ( ( Std_VersionInfoType* ) ( versioninfo ) )->sw_major_version = \
                ( uint8 ) CAN_17_MCANP_SW_MAJOR_VERSION; \
        \
        ( ( Std_VersionInfoType* ) ( versioninfo ) )->sw_minor_version = \
                ( uint8 ) CAN_17_MCANP_SW_MINOR_VERSION; \
        \
        ( ( Std_VersionInfoType* ) ( versioninfo ) )->sw_patch_version = \
                ( uint8 ) CAN_17_MCANP_SW_PATCH_VERSION; \
    } \
}
#elif((CAN_VERSION_INFO_API == STD_ON) && (CAN_DEV_ERROR_DETECT == STD_OFF))




#define Can_17_MCanP_GetVersionInfo(versioninfo) \
{ \
                                                                               \
  ((Std_VersionInfoType*)(versioninfo))->vendorID = CAN_17_MCANP_VENDOR_ID; \
                                                                               \
  ((Std_VersionInfoType*)(versioninfo))->moduleID = CAN_17_MCANP_MODULE_ID; \
                                                                               \
  ((Std_VersionInfoType*)(versioninfo))->sw_major_version = \
                                     (uint8)CAN_17_MCANP_SW_MAJOR_VERSION; \
                                                                               \
  ((Std_VersionInfoType*)(versioninfo))->sw_minor_version = \
                                     (uint8)CAN_17_MCANP_SW_MINOR_VERSION; \
                                                                               \
  ((Std_VersionInfoType*)(versioninfo))->sw_patch_version = \
                                     (uint8)CAN_17_MCANP_SW_PATCH_VERSION; \
}
#else




#define Can_17_MCanP_GetVersionInfo(versioninfo) \
  ERROR_CanVersionInfoApi_NOT_SELECTED
#endif

#endif
