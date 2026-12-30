#ifndef IFXIOM_REG_H
#define IFXIOM_REG_H 1

#include "IfxIom_regdef.h"





#define MODULE_IOM (*(Ifx_IOM*)0xF0035000u)







#define IOM_ACCEN0 (*(volatile Ifx_IOM_ACCEN0*)0xF003502Cu)


#define IOM_ACCEN1 (*(volatile Ifx_IOM_ACCEN1*)0xF0035028u)


#define IOM_CLC (*(volatile Ifx_IOM_CLC*)0xF0035000u)


#define IOM_ECMCCFG (*(volatile Ifx_IOM_ECMCCFG*)0xF0035030u)


#define IOM_ECMETH0 (*(volatile Ifx_IOM_ECMETH0*)0xF0035038u)


#define IOM_ECMETH1 (*(volatile Ifx_IOM_ECMETH1*)0xF003503Cu)


#define IOM_ECMSELR (*(volatile Ifx_IOM_ECMSELR*)0xF0035034u)


#define IOM_FPCCTR0 (*(volatile Ifx_IOM_FPCCTR*)0xF0035080u)


#define IOM_FPCCTR1 (*(volatile Ifx_IOM_FPCCTR*)0xF0035084u)


#define IOM_FPCCTR10 (*(volatile Ifx_IOM_FPCCTR*)0xF00350A8u)


#define IOM_FPCCTR11 (*(volatile Ifx_IOM_FPCCTR*)0xF00350ACu)


#define IOM_FPCCTR12 (*(volatile Ifx_IOM_FPCCTR*)0xF00350B0u)


#define IOM_FPCCTR13 (*(volatile Ifx_IOM_FPCCTR*)0xF00350B4u)


#define IOM_FPCCTR14 (*(volatile Ifx_IOM_FPCCTR*)0xF00350B8u)


#define IOM_FPCCTR15 (*(volatile Ifx_IOM_FPCCTR*)0xF00350BCu)


#define IOM_FPCCTR2 (*(volatile Ifx_IOM_FPCCTR*)0xF0035088u)


#define IOM_FPCCTR3 (*(volatile Ifx_IOM_FPCCTR*)0xF003508Cu)


#define IOM_FPCCTR4 (*(volatile Ifx_IOM_FPCCTR*)0xF0035090u)


#define IOM_FPCCTR5 (*(volatile Ifx_IOM_FPCCTR*)0xF0035094u)


#define IOM_FPCCTR6 (*(volatile Ifx_IOM_FPCCTR*)0xF0035098u)


#define IOM_FPCCTR7 (*(volatile Ifx_IOM_FPCCTR*)0xF003509Cu)


#define IOM_FPCCTR8 (*(volatile Ifx_IOM_FPCCTR*)0xF00350A0u)


#define IOM_FPCCTR9 (*(volatile Ifx_IOM_FPCCTR*)0xF00350A4u)



#define IOM_FPCESR (*(volatile Ifx_IOM_FPCESR*)0xF0035078u)


#define IOM_FPCTIM0 (*(volatile Ifx_IOM_FPCTIM*)0xF00350C0u)


#define IOM_FPCTIM1 (*(volatile Ifx_IOM_FPCTIM*)0xF00350C4u)


#define IOM_FPCTIM10 (*(volatile Ifx_IOM_FPCTIM*)0xF00350E8u)


#define IOM_FPCTIM11 (*(volatile Ifx_IOM_FPCTIM*)0xF00350ECu)


#define IOM_FPCTIM12 (*(volatile Ifx_IOM_FPCTIM*)0xF00350F0u)


#define IOM_FPCTIM13 (*(volatile Ifx_IOM_FPCTIM*)0xF00350F4u)


#define IOM_FPCTIM14 (*(volatile Ifx_IOM_FPCTIM*)0xF00350F8u)


#define IOM_FPCTIM15 (*(volatile Ifx_IOM_FPCTIM*)0xF00350FCu)


#define IOM_FPCTIM2 (*(volatile Ifx_IOM_FPCTIM*)0xF00350C8u)


#define IOM_FPCTIM3 (*(volatile Ifx_IOM_FPCTIM*)0xF00350CCu)


#define IOM_FPCTIM4 (*(volatile Ifx_IOM_FPCTIM*)0xF00350D0u)


#define IOM_FPCTIM5 (*(volatile Ifx_IOM_FPCTIM*)0xF00350D4u)


#define IOM_FPCTIM6 (*(volatile Ifx_IOM_FPCTIM*)0xF00350D8u)


#define IOM_FPCTIM7 (*(volatile Ifx_IOM_FPCTIM*)0xF00350DCu)


#define IOM_FPCTIM8 (*(volatile Ifx_IOM_FPCTIM*)0xF00350E0u)


#define IOM_FPCTIM9 (*(volatile Ifx_IOM_FPCTIM*)0xF00350E4u)


#define IOM_GTMEXR (*(volatile Ifx_IOM_GTMEXR*)0xF0035040u)


#define IOM_ID (*(volatile Ifx_IOM_ID*)0xF0035008u)


#define IOM_KRST0 (*(volatile Ifx_IOM_KRST0*)0xF0035024u)


#define IOM_KRST1 (*(volatile Ifx_IOM_KRST1*)0xF0035020u)


#define IOM_KRSTCLR (*(volatile Ifx_IOM_KRSTCLR*)0xF003501Cu)


#define IOM_LAMCFG0 (*(volatile Ifx_IOM_LAMCFG*)0xF0035180u)


#define IOM_LAMCFG1 (*(volatile Ifx_IOM_LAMCFG*)0xF0035184u)


#define IOM_LAMCFG10 (*(volatile Ifx_IOM_LAMCFG*)0xF00351A8u)


#define IOM_LAMCFG11 (*(volatile Ifx_IOM_LAMCFG*)0xF00351ACu)


#define IOM_LAMCFG12 (*(volatile Ifx_IOM_LAMCFG*)0xF00351B0u)


#define IOM_LAMCFG13 (*(volatile Ifx_IOM_LAMCFG*)0xF00351B4u)


#define IOM_LAMCFG14 (*(volatile Ifx_IOM_LAMCFG*)0xF00351B8u)


#define IOM_LAMCFG15 (*(volatile Ifx_IOM_LAMCFG*)0xF00351BCu)


#define IOM_LAMCFG2 (*(volatile Ifx_IOM_LAMCFG*)0xF0035188u)


#define IOM_LAMCFG3 (*(volatile Ifx_IOM_LAMCFG*)0xF003518Cu)


#define IOM_LAMCFG4 (*(volatile Ifx_IOM_LAMCFG*)0xF0035190u)


#define IOM_LAMCFG5 (*(volatile Ifx_IOM_LAMCFG*)0xF0035194u)


#define IOM_LAMCFG6 (*(volatile Ifx_IOM_LAMCFG*)0xF0035198u)


#define IOM_LAMCFG7 (*(volatile Ifx_IOM_LAMCFG*)0xF003519Cu)


#define IOM_LAMCFG8 (*(volatile Ifx_IOM_LAMCFG*)0xF00351A0u)


#define IOM_LAMCFG9 (*(volatile Ifx_IOM_LAMCFG*)0xF00351A4u)


#define IOM_LAMEWC0 (*(volatile Ifx_IOM_LAMEWC*)0xF0035100u)


#define IOM_LAMEWC1 (*(volatile Ifx_IOM_LAMEWC*)0xF0035104u)


#define IOM_LAMEWC10 (*(volatile Ifx_IOM_LAMEWC*)0xF0035128u)


#define IOM_LAMEWC11 (*(volatile Ifx_IOM_LAMEWC*)0xF003512Cu)


#define IOM_LAMEWC12 (*(volatile Ifx_IOM_LAMEWC*)0xF0035130u)


#define IOM_LAMEWC13 (*(volatile Ifx_IOM_LAMEWC*)0xF0035134u)


#define IOM_LAMEWC14 (*(volatile Ifx_IOM_LAMEWC*)0xF0035138u)


#define IOM_LAMEWC15 (*(volatile Ifx_IOM_LAMEWC*)0xF003513Cu)


#define IOM_LAMEWC2 (*(volatile Ifx_IOM_LAMEWC*)0xF0035108u)


#define IOM_LAMEWC3 (*(volatile Ifx_IOM_LAMEWC*)0xF003510Cu)


#define IOM_LAMEWC4 (*(volatile Ifx_IOM_LAMEWC*)0xF0035110u)


#define IOM_LAMEWC5 (*(volatile Ifx_IOM_LAMEWC*)0xF0035114u)


#define IOM_LAMEWC6 (*(volatile Ifx_IOM_LAMEWC*)0xF0035118u)


#define IOM_LAMEWC7 (*(volatile Ifx_IOM_LAMEWC*)0xF003511Cu)


#define IOM_LAMEWC8 (*(volatile Ifx_IOM_LAMEWC*)0xF0035120u)


#define IOM_LAMEWC9 (*(volatile Ifx_IOM_LAMEWC*)0xF0035124u)


#define IOM_LAMEWS0 (*(volatile Ifx_IOM_LAMEWS*)0xF00351C0u)


#define IOM_LAMEWS1 (*(volatile Ifx_IOM_LAMEWS*)0xF00351C4u)


#define IOM_LAMEWS10 (*(volatile Ifx_IOM_LAMEWS*)0xF00351E8u)


#define IOM_LAMEWS11 (*(volatile Ifx_IOM_LAMEWS*)0xF00351ECu)


#define IOM_LAMEWS12 (*(volatile Ifx_IOM_LAMEWS*)0xF00351F0u)


#define IOM_LAMEWS13 (*(volatile Ifx_IOM_LAMEWS*)0xF00351F4u)


#define IOM_LAMEWS14 (*(volatile Ifx_IOM_LAMEWS*)0xF00351F8u)


#define IOM_LAMEWS15 (*(volatile Ifx_IOM_LAMEWS*)0xF00351FCu)


#define IOM_LAMEWS2 (*(volatile Ifx_IOM_LAMEWS*)0xF00351C8u)


#define IOM_LAMEWS3 (*(volatile Ifx_IOM_LAMEWS*)0xF00351CCu)


#define IOM_LAMEWS4 (*(volatile Ifx_IOM_LAMEWS*)0xF00351D0u)


#define IOM_LAMEWS5 (*(volatile Ifx_IOM_LAMEWS*)0xF00351D4u)


#define IOM_LAMEWS6 (*(volatile Ifx_IOM_LAMEWS*)0xF00351D8u)


#define IOM_LAMEWS7 (*(volatile Ifx_IOM_LAMEWS*)0xF00351DCu)


#define IOM_LAMEWS8 (*(volatile Ifx_IOM_LAMEWS*)0xF00351E0u)


#define IOM_LAMEWS9 (*(volatile Ifx_IOM_LAMEWS*)0xF00351E4u)



#endif
