#include "Std_Types.h"
#include "TSMem.h"



#if (defined TS_MEMCPY_NOCHECK)
#error TS_MEMCPY_NOCHECK is already defined
#endif
#define TS_MEMCPY_NOCHECK(dst,src,len,type) \
  do { \
                                                            \
    while ((len) >= (uint32)sizeof(type)) \
    { \
                                                            \
      *(P2VAR(type, AUTOMATIC, BASE_APPL_DATA))(dst) = \
         *(P2CONST(type, AUTOMATIC, BASE_APPL_DATA))(src); \
                                                            \
      (src) += (uint32)sizeof(type); \
      (dst) += (uint32)sizeof(type); \
      (len) -= (uint32)sizeof(type); \
    } \
  } while (0)
#define TS_MEMSET_NOCHECK(dst,val,len,type) \
  do \
  { \
    while ((len) >= (uint32)sizeof(type)) \
    { \
                                                              \
      *(P2VAR(type, AUTOMATIC, BASE_APPL_DATA))(dst) = (val); \
                                                              \
      (dst) += (uint32)sizeof(type); \
      (len) -= (uint32)sizeof(type); \
    } \
  } \
  while (0)

#if (defined TS_MEMCMP_NOCHECK)
#error TS_MEMCMP_NOCHECK is already defined
#endif
#define TS_MEMCMP_NOCHECK(a,b,len,RetVal,type) \
   do { \
                                                                   \
     while (((len) >= (uint32)sizeof(type)) && ((RetVal) == E_OK)) \
    { \
                                                                   \
       if ((*(P2CONST(type, AUTOMATIC, BASE_APPL_DATA))(a)) != \
           *(P2CONST(type, AUTOMATIC, BASE_APPL_DATA))(b)) \
      { \
        (RetVal) = E_NOT_OK; \
      } \
      else \
      { \
                                                                   \
        (a) += (uint32)sizeof(type); \
        (b) += (uint32)sizeof(type); \
        (len) -= (uint32)sizeof(type); \
      } \
    } \
  } while (0)

#if (defined TS_MEM_IS_32ALIGNED)
#error TS_MEM_IS_32ALIGNED is already defined
#endif
#define TS_MEM_IS_32ALIGNED(x) (((uint32)(x) & 3U) == 0U)

#if (defined TS_MEM_IS_16ALIGNED)
#error TS_MEM_IS_16ALIGNED is already defined
#endif
#define TS_MEM_IS_16ALIGNED(x) (((uint32)(x) & 1U) == 0U)

#if (defined TS_MEM_OPT_LEN)
#error TS_MEM_OPT_LEN is already defined
#endif


#define TS_MEM_OPT_LEN 16U

#if (defined TS_MEM_IS_ENOUGH_DATA)
#error TS_MEM_IS_ENOUGH_DATA is already defined
#endif







#define TS_MEM_IS_ENOUGH_DATA(len) ((len) >= TS_MEM_OPT_LEN)
#if 0
#define BASE_START_SEC_CODE
#include <MemMap.h>
#endif


#if (CPU_TYPE == CPU_TYPE_32)



FUNC ( void, BASE_CODE ) TS_MemCpy32
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) src2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) src;
    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_32ALIGNED ( src2 ) && TS_MEM_IS_32ALIGNED ( dst2 ) ) {


            TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint32 );
        }


        else if ( TS_MEM_IS_16ALIGNED ( src2 ) && TS_MEM_IS_16ALIGNED ( dst2 ) ) {


            TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint16 );
        } else {

        }
    }




    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint8 );
}



FUNC ( void, BASE_CODE ) TS_MemSet32
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_32ALIGNED ( dst2 ) ) {

            const uint32 val2 = ( uint32 ) val | ( ( uint32 ) val << 8U ) |
                                ( ( uint32 ) val << 16U ) | ( ( uint32 ) val << 24U );



            TS_MEMSET_NOCHECK ( dst2, val2, len2, uint32 );
        }


        else if ( TS_MEM_IS_16ALIGNED ( dst2 ) ) {

            const uint16 val2 = ( uint16 ) val | ( uint16 ) ( ( uint16 ) val << 8U );



            TS_MEMSET_NOCHECK ( dst2, val2, len2, uint16 );
        } else {

        }
    }




    TS_MEMSET_NOCHECK ( dst2, val, len2, uint8 );
}



FUNC ( void, BASE_CODE ) TS_MemBZero32
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_32ALIGNED ( dst2 ) ) {


            TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint32 );
        }


        else if ( TS_MEM_IS_16ALIGNED ( dst2 ) ) {


            TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint16 );
        } else {

        }
    }




    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint8 );
}


FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp32
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) a2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) a;
    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) b2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) b;
    uint32 len2 = len;
    Std_ReturnType RetVal = E_OK;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_32ALIGNED ( a2 ) && TS_MEM_IS_32ALIGNED ( b2 ) ) {


            TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint32 );

        }


        else if ( TS_MEM_IS_16ALIGNED ( a2 ) && TS_MEM_IS_16ALIGNED ( b2 ) ) {


            TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint16 );
        } else {

        }
    }



    if ( RetVal == E_OK ) {



        TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint8 );
    }

    return RetVal;
}

#elif (CPU_TYPE == CPU_TYPE_16)



FUNC ( void, BASE_CODE ) TS_MemCpy16
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) src2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) src;
    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_16ALIGNED ( src2 ) && TS_MEM_IS_16ALIGNED ( dst2 ) ) {


            TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint16 );
        }
    }




    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint8 );
}


FUNC ( void, BASE_CODE ) TS_MemSet16
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_16ALIGNED ( dst2 ) ) {

            const uint16 val2 = ( uint16 ) val | ( uint16 ) ( ( uint16 ) val << 8U );



            TS_MEMSET_NOCHECK ( dst2, val2, len2, uint16 );
        }
    }




    TS_MEMSET_NOCHECK ( dst2, val, len2, uint8 );
}


FUNC ( void, BASE_CODE ) TS_MemBZero16
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_16ALIGNED ( dst2 ) ) {


            TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint16 );
        }
    }




    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint8 );
}


FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp16
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) a2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) a;
    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) b2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) b;
    uint32 len2 = len;
    Std_ReturnType RetVal = E_OK;


    if ( TS_MEM_IS_ENOUGH_DATA ( len2 ) ) {


        if ( TS_MEM_IS_16ALIGNED ( a2 ) && TS_MEM_IS_16ALIGNED ( b2 ) ) {


            TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint16 );
        }
    }



    if ( RetVal == E_OK ) {



        TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint8 );
    }

    return RetVal;
}

#elif (CPU_TYPE == CPU_TYPE_8)



FUNC ( void, BASE_CODE ) TS_MemCpy8
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) src2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) src;
    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint8 );
}


FUNC ( void, BASE_CODE ) TS_MemSet8
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMSET_NOCHECK ( dst2, val, len2, uint8 );
}


FUNC ( void, BASE_CODE ) TS_MemBZero8
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint8 );
}


FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp8
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) a2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) a;
    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) b2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) b;
    uint32 len2 = len;
    Std_ReturnType RetVal = E_OK;



    TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint8 );

    return RetVal;
}

#endif



FUNC ( void, BASE_CODE ) TS_MemMove
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) src2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) src;
    uint32 len2 = len;



    if ( src2 > dst2 ) {
        for ( len2 = len; len2 != 0U; len2-- ) {
            *dst2 = *src2;

            dst2++;
            src2++;
        }
    }



    else if ( src2 < dst2 ) {

        dst2 += len2 - 1U;
        src2 += len2 - 1U;

        for ( len2 = len; len2 != 0U; len2-- ) {
            *dst2 = *src2;

            dst2--;
            src2--;
        }
    }


    else {

    }
}



FUNC ( void, BASE_CODE ) TS_MemCpy32_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) src2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) src;
    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint32 );



    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint8 );
}



FUNC ( void, BASE_CODE ) TS_MemSet32_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    const uint32 val2 = ( uint32 ) val | ( ( uint32 ) val << 8U ) |
                        ( ( uint32 ) val << 16U ) | ( ( uint32 ) val << 24U );



    TS_MEMSET_NOCHECK ( dst2, val2, len2, uint32 );



    TS_MEMSET_NOCHECK ( dst2, val, len2, uint8 );
}



FUNC ( void, BASE_CODE ) TS_MemBZero32_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint32 );



    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint8 );
}


FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp32_NoCheck
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) a2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) a;
    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) b2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) b;
    uint32 len2 = len;
    Std_ReturnType RetVal = E_OK;


    TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint32 );



    if ( RetVal == E_OK ) {


        TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint8 );
    }

    return RetVal;
}



FUNC ( void, BASE_CODE ) TS_MemCpy16_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) src,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) src2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) src;
    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint16 );



    TS_MEMCPY_NOCHECK ( dst2, src2, len2, uint8 );
}



FUNC ( void, BASE_CODE ) TS_MemSet16_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint8 val,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;


    const uint16 val2 = ( uint16 ) val | ( uint16 ) ( ( uint16 ) val << 8U );



    TS_MEMSET_NOCHECK ( dst2, val2, len2, uint16 );



    TS_MEMSET_NOCHECK ( dst2, val, len2, uint8 );
}



FUNC ( void, BASE_CODE ) TS_MemBZero16_NoCheck
(
    CONSTP2VAR ( void, AUTOMATIC, BASE_APPL_DATA ) dst,
    const uint32 len
) {

    P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) dst2 =
        ( P2VAR ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) dst;
    uint32 len2 = len;



    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint16 );



    TS_MEMSET_NOCHECK ( dst2, 0U, len2, uint8 );
}


FUNC ( Std_ReturnType, BASE_CODE ) TS_MemCmp16_NoCheck
(
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) a,
    CONSTP2CONST ( void, AUTOMATIC, BASE_APPL_DATA ) b,
    const uint32 len
) {

    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) a2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) a;
    P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) b2 =
        ( P2CONST ( uint8, AUTOMATIC, BASE_APPL_DATA ) ) b;
    uint32 len2 = len;
    Std_ReturnType RetVal = E_OK;



    TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint16 );



    if ( RetVal == E_OK ) {


        TS_MEMCMP_NOCHECK ( a2, b2, len2, RetVal, uint8 );
    }

    return RetVal;
}

void TS_Mem_Set4ByteWithBE ( uint8* destData, const uint32 sourceData ) 
{
    destData[0] = ( uint8 ) ( sourceData >> 24u );
    destData[1] = ( uint8 ) ( sourceData >> 16u );
    destData[2] = ( uint8 ) ( sourceData >> 8u );
    destData[3] = ( uint8 ) sourceData;
}



void TS_Mem_Set2ByteWithBE ( uint8* destData, const uint16 sourceData ) 
{
    //destData[0] = ( uint8 ) ( sourceData >> 24u );
    //destData[1] = ( uint8 ) ( sourceData >> 16u );
    destData[0] = ( uint8 ) ( sourceData >> 8u );
    destData[1] = ( uint8 ) sourceData;
}

void TS_Mem_Set4ByteWithLE ( uint8* destData, const uint32 sourceData ) {
    destData[3] = ( uint8 ) ( sourceData >> 24u );
    destData[2] = ( uint8 ) ( sourceData >> 16u );
    destData[1] = ( uint8 ) ( sourceData >> 8u );
    destData[0] = ( uint8 ) sourceData;
}

uint16 Mem_Get2ByteWithBE ( const uint8* data ) 
{
    uint16 retData;

    retData = ( ( uint16 ) data[0] ) << 8;
    //retData += ( ( uint32 ) data[1] ) << 16;
    //retData += ( ( uint32 ) data[2] ) << 8;
    retData += ( uint16 ) data[1];
    return retData;
}

uint32 Mem_Get4ByteWithBE ( const uint8* data ) 
{
    uint32 retData;

    retData = ( ( uint32 ) data[0] ) << 24;
    retData += ( ( uint32 ) data[1] ) << 16;
    retData += ( ( uint32 ) data[2] ) << 8;
    retData += ( uint32 ) data[3];

    return retData;
}

uint32 Mem_Get4ByteWithLE ( const uint8* data ) {
    uint32 retData;

    retData = ( ( uint32 ) data[3] ) << 24;
    retData += ( ( uint32 ) data[2] ) << 16;
    retData += ( ( uint32 ) data[1] ) << 8;
    retData += ( uint32 ) data[0];

    return retData;
}


#if 0
#define BASE_STOP_SEC_CODE
#include <MemMap.h>
#endif
