#ifndef MCAL_COMPILER_H
#define MCAL_COMPILER_H




#ifdef __DCC__
#ifndef _DIABDATA_C_TRICORE_
#define _DIABDATA_C_TRICORE_ 1U
#elif (_DIABDATA_C_TRICORE_ != 1U)
#undef _DIABDATA_C_TRICORE_
#define _DIABDATA_C_TRICORE_ 1U
#endif
#endif
#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
#include "intrinsics.h"
#endif
#endif
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
#include "asm.h"
#include "stdarg.h"
#endif
#endif
#include "Mcal_Options.h"
#define PRAGMA_ALL(x) _Pragma(x)
#define OPTIMIZE_0 "optimize 0"
#define OPTIMIZE_RESTORE "optimize restore"




#ifndef IFX_NO_INLINE

#ifdef _TASKING_C_TRICORE_

#if (_TASKING_C_TRICORE_ == 1)

#define IFX_NO_INLINE __noinline

#endif

#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

#define IFX_NO_INLINE __attribute__ ((noinline))

#endif

#endif


#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)

#define IFX_NO_INLINE __attribute__ ((noinline))

#endif

#endif



#endif






#ifndef INTERRUPT
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


#define INTERRUPT __interrupt__
#endif
#elif defined(_TASKING_C_TRICORE_)
#if (_TASKING_C_TRICORE_ == 1)


#define INTERRUPT __interrupt
#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)
#define INTERRUPT __interrupt
#endif
#endif
#endif





#if defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)

#define GET_ADDRESS_REG(reg,dummy) \
  __asm (" mov.d\t %d2,%"#reg""); \
  dummy = get_ret_val();

#define GET_DATA_REG(reg,dummy) \
  __asm (" mov\t %d2,%"#reg""); \
  dummy = get_ret_val();




asm volatile int get_ret_val ( void ) {
    !"%d2"
    mov % d2, % d2
}
#endif
#endif




#ifndef _VOLATILE_


#define _VOLATILE_ volatile
#endif
#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)


#if (IFX_SAFETLIB_USED == STD_ON)
#ifndef INLINE


#define INLINE __inline__
#endif

#else
#ifndef INLINE
#define INLINE
#endif
#endif





#ifndef IFX_INLINE


#define IFX_INLINE __inline__
#endif


#if (IFX_SAFETLIB_USED == STD_ON)
#ifndef LOCAL_INLINE


#define LOCAL_INLINE static __inline__
#endif

#else
#ifndef LOCAL_INLINE
#define LOCAL_INLINE
#endif
#endif





#ifndef IFX_LOCAL_INLINE


#define IFX_LOCAL_INLINE static __inline__
#endif

#endif

#else



#if (IFX_SAFETLIB_USED == STD_ON)
#ifndef INLINE


#define INLINE inline
#endif

#else
#ifndef INLINE
#define INLINE
#endif
#endif





#ifndef IFX_INLINE


#define IFX_INLINE inline
#endif



#if (IFX_SAFETLIB_USED == STD_ON)
#ifndef LOCAL_INLINE


#define LOCAL_INLINE static inline
#endif

#else
#ifndef LOCAL_INLINE
#define LOCAL_INLINE
#endif
#endif





#ifndef IFX_LOCAL_INLINE


#define IFX_LOCAL_INLINE static inline
#endif
#endif





#ifndef _EXTERN_


#define _EXTERN_ extern
#endif

#ifdef _GNU_C_TRICORE_

#if (_GNU_C_TRICORE_ == 1U)

#ifndef _IFXEXTERN_


#define _IFXEXTERN_ extern
#endif

#endif

#else

#ifndef _IFXEXTERN_
#define _IFXEXTERN_
#endif

#endif







#ifndef _INLINEQUALIFIER_
#define _INLINEQUALIFIER_
#endif


#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)





#define ISYNC() (__isync())



#define DSYNC() (__dsync())



#define DISABLE() (__disable())



#define ENABLE() (__enable())




#define NOP() (__nop())






#define MFCR(Reg) (__mfcr((sint32)(Reg)))
#define MTCR(Reg,Data) DSYNC();\
                          __mtcr((sint32)(Reg), (sint32)(Data))
#define SYSCALL(tin) __syscall(tin)

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)


extern IFX_INLINE unsigned __crc32 ( unsigned b, unsigned a ) \
__attribute__ ( ( always_inline ) );






extern IFX_INLINE unsigned __crc32 ( unsigned b, unsigned a ) {
    unsigned res;





    __asm__ volatile ( "crc32 %0, %2, %1" :"=d" ( res ) : "d" ( b ), "d" ( a ) : "memory" );
    return res;
}






#define ISYNC() _isync()



#define DSYNC() _dsync()



#define DISABLE() _disable()




#define ENABLE() _enable()




#define NOP() (_nop())




#define MFCR(Reg) (__mfcr((Reg)))
#define MTCR(Reg,Data) DSYNC();\
                          __mtcr((Reg), (Data));\
                          ISYNC()
#define SYSCALL(tin) _syscall(tin)

#endif
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)






#define ISYNC() __isync()



#define DSYNC() __dsync()



#define DISABLE() _disable()



#define ENABLE() _enable()
#define NOP() _nop()

#define __dsync _dsync
#define __isync _isync
#define __mtcr _mtcr
#define __mfcr _mfcr
#define __abs _abs




#define MFCR(Reg) (__mfcr((Reg)))
#define MTCR(Reg,Data) DSYNC();\
                          __mtcr((Reg), (Data));\
                          ISYNC()
#define SYSCALL(tin) _syscall(tin)
#endif
#endif







#define DISABLE_AND_SAVE() (__disable_and_save())
#define RESTORE(x) (__restore(x))
#define CRC32(b,a) (__crc32((unsigned_int)(b),(unsigned_int)(a)))


#ifndef STATIC
#define STATIC static
#endif





#if defined (_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)
#ifndef __indirect
#define __indirect
#endif
#endif
#endif

#if defined (_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
#ifndef __indirect
#define __indirect
#endif
#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)
#define IMASKLDMST(address,val,offset,bits) \
 __asm("imask e2,%0,%1,#" #bits " \n ldmst [%2]0,e2" \
        : : "d" (val), "d" (offset), "a" (address) : "e2")

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)





#define IMASKLDMST(address,val,offset,bits) \
                        __imaskldmst(address, val, offset, bits)



#define __imaskldmst(address,value,bitoffset,bits) \
  {long long tmp;\
  __asm__("imask %A0,%1,%2,%3"\
          :"=d"((long long)tmp)\
          :"d"(value),"d"(bitoffset),"i"(bits): "memory");\
  __asm__("ldmst [%0]0,%A1"::"a"(address),"d"(tmp): "memory");}

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)





#define IMASKLDMST(address,val,offset,bits) \
{unsigned long long tmp;\
  tmp = _imaskew( val, offset, bits);\
  _ldmst( address, 0,tmp);\
}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)


#define EXTRACT(value,pos,width) (__extru((signed_int)(value), \
                                                    (signed_int)(pos), \
                                                    (signed_int)(width)))

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)


#define EXTRACT(value,pos,width) (__extru((unsigned)(value), \
                                                    (unsigned)(pos), \
                                                    (unsigned)(width)))


extern IFX_INLINE unsigned __extru ( unsigned a, unsigned p, unsigned w ) {
    unsigned res;
    __asm__ volatile ( "mov %%d14,%2  \n\
                     mov %%d15,%3 \n\
                     extr.u %0,%1,%%e14"
                       : "=d" ( res ) : "d" ( a ), "d" ( p ), "d" ( w ) :"d14", "d15" );
    return res;
}

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


#define EXTRACT(value,pos,width) (_extru((unsigned)(value), \
                                                    (unsigned)(pos), \
                                                    (unsigned)(width)))

#endif
#endif
#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


#define Mcal_CountLeadingZeros(Variable) ( _clz((signed_int)(Variable)))

#endif
#elif defined _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)


#define Mcal_CountLeadingZeros(Variable) ( __clz((signed_int)(Variable)))

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)


#define Mcal_CountLeadingZeros(Variable) ( __CLZ((signed_int)(Variable)))

#endif
#endif
#ifdef _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)
_IFXEXTERN_ IFX_INLINE unsigned int cmpswap_w ( unsigned int volatile *address,
        unsigned int value, unsigned int condition ) {
    __extension__ unsigned long long reg64
        = value | ( unsigned long long ) condition << 32;

    __asm__ __volatile__ ( "cmpswap.w [%[addr]]0, %A[reg]"
                           : [reg] "+d" ( reg64 )
                           : [addr] "a" ( address )
                           : "memory" );
    return reg64;
}
#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)




#define Mcal_CmpAndSwap(ResourceStatusPtr,Value,Compare) \
     __cmpswapw(((unsigned_int*)(void*)(ResourceStatusPtr)), \
     ((unsigned_int)(Value)), ((unsigned_int)(Compare)) )

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)




#define Mcal_CmpAndSwap(ResourceStatusPtr,Value,Compare) \
        cmpswap_w(((unsigned_int*)(void*)ResourceStatusPtr), \
        ((unsigned_int)Value), ((unsigned_int)Compare) )

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


asm volatile unsigned int IFX_INLINE Mcal_CmpAndSwap (
    unsigned int *ResourceStatusPtr, unsigned long RetVal, unsigned long CmpVal ) {
    % reg RetVal, ResourceStatusPtr, CmpVal;
    !"%d2", "%d3"
    mov % d2, RetVal
    mov % d3, CmpVal
    cmpswap.w [ResourceStatusPtr]0, % e2
    mov RetVal, % d2
}




asm volatile unsigned IFX_INLINE __crc32 ( unsigned b, unsigned a ) {
    % reg b, a;
    !"%d2", "%d3"
    mov % d2, b
    mov % d3, a
    crc32 % d2, % d2, % d3
}


#endif
#endif

#ifdef _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)
asm volatile int get_res ( void ) {
    !"%d2"
    mov % d2, % d2
}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)





#define __GETTIN(tin) \
{ \
  __asm("mov %0,d15" : "=d"(tin)); \
}

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)





#define __GETTIN(tin) \
{ \
  __asm__ ("mov \t%0,%%d15":"=d" (tin)); \
}

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)





#define __GETTIN(tin) \
{ \
  __asm (" mov\t %d2,%d15"); \
  tin = get_res(); \
}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)





#define __trap_handler(puiAddress) \
  { __asm ("ji\t %0\n\trfe": :"a" (puiAddress)); }

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)





#define __trap_handler(puiAddress) \
  { __asm ("ji\t %0\n\trfe": :"a" (puiAddress)); }

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)





#define __trap_handler(puiAddress) \
{ __asm ("#$$bp"); \
  __asm (" movh.a\t %a15,"#puiAddress"@ha"); \
  __asm (" lea\t %a15,[%a15]"#puiAddress"@l"); \
  __asm (" ji %a15"); \
  __asm (" rfe"); \
  __asm ("#$$ep"); \
}

#endif
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)







#define __set_trapnum(trapnum) \
    { __asm(" addi\t d4,d15,#"#trapnum""); }

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)







#define __set_trapnum(trapnum) \
    { __asm(" addi\t %d4,%d15,"#trapnum""); }

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)







#define __set_trapnum(trapnum) \
    { __asm(" addi\t %d4,%d15,"#trapnum""); }

#endif
#endif
#if defined(_TASKING_C_TRICORE_)
#if (_TASKING_C_TRICORE_ == 1)





#define MEMCPY64(DESTINATION,SOURCE,WORDS) \
    __asm( "                           \n" \
            "   mov.aa a2,%1            \n" \
            "   ld.d   e4,[a2+]8        \n" \
            "   st.d   [%0+]8,e4        \n" \
            "   loop   %2,*-8           \n" \
           : : "a"(DESTINATION), "a"(SOURCE), "a"(((WORDS)/2)-1) : "e4", "a2")


#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)




#define MEMCPY64(DESTINATION,SOURCE,WORDS) \
      {\
        uint32 i = 0 ; \
        for (i=0; i< WORDS; i++) \
        { \
          *((uint32 *)DESTINATION + i) = *((uint32 *)SOURCE + i) ; \
        } \
      }

#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)




#define MEMCPY64(DESTINATION,SOURCE,WORDS) \
      {\
        uint32 i = 0 ; \
        for (i=0; i< WORDS; i++) \
        { \
          *((uint32 *)DESTINATION + i) = *((uint32 *)SOURCE + i) ; \
        } \
      }



#endif
#else
#error "No compiler defined!"
#endif
#if defined(_TASKING_C_TRICORE_)
#if (_TASKING_C_TRICORE_ == 1)





#define MEMWRITE64(DESTINATION,SOURCE) \
    __asm( "                           \n" \
            "   mov.aa a2,%1            \n" \
            "   ld.d   e4,[a2]          \n" \
            "   st.d   [%0],e4          \n" \
            : : "a"(DESTINATION), "a"(SOURCE) : "e4", "a2")

#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)




#define MEMWRITE64(DESTINATION,SOURCE) \
    __asm( "                           \n" \
            "   mov.aa %%a2,%1          \n" \
            "   ld.d   %%e4,[%%a2+]0    \n" \
            "   st.d   [%0+]0,%%e4      \n" \
            : : "a"(DESTINATION), "a"(SOURCE) : "d4", "d5", "a2")

#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)

asm volatile void MEMWRITE64 ( void *DESTINATION, void *SOURCE ) {
    % reg DESTINATION, SOURCE;
    !"%d4", "%d5"
    ld.d % e4, [SOURCE + ]0
    st.d [DESTINATION + ]0, % e4
}
#endif
#else
#error "No compiler defined!"
#endif
#if defined(_TASKING_C_TRICORE_)
#if (_TASKING_C_TRICORE_ == 1)





#define MEMWRITE64_RB(DESTINATION,SOURCE,READBACK) \
    __asm( "                           \n" \
            "   mov.aa a2,%1            \n" \
            "   ld.d   e4,[a2]          \n" \
            "   st.d   [%0],e4          \n" \
            "   ld.d   e4,[%0]          \n" \
            "   st.d   [%2],e4          \n" \
            : : "a"(DESTINATION), "a"(SOURCE), "a"(READBACK) : "e4", "a2")


#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)





#define MEMWRITE64_RB(DESTINATION,SOURCE,READBACK) \
    __asm( "                           \n" \
            "   mov.aa %%a2,%1          \n" \
            "   ld.d   %%e4,[%%a2+]0    \n" \
            "   st.d   [%0+]0,%%e4      \n" \
            "   ld.d   %%e4,[%0+]0      \n" \
            "   st.d   [%2+]0,%%e4      \n" \
            : : "a"(DESTINATION), "a"(SOURCE), "a"(READBACK): "d4", "d5", "a2")


#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)
asm volatile void MEMWRITE64_RB ( void *DESTINATION, void *SOURCE, void *READBACK ) {
    % reg DESTINATION, SOURCE, READBACK;
    !"%d4", "%d5"
    ld.d % e4, [SOURCE + ]0
    st.d [DESTINATION + ]0, % e4
    ld.d % % e4, [DESTINATION + ]0
    st.d [READBACK + ]0, % % e4
}

#endif
#else
#error "No compiler defined!"
#endif
#if defined(_TASKING_C_TRICORE_)
#if (_TASKING_C_TRICORE_ == 1)





#define MEMFILL64(DESTINATION,VALUE,WORDS) \
    __asm( "                           \n" \
            "   mov.aa a2,%0            \n" \
            "   mov    d4, %1           \n" \
            "   mov    d5, %1           \n" \
            "   st.d   [a2+]8,e4        \n" \
            "   loop   %2,*-4           \n" \
            : : "a"(DESTINATION), "d"(VALUE), "a"(((WORDS)/2)-1) : "e4", "a2")


#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)




#define MEMFILL64(DESTINATION,VALUE,WORDS) \
  {\
    uint32 i = 0 ; \
    for (i=0; i< WORDS; i++) \
    { \
      *((uint32 *)DESTINATION + i) = VALUE ; \
    } \
  }
#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)




#define MEMFILL64(DESTINATION,VALUE,WORDS) \
  {\
    uint32 i = 0 ; \
    for (i=0; i< WORDS; i++) \
    { \
      *((uint32 *)DESTINATION + i) = VALUE ; \
    } \
  }

#endif
#else
#error "No compiler defined!"
#endif
#if defined(_TASKING_C_TRICORE_)
#if (_TASKING_C_TRICORE_ == 1)





#define MEMCMP64(RESULT,ADDR,VALUE,WORDS) \
    __asm( "                           \n" \
            "   mov    d15,%2           \n" \
            "   mov.aa a2,%1            \n" \
            "   mov    %0,#0            \n" \
            "   ld.d   e6,[a2+]8        \n" \
            "   jne    d15,d6,*+8       \n" \
            "   jne    d15,d7,*+6       \n" \
            "   loop   %3,*-8           \n" \
            "   mov    %0,#1            \n" \
            : "=d"(RESULT) : "a"(ADDR), "d"(VALUE), "a"(((WORDS)/2)-1) \
            : "e6", "d15", "a2" )


#endif
#elif defined(_GNU_C_TRICORE_)
#if (_GNU_C_TRICORE_ == 1U)





#define MEMCMP64(RESULT,ADDR,VALUE,WORDS) \
    __asm( "                           \n" \
            "   mov    %%d15,%2         \n" \
            "   mov.aa %%a2,%1          \n" \
            "   mov    %0,0             \n" \
            "   ld.d   %%e6,[%%a2+]8    \n" \
            "   jne    %%d15,%%d6,.+8   \n" \
            "   jne    %%d15,%%d7,.+6   \n" \
            "   loop   %3,.-8           \n" \
            "   mov    %0,1             \n" \
            : "=d"(RESULT) : "a"(ADDR), "d"(VALUE), "a"(((WORDS)/2)-1) \
            : "d6", "d7", "d15", "a2" )


#endif
#elif defined(_DIABDATA_C_TRICORE_)
#if (_DIABDATA_C_TRICORE_ == 1U)

#endif
#else
#error "No compiler defined!"
#endif
#ifdef _TASKING_C_TRICORE_
#if (_TASKING_C_TRICORE_ == 1)


extern uint32 *_lc_gb_FLS_AC_WRITE_SOURCE ;

extern uint32 *_lc_ge_FLS_AC_WRITE_SOURCE ;

extern uint32 *_lc_gb_FLS_AC_ERASE_SOURCE ;

extern uint32 *_lc_ge_FLS_AC_ERASE_SOURCE ;


#define FLS_AC_WRITE_SOURCE_START (_lc_gb_FLS_AC_WRITE_SOURCE)

#define FLS_AC_WRITE_SOURCE_END (_lc_ge_FLS_AC_WRITE_SOURCE)

#define FLS_AC_ERASE_SOURCE_START (_lc_gb_FLS_AC_ERASE_SOURCE)

#define FLS_AC_ERASE_SOURCE_END (_lc_ge_FLS_AC_ERASE_SOURCE)

#endif
#elif defined _GNU_C_TRICORE_
#if (_GNU_C_TRICORE_ == 1U)


extern const uint32 FLS_AC_WRITE_SOURCE_START;

extern const uint32 FLS_AC_WRITE_SOURCE_END;

extern const uint32 FLS_AC_ERASE_SOURCE_START;

extern const uint32 FLS_AC_ERASE_SOURCE_END;

#endif
#elif defined _DIABDATA_C_TRICORE_
#if (_DIABDATA_C_TRICORE_ == 1U)


extern const uint32 FLS_AC_WRITE_SOURCE_START;

extern const uint32 FLS_AC_WRITE_SOURCE_END;

extern const uint32 FLS_AC_ERASE_SOURCE_START;

extern const uint32 FLS_AC_ERASE_SOURCE_END;

#endif
#endif



#endif
