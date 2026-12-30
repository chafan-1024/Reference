#include "IfxCan_reg.h"
#include "IfxSrc_reg.h"


#include "SchM_17_McalCfg.h"
#include SCHM_CAN_17_MCANP_HEADER


#include "Can_17_MCanP.h"
#include "Can_17_MCanP_Platform.h"



#include "CanIf_Cbk.h"


#if (CAN_E_TIMEOUT_DEM_REPORT == CAN_ENABLE_DEM_REPORT)
#include "Dem.h"
#endif


#if (CAN_WAKEUP_CONFIGURED == STD_ON)
#include "EcuM_Cbk.h"
#endif


#ifdef IFX_CAN_DEBUG02
#include "Test_CanDebug.h"
#endif
#ifndef CAN_17_MCANP_AR_RELEASE_MAJOR_VERSION
#error "CAN_17_MCANP_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef CAN_17_MCANP_AR_RELEASE_MINOR_VERSION
#error "CAN_17_MCANP_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef CAN_17_MCANP_AR_RELEASE_REVISION_VERSION
#error "CAN_17_MCANP_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if ( CAN_17_MCANP_AR_RELEASE_MAJOR_VERSION != 4U )
#error "CAN_17_MCANP_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if ( CAN_17_MCANP_AR_RELEASE_MINOR_VERSION != 0U )
#error "CAN_17_MCANP_AR_RELEASE_MINOR_VERSION does not match. "
#endif


#ifndef CAN_17_MCANP_SW_MAJOR_VERSION
#error "CAN_17_MCANP_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef CAN_17_MCANP_SW_MINOR_VERSION
#error "CAN_17_MCANP_SW_MINOR_VERSION is not defined. "
#endif

#ifndef CAN_17_MCANP_SW_PATCH_VERSION
#error "CAN_17_MCANP_SW_PATCH_VERSION is not defined. "
#endif


#if ( CAN_17_MCANP_SW_MAJOR_VERSION != 3U )
#error "CAN_17_MCANP_SW_MAJOR_VERSION does not match. "
#endif
#if ( CAN_17_MCANP_SW_MINOR_VERSION != 2U )
#error "CAN_17_MCANP_SW_MINOR_VERSION does not match. "
#endif





#if ( CAN_DEV_ERROR_DETECT == STD_ON)
#ifndef DET_AR_RELEASE_MAJOR_VERSION
#error "DET_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DET_AR_RELEASE_MINOR_VERSION
#error "DET_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if (IFX_DET_VERSION_CHECK == STD_ON)
#if ( DET_AR_RELEASE_MAJOR_VERSION != CAN_17_MCANP_AR_RELEASE_MAJOR_VERSION )
#error "DET_AR_RELEASE_MAJOR_VERSION does not match. "
#endif
#if ( DET_AR_RELEASE_MINOR_VERSION != CAN_17_MCANP_AR_RELEASE_MINOR_VERSION )
#error "DET_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif
#endif


#if (CAN_E_TIMEOUT_DEM_REPORT == CAN_ENABLE_DEM_REPORT)
#ifndef DEM_AR_RELEASE_MAJOR_VERSION
#error "DEM_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef DEM_AR_RELEASE_MINOR_VERSION
#error "DEM_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#if (IFX_DEM_VERSION_CHECK == STD_ON)
#if ( DEM_AR_RELEASE_MAJOR_VERSION != CAN_17_MCANP_AR_RELEASE_MAJOR_VERSION )
#error "DEM_AR_RELEASE_MAJOR_VERSION does not match. "
#endif
#if ( DEM_AR_RELEASE_MINOR_VERSION != CAN_17_MCANP_AR_RELEASE_MINOR_VERSION )
#error "DEM_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#endif
#endif
#ifdef IFX_CAN_DEBUG
extern volatile uint32 TestCan_DebugMask;
#endif

#ifdef IFX_CAN_DEBUG01
extern volatile uint32 TestCan_DebugMask01;
#endif

#ifdef IFX_CAN_DEBUG03
extern volatile uint32 TestCan_DebugMask03;
#endif

#ifdef IFX_CAN_DEBUG04
extern volatile uint32 TestCan_DebugMask04;
#endif

#ifdef IFX_CAN_DEBUG05
extern volatile uint32 TestCan_DebugMask05;
#endif

#ifdef IFX_CAN_DEBUG06
extern volatile uint8 TestCan_DebugMask06;
#endif


#define CAN_PANCMD_STATIC_ALLOCATE ((uint8)2U)


#define CAN_MOCTR_RXPND_CLR (0x00000001U)
#define CAN_MOCTR_TXPND_CLR (0x00000002U)
#define CAN_MOCTR_RXUPD_CLR (0x00000004U)
#define CAN_MOCTR_RXUPD_CLR1 (0xF000F004U)
#define CAN_MOCTR_NEWDAT_CLR (0x00000008U)
#define CAN_MOSTAT_MSGLST_CLR (0x00000010U)
#define CAN_MOCTR_MSGVAL_CLR (0x00000020U)
#define CAN_MOCTR_RXEN_CLR (0x00000080U)
#define CAN_MOCTR_TXRQ_CLR (0x00000100U)
#define CAN_MOCTR_TXEN1_CLR (0xF000F400U)
#define CAN_MOCTR_DIR_CLR (0x00000800U)
#define CAN_MOCTR_MSGVAL_MASK (0x0FFF0FFFU)

#define CAN_MOSTAT_TXPND_MASK (0x00000002U)
#define CAN_MOSTAT_RXPND_MASK (0x00000001U)



#define CAN_MOCTR_WRITE_REQ_CLR (0x00000308U)
#define CAN_MOCTR_WRITE_REQ_CLR1 (0xF000F308U)


#define CAN_NODE_ENABLE (0U)
#define CAN_NODE_DISABLE (1U)


#define CAN_NODE_TX_ENABLE (0U)
#define CAN_NODE_TX_DISABLE (1U)


#define CAN_INVALID_HW_CONTROLLER_ID ((uint8)255)


#define CAN_NSR_ALERT (0x00000020U)


#define CAN_NSR_WRITABLE_VALUE_MASK (0x3FFU)


#define CAN_NCR_ALIE (0x00000008U)
#define CAN_NCR_CCE (0x00000040U)


#define CAN_FCR_FDF_MASK (0x00000040U)
#define CAN_MSGID_MASK (0x40000000U)
#define CAN_MSGID_MASK1 (0x00004000U)


#define CAN_MCR_CLKSEL_NO_CLOCK (0U)
#define CAN_MCR_CLKSEL_FASYN_CAN (1U)
#define CAN_MCR_CLKSEL_FERAY_PLL (4U)
#define CAN_MCR_CLKSEL_EXTOSCLTR (2U)



#define CAN_FIFO_MOFCR (0x00040001U)
#define CAN_FIFO_MOFCR_MMC_BIT (0x01U)
#define CAN_FD64BYTES_MOFCR_MMC_BIT (0x05U)



#define CAN_MOFGPR_SEL_SHIFT (24U)
#define CAN_MOFGPR_TOP_SHIFT (8U)
#define CAN_MOFGPR_CUR_SHIFT (16U)


#define CAN_MOCTR_RX_FIFO_SLAVE (0x00200080U)


#define CAN_8BIT_MASK (0x000000FFU)


#define CAN_SRC_CLRR (0x02000000U)
#define CAN_SRE_BIT_POS (10U)
#define CAN_SRC_MASK_NOCLR (0x80000000U)
#define CAN_SRC_MASK_NOSET (0x00000000U)


#define CAN_ZERO (0U)
#define CAN_ONE (1U)
#define CAN_TWO (2U)
#define CAN_THREE (3U)
#define CAN_FOUR (4U)
#define CAN_SIX (6U)
#define CAN_SEVEN (7U)
#define CAN_EIGHT (8U)
#define CAN_NINE (9U)
#define CAN_ELEVEN (11U)
#define CAN_FIFTEEN (15U)
#define CAN_TWENTY_FOUR (24U)
#define CAN_THIRTY_TWO (32U)
#define CAN_THIRTY_SIX (36U)
#define CAN_SIXTY_FOUR (64U)

#define CAN_8BITDIV3FACTOR (0xABU)

#define EVENTTYPE_ZERO (0U)
#define EVENTTYPE_ONE (1U)
#define EVENTTYPE_TWO (2U)


#define CAN_KERCNT (CAN_NUM_CONTROLLERS_IN_KERNEL1)
#define CAN_NODNKER (3U)


#define CAN_POS_5 (5U)
#define CAN_POS_18 (18U)


#define CAN_BUSOFF_LIMIT (0xFFU)

#if ((CAN_RESET_SFR_AT_INIT == STD_ON)||(CAN_DEINIT_API == STD_ON))
#define CAN_KERNEL_RESET_TIMEOUT (0x40U)
#endif



#define CAN_PRI_CLASS_ID_BASED (2U)
#define CAN_MOAR_ID_STD_SHIFT (18U)
#define CAN_PRIORITY_ID_BASED ((uint32)0x80000000U)
#define CAN_USE_EXTENDED_ID ((uint32)0x20000000U)

#if (CAN_STANDARD_ID_ONLY == STD_OFF)
#define CAN_FD_INDICATOR_BIT ((uint32)0x40000000U)
#else
//#define CAN_FD_INDICATOR_BIT ((uint16)0x4000U)
#define CAN_FD_INDICATOR_BIT ((uint16)0x700U) 
#endif


#define CAN_MAX_DATA_LENGTH (8U)


#define CAN_MAX_FD_LENGTH (64U)


#define CAN_RX_INT_SHIFT (1U)
#define CAN_TX_INT_SHIFT (2U)


#define CAN_MAX_HWOBJ_PER_MSPND_REG_1 (0x1FU)


#define CAN_NUM_MSPND_REGS (8U)


#define CAN_MSID_NO_MSG_PND_VALUE (0x00000020U)


#define CAN_MOIPR_MPN_MSPND_SHIFT (5U)


#define CAN_EXTENDED_MSB_SET (0x80000000U)
#define CAN_PDUINFO_ID_MASK (0x1FFFFFFFU)

#if (CAN_FD_ENABLE== STD_ON)
#define CAN_RXSize (64U)
#else
#define CAN_RXSize (8U)
#endif

#define CAN_MOSize_FD (3U)
#define CAN_MOSize_STD (1U)


#define CAN_EXTRACTDATA_LOOP_CNT (6U)

#if (CAN_BR_ERAY_PLL_CLKSEL == STD_ON)


#define CAN_MCR_CLKSEL (CAN_MCR_CLKSEL_FERAY_PLL)

#elif (CAN_BR_EXT_OSLTR_CLKSEL == STD_ON)

#define CAN_MCR_CLKSEL (CAN_MCR_CLKSEL_EXTOSCLTR)

#else

#define CAN_MCR_CLKSEL (CAN_MCR_CLKSEL_FASYN_CAN)

#endif

#define CAN_NUM_FOUR (0x4U)
#define CAN_NUM_EIGHT (0x8U)

#define CAN_MO_PIN_SHIFT_MASK (0x000000FFU)



#define CAN_MO_BIT_SHIFT_COUNT(index) (CAN_NUM_EIGHT * \
                                              ((index) % (CAN_NUM_FOUR)))



#define CAN_MO_SETMASK(index) ((uint32)CAN_MO_PIN_SHIFT_MASK << \
                                               CAN_MO_BIT_SHIFT_COUNT(index))



#define CAN_MO_CLEARMASK(index) (~CAN_MO_SETMASK(index))
#define CAN_DS_UNINIT ((Can_17_MCanP_DriverStateType)0)

#define CAN_DS_READY ((Can_17_MCanP_DriverStateType)1)





#define CAN_SRC ((volatile Ifx_SRC_SRCR*)(void *)&SRC_CANINT0)
#define CAN_17_MCANP_START_SEC_CODE
#include "MemMap.h"


IFX_LOCAL_INLINE void Can_lInitGlobalVar ( void );


IFX_LOCAL_INLINE Std_ReturnType Can_lInitClkSetting ( void );

#if ((CAN_RESET_SFR_AT_INIT == STD_ON)||(CAN_DEINIT_API == STD_ON))

static void Can_lResetSFR ( uint8 KerIdx, uint8 ApiAccesId );
#endif


IFX_LOCAL_INLINE Std_ReturnType Can_lInitDemCheck ( void );


IFX_LOCAL_INLINE void Can_lInitializeController ( uint8 ControllerId,
        uint8 HwControllerId );


IFX_LOCAL_INLINE void Can_lInitControllerStatus ( void );


IFX_LOCAL_INLINE Std_ReturnType Can_lInitMsgObj ( void );


#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lInitTxMsgObj ( void );
#if (CAN_MULTIPLEXED_TRANSMISSION == STD_ON)
IFX_LOCAL_INLINE uint16 Can_lCalculateLoopIndex\
( uint8 HwControllerId, uint16 HwObjectId );
#endif
#endif


#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lInitRxMsgObj ( void );
#endif

#if (CAN_CHANGE_BAUDRATE_API == STD_ON)

static uint8 Can_lSearchBaudrate ( uint8 Controller, const uint16 Baudrate );
#endif


IFX_LOCAL_INLINE void Can_lDisableInterrupts ( uint8 Controller );


IFX_LOCAL_INLINE void Can_lEnableInterrupts ( uint8 Controller );


#if (CAN_DEV_ERROR_DETECT == STD_ON)
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lWriteDetCheck ( Can_HwHandleType Hth,
        const Can_PduType *PduInfo );
#endif
#endif


IFX_LOCAL_INLINE void
Can_lClearAndEnableInterrupt ( uint8 ServiceRequestNumber );


#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
 Can_ReturnType Can_lWriteMsgObj ( uint16 HthIndex,
        uint16 HwObjectId,
        const Can_PduType *PduInfo );
IFX_LOCAL_INLINE uint8 Can_lindexcheck ( uint8 index, uint8 locindex );
#if (CAN_FD_ENABLE== STD_ON)
IFX_LOCAL_INLINE void Can_lFDFset ( uint8 KerIdx, \
                                    uint8 HwCtrlIDKer, uint16 HwObjectId );
#endif
#endif

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))

static void Can_lReceiveHandler ( uint8 HwControllerId );

static void Can_lClearReceivedMsg ( uint8 HwControllerId );

IFX_LOCAL_INLINE uint8 Can_lDataIndexMapping ( uint8 MoDataIndex, \
        uint8 locMoDataIndex );
IFX_LOCAL_INLINE uint16 Can_lCalculateHrhId ( uint8 KerIdx, uint16 HwObjectId );
#if(CAN_WAKEUP_CONFIGURED == STD_ON)

static void Can_lWakeupHandler ( uint8 HwControllerId );
#endif


#if (CAN_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Can_lRxIsrExtractData ( uint8 HwControllerId,
        uint16 HwObjectId,
        uint8 MsgIndex,
        uint8 PndBitPosition
                                                      );
#else
IFX_LOCAL_INLINE void Can_lRxIsrExtractData ( uint8 HwControllerId,
        uint16 HwObjectId,
        uint8 MsgIndex,
        uint8 PndBitPosition );
#endif

IFX_LOCAL_INLINE void Can_lReadMsgObject ( uint8 HwControllerId, \
        uint16 HwObjectId, uint8 MessageLength );

#endif

#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

static void Can_lReceiveHandlerRuntime ( uint8 HwControllerId );


#if (CAN_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Can_lRxIsrExtractDataRuntime
( uint8 HwControllerId,
  uint16 HwObjectId );
#else
IFX_LOCAL_INLINE void Can_lRxIsrExtractDataRuntime ( uint8 HwControllerId,
        uint16 HwObjectId );
#endif

IFX_LOCAL_INLINE void Can_lReadMsgObjectRuntime ( uint8 HwControllerId, \
        uint16 HwObjectId, uint8 MessageLength );

static void Can_lClearReceivedMsgRuntime ( uint8 HwControllerId );


#if(CAN_WAKEUP_CONFIGURED == STD_ON)
static void Can_lWakeupHandlerRuntime ( uint8 HwControllerId );
#endif
#endif


static Std_ReturnType Can_lAllocateHwObject ( uint8 HwControllerId,
        uint16 HwObjectId );


#if(CAN_WAKEUP_CONFIGURED == STD_ON)
IFX_LOCAL_INLINE void Can_lSetModeWuSupportOn ( uint8 Controller,
        uint8 HwControllerId,
        Can_StateTransitionType Transition );
#endif



IFX_LOCAL_INLINE void Can_lSetModeWuSupportOff ( uint8 Controller,
        uint8 HwControllerId,
        Can_StateTransitionType Transition );

#if (CAN_DEV_ERROR_DETECT == STD_ON)


static Std_ReturnType Can_lReportDetParamController ( uint8 ControllerId,
        uint8 ServiceId );


static Std_ReturnType Can_lReportDetUninit ( uint8 ServiceId );


IFX_LOCAL_INLINE Std_ReturnType Can_lModeDetCheck ( uint8 Controller,
        Can_StateTransitionType Transition );

#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)


IFX_LOCAL_INLINE Std_ReturnType Can_lRxFifoInit ( void );


#if (CAN_STANDARD_ID_ONLY == STD_OFF)
IFX_LOCAL_INLINE void Can_lRxFifoBaseMOInit (
    const Can_RxFifoConfigType* RxFifoCfgPtr,
    uint16 FifoIndex,
    uint8 FrameType );
#else
IFX_LOCAL_INLINE void Can_lRxFifoBaseMOInit (
    const Can_RxFifoConfigType* RxFifoCfgPtr,
    uint16 FifoIndex );
#endif


IFX_LOCAL_INLINE void Can_lRxFifoHandler ( uint8 HwControllerId,
        uint16 HwObjectId );


IFX_LOCAL_INLINE void Can_lRxFifoExtractData ( uint16 FifoTopBot,
        uint8 CurrentMo,
        uint8 HwControllerId,
        uint16 Hfh,
        uint8 Threshold );
#endif

#define CAN_17_MCANP_STOP_SEC_CODE


#include "MemMap.h"
#define CAN_17_MCANP_START_SEC_CONST_8BIT


#include "MemMap.h"

#ifdef CAN_MOD_R_AVAILABLE

static const uint8 CAN_NUM_CONTROLLERS_IN_KERNEL[] = {
    CAN_NUM_CONTROLLERS_IN_KERNEL1,
    CAN_NUM_CONTROLLERS_IN_DEVICE - CAN_NUM_CONTROLLERS_IN_KERNEL1
};
#else

static const uint8 CAN_NUM_CONTROLLERS_IN_KERNEL[] =
{ CAN_NUM_CONTROLLERS_IN_KERNEL1 };
#endif

#define CAN_17_MCANP_STOP_SEC_CONST_8BIT


#include "MemMap.h"

#define CAN_17_MCANP_START_SEC_CONST_32BIT


#include "MemMap.h"

#if(CAN_PB_FIXEDADDR == STD_ON)

const Can_17_MCanP_ConfigType* const Can_kConfigPtr =
    &Can_17_MCanP_ConfigRoot[0];
#endif

#define CAN_17_MCANP_STOP_SEC_CONST_32BIT


#include "MemMap.h"






#define CAN_17_MCANP_START_SEC_VAR_16BIT


#include "MemMap.h"

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)



static PduIdType
Can_SwObjectHandle[CAN_NUM_KERNELS_IN_DEVICE][CAN_TX_HARDWARE_OBJECTS_MAX];
#endif

#define CAN_17_MCANP_STOP_SEC_VAR_16BIT


#include "MemMap.h"

#define CAN_17_MCANP_START_SEC_VAR_8BIT


#include "MemMap.h"




#if (CAN_DEBUG_SUPPORT == STD_ON)



uint8 Can_17_MCanP_InterruptDisableCount[CAN_NUM_CONTROLLER_MAX];
#else
static uint8 Can_17_MCanP_InterruptDisableCount[CAN_NUM_CONTROLLER_MAX];
#endif


static uint8 Can_InterruptsEnabledStatus[CAN_NUM_CONTROLLER_MAX];



static uint8 Can_NodeIdMap[CAN_NUM_CONTROLLERS_IN_DEVICE];


#if(CAN_WAKEUP_CONFIGURED == STD_ON)
#if (CAN_DEBUG_SUPPORT == STD_ON)



uint8 Can_17_MCanP_ControllerWakeupStatus[CAN_NUM_CONTROLLER_MAX];
#else
static uint8 Can_17_MCanP_ControllerWakeupStatus[CAN_NUM_CONTROLLER_MAX];
#endif
#endif


#if (CAN_DEBUG_SUPPORT == STD_ON)



Can_17_MCanP_DriverStateType Can_17_MCanP_DriverState;
#else
static Can_17_MCanP_DriverStateType Can_17_MCanP_DriverState;
#endif

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))

#if (CAN_FD_ENABLE== STD_ON)
static uint8 Can_RxMessageData
[CAN_NUM_CONTROLLERS_IN_DEVICE][CAN_SIXTY_FOUR];
#else
static uint8 Can_RxMessageData
[CAN_NUM_CONTROLLERS_IN_DEVICE][CAN_EIGHT];
#endif
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)

static uint8 Can_RxFifoMessageData[CAN_NUM_CONTROLLERS_IN_DEVICE][CAN_EIGHT];
#endif

#define CAN_17_MCANP_STOP_SEC_VAR_8BIT


#include "MemMap.h"

#define CAN_17_MCANP_START_SEC_VAR_32BIT


#include "MemMap.h"

#if(CAN_PB_FIXEDADDR == STD_OFF)

const Can_17_MCanP_ConfigType* Can_kConfigPtr = NULL_PTR;
#endif






static uint32 Can_RxMsiMask[CAN_NUM_CONTROLLERS_IN_DEVICE][CAN_NUM_MSPND_REGS];




static uint32 Can_TxMsiMask[CAN_NUM_CONTROLLERS_IN_DEVICE][CAN_NUM_MSPND_REGS];


#define CAN_17_MCANP_STOP_SEC_VAR_32BIT


#include "MemMap.h"

#define CAN_17_MCANP_START_SEC_VAR_INIT_8BIT


#include "MemMap.h"


#if (CAN_DEBUG_SUPPORT == STD_ON)



CanIf_ControllerModeType Can_17_MCanP_ControllerMode[CAN_NUM_CONTROLLER_MAX] \
    = { CAN_CONTROLLER_MODE_INIT };
#else
static CanIf_ControllerModeType
Can_17_MCanP_ControllerMode[CAN_NUM_CONTROLLER_MAX] \
    = { CAN_CONTROLLER_MODE_INIT };
#endif

#define CAN_17_MCANP_STOP_SEC_VAR_INIT_8BIT


#include "MemMap.h"






#define CAN_17_MCANP_START_SEC_CODE


#include "MemMap.h"
void Can_17_MCanP_Init ( const Can_17_MCanP_ConfigType* Config ) {
#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;
#if (CAN_STANDARD_ID_ONLY != STD_ON)
    volatile uint8 SizeOfCanIdType;
#endif
    uint8 CtrlIndex;

    Status = E_OK;
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)

#if(CAN_PB_FIXEDADDR == STD_OFF)

    if ( NULL_PTR == Config ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_INIT, CAN_E_PARAM_POINTER );

        Status = E_NOT_OK;
    }

#else


    if ( Can_kConfigPtr != Config ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_INIT, CAN_E_PARAM_POINTER );

        Status = E_NOT_OK;
    }

#endif

    if ( E_OK == Status ) {

        if ( CAN_DS_UNINIT != Can_17_MCanP_DriverState ) {

            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_INIT, CAN_E_TRANSITION );
            Status = E_NOT_OK;
        } else {

            for ( CtrlIndex = CAN_ZERO; CtrlIndex < ( Config->CanNumController ); CtrlIndex++ ) {
                if ( CANIF_CS_UNINIT != Can_17_MCanP_ControllerMode[CtrlIndex] ) {

                    Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                                      CAN_SID_INIT, CAN_E_TRANSITION );
                    Status = E_NOT_OK;
                }
            }
        }
    }

#if (CAN_STANDARD_ID_ONLY != STD_ON)

    if ( E_OK == Status ) {
        SizeOfCanIdType = ( uint8 ) sizeof ( Can_IdType );

        if ( SizeOfCanIdType == CAN_TWO ) {
            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_INIT, CAN_E_CAN_IDTYPE );
            Status = E_NOT_OK;
        }
    }

#endif

    if ( E_OK == Status )
#endif
    {

#if(CAN_PB_FIXEDADDR == STD_OFF)
        Can_kConfigPtr = Config;
#else
#if (CAN_DEV_ERROR_DETECT == STD_OFF)

        UNUSED_PARAMETER ( Config )
#endif
#endif


        Can_lInitGlobalVar();


        if ( E_OK == Can_lInitClkSetting() ) {


            if ( E_OK == Can_lInitDemCheck() ) {


                Can_lInitControllerStatus();



                if ( E_OK == Can_lInitMsgObj() ) {


                    Can_17_MCanP_DriverState = CAN_DS_READY;
                }
            }
        }
    }
}

#if (CAN_DEINIT_API == STD_ON)
void Can_17_MCanP_DeInit ( void ) {
    uint32 CLCReadback;
    uint8 ControllerId;
    uint8 HwControllerId;
    uint8 HwCtrlIDKer;
    uint8 BOSrcNum;
    uint8 RxSrcNum;
    uint8 IntSrcOffset;
    volatile uint8 KerIdx;

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)


    Status = Can_lReportDetUninit ( CAN_SID_DEINIT );

    if ( E_OK == Status )
#endif
    {


        for ( ControllerId = CAN_ZERO;
                ControllerId < ( Can_kConfigPtr->CanNumController );
                ControllerId++ ) {

            if ( CAN_INVALID_HW_CONTROLLER_ID !=
                    Can_kConfigPtr->CanHwControllerIdMap[ControllerId] ) {

                HwControllerId = Can_kConfigPtr->CanHwControllerIdMap[ControllerId];
                KerIdx = CAN_CALC_KERIDX ( HwControllerId );
                HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );


                IntSrcOffset = ( KerIdx << CAN_FOUR );
                BOSrcNum = ( uint8 )
                           ( ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] ) << CAN_ONE )
                             + ( HwCtrlIDKer * CAN_HEDEVICE ) + IntSrcOffset );
                RxSrcNum = ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] )
                                       + HwCtrlIDKer + IntSrcOffset );



                if ( CAN_INTERRUPT ==
                        Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
                        CanEventType[EVENTTYPE_TWO] ) {



                    CAN_SFR_DEINIT_MODIFY32 ( CAN_SRC[HwCtrlIDKer + IntSrcOffset].U, \
                                              CAN_SRC_CLEARMASK, CAN_SRC_CLRR )



                    CAN_SFR_DEINIT_WRITE32 ( CAN_SRC[HwCtrlIDKer + IntSrcOffset].U, \
                                             CAN_ZERO );
                }



                if ( CAN_INTERRUPT ==
                        Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
                        CanEventType[EVENTTYPE_ONE] ) {



                    CAN_SFR_DEINIT_MODIFY32 ( CAN_SRC[RxSrcNum].U, CAN_SRC_CLEARMASK, \
                                              CAN_SRC_CLRR )



                    CAN_SFR_DEINIT_WRITE32 ( CAN_SRC[RxSrcNum].U, CAN_ZERO );
                }



                if ( CAN_INTERRUPT ==
                        Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
                        CanEventType[EVENTTYPE_ZERO] ) {



                    CAN_SFR_DEINIT_MODIFY32 ( CAN_SRC[BOSrcNum].U, CAN_SRC_CLEARMASK, \
                                              CAN_SRC_CLRR )



                    CAN_SFR_DEINIT_WRITE32 ( CAN_SRC[BOSrcNum].U, CAN_ZERO );
                }
            }
        }

        Can_lInitGlobalVar();


        for ( KerIdx = CAN_ZERO; KerIdx < CAN_NUM_KERNELS_IN_DEVICE; KerIdx++ ) {


            Can_lResetSFR ( KerIdx, CAN_DEINIT_ACCESS );

            CAN_SFR_DEINIT_RESETENDINIT();


            CAN_SFR_DEINIT_MODIFY32 ( CAN_KER[KerIdx]->CLC.U, CAN_CLC_DISR_CLEARMASK, \
                                      CAN_ONE )


            CLCReadback = CAN_SFR_DEINIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->CLC.U );


            CAN_SFR_DEINIT_SETENDINIT();

            UNUSED_PARAMETER ( CLCReadback )

        }


        Can_17_MCanP_DriverState = CAN_DS_UNINIT;
    }

}
#endif

#if (CAN_CHANGE_BAUDRATE_API == STD_ON)
Std_ReturnType Can_17_MCanP_CheckBaudrate ( uint8 Controller,
        const uint16 Baudrate ) {
    Std_ReturnType Status;
    uint8 BaudrateCfgIndex;

#if (CAN_DEV_ERROR_DETECT == STD_ON)


    Status = Can_lReportDetUninit ( CAN_SID_CHECK_BAUDRATE );

    if ( E_OK == Status ) {

        Status = Can_lReportDetParamController ( Controller, CAN_SID_CHECK_BAUDRATE );
    }

    if ( E_OK == Status )
#endif
    {

        BaudrateCfgIndex = Can_lSearchBaudrate ( Controller, Baudrate );


        if ( BaudrateCfgIndex >= Can_kConfigPtr->CanNumBaudrateCfgs[Controller] ) {
#if (CAN_DEV_ERROR_DETECT == STD_ON)

            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_CHECK_BAUDRATE, CAN_E_PARAM_BAUDRATE );
#endif
            Status = E_NOT_OK;
        } else {
            Status = E_OK;
        }
    }

    return ( Status );
}
#endif

#if (CAN_CHANGE_BAUDRATE_API == STD_ON)
Std_ReturnType Can_17_MCanP_ChangeBaudrate ( uint8 Controller,
        const uint16 Baudrate ) {
    const Can_17_MCanP_ControllerBaudrateConfigType *BaudrateCfgPtr;
    const Can_BaudrateConfigPtrType *CanBaudrateCfgPtr;
    uint8 BaudrateCfgIndex;
    uint8 HwControllerId;
    Std_ReturnType Status;

#if (CAN_DEV_ERROR_DETECT == STD_ON)

    Status = Can_lReportDetUninit ( CAN_SID_CHANGE_BAUDRATE );

    if ( E_OK == Status ) {

        Status = Can_lReportDetParamController ( Controller, CAN_SID_CHANGE_BAUDRATE );



        if ( E_OK == Status ) {

            if ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_STOPPED ) {

                Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                                  CAN_SID_CHANGE_BAUDRATE, CAN_E_TRANSITION );
                Status = E_NOT_OK ;
            }
        }
    }

    if ( E_OK == Status )
#endif
    {

        BaudrateCfgIndex = Can_lSearchBaudrate ( Controller, Baudrate );

#if (CAN_DEV_ERROR_DETECT == STD_ON)

        if ( BaudrateCfgIndex >= Can_kConfigPtr->CanNumBaudrateCfgs[Controller] ) {

            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_CHANGE_BAUDRATE, CAN_E_PARAM_BAUDRATE );
            Status = E_NOT_OK;
        } else
#endif
        {
            Status = E_OK;

#if(CAN_WAKEUP_CONFIGURED == STD_ON)

            if ( CAN_ONE == Can_17_MCanP_ControllerWakeupStatus[Controller] ) {

                Can_17_MCanP_ControllerWakeupStatus[Controller] = CAN_ZERO;


                EcuM_SetWakeupEvent ( ( EcuM_WakeupSourceType )
                                      Can_kConfigPtr->CanWakeupSourceIdPtr[Controller] );
            }

#endif

            HwControllerId = Can_kConfigPtr->CanHwControllerIdMap[Controller];
            CanBaudrateCfgPtr = Can_kConfigPtr->CanBaudrateConfigPtr;


            CanBaudrateCfgPtr += Controller;
            BaudrateCfgPtr = CanBaudrateCfgPtr->Can_kBaudrateConfigPtr;


            BaudrateCfgPtr += BaudrateCfgIndex;

            Can_lSetBaudrate ( HwControllerId, BaudrateCfgPtr->CanControllerBaudrate, \
                               CAN_RUNTIME_ACCESS );
        }
    }

    return ( Status );
}
#endif
Can_ReturnType Can_17_MCanP_SetControllerMode ( uint8 Controller,
        Can_StateTransitionType Transition ) {
#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;
#endif

    Can_ReturnType RetValue;
    uint8 HwControllerId;

#if (CAN_DEV_ERROR_DETECT == STD_ON)


    Status = Can_lReportDetUninit ( CAN_SID_SETCONTROLLERMODE );

    if ( E_OK == Status ) {

        Status = Can_lReportDetParamController ( Controller,
                 CAN_SID_SETCONTROLLERMODE );

        if ( E_OK == Status ) {

            Status = Can_lModeDetCheck ( Controller, Transition );

            if ( E_NOT_OK == Status ) {

                Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                                  CAN_SID_SETCONTROLLERMODE, CAN_E_TRANSITION );
            }
        }
    }

    if ( E_NOT_OK == Status ) {
        RetValue = CAN_NOT_OK;
    } else
#endif
    {
        RetValue = CAN_OK;

        HwControllerId = Can_kConfigPtr->CanHwControllerIdMap[Controller];

#if(CAN_WAKEUP_CONFIGURED == STD_ON)



        if ( CAN_ZERO != Can_kConfigPtr->CanWakeupSourceIdPtr[Controller] ) {

            Can_lSetModeWuSupportOn ( Controller, HwControllerId, Transition );
        } else
#endif
        {

            Can_lSetModeWuSupportOff ( Controller, HwControllerId, Transition );
        }


        CanIf_ControllerModeIndication ( Controller, \
                                         Can_17_MCanP_ControllerMode[Controller] );
    }

    return ( RetValue );
}
void Can_17_MCanP_DisableControllerInterrupts ( uint8 Controller ) {
#if (CAN_DEV_ERROR_DETECT == STD_ON)

    Std_ReturnType Status;


    Status = Can_lReportDetUninit ( CAN_SID_DISABLECONTROLLERINTERRUPTS );

    if ( E_OK == Status ) {

        Status = Can_lReportDetParamController ( Controller,
                 CAN_SID_DISABLECONTROLLERINTERRUPTS );
    }

    if ( E_OK == Status )
#endif

    {

        Can_lDisableInterrupts ( Controller );
    }
}
void Can_17_MCanP_EnableControllerInterrupts ( uint8 Controller ) {
#if (CAN_DEV_ERROR_DETECT == STD_ON)

    Std_ReturnType Status;


    Status = Can_lReportDetUninit ( CAN_SID_ENABLECONTROLLERINTERRUPTS );

    if ( E_OK == Status ) {

        Status = Can_lReportDetParamController ( Controller,
                 CAN_SID_ENABLECONTROLLERINTERRUPTS );
    }

    if ( E_OK == Status )
#endif

    {

        Can_lEnableInterrupts ( Controller );
    }
}
Can_ReturnType Can_17_MCanP_Write ( Can_HwHandleType Hth,
                                    const Can_PduType *PduInfo ) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    uint16 HwObjectId;
    uint16 HthIndex;
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;
#endif

    Can_ReturnType RetValue;

#if (CAN_DEV_ERROR_DETECT == STD_ON)


    Status = Can_lReportDetUninit ( CAN_SID_WRITE );

    if ( E_OK == Status ) {

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
        Status = Can_lWriteDetCheck ( Hth, PduInfo );
#else


        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_WRITE, CAN_E_PARAM_HANDLE );



#endif

    }

    if ( E_NOT_OK == Status ) {
        RetValue = CAN_NOT_OK;
    } else
#endif
    {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)


#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
        HthIndex = ( uint16 ) ( Hth - Can_kConfigPtr->CanNumRxHwObj );
#else
        HthIndex = ( uint16 ) Hth;
#endif





        HwObjectId = Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].MsgObjId;
        RetValue = Can_lWriteMsgObj ( HthIndex, HwObjectId, PduInfo );

#else


        RetValue = CAN_NOT_OK;

        UNUSED_PARAMETER ( Hth )
        UNUSED_PARAMETER ( PduInfo )

#endif
    }

    return ( RetValue );
}


void Can_17_MCanP_MainFunction_Write ( void ) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    uint8 CtrlIndex;
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;


    Status = Can_lReportDetUninit ( CAN_SID_MAINFUNCTION_WRITE );

    if ( E_OK == Status )
#else
    if ( CAN_DS_UNINIT != Can_17_MCanP_DriverState )
#endif
    {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)



        for ( CtrlIndex = CAN_ZERO; CtrlIndex < ( uint8 ) CAN_NUM_CONTROLLER_MAX; CtrlIndex++ ) {


            if ( CAN_POLLING ==
                    Can_kConfigPtr->CanEventHandlingConfigPtr[CtrlIndex].\
                    CanEventType[EVENTTYPE_TWO] ) {
                Can_17_MCanP_IsrTransmitRuntime
                ( Can_kConfigPtr->CanHwControllerIdMap[CtrlIndex] );
            }
        }

#endif
    }
}
void Can_17_MCanP_MainFunction_Read ( void ) {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
    uint8 CtrlIndex;
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;


    Status = Can_lReportDetUninit ( CAN_SID_MAINFUNCTION_READ );

    if ( E_OK == Status )
#else
    if ( CAN_DS_UNINIT != Can_17_MCanP_DriverState )
#endif
    {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)




        for ( CtrlIndex = CAN_ZERO; CtrlIndex < ( uint8 ) CAN_NUM_CONTROLLER_MAX; CtrlIndex++ ) {


            if ( CAN_POLLING ==
                    Can_kConfigPtr->CanEventHandlingConfigPtr[CtrlIndex].\
                    CanEventType[EVENTTYPE_ONE] ) {
                if ( CANIF_CS_STARTED ==
                        Can_17_MCanP_ControllerMode[CtrlIndex] ) {
                    Can_lReceiveHandlerRuntime ( Can_kConfigPtr->CanHwControllerIdMap\
                                                 [CtrlIndex] );
                }
            }
        }

#endif

    }
}
void Can_17_MCanP_MainFunction_BusOff ( void ) {
    uint8 CtrlIndex;

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;


    Status = Can_lReportDetUninit ( CAN_SID_MAINFUNCTION_BUSOFF );

    if ( E_OK == Status )
#else
    if ( CAN_DS_UNINIT != Can_17_MCanP_DriverState )
#endif
    {


        for ( CtrlIndex = CAN_ZERO; CtrlIndex < ( uint8 ) CAN_NUM_CONTROLLER_MAX; CtrlIndex++ ) {


            if ( CAN_POLLING ==
                    Can_kConfigPtr->CanEventHandlingConfigPtr[CtrlIndex].\
                    CanEventType[EVENTTYPE_ZERO] ) {
                Can_17_MCanP_IsrBusOffRuntime
                ( Can_kConfigPtr->CanHwControllerIdMap[CtrlIndex] );
            }
        }
    }
}
void Can_17_MCanP_MainFunction_Wakeup ( void ) {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
#if(CAN_WAKEUP_CONFIGURED == STD_ON)
    uint8 CtrlIndex;
#endif
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;


    Status = Can_lReportDetUninit ( CAN_SID_MAINFUNCTION_WAKEUP );

    if ( E_OK == Status )
#else
    if ( CAN_DS_UNINIT != Can_17_MCanP_DriverState )
#endif
    {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)



#if(CAN_WAKEUP_CONFIGURED == STD_ON)

        for ( CtrlIndex = CAN_ZERO; CtrlIndex < ( uint8 ) CAN_NUM_CONTROLLER_MAX; CtrlIndex++ ) {


            if ( CAN_POLLING ==
                    Can_kConfigPtr->
                    CanEventHandlingConfigPtr[CtrlIndex].CanEventType[CAN_THREE] ) {
                if ( CANIF_CS_SLEEP ==
                        Can_17_MCanP_ControllerMode[CtrlIndex] ) {
                    Can_lWakeupHandlerRuntime\
                    ( Can_kConfigPtr->CanHwControllerIdMap[CtrlIndex] );
                }
            }
        }

#endif

#endif

    }
}
void Can_17_MCanP_MainFunction_Mode ( void ) {




}
Can_ReturnType Can_17_MCanP_CheckWakeup ( uint8 Controller ) {
#if ((CAN_DEV_ERROR_DETECT == STD_ON) && (CAN_WAKEUP_CONFIGURED == STD_ON))
    Std_ReturnType Status;
#endif
    Can_ReturnType RetValue;

    RetValue = CAN_NOT_OK;

#if(CAN_WAKEUP_CONFIGURED == STD_ON)
#if (CAN_DEV_ERROR_DETECT == STD_ON)

    Status = Can_lReportDetUninit ( CAN_SID_CHECKWAKEUP );

    if ( E_OK == Status ) {

        Status = Can_lReportDetParamController ( Controller, CAN_SID_CHECKWAKEUP );
    }

    if ( E_OK == Status )
#endif
    {

        if ( CAN_ONE == Can_17_MCanP_ControllerWakeupStatus[Controller] ) {

            Can_17_MCanP_ControllerWakeupStatus[Controller] = CAN_ZERO;


            EcuM_SetWakeupEvent ( ( EcuM_WakeupSourceType )
                                  Can_kConfigPtr->CanWakeupSourceIdPtr[Controller] );
            RetValue = CAN_OK;
        }
    }

#else
    UNUSED_PARAMETER ( Controller )
#endif
    return ( RetValue );
}
void Can_17_MCanP_IsrReceiveHandler ( uint8 HwControllerId ) {
#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))


    if ( CANIF_CS_STARTED ==
            Can_17_MCanP_ControllerMode[Can_NodeIdMap[HwControllerId]] ) {
        Can_lReceiveHandler ( HwControllerId );
    }

#if(CAN_WAKEUP_CONFIGURED == STD_ON)

    if ( CANIF_CS_SLEEP ==
            Can_17_MCanP_ControllerMode[Can_NodeIdMap[HwControllerId]] ) {
        Can_lWakeupHandler ( HwControllerId );
    }

#endif

#else
    UNUSED_PARAMETER ( HwControllerId )
#endif

}
void Can_17_MCanP_IsrTransmitHandler ( uint8 HwControllerId ) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    volatile uint32 MsiMaskCopy;
    uint16 HwObjectId;
    uint16 TxHandleIdx;
    uint16 TxMOIdx = CAN_ZERO;
    uint8 PndBitPosition;
    uint8 MsgIndex;
    uint8 LoopBreak;
    uint8 KerIdx;

#ifdef IFX_CAN_DEBUG06
    HwControllerId = TestCan_DebugMask06;
#endif

    if ( HwControllerId <= CAN_NUM_CONTROLLERS_IN_DEVICE ) {



        KerIdx = CAN_CALC_KERIDX ( HwControllerId );



        MsiMaskCopy = CAN_KER[KerIdx]->MSIMASK.U;
        LoopBreak = CAN_ZERO;


        for ( MsgIndex = Can_kConfigPtr->CanTxFirstMspndIdx; \
                MsgIndex <= Can_kConfigPtr->CanTxLastMspndIdx; \
                MsgIndex++ ) {

            CAN_KER[KerIdx]->MSIMASK.U = Can_TxMsiMask[HwControllerId][MsgIndex];





            while ( ( ( ( CAN_KER[KerIdx]->MSID[MsgIndex].U ) & CAN_MSID_INDEX ) != \
                      CAN_MSID_NO_MSG_PND_VALUE ) && ( LoopBreak < CAN_THIRTY_TWO ) ) {

                LoopBreak++;



                PndBitPosition = ( uint8 ) ( ( CAN_KER[KerIdx]->\
                                               MSID[MsgIndex].U ) & CAN_MSID_INDEX );

                HwObjectId = ( ( uint16 ) PndBitPosition + \
                               ( uint16 ) ( ( uint16 ) MsgIndex << CAN_MOIPR_MPN_MSPND_SHIFT ) );


                TxMOIdx = HwObjectId - ( Can_kConfigPtr->CanTxHwObjCntKer[KerIdx] );
                TxHandleIdx = Can_lGetHthIndex ( KerIdx, TxMOIdx );


                CAN_KER[KerIdx]->MO[HwObjectId].CTR.U = \
                                                        ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_TXPND_CLR );


                CAN_KER[KerIdx]->MSPND[MsgIndex].U = \
                                                     ~ ( ( unsigned_int ) CAN_ONE << PndBitPosition );


                CanIf_TxConfirmation ( ( PduIdType ) Can_SwObjectHandle[KerIdx][TxHandleIdx] );

            }
        }


        CAN_KER[KerIdx]->MSIMASK.U = MsiMaskCopy;
    }

#else
    UNUSED_PARAMETER ( HwControllerId )
#endif
}
void Can_17_MCanP_IsrTransmitRuntime ( uint8 HwControllerId ) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    uint16 HwObjectId;
    uint16 TxMOIdx = CAN_ZERO;
    uint16 TxHandleIdx;
    uint8 KerIdx;
    uint8 TxObjectStart = CAN_ZERO;
    uint8 TxObjectcount = CAN_ZERO;
    uint8 ControllerId;
    uint8 LoopIndex;
    uint8 MOIncCntr = CAN_ZERO;
#ifdef IFX_CAN_DEBUG06
    HwControllerId = TestCan_DebugMask06;
#endif

    if ( HwControllerId <= CAN_NUM_CONTROLLERS_IN_DEVICE ) {



        KerIdx = CAN_CALC_KERIDX ( HwControllerId );


        ControllerId = Can_NodeIdMap[HwControllerId];



        TxObjectStart = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                        [ControllerId].ControllerMOMap[CAN_TWO];



        TxObjectcount = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                        [ControllerId].ControllerMOMap[CAN_THREE];
#if(CAN_FD_ENABLE == STD_ON)


        if ( NULL_PTR !=
                Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {
            MOIncCntr = CAN_MOSize_FD;
        } else
#endif
        {
            MOIncCntr = CAN_MOSize_STD;
        }

        for ( LoopIndex = CAN_ZERO; LoopIndex < TxObjectcount; LoopIndex += MOIncCntr ) {

            HwObjectId = ( uint16 ) ( ( uint16 ) TxObjectStart + LoopIndex );

            if ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                    ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U ) ) & CAN_MOSTAT_TXPND_MASK ) {

                TxMOIdx = HwObjectId - ( Can_kConfigPtr->CanTxHwObjCntKer[KerIdx] );
                TxHandleIdx = Can_lGetHthIndex ( KerIdx, TxMOIdx );


                CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                    ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_TXPND_CLR ) );

                CanIf_TxConfirmation ( ( PduIdType ) Can_SwObjectHandle[KerIdx][TxHandleIdx] );

            }
        }
    }

#else
    UNUSED_PARAMETER ( HwControllerId )
#endif
}
void Can_17_MCanP_IsrBusOffHandler ( uint8 HwControllerId ) {
    uint8 BoffStatus;
    uint8 ControllerId;
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );
    BoffStatus = ( uint8 ) ( ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U ) &CAN_NCR_INIT );

    if ( ( ( ( CAN_KER[KerIdx]->N[HwCtrlIDKer].SR.U ) \
             & CAN_NSR_ALERT ) == CAN_NSR_ALERT ) && ( BoffStatus == CAN_ONE ) ) {

        CAN_KER[KerIdx]->N[HwCtrlIDKer].SR.U =
            ( ~ ( ( uint32 ) CAN_NSR_ALERT ) ) & CAN_NSR_WRITABLE_VALUE_MASK ;

        ControllerId = Can_NodeIdMap[HwControllerId];



        if ( CANIF_CS_STARTED == Can_17_MCanP_ControllerMode[ControllerId] ) {

            Can_17_MCanP_ControllerMode[ControllerId] = CANIF_CS_STOPPED ;


            CanIf_ControllerBusOff ( ControllerId );
        }

    }
}
uint8 Busoff_Can_CanTp_Status = 0;
void Can_17_MCanP_IsrBusOffRuntime ( uint8 HwControllerId ) {
    uint8 BoffStatus;
    uint8 ControllerId;
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );
    BoffStatus = ( uint8 ) ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                             ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U ) &CAN_NCR_INIT );

    Busoff_Can_CanTp_Status = BoffStatus;

    if ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].SR.U ) \
             & CAN_NSR_ALERT ) == CAN_NSR_ALERT ) && ( BoffStatus == CAN_ONE ) ) {

        CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].SR.U, \
                                            ( ~ ( ( uint32 ) CAN_NSR_ALERT ) ) & CAN_NSR_WRITABLE_VALUE_MASK );

        ControllerId = Can_NodeIdMap[HwControllerId];



        if ( CANIF_CS_STARTED == Can_17_MCanP_ControllerMode[ControllerId] ) {

            Can_17_MCanP_ControllerMode[ControllerId] = CANIF_CS_STOPPED ;


            CanIf_ControllerBusOff ( ControllerId );
        }

    }
}
IFX_LOCAL_INLINE void Can_lInitGlobalVar ( void ) {
    uint16 Index;
#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))
    uint8 HwIndex;
#endif
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    volatile uint8 KerIdx;
#endif
    uint8 MspndIndex;


    for ( Index = CAN_ZERO; Index < ( Can_kConfigPtr->CanNumController ); Index++ ) {
        Can_17_MCanP_InterruptDisableCount[Index] = CAN_ZERO;
        Can_InterruptsEnabledStatus[Index] = CAN_ZERO;

        Can_17_MCanP_ControllerMode[Index] = CANIF_CS_UNINIT;

#if (CAN_WAKEUP_CONFIGURED == STD_ON)

        Can_17_MCanP_ControllerWakeupStatus[Index] = CAN_ZERO;
#endif

    }

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    for ( KerIdx = CAN_ZERO; KerIdx < CAN_NUM_KERNELS_IN_DEVICE; KerIdx++ ) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 1U)

        for ( Index = CAN_ZERO; Index < CAN_TX_HARDWARE_OBJECTS_MAX; Index++ ) {
            Can_SwObjectHandle[KerIdx][Index] = CAN_ZERO;
        }

#else
        Can_SwObjectHandle[KerIdx][0] = CAN_ZERO;
#endif
    }

#endif

    for ( Index = CAN_ZERO; Index < CAN_NUM_CONTROLLERS_IN_DEVICE; Index++ ) {

        Can_NodeIdMap[Index] = CAN_INVALID_HW_CONTROLLER_ID;


        for ( MspndIndex = CAN_ZERO; MspndIndex < CAN_NUM_MSPND_REGS; MspndIndex++ ) {
            Can_TxMsiMask[Index][MspndIndex] = ( uint32 ) CAN_ZERO;
            Can_RxMsiMask[Index][MspndIndex] = ( uint32 ) CAN_ZERO;
        }
    }

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))

    for ( HwIndex = CAN_ZERO; HwIndex < CAN_NUM_CONTROLLERS_IN_DEVICE; HwIndex++ ) {
        for ( Index = CAN_ZERO; Index < CAN_RXSize; Index++ ) {
            Can_RxMessageData[HwIndex][Index] = CAN_ZERO ;
        }
    }

#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)

    for ( HwIndex = CAN_ZERO; HwIndex < CAN_NUM_CONTROLLERS_IN_DEVICE; HwIndex++ ) {
        for ( Index = CAN_ZERO; Index < CAN_EIGHT; Index++ ) {
            Can_RxFifoMessageData[HwIndex][Index] = CAN_ZERO ;
        }
    }

#endif
}
IFX_LOCAL_INLINE Std_ReturnType Can_lInitClkSetting ( void ) {
    volatile uint32 ReadBack;
    volatile uint8 KerIdx;
    uint8 LoopBreak;
    volatile uint8 DissChk;
    Std_ReturnType RetVal;
    ReadBack = CAN_ZERO;
    LoopBreak = CAN_ZERO;
    RetVal = E_OK;

    for ( KerIdx = CAN_ZERO; ( ( KerIdx < CAN_NUM_KERNELS_IN_DEVICE ) &&
                               ( LoopBreak == CAN_ZERO ) ); KerIdx++ ) {


        CAN_SFR_INIT_RESETENDINIT();


        CAN_SFR_INIT_MODIFY32 ( CAN_KER[KerIdx]->CLC.U, CAN_CLC_DISR_CLEARMASK, \
                                CAN_ZERO )


        ReadBack = CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->CLC.U );


#if(CAN_WAKEUP_CONFIGURED == STD_ON)

        CAN_SFR_INIT_MODIFY32 ( CAN_KER[KerIdx]->CLC.U, CAN_CLC_EDIS_CLEARMASK, \
                                ( CAN_ONE << CAN_CLC_EDIS_BITPOS ) )

        ReadBack = CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->CLC.U );
#endif

        CAN_SFR_INIT_SETENDINIT();

#ifdef IFX_CAN_DEBUG05
        DissChk = ( ( ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->CLC.U ) ) & \
                      CAN_CLC_DISS ) >> CAN_CLC_DISS_BITPOS ) | ( uint8 ) ( TestCan_DebugMask05 );
#else
        DissChk = ( uint8 ) ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->CLC.U ) &\
                              CAN_CLC_DISS ) >> CAN_CLC_DISS_BITPOS;
#endif

        if ( CAN_ZERO != DissChk ) {

#if (CAN_E_TIMEOUT_DEM_REPORT == CAN_ENABLE_DEM_REPORT)
            Dem_ReportErrorStatus ( ( Dem_EventIdType ) CAN_E_TIMEOUT,
                                    DEM_EVENT_STATUS_FAILED );
#endif
            RetVal = E_NOT_OK;
            LoopBreak = CAN_ONE;
        } else {

#if (CAN_RESET_SFR_AT_INIT == STD_ON)

            Can_lResetSFR ( KerIdx, CAN_INIT_ACCESS );
#endif


            CAN_SFR_INIT_MODIFY32 ( CAN_KER[KerIdx]->MCR.U, \
                                    CAN_MCR_CLKSEL_CLEARMASK, CAN_MCR_CLKSEL )


            CAN_SFR_INIT_RESETENDINIT();



            CAN_SFR_INIT_WRITE32 ( CAN_KER[KerIdx]->FDR.U, \
                                   ( uint32 ) Can_kConfigPtr->CanFdrSetting );


            CAN_SFR_INIT_SETENDINIT();
        }
    }

    UNUSED_PARAMETER ( ReadBack )
    return ( RetVal );
}

#if ((CAN_RESET_SFR_AT_INIT == STD_ON)||(CAN_DEINIT_API == STD_ON))
static void Can_lResetSFR ( uint8 KerIdx, uint8 ApiAccesId ) {
    volatile uint32 ReadBack;
    uint32 TimeOutVal;
    uint32 KerRstStat;
    ReadBack = CAN_ZERO;
#if(CAN_RESET_SFR_AT_INIT == STD_ON) && (CAN_DEINIT_API == STD_ON)

    if ( CAN_INIT_ACCESS == ApiAccesId )
#endif

#if(CAN_RESET_SFR_AT_INIT == STD_ON)
    {

        CAN_SFR_INIT_RESETENDINIT();


        CAN_SFR_INIT_MODIFY32 ( CAN_KER[KerIdx]->KRST0.U, CAN_KRST0_RST_CLEARMASK, \
                                CAN_ONE )


        ReadBack = CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRST0.U );


        CAN_SFR_INIT_MODIFY32 ( CAN_KER[KerIdx]->KRST1.U, CAN_KRST1_RST_CLEARMASK, \
                                CAN_ONE )


        ReadBack = CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRST1.U );


        CAN_SFR_INIT_SETENDINIT();


        TimeOutVal = CAN_KERNEL_RESET_TIMEOUT;

        do {
            TimeOutVal--;
#ifdef IFX_CAN_DEBUG04
            KerRstStat = TestCan_DebugMask04;
#else
            KerRstStat = \
                         ( ( uint32 ) ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRST0.U ) ) >> \
                           CAN_KRST0_RSTSTAT_BITPOS );
#endif
        } while ( ( KerRstStat == CAN_ZERO ) && ( TimeOutVal > CAN_ZERO ) );


        CAN_SFR_INIT_RESETENDINIT();

        CAN_SFR_INIT_MODIFY32 ( CAN_KER[KerIdx]->KRSTCLR.U, \
                                CAN_KRSTCLR_CLR_CLEARMASK, CAN_ONE )

        ReadBack = CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRSTCLR.U );


        CAN_SFR_INIT_SETENDINIT();
    }

#endif
#if(CAN_RESET_SFR_AT_INIT == STD_ON) && (CAN_DEINIT_API == STD_ON)
    else
#endif
#if(CAN_DEINIT_API == STD_ON)
    {

        CAN_SFR_DEINIT_RESETENDINIT();


        CAN_SFR_DEINIT_MODIFY32 ( CAN_KER[KerIdx]->KRST0.U, CAN_KRST0_RST_CLEARMASK, \
                                  CAN_ONE )


        ReadBack = CAN_SFR_DEINIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRST0.U );


        CAN_SFR_DEINIT_MODIFY32 ( CAN_KER[KerIdx]->KRST1.U, CAN_KRST1_RST_CLEARMASK, \
                                  CAN_ONE )


        ReadBack = CAN_SFR_DEINIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRST1.U );


        CAN_SFR_DEINIT_SETENDINIT();


        TimeOutVal = CAN_KERNEL_RESET_TIMEOUT;

        do {
            TimeOutVal--;
#ifdef IFX_CAN_DEBUG04
            KerRstStat = TestCan_DebugMask04;
#else
            KerRstStat = \
                         ( ( uint32 ) ( CAN_SFR_DEINIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRST0.U ) ) >> \
                           CAN_KRST0_RSTSTAT_BITPOS );
#endif
        } while ( ( KerRstStat == CAN_ZERO ) && ( TimeOutVal > CAN_ZERO ) );


        CAN_SFR_DEINIT_RESETENDINIT();

        CAN_SFR_DEINIT_MODIFY32 ( CAN_KER[KerIdx]->KRSTCLR.U, \
                                  CAN_KRSTCLR_CLR_CLEARMASK, CAN_ONE )

        ReadBack = CAN_SFR_DEINIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->KRSTCLR.U );


        CAN_SFR_DEINIT_SETENDINIT();
    }

#endif
    UNUSED_PARAMETER ( ReadBack )
#if(CAN_RESET_SFR_AT_INIT == STD_OFF) || (CAN_DEINIT_API == STD_OFF)
    UNUSED_PARAMETER ( ApiAccesId )
#endif
}
#endif
IFX_LOCAL_INLINE Std_ReturnType Can_lInitDemCheck ( void ) {
    uint32 TimeOutIndex;
    Std_ReturnType RetVal;
    volatile uint8 KerIdx;

    RetVal = E_OK;

    for ( KerIdx = CAN_ZERO; KerIdx < CAN_NUM_KERNELS_IN_DEVICE; KerIdx++ ) {





        TimeOutIndex = CAN_TIMEOUT_DURATION;

#ifdef IFX_CAN_DEBUG01

        while ( ( ( ( ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->PANCTR.U ) &\
                        CAN_PANCTR_BUSY ) >> CAN_PANCTR_BUSY_BITPOS ) | TestCan_DebugMask01 ) == \
                  CAN_ONE ) && ( TimeOutIndex != CAN_ZERO ) )
#else
        while ( ( ( ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->PANCTR.U ) &\
                      CAN_PANCTR_BUSY ) >> CAN_PANCTR_BUSY_BITPOS ) == CAN_ONE ) && \
                ( TimeOutIndex != CAN_ZERO ) )
#endif
        {
            TimeOutIndex--;
        }

        if ( TimeOutIndex == CAN_ZERO ) {




#if (CAN_E_TIMEOUT_DEM_REPORT == CAN_ENABLE_DEM_REPORT)
            Dem_ReportErrorStatus ( ( Dem_EventIdType ) CAN_E_TIMEOUT,
                                    DEM_EVENT_STATUS_FAILED );
#endif

            RetVal = E_NOT_OK;
        }
    }

    return ( RetVal );
}
IFX_LOCAL_INLINE void Can_lInitializeController ( uint8 ControllerId,
        uint8 HwControllerId ) {
    uint8 KerIdx;
    uint8 HwCtrlIDKer;
    uint8 BOSrcNum;
    uint8 RxSrcNum;
    uint8 IntSrcOffset;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );
    IntSrcOffset = ( KerIdx << CAN_FOUR );
    BOSrcNum = ( uint8 )
               ( ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] ) << CAN_ONE )
                 + ( HwCtrlIDKer * CAN_HEDEVICE ) + IntSrcOffset );
    RxSrcNum = ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] )
                           + HwCtrlIDKer + IntSrcOffset );



    if ( CAN_INTERRUPT ==
            Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
            CanEventType[EVENTTYPE_ZERO] ) {





        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                          CAN_NCR_CLEARMASK, ( CAN_NCR_INIT | CAN_NCR_ALIE | CAN_NCR_CCE ) )
    } else {




        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                          CAN_NCR_CLEARMASK, ( CAN_NCR_INIT | CAN_NCR_CCE ) )
    }

#if (CAN_FD_ENABLE== STD_ON)



    if ( NULL_PTR !=
            Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {




        Can_lFrameInitialise ( KerIdx, HwCtrlIDKer, \
                               Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].\
                               Can_kFDConfigParamPtr->CanControllerFDBaudrate, \
                               Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].\
                               Can_kFDConfigParamPtr->CanControllerTxDelayComp );
    }

#endif




    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].PCR.U, \
                                     ( uint32 ) Can_kConfigPtr->CanNpcrPtr[ControllerId].Can_NPCRValue );


    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].IPR.U, \
                                      CAN_IPR_ALINP_CLEARMASK, ( uint32 ) BOSrcNum )



    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].ECNT.U, \
                                      CAN_NECNT_EWRNLVL_CLEARMASK, ( uint32 ) CAN_BUSOFF_LIMIT << \
                                      CAN_NECNT_EWRNLVL_BITPOS )


    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                      CAN_NCR_CCE_CLEARMASK, ( uint32 ) CAN_ZERO )


    Can_NodeIdMap[HwControllerId] = ControllerId;





    Can_lSetBaudrate ( HwControllerId, Can_kConfigPtr->
                       CanDefaultBaudrateConfigPtr[ControllerId].CanControllerBaudrate, \
                       CAN_INIT_ACCESS );






    if ( CAN_INTERRUPT ==
            Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
            CanEventType[EVENTTYPE_TWO] ) {
        Can_lClearAndEnableInterrupt ( ( uint8 ) ( HwCtrlIDKer + IntSrcOffset ) );
    }



    if ( CAN_INTERRUPT ==
            Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
            CanEventType[EVENTTYPE_ONE] ) {
        Can_lClearAndEnableInterrupt ( ( uint8 ) RxSrcNum );
    }



    if ( CAN_INTERRUPT ==
            Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
            CanEventType[EVENTTYPE_ZERO] ) {
        Can_lClearAndEnableInterrupt ( ( uint8 ) BOSrcNum );
    }


}
IFX_LOCAL_INLINE Std_ReturnType Can_lInitMsgObj ( void ) {
    Std_ReturnType RetVal;

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)

    RetVal = Can_lInitTxMsgObj();

    if ( E_OK == RetVal )
#endif
    {
#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

        RetVal = Can_lInitRxMsgObj();

        if ( E_OK == RetVal )
#endif
        {
#if (CAN_NUM_RX_FIFO_MAX > 0U)

            RetVal = Can_lRxFifoInit();
#endif
        }
    }

    return ( RetVal );
}

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lInitTxMsgObj ( void ) {
    const Can_TxHwObjectConfigType *TxHwObjCfgPtr;
    uint16 HwObjIndex;
    uint16 HwObjectId;
    uint8 HwControllerId;
    uint8 ControllerId;
    uint8 KerIdx;
    Std_ReturnType RetVal;

    uint8 HwCtrlIDKer;

    TxHwObjCfgPtr = Can_kConfigPtr->CanTxHwObjectConfigPtr;
    RetVal = E_OK;


    for (
        HwObjIndex = CAN_ZERO;
        ( HwObjIndex < Can_kConfigPtr->CanNumTxHwObj ) && ( E_OK == RetVal );
        HwObjIndex++
    ) {



        HwControllerId = TxHwObjCfgPtr[HwObjIndex].HwControllerId;

        KerIdx = CAN_CALC_KERIDX ( HwControllerId );


        HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );




        if ( CAN_INVALID_HW_CONTROLLER_ID != HwControllerId ) {
#if (CAN_MULTIPLEXED_TRANSMISSION == STD_OFF)


            HwObjectId = TxHwObjCfgPtr[HwObjIndex].MsgObjId;
#else




            HwObjectId = TxHwObjCfgPtr[HwObjIndex].MsgObjId;


            while ( ( HwObjectId <= TxHwObjCfgPtr[HwObjIndex].MsgObjIdLast ) \
                    && ( E_OK == RetVal ) )
#endif
            {
#ifdef IFX_CAN_DEBUG02
                TestCan_SetMOAllocationErrorType ( TESTCAN_TX_MO_ERROR );
#endif


                RetVal = Can_lAllocateHwObject ( HwControllerId, HwObjectId );

                if ( E_OK == RetVal ) {

#if (CAN_FD_ENABLE== STD_ON)

                    if ( CAN_ONE == ( ( ( CAN_SFR_INIT_USER_MODE_READ32\
                                          ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U ) ) & CAN_NCR_FDEN ) >> \
                                      CAN_NCR_FDEN_BITPOS ) ) {


                        if ( CAN_ONE ==
                                Can_kConfigPtr->
                                CanFDConfigParamPtr[Can_NodeIdMap[HwControllerId]].
                                Can_kFDConfigParamPtr->CanControllerTxBRS ) {
                            CAN_SFR_INIT_USER_MODE_MODIFY32\
                            ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                              CAN_MOFCR_BRS_CLEARMASK, ( uint32 ) CAN_ONE << CAN_MOFCR_BRS_BITPOS )
                        }





                        CAN_SFR_INIT_USER_MODE_MODIFY32\
                        ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                          CAN_MOFCR_MMC_CLEARMASK, CAN_FD64BYTES_MOFCR_MMC_BIT )
                        CAN_SFR_INIT_USER_MODE_MODIFY32\
                        ( CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U, \
                          CAN_MOFGPR_BOT_CLEARMASK, \
                          ( uint32 ) ( ( uint32 ) HwObjectId + ( uint32 ) CAN_ONE ) )
                        CAN_SFR_INIT_USER_MODE_MODIFY32\
                        ( CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U, \
                          CAN_MOFGPR_TOP_CLEARMASK, \
                          ( uint32 ) ( ( uint32 ) ( ( uint32 ) HwObjectId + ( uint32 ) CAN_TWO ) << \
                                       CAN_MOFGPR_TOP_BITPOS ) )

                    }

#endif

                    CAN_SFR_INIT_USER_MODE_MODIFY32\
                    ( CAN_KER[KerIdx]->MO[HwObjectId].IPR.U, \
                      CAN_MOIPR_MPN_CLEARMASK, ( uint32 ) ( ( uint32 ) HwObjectId << \
                                                            CAN_MOIPR_MPN_BITPOS ) )


                    Can_TxMsiMask[HwControllerId][ ( HwObjectId >> CAN_POS_5 )] |=
                        ( ( uint32 ) 1 << ( HwObjectId & CAN_MAX_HWOBJ_PER_MSPND_REG_1 ) );


                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].IPR.U,
                                                      CAN_MOIPR_TXINP_CLEARMASK, \
                                                      ( uint32 ) ( ( uint32 ) HwCtrlIDKer << CAN_MOIPR_TXINP_BITPOS ) )


                    ControllerId = Can_NodeIdMap[HwControllerId];


                    if ( CAN_INTERRUPT ==
                            Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
                            CanEventType[EVENTTYPE_TWO] ) {

                        CAN_SFR_INIT_USER_MODE_MODIFY32\
                        ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                          CAN_MOFCR_TXIE_CLEARMASK, ( uint32 ) CAN_ONE << CAN_MOFCR_TXIE_BITPOS )
                    } else {

                        CAN_SFR_INIT_USER_MODE_MODIFY32\
                        ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                          CAN_MOFCR_TXIE_CLEARMASK, CAN_ZERO )
                    }




                    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                     TxHwObjCfgPtr[HwObjIndex].TxObjPriorityClass );





                    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                     ~ ( ( uint32 ) ( CAN_MOCTR_DIR_CLR | CAN_MOCTR_TXEN1_CLR | \
                                                             CAN_MOCTR_MSGVAL_CLR ) ) );
                }

#if (CAN_MULTIPLEXED_TRANSMISSION == STD_ON)
                HwObjectId = Can_lCalculateLoopIndex ( HwControllerId, HwObjectId );
#endif
            }
        }
    }

    return ( RetVal );
}
#if (CAN_MULTIPLEXED_TRANSMISSION == STD_ON)
IFX_LOCAL_INLINE uint16 Can_lCalculateLoopIndex\
( uint8 HwControllerId, uint16 HwObjectId ) {
#if (CAN_FD_ENABLE== STD_ON)
    uint8 ControllerId;
#endif

#if (CAN_FD_ENABLE== STD_ON)

    ControllerId = Can_NodeIdMap[HwControllerId];


    if ( NULL_PTR !=
            Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {
        HwObjectId += CAN_MOSize_FD;
    } else
#endif
    {
        HwObjectId += CAN_MOSize_STD;
    }

#if (CAN_FD_ENABLE== STD_OFF)
    UNUSED_PARAMETER ( HwControllerId )
#endif
    return ( HwObjectId );
}
#endif
#endif

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lInitRxMsgObj ( void ) {
    const Can_RxHwObjectConfigType *RxHwObjCfgPtr;
    uint16 HwObjIndex;
    uint16 HwObjectId;
    uint8 HwControllerId;
    uint8 ControllerId;
    uint8 KerIdx;
    Std_ReturnType RetVal;
    uint8 HwCtrlIDKer;

    RetVal = E_OK;
    RxHwObjCfgPtr = Can_kConfigPtr->CanRxHwObjectConfigPtr;


    for ( HwObjIndex = CAN_ZERO;
            ( HwObjIndex < Can_kConfigPtr->CanNumRxHwObj ) && ( E_OK == RetVal );
            HwObjIndex++ ) {



        HwControllerId = RxHwObjCfgPtr[HwObjIndex].HwControllerId;

        KerIdx = CAN_CALC_KERIDX ( HwControllerId );
        HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );


        if ( CAN_INVALID_HW_CONTROLLER_ID != HwControllerId ) {


            HwObjectId = RxHwObjCfgPtr[HwObjIndex].MsgObjId;
#ifdef IFX_CAN_DEBUG02
            TestCan_SetMOAllocationErrorType ( TESTCAN_RX_MO_ERROR );
#endif


            RetVal = Can_lAllocateHwObject ( HwControllerId, HwObjectId );


            if ( E_OK == RetVal ) {

#if (CAN_FD_ENABLE== STD_ON)

                if ( CAN_ONE == ( ( CAN_SFR_INIT_USER_MODE_READ32\
                                    ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U ) & CAN_NCR_FDEN ) >> \
                                  CAN_NCR_FDEN_BITPOS ) ) {
                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U,
                                                      CAN_MOFCR_FDF_CLEARMASK, ( uint32 ) CAN_ONE << CAN_MOFCR_FDF_BITPOS )
                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U,
                                                      CAN_MOFCR_BRS_CLEARMASK, ( uint32 ) CAN_ONE << CAN_MOFCR_BRS_BITPOS )





                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                                                      CAN_MOFCR_MMC_CLEARMASK, CAN_FD64BYTES_MOFCR_MMC_BIT )
                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U, \
                                                      CAN_MOFGPR_BOT_CLEARMASK, \
                                                      ( ( uint32 ) HwObjectId + ( uint32 ) CAN_ONE ) )
                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U, \
                                                      CAN_MOFGPR_TOP_CLEARMASK, \
                                                      ( ( ( uint32 ) HwObjectId + ( uint32 ) CAN_TWO ) << CAN_MOFGPR_TOP_BITPOS ) )
                }

#endif



                CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].IPR.U, \
                                                  CAN_MOIPR_MPN_CLEARMASK, ( ( uint32 ) HwObjectId ) << CAN_MOIPR_MPN_BITPOS )

#if (CAN_STANDARD_ID_ONLY == STD_OFF)


                if ( RxHwObjCfgPtr[HwObjIndex].FrameType != CAN_ID_STANDARD ) {




                    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                     ( unsigned_int ) ( CAN_PRIORITY_ID_BASED | CAN_USE_EXTENDED_ID | \
                                                             ( RxHwObjCfgPtr[HwObjIndex].MsgId ) ) );




                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].AMR.U,
                                                      CAN_MOAMR_AM_CLEARMASK, \
                                                      ( uint32 ) RxHwObjCfgPtr[HwObjIndex].MaskRef )



                    if ( RxHwObjCfgPtr[HwObjIndex].FrameType == CAN_ID_MIXED ) {

                        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].\
                                                          AMR.U, CAN_MOAMR_MIDE_CLEARMASK, ( uint32 ) CAN_ZERO )
                    }
                } else
#endif
                {




                    CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                     ( unsigned_int ) ( CAN_PRIORITY_ID_BASED | \
                                                             ( ( uint32 ) RxHwObjCfgPtr[HwObjIndex].MsgId << \
                                                                     CAN_MOAR_ID_STD_SHIFT ) ) );




                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].AMR.U,
                                                      CAN_MOAMR_AM_CLEARMASK, ( uint32 ) \
                                                      ( RxHwObjCfgPtr[HwObjIndex].MaskRef << CAN_POS_18 ) )
                }

                CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].IPR.U, \
                                                  CAN_MOIPR_RXINP_CLEARMASK, ( uint32 ) ( ( uint32 ) \
                                                          CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] + \
                                                          ( uint32 ) HwCtrlIDKer ) )


                ControllerId = Can_NodeIdMap[HwControllerId];


                if ( CAN_INTERRUPT ==
                        Can_kConfigPtr->CanEventHandlingConfigPtr[ControllerId].\
                        CanEventType[EVENTTYPE_ONE] ) {

                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                                                      CAN_MOFCR_RXIE_CLEARMASK, ( uint32 ) CAN_ONE << CAN_MOFCR_RXIE_BITPOS )
                } else {

                    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                                                      CAN_MOFCR_RXIE_CLEARMASK, CAN_ZERO )
                }


                CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                 CAN_MOCTR_DIR_CLR );


                Can_RxMsiMask[HwControllerId][ ( HwObjectId >> CAN_POS_5 )] |=
                    ( ( uint32 ) 1 << ( HwObjectId & CAN_MAX_HWOBJ_PER_MSPND_REG_1 ) );


                CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                 ( ~ ( ( uint32 ) ( CAN_MOCTR_RXEN_CLR ) | CAN_MOCTR_MSGVAL_CLR ) ) &\
                                                 CAN_MOCTR_MSGVAL_MASK );
            }
        }
    }

    return ( RetVal );
}
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lRxFifoInit ( void ) {
    const Can_RxFifoConfigType *RxFifoCfgPtr ;
    uint16 FifoIndex;
    uint16 HwObjectId;
    uint8 HwControllerId;
    uint8 KerIdx;
    uint8 FifoThreshold;
    uint8 FifoSize;
    uint8 FifoTop;
    uint16 SlaveIndex;
    uint8 FifoBottom;
    Std_ReturnType RetVal;
    uint8 HwCtrlIDKer;

    RetVal = E_OK;


    RxFifoCfgPtr = Can_kConfigPtr->RxFifoConfigPtr ;


    for ( FifoIndex = CAN_ZERO;
            ( FifoIndex < Can_kConfigPtr->CanNumRxFifo ) && ( E_OK == RetVal );
            FifoIndex++ ) {



        HwControllerId = RxFifoCfgPtr[FifoIndex].HwControllerId;

        KerIdx = CAN_CALC_KERIDX ( HwControllerId );

        HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );


        if ( CAN_INVALID_HW_CONTROLLER_ID != HwControllerId ) {



            HwObjectId = RxFifoCfgPtr[FifoIndex].HwObjectId;

#ifdef IFX_CAN_DEBUG02
            TestCan_SetMOAllocationErrorType ( TESTCAN_RXFIFO_BASE_MO_ERROR );
#endif


            RetVal = Can_lAllocateHwObject ( HwControllerId, HwObjectId );

            if ( E_OK == RetVal ) {

                Can_RxMsiMask[HwControllerId][ ( HwObjectId >> CAN_POS_5 )] |=
                    ( ( uint32 ) 1 << ( HwObjectId & CAN_MAX_HWOBJ_PER_MSPND_REG_1 ) );


#if (CAN_STANDARD_ID_ONLY == STD_OFF)


                Can_lRxFifoBaseMOInit ( RxFifoCfgPtr, FifoIndex,
                                        RxFifoCfgPtr[FifoIndex].FrameType );
#else
                Can_lRxFifoBaseMOInit ( RxFifoCfgPtr, FifoIndex );
#endif




                FifoThreshold = RxFifoCfgPtr[FifoIndex].RxFifoThreshold;


                FifoSize = RxFifoCfgPtr[FifoIndex].RxFifoSize ;
                FifoBottom = ( uint8 ) HwObjectId ;
                FifoTop = ( uint8 ) ( ( uint8 ) HwObjectId + ( uint8 ) ( FifoSize - CAN_ONE ) );
                FifoThreshold = FifoBottom + FifoThreshold;


                if ( FifoThreshold > FifoTop ) {
                    FifoThreshold = FifoBottom ;
                }


                CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U, \
                                                 ( unsigned_int ) ( ( ( uint32 ) FifoThreshold << CAN_MOFGPR_SEL_SHIFT ) | \
                                                         ( ( uint32 ) FifoBottom << CAN_MOFGPR_CUR_SHIFT ) | \
                                                         ( ( uint32 ) FifoTop << CAN_MOFGPR_TOP_SHIFT ) | \
                                                         ( ( uint32 ) FifoBottom ) ) );


                CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U, \
                                                 CAN_FIFO_MOFCR );






                CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].IPR.U, \
                                                  CAN_MOIPR_TXINP_CLEARMASK, \
                                                  ( uint32 ) ( ( uint32 ) ( ( uint32 ) CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] + \
                                                          ( uint32 ) HwCtrlIDKer ) << CAN_MOIPR_TXINP_BITPOS ) )


                CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                 CAN_MOCTR_DIR_CLR );


                CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                 ( ~ ( ( uint32 ) ( CAN_MOCTR_RXEN_CLR | CAN_MOCTR_MSGVAL_CLR ) ) ) &\
                                                 CAN_MOCTR_MSGVAL_MASK );


                for ( SlaveIndex = ( HwObjectId + 1U ); \
                        ( SlaveIndex <= FifoTop ) && ( E_OK == RetVal ); \
                        SlaveIndex++ ) {
#ifdef IFX_CAN_DEBUG02
                    TestCan_SetMOAllocationErrorType ( TESTCAN_RXFIFO_SLAVE_MO_ERROR );
#endif


                    RetVal = Can_lAllocateHwObject ( HwControllerId, ( uint16 ) SlaveIndex );

                    if ( E_OK == RetVal ) {

                        CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->\
                                                         MO[SlaveIndex].CTR.U, ( uint32 ) CAN_MOCTR_RX_FIFO_SLAVE );
                    }
                }
            }
        }
    }

    return ( RetVal );
}
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)
#if (CAN_STANDARD_ID_ONLY == STD_OFF)
IFX_LOCAL_INLINE void Can_lRxFifoBaseMOInit (
    const Can_RxFifoConfigType* RxFifoCfgPtr,
    uint16 FifoIndex,
    uint8 FrameType )
#else
IFX_LOCAL_INLINE void Can_lRxFifoBaseMOInit (
    const Can_RxFifoConfigType* RxFifoCfgPtr,
    uint16 FifoIndex )
#endif
{
    uint16 HwObjectId;
    uint8 KerIdx;




    KerIdx =
        CAN_CALC_KERIDX ( Can_kConfigPtr->RxFifoConfigPtr[FifoIndex].HwControllerId );



    HwObjectId = RxFifoCfgPtr[FifoIndex].HwObjectId;

    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].IPR.U, \
                                      CAN_MOIPR_MPN_CLEARMASK, ( uint32 ) HwObjectId << CAN_MOIPR_MPN_BITPOS )

#if (CAN_STANDARD_ID_ONLY == STD_OFF)

    if ( FrameType != CAN_ID_STANDARD ) {




        CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                         ( unsigned_int ) ( CAN_PRIORITY_ID_BASED | CAN_USE_EXTENDED_ID | \
                                                 ( uint32 ) ( RxFifoCfgPtr[FifoIndex].MsgId ) ) );




        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].AMR.U, \
                                          CAN_MOAMR_AM_CLEARMASK, ( uint32 ) RxFifoCfgPtr[FifoIndex].MaskRef )
    } else
#endif
    {





        CAN_SFR_INIT_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                         ( unsigned_int ) ( CAN_PRIORITY_ID_BASED | ( ( uint32 ) \
                                                 ( ( RxFifoCfgPtr[FifoIndex].MsgId ) << CAN_MOAR_ID_STD_SHIFT ) ) ) );



        CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].AMR.U, \
                                          CAN_MOAMR_AM_CLEARMASK, ( uint32 ) RxFifoCfgPtr[FifoIndex].\
                                          MaskRef << CAN_POS_18 )
    }
}
#endif
IFX_LOCAL_INLINE void Can_lInitControllerStatus ( void ) {
    uint8 ControllerId;


    for ( ControllerId = CAN_ZERO;
            ControllerId < ( Can_kConfigPtr->CanNumController );
            ControllerId++ ) {

        if ( CAN_INVALID_HW_CONTROLLER_ID !=
                Can_kConfigPtr->CanHwControllerIdMap[ControllerId] ) {

            Can_lInitializeController ( ControllerId,
                                        Can_kConfigPtr->CanHwControllerIdMap[ControllerId] );
        }


        Can_17_MCanP_ControllerMode[ControllerId] = CANIF_CS_STOPPED;

#if (CAN_WAKEUP_CONFIGURED == STD_ON)

        Can_17_MCanP_ControllerWakeupStatus[ControllerId] = CAN_ZERO ;
#endif
    }
}

#if(CAN_WAKEUP_CONFIGURED == STD_ON)
IFX_LOCAL_INLINE void Can_lSetModeWuSupportOn ( uint8 Controller,
        uint8 HwControllerId,
        Can_StateTransitionType Transition ) {
#if(CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    uint8 HohIndex;
    uint8 FirstTxMo;
    uint8 NumTxMo;
#endif
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );

    switch ( Transition ) {
    case CAN_T_START : {

#if(CAN_TX_HARDWARE_OBJECTS_MAX > 0U)


        FirstTxMo = Can_kConfigPtr->
                    CanControllerMOMapConfigPtr[Controller].ControllerMOMap[2];


        NumTxMo = Can_kConfigPtr->
                  CanControllerMOMapConfigPtr[Controller].ControllerMOMap[3];

        for ( HohIndex = 0U; HohIndex < NumTxMo; HohIndex++ ) {
            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[FirstTxMo].CTR.U, \
                                                ( uint32 ) ( CAN_MOCTR_WRITE_REQ_CLR ) );
            FirstTxMo++;
        }

#endif


        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_TXDIS_CLEARMASK, ( uint32 ) CAN_NODE_TX_ENABLE << CAN_NCR_TXDIS_BITPOS )


#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))


        if ( CAN_INTERRUPT ==
                Can_kConfigPtr->CanEventHandlingConfigPtr[Controller].\
                CanEventType[EVENTTYPE_ONE] ) {


            Can_lClearReceivedMsg ( HwControllerId );
        } else {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)


            Can_lClearReceivedMsgRuntime ( HwControllerId );
#endif
        }

#endif


        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_INIT_CLEARMASK, CAN_NODE_ENABLE )


        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_STARTED;

    }
    break;

    case CAN_T_SLEEP : {

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))


        if ( CAN_INTERRUPT ==
                Can_kConfigPtr->CanEventHandlingConfigPtr[Controller].\
                CanEventType[EVENTTYPE_ONE] ) {


            Can_lClearReceivedMsg ( HwControllerId );
        } else {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)


            Can_lClearReceivedMsgRuntime ( HwControllerId );
#endif
        }

#endif


        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_INIT_CLEARMASK, CAN_NODE_ENABLE )


        Can_17_MCanP_ControllerWakeupStatus[Controller] = CAN_ZERO;


        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_SLEEP;

    }
    break;

    case CAN_T_STOP : {

        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_TXDIS_CLEARMASK, ( uint32 ) CAN_NODE_TX_DISABLE << \
                                             CAN_NCR_TXDIS_BITPOS )


        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_INIT_CLEARMASK, CAN_NODE_DISABLE )


        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_STOPPED;

    }
    break;

    default: {

        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_INIT_CLEARMASK, CAN_NODE_DISABLE )


        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_STOPPED;

    }
    break;
    }
}
#endif
IFX_LOCAL_INLINE void Can_lSetModeWuSupportOff ( uint8 Controller,
        uint8 HwControllerId,
        Can_StateTransitionType Transition ) {
#if(CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    uint8 HohIndex;
    uint8 FirstTxMo;
    uint8 NumTxMo;
#endif
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );

    switch ( Transition ) {
    case CAN_T_START : {

#if(CAN_TX_HARDWARE_OBJECTS_MAX > 0U)


        FirstTxMo = Can_kConfigPtr->
                    CanControllerMOMapConfigPtr[Controller].ControllerMOMap[2];


        NumTxMo = Can_kConfigPtr->
                  CanControllerMOMapConfigPtr[Controller].ControllerMOMap[3];

        for ( HohIndex = CAN_ZERO; HohIndex < NumTxMo; HohIndex++ ) {
            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[FirstTxMo].CTR.U, \
                                                ( uint32 ) ( CAN_MOCTR_WRITE_REQ_CLR ) );
            FirstTxMo++;
        }

#endif


#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))


        if ( CAN_INTERRUPT ==
                Can_kConfigPtr->CanEventHandlingConfigPtr[Controller].\
                CanEventType[EVENTTYPE_ONE] ) {


            Can_lClearReceivedMsg ( HwControllerId );
        } else {
#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)


            Can_lClearReceivedMsgRuntime ( HwControllerId );
#endif
        }

#endif


        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_INIT_CLEARMASK, CAN_NODE_ENABLE )


        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_STARTED;
    }
    break;

    case CAN_T_SLEEP : {

        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_SLEEP;
    }
    break;

    case CAN_T_STOP : {

        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U, \
                                             CAN_NCR_INIT_CLEARMASK, ( uint32 ) CAN_NODE_DISABLE )

        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_STOPPED;
    }
    break;

    default: {

        Can_17_MCanP_ControllerMode[Controller] = CANIF_CS_STOPPED;
    }
    break;
    }
}

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))
static void Can_lClearReceivedMsg ( uint8 HwControllerId ) {
    volatile uint32 MsiMaskCopy;
    uint16 HwObjectId;
    uint8 PndBitPosition;
    uint8 MsgIndex;
    uint8 KerIdx;
    uint8 LoopBreak32;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );



    MsiMaskCopy = CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->MSIMASK.U );


    for ( MsgIndex = 0U;
            MsgIndex <= Can_kConfigPtr->CanRxLastMspndIdx;
            MsgIndex++ ) {
        LoopBreak32 = CAN_ZERO;

        CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MSIMASK.U, \
                                            Can_RxMsiMask[HwControllerId][MsgIndex] );





        while ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->\
                    MSID[MsgIndex].U ) & CAN_MSID_INDEX ) != \
                  CAN_MSID_NO_MSG_PND_VALUE ) \
                && ( LoopBreak32 < CAN_THIRTY_TWO ) ) {

            LoopBreak32++;

            PndBitPosition = ( uint8 ) ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                                         ( CAN_KER[KerIdx]->MSID[MsgIndex].U ) & CAN_MSID_INDEX );


            HwObjectId = ( ( uint16 ) PndBitPosition + \
                           ( uint16 ) ( ( uint16 ) ( MsgIndex ) << CAN_MOIPR_MPN_MSPND_SHIFT ) );


            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                CAN_MOSTAT_MSGLST_CLR | CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR );


            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MSPND[MsgIndex].U, \
                                                ~ ( ( unsigned_int ) CAN_ONE << PndBitPosition ) );
        }
    }

    CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MSIMASK.U, MsiMaskCopy );
}
#endif


#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
static void Can_lClearReceivedMsgRuntime ( uint8 HwControllerId ) {
    uint16 HwObjectId;
    uint8 KerIdx;
    uint8 RxObjectStart = CAN_ZERO;
    uint8 RxObjectcount = CAN_ZERO;
    uint8 ControllerId;
    uint8 LoopIndex;
    uint8 MOIndex = CAN_ZERO;
    uint8 MOIndexIncrement;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );


    ControllerId = Can_NodeIdMap[HwControllerId];



    RxObjectStart = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                    [ControllerId].ControllerMOMap[CAN_ZERO];



    RxObjectcount = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                    [ControllerId].ControllerMOMap[CAN_ONE];

#if(CAN_FD_ENABLE == STD_ON)


    if ( NULL_PTR !=
            Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {
        RxObjectcount = ( RxObjectcount / CAN_THREE );

        MOIndexIncrement = CAN_MOSize_FD;
    } else
#endif
    {

        MOIndexIncrement = CAN_MOSize_STD;
    }

    for ( LoopIndex = CAN_ZERO; LoopIndex < RxObjectcount; LoopIndex++ ) {
        HwObjectId = ( uint16 ) ( ( uint16 ) RxObjectStart + MOIndex );

        if ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U ) ) & CAN_MOSTAT_RXPND_MASK ) {

            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR | CAN_MOSTAT_MSGLST_CLR ) );
        }


        MOIndex = MOIndex + MOIndexIncrement;
    }

}
#endif


#if (CAN_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Can_lModeDetCheck ( uint8 Controller,
        Can_StateTransitionType Transition ) {
    Std_ReturnType RetVal;

    RetVal = E_OK;

    switch ( Transition ) {
    case CAN_T_START : {

        if ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_STOPPED ) {
            RetVal = E_NOT_OK;
        }
    }
    break;

    case CAN_T_SLEEP : {

        if ( ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_SLEEP ) &&
                ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_STOPPED ) ) {
            RetVal = E_NOT_OK;
        }
    }
    break;

    case CAN_T_STOP : {

        if ( ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_STARTED ) &&
                ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_STOPPED ) ) {
            RetVal = E_NOT_OK;
        }
    }
    break;

    case CAN_T_WAKEUP : {

        if ( ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_SLEEP ) &&
                ( Can_17_MCanP_ControllerMode[Controller] != CANIF_CS_STOPPED ) ) {
            RetVal = E_NOT_OK;
        }
    }
    break;

    default: {

        RetVal = E_NOT_OK;
    }
    break;
    }

    return ( RetVal );
}
#endif
IFX_LOCAL_INLINE void Can_lDisableInterrupts ( uint8 Controller ) {
    volatile uint32 * RegAddress;
    uint8 HwControllerId;
    uint8 BOSrcNum;
    uint8 RxSrcNum;
    uint32 TxSreVal;
    uint32 RxSreVal;
    uint8 KerIdx;
    uint8 HwCtrlIDKer;
    uint8 IntSrcOffset;



    SchM_Enter_Can_17_MCanP_CanDisInt();

    if ( Can_17_MCanP_InterruptDisableCount[Controller] == CAN_ZERO ) {
        HwControllerId = Can_kConfigPtr->CanHwControllerIdMap[Controller];

        KerIdx = CAN_CALC_KERIDX ( HwControllerId );
        HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );
        IntSrcOffset = ( KerIdx << CAN_FOUR );



        BOSrcNum = ( uint8 )
                   ( ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] ) << CAN_ONE )
                     + ( HwCtrlIDKer * CAN_HEDEVICE ) + IntSrcOffset );


        TxSreVal = ( uint32 ) ( ( CAN_SFR_RUNTIME_READ32\
                                  ( CAN_SRC[HwCtrlIDKer + IntSrcOffset].U ) & CAN_SRC_SRE ) >> CAN_SRC_SRE_BITPOS ) \
                   << CAN_TX_INT_SHIFT;

        RxSrcNum = ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] ) +
                               HwCtrlIDKer + IntSrcOffset );


        RxSreVal = ( uint32 ) ( ( CAN_SFR_RUNTIME_READ32 ( CAN_SRC[RxSrcNum].U ) \
                                  & CAN_SRC_SRE ) >> CAN_SRC_SRE_BITPOS ) << CAN_RX_INT_SHIFT;



        Can_InterruptsEnabledStatus[Controller] = ( uint8 ) ( TxSreVal | RxSreVal | \
                ( uint32 ) ( ( CAN_SFR_RUNTIME_READ32\
                               ( CAN_SRC[BOSrcNum].U ) & CAN_SRC_SRE ) >> CAN_SRC_SRE_BITPOS ) );







        RegAddress = ( volatile uint32 * ) ( void * ) &CAN_SRC[BOSrcNum];
        CAN_SFR_RUNTIME_MODIFY32 ( ( *RegAddress ), ( ~CAN_SRC_SRE_CLEARMASK ), \
                                   CAN_SRC_MASK_NOSET )



        RegAddress = ( volatile uint32 * ) ( void * ) &CAN_SRC[RxSrcNum];
        CAN_SFR_RUNTIME_MODIFY32 ( ( *RegAddress ), ( ~CAN_SRC_SRE_CLEARMASK ), \
                                   CAN_SRC_MASK_NOSET )



        RegAddress = ( volatile uint32 * ) ( void * ) &CAN_SRC[HwCtrlIDKer + IntSrcOffset];
        CAN_SFR_RUNTIME_MODIFY32 ( ( *RegAddress ), ( ~CAN_SRC_SRE_CLEARMASK ), \
                                   CAN_SRC_MASK_NOSET )
    }



    Can_17_MCanP_InterruptDisableCount[Controller]++;


    SchM_Exit_Can_17_MCanP_CanDisInt();
}
IFX_LOCAL_INLINE void Can_lEnableInterrupts ( uint8 Controller ) {
    volatile uint32 * RegAddress;
    uint32 RegSetMask;
    uint8 HwControllerId;
    uint8 BOSrcNum;
    uint8 RxSrcNum;
    uint8 KerIdx;
    uint8 HwCtrlIDKer;
    uint8 IntSrcOffset;


    SchM_Enter_Can_17_MCanP_CanEnInt();



    if ( Can_17_MCanP_InterruptDisableCount[Controller] > CAN_ZERO ) {


        Can_17_MCanP_InterruptDisableCount[Controller]-- ;

        if ( Can_17_MCanP_InterruptDisableCount[Controller] == CAN_ZERO ) {
            HwControllerId = Can_kConfigPtr->CanHwControllerIdMap[Controller];


            KerIdx = CAN_CALC_KERIDX ( HwControllerId );
            HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );
            IntSrcOffset = ( KerIdx << CAN_FOUR );




            BOSrcNum = ( uint8 )
                       ( ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] ) << CAN_ONE )
                         + ( HwCtrlIDKer * CAN_HEDEVICE ) + IntSrcOffset );
            RxSrcNum = ( uint8 ) ( ( CAN_NUM_CONTROLLERS_IN_KERNEL[KerIdx] )
                                   + HwCtrlIDKer + IntSrcOffset );




            RegAddress = ( volatile uint32 * ) ( void * )
                         &CAN_SRC[HwCtrlIDKer + IntSrcOffset];
            RegSetMask = ( ( ( ( uint32 ) Can_InterruptsEnabledStatus[Controller] >> \
                               CAN_TX_INT_SHIFT ) & CAN_ONE ) << CAN_SRE_BIT_POS );
            CAN_SFR_RUNTIME_MODIFY32 ( ( *RegAddress ), ( ~CAN_SRC_MASK_NOCLR ), \
                                       RegSetMask )



            RegAddress = ( volatile uint32 * ) ( void * ) &CAN_SRC[RxSrcNum];
            RegSetMask = ( ( ( ( uint32 ) Can_InterruptsEnabledStatus[Controller] >> \
                               CAN_RX_INT_SHIFT ) & CAN_ONE ) << CAN_SRE_BIT_POS );
            CAN_SFR_RUNTIME_MODIFY32 ( ( *RegAddress ), ( ~CAN_SRC_MASK_NOCLR ), \
                                       RegSetMask )




            RegAddress = ( volatile uint32 * ) ( void * ) &CAN_SRC[BOSrcNum];
            RegSetMask = ( ( ( uint32 ) Can_InterruptsEnabledStatus[Controller] &\
                             CAN_ONE ) << CAN_SRE_BIT_POS );
            CAN_SFR_RUNTIME_MODIFY32 ( ( *RegAddress ), ( ~CAN_SRC_MASK_NOCLR ), \
                                       RegSetMask )
        }
    }

    SchM_Exit_Can_17_MCanP_CanEnInt();
}

#if (CAN_DEV_ERROR_DETECT == STD_ON)
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
IFX_LOCAL_INLINE Std_ReturnType Can_lWriteDetCheck ( Can_HwHandleType Hth,
        const Can_PduType *PduInfo ) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
#if (CAN_STANDARD_ID_ONLY != STD_ON)
    const Can_TxHwObjectConfigType *TxHwObjCfgPtr;
    uint16 HthIndex;
#endif
#endif
    Std_ReturnType RetVal;

    RetVal = E_OK;


#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)

    if ( ( Hth < Can_kConfigPtr->CanNumRxHwObj ) ||
            ( Hth >= ( Can_kConfigPtr->CanNumRxHwObj +
                       Can_kConfigPtr->CanNumTxHwObj ) ) )
#else
    if ( Hth >= Can_kConfigPtr->CanNumTxHwObj )
#endif
    {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_WRITE, CAN_E_PARAM_HANDLE );
        RetVal = E_NOT_OK;
    }


    else if ( PduInfo == NULL_PTR ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_WRITE, CAN_E_PARAM_POINTER );
        RetVal = E_NOT_OK;
    }

#if (CAN_FD_ENABLE== STD_OFF)

    else if ( PduInfo->length > CAN_MAX_DATA_LENGTH ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_WRITE, CAN_E_PARAM_DLC );
        RetVal = E_NOT_OK;
    }

#endif
#if (CAN_FD_ENABLE== STD_ON)

    else if ( ( PduInfo->length > CAN_MAX_DATA_LENGTH ) &&
              ( PduInfo->length <= CAN_MAX_FD_LENGTH ) ) {
        if ( ( PduInfo->length > CAN_TWENTY_FOUR ) ?
                ( PduInfo->length & CAN_FIFTEEN ) : ( PduInfo->length & CAN_THREE ) ) {

            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_WRITE, CAN_E_PARAM_DLC );
            RetVal = E_NOT_OK;
        }
    } else if ( PduInfo->length > CAN_MAX_FD_LENGTH ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_WRITE, CAN_E_PARAM_DLC );
        RetVal = E_NOT_OK;
    }

#endif

    else if ( PduInfo->sdu == NULL_PTR ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          CAN_SID_WRITE, CAN_E_PARAM_POINTER );
        RetVal = E_NOT_OK;
    } else {
#if (CAN_STANDARD_ID_ONLY != STD_ON)

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
        HthIndex = ( uint16 ) ( Hth - Can_kConfigPtr->CanNumRxHwObj );
#else
        HthIndex = ( uint16 ) Hth;
#endif

        TxHwObjCfgPtr = Can_kConfigPtr->CanTxHwObjectConfigPtr;

        if ( ( ( TxHwObjCfgPtr[HthIndex].FrameType == CAN_ID_EXTENDED ) &&
                ( ( ( PduInfo->id ) & CAN_EXTENDED_MSB_SET ) == CAN_ZERO ) ) ||
                ( ( TxHwObjCfgPtr[HthIndex].FrameType == CAN_ID_STANDARD ) &&
                  ( ( ( PduInfo->id ) & CAN_EXTENDED_MSB_SET ) != CAN_ZERO ) ) ) {

            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_WRITE, CAN_E_PARAM_MSGID );
            RetVal = E_NOT_OK;
        }

#endif
    }

    return ( RetVal );
}
#endif
#endif

#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
 Can_ReturnType Can_lWriteMsgObj ( uint16 HthIndex,
        uint16 HwObjectId,
        const Can_PduType *PduInfo ) {
    volatile uint32 CanCtrStat;
    volatile uint32 *MoData0_3;
    volatile uint32 *MoData4_7;
#if (CAN_FD_ENABLE== STD_ON)
    volatile uint32 *MoData8_35;
    volatile uint32 *MoData36_63;
    uint8 locindex0;
    uint8 locindex1;
    uint8 HwCtrlIDKer;
#endif
    uint8 Index;
    uint8 Index1;
    uint16 TxMOIdx = 0U;
    uint16 TxHandleIdx;

#if(CAN_MULTIPLEXED_TRANSMISSION == STD_ON)
#if (CAN_FD_ENABLE== STD_ON)
    uint8 ControllerId;
    uint8 HwControllerId;
#endif
#endif

    Can_ReturnType RetVal;
    uint8 KerIdx;
    uint8 MsgDLC;
    uint8 Loc_Sdu;

    RetVal = CAN_OK;
    Index1 = CAN_ZERO;




    KerIdx =
        CAN_CALC_KERIDX ( Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].
                          HwControllerId );

#if (CAN_FD_ENABLE== STD_ON)


    HwCtrlIDKer =
        CAN_CALC_HWCTRLID ( Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].
                            HwControllerId );
#endif

    SchM_Enter_Can_17_MCanP_CanWrMO();


#if(CAN_MULTIPLEXED_TRANSMISSION == STD_ON)

    while


    ( ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U\
                                             ) ) &\
            ( CAN_MOCTR_RXUPD_CLR | CAN_MOCTR_TXRQ_CLR ) ) != CAN_ZERO ) && \
            ( HwObjectId < \
              ( Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].MsgObjIdLast ) ) ) {
#if (CAN_FD_ENABLE== STD_ON)



        HwControllerId = Can_kConfigPtr->CanTxHwObjectConfigPtr\
                         [HthIndex].HwControllerId;

        ControllerId = Can_NodeIdMap[HwControllerId];


        if ( NULL_PTR !=
                Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {
            HwObjectId += CAN_MOSize_FD;
        } else
#endif
        {
            HwObjectId += CAN_MOSize_STD;
        }
    }

#endif

#ifdef IFX_CAN_DEBUG
    CanCtrStat = TestCan_DebugMask;
#else
    CanCtrStat = ( uint32 )
                 ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->MO \
                         [HwObjectId].STAT.U ) & \
                   ( CAN_MOCTR_RXUPD_CLR | CAN_MOCTR_TXPND_CLR | CAN_MOCTR_TXRQ_CLR ) );
#endif




    if ( CanCtrStat == CAN_ZERO ) {

        CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                            ~ ( ( uint32 ) CAN_MOCTR_RXUPD_CLR1 ) );


        SchM_Exit_Can_17_MCanP_CanWrMO();




#if (CAN_STANDARD_ID_ONLY == STD_OFF)

        if ( PduInfo->id & CAN_EXTENDED_MSB_SET ) {



            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                ( unsigned_int ) \
                                                ( Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].TxObjPriorityClass | \
                                                  CAN_USE_EXTENDED_ID ) );
            CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                 CAN_MOAR_ID_CLEARMASK, ( uint32 ) ( PduInfo->id & CAN_PDUINFO_ID_MASK ) )
        } else
#endif

        {



            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].TxObjPriorityClass );
            CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U )
                                                 , CAN_MOAR_ID_CLEARMASK, ( ( uint32 ) PduInfo->id << \
                                                         CAN_MOAR_ID_STD_SHIFT ) )
        }

#if (CAN_FD_ENABLE == STD_ON)

        if ( PduInfo->id & CAN_FD_INDICATOR_BIT ) {
            Can_lFDFset ( KerIdx, HwCtrlIDKer, HwObjectId );
        } else {
            CAN_SFR_RUNTIME_USER_MODE_MODIFY32\
            ( ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U ), \
              CAN_MOFCR_FDF_CLEARMASK, CAN_ZERO )
        }

#endif
        MsgDLC = PduInfo->length;




#if (CAN_FD_ENABLE== STD_ON)

        if ( PduInfo->length > CAN_EIGHT ) {
            MsgDLC = ( PduInfo->length > CAN_TWENTY_FOUR ) ?
                     ( ( PduInfo->length >> CAN_FOUR ) + CAN_ELEVEN ) :
                     ( ( PduInfo->length >> CAN_TWO ) + CAN_SIX );
        }

#endif


        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->\
                                             MO[HwObjectId].FCR.U, \
                                             CAN_MOFCR_DLC_CLEARMASK, \
                                             ( uint32 ) MsgDLC << \
                                             CAN_MOFCR_DLC_BITPOS )
        MoData0_3 = \
                    ( volatile uint32 * ) ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId].DATAL.U;






        MoData4_7 = \
                    ( volatile uint32 * ) ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId].DATAH.U;


#if (CAN_FD_ENABLE== STD_ON)
        MoData8_35 = ( volatile uint32 * )
                     ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId + CAN_ONE];






        MoData36_63 = ( volatile uint32 * )
                      ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId + CAN_TWO];

        locindex0 = CAN_ZERO;
        locindex1 = CAN_ZERO;

#endif

        for ( Index = CAN_ZERO; Index < PduInfo->length; Index++ ) {
            if ( CAN_FOUR > Index ) {




                Loc_Sdu = PduInfo->sdu[Index];




                CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( MoData0_3[0], \
                                                     CAN_MO_CLEARMASK ( Index ), ( uint32 ) Loc_Sdu << \
                                                     CAN_MO_BIT_SHIFT_COUNT ( Index ) )

            }

            if ( ( CAN_FOUR <= Index ) && ( CAN_EIGHT > Index ) ) {



                Loc_Sdu = PduInfo->sdu[Index];




                CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( MoData4_7[0], \
                                                     CAN_MO_CLEARMASK ( Index1 ), ( uint32 ) Loc_Sdu << \
                                                     CAN_MO_BIT_SHIFT_COUNT ( Index1 ) )
                Index1++;
            }

#if (CAN_FD_ENABLE== STD_ON)

            if ( ( CAN_EIGHT <= Index ) && ( CAN_THIRTY_SIX > Index ) ) {



                Loc_Sdu = PduInfo->sdu[Index];




                CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( MoData8_35[locindex0], \
                                                     CAN_MO_CLEARMASK ( ( Index % CAN_FOUR ) ), ( uint32 ) Loc_Sdu << \
                                                     CAN_MO_BIT_SHIFT_COUNT ( Index % CAN_FOUR ) )
                locindex0 = Can_lindexcheck ( Index, locindex0 );

            }

            if ( CAN_THIRTY_SIX <= Index ) {




                Loc_Sdu = PduInfo->sdu[Index];




                CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( MoData36_63[locindex1], \
                                                     CAN_MO_CLEARMASK ( Index % CAN_FOUR ), ( uint32 ) Loc_Sdu << \
                                                     CAN_MO_BIT_SHIFT_COUNT ( Index % CAN_FOUR ) )

                locindex1 = Can_lindexcheck ( Index, locindex1 );

            }

#endif
        }

        TxMOIdx = HwObjectId - ( Can_kConfigPtr->CanTxHwObjCntKer[KerIdx] );

        TxHandleIdx = Can_lGetHthIndex ( KerIdx, TxMOIdx );

        CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                            ~ ( ( uint32 ) CAN_MOCTR_WRITE_REQ_CLR1 ) );


        Can_SwObjectHandle[KerIdx][TxHandleIdx] = PduInfo->swPduHandle;



        CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                            CAN_MOCTR_RXUPD_CLR );

    } else {


        SchM_Exit_Can_17_MCanP_CanWrMO();

        RetVal = CAN_BUSY ;
    }

    return ( RetVal );
}

 Can_ReturnType Can_lCancelTXMsgObj ( uint16 HthIndex,
        uint16 HwObjectId) {
    volatile uint32 CanCtrStat;
    volatile uint32 *MoData0_3;
    volatile uint32 *MoData4_7;
#if (CAN_FD_ENABLE== STD_ON)
    volatile uint32 *MoData8_35;
    volatile uint32 *MoData36_63;
    uint8 PndBitPosition;
    uint8 locindex1;
    uint8 HwCtrlIDKer;
    uint8 MsgIndex;
#endif
    uint8 Index;
    uint8 Index1;
    uint16 TxMOIdx = 0U;
    uint16 TxHandleIdx;

#if(CAN_MULTIPLEXED_TRANSMISSION == STD_ON)
#if (CAN_FD_ENABLE== STD_ON)
    uint8 ControllerId;
    uint8 HwControllerId;
#endif
#endif

    Can_ReturnType RetVal;
    uint8 KerIdx;
    uint8 MsgDLC;
    uint8 Loc_Sdu;

    RetVal = CAN_OK;
    Index1 = CAN_ZERO;

    KerIdx =
        CAN_CALC_KERIDX ( Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].
                          HwControllerId );

#if (CAN_FD_ENABLE== STD_ON)


    HwCtrlIDKer =
        CAN_CALC_HWCTRLID ( Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].
                            HwControllerId );
#endif

    SchM_Enter_Can_17_MCanP_CanWrMO();


#ifdef IFX_CAN_DEBUG
    CanCtrStat = TestCan_DebugMask;
#else
            for ( MsgIndex = Can_kConfigPtr->CanTxFirstMspndIdx; \
                MsgIndex <= Can_kConfigPtr->CanTxLastMspndIdx; \
                MsgIndex++ ) {

            CAN_KER[KerIdx]->MSIMASK.U = Can_TxMsiMask[2][MsgIndex];

    // while ( ( ( ( CAN_KER[KerIdx]->MSID[MsgIndex].U ) & CAN_MSID_INDEX ) != \
    //                   CAN_MSID_NO_MSG_PND_VALUE ) && ( Index1 < CAN_THIRTY_TWO ) ) {

    //             Index1++;



                PndBitPosition = ( uint8 ) ( ( CAN_KER[KerIdx]->\
                                               MSID[MsgIndex].U ) & CAN_MSID_INDEX );

                HwObjectId = ( ( uint16 ) PndBitPosition + \
                               ( uint16 ) ( ( uint16 ) MsgIndex << CAN_MOIPR_MPN_MSPND_SHIFT ) );


                TxMOIdx = HwObjectId - ( Can_kConfigPtr->CanTxHwObjCntKer[KerIdx] );
                TxHandleIdx = Can_lGetHthIndex ( KerIdx, TxMOIdx );


                    CAN_KER[0]->MO[6].CTR.U = ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_TXRQ_CLR);


                // CAN_KER[KerIdx]->MO[HwObjectId].CTR.U = \
                //                                         ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_TXPND_CLR | CAN_MOCTR_TXRQ_CLR);
                
                                                        


                // CAN_KER[KerIdx]->MSPND[MsgIndex].U = \
                //                                      ~ ( ( unsigned_int ) CAN_ONE << PndBitPosition );


                // CanIf_TxConfirmation ( ( PduIdType ) Can_SwObjectHandle[KerIdx][TxHandleIdx] );

            //}

        }

       // SchM_Exit_Can_17_MCanP_CanWrMO();
#endif

    return RetVal;

}

Can_ReturnType Can_17_MCanP_Cancel_TX ( Can_HwHandleType Hth) {
#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    uint16 HwObjectId;
    uint16 HthIndex;
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;
#endif

    Can_ReturnType RetValue;


#if (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)


#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
        HthIndex = ( uint16 ) ( Hth - Can_kConfigPtr->CanNumRxHwObj );
#else
        HthIndex = ( uint16 ) Hth;
#endif

        HwObjectId = Can_kConfigPtr->CanTxHwObjectConfigPtr[HthIndex].MsgObjId;
        RetValue = Can_lCancelTXMsgObj ( HthIndex, HwObjectId );

#else


        RetValue = CAN_NOT_OK;

        UNUSED_PARAMETER ( Hth )
        UNUSED_PARAMETER ( PduInfo )

#endif

    return ( RetValue );
}


IFX_LOCAL_INLINE uint8 Can_lindexcheck ( uint8 index, uint8 locindex ) {
    if ( ( index % CAN_FOUR ) == 3U ) {
        locindex++;
    } else {

    }

    return ( locindex );
}
#if (CAN_FD_ENABLE== STD_ON)
IFX_LOCAL_INLINE void Can_lFDFset ( uint8 KerIdx, \
                                    uint8 HwCtrlIDKer, uint16 HwObjectId ) {
    if ( ( CAN_ONE == ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                          ( CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U ) &\
                          CAN_NCR_FDEN ) >> CAN_NCR_FDEN_BITPOS ) ) ) {
        CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->MO[HwObjectId].\
                                             FCR.U, CAN_MOFCR_FDF_CLEARMASK, ( uint32 ) CAN_ONE << CAN_MOFCR_FDF_BITPOS )
    }
}
#endif
#endif

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))
static void Can_lReceiveHandler ( uint8 HwControllerId ) {
    volatile uint32 MsiMaskCopy;
    uint16 HwObjectId;
    uint8 PndBitPosition;
    uint8 MsgIndex;
    uint8 KerIdx;
    uint8 LoopBreak32;
#if (CAN_DEV_ERROR_DETECT == STD_ON)
    uint8 LoopBreak;
    Std_ReturnType Status;
    LoopBreak = CAN_ZERO;
#endif



    KerIdx = CAN_CALC_KERIDX ( HwControllerId );



    MsiMaskCopy = ( CAN_KER[KerIdx]->MSIMASK.U );



    for ( MsgIndex = CAN_ZERO;
            ( ( MsgIndex <= Can_kConfigPtr->CanRxLastMspndIdx )
#if (CAN_DEV_ERROR_DETECT == STD_ON)
              && ( LoopBreak == CAN_ZERO )
#endif
            );
            MsgIndex++ ) {
        LoopBreak32 = CAN_ZERO;

        CAN_KER[KerIdx]->MSIMASK.U = Can_RxMsiMask[HwControllerId][MsgIndex];





        while ( ( ( ( ( ( CAN_KER[KerIdx]->\
                          MSID[MsgIndex].U ) ) & CAN_MSID_INDEX ) != \
                    CAN_MSID_NO_MSG_PND_VALUE ) \
                  && ( LoopBreak32 < CAN_THIRTY_TWO ) )
#if (CAN_DEV_ERROR_DETECT == STD_ON)
                && ( LoopBreak == CAN_ZERO )
#endif
              ) {

            LoopBreak32++;

            PndBitPosition = ( uint8 ) ( CAN_KER[KerIdx]->MSID[MsgIndex].U ) &\
                             CAN_MSID_INDEX;


            HwObjectId = ( ( uint16 ) PndBitPosition + \
                           ( uint16 ) ( ( uint16 ) MsgIndex << CAN_MOIPR_MPN_MSPND_SHIFT ) );


#if (CAN_NUM_RX_FIFO_MAX > 0U)

            if ( ( ( ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U ) ) & CAN_MOFCR_MMC ) == \
                    CAN_FIFO_MOFCR_MMC_BIT ) {

                Can_lRxFifoHandler ( HwControllerId, HwObjectId );


                ( CAN_KER[KerIdx]->MSPND[MsgIndex].U = \
                                                       ~ ( ( unsigned_int ) CAN_ONE << PndBitPosition ) );
            } else
#endif
            {

#if (CAN_DEV_ERROR_DETECT == STD_OFF)
                Can_lRxIsrExtractData ( HwControllerId,
                                        HwObjectId, MsgIndex, PndBitPosition );
#else
                Status = Can_lRxIsrExtractData ( HwControllerId,
                                                 HwObjectId, MsgIndex, PndBitPosition );

                if ( E_NOT_OK == Status ) {
                    LoopBreak = CAN_ONE;
                }

#endif
            }
        }

    }

    CAN_KER[KerIdx]->MSIMASK.U = MsiMaskCopy;

}
#endif


#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
static void Can_lReceiveHandlerRuntime ( uint8 HwControllerId ) {
    uint16 HwObjectId;
    uint8 KerIdx;
    uint8 RxObjectStart = CAN_ZERO;
    uint8 RxObjectcount = CAN_ZERO;
    uint8 ControllerId;
    uint8 LoopIndex;
    uint8 MOIndex = CAN_ZERO;
    uint8 MOIndexIncrement;

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    uint8 LoopBreak;
    Std_ReturnType Status;
    LoopBreak = CAN_ZERO;
#endif


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );

    ControllerId = Can_NodeIdMap[HwControllerId];



    RxObjectStart = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                    [ControllerId].ControllerMOMap[CAN_ZERO];



    RxObjectcount = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                    [ControllerId].ControllerMOMap[CAN_ONE];
#if(CAN_FD_ENABLE == STD_ON)


    if ( NULL_PTR !=
            Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {
        RxObjectcount = ( RxObjectcount / CAN_THREE );

        MOIndexIncrement = CAN_MOSize_FD;
    } else
#endif
    {

        MOIndexIncrement = CAN_MOSize_STD;
    }

    for ( LoopIndex = CAN_ZERO;
            ( ( LoopIndex < RxObjectcount )
#if (CAN_DEV_ERROR_DETECT == STD_ON)
              && ( LoopBreak == CAN_ZERO )
#endif
            ); LoopIndex++ ) {

        HwObjectId = ( uint16 ) ( ( uint16 ) RxObjectStart + MOIndex );

        if ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U ) ) & CAN_MOSTAT_RXPND_MASK ) {

#if (CAN_DEV_ERROR_DETECT == STD_OFF)
            Can_lRxIsrExtractDataRuntime ( HwControllerId,
                                           HwObjectId );
#else
            Status = Can_lRxIsrExtractDataRuntime ( HwControllerId,
                                                    HwObjectId );

            if ( E_NOT_OK == Status ) {
                LoopBreak = CAN_ONE;
            }

#endif
        }


        MOIndex = MOIndex + MOIndexIncrement;
    }

}
#endif


#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))
#if (CAN_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Can_lRxIsrExtractData ( uint8 HwControllerId,
        uint16 HwObjectId,
        uint8 MsgIndex,
        uint8 PndBitPosition )
#else
IFX_LOCAL_INLINE void Can_lRxIsrExtractData ( uint8 HwControllerId,
        uint16 HwObjectId,
        uint8 MsgIndex,
        uint8 PndBitPosition )
#endif
{
#if (CAN_FD_ENABLE== STD_ON)
    const uint8 CAN_MAPPING_DLC_FD_LENGTH[] = {12U, 16U, 20U, 24U, 32U, 48U, 64U};
#endif

    uint32 TempMoctr;
    Can_IdType MessageId;
    uint8 MessageDlc;
    uint8 MessageLength;
    uint8 LoopBreak2;
    uint8 KerIdx;
    uint16 Hrh = 0U;
#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U) && (CAN_STANDARD_ID_ONLY == STD_OFF))
    const Can_RxHwObjectConfigType *RxHwObjCfgPtr = \
            Can_kConfigPtr->CanRxHwObjectConfigPtr;
#endif

#if (CAN_LPDU_RX_CALLOUT == STD_ON)
    boolean RetVal;
#endif
#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;

    Status = E_OK;
    MessageId = CAN_ZERO;
#if ((CAN_FD_MSG_BYTES_LEN_SUPPORT == STD_ON) && (CAN_FD_ENABLE == STD_ON))
    MessageLength = CAN_ZERO;
#else
    MessageDlc = CAN_ZERO;
#endif
#endif
    LoopBreak2 = CAN_ZERO;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );


    Hrh = Can_lCalculateHrhId ( KerIdx, HwObjectId );

    do {
#if (CAN_DEV_ERROR_DETECT == STD_ON)

        if ( ( ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U & CAN_MOSTAT_MSGLST_CLR )
                != CAN_ZERO ) || ( LoopBreak2 != CAN_ZERO ) ) {


            CAN_KER[KerIdx]->MO[HwObjectId].CTR.U = ( CAN_MOSTAT_MSGLST_CLR |
                                                    CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR );


            CAN_KER[KerIdx]->MSPND[MsgIndex].U =
                ~ ( ( unsigned_int ) CAN_ONE << PndBitPosition );


            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_RECEIVEISR, CAN_E_DATALOST );
            Status = E_NOT_OK;

            LoopBreak2 = CAN_EXTRACTDATA_LOOP_CNT + CAN_ONE;
        } else
#endif
        {

            CAN_KER[KerIdx]->MO[HwObjectId].CTR.U = \
                                                    ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR | CAN_MOSTAT_MSGLST_CLR );

#if (CAN_STANDARD_ID_ONLY == STD_OFF)

            if ( ( ( ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U ) & CAN_MOAR_IDE ) >> \
                    CAN_MOAR_IDE_BITPOS ) == CAN_ONE ) {

                MessageId = ( Can_IdType ) ( ( ( CAN_KER[KerIdx]->\
                                                 MO[HwObjectId].AR.U ) & CAN_MOAR_ID ) | CAN_EXTENDED_MSB_SET );
            } else
#endif
            {

                MessageId = ( Can_IdType ) ( uint32 ) ( ( \
                                                        ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U ) & CAN_MOAR_ID ) >> \
                                                        CAN_MOAR_ID_STD_SHIFT ) ;
            }

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U) && (CAN_STANDARD_ID_ONLY == STD_OFF))



            if ( RxHwObjCfgPtr[Hrh].FrameType == CAN_ID_MIXED ) {



                CAN_KER[KerIdx]->MO[HwObjectId].AR.U =
                    ( unsigned_int ) ( ( CAN_PRIORITY_ID_BASED | CAN_USE_EXTENDED_ID | \
                                         ( RxHwObjCfgPtr[Hrh].MsgId ) ) );
            }

#endif
#if (CAN_FD_ENABLE == STD_ON)

            if ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U & CAN_FCR_FDF_MASK ) {
                MessageId |= CAN_FD_INDICATOR_BIT;
            }

#endif

            MessageDlc = ( uint8 ) ( ( ( CAN_KER[KerIdx]->\
                                         MO[HwObjectId].FCR.U ) & CAN_MOFCR_DLC ) >> CAN_MOFCR_DLC_BITPOS );
            MessageLength = MessageDlc;



            if ( MessageDlc > CAN_EIGHT ) {
#if (CAN_FD_ENABLE== STD_OFF)
                MessageLength = CAN_EIGHT;
                MessageDlc = CAN_EIGHT;
#else
                MessageLength = CAN_MAPPING_DLC_FD_LENGTH[MessageDlc - CAN_NINE];
#endif
            }

            Can_lReadMsgObject ( HwControllerId, HwObjectId, MessageLength );
            LoopBreak2++;


            CAN_KER[KerIdx]->MSPND[MsgIndex].U =
                ~ ( ( unsigned_int ) CAN_ONE << PndBitPosition );
        }





#ifdef IFX_CAN_DEBUG03
        TempMoctr = CAN_KER[KerIdx]->MO[HwObjectId].STAT.U | TestCan_DebugMask03;
#else
        TempMoctr = CAN_KER[KerIdx]->MO[HwObjectId].STAT.U;
#endif
    } while ( ( ( ( ( TempMoctr & CAN_MOCTR_NEWDAT_CLR ) != CAN_ZERO ) ||
                  ( ( TempMoctr & CAN_MOCTR_RXUPD_CLR ) != CAN_ZERO ) )
                &&
                ( LoopBreak2 <= CAN_EXTRACTDATA_LOOP_CNT ) ) );

#if (CAN_DEV_ERROR_DETECT == STD_ON)


    if ( E_OK == Status )
#endif
    {
#if ((CAN_FD_MSG_BYTES_LEN_SUPPORT == STD_ON) && (CAN_FD_ENABLE == STD_ON))


        MessageDlc = MessageLength;
#endif
#if (CAN_LPDU_RX_CALLOUT == STD_ON)

        RetVal = Can_kConfigPtr->Can_LPduRxCalloutFuncPtr ( ( Can_HwHandleType ) Hrh,
                 MessageId,
                 MessageDlc,
                 &Can_RxMessageData[HwControllerId][CAN_ZERO] );



        if ( TRUE == RetVal )
#endif
        {

            CanIf_RxIndication ( ( Can_HwHandleType ) ( Hrh ),
                                 MessageId,
                                 MessageDlc,
                                 &Can_RxMessageData[HwControllerId][CAN_ZERO] );
        }
    }

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    return ( Status );
#endif
}
IFX_LOCAL_INLINE void Can_lReadMsgObject ( uint8 HwControllerId, \
        uint16 HwObjectId, uint8 MessageLength ) {

    volatile uint32 *MoData0_3;
    volatile uint32 *MoData4_7;
#if (CAN_FD_ENABLE== STD_ON)
    volatile uint32 *MoData8_35;
    volatile uint32 *MoData36_63;
    uint8 locMoDataIndex0;
    uint8 locMoDataIndex1;
#endif
    uint8 MoDataIndex1;
    uint8 MoDataIndex;
    uint8 KerIdx;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );







    MoData0_3 =
        ( volatile uint32 * ) ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId].DATAL.U;






    MoData4_7 =
        ( volatile uint32 * ) ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId].DATAH.U;

#if (CAN_FD_ENABLE== STD_ON)
    MoData8_35 = ( volatile uint32 * )
                 ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId + CAN_ONE];






    MoData36_63 = ( volatile uint32 * )
                  ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId + CAN_TWO];

    locMoDataIndex0 = CAN_ZERO;
    locMoDataIndex1 = CAN_ZERO;
#endif

    MoDataIndex1 = CAN_ZERO;

    for ( MoDataIndex = CAN_ZERO; MoDataIndex < MessageLength; MoDataIndex++ ) {
        if ( CAN_FOUR > MoDataIndex ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( MoData0_3[0] ) \
                                  & CAN_MO_SETMASK ( MoDataIndex ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex ) );
        }

        if ( ( CAN_FOUR <= MoDataIndex ) && ( CAN_EIGHT > MoDataIndex ) ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( MoData4_7[0] ) \
                                  & CAN_MO_SETMASK ( MoDataIndex1 ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex1 ) );
            MoDataIndex1++;
        }

#if (CAN_FD_ENABLE== STD_ON)

        if ( ( CAN_EIGHT <= MoDataIndex ) && ( CAN_THIRTY_SIX > MoDataIndex ) ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( MoData8_35[locMoDataIndex0] ) \
                                  & CAN_MO_SETMASK ( MoDataIndex % CAN_FOUR ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex % CAN_FOUR ) );

            locMoDataIndex0 = Can_lDataIndexMapping ( MoDataIndex, locMoDataIndex0 );
        }

        if ( CAN_THIRTY_SIX <= MoDataIndex ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( MoData36_63[locMoDataIndex1] ) \
                                  & CAN_MO_SETMASK ( MoDataIndex % CAN_FOUR ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex % CAN_FOUR ) );
            locMoDataIndex1 = Can_lDataIndexMapping ( MoDataIndex, locMoDataIndex1 );
        }

#endif
    }
}
#endif


#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
#if (CAN_DEV_ERROR_DETECT == STD_ON)
IFX_LOCAL_INLINE Std_ReturnType Can_lRxIsrExtractDataRuntime
( uint8 HwControllerId,
  uint16 HwObjectId
)
#else
IFX_LOCAL_INLINE void Can_lRxIsrExtractDataRuntime ( uint8 HwControllerId,
        uint16 HwObjectId )
#endif
{
#if (CAN_FD_ENABLE== STD_ON)
    const uint8 CAN_MAPPING_DLC_FD_LENGTH[] = {12U, 16U, 20U, 24U, 32U, 48U, 64U};
#endif

    uint32 TempMoctr;
    Can_IdType MessageId;
    uint8 MessageDlc;
    uint8 MessageLength;
    uint8 LoopBreak2;
    uint8 KerIdx;
    uint16 Hrh = 0U;
#if(CAN_STANDARD_ID_ONLY == STD_OFF)
    const Can_RxHwObjectConfigType *RxHwObjCfgPtr = \
            Can_kConfigPtr->CanRxHwObjectConfigPtr;
#endif
#if (CAN_LPDU_RX_CALLOUT == STD_ON)
    boolean RetVal;
#endif
#if (CAN_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType Status;

    Status = E_OK;
    MessageId = CAN_ZERO;
#if ((CAN_FD_MSG_BYTES_LEN_SUPPORT == STD_ON) && (CAN_FD_ENABLE == STD_ON))
    MessageLength = CAN_ZERO;
#else
    MessageDlc = CAN_ZERO;
#endif
#endif
    LoopBreak2 = CAN_ZERO;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );


    Hrh = Can_lCalculateHrhId ( KerIdx, HwObjectId );

    do {
#if (CAN_DEV_ERROR_DETECT == STD_ON)

        if ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->\
                 MO[HwObjectId].STAT.U ) & CAN_MOSTAT_MSGLST_CLR ) != CAN_ZERO ) ||
                ( LoopBreak2 != CAN_ZERO ) ) {

            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                ( CAN_MOSTAT_MSGLST_CLR | CAN_MOCTR_NEWDAT_CLR | \
                                                  CAN_MOCTR_RXPND_CLR ) );


            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                              CAN_SID_RECEIVEISR, CAN_E_DATALOST );
            Status = E_NOT_OK;

            LoopBreak2 = CAN_EXTRACTDATA_LOOP_CNT + CAN_ONE;
        } else
#endif
        {

            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR | CAN_MOSTAT_MSGLST_CLR ) );

#if (CAN_STANDARD_ID_ONLY == STD_OFF)

            if ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->\
                     MO[HwObjectId].AR.U ) \
                     & CAN_MOAR_IDE ) >> CAN_MOAR_IDE_BITPOS ) == CAN_ONE ) {

                MessageId = ( Can_IdType ) ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                                               ( CAN_KER[KerIdx]->\
                                                 MO[HwObjectId].AR.U ) & CAN_MOAR_ID ) | CAN_EXTENDED_MSB_SET );
            } else
#endif
            {

                MessageId = ( Can_IdType ) ( uint32 ) ( ( \
                                                        CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U ) \
                                                        &CAN_MOAR_ID ) >> CAN_MOAR_ID_STD_SHIFT );
            }

#if(CAN_STANDARD_ID_ONLY == STD_OFF)



            if ( RxHwObjCfgPtr[Hrh].FrameType == CAN_ID_MIXED ) {



                CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].AR.U, \
                                                    ( unsigned_int ) ( CAN_PRIORITY_ID_BASED | CAN_USE_EXTENDED_ID | \
                                                            ( RxHwObjCfgPtr[Hrh].MsgId ) ) );
            }

#endif
#if (CAN_FD_ENABLE == STD_ON)

            if ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                    ( CAN_KER[KerIdx]->MO[HwObjectId].FCR.U ) & CAN_FCR_FDF_MASK ) {
                MessageId |= CAN_FD_INDICATOR_BIT;
            }

#endif

            MessageDlc = ( uint8 ) ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]\
                                       ->MO[HwObjectId].FCR.U ) & CAN_MOFCR_DLC ) >> CAN_MOFCR_DLC_BITPOS );
            MessageLength = MessageDlc;




            if ( MessageDlc > CAN_EIGHT ) {
#if (CAN_FD_ENABLE== STD_OFF)
                MessageLength = CAN_EIGHT;
                MessageDlc = CAN_EIGHT;
#else
                MessageLength = CAN_MAPPING_DLC_FD_LENGTH[MessageDlc - CAN_NINE];
#endif
            }

            Can_lReadMsgObjectRuntime ( HwControllerId, HwObjectId, MessageLength );
            LoopBreak2++;

        }




#ifdef IFX_CAN_DEBUG03
        TempMoctr =
            ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U ) \
              | TestCan_DebugMask03 );
#else
        TempMoctr = CAN_SFR_RUNTIME_USER_MODE_READ32\
                    ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U );
#endif

    } while ( ( ( ( ( TempMoctr & CAN_MOCTR_NEWDAT_CLR ) != CAN_ZERO ) ||
                  ( ( TempMoctr & CAN_MOCTR_RXUPD_CLR ) != CAN_ZERO ) )
                &&
                ( LoopBreak2 <= CAN_EXTRACTDATA_LOOP_CNT ) ) );

#if (CAN_DEV_ERROR_DETECT == STD_ON)


    if ( E_OK == Status )
#endif
    {
#if ((CAN_FD_MSG_BYTES_LEN_SUPPORT == STD_ON) && (CAN_FD_ENABLE == STD_ON))


        MessageDlc = MessageLength;
#endif
#if (CAN_LPDU_RX_CALLOUT == STD_ON)

        RetVal = Can_kConfigPtr->Can_LPduRxCalloutFuncPtr ( ( Can_HwHandleType ) Hrh,
                 MessageId,
                 MessageDlc,
                 &Can_RxMessageData[HwControllerId][CAN_ZERO] );



        if ( TRUE == RetVal )
#endif
        {

            CanIf_RxIndication ( ( Can_HwHandleType ) ( Hrh ),
                                 MessageId,
                                 MessageDlc,
                                 &Can_RxMessageData[HwControllerId][CAN_ZERO] );

        }
    }

#if (CAN_DEV_ERROR_DETECT == STD_ON)
    return ( Status );
#endif
}
IFX_LOCAL_INLINE void Can_lReadMsgObjectRuntime ( uint8 HwControllerId, \
        uint16 HwObjectId, uint8 MessageLength ) {

    volatile uint32 *MoData0_3;
    volatile uint32 *MoData4_7;
#if (CAN_FD_ENABLE== STD_ON)
    volatile uint32 *MoData8_35;
    volatile uint32 *MoData36_63;
    uint8 locMoDataIndex0;
    uint8 locMoDataIndex1;
#endif
    uint8 MoDataIndex1;
    uint8 MoDataIndex;
    uint8 KerIdx;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );







    MoData0_3 =
        ( volatile uint32 * ) ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId].DATAL.U;






    MoData4_7 =
        ( volatile uint32 * ) ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId].DATAH.U;

#if (CAN_FD_ENABLE== STD_ON)
    MoData8_35 = ( volatile uint32 * )
                 ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId + CAN_ONE];






    MoData36_63 = ( volatile uint32 * )
                  ( void * ) &CAN_KER[KerIdx]->MO[HwObjectId + CAN_TWO];

    locMoDataIndex0 = CAN_ZERO;
    locMoDataIndex1 = CAN_ZERO;
#endif

    MoDataIndex1 = CAN_ZERO;

    for ( MoDataIndex = CAN_ZERO; MoDataIndex < MessageLength; MoDataIndex++ ) {
        if ( CAN_FOUR > MoDataIndex ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( MoData0_3[0] ) ) \
                                  & CAN_MO_SETMASK ( MoDataIndex ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex ) );
        }

        if ( ( CAN_FOUR <= MoDataIndex ) && ( CAN_EIGHT > MoDataIndex ) ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32 ( MoData4_7[0] ) ) \
                                  & CAN_MO_SETMASK ( MoDataIndex1 ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex1 ) );
            MoDataIndex1++;
        }

#if (CAN_FD_ENABLE== STD_ON)

        if ( ( CAN_EIGHT <= MoDataIndex ) && ( CAN_THIRTY_SIX > MoDataIndex ) ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                                    ( MoData8_35[locMoDataIndex0] ) ) \
                                  & CAN_MO_SETMASK ( MoDataIndex % CAN_FOUR ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex % CAN_FOUR ) );

            locMoDataIndex0 = Can_lDataIndexMapping ( MoDataIndex, locMoDataIndex0 );
        }

        if ( CAN_THIRTY_SIX <= MoDataIndex ) {


            Can_RxMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                                    ( MoData36_63[locMoDataIndex1] ) ) \
                                  & CAN_MO_SETMASK ( MoDataIndex % CAN_FOUR ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex % CAN_FOUR ) );
            locMoDataIndex1 = Can_lDataIndexMapping ( MoDataIndex, locMoDataIndex1 );
        }

#endif
    }
}
#endif

#if((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)||(CAN_NUM_RX_FIFO_MAX > 0U))
IFX_LOCAL_INLINE uint8 Can_lDataIndexMapping ( uint8 MoDataIndex, \
        uint8 locMoDataIndex ) {
    if ( ( MoDataIndex % CAN_FOUR ) == 3U ) {
        locMoDataIndex++;
    }

    return ( locMoDataIndex );
}
IFX_LOCAL_INLINE uint16 Can_lCalculateHrhId ( uint8 KerIdx, uint16 HwObjectId ) {
    uint16 Hrh = 0U;
#if ((CAN_RX_OBJECT_KER0 > 0U) || (CAN_RX_OBJECT_KER1 > 0U))
    uint16 HrhOffset;
    uint16 RxObjOffset;
#endif

#if ((CAN_RX_OBJECT_KER0 > 0U) || (CAN_RX_OBJECT_KER1 > 0U))

#if (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
    RxObjOffset = Can_kConfigPtr->CanRxHwObjCntKer[KerIdx];
#else
    RxObjOffset = CAN_ZERO;
#endif
#else
    UNUSED_PARAMETER ( KerIdx )
#endif


#if ((CAN_RX_OBJECT_KER0 > 0U) || (CAN_RX_OBJECT_KER1 > 0U))
    HrhOffset = HwObjectId - RxObjOffset;
    Hrh = Can_lGetHrhIndex ( KerIdx, HrhOffset );
#else
    UNUSED_PARAMETER ( HwObjectId )
#endif
    return ( Hrh );
}

#if(CAN_WAKEUP_CONFIGURED == STD_ON)
static void Can_lWakeupHandler ( uint8 HwControllerId ) {
    volatile uint32 MsiMaskCopy;
    EcuM_WakeupSourceType WakeupSourceId;
    uint8 ControllerId;
    uint16 HwObjectId;
    uint8 PndBitPosition;
    uint8 MsgIndex;
    uint8 LoopBreak;
    uint8 KerIdx;
    uint8 HwCtrlIDKer;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );



    MsiMaskCopy = CAN_SFR_RUNTIME_USER_MODE_READ32 ( CAN_MSIMASK.U ) ;
    LoopBreak = CAN_ZERO;


    ControllerId = Can_NodeIdMap[HwControllerId];


    for ( MsgIndex = CAN_ZERO;
            ( ( MsgIndex <= Can_kConfigPtr->CanRxLastMspndIdx ) &&
              ( LoopBreak == CAN_ZERO ) );
            MsgIndex++ ) {

        ( CAN_KER[KerIdx]->MSIMASK.U = Can_RxMsiMask[HwControllerId][MsgIndex] );


        if ( ( ( ( CAN_KER[KerIdx]->MSID[MsgIndex].U ) ) \
                & CAN_MSID_INDEX ) != CAN_MSID_NO_MSG_PND_VALUE ) {

            PndBitPosition = ( uint8 ) ( ( ( CAN_KER[KerIdx]->MSID[MsgIndex].U ) ) \
                                         & CAN_MSID_INDEX );


            HwObjectId = ( ( uint16 ) PndBitPosition + ( uint16 ) \
                           ( ( uint16 ) ( MsgIndex ) << CAN_MOIPR_MPN_MSPND_SHIFT ) );


            CAN_KER[KerIdx]->MO[HwObjectId].CTR.U = \
                                                    ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR | CAN_MOSTAT_MSGLST_CLR );


            CAN_KER[KerIdx]->MSPND[MsgIndex].U = ( ~ ( ( unsigned_int ) \
                                                   CAN_ONE << PndBitPosition ) );




            WakeupSourceId = ( EcuM_WakeupSourceType )
                             Can_kConfigPtr->CanWakeupSourceIdPtr[ControllerId];


            CAN_KER[KerIdx]->N[HwCtrlIDKer].CR.U = ( ( CAN_KER[KerIdx]->\
                                                   N[HwCtrlIDKer].CR.U &\
                                                   CAN_NCR_INIT_CLEARMASK ) | CAN_NODE_DISABLE );


            Can_17_MCanP_ControllerMode[ControllerId] = CANIF_CS_STOPPED;


            Can_17_MCanP_ControllerWakeupStatus[ControllerId] = CAN_ONE;


            EcuM_CheckWakeup ( WakeupSourceId );



            LoopBreak = CAN_ONE;
        }
    }


    CAN_KER[KerIdx]->MSIMASK.U = MsiMaskCopy;
}
#endif

#endif


#if(CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
#if(CAN_WAKEUP_CONFIGURED == STD_ON)
static void Can_lWakeupHandlerRuntime ( uint8 HwControllerId ) {
    uint16 HwObjectId;
    uint8 KerIdx;
    uint8 RxObjectStart = CAN_ZERO;
    uint8 RxObjectcount = CAN_ZERO;
    uint8 ControllerId;
    uint8 LoopIndex;
    uint8 LoopBreak;
    uint8 MOIndex = CAN_ZERO;
    uint8 HwCtrlIDKer;
    uint8 MOIndexIncrement;
    EcuM_WakeupSourceType WakeupSourceId;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );
    HwCtrlIDKer = CAN_CALC_HWCTRLID ( HwControllerId );

    ControllerId = Can_NodeIdMap[HwControllerId];



    RxObjectStart = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                    [ControllerId].ControllerMOMap[CAN_ZERO];



    RxObjectcount = Can_kConfigPtr->CanControllerMOMapConfigPtr\
                    [ControllerId].ControllerMOMap[CAN_ONE];

#if(CAN_FD_ENABLE == STD_ON)


    if ( NULL_PTR !=
            Can_kConfigPtr->CanFDConfigParamPtr[ControllerId].Can_kFDConfigParamPtr ) {
        RxObjectcount = ( RxObjectcount / CAN_THREE );

        MOIndexIncrement = CAN_MOSize_FD;
    } else
#endif
    {

        MOIndexIncrement = CAN_MOSize_STD;
    }


    LoopBreak = CAN_ZERO;

    for ( LoopIndex = CAN_ZERO; ( ( LoopIndex < RxObjectcount ) &&
                                  ( LoopBreak == CAN_ZERO ) ); LoopIndex++ ) {
        HwObjectId = ( uint16 ) ( ( uint16 ) RxObjectStart + MOIndex );

        if ( ( CAN_SFR_RUNTIME_USER_MODE_READ32\
                ( CAN_KER[KerIdx]->MO[HwObjectId].STAT.U ) ) & CAN_MOSTAT_RXPND_MASK ) {

            CAN_SFR_RUNTIME_USER_MODE_WRITE32 ( CAN_KER[KerIdx]->MO[HwObjectId].CTR.U, \
                                                ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR | CAN_MOSTAT_MSGLST_CLR ) );




            WakeupSourceId = ( EcuM_WakeupSourceType )
                             Can_kConfigPtr->CanWakeupSourceIdPtr[ControllerId];


            CAN_SFR_RUNTIME_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->\
                                                 N[HwCtrlIDKer].CR.U, \
                                                 CAN_NCR_INIT_CLEARMASK, CAN_NODE_DISABLE )


            Can_17_MCanP_ControllerMode[ControllerId] = CANIF_CS_STOPPED;


            Can_17_MCanP_ControllerWakeupStatus[ControllerId] = CAN_ONE;


            EcuM_CheckWakeup ( WakeupSourceId );



            LoopBreak = CAN_ONE;
        }


        MOIndex = MOIndex + MOIndexIncrement;

    }
}
#endif
#endif
IFX_LOCAL_INLINE void Can_lClearAndEnableInterrupt ( uint8
        ServiceRequestNumber ) {
    CAN_SFR_INIT_MODIFY32 ( CAN_SRC[ServiceRequestNumber].U, \
                            CAN_SRC_CLEARMASK, CAN_SRC_CLRR )



    CAN_SFR_INIT_MODIFY32 ( CAN_SRC[ServiceRequestNumber].U, \
                            CAN_SRC_CLEARMASK, CAN_SRC_SRE )
}


#if (CAN_NUM_RX_FIFO_MAX > 0U)
IFX_LOCAL_INLINE void Can_lRxFifoHandler ( uint8 HwControllerId,
        uint16 HwObjectId ) {
    uint16 FifoIndex;
    uint16 Hfh;
    uint8 CurrentHardwareObject;
    uint8 FifoTop;
    uint8 FifoBottom;
    uint8 Threshold;
    uint8 NewThreshold;
    uint8 Temp;
    uint8 CurrentThreshold;
    uint8 BreakLoop;
    uint8 KerIdx;
    uint16 FifoTopBot;

    Hfh = CAN_ZERO;
    Threshold = CAN_ZERO;
    BreakLoop = CAN_ZERO;


    for ( FifoIndex = CAN_ZERO;
            ( ( FifoIndex < Can_kConfigPtr->CanNumRxFifo ) && ( BreakLoop == CAN_ZERO ) );
            FifoIndex++ ) {






        if ( ( Can_kConfigPtr->RxFifoConfigPtr[FifoIndex].HwObjectId == HwObjectId ) &&
                ( Can_kConfigPtr->RxFifoConfigPtr[FifoIndex].HwControllerId ==
                  HwControllerId ) &&
                ( Can_kConfigPtr->RxFifoConfigPtr[FifoIndex].HwControllerId
                  != CAN_INVALID_HW_CONTROLLER_ID ) ) {


            Threshold = Can_kConfigPtr->RxFifoConfigPtr[FifoIndex].RxFifoThreshold;
            Hfh = FifoIndex;
            BreakLoop = CAN_ONE;
        }
    }


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );



#if ((CAN_RX_HARDWARE_OBJECTS_MAX > 0U)&&(CAN_TX_HARDWARE_OBJECTS_MAX > 0U))
    Hfh = Hfh + Can_kConfigPtr->CanNumRxHwObj + Can_kConfigPtr->CanNumTxHwObj;
#elif (CAN_RX_HARDWARE_OBJECTS_MAX > 0U)
    Hfh = Hfh + Can_kConfigPtr->CanNumRxHwObj;
#elif (CAN_TX_HARDWARE_OBJECTS_MAX > 0U)
    Hfh = Hfh + Can_kConfigPtr->CanNumTxHwObj;
#endif


    FifoTop = ( uint8 ) ( ( ( CAN_KER[KerIdx]->\
                              MO[HwObjectId].FGPR.U ) >> CAN_MOFGPR_TOP_SHIFT ) & CAN_8BIT_MASK );
    FifoBottom = ( uint8 ) ( ( CAN_KER[KerIdx]->\
                               MO[HwObjectId].FGPR.U ) & CAN_8BIT_MASK );

    CurrentThreshold = ( uint8 ) ( ( ( CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U ) >> \
                                     CAN_MOFGPR_SEL_SHIFT ) & CAN_8BIT_MASK );

    if ( ( CurrentThreshold - FifoBottom ) < Threshold ) {
        Temp = Threshold - ( CurrentThreshold - FifoBottom );
        CurrentHardwareObject = ( FifoTop - Temp ) + CAN_ONE;
    } else {
        CurrentHardwareObject = CurrentThreshold - Threshold;
    }





    FifoTopBot =
        ( uint16 ) ( ( uint16 ) ( ( uint16 ) FifoTop << CAN_EIGHT ) | ( uint16 ) FifoBottom );

    Can_lRxFifoExtractData ( FifoTopBot, CurrentHardwareObject,
                             HwControllerId, Hfh, Threshold );


    NewThreshold = CurrentThreshold + Threshold;


    if ( NewThreshold > FifoTop ) {
        Temp = FifoTop - CurrentThreshold ;
        NewThreshold = FifoBottom + ( ( Threshold - Temp ) - CAN_ONE );
    }


    CAN_KER[KerIdx]->MO[HwObjectId].FGPR.U = ( unsigned_int ) ( ( CAN_KER[KerIdx]->\
            MO[HwObjectId].FGPR.U &\
            CAN_MOFGPR_SEL_CLEARMASK ) | \
            ( unsigned_int ) ( ( unsigned_int ) NewThreshold << CAN_MOFGPR_SEL_BITPOS ) );
}
#endif

#if (CAN_NUM_RX_FIFO_MAX > 0U)
IFX_LOCAL_INLINE void Can_lRxFifoExtractData ( uint16 FifoTopBot,
        uint8 CurrentMo,
        uint8 HwControllerId,
        uint16 Hfh,
        uint8 Threshold ) {
    volatile uint32 *MoData;
    Can_IdType MessageId;
    uint8 MoDataIndex;
    uint8 MessageDlc;
    uint8 Count;
    uint8 KerIdx;
    uint8 FifoTop;
    uint8 FifoBottom;
    uint8 locMoDataIndex3;


    KerIdx = CAN_CALC_KERIDX ( HwControllerId );


    FifoBottom = ( uint8 ) ( FifoTopBot & CAN_8BIT_MASK );
    FifoTop = ( uint8 ) ( ( uint8 ) ( FifoTopBot >> CAN_EIGHT ) & CAN_8BIT_MASK );

    for ( Count = CAN_ZERO; Count < Threshold; Count++ ) {
#if ( CAN_DEV_ERROR_DETECT == STD_ON)

        if ( ( CAN_KER[KerIdx]->MO[CurrentMo].STAT.U ) & CAN_MOSTAT_MSGLST_CLR ) {

            CAN_KER[KerIdx]->MO[CurrentMo].CTR.U = CAN_MOSTAT_MSGLST_CLR;


            Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID, \
                              CAN_SID_RECEIVEISR, CAN_E_RXFIFO_DATALOST );
        }

#endif
        locMoDataIndex3 = CAN_ZERO;


        CAN_KER[KerIdx]->MO[CurrentMo].CTR.U = \
                                               ( CAN_MOCTR_NEWDAT_CLR | CAN_MOCTR_RXPND_CLR | CAN_MOSTAT_MSGLST_CLR );


#if (CAN_STANDARD_ID_ONLY == STD_OFF)


        if ( ( ( ( CAN_KER[KerIdx]->MO[CurrentMo].AR.U ) \
                 & CAN_MOAR_IDE ) >> CAN_MOAR_IDE_BITPOS ) == CAN_ONE ) {

            MessageId = ( Can_IdType ) ( (
                                             ( CAN_KER[KerIdx]->MO[CurrentMo].AR.U ) & CAN_MOAR_ID ) ) \
                        | CAN_EXTENDED_MSB_SET;
        } else


#endif
        {
            MessageId = ( uint32 ) ( ( CAN_KER[KerIdx]->\
                                       MO[CurrentMo].AR.U ) & CAN_MOAR_ID ) >> CAN_MOAR_ID_STD_SHIFT;
        }


        MessageDlc = ( uint8 ) ( ( ( CAN_KER[KerIdx]->\
                                     MO[CurrentMo].FCR.U ) & CAN_MOFCR_DLC ) >> CAN_MOFCR_DLC_BITPOS );

        if ( MessageDlc > CAN_EIGHT ) {
            MessageDlc = CAN_EIGHT;
        }

        MoData = ( ( volatile uint32 * ) ( void * ) &\
                   CAN_KER[KerIdx]->MO[CurrentMo].DATAL.U );

        for ( MoDataIndex = 0U; MoDataIndex < MessageDlc; MoDataIndex++ ) {


            Can_RxFifoMessageData[HwControllerId][MoDataIndex] = \
                    ( uint8 ) ( ( ( MoData[locMoDataIndex3] ) \
                                  & CAN_MO_SETMASK ( MoDataIndex % CAN_FOUR ) ) >> \
                                CAN_MO_BIT_SHIFT_COUNT ( MoDataIndex % CAN_FOUR ) );

            if ( ( MoDataIndex % CAN_FOUR ) == 3U ) {
                locMoDataIndex3++;
            }
        }


        CanIf_RxIndication ( ( Can_HwHandleType ) Hfh,
                             MessageId,
                             MessageDlc,
                             &Can_RxFifoMessageData[HwControllerId][CAN_ZERO] );

        CurrentMo++;


        if ( CurrentMo > FifoTop ) {
            CurrentMo = FifoBottom;
        }
    }

}
#endif

#if (CAN_CHANGE_BAUDRATE_API == STD_ON)
static uint8 Can_lSearchBaudrate ( uint8 Controller, const uint16 Baudrate ) {
    const Can_17_MCanP_ControllerBaudrateConfigType *BaudrateCfgPtr;
    const Can_BaudrateConfigPtrType *CanBaudrateCfgPtr;
    uint8 BaudrateCfgIndex;
    uint8 BreakLoop;

    BaudrateCfgIndex = CAN_ZERO;
    BreakLoop = CAN_ZERO;


    CanBaudrateCfgPtr = Can_kConfigPtr->CanBaudrateConfigPtr;


    CanBaudrateCfgPtr += Controller;

    while ( ( BaudrateCfgIndex < Can_kConfigPtr->CanNumBaudrateCfgs[Controller] ) &&
            ( BreakLoop == CAN_ZERO ) ) {
        BaudrateCfgPtr = CanBaudrateCfgPtr->Can_kBaudrateConfigPtr;


        BaudrateCfgPtr += BaudrateCfgIndex;


        if ( BaudrateCfgPtr->CanControllerBaudrateCfg == Baudrate ) {
            BreakLoop = CAN_ONE;
        } else {
            BaudrateCfgIndex++;
        }
    }

    return ( BaudrateCfgIndex );
}
#endif
static Std_ReturnType Can_lAllocateHwObject ( uint8 HwControllerId,
        uint16 HwObjectId ) {
    uint32 TimeOutIndex;
    Std_ReturnType RetVal;
    uint8 TempPanar2;
    uint8 KerIdx;

    RetVal = E_OK;

    KerIdx = CAN_CALC_KERIDX ( HwControllerId );



    TempPanar2 = ( CAN_CALC_HWCTRLID ( HwControllerId ) ) + CAN_ONE;
    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->PANCTR.U, \
                                      CAN_PANCTR_PANAR2_CLEARMASK, ( uint32 ) TempPanar2 << CAN_PANCTR_PANAR2_BITPOS )
    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->PANCTR.U, \
                                      CAN_PANCTR_PANAR1_CLEARMASK, ( uint32 ) HwObjectId << CAN_PANCTR_PANAR1_BITPOS )
    CAN_SFR_INIT_USER_MODE_MODIFY32 ( CAN_KER[KerIdx]->PANCTR.U, \
                                      CAN_PANCTR_PANCMD_CLEARMASK, CAN_PANCMD_STATIC_ALLOCATE )


    TimeOutIndex = CAN_TIMEOUT_DURATION;

#ifdef IFX_CAN_DEBUG02

    while ( ( ( ( ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->PANCTR.U ) &\
                    CAN_PANCTR_BUSY ) >> CAN_PANCTR_BUSY_BITPOS ) | \
                TestCan_lAllocateHwObject() ) == CAN_ONE ) && ( TimeOutIndex != CAN_ZERO ) )
#else
    while ( ( ( ( CAN_SFR_INIT_USER_MODE_READ32 ( CAN_KER[KerIdx]->PANCTR.U ) &\
                  CAN_PANCTR_BUSY ) >> CAN_PANCTR_BUSY_BITPOS ) == CAN_ONE ) && \
            ( TimeOutIndex != CAN_ZERO ) )
#endif
    {
        TimeOutIndex-- ;
    }



    if ( TimeOutIndex == CAN_ZERO ) {

#if (CAN_E_TIMEOUT_DEM_REPORT == CAN_ENABLE_DEM_REPORT)
        Dem_ReportErrorStatus ( ( Dem_EventIdType ) CAN_E_TIMEOUT,
                                DEM_EVENT_STATUS_FAILED );
#endif

        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}

#if (CAN_DEV_ERROR_DETECT == STD_ON)
static Std_ReturnType Can_lReportDetUninit ( uint8 ServiceId ) {
    Std_ReturnType RetVal;
    RetVal = E_OK;


    if ( CAN_DS_UNINIT == Can_17_MCanP_DriverState ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          ServiceId, CAN_E_UNINIT );
        RetVal = E_NOT_OK;
    }

    return ( RetVal );
}
#endif

#if (CAN_DEV_ERROR_DETECT == STD_ON)
static Std_ReturnType Can_lReportDetParamController ( uint8 ControllerId,
        uint8 ServiceId ) {
    Std_ReturnType RetVal;


    if ( ControllerId >= Can_kConfigPtr->CanNumController ) {
        RetVal = E_NOT_OK ;
    }

    else if ( CAN_INVALID_HW_CONTROLLER_ID ==
              Can_kConfigPtr->CanHwControllerIdMap[ControllerId] ) {
        RetVal = E_NOT_OK ;
    } else {
        RetVal = E_OK;
    }

    if ( E_NOT_OK == RetVal ) {

        Det_ReportError ( CAN_17_MCANP_MODULE_ID, CAN_17_MCANP_INSTANCE_ID,
                          ServiceId, CAN_E_PARAM_CONTROLLER );
    }

    return ( RetVal );
}
#endif

#define CAN_17_MCANP_STOP_SEC_CODE


#include "MemMap.h"
