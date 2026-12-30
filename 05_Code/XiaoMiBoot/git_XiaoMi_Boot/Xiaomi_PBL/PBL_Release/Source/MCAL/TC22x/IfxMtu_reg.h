#ifndef IFXMTU_REG_H
#define IFXMTU_REG_H 1

#include "IfxMtu_regdef.h"





#define MODULE_MTU (*(Ifx_MTU*)0xF0060000u)







#define MTU_ACCEN0 (*(volatile Ifx_MTU_ACCEN0*)0xF00600FCu)


#define MTU_ACCEN1 (*(volatile Ifx_MTU_ACCEN1*)0xF00600F8u)


#define MTU_CLC (*(volatile Ifx_MTU_CLC*)0xF0060000u)


#define MTU_ID (*(volatile Ifx_MTU_ID*)0xF0060008u)


#define MTU_MEMMAP (*(volatile Ifx_MTU_MEMMAP*)0xF006001Cu)


#define MTU_MEMSTAT0 (*(volatile Ifx_MTU_MEMSTAT0*)0xF0060038u)


#define MTU_MEMSTAT1 (*(volatile Ifx_MTU_MEMSTAT1*)0xF006003Cu)


#define MTU_MEMSTAT2 (*(volatile Ifx_MTU_MEMSTAT2*)0xF0060040u)


#define MTU_MEMTEST0 (*(volatile Ifx_MTU_MEMTEST0*)0xF0060010u)


#define MTU_MEMTEST1 (*(volatile Ifx_MTU_MEMTEST1*)0xF0060014u)


#define MTU_MEMTEST2 (*(volatile Ifx_MTU_MEMTEST2*)0xF0060018u)



#endif
