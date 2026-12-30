#ifndef COMPILER_H
#define COMPILER_H




#include "Compiler_Cfg.h"
#define COMPILER_MAJOR_VERSION 2
#define COMPILER_MINOR_VERSION 1
#define COMPILER_PATCH_VERSION 0







#define ROM_MEM const
#define _STATIC_ static

#ifndef NULL_PTR
#define NULL_PTR ((void *)0)
#endif



#define AUTOMATIC







#define P2FUNC(rettype,ptrclass,fctname) rettype (*fctname)







#define CONSTP2FUNC(rettype,ptrclass,fctname) rettype (*const fctname)
#define FUNC(type,memclass) type
#define P2CONST(ptrtype,memclass,ptrclass) const ptrtype *
#define P2VAR(ptrtype,memclass,ptrclass) ptrtype *
#define CONSTP2VAR(ptrtype,memclass,ptrclass) ptrtype * const
#define CONSTP2CONST(ptrtype,memclass,ptrclass) const ptrtype * const






#define CONST(type,memclass) const type






#define VAR(type,memclass) type
#endif
