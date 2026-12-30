#if !defined MEMIF_H
# define MEMIF_H





# include "MemIf_Types.h"
#include "Fee.h"

#define MEMIF_Fee (0U)

#define MemIf_Read(DeviceIndex,BlockNumber,BlockOffset,DataBufferPtr,Length) Fee_Read(BlockNumber, BlockOffset, DataBufferPtr, Length)

#define MemIf_Write(DeviceIndex,BlockNumber,DataBufferPtr) Fee_Write(BlockNumber, DataBufferPtr)

#define MemIf_GetStatus(DeviceIndex) Fee_GetStatus()

#define MemIf_GetJobResult(DeviceIndex) Fee_GetJobResult()

#define MemIf_SetMode(Mode) Fee_SetMode(Mode)

#endif
