#ifndef IFXCPU_REG_H
#define IFXCPU_REG_H 1

#include "IfxCpu_regdef.h"





#define MODULE_CPU0 (*(Ifx_CPU*)0xF8810000u)


#define MODULE_CPU0_SPROT (*(Ifx_CPU_SPROT*)0xF8800000u)







#define CPU0_A0 (*(volatile Ifx_CPU_A*)0xF881FF80u)


#define CPU0_A1 (*(volatile Ifx_CPU_A*)0xF881FF84u)


#define CPU0_A10 (*(volatile Ifx_CPU_A*)0xF881FFA8u)


#define CPU0_A11 (*(volatile Ifx_CPU_A*)0xF881FFACu)


#define CPU0_A12 (*(volatile Ifx_CPU_A*)0xF881FFB0u)


#define CPU0_A13 (*(volatile Ifx_CPU_A*)0xF881FFB4u)


#define CPU0_A14 (*(volatile Ifx_CPU_A*)0xF881FFB8u)


#define CPU0_A15 (*(volatile Ifx_CPU_A*)0xF881FFBCu)


#define CPU0_A2 (*(volatile Ifx_CPU_A*)0xF881FF88u)


#define CPU0_A3 (*(volatile Ifx_CPU_A*)0xF881FF8Cu)


#define CPU0_A4 (*(volatile Ifx_CPU_A*)0xF881FF90u)


#define CPU0_A5 (*(volatile Ifx_CPU_A*)0xF881FF94u)


#define CPU0_A6 (*(volatile Ifx_CPU_A*)0xF881FF98u)


#define CPU0_A7 (*(volatile Ifx_CPU_A*)0xF881FF9Cu)


#define CPU0_A8 (*(volatile Ifx_CPU_A*)0xF881FFA0u)


#define CPU0_A9 (*(volatile Ifx_CPU_A*)0xF881FFA4u)


#define CPU0_BIV (*(volatile Ifx_CPU_BIV*)0xF881FE20u)


#define CPU0_BTV (*(volatile Ifx_CPU_BTV*)0xF881FE24u)


#define CPU0_CCNT (*(volatile Ifx_CPU_CCNT*)0xF881FC04u)


#define CPU0_CCTRL (*(volatile Ifx_CPU_CCTRL*)0xF881FC00u)


#define CPU0_COMPAT (*(volatile Ifx_CPU_COMPAT*)0xF8819400u)


#define CPU0_CORE_ID (*(volatile Ifx_CPU_CORE_ID*)0xF881FE1Cu)


#define CPU0_CPR0_L (*(volatile Ifx_CPU_CPR_L*)0xF881D000u)


#define CPU0_CPR0_U (*(volatile Ifx_CPU_CPR_U*)0xF881D004u)


#define CPU0_CPR1_L (*(volatile Ifx_CPU_CPR_L*)0xF881D008u)


#define CPU0_CPR1_U (*(volatile Ifx_CPU_CPR_U*)0xF881D00Cu)


#define CPU0_CPR2_L (*(volatile Ifx_CPU_CPR_L*)0xF881D010u)


#define CPU0_CPR2_U (*(volatile Ifx_CPU_CPR_U*)0xF881D014u)


#define CPU0_CPR3_L (*(volatile Ifx_CPU_CPR_L*)0xF881D018u)


#define CPU0_CPR3_U (*(volatile Ifx_CPU_CPR_U*)0xF881D01Cu)


#define CPU0_CPR4_L (*(volatile Ifx_CPU_CPR_L*)0xF881D020u)


#define CPU0_CPR4_U (*(volatile Ifx_CPU_CPR_U*)0xF881D024u)


#define CPU0_CPR5_L (*(volatile Ifx_CPU_CPR_L*)0xF881D028u)


#define CPU0_CPR5_U (*(volatile Ifx_CPU_CPR_U*)0xF881D02Cu)


#define CPU0_CPR6_L (*(volatile Ifx_CPU_CPR_L*)0xF881D030u)


#define CPU0_CPR6_U (*(volatile Ifx_CPU_CPR_U*)0xF881D034u)


#define CPU0_CPR7_L (*(volatile Ifx_CPU_CPR_L*)0xF881D038u)


#define CPU0_CPR7_U (*(volatile Ifx_CPU_CPR_U*)0xF881D03Cu)


#define CPU0_CPU_ID (*(volatile Ifx_CPU_CPU_ID*)0xF881FE18u)


#define CPU0_CPXE0 (*(volatile Ifx_CPU_CPXE*)0xF881E000u)




#define CPU0_CPXE_0 (CPU0_CPXE0)


#define CPU0_CPXE1 (*(volatile Ifx_CPU_CPXE*)0xF881E004u)




#define CPU0_CPXE_1 (CPU0_CPXE1)


#define CPU0_CPXE2 (*(volatile Ifx_CPU_CPXE*)0xF881E008u)




#define CPU0_CPXE_2 (CPU0_CPXE2)


#define CPU0_CPXE3 (*(volatile Ifx_CPU_CPXE*)0xF881E00Cu)




#define CPU0_CPXE_3 (CPU0_CPXE3)


#define CPU0_CREVT (*(volatile Ifx_CPU_CREVT*)0xF881FD0Cu)


#define CPU0_CUS_ID (*(volatile Ifx_CPU_CUS_ID*)0xF881FE50u)


#define CPU0_D0 (*(volatile Ifx_CPU_D*)0xF881FF00u)


#define CPU0_D1 (*(volatile Ifx_CPU_D*)0xF881FF04u)


#define CPU0_D10 (*(volatile Ifx_CPU_D*)0xF881FF28u)


#define CPU0_D11 (*(volatile Ifx_CPU_D*)0xF881FF2Cu)


#define CPU0_D12 (*(volatile Ifx_CPU_D*)0xF881FF30u)


#define CPU0_D13 (*(volatile Ifx_CPU_D*)0xF881FF34u)


#define CPU0_D14 (*(volatile Ifx_CPU_D*)0xF881FF38u)


#define CPU0_D15 (*(volatile Ifx_CPU_D*)0xF881FF3Cu)


#define CPU0_D2 (*(volatile Ifx_CPU_D*)0xF881FF08u)


#define CPU0_D3 (*(volatile Ifx_CPU_D*)0xF881FF0Cu)


#define CPU0_D4 (*(volatile Ifx_CPU_D*)0xF881FF10u)


#define CPU0_D5 (*(volatile Ifx_CPU_D*)0xF881FF14u)


#define CPU0_D6 (*(volatile Ifx_CPU_D*)0xF881FF18u)


#define CPU0_D7 (*(volatile Ifx_CPU_D*)0xF881FF1Cu)


#define CPU0_D8 (*(volatile Ifx_CPU_D*)0xF881FF20u)


#define CPU0_D9 (*(volatile Ifx_CPU_D*)0xF881FF24u)


#define CPU0_DATR (*(volatile Ifx_CPU_DATR*)0xF8819018u)


#define CPU0_DBGSR (*(volatile Ifx_CPU_DBGSR*)0xF881FD00u)


#define CPU0_DBGTCR (*(volatile Ifx_CPU_DBGTCR*)0xF881FD48u)


#define CPU0_DCON0 (*(volatile Ifx_CPU_DCON0*)0xF8819040u)


#define CPU0_DCON2 (*(volatile Ifx_CPU_DCON2*)0xF8819000u)


#define CPU0_DCX (*(volatile Ifx_CPU_DCX*)0xF881FD44u)


#define CPU0_DEADD (*(volatile Ifx_CPU_DEADD*)0xF881901Cu)


#define CPU0_DIEAR (*(volatile Ifx_CPU_DIEAR*)0xF8819020u)


#define CPU0_DIETR (*(volatile Ifx_CPU_DIETR*)0xF8819024u)


#define CPU0_DMS (*(volatile Ifx_CPU_DMS*)0xF881FD40u)


#define CPU0_DPR0_L (*(volatile Ifx_CPU_DPR_L*)0xF881C000u)


#define CPU0_DPR0_U (*(volatile Ifx_CPU_DPR_U*)0xF881C004u)


#define CPU0_DPR10_L (*(volatile Ifx_CPU_DPR_L*)0xF881C050u)


#define CPU0_DPR10_U (*(volatile Ifx_CPU_DPR_U*)0xF881C054u)


#define CPU0_DPR11_L (*(volatile Ifx_CPU_DPR_L*)0xF881C058u)


#define CPU0_DPR11_U (*(volatile Ifx_CPU_DPR_U*)0xF881C05Cu)


#define CPU0_DPR12_L (*(volatile Ifx_CPU_DPR_L*)0xF881C060u)


#define CPU0_DPR12_U (*(volatile Ifx_CPU_DPR_U*)0xF881C064u)


#define CPU0_DPR13_L (*(volatile Ifx_CPU_DPR_L*)0xF881C068u)


#define CPU0_DPR13_U (*(volatile Ifx_CPU_DPR_U*)0xF881C06Cu)


#define CPU0_DPR14_L (*(volatile Ifx_CPU_DPR_L*)0xF881C070u)


#define CPU0_DPR14_U (*(volatile Ifx_CPU_DPR_U*)0xF881C074u)


#define CPU0_DPR15_L (*(volatile Ifx_CPU_DPR_L*)0xF881C078u)


#define CPU0_DPR15_U (*(volatile Ifx_CPU_DPR_U*)0xF881C07Cu)


#define CPU0_DPR1_L (*(volatile Ifx_CPU_DPR_L*)0xF881C008u)


#define CPU0_DPR1_U (*(volatile Ifx_CPU_DPR_U*)0xF881C00Cu)


#define CPU0_DPR2_L (*(volatile Ifx_CPU_DPR_L*)0xF881C010u)


#define CPU0_DPR2_U (*(volatile Ifx_CPU_DPR_U*)0xF881C014u)


#define CPU0_DPR3_L (*(volatile Ifx_CPU_DPR_L*)0xF881C018u)


#define CPU0_DPR3_U (*(volatile Ifx_CPU_DPR_U*)0xF881C01Cu)


#define CPU0_DPR4_L (*(volatile Ifx_CPU_DPR_L*)0xF881C020u)


#define CPU0_DPR4_U (*(volatile Ifx_CPU_DPR_U*)0xF881C024u)


#define CPU0_DPR5_L (*(volatile Ifx_CPU_DPR_L*)0xF881C028u)


#define CPU0_DPR5_U (*(volatile Ifx_CPU_DPR_U*)0xF881C02Cu)


#define CPU0_DPR6_L (*(volatile Ifx_CPU_DPR_L*)0xF881C030u)


#define CPU0_DPR6_U (*(volatile Ifx_CPU_DPR_U*)0xF881C034u)


#define CPU0_DPR7_L (*(volatile Ifx_CPU_DPR_L*)0xF881C038u)


#define CPU0_DPR7_U (*(volatile Ifx_CPU_DPR_U*)0xF881C03Cu)


#define CPU0_DPR8_L (*(volatile Ifx_CPU_DPR_L*)0xF881C040u)


#define CPU0_DPR8_U (*(volatile Ifx_CPU_DPR_U*)0xF881C044u)


#define CPU0_DPR9_L (*(volatile Ifx_CPU_DPR_L*)0xF881C048u)


#define CPU0_DPR9_U (*(volatile Ifx_CPU_DPR_U*)0xF881C04Cu)


#define CPU0_DPRE0 (*(volatile Ifx_CPU_DPRE*)0xF881E010u)




#define CPU0_DPRE_0 (CPU0_DPRE0)


#define CPU0_DPRE1 (*(volatile Ifx_CPU_DPRE*)0xF881E014u)




#define CPU0_DPRE_1 (CPU0_DPRE1)


#define CPU0_DPRE2 (*(volatile Ifx_CPU_DPRE*)0xF881E018u)




#define CPU0_DPRE_2 (CPU0_DPRE2)


#define CPU0_DPRE3 (*(volatile Ifx_CPU_DPRE*)0xF881E01Cu)




#define CPU0_DPRE_3 (CPU0_DPRE3)


#define CPU0_DPWE0 (*(volatile Ifx_CPU_DPWE*)0xF881E020u)




#define CPU0_DPWE_0 (CPU0_DPWE0)


#define CPU0_DPWE1 (*(volatile Ifx_CPU_DPWE*)0xF881E024u)




#define CPU0_DPWE_1 (CPU0_DPWE1)


#define CPU0_DPWE2 (*(volatile Ifx_CPU_DPWE*)0xF881E028u)




#define CPU0_DPWE_2 (CPU0_DPWE2)


#define CPU0_DPWE3 (*(volatile Ifx_CPU_DPWE*)0xF881E02Cu)




#define CPU0_DPWE_3 (CPU0_DPWE3)


#define CPU0_DSTR (*(volatile Ifx_CPU_DSTR*)0xF8819010u)


#define CPU0_EXEVT (*(volatile Ifx_CPU_EXEVT*)0xF881FD08u)


#define CPU0_FCX (*(volatile Ifx_CPU_FCX*)0xF881FE38u)


#define CPU0_FPU_TRAP_CON (*(volatile Ifx_CPU_FPU_TRAP_CON*)0xF881A000u)


#define CPU0_FPU_TRAP_OPC (*(volatile Ifx_CPU_FPU_TRAP_OPC*)0xF881A008u)


#define CPU0_FPU_TRAP_PC (*(volatile Ifx_CPU_FPU_TRAP_PC*)0xF881A004u)


#define CPU0_FPU_TRAP_SRC1 (*(volatile Ifx_CPU_FPU_TRAP_SRC1*)0xF881A010u)


#define CPU0_FPU_TRAP_SRC2 (*(volatile Ifx_CPU_FPU_TRAP_SRC2*)0xF881A014u)


#define CPU0_FPU_TRAP_SRC3 (*(volatile Ifx_CPU_FPU_TRAP_SRC3*)0xF881A018u)


#define CPU0_ICNT (*(volatile Ifx_CPU_ICNT*)0xF881FC08u)


#define CPU0_ICR (*(volatile Ifx_CPU_ICR*)0xF881FE2Cu)


#define CPU0_ISP (*(volatile Ifx_CPU_ISP*)0xF881FE28u)


#define CPU0_LCX (*(volatile Ifx_CPU_LCX*)0xF881FE3Cu)


#define CPU0_M1CNT (*(volatile Ifx_CPU_M1CNT*)0xF881FC0Cu)


#define CPU0_M2CNT (*(volatile Ifx_CPU_M2CNT*)0xF881FC10u)


#define CPU0_M3CNT (*(volatile Ifx_CPU_M3CNT*)0xF881FC14u)


#define CPU0_PC (*(volatile Ifx_CPU_PC*)0xF881FE08u)


#define CPU0_PCON0 (*(volatile Ifx_CPU_PCON0*)0xF881920Cu)


#define CPU0_PCON1 (*(volatile Ifx_CPU_PCON1*)0xF8819204u)


#define CPU0_PCON2 (*(volatile Ifx_CPU_PCON2*)0xF8819208u)


#define CPU0_PCXI (*(volatile Ifx_CPU_PCXI*)0xF881FE00u)


#define CPU0_PIEAR (*(volatile Ifx_CPU_PIEAR*)0xF8819210u)


#define CPU0_PIETR (*(volatile Ifx_CPU_PIETR*)0xF8819214u)


#define CPU0_PMA0 (*(volatile Ifx_CPU_PMA0*)0xF8818100u)


#define CPU0_PMA1 (*(volatile Ifx_CPU_PMA1*)0xF8818104u)


#define CPU0_PMA2 (*(volatile Ifx_CPU_PMA2*)0xF8818108u)


#define CPU0_PSTR (*(volatile Ifx_CPU_PSTR*)0xF8819200u)


#define CPU0_PSW (*(volatile Ifx_CPU_PSW*)0xF881FE04u)


#define CPU0_SEGEN (*(volatile Ifx_CPU_SEGEN*)0xF8811030u)


#define CPU0_SMACON (*(volatile Ifx_CPU_SMACON*)0xF881900Cu)


#define CPU0_SWEVT (*(volatile Ifx_CPU_SWEVT*)0xF881FD10u)


#define CPU0_SYSCON (*(volatile Ifx_CPU_SYSCON*)0xF881FE14u)


#define CPU0_TASK_ASI (*(volatile Ifx_CPU_TASK_ASI*)0xF8818004u)


#define CPU0_TPS_CON (*(volatile Ifx_CPU_TPS_CON*)0xF881E400u)


#define CPU0_TPS_TIMER0 (*(volatile Ifx_CPU_TPS_TIMER*)0xF881E404u)


#define CPU0_TPS_TIMER1 (*(volatile Ifx_CPU_TPS_TIMER*)0xF881E408u)


#define CPU0_TPS_TIMER2 (*(volatile Ifx_CPU_TPS_TIMER*)0xF881E40Cu)


#define CPU0_TR0_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F004u)




#define CPU0_TR0ADR (CPU0_TR0_ADR)


#define CPU0_TR0_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F000u)




#define CPU0_TR0EVT (CPU0_TR0_EVT)


#define CPU0_TR1_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F00Cu)




#define CPU0_TR1ADR (CPU0_TR1_ADR)


#define CPU0_TR1_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F008u)




#define CPU0_TR1EVT (CPU0_TR1_EVT)


#define CPU0_TR2_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F014u)




#define CPU0_TR2ADR (CPU0_TR2_ADR)


#define CPU0_TR2_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F010u)




#define CPU0_TR2EVT (CPU0_TR2_EVT)


#define CPU0_TR3_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F01Cu)




#define CPU0_TR3ADR (CPU0_TR3_ADR)


#define CPU0_TR3_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F018u)




#define CPU0_TR3EVT (CPU0_TR3_EVT)


#define CPU0_TR4_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F024u)




#define CPU0_TR4ADR (CPU0_TR4_ADR)


#define CPU0_TR4_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F020u)




#define CPU0_TR4EVT (CPU0_TR4_EVT)


#define CPU0_TR5_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F02Cu)




#define CPU0_TR5ADR (CPU0_TR5_ADR)


#define CPU0_TR5_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F028u)




#define CPU0_TR5EVT (CPU0_TR5_EVT)


#define CPU0_TR6_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F034u)




#define CPU0_TR6ADR (CPU0_TR6_ADR)


#define CPU0_TR6_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F030u)




#define CPU0_TR6EVT (CPU0_TR6_EVT)


#define CPU0_TR7_ADR (*(volatile Ifx_CPU_TR_ADR*)0xF881F03Cu)




#define CPU0_TR7ADR (CPU0_TR7_ADR)


#define CPU0_TR7_EVT (*(volatile Ifx_CPU_TR_EVT*)0xF881F038u)




#define CPU0_TR7EVT (CPU0_TR7_EVT)


#define CPU0_TRIG_ACC (*(volatile Ifx_CPU_TRIG_ACC*)0xF881FD30u)







#define CPU_A0 0xFF80


#define CPU_A1 0xFF84


#define CPU_A10 0xFFA8


#define CPU_A11 0xFFAC


#define CPU_A12 0xFFB0


#define CPU_A13 0xFFB4


#define CPU_A14 0xFFB8


#define CPU_A15 0xFFBC


#define CPU_A2 0xFF88


#define CPU_A3 0xFF8C


#define CPU_A4 0xFF90


#define CPU_A5 0xFF94


#define CPU_A6 0xFF98


#define CPU_A7 0xFF9C


#define CPU_A8 0xFFA0


#define CPU_A9 0xFFA4


#define CPU_BIV 0xFE20


#define CPU_BTV 0xFE24


#define CPU_CCNT 0xFC04


#define CPU_CCTRL 0xFC00


#define CPU_COMPAT 0x9400


#define CPU_CORE_ID 0xFE1C



#define CPU_CPR0_L 0xD000



#define CPU_CPR0_U 0xD004



#define CPU_CPR1_L 0xD008



#define CPU_CPR1_U 0xD00C



#define CPU_CPR2_L 0xD010



#define CPU_CPR2_U 0xD014



#define CPU_CPR3_L 0xD018



#define CPU_CPR3_U 0xD01C



#define CPU_CPR4_L 0xD020



#define CPU_CPR4_U 0xD024



#define CPU_CPR5_L 0xD028



#define CPU_CPR5_U 0xD02C



#define CPU_CPR6_L 0xD030



#define CPU_CPR6_U 0xD034



#define CPU_CPR7_L 0xD038



#define CPU_CPR7_U 0xD03C


#define CPU_CPU_ID 0xFE18



#define CPU_CPXE0 0xE000



#define CPU_CPXE1 0xE004



#define CPU_CPXE2 0xE008



#define CPU_CPXE3 0xE00C


#define CPU_CREVT 0xFD0C


#define CPU_CUS_ID 0xFE50


#define CPU_D0 0xFF00


#define CPU_D1 0xFF04


#define CPU_D10 0xFF28


#define CPU_D11 0xFF2C


#define CPU_D12 0xFF30


#define CPU_D13 0xFF34


#define CPU_D14 0xFF38


#define CPU_D15 0xFF3C


#define CPU_D2 0xFF08


#define CPU_D3 0xFF0C


#define CPU_D4 0xFF10


#define CPU_D5 0xFF14


#define CPU_D6 0xFF18


#define CPU_D7 0xFF1C


#define CPU_D8 0xFF20


#define CPU_D9 0xFF24


#define CPU_DATR 0x9018


#define CPU_DBGSR 0xFD00


#define CPU_DBGTCR 0xFD48


#define CPU_DCON0 0x9040


#define CPU_DCON2 0x9000


#define CPU_DCX 0xFD44


#define CPU_DEADD 0x901C


#define CPU_DIEAR 0x9020


#define CPU_DIETR 0x9024


#define CPU_DMS 0xFD40



#define CPU_DPR0_L 0xC000



#define CPU_DPR0_U 0xC004



#define CPU_DPR10_L 0xC050



#define CPU_DPR10_U 0xC054



#define CPU_DPR11_L 0xC058



#define CPU_DPR11_U 0xC05C



#define CPU_DPR12_L 0xC060



#define CPU_DPR12_U 0xC064



#define CPU_DPR13_L 0xC068



#define CPU_DPR13_U 0xC06C



#define CPU_DPR14_L 0xC070



#define CPU_DPR14_U 0xC074



#define CPU_DPR15_L 0xC078



#define CPU_DPR15_U 0xC07C



#define CPU_DPR1_L 0xC008



#define CPU_DPR1_U 0xC00C



#define CPU_DPR2_L 0xC010



#define CPU_DPR2_U 0xC014



#define CPU_DPR3_L 0xC018



#define CPU_DPR3_U 0xC01C



#define CPU_DPR4_L 0xC020



#define CPU_DPR4_U 0xC024



#define CPU_DPR5_L 0xC028



#define CPU_DPR5_U 0xC02C



#define CPU_DPR6_L 0xC030



#define CPU_DPR6_U 0xC034



#define CPU_DPR7_L 0xC038



#define CPU_DPR7_U 0xC03C



#define CPU_DPR8_L 0xC040



#define CPU_DPR8_U 0xC044



#define CPU_DPR9_L 0xC048



#define CPU_DPR9_U 0xC04C



#define CPU_DPRE0 0xE010



#define CPU_DPRE1 0xE014



#define CPU_DPRE2 0xE018



#define CPU_DPRE3 0xE01C



#define CPU_DPWE0 0xE020



#define CPU_DPWE1 0xE024



#define CPU_DPWE2 0xE028



#define CPU_DPWE3 0xE02C


#define CPU_DSTR 0x9010


#define CPU_EXEVT 0xFD08


#define CPU_FCX 0xFE38


#define CPU_FPU_TRAP_CON 0xA000



#define CPU_FPU_TRAP_OPC 0xA008



#define CPU_FPU_TRAP_PC 0xA004



#define CPU_FPU_TRAP_SRC1 0xA010



#define CPU_FPU_TRAP_SRC2 0xA014



#define CPU_FPU_TRAP_SRC3 0xA018


#define CPU_ICNT 0xFC08


#define CPU_ICR 0xFE2C


#define CPU_ISP 0xFE28


#define CPU_LCX 0xFE3C


#define CPU_M1CNT 0xFC0C


#define CPU_M2CNT 0xFC10


#define CPU_M3CNT 0xFC14


#define CPU_PC 0xFE08


#define CPU_PCON0 0x920C


#define CPU_PCON1 0x9204


#define CPU_PCON2 0x9208


#define CPU_PCXI 0xFE00



#define CPU_PIEAR 0x9210


#define CPU_PIETR 0x9214


#define CPU_PMA0 0x8100


#define CPU_PMA1 0x8104


#define CPU_PMA2 0x8108


#define CPU_PSTR 0x9200


#define CPU_PSW 0xFE04


#define CPU_SEGEN 0x1030


#define CPU_SMACON 0x900C


#define CPU_SWEVT 0xFD10


#define CPU_SYSCON 0xFE14



#define CPU_TASK_ASI 0x8004



#define CPU_TPS_CON 0xE400



#define CPU_TPS_TIMER0 0xE404



#define CPU_TPS_TIMER1 0xE408



#define CPU_TPS_TIMER2 0xE40C


#define CPU_TR0_ADR 0xF004


#define CPU_TR0_EVT 0xF000


#define CPU_TR1_ADR 0xF00C


#define CPU_TR1_EVT 0xF008


#define CPU_TR2_ADR 0xF014


#define CPU_TR2_EVT 0xF010


#define CPU_TR3_ADR 0xF01C


#define CPU_TR3_EVT 0xF018


#define CPU_TR4_ADR 0xF024


#define CPU_TR4_EVT 0xF020


#define CPU_TR5_ADR 0xF02C


#define CPU_TR5_EVT 0xF028


#define CPU_TR6_ADR 0xF034


#define CPU_TR6_EVT 0xF030


#define CPU_TR7_ADR 0xF03C


#define CPU_TR7_EVT 0xF038


#define CPU_TRIG_ACC 0xFD30







#define CPU0_SPROT_ACCENA (*(volatile Ifx_CPU_SPROT_ACCENA*)0xF880E100u)


#define CPU0_SPROT_ACCENB (*(volatile Ifx_CPU_SPROT_ACCENB*)0xF880E104u)


#define CPU0_SPROT_RGN0_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E008u)




#define CPU0_SPROT_RGNACCENA0 (CPU0_SPROT_RGN0_ACCENA)


#define CPU0_SPROT_RGN0_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E00Cu)




#define CPU0_SPROT_RGNACCENB0 (CPU0_SPROT_RGN0_ACCENB)


#define CPU0_SPROT_RGN0_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E000u)




#define CPU0_SPROT_RGNLA0 (CPU0_SPROT_RGN0_LA)


#define CPU0_SPROT_RGN0_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E004u)




#define CPU0_SPROT_RGNUA0 (CPU0_SPROT_RGN0_UA)


#define CPU0_SPROT_RGN1_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E018u)




#define CPU0_SPROT_RGNACCENA1 (CPU0_SPROT_RGN1_ACCENA)


#define CPU0_SPROT_RGN1_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E01Cu)




#define CPU0_SPROT_RGNACCENB1 (CPU0_SPROT_RGN1_ACCENB)


#define CPU0_SPROT_RGN1_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E010u)




#define CPU0_SPROT_RGNLA1 (CPU0_SPROT_RGN1_LA)


#define CPU0_SPROT_RGN1_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E014u)




#define CPU0_SPROT_RGNUA1 (CPU0_SPROT_RGN1_UA)


#define CPU0_SPROT_RGN2_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E028u)




#define CPU0_SPROT_RGNACCENA2 (CPU0_SPROT_RGN2_ACCENA)


#define CPU0_SPROT_RGN2_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E02Cu)




#define CPU0_SPROT_RGNACCENB2 (CPU0_SPROT_RGN2_ACCENB)


#define CPU0_SPROT_RGN2_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E020u)




#define CPU0_SPROT_RGNLA2 (CPU0_SPROT_RGN2_LA)


#define CPU0_SPROT_RGN2_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E024u)




#define CPU0_SPROT_RGNUA2 (CPU0_SPROT_RGN2_UA)


#define CPU0_SPROT_RGN3_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E038u)




#define CPU0_SPROT_RGNACCENA3 (CPU0_SPROT_RGN3_ACCENA)


#define CPU0_SPROT_RGN3_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E03Cu)




#define CPU0_SPROT_RGNACCENB3 (CPU0_SPROT_RGN3_ACCENB)


#define CPU0_SPROT_RGN3_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E030u)




#define CPU0_SPROT_RGNLA3 (CPU0_SPROT_RGN3_LA)


#define CPU0_SPROT_RGN3_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E034u)




#define CPU0_SPROT_RGNUA3 (CPU0_SPROT_RGN3_UA)


#define CPU0_SPROT_RGN4_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E048u)




#define CPU0_SPROT_RGNACCENA4 (CPU0_SPROT_RGN4_ACCENA)


#define CPU0_SPROT_RGN4_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E04Cu)




#define CPU0_SPROT_RGNACCENB4 (CPU0_SPROT_RGN4_ACCENB)


#define CPU0_SPROT_RGN4_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E040u)




#define CPU0_SPROT_RGNLA4 (CPU0_SPROT_RGN4_LA)


#define CPU0_SPROT_RGN4_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E044u)




#define CPU0_SPROT_RGNUA4 (CPU0_SPROT_RGN4_UA)


#define CPU0_SPROT_RGN5_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E058u)




#define CPU0_SPROT_RGNACCENA5 (CPU0_SPROT_RGN5_ACCENA)


#define CPU0_SPROT_RGN5_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E05Cu)




#define CPU0_SPROT_RGNACCENB5 (CPU0_SPROT_RGN5_ACCENB)


#define CPU0_SPROT_RGN5_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E050u)




#define CPU0_SPROT_RGNLA5 (CPU0_SPROT_RGN5_LA)


#define CPU0_SPROT_RGN5_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E054u)




#define CPU0_SPROT_RGNUA5 (CPU0_SPROT_RGN5_UA)


#define CPU0_SPROT_RGN6_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E068u)




#define CPU0_SPROT_RGNACCENA6 (CPU0_SPROT_RGN6_ACCENA)


#define CPU0_SPROT_RGN6_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E06Cu)




#define CPU0_SPROT_RGNACCENB6 (CPU0_SPROT_RGN6_ACCENB)


#define CPU0_SPROT_RGN6_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E060u)




#define CPU0_SPROT_RGNLA6 (CPU0_SPROT_RGN6_LA)


#define CPU0_SPROT_RGN6_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E064u)




#define CPU0_SPROT_RGNUA6 (CPU0_SPROT_RGN6_UA)


#define CPU0_SPROT_RGN7_ACCENA (*(volatile Ifx_CPU_SPROT_RGN_ACCENA*)0xF880E078u)




#define CPU0_SPROT_RGNACCENA7 (CPU0_SPROT_RGN7_ACCENA)


#define CPU0_SPROT_RGN7_ACCENB (*(volatile Ifx_CPU_SPROT_RGN_ACCENB*)0xF880E07Cu)




#define CPU0_SPROT_RGNACCENB7 (CPU0_SPROT_RGN7_ACCENB)


#define CPU0_SPROT_RGN7_LA (*(volatile Ifx_CPU_SPROT_RGN_LA*)0xF880E070u)




#define CPU0_SPROT_RGNLA7 (CPU0_SPROT_RGN7_LA)


#define CPU0_SPROT_RGN7_UA (*(volatile Ifx_CPU_SPROT_RGN_UA*)0xF880E074u)




#define CPU0_SPROT_RGNUA7 (CPU0_SPROT_RGN7_UA)



#endif
