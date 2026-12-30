

#ifndef CANTP_CFG_H
#define CANTP_CFG_H


#include "ComStack_Types.h"
#if 0
#if (!defined(COMTYPE_AR_RELEASE_MAJOR_VERSION) || (COMTYPE_AR_RELEASE_MAJOR_VERSION != 4))
#error "AUTOSAR major version undefined or mismatched"
#endif
#if (!defined(COMTYPE_AR_RELEASE_MINOR_VERSION) || (COMTYPE_AR_RELEASE_MINOR_VERSION != 2))
#error "AUTOSAR minor version undefined or mismatched"
#endif
#endif

/* Defines */

/* TRACE[SWS_CanTp_00267] CanTp Module/Version Information */
#define CANTP_VENDOR_ID                     (6u)
#define CANTP_MODULE_ID                     (35u)
#define CANTP_INSTANCE_ID                   (0u)

#define CANTP_AR_RELEASE_MAJOR_VERSION      (4u)
#define CANTP_AR_RELEASE_MINOR_VERSION      (2u)
#define CANTP_AR_RELEASE_REVISION_VERSION   (2u)
#define CANTP_SW_MAJOR_VERSION              (5u)
#define CANTP_SW_MINOR_VERSION              (0u)
#define CANTP_SW_PATCH_VERSION              (0u)

#define CANTP_ON                            (1u)
#define CANTP_OFF                           (0u)
#define CANTP_DEV_ERROR_DETECT              CANTP_OFF
#define CANTP_VERSION_INFO_API 				CANTP_OFF
#define CANTP_READ_PARAMETER_API     	   	CANTP_OFF
#define CANTP_CHANGE_PARAMETER_API          CANTP_ON
#define CANTP_TRIGGER_TRANSMIT_API          CANTP_OFF
#define CANTP_TX_BURST_MODE                 CANTP_OFF
#define CANTP_STRICT_BSCRTIMEOUT_CHECK      CANTP_OFF
#define CANTP_STRICTDLCCHECK				CANTP_OFF
#define CANTP_PAGE_CONFIRMATION             CANTP_OFF
#define CANTP_LEGACY_SHARED_FC_SUPPORT      CANTP_OFF
#define CANTP_FD_CALLOUT_SUPPORT            CANTP_OFF
#define CANTP_CANFD_SUPPORT                 CANTP_ON
#define CANTP_SCHM_SUPPORT                  CANTP_ON
#define CANTP_FC_DISABLE_SUPPORT            CANTP_OFF
#define CANTP_CANTPLITE_SUPPORT             CANTP_OFF
#define CANTP_DYNAMIC_FC_SUPPORT            CANTP_OFF
#define CANTP_CYCLE_COUNTER                 CANTP_ON
#define CanTp_FdCallOut                     
#define CANTP_PRE_COMPILE                   (0u)
#define CANTP_POST_BUILD_SELECTABLE         (1u)
#define CANTP_POST_BUILD_LOADABLE           (2u)
#define CANTP_VARIANT                       CANTP_PRE_COMPILE
#define CANTP_NO_OF_CANTPCONFIGSETS         (1u)
#define CANTP_BURST_QUEUE_SIZE              (1u)
#define CANTP_MAX_RX_CONNECTION_SIZE        (6u)
#define CANTP_MAX_TX_CONNECTION_SIZE        (3u)
#define CANTP_MAX_NO_OF_TX_NPDU                 (2u)
#define CANTP_MAX_CHANNEL_SIZE              (2u)
#define CANTP_MAX_NPDU_LENGTH               (64u)
#define CANTP_DEFAULT_STMIN_TICKS           (0u)
#define CANTP_INVALID_STMIN_TICKS           (128u)
#define CANTP_PADDING_BYTE                  (0xAAu)


/* Symbolic names for PduR */

/* To be used as CanTpTxSduId in CanTp_Transmit and CanTp_CancelTransmit Api */

#define CanTpConf_CanTpTxNSdu_CanTpTxNSdu_Can0_Phy                              ((PduIdType)0)
#define CanTpConf_CanTpTxNSdu_CanTpTxNSdu_ota_Can0_Phy                          ((PduIdType)1)
#define CanTpConf_CanTpTxNSdu_CanTpTxNSdu_Can0fd_Phy                            ((PduIdType)2)

/* To be used as id in CanTp_ChangeParameter and CanTp_ReadParameter Api */

#define CanTpConf_CanTpRxNSdu_CanTpRxNSdu_Can0_Phy                              ((PduIdType)0)
#define CanTpConf_CanTpRxNSdu_CanTpRxNSdu_Can0_Fun                              ((PduIdType)1)
#define CanTpConf_CanTpRxNSdu_CanTpRxNSdu_ota_Can0_Phy                          ((PduIdType)2)
#define CanTpConf_CanTpRxNSdu_CanTpRxNSdu_ota_Can0_Fun                          ((PduIdType)3)
#define CanTpConf_CanTpRxNSdu_CanTpRxNSdu_Can0fd_Phy                            ((PduIdType)4)
#define CanTpConf_CanTpRxNSdu_CanTpRxNSdu_Can0fd_Fun                            ((PduIdType)5)

/* Symbolic names for CanIf */

/* To be used as RxPduId in CanTp_RxIndication Api */

#define CanTpConf_CanTpRxNPdu_CanTpRxNPdu_Can0_Phy                              ((PduIdType)0)
#define CanTpConf_CanTpRxNPdu_CanTpRxNPdu_Can0_Fun                              ((PduIdType)1)
#define CanTpConf_CanTpRxNPdu_CanTpRxNPdu_ota_Can0_Phy                          ((PduIdType)2)
#define CanTpConf_CanTpRxNPdu_CanTpRxNPdu_ota_Can0_Fun                          ((PduIdType)3)
#define CanTpConf_CanTpRxNPdu_CanTpRxNPdu_Can0fd_Phy                            ((PduIdType)4)
#define CanTpConf_CanTpRxNPdu_CanTpRxNPdu_Can0fd_Fun                            ((PduIdType)5)

#define CanTpConf_CanTpRxFcNPdu_CanTpRxFcNPdu_Can0_Phy                          ((PduIdType)0)
#define CanTpConf_CanTpRxFcNPdu_CanTpRxFcNPdu_ota_Can0_Phy                      ((PduIdType)2)
#define CanTpConf_CanTpRxFcNPdu_CanTpRxFcNPdu_Can0fd_Phy                        ((PduIdType)4)

/* To be used as TxPduId in CanTp_TxConfirmation Api */

#define CanTpConf_CanTpTxNPdu_CanTpTxNPdu_Can0_Phy                              ((PduIdType)0)
#define CanTpConf_CanTpTxNPdu_CanTpTxNPdu_ota_Can0_Phy                          ((PduIdType)1)
#define CanTpConf_CanTpTxNPdu_CanTpTxNPdu_Can0fd_Phy                            ((PduIdType)2)

#define CanTpConf_CanTpTxFcNPdu_CanTpTxFcNPdu_Can0_Phy                          ((PduIdType)0)
#define CanTpConf_CanTpTxFcNPdu_CanTpTxFcNPdu_ota_Can0_Phy                      ((PduIdType)1)
#define CanTpConf_CanTpTxFcNPdu_CanTpTxFcNPdu_Can0fd_Phy                        ((PduIdType)2)

/* Forward incomplete declaration for EcuM */

struct CanTp_ConfigStructType;
typedef struct CanTp_ConfigStructType CanTp_ConfigType;

extern const struct CanTp_ConfigStructType CanTp_Config;

/* Function like Macro definitions */
#define CanTp_Cfg_DlcCheck(SduLength, ExpectedLength) (((SduLength) >= (ExpectedLength)) ? (E_OK) : (E_NOT_OK))
#define CanTp_Cfg_GetUsToTicks(Us)                    (((Us) * 1000u)/1000000u)


#endif /* CANTP_CFG_H */
