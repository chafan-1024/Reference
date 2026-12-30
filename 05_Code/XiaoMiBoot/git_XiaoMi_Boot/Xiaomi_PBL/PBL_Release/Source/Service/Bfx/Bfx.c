#include "Bfx.h"
#ifndef BFX_SW_MAJOR_VERSION
#error "BFX_SW_MAJOR_VERSION is not defined. "
#endif

#ifndef BFX_SW_MINOR_VERSION
#error "BFX_SW_MINOR_VERSION is not defined. "
#endif

#ifndef BFX_SW_PATCH_VERSION
#error "BFX_SW_PATCH_VERSION is not defined. "
#endif


#ifndef BFX_AR_RELEASE_MAJOR_VERSION
#error "BFX_AR_RELEASE_MAJOR_VERSION is not defined. "
#endif

#ifndef BFX_AR_RELEASE_MINOR_VERSION
#error "BFX_AR_RELEASE_MINOR_VERSION is not defined. "
#endif

#ifndef BFX_AR_RELEASE_REVISION_VERSION
#error "BFX_AR_RELEASE_REVISION_VERSION is not defined. "
#endif

#if (BFX_AR_RELEASE_MAJOR_VERSION != 4U)
#error "BFX_AR_RELEASE_MAJOR_VERSION does not match. "
#endif

#if (BFX_AR_RELEASE_MINOR_VERSION != 0U)
#error "BFX_AR_RELEASE_MINOR_VERSION does not match. "
#endif

#if (BFX_SW_MAJOR_VERSION != 3U)
#error "BFX_SW_MAJOR_VERSION does not match. "
#endif

#if (BFX_SW_MINOR_VERSION != 0U)
#error "BFX_SW_MINOR_VERSION does not match. "
#endif





#define BFX_DEFAULT_WIDTH (1U)
#define BFX_EIGHT (8U)
#define BFX_SIXTEEN (16U)
#define BFX_TWENTYFOUR (24U)
#define BFX_DEFAULT_STATUS_1 (0xFFFFFFFFU)
#define BFX_DEFAULT_STATUS_0 (0x00000000U)





#define BFX_START_SEC_CODE
#include "MemMap.h"
uint32 Bfx_lGetMaskValue ( uint8 BitStartPn, uint8 BitLn );

IFX_LOCAL_INLINE uint32 Bfx_lParity ( uint32 Data );

IFX_LOCAL_INLINE void Bfx_lInsert8Bits ( uint8 * target,
        uint8 sourceval,
        uint8 pos,
        uint8 width );

IFX_LOCAL_INLINE void Bfx_lInsert16Bits ( uint16 * target,
        uint16 sourceval,
        uint8 pos,
        uint8 width );

IFX_LOCAL_INLINE void Bfx_lInsert32Bits ( uint32 * target,
        uint32 sourceval,
        uint8 pos,
        uint8 width );

IFX_LOCAL_INLINE uint32 Bfx_lExtractBits ( uint32 value, uint8 pos, uint8 width );
uint32 Bfx_lGetMaskValue ( uint8 BitStartPn, uint8 BitLn ) {

    uint32 ResultValue;

    if ( BitLn == BFX_MAX_LENGTH_32BIT ) {

        ResultValue = BFX_MASK_ALL_32BIT;
    } else {

        ResultValue = ( ( 1UL << BitLn ) - 1UL );
        ResultValue = ResultValue << BitStartPn;
    }

    return ResultValue;

}
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
IFX_LOCAL_INLINE uint32 Bfx_lParity ( uint32 Data ) {

    uint32 ResultVal;
    ResultVal = _parity ( Data );

    return ResultVal;
}

#endif
#elif defined _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
IFX_LOCAL_INLINE uint32 Bfx_lParity ( uint32 Data ) {

    uint32 ResultVal;
    ResultVal = ( uint32 ) __parity ( Data );

    return ResultVal;
}

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
IFX_LOCAL_INLINE uint32 Bfx_lParity ( uint32 Data ) {

    uint32 ResultVal = 0U;
    ResultVal = __builtin_parity ( Data );

    return ResultVal;
}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
IFX_LOCAL_INLINE void Bfx_lInsert8Bits ( uint8 * target,
        uint8 sourceval,
        uint8 pos,
        uint8 width ) {

    __asm ( "ld.bu d3,[%0]" : : "a" ( target ) : "d3" );
    __asm ( "mov d4,%0" : : "d" ( pos ) : "d4" );
    __asm ( "mov d5,%0" : : "d" ( width ) : "d5" );
    __asm ( "insert d2,d3,%0,e4" : : "d" ( sourceval ) : "d2" );
    __asm ( "st.b [%0],d2" : :"a" ( target ) );



}

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
IFX_LOCAL_INLINE void Bfx_lInsert8Bits ( uint8 * target,
        uint8 sourceval,
        uint8 pos,
        uint8 width ) {


    __asm__ ( "ld.bu %%d3,[%0]" : : "a" ( target ) : "d3" );
    __asm__ ( "mov %%d4,%0" : : "d" ( pos ) : "d4" );
    __asm__ ( "mov %%d5,%0" : : "d" ( width ) : "d5" );
    __asm__ ( "insert %%d2,%%d3,%0,%%e4" : : "d" ( sourceval ) : "d2" );
    __asm__ ( "st.b [%0],%%d2" : :"a" ( target ) );




}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
IFX_LOCAL_INLINE void Bfx_lInsert16Bits ( uint16 * target,
        uint16 sourceval,
        uint8 pos,
        uint8 width ) {

    __asm ( "ld.hu d3,[%0]" : : "a" ( target ) : "d3" );
    __asm ( "mov d4,%0" : : "d" ( pos ) : "d4" );
    __asm ( "mov d5,%0" : : "d" ( width ) : "d5" );
    __asm ( "insert d2,d3,%0,e4" : : "d" ( sourceval ) : "d2" );
    __asm ( "st.h [%0],d2" : :"a" ( target ) );



}

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
IFX_LOCAL_INLINE void Bfx_lInsert16Bits ( uint16 * target,
        uint16 sourceval,
        uint8 pos,
        uint8 width ) {


    __asm__ ( "ld.hu %%d3,[%0]" : : "a" ( target ) : "d3" );
    __asm__ ( "mov %%d4,%0" : : "d" ( pos ) : "d4" );
    __asm__ ( "mov %%d5,%0" : : "d" ( width ) : "d5" );
    __asm__ ( "insert %%d2,%%d3,%0,%%e4" : : "d" ( sourceval ) : "d2" );
    __asm__ ( "st.h [%0],%%d2" : :"a" ( target ) );




}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
IFX_LOCAL_INLINE void Bfx_lInsert32Bits ( uint32 * target,
        uint32 sourceval,
        uint8 pos,
        uint8 width ) {

    __asm ( "ld.w d3,[%0]" : : "a" ( target ) : "d3" );
    __asm ( "mov d4,%0" : : "d" ( pos ) : "d4" );
    __asm ( "mov d5,%0" : : "d" ( width ) : "d5" );
    __asm ( "insert d2,d3,%0,e4" : : "d" ( sourceval ) : "d2" );
    __asm ( "st.w [%0],d2" : :"a" ( target ) );



}

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
IFX_LOCAL_INLINE void Bfx_lInsert32Bits ( uint32 * target,
        uint32 sourceval,
        uint8 pos,
        uint8 width ) {

    __asm__ ( "ld.w %%d3,[%0]" : : "a" ( target ) : "d3" );
    __asm__ ( "mov %%d4,%0" : : "d" ( pos ) : "d4" );
    __asm__ ( "mov %%d5,%0" : : "d" ( width ) : "d5" );
    __asm__ ( "insert %%d2,%%d3,%0,%%e4" : : "d" ( sourceval ) : "d2" );
    __asm__ ( "st.w [%0],%%d2" : :"a" ( target ) );



}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
IFX_LOCAL_INLINE uint32 Bfx_lExtractBits ( uint32 value, uint8 pos, uint8 width ) {

    uint32 res;

    res = __extru ( ( signed_int ) ( value ), ( signed_int ) ( pos ), ( signed_int ) ( width ) );

    return res;
}

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
IFX_LOCAL_INLINE uint32 Bfx_lExtractBits ( uint32 value, uint8 pos, uint8 width ) {

    uint32 res;

    __asm__ volatile ( "mov %%d14,%2  \n\
               mov %%d15,%3 \n\
               extr.u %0,%1,%%e14"
                       : "=d" ( res ) : "d" ( value ), "d" ( pos ), "d" ( width ) :"d14", "d15" );




    return res;

}

#endif
#endif
void Bfx_SetBit_u8u8 ( uint8* const Data, uint8 BitPn ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    *Data |= ( uint8 ) ( 0x01U << BitPn );

#endif
#else

    Bfx_lInsert8Bits ( Data, ( uint8 ) BFX_DEFAULT_STATUS_1, BitPn, BFX_DEFAULT_WIDTH );

#endif
}
void Bfx_SetBit_u16u8 ( uint16* const Data, uint8 BitPn ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    *Data |= ( uint16 ) ( 1UL << BitPn );

#endif
#else

    Bfx_lInsert16Bits ( Data, ( uint16 ) BFX_DEFAULT_STATUS_1, BitPn, BFX_DEFAULT_WIDTH );

#endif
}
void Bfx_SetBit_u32u8 ( uint32* const Data, uint8 BitPn ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    *Data |= ( uint32 ) ( 1UL << BitPn );

#endif
#else

    Bfx_lInsert32Bits ( Data, ( uint32 ) BFX_DEFAULT_STATUS_1, BitPn, BFX_DEFAULT_WIDTH );

#endif
}
void Bfx_ClrBit_u8u8 ( uint8* const Data, uint8 BitPn ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    *Data &= ( uint8 ) ( ~ ( 1UL << BitPn ) );

#endif
#else

    Bfx_lInsert8Bits ( Data, BFX_DEFAULT_STATUS_0, BitPn, BFX_DEFAULT_WIDTH );

#endif
}
void Bfx_ClrBit_u16u8 ( uint16* const Data, uint8 BitPn ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    *Data &= ( uint16 ) ~ ( 1UL << BitPn );

#endif
#else

    Bfx_lInsert16Bits ( Data, BFX_DEFAULT_STATUS_0, BitPn, BFX_DEFAULT_WIDTH );

#endif
}
void Bfx_ClrBit_u32u8 ( uint32* const Data, uint8 BitPn ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    *Data &= ( ~ ( 1UL << BitPn ) );

#endif
#else

    Bfx_lInsert32Bits ( Data, BFX_DEFAULT_STATUS_0, BitPn, BFX_DEFAULT_WIDTH );

#endif
}
boolean Bfx_GetBit_u8u8_u8 ( uint8 Data, uint8 BitPn ) {
    boolean ResultValue;

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    if ( ( uint8 ) ( Data & ( ( uint8 ) ( 1UL << BitPn ) ) ) != 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

#endif
#else

    if ( Bfx_lExtractBits ( ( uint32 ) Data, BitPn, BFX_DEFAULT_WIDTH ) != 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

#endif

    return ResultValue;
}
boolean Bfx_GetBit_u16u8_u8 ( uint16 Data, uint8 BitPn ) {
    boolean ResultValue;
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    if ( ( uint16 ) ( Data & ( ( uint16 ) ( 1UL << BitPn ) ) ) != 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

#endif
#else

    if ( Bfx_lExtractBits ( ( uint32 ) Data, BitPn,
                            ( uint8 ) BFX_DEFAULT_WIDTH ) != ( uint32 ) 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

#endif

    return ResultValue;
}
boolean Bfx_GetBit_u32u8_u8 ( uint32 Data, uint8 BitPn ) {
    boolean ResultValue;

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    if ( ( Data & ( 1UL << BitPn ) ) != 0UL ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

#endif
#else

    if ( Bfx_lExtractBits ( Data, BitPn, BFX_DEFAULT_WIDTH ) != 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

#endif

    return ResultValue;
}
void Bfx_SetBits_u8u8u8u8 ( uint8* const Data,
                            uint8 BitStartPn,
                            uint8 BitLn,
                            uint8 Status ) {
#ifndef _DIABDATA_C_TRICORE_
    uint8 SourceData = BFX_DEFAULT_STATUS_0;
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


    uint8 LocalMask = ( uint8 ) Bfx_lGetMaskValue ( BitStartPn, BitLn );

    if ( Status != 0U ) {

        *Data |= LocalMask;
    } else {

        *Data &= ( ~LocalMask );
    }

#endif
#else

    if ( Status != 0U ) {
        SourceData = ( uint8 ) BFX_DEFAULT_STATUS_1;
    }

    Bfx_lInsert8Bits ( Data, SourceData, BitStartPn, BitLn );

#endif

}
void Bfx_SetBits_u16u8u8u8 ( uint16* const Data,
                             uint8 BitStartPn,
                             uint8 BitLn,
                             uint8 Status ) {
#ifndef _DIABDATA_C_TRICORE_
    uint16 SourceData = BFX_DEFAULT_STATUS_0;
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


    uint16 LocalMask = ( uint16 ) Bfx_lGetMaskValue ( BitStartPn, BitLn );

    if ( Status != 0U ) {

        *Data |= LocalMask;
    } else {

        *Data &= ( ~LocalMask );
    }

#endif
#else

    if ( Status != 0U ) {
        SourceData = ( uint16 ) BFX_DEFAULT_STATUS_1;
    }

    Bfx_lInsert16Bits ( Data, SourceData, BitStartPn, BitLn );

#endif

}
void Bfx_SetBits_u32u8u8u8 ( uint32* const Data,
                             uint8 BitStartPn,
                             uint8 BitLn,
                             uint8 Status ) {

#ifndef _DIABDATA_C_TRICORE_
    uint32 SourceData = BFX_DEFAULT_STATUS_0;
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


    uint32 LocalMask = Bfx_lGetMaskValue ( BitStartPn, BitLn );

    if ( Status != 0U ) {

        *Data |= LocalMask;
    } else {

        *Data &= ( ~LocalMask );
    }

#endif
#else

    if ( Status != 0U ) {
        SourceData = BFX_DEFAULT_STATUS_1;
    }

    if ( BitLn == BFX_MAX_LENGTH_32BIT ) {
        *Data = SourceData;
    } else {
        Bfx_lInsert32Bits ( Data, SourceData, BitStartPn, BitLn );
    }

#endif


}
uint8 Bfx_GetBits_u8u8u8_u8 ( uint8 Data, uint8 BitStartPn, uint8 BitLn ) {

    uint8 ResultValue;

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


    uint8 LocalMask = ( uint8 ) Bfx_lGetMaskValue ( BitStartPn, BitLn );







    ResultValue = ( ( Data & LocalMask ) >> BitStartPn );

#endif
#else

    ResultValue = ( uint8 ) Bfx_lExtractBits ( ( uint32 ) Data, BitStartPn, BitLn );

#endif

    return ResultValue;

}
uint16 Bfx_GetBits_u16u8u8_u16 ( uint16 Data, uint8 BitStartPn, uint8 BitLn ) {

    uint16 ResultValue;

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)



    uint16 LocalMask = ( uint16 ) Bfx_lGetMaskValue ( BitStartPn, BitLn );







    ResultValue = ( ( Data & LocalMask ) >> BitStartPn );

#endif
#else

    ResultValue = ( uint16 ) Bfx_lExtractBits ( ( uint32 ) Data, BitStartPn, BitLn );

#endif

    return ResultValue;
}
uint32 Bfx_GetBits_u32u8u8_u32 ( uint32 Data, uint8 BitStartPn, uint8 BitLn ) {

    uint32 ResultValue;

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)



    uint32 LocalMask = Bfx_lGetMaskValue ( BitStartPn, BitLn );







    ResultValue = ( ( Data & LocalMask ) >> BitStartPn );

#endif
#else

    if ( BitLn == BFX_MAX_LENGTH_32BIT ) {
        ResultValue = Data;
    } else {
        ResultValue = Bfx_lExtractBits ( Data, BitStartPn, BitLn );
    }

#endif

    return ResultValue;
}
boolean Bfx_TstBitMask_u8u8_u8 ( uint8 Data, uint8 Mask ) {

    boolean ResultValue;

    if ( ( Data & Mask ) == Mask ) {
        ResultValue = ( boolean ) TRUE;
    }

    else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstBitMask_u16u16_u8 ( uint16 Data, uint16 Mask ) {

    boolean ResultValue;

    if ( ( Data & Mask ) == Mask ) {
        ResultValue = ( boolean ) TRUE;
    }

    else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstBitMask_u32u32_u8 ( uint32 Data, uint32 Mask ) {

    boolean ResultValue;

    if ( ( Data & Mask ) == Mask ) {
        ResultValue = ( boolean ) TRUE;
    }

    else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstBitLnMask_u8u8_u8 ( uint8 Data, uint8 Mask ) {

    boolean ResultValue;

    if ( ( uint8 ) ( Data & Mask ) != 0U ) {
        ResultValue = ( boolean ) TRUE;
    }

    else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstBitLnMask_u16u16_u8 ( uint16 Data, uint16 Mask ) {

    boolean ResultValue;

    if ( ( ( uint16 ) ( Data & Mask ) ) != 0U ) {
        ResultValue = ( boolean ) TRUE;
    }

    else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstBitLnMask_u32u32_u8 ( uint32 Data, uint32 Mask ) {

    boolean ResultValue;

    if ( ( Data & Mask ) != 0UL ) {
        ResultValue = ( boolean ) TRUE;
    }

    else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstParityEven_u8_u8 ( uint8 Data ) {

    boolean ResultValue;

    if ( Bfx_lParity ( ( uint32 ) Data ) == 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;
}
boolean Bfx_TstParityEven_u16_u8 ( uint16 Data ) {

    boolean ResultValue;
    uint32 ParityValue;

    ParityValue = Bfx_lParity ( ( uint32 ) Data );

#ifndef _GNU_C_TRICORE_

    if ( ParityValue != 0U ) {
        ParityValue = ( ParityValue & 1U ) ^ ( ParityValue >> BFX_EIGHT );
    }

#endif

    if ( ParityValue == 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
boolean Bfx_TstParityEven_u32_u8 ( uint32 Data ) {

    boolean ResultValue;
    uint32 ParityValue;

    ParityValue = Bfx_lParity ( Data );

#ifndef _GNU_C_TRICORE_

    if ( ParityValue != 0U ) {
        ParityValue = ( ParityValue & 1U ) ^ ( ( ParityValue >> BFX_EIGHT ) & 1U ) ^
                      ( ( ParityValue >> BFX_SIXTEEN ) & 1U ) ^ ( ParityValue >> BFX_TWENTYFOUR );
    }

#endif

    if ( ParityValue == 0U ) {
        ResultValue = ( boolean ) TRUE;
    } else {
        ResultValue = ( boolean ) FALSE;
    }

    return ResultValue;

}
void Bfx_CopyBit_u8u8u8u8 (
    uint8* const DestinationData,
    uint8 DestinationPosition,
    uint8 SourceData,
    uint8 SourcePosition
) {


    if ( Bfx_GetBit_u8u8_u8 ( SourceData, SourcePosition ) == ( boolean ) TRUE ) {

        Bfx_SetBit_u8u8 ( DestinationData, DestinationPosition );
    } else {

        Bfx_ClrBit_u8u8 ( DestinationData, DestinationPosition );
    }

}
void Bfx_CopyBit_u16u8u16u8 ( uint16* const DestinationData,
                              uint8 DestinationPosition,
                              uint16 SourceData,
                              uint8 SourcePosition ) {



    if ( Bfx_GetBit_u16u8_u8 ( SourceData, SourcePosition ) == ( boolean ) TRUE )

    {
        Bfx_SetBit_u16u8 ( DestinationData, DestinationPosition );
    }

    else

    {
        Bfx_ClrBit_u16u8 ( DestinationData, DestinationPosition );
    }

}
void Bfx_CopyBit_u32u8u32u8 ( uint32* const DestinationData,
                              uint8 DestinationPosition,
                              uint32 SourceData,
                              uint8 SourcePosition ) {



    if ( Bfx_GetBit_u32u8_u8 ( SourceData, SourcePosition ) == ( boolean ) TRUE )

    {

        Bfx_SetBit_u32u8 ( DestinationData, DestinationPosition );
    } else {

        Bfx_ClrBit_u32u8 ( DestinationData, DestinationPosition );
    }

}
void Bfx_PutBits_u8u8u8u8 ( uint8* const Data,
                            uint8 BitStartPn,
                            uint8 BitLn,
                            uint8 Pattern ) {

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    uint8 DatamaskValue;
    uint8 PatternmaskValue;





    DatamaskValue = ( uint8 )
                    ( ~ ( ( uint8 ) Bfx_lGetMaskValue ( BitStartPn, BitLn ) ) );



    PatternmaskValue = ( uint8 ) Bfx_lGetMaskValue ( 0U, BitLn );







    *Data = ( uint8 ) ( ( uint8 ) ( *Data & DatamaskValue ) |
                        ( uint8 ) ( ( ( uint32 ) Pattern & ( uint32 ) PatternmaskValue ) << BitStartPn ) );

#endif
#else

    Bfx_lInsert8Bits ( Data, Pattern, BitStartPn, BitLn );

#endif

}
void Bfx_PutBits_u16u8u8u16 ( uint16* const Data,
                              uint8 BitStartPn,
                              uint8 BitLn,
                              uint16 Pattern ) {
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    uint16 DatamaskValue;
    uint16 PatternmaskValue;





    DatamaskValue = ( uint16 )
                    ~ ( ( uint16 ) Bfx_lGetMaskValue ( BitStartPn, BitLn ) );



    PatternmaskValue = ( uint16 ) Bfx_lGetMaskValue ( 0U, BitLn );







    *Data = ( ( uint16 ) ( *Data & DatamaskValue ) |
              ( uint16 ) ( ( ( uint32 ) Pattern & ( uint32 ) PatternmaskValue ) << BitStartPn ) );

#endif
#else

    Bfx_lInsert16Bits ( Data, Pattern, BitStartPn, BitLn );

#endif

}
void Bfx_PutBits_u32u8u8u32 ( uint32* const Data,
                              uint8 BitStartPn,
                              uint8 BitLn,
                              uint32 Pattern ) {
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

    uint32 DatamaskValue;
    uint32 PatternmaskValue;





    DatamaskValue = ~ ( ( uint32 ) Bfx_lGetMaskValue ( BitStartPn, BitLn ) );



    PatternmaskValue = ( uint32 ) Bfx_lGetMaskValue ( 0U, BitLn );







    *Data = ( ( *Data & DatamaskValue ) |
              ( ( Pattern & PatternmaskValue ) << BitStartPn ) );

#endif
#else

    if ( BitLn == BFX_MAX_LENGTH_32BIT ) {
        *Data = Pattern;
    } else {
        Bfx_lInsert32Bits ( Data, Pattern, BitStartPn, BitLn );
    }

#endif

}
void Bfx_PutBit_u8u8u8 ( uint8* const Data, uint8 BitPn, uint8 Status ) {

    if ( Status == 1U ) {






        *Data = ( *Data | ( uint8 ) ( 0x01U << BitPn ) );

    } else {







        *Data = ( *Data & ( uint8 ) ( ~ ( uint8 ) ( 0x01U << BitPn ) ) );
    }

}
void Bfx_PutBit_u16u8u8 ( uint16* const Data, uint8 BitPn, uint8 Status ) {

    if ( Status == 1U ) {






        *Data = ( uint16 ) ( *Data | ( uint16 ) ( 1UL << BitPn ) );
    } else {







        *Data = ( uint16 ) ( *Data & ( uint16 ) ( ~ ( uint16 ) ( 1UL << BitPn ) ) );
    }

}
void Bfx_PutBit_u32u8u8 ( uint32* const Data, uint8 BitPn, uint8 Status ) {

    if ( Status == 1U ) {






        *Data = ( *Data | ( 0x01UL << BitPn ) );
    } else {







        *Data = ( *Data & ( ~ ( 0x01UL << BitPn ) ) );
    }

}
#define BFX_STOP_SEC_CODE


#include "MemMap.h"
