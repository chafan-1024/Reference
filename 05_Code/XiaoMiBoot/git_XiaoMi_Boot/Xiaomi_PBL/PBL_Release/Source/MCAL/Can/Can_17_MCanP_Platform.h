#ifndef CAN_17_MCANP_PLATFORM_H
#define CAN_17_MCANP_PLATFORM_H



#include "Can_17_MCanP.h"






#define CAN_17_MCANP_START_SEC_CONST_32BIT


#include "MemMap.h"

#ifdef CAN_MOD_R_AVAILABLE
#if (CAN_NUM_CONTROLLERS_IN_KERNEL1 == 3U )

extern Ifx_CAN* const CAN_KER[2];
#else

extern Ifx_CAN* const CAN_KER[2];
#endif
#else

extern Ifx_CAN* const CAN_KER[1];
#endif

#define CAN_17_MCANP_STOP_SEC_CONST_32BIT


#include "MemMap.h"

#define CAN_CR_INIT_CLEARMASK (0xFFFFFFFEU)
#define CAN_CR_CCE_CLEARMASK (0xFFFFFFFFU)
#define CAN_CR_CCE_SETMASK (0x00000040U)
#define CAN_BTR_EXCPT_DIV8_CLEARMASK (0x00008000U)
#define CAN_BTR_DIV8_CLEARMASK (0xFFFF7FFFU)
#define CAN_BTR_DIV8_SHIFT (15U)
#if (CAN_NUM_CONTROLLERS_IN_KERNEL1 == 3U )

#define CAN_HEDEVICE (0U)



#define CAN_CALC_KERIDX(x) ((uint8)(((x)* 3U)>> 3U))



#define CAN_CALC_HWCTRLID(x) ((uint8)((x)- ((((x)* 3U)>> 3U)*3U)))
#endif

#if (CAN_NUM_CONTROLLERS_IN_KERNEL1 == 4U )

#define CAN_HEDEVICE (1U)



#define CAN_CALC_KERIDX(x) ((uint8)((x)>> 2U))



#define CAN_CALC_HWCTRLID(x) ((uint8)(((x))& 3U))
#endif

#if (CAN_NUM_CONTROLLERS_IN_KERNEL1 == 5U )

#define CAN_HEDEVICE (1U)



#define CAN_CALC_KERIDX(x) ((uint8)(((x)* 7U)>> 5U))



#define CAN_CALC_HWCTRLID(x) ((uint8)((x)- ((((x)* 7U)>> 5U)*5U)))
#endif





#define CAN_17_MCANP_START_SEC_CODE


#include "MemMap.h"
extern void Can_lFrameInitialise ( uint8 KerIdx, uint8 HwCtrlIDKer, \
                                   uint16 CanControllerFDBaudrate, uint16 CanControllerTxDelayComp );

extern void Can_lSetBaudrate ( uint8 HwControllerId,
                               uint32 ControllerBaudrate, uint8 ApiAccesId );

extern uint16 Can_lGetHthIndex ( uint8 KerIdx, uint16 TxMOIdx );
extern uint16 Can_lGetHrhIndex ( uint8 KerIdx, uint16 HrhOffset );

#define CAN_17_MCANP_STOP_SEC_CODE


#include "MemMap.h"

#endif
