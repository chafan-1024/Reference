#include "Mcal.h"


#include "IfxSrc_reg.h"


#include "Stm.h"




#ifndef STM_SW_MAJOR_VERSION
#error "STM_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef STM_SW_MINOR_VERSION
#error "STM_SW_MINOR_VERSION is not defined. "
#endif

#ifndef STM_SW_PATCH_VERSION
#error "STM_SW_PATCH_VERSION is not defined. "
#endif


#if ( STM_SW_MAJOR_VERSION != 0U )
#error "STM_SW_MAJOR_VERSION does not match. "
#endif
#if ( STM_SW_MINOR_VERSION != 0U )
#error "STM_SW_MINOR_VERSION does not match. "
#endif




#define STM_SAFETY_ENDINIT_TIMEOUT (150000U)
#define STM_REGISTER_OFFSET (0x100U)
#define STM_SET_MASK (0xFFFFFFFFU)
#define STM_REG_CLR_MASK (0x00000000U)
#define STM_CMCON_SET_MASK (0x001F001FU)
#define STM_ICR_CMP_SET_MASK (0x00000051U)
#define STM0_SRC_BASE_CLRR_POS (25U)
#define STM0_SRC_BASE_SRE_POS (10U)
#define STM0_SRC_BASE_CLRR_CLR_MASK (0x7D3F1CFFU)
#define STM0_SRC_BASE_CLRR_SET_MASK ((uint32)1 << STM0_SRC_BASE_CLRR_POS)
#define STM0_SRC_BASE_SRE_CLR_MASK (0x7F3F18FFU)
#define STM0_SRC_BASE_SRE_SET_MASK ((uint32)1 << STM0_SRC_BASE_SRE_POS)
#define STM0_SRC_BASE_SRE_RES_MASK ((uint32)0 << STM0_SRC_BASE_SRE_POS)
#define STM_CMCON_CMP0_CLR_MASK (0x1F1F0000U)
#define STM_CMCON_CMP1_CLR_MASK (0x00001F1FU)
#define STM_ICR_CMP0OS_CLR_MASK (0x00000073U)
#define STM_ICR_CMP1OS_CLR_MASK (0x00000037U)
#define STM_CLC_EDIS_CLR_MASK (0x00000003U)
#define STM_START_SEC_CODE


#include "MemMap.h"
IFX_LOCAL_INLINE void Stm_SetBit ( uint8* Data, uint8 BitPn );
IFX_LOCAL_INLINE void Stm_ClrBit ( uint8* Data, uint8 BitPn );
IFX_LOCAL_INLINE uint8 Stm_GetBit ( uint8 Data, uint8 BitPn );
IFX_LOCAL_INLINE void Stm_CopyBit ( uint8 Source, uint8* DestinationData,
                                    uint8 DestinationPosition );
#define STM_STOP_SEC_CODE


#include "MemMap.h"
#define STM_START_SEC_VAR_32BIT


#include "MemMap.h"
Stm_ModuleParameterType Stm_ModuleParameter[3];

#define STM_STOP_SEC_VAR_32BIT


#include "MemMap.h"







#define STM_START_SEC_CODE


#include "MemMap.h"
void Stm_EnableModule ( uint8 ModuleNumber ) {

    STM_SFR_RUNTIME_RESETENDINIT();



    STM_SFR_RUNTIME_WRITE32 ( STM_BASE[ModuleNumber].CLC.U, STM_REG_CLR_MASK );

    STM_SFR_RUNTIME_SETENDINIT();



    STM_SFR_RUNTIME_USER_MODE_WRITE32 ( STM_BASE[ModuleNumber].CMP[0U].U, \
                                        STM_REG_CLR_MASK );


    STM_SFR_RUNTIME_USER_MODE_WRITE32 ( STM_BASE[ModuleNumber].CMP[1U].U, \
                                        STM_REG_CLR_MASK );





    STM_SFR_RUNTIME_USER_MODE_WRITE32 ( STM_BASE[ModuleNumber].CMCON.U, \
                                        STM_CMCON_SET_MASK );







    STM_SFR_RUNTIME_USER_MODE_WRITE32 ( STM_BASE[ModuleNumber].ICR.U, \
                                        STM_ICR_CMP_SET_MASK );



    Stm_ModuleParameter[ModuleNumber].TimerMode = 0U;
    Stm_ModuleParameter[ModuleNumber].CompareRegValue[0U] = 0U;
    Stm_ModuleParameter[ModuleNumber].CompareRegValue[1U] = 0U;
    Stm_ModuleParameter[ModuleNumber].CurrentTimer[0U] =
        &STM0_TIM0;
    Stm_ModuleParameter[ModuleNumber].CurrentTimer[1U] =
        &STM0_TIM0;

    Stm_ModuleParameter[ModuleNumber].InterruptNodeMap = 0x2U;
}
void Stm_EnableAlarm ( uint8 ModuleNumber,
                       uint8 CompareRegisterId, uint8 TimerMode, uint32 Ticks,
                       Stm_CallbackFnPtrType Stm_Applicationfunction ) {
    uint8 InterruptNode;
    uint32 Temp;

    Stm_CopyBit ( TimerMode, &Stm_ModuleParameter[ModuleNumber].TimerMode,
                  CompareRegisterId );

    Stm_ModuleParameter[ModuleNumber].CompareRegValue[CompareRegisterId] = Ticks;


    Stm_ModuleParameter[ModuleNumber].Stm_ArrayFunctionPointer[CompareRegisterId]
        = Stm_Applicationfunction;


    Temp = Stm_ModuleParameter[ModuleNumber].CompareRegValue[CompareRegisterId]
           + STM_SFR_RUNTIME_USER_MODE_READ32 ( ( Stm_ModuleParameter[ModuleNumber]. \
                   CurrentTimer[CompareRegisterId] )->U );


    STM_SFR_RUNTIME_USER_MODE_WRITE32 ( STM_BASE[ModuleNumber] \
                                        .CMP[CompareRegisterId].U, ( Temp & STM_SET_MASK ) );

    InterruptNode = Stm_GetBit ( Stm_ModuleParameter[ModuleNumber].InterruptNodeMap,
                                 CompareRegisterId );




    STM_SFR_RUNTIME_MODIFY32 ( STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U, \
                               STM0_SRC_BASE_CLRR_CLR_MASK, STM0_SRC_BASE_CLRR_SET_MASK )



    STM_SFR_RUNTIME_MODIFY32 ( STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U, \
                               STM0_SRC_BASE_SRE_CLR_MASK, STM0_SRC_BASE_SRE_SET_MASK )

}
void Stm_DisableAlarm ( uint8 ModuleNumber, uint8 CompareRegisterId ) {
    uint8 InterruptNode;

    InterruptNode = Stm_GetBit ( Stm_ModuleParameter[ModuleNumber].InterruptNodeMap,
                                 CompareRegisterId );



    STM_SFR_RUNTIME_MODIFY32 ( STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U, \
                               STM0_SRC_BASE_SRE_CLR_MASK, STM0_SRC_BASE_SRE_RES_MASK )

}
void Stm_SetCompareMatchControl ( uint8 ModuleNumber,
                                  uint8 CompareRegisterId, uint8 Mstart, uint8 MSize ) {
    volatile Ifx_STM_TIM0* Timer0BaseaddressPtr;
    uint8 TimerNumber;
    uint32 MstartsizeValue;




    Timer0BaseaddressPtr = &STM0_TIM0 + \
                           ( ModuleNumber * ( uint8 ) STM_REGISTER_OFFSET ) ;

    TimerNumber = ( Mstart / 4U );




    Stm_ModuleParameter[ModuleNumber].CurrentTimer[CompareRegisterId] =
        ( Timer0BaseaddressPtr + TimerNumber );

    if ( CompareRegisterId == 0U ) {






        MstartsizeValue = ( uint32 ) ( ( ( uint32 ) Mstart << 8U ) | ( uint32 ) MSize );


        STM_SFR_RUNTIME_USER_MODE_MODIFY32 ( STM_BASE[ModuleNumber].CMCON.U, \
                                             STM_CMCON_CMP0_CLR_MASK, MstartsizeValue )
    } else {


        MstartsizeValue = ( uint32 ) ( ( ( ( uint32 ) Mstart << 8U ) | ( uint32 ) MSize ) << 16U );




        STM_SFR_RUNTIME_USER_MODE_MODIFY32 ( STM_BASE[ModuleNumber].CMCON.U, \
                                             STM_CMCON_CMP1_CLR_MASK, MstartsizeValue )

    }
}
uint32 Stm_ReadTimerValue ( uint8 ModuleNumber, uint8 TimerNumber ) {
    uint32 lTimvalue;
    volatile Ifx_STM_TIM0 *Timer0BaseaddressPtr;




    Timer0BaseaddressPtr = \
                           &STM0_TIM0 + ( ModuleNumber * ( uint8 ) STM_REGISTER_OFFSET ) ;




    lTimvalue = STM_SFR_RUNTIME_USER_MODE_READ32 ( ( Timer0BaseaddressPtr \
                + TimerNumber )->U );
    return ( lTimvalue );
}
Stm_TotalTimerCaptureType Stm_ReadTotalTimerValue ( uint8 ModuleNumber ) {
    Stm_TotalTimerCaptureType TotalTimerCapture;




    TotalTimerCapture.LowerPart = STM_SFR_RUNTIME_USER_MODE_READ32 \
                                  ( STM_BASE[ModuleNumber].TIM0.U );


    TotalTimerCapture.UpperPart = STM_SFR_RUNTIME_USER_MODE_READ32 \
                                  ( STM_BASE[ModuleNumber].CAP.U );
    return ( TotalTimerCapture );
}
void Stm_InterruptNodeSelection ( uint8 ModuleNumber, uint8 CompareRegisterId,
                                  uint8 InterruptNodeNum ) {
    if ( CompareRegisterId == 0U ) {



        STM_SFR_RUNTIME_USER_MODE_MODIFY32 ( STM_BASE[ModuleNumber].ICR.U, \
                                             STM_ICR_CMP0OS_CLR_MASK, ( uint32 ) InterruptNodeNum )
    } else {



        STM_SFR_RUNTIME_USER_MODE_MODIFY32 ( STM_BASE[ModuleNumber].ICR.U, \
                                             STM_ICR_CMP1OS_CLR_MASK, ( uint32 ) InterruptNodeNum )
    }

    Stm_CopyBit ( InterruptNodeNum,
                  &Stm_ModuleParameter[ModuleNumber].InterruptNodeMap, CompareRegisterId );
}
void Stm_SetAccessEnable ( uint8 ModuleNumber, uint32 WriteAccessValue ) {
    STM_SFR_RUNTIME_RESETSAFETYENDINIT ( STM_SAFETY_ENDINIT_TIMEOUT );



    STM_SFR_RUNTIME_WRITE32 ( STM_BASE[ModuleNumber].ACCEN0.U, WriteAccessValue );
    STM_SFR_RUNTIME_SETSAFETYENDINIT();
}
uint32 Stm_GetAccessEnable ( uint8 ModuleNumber ) {



    return ( ( uint32 ) STM_SFR_RUNTIME_USER_MODE_READ32 ( STM_BASE[ModuleNumber]. \
             ACCEN0.U ) );
}
void Stm_SleepModeHandle ( uint8 ModuleNumber, uint8 SleemodeControl ) {

    STM_SFR_RUNTIME_RESETENDINIT();



    STM_SFR_RUNTIME_MODIFY32 ( STM_BASE[ModuleNumber].CLC.U, \
                               STM_CLC_EDIS_CLR_MASK, ( uint32 ) SleemodeControl )

    STM_SFR_RUNTIME_SETENDINIT();
}
IFX_LOCAL_INLINE void Stm_SetBit ( uint8* Data, uint8 BitPn ) {
    *Data |= ( uint8 ) ( 0x01U << BitPn );
}
IFX_LOCAL_INLINE void Stm_ClrBit ( uint8* Data, uint8 BitPn ) {
    *Data &= ( ~ ( uint8 ) ( 0x01U << BitPn ) );
}
IFX_LOCAL_INLINE uint8 Stm_GetBit ( uint8 Data, uint8 BitPn ) {
    uint8 Value;
    Value = ( ( ( uint8 ) Data >> BitPn ) & 0x01U );
    return ( Value );
}
IFX_LOCAL_INLINE void Stm_CopyBit ( uint8 Source, uint8* DestinationData,
                                    uint8 DestinationPosition ) {
    if ( Source ) {
        Stm_SetBit ( DestinationData, DestinationPosition );
    } else {
        Stm_ClrBit ( DestinationData, DestinationPosition );
    }
}
void Stm_Isr ( uint8 ModuleNumber, uint8 InterruptNode ) {
    uint8 CompareRegisterId;
    uint32 CurrentCmpvalue;
    uint32 Value;


    CompareRegisterId =
        Stm_GetBit ( Stm_ModuleParameter[ModuleNumber].InterruptNodeMap, InterruptNode );




    Value = STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U;
    Value &= STM0_SRC_BASE_CLRR_CLR_MASK;
    Value |= STM0_SRC_BASE_CLRR_SET_MASK;


    STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U = Value;

    if ( Stm_GetBit ( Stm_ModuleParameter[ModuleNumber].TimerMode,
                      CompareRegisterId ) == 0U ) {


        CurrentCmpvalue = ( uint32 )
                          ( ( Stm_ModuleParameter[ModuleNumber].CompareRegValue[CompareRegisterId] )
                            + ( Stm_ModuleParameter[ModuleNumber].CurrentTimer[CompareRegisterId] )->U );


        STM_BASE[ModuleNumber].CMP[CompareRegisterId].U =
            ( unsigned_int ) ( CurrentCmpvalue & ( STM_SET_MASK ) );

    } else {



        Value = STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U;
        Value &= STM0_SRC_BASE_SRE_CLR_MASK;
        Value |= STM0_SRC_BASE_SRE_RES_MASK;


        STM0_SRC_BASE[ ( InterruptNode + ( 2U * ModuleNumber ) )].U = Value;
    }

    Stm_ModuleParameter[ModuleNumber].
    Stm_ArrayFunctionPointer[CompareRegisterId]();
}


#define STM_STOP_SEC_CODE


#include "MemMap.h"
