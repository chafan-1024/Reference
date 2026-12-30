#if (!defined TS_MEM_H)
#define TS_MEM_H



#include "Std_Types.h"



#if (defined TS_MemCpy)
#error TS_MemCpy is already defined
#endif

#if (defined TS_MemSet)
#error TS_MemSet is already defined
#endif

#if (defined TS_MemBZero)
#error TS_MemBZero is already defined
#endif

#if (defined TS_MemCmp)
#error TS_MemCmp is already defined
#endif

#if (CPU_TYPE == CPU_TYPE_32)


#define TS_MemCpy(d,s,n) (TS_MemCpy32((d),(s),(n)))


#define TS_MemSet(dst,val,len) (TS_MemSet32((dst),(val),(len)))


#define TS_MemBZero(dst,len) (TS_MemBZero32((dst), (len)))


#define TS_MemCmp(a,b,n) (TS_MemCmp32((a),(b),(n)))

#elif (CPU_TYPE == CPU_TYPE_16)


#define TS_MemCpy(d,s,n) (TS_MemCpy16((d),(s),(n)))


#define TS_MemSet(dst,val,len) (TS_MemSet16((dst),(val),(len)))


#define TS_MemBZero(dst,len) (TS_MemBZero16((dst), (len)))


#define TS_MemCmp(a,b,n) (TS_MemCmp16((a),(b),(n)))

#elif (CPU_TYPE == CPU_TYPE_8)


#define TS_MemCpy(d,s,n) (TS_MemCpy8((d),(s),(n)))


#define TS_MemSet(dst,val,len) (TS_MemSet8((dst),(val),(len)))


#define TS_MemBZero(dst,len) (TS_MemBZero8((dst), (len)))


#define TS_MemCmp(a,b,n) (TS_MemCmp8((a),(b),(n)))

#endif
#if 0
#define BASE_START_SEC_CODE
#include <MemMap.h>
#endif

#if (CPU_TYPE == CPU_TYPE_32)
extern FUNC ( void, BASE_CODE ) TS_MemCpy32
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemSet32
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
);







extern FUNC ( void, BASE_CODE ) TS_MemBZero32
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
);
extern FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp32
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
);

#elif (CPU_TYPE == CPU_TYPE_16)
extern FUNC ( void, BASE_CODE ) TS_MemCpy16
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemSet16
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
);







extern FUNC ( void, BASE_CODE ) TS_MemBZero16
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
);
extern FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp16
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
);

#elif (CPU_TYPE == CPU_TYPE_8)
extern FUNC ( void, BASE_CODE ) TS_MemCpy8
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemSet8
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
);







extern FUNC ( void, BASE_CODE ) TS_MemBZero8
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
);
extern FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp8
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
);

#endif
extern FUNC ( void, BASE_CODE ) TS_MemMove
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemCpy32_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemSet32_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemBZero32_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
);
extern FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp32_NoCheck
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemCpy16_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemSet16_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
);
extern FUNC ( void, BASE_CODE ) TS_MemBZero16_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
);
extern FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp16_NoCheck
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
);

extern void TS_Mem_Set4ByteWithBE ( uint8* destData, const uint32 sourceData );
extern void TS_Mem_Set2ByteWithBE ( uint8* destData, const uint16 sourceData );
extern void TS_Mem_Set4ByteWithLE ( uint8* destData, const uint32 sourceData );
extern uint16 Mem_Get2ByteWithBE ( const uint8* data );
extern uint32 Mem_Get4ByteWithBE ( const uint8* data );
extern uint32 Mem_Get4ByteWithLE ( const uint8* data );

#if 0
#define BASE_STOP_SEC_CODE
#include <MemMap.h>
#endif


#endif
