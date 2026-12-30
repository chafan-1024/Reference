#ifndef IFXQSPI_REG_H
#define IFXQSPI_REG_H 1

#include "IfxQspi_regdef.h"





#define MODULE_QSPI0 (*(Ifx_QSPI*)0xF0001C00u)


#define MODULE_QSPI1 (*(Ifx_QSPI*)0xF0001D00u)


#define MODULE_QSPI2 (*(Ifx_QSPI*)0xF0001E00u)


#define MODULE_QSPI3 (*(Ifx_QSPI*)0xF0001F00u)







#define QSPI0_ACCEN0 (*(volatile Ifx_QSPI_ACCEN0*)0xF0001CFCu)


#define QSPI0_ACCEN1 (*(volatile Ifx_QSPI_ACCEN1*)0xF0001CF8u)


#define QSPI0_BACON (*(volatile Ifx_QSPI_BACON*)0xF0001C18u)


#define QSPI0_BACONENTRY (*(volatile Ifx_QSPI_BACONENTRY*)0xF0001C60u)


#define QSPI0_CLC (*(volatile Ifx_QSPI_CLC*)0xF0001C00u)


#define QSPI0_DATAENTRY0 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C64u)


#define QSPI0_DATAENTRY1 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C68u)


#define QSPI0_DATAENTRY2 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C6Cu)


#define QSPI0_DATAENTRY3 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C70u)


#define QSPI0_DATAENTRY4 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C74u)


#define QSPI0_DATAENTRY5 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C78u)


#define QSPI0_DATAENTRY6 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C7Cu)


#define QSPI0_DATAENTRY7 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001C80u)


#define QSPI0_ECON0 (*(volatile Ifx_QSPI_ECON*)0xF0001C20u)


#define QSPI0_ECON1 (*(volatile Ifx_QSPI_ECON*)0xF0001C24u)


#define QSPI0_ECON2 (*(volatile Ifx_QSPI_ECON*)0xF0001C28u)


#define QSPI0_ECON3 (*(volatile Ifx_QSPI_ECON*)0xF0001C2Cu)


#define QSPI0_ECON4 (*(volatile Ifx_QSPI_ECON*)0xF0001C30u)


#define QSPI0_ECON5 (*(volatile Ifx_QSPI_ECON*)0xF0001C34u)


#define QSPI0_ECON6 (*(volatile Ifx_QSPI_ECON*)0xF0001C38u)


#define QSPI0_ECON7 (*(volatile Ifx_QSPI_ECON*)0xF0001C3Cu)


#define QSPI0_FLAGSCLEAR (*(volatile Ifx_QSPI_FLAGSCLEAR*)0xF0001C54u)


#define QSPI0_GLOBALCON (*(volatile Ifx_QSPI_GLOBALCON*)0xF0001C10u)


#define QSPI0_GLOBALCON1 (*(volatile Ifx_QSPI_GLOBALCON1*)0xF0001C14u)


#define QSPI0_ID (*(volatile Ifx_QSPI_ID*)0xF0001C08u)


#define QSPI0_KRST0 (*(volatile Ifx_QSPI_KRST0*)0xF0001CF4u)


#define QSPI0_KRST1 (*(volatile Ifx_QSPI_KRST1*)0xF0001CF0u)


#define QSPI0_KRSTCLR (*(volatile Ifx_QSPI_KRSTCLR*)0xF0001CECu)


#define QSPI0_MIXENTRY (*(volatile Ifx_QSPI_MIXENTRY*)0xF0001C5Cu)


#define QSPI0_OCS (*(volatile Ifx_QSPI_OCS*)0xF0001CE8u)


#define QSPI0_PISEL (*(volatile Ifx_QSPI_PISEL*)0xF0001C04u)


#define QSPI0_RXEXIT (*(volatile Ifx_QSPI_RXEXIT*)0xF0001C90u)


#define QSPI0_RXEXITD (*(volatile Ifx_QSPI_RXEXITD*)0xF0001C94u)


#define QSPI0_SSOC (*(volatile Ifx_QSPI_SSOC*)0xF0001C48u)


#define QSPI0_STATUS (*(volatile Ifx_QSPI_STATUS*)0xF0001C40u)


#define QSPI0_STATUS1 (*(volatile Ifx_QSPI_STATUS1*)0xF0001C44u)


#define QSPI0_XXLCON (*(volatile Ifx_QSPI_XXLCON*)0xF0001C58u)







#define QSPI1_ACCEN0 (*(volatile Ifx_QSPI_ACCEN0*)0xF0001DFCu)


#define QSPI1_ACCEN1 (*(volatile Ifx_QSPI_ACCEN1*)0xF0001DF8u)


#define QSPI1_BACON (*(volatile Ifx_QSPI_BACON*)0xF0001D18u)


#define QSPI1_BACONENTRY (*(volatile Ifx_QSPI_BACONENTRY*)0xF0001D60u)


#define QSPI1_CLC (*(volatile Ifx_QSPI_CLC*)0xF0001D00u)


#define QSPI1_DATAENTRY0 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D64u)


#define QSPI1_DATAENTRY1 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D68u)


#define QSPI1_DATAENTRY2 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D6Cu)


#define QSPI1_DATAENTRY3 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D70u)


#define QSPI1_DATAENTRY4 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D74u)


#define QSPI1_DATAENTRY5 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D78u)


#define QSPI1_DATAENTRY6 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D7Cu)


#define QSPI1_DATAENTRY7 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001D80u)


#define QSPI1_ECON0 (*(volatile Ifx_QSPI_ECON*)0xF0001D20u)


#define QSPI1_ECON1 (*(volatile Ifx_QSPI_ECON*)0xF0001D24u)


#define QSPI1_ECON2 (*(volatile Ifx_QSPI_ECON*)0xF0001D28u)


#define QSPI1_ECON3 (*(volatile Ifx_QSPI_ECON*)0xF0001D2Cu)


#define QSPI1_ECON4 (*(volatile Ifx_QSPI_ECON*)0xF0001D30u)


#define QSPI1_ECON5 (*(volatile Ifx_QSPI_ECON*)0xF0001D34u)


#define QSPI1_ECON6 (*(volatile Ifx_QSPI_ECON*)0xF0001D38u)


#define QSPI1_ECON7 (*(volatile Ifx_QSPI_ECON*)0xF0001D3Cu)


#define QSPI1_FLAGSCLEAR (*(volatile Ifx_QSPI_FLAGSCLEAR*)0xF0001D54u)


#define QSPI1_GLOBALCON (*(volatile Ifx_QSPI_GLOBALCON*)0xF0001D10u)


#define QSPI1_GLOBALCON1 (*(volatile Ifx_QSPI_GLOBALCON1*)0xF0001D14u)


#define QSPI1_ID (*(volatile Ifx_QSPI_ID*)0xF0001D08u)


#define QSPI1_KRST0 (*(volatile Ifx_QSPI_KRST0*)0xF0001DF4u)


#define QSPI1_KRST1 (*(volatile Ifx_QSPI_KRST1*)0xF0001DF0u)


#define QSPI1_KRSTCLR (*(volatile Ifx_QSPI_KRSTCLR*)0xF0001DECu)


#define QSPI1_MIXENTRY (*(volatile Ifx_QSPI_MIXENTRY*)0xF0001D5Cu)


#define QSPI1_OCS (*(volatile Ifx_QSPI_OCS*)0xF0001DE8u)


#define QSPI1_PISEL (*(volatile Ifx_QSPI_PISEL*)0xF0001D04u)


#define QSPI1_RXEXIT (*(volatile Ifx_QSPI_RXEXIT*)0xF0001D90u)


#define QSPI1_RXEXITD (*(volatile Ifx_QSPI_RXEXITD*)0xF0001D94u)


#define QSPI1_SSOC (*(volatile Ifx_QSPI_SSOC*)0xF0001D48u)


#define QSPI1_STATUS (*(volatile Ifx_QSPI_STATUS*)0xF0001D40u)


#define QSPI1_STATUS1 (*(volatile Ifx_QSPI_STATUS1*)0xF0001D44u)


#define QSPI1_XXLCON (*(volatile Ifx_QSPI_XXLCON*)0xF0001D58u)







#define QSPI2_ACCEN0 (*(volatile Ifx_QSPI_ACCEN0*)0xF0001EFCu)


#define QSPI2_ACCEN1 (*(volatile Ifx_QSPI_ACCEN1*)0xF0001EF8u)


#define QSPI2_BACON (*(volatile Ifx_QSPI_BACON*)0xF0001E18u)


#define QSPI2_BACONENTRY (*(volatile Ifx_QSPI_BACONENTRY*)0xF0001E60u)


#define QSPI2_CAPCON (*(volatile Ifx_QSPI_CAPCON*)0xF0001EA0u)


#define QSPI2_CLC (*(volatile Ifx_QSPI_CLC*)0xF0001E00u)


#define QSPI2_DATAENTRY0 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E64u)


#define QSPI2_DATAENTRY1 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E68u)


#define QSPI2_DATAENTRY2 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E6Cu)


#define QSPI2_DATAENTRY3 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E70u)


#define QSPI2_DATAENTRY4 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E74u)


#define QSPI2_DATAENTRY5 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E78u)


#define QSPI2_DATAENTRY6 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E7Cu)


#define QSPI2_DATAENTRY7 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001E80u)


#define QSPI2_ECON0 (*(volatile Ifx_QSPI_ECON*)0xF0001E20u)


#define QSPI2_ECON1 (*(volatile Ifx_QSPI_ECON*)0xF0001E24u)


#define QSPI2_ECON2 (*(volatile Ifx_QSPI_ECON*)0xF0001E28u)


#define QSPI2_ECON3 (*(volatile Ifx_QSPI_ECON*)0xF0001E2Cu)


#define QSPI2_ECON4 (*(volatile Ifx_QSPI_ECON*)0xF0001E30u)


#define QSPI2_ECON5 (*(volatile Ifx_QSPI_ECON*)0xF0001E34u)


#define QSPI2_ECON6 (*(volatile Ifx_QSPI_ECON*)0xF0001E38u)


#define QSPI2_ECON7 (*(volatile Ifx_QSPI_ECON*)0xF0001E3Cu)


#define QSPI2_FLAGSCLEAR (*(volatile Ifx_QSPI_FLAGSCLEAR*)0xF0001E54u)


#define QSPI2_GLOBALCON (*(volatile Ifx_QSPI_GLOBALCON*)0xF0001E10u)


#define QSPI2_GLOBALCON1 (*(volatile Ifx_QSPI_GLOBALCON1*)0xF0001E14u)


#define QSPI2_ID (*(volatile Ifx_QSPI_ID*)0xF0001E08u)


#define QSPI2_KRST0 (*(volatile Ifx_QSPI_KRST0*)0xF0001EF4u)


#define QSPI2_KRST1 (*(volatile Ifx_QSPI_KRST1*)0xF0001EF0u)


#define QSPI2_KRSTCLR (*(volatile Ifx_QSPI_KRSTCLR*)0xF0001EECu)


#define QSPI2_MIXENTRY (*(volatile Ifx_QSPI_MIXENTRY*)0xF0001E5Cu)


#define QSPI2_OCS (*(volatile Ifx_QSPI_OCS*)0xF0001EE8u)


#define QSPI2_PISEL (*(volatile Ifx_QSPI_PISEL*)0xF0001E04u)


#define QSPI2_RXEXIT (*(volatile Ifx_QSPI_RXEXIT*)0xF0001E90u)


#define QSPI2_RXEXITD (*(volatile Ifx_QSPI_RXEXITD*)0xF0001E94u)


#define QSPI2_SSOC (*(volatile Ifx_QSPI_SSOC*)0xF0001E48u)


#define QSPI2_STATUS (*(volatile Ifx_QSPI_STATUS*)0xF0001E40u)


#define QSPI2_STATUS1 (*(volatile Ifx_QSPI_STATUS1*)0xF0001E44u)


#define QSPI2_XXLCON (*(volatile Ifx_QSPI_XXLCON*)0xF0001E58u)







#define QSPI3_ACCEN0 (*(volatile Ifx_QSPI_ACCEN0*)0xF0001FFCu)


#define QSPI3_ACCEN1 (*(volatile Ifx_QSPI_ACCEN1*)0xF0001FF8u)


#define QSPI3_BACON (*(volatile Ifx_QSPI_BACON*)0xF0001F18u)


#define QSPI3_BACONENTRY (*(volatile Ifx_QSPI_BACONENTRY*)0xF0001F60u)


#define QSPI3_CAPCON (*(volatile Ifx_QSPI_CAPCON*)0xF0001FA0u)


#define QSPI3_CLC (*(volatile Ifx_QSPI_CLC*)0xF0001F00u)


#define QSPI3_DATAENTRY0 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F64u)


#define QSPI3_DATAENTRY1 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F68u)


#define QSPI3_DATAENTRY2 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F6Cu)


#define QSPI3_DATAENTRY3 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F70u)


#define QSPI3_DATAENTRY4 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F74u)


#define QSPI3_DATAENTRY5 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F78u)


#define QSPI3_DATAENTRY6 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F7Cu)


#define QSPI3_DATAENTRY7 (*(volatile Ifx_QSPI_DATAENTRY*)0xF0001F80u)


#define QSPI3_ECON0 (*(volatile Ifx_QSPI_ECON*)0xF0001F20u)


#define QSPI3_ECON1 (*(volatile Ifx_QSPI_ECON*)0xF0001F24u)


#define QSPI3_ECON2 (*(volatile Ifx_QSPI_ECON*)0xF0001F28u)


#define QSPI3_ECON3 (*(volatile Ifx_QSPI_ECON*)0xF0001F2Cu)


#define QSPI3_ECON4 (*(volatile Ifx_QSPI_ECON*)0xF0001F30u)


#define QSPI3_ECON5 (*(volatile Ifx_QSPI_ECON*)0xF0001F34u)


#define QSPI3_ECON6 (*(volatile Ifx_QSPI_ECON*)0xF0001F38u)


#define QSPI3_ECON7 (*(volatile Ifx_QSPI_ECON*)0xF0001F3Cu)


#define QSPI3_FLAGSCLEAR (*(volatile Ifx_QSPI_FLAGSCLEAR*)0xF0001F54u)


#define QSPI3_GLOBALCON (*(volatile Ifx_QSPI_GLOBALCON*)0xF0001F10u)


#define QSPI3_GLOBALCON1 (*(volatile Ifx_QSPI_GLOBALCON1*)0xF0001F14u)


#define QSPI3_ID (*(volatile Ifx_QSPI_ID*)0xF0001F08u)


#define QSPI3_KRST0 (*(volatile Ifx_QSPI_KRST0*)0xF0001FF4u)


#define QSPI3_KRST1 (*(volatile Ifx_QSPI_KRST1*)0xF0001FF0u)


#define QSPI3_KRSTCLR (*(volatile Ifx_QSPI_KRSTCLR*)0xF0001FECu)


#define QSPI3_MIXENTRY (*(volatile Ifx_QSPI_MIXENTRY*)0xF0001F5Cu)


#define QSPI3_OCS (*(volatile Ifx_QSPI_OCS*)0xF0001FE8u)


#define QSPI3_PISEL (*(volatile Ifx_QSPI_PISEL*)0xF0001F04u)


#define QSPI3_RXEXIT (*(volatile Ifx_QSPI_RXEXIT*)0xF0001F90u)


#define QSPI3_RXEXITD (*(volatile Ifx_QSPI_RXEXITD*)0xF0001F94u)


#define QSPI3_SSOC (*(volatile Ifx_QSPI_SSOC*)0xF0001F48u)


#define QSPI3_STATUS (*(volatile Ifx_QSPI_STATUS*)0xF0001F40u)


#define QSPI3_STATUS1 (*(volatile Ifx_QSPI_STATUS1*)0xF0001F44u)


#define QSPI3_XXLCON (*(volatile Ifx_QSPI_XXLCON*)0xF0001F58u)



#endif
