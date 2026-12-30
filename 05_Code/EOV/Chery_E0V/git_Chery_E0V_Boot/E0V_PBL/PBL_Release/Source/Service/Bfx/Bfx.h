#ifndef BFX_H
#define BFX_H







#include "Std_Types.h"
#include "Mcal.h"
#define BFX_VENDOR_ID ((uint16)17)

#define BFX_MODULE_ID ((uint16)205)






#define BFX_AR_RELEASE_MAJOR_VERSION (4U)


#define BFX_AR_RELEASE_MINOR_VERSION (0U)


#define BFX_AR_RELEASE_REVISION_VERSION (3U)



#define BFX_SW_MAJOR_VERSION (3U)


#define BFX_SW_MINOR_VERSION (0U)


#define BFX_SW_PATCH_VERSION (0U)






#define Bfx_GetVersionInfo(VersionInfoPtr) \
{ \
  ((Std_VersionInfoType*)(VersionInfoPtr))->vendorID = BFX_VENDOR_ID; \
  ((Std_VersionInfoType*)(VersionInfoPtr))->moduleID = BFX_MODULE_ID; \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_major_version = \
                                    (uint8)BFX_SW_MAJOR_VERSION; \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_minor_version = \
                                    (uint8)BFX_SW_MINOR_VERSION; \
  ((Std_VersionInfoType*)(VersionInfoPtr))->sw_patch_version = \
                                    (uint8)BFX_SW_PATCH_VERSION; \
}



#define BFX_MASK_ALL_32BIT (0xFFFFFFFFUL)

#define BFX_MAX_LENGTH_8BIT (8U)

#define BFX_MAX_LENGTH_8BIT_LONG (8UL)

#define BFX_MAX_LENGTH_16BIT (16U)

#define BFX_MAX_LENGTH_32BIT (32U)

#define BFX_START_SEC_CODE
#include "MemMap.h"
extern void Bfx_SetBit_u8u8 ( uint8* const Data, uint8 BitPn );
extern void Bfx_SetBit_u16u8 ( uint16* const Data, uint8 BitPn );
extern void Bfx_SetBit_u32u8 ( uint32* const Data, uint8 BitPn );
extern void Bfx_ClrBit_u8u8 ( uint8* const Data, uint8 BitPn );
extern void Bfx_ClrBit_u16u8 ( uint16* const Data, uint8 BitPn );
extern void Bfx_ClrBit_u32u8 ( uint32* const Data, uint8 BitPn );
extern boolean Bfx_GetBit_u8u8_u8 ( uint8 Data, uint8 BitPn );
extern boolean Bfx_GetBit_u16u8_u8 ( uint16 Data, uint8 BitPn );
extern boolean Bfx_GetBit_u32u8_u8 ( uint32 Data, uint8 BitPn );
extern void Bfx_SetBits_u8u8u8u8 (
    uint8* const Data,
    uint8 BitStartPn,
    uint8 BitLn,
    uint8 Status
);
extern void Bfx_SetBits_u16u8u8u8 (
    uint16* const Data,
    uint8 BitStartPn,
    uint8 BitLn,
    uint8 Status
);
extern void Bfx_SetBits_u32u8u8u8 (
    uint32* const Data,
    uint8 BitStartPn,
    uint8 BitLn,
    uint8 Status
);
extern uint8 Bfx_GetBits_u8u8u8_u8 (
    uint8 Data,
    uint8 BitStartPn,
    uint8 BitLn
);
extern uint16 Bfx_GetBits_u16u8u8_u16 (
    uint16 Data,
    uint8 BitStartPn,
    uint8 BitLn
);
extern uint32 Bfx_GetBits_u32u8u8_u32 (
    uint32 Data,
    uint8 BitStartPn,
    uint8 BitLn
);
extern boolean Bfx_TstBitMask_u8u8_u8 ( uint8 Data, uint8 Mask );
extern boolean Bfx_TstBitMask_u16u16_u8 ( uint16 Data, uint16 Mask );
extern boolean Bfx_TstBitMask_u32u32_u8 ( uint32 Data, uint32 Mask );
extern boolean Bfx_TstBitLnMask_u8u8_u8 ( uint8 Data, uint8 Mask );
extern boolean Bfx_TstBitLnMask_u16u16_u8 ( uint16 Data, uint16 Mask );
extern boolean Bfx_TstBitLnMask_u32u32_u8 ( uint32 Data, uint32 Mask );
extern boolean Bfx_TstParityEven_u8_u8 ( uint8 Data );
extern boolean Bfx_TstParityEven_u16_u8 ( uint16 Data );
extern boolean Bfx_TstParityEven_u32_u8 ( uint32 Data );
extern void Bfx_CopyBit_u8u8u8u8 (
    uint8* const DestinationData,
    uint8 DestinationPosition,
    uint8 SourceData,
    uint8 SourcePosition
);
extern void Bfx_CopyBit_u16u8u16u8 (
    uint16* const DestinationData,
    uint8 DestinationPosition,
    uint16 SourceData,
    uint8 SourcePosition
);
extern void Bfx_CopyBit_u32u8u32u8 (
    uint32* const DestinationData,
    uint8 DestinationPosition,
    uint32 SourceData,
    uint8 SourcePosition
);
extern void Bfx_PutBits_u8u8u8u8 (
    uint8* const Data,
    uint8 BitStartPn,
    uint8 BitLn,
    uint8 Pattern
);
extern void Bfx_PutBits_u16u8u8u16 (
    uint16* const Data,
    uint8 BitStartPn,
    uint8 BitLn,
    uint16 Pattern
);
extern void Bfx_PutBits_u32u8u8u32 (
    uint32* const Data,
    uint8 BitStartPn,
    uint8 BitLn,
    uint32 Pattern
);
extern void Bfx_PutBit_u8u8u8 ( uint8* const Data, uint8 BitPn, uint8 Status );
extern void Bfx_PutBit_u16u8u8 ( uint16* const Data, uint8 BitPn, uint8 Status );
extern void Bfx_PutBit_u32u8u8 ( uint32* const Data, uint8 BitPn, uint8 Status );
_IFXEXTERN_ IFX_INLINE void Bfx_SetBitMask_u8u8 ( uint8* const Data, uint8 Mask )


{
    *Data |= Mask;
}
_IFXEXTERN_ IFX_INLINE void Bfx_SetBitMask_u16u16 (
    uint16* const Data,
    uint16 Mask
)


{
    *Data |= Mask;
}
_IFXEXTERN_ IFX_INLINE void Bfx_SetBitMask_u32u32 (
    uint32* const Data,
    uint32 Mask
)


{
    *Data |= Mask;
}
_IFXEXTERN_ IFX_INLINE void Bfx_ClrBitMask_u8u8 ( uint8* const Data, uint8 Mask )


{
    *Data &= ( ~Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ClrBitMask_u16u16 (
    uint16* const Data,
    uint16 Mask
)


{
    *Data &= ( ~Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ClrBitMask_u32u32 (
    uint32* const Data,
    uint32 Mask
)


{
    *Data &= ( ~Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ToggleBits_u8 ( uint8* const Data )


{
    *Data = ~ ( *Data );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ToggleBits_u16 ( uint16* const Data )


{
    *Data = ~ ( *Data );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ToggleBits_u32 ( uint32* const Data )


{
    *Data = ~ ( *Data );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ToggleBitMask_u8u8 (
    uint8* const Data,
    uint8 Mask
)


{
    *Data = ( *Data ) ^ ( Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ToggleBitMask_u16u16 (
    uint16* const Data,
    uint16 Mask
)


{
    *Data = ( *Data ) ^ ( Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ToggleBitMask_u32u32 (
    uint32* const Data,
    uint32 Mask
)


{
    *Data = ( *Data ) ^ ( Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ShiftBitRt_u8u8 (
    uint8* const Data,
    uint8 ShiftCnt
)


{
    *Data = *Data >> ShiftCnt;
}
_IFXEXTERN_ IFX_INLINE void Bfx_ShiftBitRt_u16u8 (
    uint16* const Data,
    uint8 ShiftCnt
)


{
    *Data = *Data >> ShiftCnt;
}
_IFXEXTERN_ IFX_INLINE void Bfx_ShiftBitRt_u32u8 (
    uint32* const Data,
    uint8 ShiftCnt
)


{
    *Data = *Data >> ShiftCnt;
}
_IFXEXTERN_ IFX_INLINE void Bfx_ShiftBitLt_u8u8 (
    uint8* const Data,
    uint8 ShiftCnt
)


{
    *Data = ( uint8 ) ( ( ( uint32 ) ( *Data ) ) << ShiftCnt );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ShiftBitLt_u16u8 (
    uint16* const Data,
    uint8 ShiftCnt
)


{
    *Data = ( uint16 ) ( ( ( uint32 ) * Data ) << ShiftCnt );
}
_IFXEXTERN_ IFX_INLINE void Bfx_ShiftBitLt_u32u8 (
    uint32* const Data,
    uint8 ShiftCnt
)


{
    *Data = *Data << ShiftCnt;
}
_IFXEXTERN_ IFX_INLINE void Bfx_RotBitRt_u8u8 ( uint8* const Data, uint8 ShiftCnt )


{





    *Data = ( uint8 ) ( *Data >> ShiftCnt ) +
            ( uint8 ) ( ( ( ( uint32 ) ( *Data ) ) <<
                          ( ( uint8 ) ( BFX_MAX_LENGTH_8BIT_LONG - ShiftCnt ) ) ) );
}
_IFXEXTERN_ IFX_INLINE void Bfx_RotBitRt_u16u8 (
    uint16* const Data,
    uint8 ShiftCnt
)


{





    *Data = ( uint16 ) ( *Data >> ShiftCnt ) +
            ( uint16 ) ( ( ( uint32 ) * Data ) << ( uint8 ) ( BFX_MAX_LENGTH_16BIT - ShiftCnt ) );
}
_IFXEXTERN_ IFX_INLINE void Bfx_RotBitRt_u32u8 (
    uint32* const Data,
    uint8 ShiftCnt
)


{





    *Data = ( *Data >> ShiftCnt ) +
            ( *Data << ( uint8 ) ( BFX_MAX_LENGTH_32BIT - ShiftCnt ) );
}
_IFXEXTERN_ IFX_INLINE void Bfx_RotBitLt_u8u8 ( uint8* const Data, uint8 ShiftCnt )


{




    *Data = ( uint8 ) ( ( ( uint32 ) * Data ) << ShiftCnt ) +
            ( uint8 ) ( *Data >> ( uint8 ) ( BFX_MAX_LENGTH_8BIT - ShiftCnt ) );
}
_IFXEXTERN_ IFX_INLINE void Bfx_RotBitLt_u16u8 (
    uint16* const Data,
    uint8 ShiftCnt
)


{





    *Data = ( uint16 ) ( ( ( uint32 ) * Data ) << ShiftCnt ) +
            ( uint16 ) ( *Data >> ( uint8 ) ( BFX_MAX_LENGTH_16BIT - ShiftCnt ) );
}
_IFXEXTERN_ IFX_INLINE void Bfx_RotBitLt_u32u8 (
    uint32* const Data,
    uint8 ShiftCnt
)


{





    *Data = ( *Data << ShiftCnt ) +
            ( *Data >> ( BFX_MAX_LENGTH_32BIT - ShiftCnt ) );
}
_IFXEXTERN_ IFX_INLINE void Bfx_PutBitsMask_u8u8u8 (
    uint8* const Data,
    uint8 Pattern,
    uint8 Mask
)


{




    *Data = ( *Data & ( uint8 ) ( ~Mask ) ) | ( uint8 ) ( Pattern & Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_PutBitsMask_u16u16u16 (
    uint16* const Data,
    uint16 Pattern,
    uint16 Mask
)


{




    *Data = ( *Data & ( uint16 ) ( ~Mask ) ) | ( uint16 ) ( Pattern & Mask );
}
_IFXEXTERN_ IFX_INLINE void Bfx_PutBitsMask_u32u32u32 (
    uint32* const Data,
    uint32 Pattern,
    uint32 Mask
)


{




    *Data = ( *Data & ( ~Mask ) ) | ( Pattern & Mask );
}
#define BFX_STOP_SEC_CODE
#include "MemMap.h"

#endif
