#ifndef NVM_TYPES_H_
#define NVM_TYPES_H_

#include "Std_Types.h"

typedef uint16 NvM_BlockIdType;
typedef uint32 NvM_BlockCrcType;

typedef enum {NvM_FSMIdle = 0U, NvM_FSMReqRead, NvM_FSMReading, NvM_FSMReqWrite, NvM_FSMWriting} Nvm_StateMachineType;

typedef struct {
    uint8 Nvm_DeviceId;
    NvM_BlockIdType Nvm_BlockNumber;
    uint8 * Nvm_BlockDataPtr;
    uint8 * Nvm_ROMBlockDataPtr;
    uint16 Nvm_BlockLength;
    NvM_BlockCrcType * Nvm_BlockCrcPtr;
    uint8 * Nvm_BlockCrcEndPtr;
} NvM_BlockDescriptorType;

typedef enum {NvM_UnInitValid = 0U, NvM_InValid, NvM_CRCInValid, NvM_Valid} Nvm_BlockValidStatusType;

typedef enum {NvM_UnInitChange = 0U, NvM_UnChanged, NvM_Changed} Nvm_BlockChangedStatusType;

typedef struct {
    uint32 NvM_BlockCycleCount;
    Nvm_BlockValidStatusType Nvm_BlockValidStatus;
} NvM_BlockStatusType;

typedef void ( * NvM_HandleType ) ( void );

typedef struct {
    Nvm_StateMachineType NvM_StateMachine;
    NvM_HandleType NvMHandlePtr;
} NvM_HandleConfigType;

typedef uint8 NvM_RequestResultType;
#define NVM_REQ_OK (0x00U)
#define NVM_REQ_NOT_OK (0x01U)
#define NVM_REQ_PENDING (0x02U)
#define NVM_REQ_INTEGRITY_FAILED (0x03U)
#define NVM_REQ_BLOCK_SKIPPED (0x04U)
#define NVM_REQ_NV_INVALIDATED (0x05U)
#define NVM_REQ_CANCELLED (0x06U)

#endif
