#ifndef IFXSBCU_REG_H
#define IFXSBCU_REG_H 1

#include "IfxSbcu_regdef.h"





#define MODULE_SBCU0 (*(Ifx_SBCU*)0xF0030000u)







#define SBCU0_ACCEN0 (*(volatile Ifx_SBCU_ACCEN0*)0xF00300FCu)




#define SBCU_ACCEN0 (SBCU0_ACCEN0)


#define SBCU0_ACCEN1 (*(volatile Ifx_SBCU_ACCEN1*)0xF00300F8u)




#define SBCU_ACCEN1 (SBCU0_ACCEN1)


#define SBCU0_CON (*(volatile Ifx_SBCU_CON*)0xF0030010u)




#define SBCU_CON (SBCU0_CON)


#define SBCU0_DBADR1 (*(volatile Ifx_SBCU_DBADR1*)0xF0030038u)




#define SBCU_DBADR1 (SBCU0_DBADR1)


#define SBCU0_DBADR2 (*(volatile Ifx_SBCU_DBADR2*)0xF003003Cu)




#define SBCU_DBADR2 (SBCU0_DBADR2)


#define SBCU0_DBADRT (*(volatile Ifx_SBCU_DBADRT*)0xF0030048u)




#define SBCU_DBADRT (SBCU0_DBADRT)


#define SBCU0_DBBOS (*(volatile Ifx_SBCU_DBBOS*)0xF0030040u)




#define SBCU_DBBOS (SBCU0_DBBOS)


#define SBCU0_DBBOST (*(volatile Ifx_SBCU_DBBOST*)0xF003004Cu)




#define SBCU_DBBOST (SBCU0_DBBOST)


#define SBCU0_DBCNTL (*(volatile Ifx_SBCU_DBCNTL*)0xF0030030u)




#define SBCU_DBCNTL (SBCU0_DBCNTL)


#define SBCU0_DBDAT (*(volatile Ifx_SBCU_DBDAT*)0xF0030050u)




#define SBCU_DBDAT (SBCU0_DBDAT)


#define SBCU0_DBGNTT (*(volatile Ifx_SBCU_DBGNTT*)0xF0030044u)




#define SBCU_DBGNTT (SBCU0_DBGNTT)


#define SBCU0_DBGRNT (*(volatile Ifx_SBCU_DBGRNT*)0xF0030034u)




#define SBCU_DBGRNT (SBCU0_DBGRNT)


#define SBCU0_EADD (*(volatile Ifx_SBCU_EADD*)0xF0030024u)




#define SBCU_EADD (SBCU0_EADD)


#define SBCU0_ECON (*(volatile Ifx_SBCU_ECON*)0xF0030020u)




#define SBCU_ECON (SBCU0_ECON)


#define SBCU0_EDAT (*(volatile Ifx_SBCU_EDAT*)0xF0030028u)




#define SBCU_EDAT (SBCU0_EDAT)


#define SBCU0_ID (*(volatile Ifx_SBCU_ID*)0xF0030008u)




#define SBCU_ID (SBCU0_ID)


#define SBCU0_PRIOH (*(volatile Ifx_SBCU_PRIOH*)0xF0030014u)




#define SBCU_PRIOH (SBCU0_PRIOH)


#define SBCU0_PRIOL (*(volatile Ifx_SBCU_PRIOL*)0xF0030018u)




#define SBCU_PRIOL (SBCU0_PRIOL)



#endif
