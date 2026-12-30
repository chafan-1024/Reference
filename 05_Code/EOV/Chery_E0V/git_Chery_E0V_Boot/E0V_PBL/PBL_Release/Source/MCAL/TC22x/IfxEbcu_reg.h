#ifndef IFXEBCU_REG_H
#define IFXEBCU_REG_H 1

#include "IfxEbcu_regdef.h"





#define MODULE_EBCU0 (*(Ifx_EBCU*)0xF90E0100u)







#define EBCU0_ACCEN0 (*(volatile Ifx_EBCU_ACCEN0*)0xF90E01FCu)




#define EBCU_ACCEN0 (EBCU0_ACCEN0)


#define EBCU0_ACCEN1 (*(volatile Ifx_EBCU_ACCEN1*)0xF90E01F8u)




#define EBCU_ACCEN1 (EBCU0_ACCEN1)


#define EBCU0_CON (*(volatile Ifx_EBCU_CON*)0xF90E0110u)




#define EBCU_CON (EBCU0_CON)


#define EBCU0_EADD (*(volatile Ifx_EBCU_EADD*)0xF90E0124u)




#define EBCU_EADD (EBCU0_EADD)


#define EBCU0_ECON (*(volatile Ifx_EBCU_ECON*)0xF90E0120u)




#define EBCU_ECON (EBCU0_ECON)


#define EBCU0_EDAT (*(volatile Ifx_EBCU_EDAT*)0xF90E0128u)




#define EBCU_EDAT (EBCU0_EDAT)


#define EBCU0_ID (*(volatile Ifx_EBCU_ID*)0xF90E0108u)




#define EBCU_ID (EBCU0_ID)


#define EBCU0_PRIOH (*(volatile Ifx_EBCU_PRIOH*)0xF90E0114u)




#define EBCU_PRIOH (EBCU0_PRIOH)


#define EBCU0_PRIOL (*(volatile Ifx_EBCU_PRIOL*)0xF90E0118u)




#define EBCU_PRIOL (EBCU0_PRIOL)



#endif
