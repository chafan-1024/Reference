#ifndef IFXCCU6_REG_H
#define IFXCCU6_REG_H 1

#include "IfxCcu6_regdef.h"





#define MODULE_CCU60 (*(Ifx_CCU6*)0xF0002A00u)


#define MODULE_CCU61 (*(Ifx_CCU6*)0xF0002B00u)







#define CCU60_ACCEN0 (*(volatile Ifx_CCU6_ACCEN0*)0xF0002AFCu)


#define CCU60_ACCEN1 (*(volatile Ifx_CCU6_ACCEN1*)0xF0002AF8u)


#define CCU60_CC60R (*(volatile Ifx_CCU6_CC60R*)0xF0002A30u)


#define CCU60_CC60SR (*(volatile Ifx_CCU6_CC60SR*)0xF0002A40u)


#define CCU60_CC61R (*(volatile Ifx_CCU6_CC61R*)0xF0002A34u)


#define CCU60_CC61SR (*(volatile Ifx_CCU6_CC61SR*)0xF0002A44u)


#define CCU60_CC62R (*(volatile Ifx_CCU6_CC62R*)0xF0002A38u)


#define CCU60_CC62SR (*(volatile Ifx_CCU6_CC62SR*)0xF0002A48u)


#define CCU60_CC63R (*(volatile Ifx_CCU6_CC63R*)0xF0002A58u)


#define CCU60_CC63SR (*(volatile Ifx_CCU6_CC63SR*)0xF0002A5Cu)


#define CCU60_CLC (*(volatile Ifx_CCU6_CLC*)0xF0002A00u)


#define CCU60_CMPMODIF (*(volatile Ifx_CCU6_CMPMODIF*)0xF0002A64u)


#define CCU60_CMPSTAT (*(volatile Ifx_CCU6_CMPSTAT*)0xF0002A60u)


#define CCU60_ID (*(volatile Ifx_CCU6_ID*)0xF0002A08u)


#define CCU60_IEN (*(volatile Ifx_CCU6_IEN*)0xF0002AB0u)


#define CCU60_IMON (*(volatile Ifx_CCU6_IMON*)0xF0002A98u)


#define CCU60_INP (*(volatile Ifx_CCU6_INP*)0xF0002AACu)


#define CCU60_IS (*(volatile Ifx_CCU6_IS*)0xF0002AA0u)


#define CCU60_ISR (*(volatile Ifx_CCU6_ISR*)0xF0002AA8u)


#define CCU60_ISS (*(volatile Ifx_CCU6_ISS*)0xF0002AA4u)


#define CCU60_KRST0 (*(volatile Ifx_CCU6_KRST0*)0xF0002AF4u)


#define CCU60_KRST1 (*(volatile Ifx_CCU6_KRST1*)0xF0002AF0u)


#define CCU60_KRSTCLR (*(volatile Ifx_CCU6_KRSTCLR*)0xF0002AECu)


#define CCU60_KSCSR (*(volatile Ifx_CCU6_KSCSR*)0xF0002A1Cu)


#define CCU60_LI (*(volatile Ifx_CCU6_LI*)0xF0002A9Cu)


#define CCU60_MCFG (*(volatile Ifx_CCU6_MCFG*)0xF0002A04u)


#define CCU60_MCMCTR (*(volatile Ifx_CCU6_MCMCTR*)0xF0002A94u)


#define CCU60_MCMOUT (*(volatile Ifx_CCU6_MCMOUT*)0xF0002A90u)


#define CCU60_MCMOUTS (*(volatile Ifx_CCU6_MCMOUTS*)0xF0002A8Cu)


#define CCU60_MODCTR (*(volatile Ifx_CCU6_MODCTR*)0xF0002A80u)


#define CCU60_MOSEL (*(volatile Ifx_CCU6_MOSEL*)0xF0002A0Cu)


#define CCU60_OCS (*(volatile Ifx_CCU6_OCS*)0xF0002AE8u)


#define CCU60_PISEL0 (*(volatile Ifx_CCU6_PISEL0*)0xF0002A10u)


#define CCU60_PISEL2 (*(volatile Ifx_CCU6_PISEL2*)0xF0002A14u)


#define CCU60_PSLR (*(volatile Ifx_CCU6_PSLR*)0xF0002A88u)


#define CCU60_T12 (*(volatile Ifx_CCU6_T12*)0xF0002A20u)


#define CCU60_T12DTC (*(volatile Ifx_CCU6_T12DTC*)0xF0002A28u)


#define CCU60_T12MSEL (*(volatile Ifx_CCU6_T12MSEL*)0xF0002A68u)


#define CCU60_T12PR (*(volatile Ifx_CCU6_T12PR*)0xF0002A24u)


#define CCU60_T13 (*(volatile Ifx_CCU6_T13*)0xF0002A50u)


#define CCU60_T13PR (*(volatile Ifx_CCU6_T13PR*)0xF0002A54u)


#define CCU60_TCTR0 (*(volatile Ifx_CCU6_TCTR0*)0xF0002A70u)


#define CCU60_TCTR2 (*(volatile Ifx_CCU6_TCTR2*)0xF0002A74u)


#define CCU60_TCTR4 (*(volatile Ifx_CCU6_TCTR4*)0xF0002A78u)


#define CCU60_TRPCTR (*(volatile Ifx_CCU6_TRPCTR*)0xF0002A84u)







#define CCU61_ACCEN0 (*(volatile Ifx_CCU6_ACCEN0*)0xF0002BFCu)


#define CCU61_ACCEN1 (*(volatile Ifx_CCU6_ACCEN1*)0xF0002BF8u)


#define CCU61_CC60R (*(volatile Ifx_CCU6_CC60R*)0xF0002B30u)


#define CCU61_CC60SR (*(volatile Ifx_CCU6_CC60SR*)0xF0002B40u)


#define CCU61_CC61R (*(volatile Ifx_CCU6_CC61R*)0xF0002B34u)


#define CCU61_CC61SR (*(volatile Ifx_CCU6_CC61SR*)0xF0002B44u)


#define CCU61_CC62R (*(volatile Ifx_CCU6_CC62R*)0xF0002B38u)


#define CCU61_CC62SR (*(volatile Ifx_CCU6_CC62SR*)0xF0002B48u)


#define CCU61_CC63R (*(volatile Ifx_CCU6_CC63R*)0xF0002B58u)


#define CCU61_CC63SR (*(volatile Ifx_CCU6_CC63SR*)0xF0002B5Cu)


#define CCU61_CLC (*(volatile Ifx_CCU6_CLC*)0xF0002B00u)


#define CCU61_CMPMODIF (*(volatile Ifx_CCU6_CMPMODIF*)0xF0002B64u)


#define CCU61_CMPSTAT (*(volatile Ifx_CCU6_CMPSTAT*)0xF0002B60u)


#define CCU61_ID (*(volatile Ifx_CCU6_ID*)0xF0002B08u)


#define CCU61_IEN (*(volatile Ifx_CCU6_IEN*)0xF0002BB0u)


#define CCU61_IMON (*(volatile Ifx_CCU6_IMON*)0xF0002B98u)


#define CCU61_INP (*(volatile Ifx_CCU6_INP*)0xF0002BACu)


#define CCU61_IS (*(volatile Ifx_CCU6_IS*)0xF0002BA0u)


#define CCU61_ISR (*(volatile Ifx_CCU6_ISR*)0xF0002BA8u)


#define CCU61_ISS (*(volatile Ifx_CCU6_ISS*)0xF0002BA4u)


#define CCU61_KRST0 (*(volatile Ifx_CCU6_KRST0*)0xF0002BF4u)


#define CCU61_KRST1 (*(volatile Ifx_CCU6_KRST1*)0xF0002BF0u)


#define CCU61_KRSTCLR (*(volatile Ifx_CCU6_KRSTCLR*)0xF0002BECu)


#define CCU61_KSCSR (*(volatile Ifx_CCU6_KSCSR*)0xF0002B1Cu)


#define CCU61_LI (*(volatile Ifx_CCU6_LI*)0xF0002B9Cu)


#define CCU61_MCFG (*(volatile Ifx_CCU6_MCFG*)0xF0002B04u)


#define CCU61_MCMCTR (*(volatile Ifx_CCU6_MCMCTR*)0xF0002B94u)


#define CCU61_MCMOUT (*(volatile Ifx_CCU6_MCMOUT*)0xF0002B90u)


#define CCU61_MCMOUTS (*(volatile Ifx_CCU6_MCMOUTS*)0xF0002B8Cu)


#define CCU61_MODCTR (*(volatile Ifx_CCU6_MODCTR*)0xF0002B80u)


#define CCU61_OCS (*(volatile Ifx_CCU6_OCS*)0xF0002BE8u)


#define CCU61_PISEL0 (*(volatile Ifx_CCU6_PISEL0*)0xF0002B10u)


#define CCU61_PISEL2 (*(volatile Ifx_CCU6_PISEL2*)0xF0002B14u)


#define CCU61_PSLR (*(volatile Ifx_CCU6_PSLR*)0xF0002B88u)


#define CCU61_T12 (*(volatile Ifx_CCU6_T12*)0xF0002B20u)


#define CCU61_T12DTC (*(volatile Ifx_CCU6_T12DTC*)0xF0002B28u)


#define CCU61_T12MSEL (*(volatile Ifx_CCU6_T12MSEL*)0xF0002B68u)


#define CCU61_T12PR (*(volatile Ifx_CCU6_T12PR*)0xF0002B24u)


#define CCU61_T13 (*(volatile Ifx_CCU6_T13*)0xF0002B50u)


#define CCU61_T13PR (*(volatile Ifx_CCU6_T13PR*)0xF0002B54u)


#define CCU61_TCTR0 (*(volatile Ifx_CCU6_TCTR0*)0xF0002B70u)


#define CCU61_TCTR2 (*(volatile Ifx_CCU6_TCTR2*)0xF0002B74u)


#define CCU61_TCTR4 (*(volatile Ifx_CCU6_TCTR4*)0xF0002B78u)


#define CCU61_TRPCTR (*(volatile Ifx_CCU6_TRPCTR*)0xF0002B84u)



#endif
