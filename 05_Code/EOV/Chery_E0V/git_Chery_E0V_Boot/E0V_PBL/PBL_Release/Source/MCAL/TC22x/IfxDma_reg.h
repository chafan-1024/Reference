#ifndef IFXDMA_REG_H
#define IFXDMA_REG_H 1

#include "IfxDma_regdef.h"





#define MODULE_DMA (*(Ifx_DMA*)0xF0010000u)







#define DMA_ACCEN00 (*(volatile Ifx_DMA_ACCEN00*)0xF0010040u)


#define DMA_ACCEN01 (*(volatile Ifx_DMA_ACCEN01*)0xF0010044u)


#define DMA_ACCEN10 (*(volatile Ifx_DMA_ACCEN10*)0xF0010048u)


#define DMA_ACCEN11 (*(volatile Ifx_DMA_ACCEN11*)0xF001004Cu)


#define DMA_ACCEN20 (*(volatile Ifx_DMA_ACCEN20*)0xF0010050u)


#define DMA_ACCEN21 (*(volatile Ifx_DMA_ACCEN21*)0xF0010054u)


#define DMA_ACCEN30 (*(volatile Ifx_DMA_ACCEN30*)0xF0010058u)


#define DMA_ACCEN31 (*(volatile Ifx_DMA_ACCEN31*)0xF001005Cu)


#define DMA_BLK0_CLRE (*(volatile Ifx_DMA_BLK_CLRE*)0xF0010128u)




#define DMA_CLRE0 (DMA_BLK0_CLRE)


#define DMA_BLK0_EER (*(volatile Ifx_DMA_BLK_EER*)0xF0010120u)




#define DMA_EER0 (DMA_BLK0_EER)


#define DMA_BLK0_ERRSR (*(volatile Ifx_DMA_BLK_ERRSR*)0xF0010124u)




#define DMA_ERRSR0 (DMA_BLK0_ERRSR)


#define DMA_BLK0_ME_ADICR (*(volatile Ifx_DMA_BLK_ME_ADICR*)0xF0010190u)




#define DMA_ME0ADICR (DMA_BLK0_ME_ADICR)


#define DMA_BLK0_ME_CHCR (*(volatile Ifx_DMA_BLK_ME_CHCR*)0xF0010194u)




#define DMA_ME0CHCR (DMA_BLK0_ME_CHCR)


#define DMA_BLK0_ME_CHSR (*(volatile Ifx_DMA_BLK_ME_CHSR*)0xF001019Cu)




#define DMA_ME0CHSR (DMA_BLK0_ME_CHSR)


#define DMA_BLK0_ME_DADR (*(volatile Ifx_DMA_BLK_ME_DADR*)0xF001018Cu)




#define DMA_ME0DADR (DMA_BLK0_ME_DADR)


#define DMA_BLK0_ME_R0 (*(volatile Ifx_DMA_BLK_ME_R0*)0xF0010140u)




#define DMA_ME00R (DMA_BLK0_ME_R0)


#define DMA_BLK0_ME_R1 (*(volatile Ifx_DMA_BLK_ME_R1*)0xF0010144u)




#define DMA_ME01R (DMA_BLK0_ME_R1)


#define DMA_BLK0_ME_R2 (*(volatile Ifx_DMA_BLK_ME_R2*)0xF0010148u)




#define DMA_ME02R (DMA_BLK0_ME_R2)


#define DMA_BLK0_ME_R3 (*(volatile Ifx_DMA_BLK_ME_R3*)0xF001014Cu)




#define DMA_ME03R (DMA_BLK0_ME_R3)


#define DMA_BLK0_ME_R4 (*(volatile Ifx_DMA_BLK_ME_R4*)0xF0010150u)




#define DMA_ME04R (DMA_BLK0_ME_R4)


#define DMA_BLK0_ME_R5 (*(volatile Ifx_DMA_BLK_ME_R5*)0xF0010154u)




#define DMA_ME05R (DMA_BLK0_ME_R5)


#define DMA_BLK0_ME_R6 (*(volatile Ifx_DMA_BLK_ME_R6*)0xF0010158u)




#define DMA_ME06R (DMA_BLK0_ME_R6)


#define DMA_BLK0_ME_R7 (*(volatile Ifx_DMA_BLK_ME_R7*)0xF001015Cu)




#define DMA_ME07R (DMA_BLK0_ME_R7)


#define DMA_BLK0_ME_RDCRC (*(volatile Ifx_DMA_BLK_ME_RDCRC*)0xF0010180u)




#define DMA_ME0RDCRC (DMA_BLK0_ME_RDCRC)


#define DMA_BLK0_ME_SADR (*(volatile Ifx_DMA_BLK_ME_SADR*)0xF0010188u)




#define DMA_ME0SADR (DMA_BLK0_ME_SADR)



#define DMA_BLK0_ME_SDCRC (*(volatile Ifx_DMA_BLK_ME_SDCRC*)0xF0010184u)




#define DMA_ME0SDCRC (DMA_BLK0_ME_SDCRC)


#define DMA_BLK0_ME_SHADR (*(volatile Ifx_DMA_BLK_ME_SHADR*)0xF0010198u)




#define DMA_ME0SHADR (DMA_BLK0_ME_SHADR)


#define DMA_BLK0_ME_SR (*(volatile Ifx_DMA_BLK_ME_SR*)0xF0010130u)




#define DMA_ME0SR (DMA_BLK0_ME_SR)


#define DMA_BLK1_CLRE (*(volatile Ifx_DMA_BLK_CLRE*)0xF0011128u)




#define DMA_CLRE1 (DMA_BLK1_CLRE)


#define DMA_BLK1_EER (*(volatile Ifx_DMA_BLK_EER*)0xF0011120u)




#define DMA_EER1 (DMA_BLK1_EER)


#define DMA_BLK1_ERRSR (*(volatile Ifx_DMA_BLK_ERRSR*)0xF0011124u)




#define DMA_ERRSR1 (DMA_BLK1_ERRSR)


#define DMA_BLK1_ME_ADICR (*(volatile Ifx_DMA_BLK_ME_ADICR*)0xF0011190u)




#define DMA_ME1ADICR (DMA_BLK1_ME_ADICR)


#define DMA_BLK1_ME_CHCR (*(volatile Ifx_DMA_BLK_ME_CHCR*)0xF0011194u)




#define DMA_ME1CHCR (DMA_BLK1_ME_CHCR)


#define DMA_BLK1_ME_CHSR (*(volatile Ifx_DMA_BLK_ME_CHSR*)0xF001119Cu)




#define DMA_ME1CHSR (DMA_BLK1_ME_CHSR)


#define DMA_BLK1_ME_DADR (*(volatile Ifx_DMA_BLK_ME_DADR*)0xF001118Cu)




#define DMA_ME1DADR (DMA_BLK1_ME_DADR)


#define DMA_BLK1_ME_R0 (*(volatile Ifx_DMA_BLK_ME_R0*)0xF0011140u)




#define DMA_ME10R (DMA_BLK1_ME_R0)


#define DMA_BLK1_ME_R1 (*(volatile Ifx_DMA_BLK_ME_R1*)0xF0011144u)




#define DMA_ME11R (DMA_BLK1_ME_R1)


#define DMA_BLK1_ME_R2 (*(volatile Ifx_DMA_BLK_ME_R2*)0xF0011148u)




#define DMA_ME12R (DMA_BLK1_ME_R2)


#define DMA_BLK1_ME_R3 (*(volatile Ifx_DMA_BLK_ME_R3*)0xF001114Cu)




#define DMA_ME13R (DMA_BLK1_ME_R3)


#define DMA_BLK1_ME_R4 (*(volatile Ifx_DMA_BLK_ME_R4*)0xF0011150u)




#define DMA_ME14R (DMA_BLK1_ME_R4)


#define DMA_BLK1_ME_R5 (*(volatile Ifx_DMA_BLK_ME_R5*)0xF0011154u)




#define DMA_ME15R (DMA_BLK1_ME_R5)


#define DMA_BLK1_ME_R6 (*(volatile Ifx_DMA_BLK_ME_R6*)0xF0011158u)




#define DMA_ME16R (DMA_BLK1_ME_R6)


#define DMA_BLK1_ME_R7 (*(volatile Ifx_DMA_BLK_ME_R7*)0xF001115Cu)




#define DMA_ME17R (DMA_BLK1_ME_R7)


#define DMA_BLK1_ME_RDCRC (*(volatile Ifx_DMA_BLK_ME_RDCRC*)0xF0011180u)




#define DMA_ME1RDCRC (DMA_BLK1_ME_RDCRC)


#define DMA_BLK1_ME_SADR (*(volatile Ifx_DMA_BLK_ME_SADR*)0xF0011188u)




#define DMA_ME1SADR (DMA_BLK1_ME_SADR)



#define DMA_BLK1_ME_SDCRC (*(volatile Ifx_DMA_BLK_ME_SDCRC*)0xF0011184u)




#define DMA_ME1SDCRC (DMA_BLK1_ME_SDCRC)


#define DMA_BLK1_ME_SHADR (*(volatile Ifx_DMA_BLK_ME_SHADR*)0xF0011198u)




#define DMA_ME1SHADR (DMA_BLK1_ME_SHADR)


#define DMA_BLK1_ME_SR (*(volatile Ifx_DMA_BLK_ME_SR*)0xF0011130u)




#define DMA_ME1SR (DMA_BLK1_ME_SR)


#define DMA_CH0_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012010u)




#define DMA_ADICR000 (DMA_CH0_ADICR)


#define DMA_CH0_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012014u)




#define DMA_CHCFGR000 (DMA_CH0_CHCFGR)


#define DMA_CH0_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001201Cu)




#define DMA_CHCSR000 (DMA_CH0_CHCSR)


#define DMA_CH0_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001200Cu)




#define DMA_DADR000 (DMA_CH0_DADR)


#define DMA_CH0_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012000u)




#define DMA_RDCRCR000 (DMA_CH0_RDCRCR)


#define DMA_CH0_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012008u)




#define DMA_SADR000 (DMA_CH0_SADR)


#define DMA_CH0_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012004u)




#define DMA_SDCRCR000 (DMA_CH0_SDCRCR)


#define DMA_CH0_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012018u)




#define DMA_SHADR000 (DMA_CH0_SHADR)


#define DMA_CH10_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012150u)




#define DMA_ADICR010 (DMA_CH10_ADICR)


#define DMA_CH10_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012154u)




#define DMA_CHCFGR010 (DMA_CH10_CHCFGR)


#define DMA_CH10_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001215Cu)




#define DMA_CHCSR010 (DMA_CH10_CHCSR)


#define DMA_CH10_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001214Cu)




#define DMA_DADR010 (DMA_CH10_DADR)


#define DMA_CH10_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012140u)




#define DMA_RDCRCR010 (DMA_CH10_RDCRCR)


#define DMA_CH10_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012148u)




#define DMA_SADR010 (DMA_CH10_SADR)


#define DMA_CH10_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012144u)




#define DMA_SDCRCR010 (DMA_CH10_SDCRCR)


#define DMA_CH10_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012158u)




#define DMA_SHADR010 (DMA_CH10_SHADR)


#define DMA_CH11_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012170u)




#define DMA_ADICR011 (DMA_CH11_ADICR)


#define DMA_CH11_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012174u)




#define DMA_CHCFGR011 (DMA_CH11_CHCFGR)


#define DMA_CH11_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001217Cu)




#define DMA_CHCSR011 (DMA_CH11_CHCSR)


#define DMA_CH11_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001216Cu)




#define DMA_DADR011 (DMA_CH11_DADR)


#define DMA_CH11_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012160u)




#define DMA_RDCRCR011 (DMA_CH11_RDCRCR)


#define DMA_CH11_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012168u)




#define DMA_SADR011 (DMA_CH11_SADR)


#define DMA_CH11_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012164u)




#define DMA_SDCRCR011 (DMA_CH11_SDCRCR)


#define DMA_CH11_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012178u)




#define DMA_SHADR011 (DMA_CH11_SHADR)


#define DMA_CH12_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012190u)




#define DMA_ADICR012 (DMA_CH12_ADICR)


#define DMA_CH12_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012194u)




#define DMA_CHCFGR012 (DMA_CH12_CHCFGR)


#define DMA_CH12_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001219Cu)




#define DMA_CHCSR012 (DMA_CH12_CHCSR)


#define DMA_CH12_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001218Cu)




#define DMA_DADR012 (DMA_CH12_DADR)


#define DMA_CH12_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012180u)




#define DMA_RDCRCR012 (DMA_CH12_RDCRCR)


#define DMA_CH12_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012188u)




#define DMA_SADR012 (DMA_CH12_SADR)


#define DMA_CH12_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012184u)




#define DMA_SDCRCR012 (DMA_CH12_SDCRCR)


#define DMA_CH12_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012198u)




#define DMA_SHADR012 (DMA_CH12_SHADR)


#define DMA_CH13_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF00121B0u)




#define DMA_ADICR013 (DMA_CH13_ADICR)


#define DMA_CH13_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF00121B4u)




#define DMA_CHCFGR013 (DMA_CH13_CHCFGR)


#define DMA_CH13_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF00121BCu)




#define DMA_CHCSR013 (DMA_CH13_CHCSR)


#define DMA_CH13_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF00121ACu)




#define DMA_DADR013 (DMA_CH13_DADR)


#define DMA_CH13_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF00121A0u)




#define DMA_RDCRCR013 (DMA_CH13_RDCRCR)


#define DMA_CH13_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF00121A8u)




#define DMA_SADR013 (DMA_CH13_SADR)


#define DMA_CH13_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF00121A4u)




#define DMA_SDCRCR013 (DMA_CH13_SDCRCR)


#define DMA_CH13_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF00121B8u)




#define DMA_SHADR013 (DMA_CH13_SHADR)


#define DMA_CH14_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF00121D0u)




#define DMA_ADICR014 (DMA_CH14_ADICR)


#define DMA_CH14_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF00121D4u)




#define DMA_CHCFGR014 (DMA_CH14_CHCFGR)


#define DMA_CH14_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF00121DCu)




#define DMA_CHCSR014 (DMA_CH14_CHCSR)


#define DMA_CH14_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF00121CCu)




#define DMA_DADR014 (DMA_CH14_DADR)


#define DMA_CH14_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF00121C0u)




#define DMA_RDCRCR014 (DMA_CH14_RDCRCR)


#define DMA_CH14_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF00121C8u)




#define DMA_SADR014 (DMA_CH14_SADR)


#define DMA_CH14_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF00121C4u)




#define DMA_SDCRCR014 (DMA_CH14_SDCRCR)


#define DMA_CH14_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF00121D8u)




#define DMA_SHADR014 (DMA_CH14_SHADR)


#define DMA_CH15_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF00121F0u)




#define DMA_ADICR015 (DMA_CH15_ADICR)


#define DMA_CH15_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF00121F4u)




#define DMA_CHCFGR015 (DMA_CH15_CHCFGR)


#define DMA_CH15_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF00121FCu)




#define DMA_CHCSR015 (DMA_CH15_CHCSR)


#define DMA_CH15_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF00121ECu)




#define DMA_DADR015 (DMA_CH15_DADR)


#define DMA_CH15_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF00121E0u)




#define DMA_RDCRCR015 (DMA_CH15_RDCRCR)


#define DMA_CH15_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF00121E8u)




#define DMA_SADR015 (DMA_CH15_SADR)


#define DMA_CH15_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF00121E4u)




#define DMA_SDCRCR015 (DMA_CH15_SDCRCR)


#define DMA_CH15_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF00121F8u)




#define DMA_SHADR015 (DMA_CH15_SHADR)


#define DMA_CH1_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012030u)




#define DMA_ADICR001 (DMA_CH1_ADICR)


#define DMA_CH1_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012034u)




#define DMA_CHCFGR001 (DMA_CH1_CHCFGR)


#define DMA_CH1_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001203Cu)




#define DMA_CHCSR001 (DMA_CH1_CHCSR)


#define DMA_CH1_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001202Cu)




#define DMA_DADR001 (DMA_CH1_DADR)


#define DMA_CH1_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012020u)




#define DMA_RDCRCR001 (DMA_CH1_RDCRCR)


#define DMA_CH1_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012028u)




#define DMA_SADR001 (DMA_CH1_SADR)


#define DMA_CH1_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012024u)




#define DMA_SDCRCR001 (DMA_CH1_SDCRCR)


#define DMA_CH1_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012038u)




#define DMA_SHADR001 (DMA_CH1_SHADR)


#define DMA_CH2_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012050u)




#define DMA_ADICR002 (DMA_CH2_ADICR)


#define DMA_CH2_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012054u)




#define DMA_CHCFGR002 (DMA_CH2_CHCFGR)


#define DMA_CH2_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001205Cu)




#define DMA_CHCSR002 (DMA_CH2_CHCSR)


#define DMA_CH2_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001204Cu)




#define DMA_DADR002 (DMA_CH2_DADR)


#define DMA_CH2_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012040u)




#define DMA_RDCRCR002 (DMA_CH2_RDCRCR)


#define DMA_CH2_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012048u)




#define DMA_SADR002 (DMA_CH2_SADR)


#define DMA_CH2_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012044u)




#define DMA_SDCRCR002 (DMA_CH2_SDCRCR)


#define DMA_CH2_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012058u)




#define DMA_SHADR002 (DMA_CH2_SHADR)


#define DMA_CH3_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012070u)




#define DMA_ADICR003 (DMA_CH3_ADICR)


#define DMA_CH3_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012074u)




#define DMA_CHCFGR003 (DMA_CH3_CHCFGR)


#define DMA_CH3_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001207Cu)




#define DMA_CHCSR003 (DMA_CH3_CHCSR)


#define DMA_CH3_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001206Cu)




#define DMA_DADR003 (DMA_CH3_DADR)


#define DMA_CH3_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012060u)




#define DMA_RDCRCR003 (DMA_CH3_RDCRCR)


#define DMA_CH3_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012068u)




#define DMA_SADR003 (DMA_CH3_SADR)


#define DMA_CH3_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012064u)




#define DMA_SDCRCR003 (DMA_CH3_SDCRCR)


#define DMA_CH3_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012078u)




#define DMA_SHADR003 (DMA_CH3_SHADR)


#define DMA_CH4_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012090u)




#define DMA_ADICR004 (DMA_CH4_ADICR)


#define DMA_CH4_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012094u)




#define DMA_CHCFGR004 (DMA_CH4_CHCFGR)


#define DMA_CH4_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001209Cu)




#define DMA_CHCSR004 (DMA_CH4_CHCSR)


#define DMA_CH4_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001208Cu)




#define DMA_DADR004 (DMA_CH4_DADR)


#define DMA_CH4_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012080u)




#define DMA_RDCRCR004 (DMA_CH4_RDCRCR)


#define DMA_CH4_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012088u)




#define DMA_SADR004 (DMA_CH4_SADR)


#define DMA_CH4_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012084u)




#define DMA_SDCRCR004 (DMA_CH4_SDCRCR)


#define DMA_CH4_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012098u)




#define DMA_SHADR004 (DMA_CH4_SHADR)


#define DMA_CH5_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF00120B0u)




#define DMA_ADICR005 (DMA_CH5_ADICR)


#define DMA_CH5_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF00120B4u)




#define DMA_CHCFGR005 (DMA_CH5_CHCFGR)


#define DMA_CH5_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF00120BCu)




#define DMA_CHCSR005 (DMA_CH5_CHCSR)


#define DMA_CH5_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF00120ACu)




#define DMA_DADR005 (DMA_CH5_DADR)


#define DMA_CH5_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF00120A0u)




#define DMA_RDCRCR005 (DMA_CH5_RDCRCR)


#define DMA_CH5_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF00120A8u)




#define DMA_SADR005 (DMA_CH5_SADR)


#define DMA_CH5_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF00120A4u)




#define DMA_SDCRCR005 (DMA_CH5_SDCRCR)


#define DMA_CH5_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF00120B8u)




#define DMA_SHADR005 (DMA_CH5_SHADR)


#define DMA_CH6_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF00120D0u)




#define DMA_ADICR006 (DMA_CH6_ADICR)


#define DMA_CH6_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF00120D4u)




#define DMA_CHCFGR006 (DMA_CH6_CHCFGR)


#define DMA_CH6_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF00120DCu)




#define DMA_CHCSR006 (DMA_CH6_CHCSR)


#define DMA_CH6_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF00120CCu)




#define DMA_DADR006 (DMA_CH6_DADR)


#define DMA_CH6_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF00120C0u)




#define DMA_RDCRCR006 (DMA_CH6_RDCRCR)


#define DMA_CH6_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF00120C8u)




#define DMA_SADR006 (DMA_CH6_SADR)


#define DMA_CH6_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF00120C4u)




#define DMA_SDCRCR006 (DMA_CH6_SDCRCR)


#define DMA_CH6_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF00120D8u)




#define DMA_SHADR006 (DMA_CH6_SHADR)


#define DMA_CH7_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF00120F0u)




#define DMA_ADICR007 (DMA_CH7_ADICR)


#define DMA_CH7_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF00120F4u)




#define DMA_CHCFGR007 (DMA_CH7_CHCFGR)


#define DMA_CH7_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF00120FCu)




#define DMA_CHCSR007 (DMA_CH7_CHCSR)


#define DMA_CH7_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF00120ECu)




#define DMA_DADR007 (DMA_CH7_DADR)


#define DMA_CH7_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF00120E0u)




#define DMA_RDCRCR007 (DMA_CH7_RDCRCR)


#define DMA_CH7_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF00120E8u)




#define DMA_SADR007 (DMA_CH7_SADR)


#define DMA_CH7_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF00120E4u)




#define DMA_SDCRCR007 (DMA_CH7_SDCRCR)


#define DMA_CH7_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF00120F8u)




#define DMA_SHADR007 (DMA_CH7_SHADR)


#define DMA_CH8_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012110u)




#define DMA_ADICR008 (DMA_CH8_ADICR)


#define DMA_CH8_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012114u)




#define DMA_CHCFGR008 (DMA_CH8_CHCFGR)


#define DMA_CH8_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001211Cu)




#define DMA_CHCSR008 (DMA_CH8_CHCSR)


#define DMA_CH8_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001210Cu)




#define DMA_DADR008 (DMA_CH8_DADR)


#define DMA_CH8_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012100u)




#define DMA_RDCRCR008 (DMA_CH8_RDCRCR)


#define DMA_CH8_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012108u)




#define DMA_SADR008 (DMA_CH8_SADR)


#define DMA_CH8_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012104u)




#define DMA_SDCRCR008 (DMA_CH8_SDCRCR)


#define DMA_CH8_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012118u)




#define DMA_SHADR008 (DMA_CH8_SHADR)


#define DMA_CH9_ADICR (*(volatile Ifx_DMA_CH_ADICR*)0xF0012130u)




#define DMA_ADICR009 (DMA_CH9_ADICR)


#define DMA_CH9_CHCFGR (*(volatile Ifx_DMA_CH_CHCFGR*)0xF0012134u)




#define DMA_CHCFGR009 (DMA_CH9_CHCFGR)


#define DMA_CH9_CHCSR (*(volatile Ifx_DMA_CH_CHCSR*)0xF001213Cu)




#define DMA_CHCSR009 (DMA_CH9_CHCSR)


#define DMA_CH9_DADR (*(volatile Ifx_DMA_CH_DADR*)0xF001212Cu)




#define DMA_DADR009 (DMA_CH9_DADR)


#define DMA_CH9_RDCRCR (*(volatile Ifx_DMA_CH_RDCRCR*)0xF0012120u)




#define DMA_RDCRCR009 (DMA_CH9_RDCRCR)


#define DMA_CH9_SADR (*(volatile Ifx_DMA_CH_SADR*)0xF0012128u)




#define DMA_SADR009 (DMA_CH9_SADR)


#define DMA_CH9_SDCRCR (*(volatile Ifx_DMA_CH_SDCRCR*)0xF0012124u)




#define DMA_SDCRCR009 (DMA_CH9_SDCRCR)


#define DMA_CH9_SHADR (*(volatile Ifx_DMA_CH_SHADR*)0xF0012138u)




#define DMA_SHADR009 (DMA_CH9_SHADR)


#define DMA_CLC (*(volatile Ifx_DMA_CLC*)0xF0010000u)


#define DMA_ERRINTR (*(volatile Ifx_DMA_ERRINTR*)0xF0011204u)


#define DMA_HRR0 (*(volatile Ifx_DMA_HRR*)0xF0011800u)




#define DMA_HRR000 (DMA_HRR0)


#define DMA_HRR1 (*(volatile Ifx_DMA_HRR*)0xF0011804u)




#define DMA_HRR001 (DMA_HRR1)


#define DMA_HRR10 (*(volatile Ifx_DMA_HRR*)0xF0011828u)




#define DMA_HRR010 (DMA_HRR10)


#define DMA_HRR11 (*(volatile Ifx_DMA_HRR*)0xF001182Cu)




#define DMA_HRR011 (DMA_HRR11)


#define DMA_HRR12 (*(volatile Ifx_DMA_HRR*)0xF0011830u)




#define DMA_HRR012 (DMA_HRR12)


#define DMA_HRR13 (*(volatile Ifx_DMA_HRR*)0xF0011834u)




#define DMA_HRR013 (DMA_HRR13)


#define DMA_HRR14 (*(volatile Ifx_DMA_HRR*)0xF0011838u)




#define DMA_HRR014 (DMA_HRR14)


#define DMA_HRR15 (*(volatile Ifx_DMA_HRR*)0xF001183Cu)




#define DMA_HRR015 (DMA_HRR15)


#define DMA_HRR2 (*(volatile Ifx_DMA_HRR*)0xF0011808u)




#define DMA_HRR002 (DMA_HRR2)


#define DMA_HRR3 (*(volatile Ifx_DMA_HRR*)0xF001180Cu)




#define DMA_HRR003 (DMA_HRR3)


#define DMA_HRR4 (*(volatile Ifx_DMA_HRR*)0xF0011810u)




#define DMA_HRR004 (DMA_HRR4)


#define DMA_HRR5 (*(volatile Ifx_DMA_HRR*)0xF0011814u)




#define DMA_HRR005 (DMA_HRR5)


#define DMA_HRR6 (*(volatile Ifx_DMA_HRR*)0xF0011818u)




#define DMA_HRR006 (DMA_HRR6)


#define DMA_HRR7 (*(volatile Ifx_DMA_HRR*)0xF001181Cu)




#define DMA_HRR007 (DMA_HRR7)


#define DMA_HRR8 (*(volatile Ifx_DMA_HRR*)0xF0011820u)




#define DMA_HRR008 (DMA_HRR8)


#define DMA_HRR9 (*(volatile Ifx_DMA_HRR*)0xF0011824u)




#define DMA_HRR009 (DMA_HRR9)


#define DMA_ID (*(volatile Ifx_DMA_ID*)0xF0010008u)


#define DMA_MEMCON (*(volatile Ifx_DMA_MEMCON*)0xF0010020u)


#define DMA_MODE0 (*(volatile Ifx_DMA_MODE*)0xF0011300u)


#define DMA_MODE1 (*(volatile Ifx_DMA_MODE*)0xF0011304u)


#define DMA_MODE2 (*(volatile Ifx_DMA_MODE*)0xF0011308u)


#define DMA_MODE3 (*(volatile Ifx_DMA_MODE*)0xF001130Cu)


#define DMA_OTSS (*(volatile Ifx_DMA_OTSS*)0xF0011200u)


#define DMA_PRR0 (*(volatile Ifx_DMA_PRR0*)0xF0011208u)


#define DMA_PRR1 (*(volatile Ifx_DMA_PRR1*)0xF001120Cu)


#define DMA_SUSACR0 (*(volatile Ifx_DMA_SUSACR*)0xF0011C00u)




#define DMA_SUSACR000 (DMA_SUSACR0)


#define DMA_SUSACR1 (*(volatile Ifx_DMA_SUSACR*)0xF0011C04u)




#define DMA_SUSACR001 (DMA_SUSACR1)


#define DMA_SUSACR10 (*(volatile Ifx_DMA_SUSACR*)0xF0011C28u)




#define DMA_SUSACR010 (DMA_SUSACR10)


#define DMA_SUSACR11 (*(volatile Ifx_DMA_SUSACR*)0xF0011C2Cu)




#define DMA_SUSACR011 (DMA_SUSACR11)


#define DMA_SUSACR12 (*(volatile Ifx_DMA_SUSACR*)0xF0011C30u)




#define DMA_SUSACR012 (DMA_SUSACR12)


#define DMA_SUSACR13 (*(volatile Ifx_DMA_SUSACR*)0xF0011C34u)




#define DMA_SUSACR013 (DMA_SUSACR13)


#define DMA_SUSACR14 (*(volatile Ifx_DMA_SUSACR*)0xF0011C38u)




#define DMA_SUSACR014 (DMA_SUSACR14)


#define DMA_SUSACR15 (*(volatile Ifx_DMA_SUSACR*)0xF0011C3Cu)




#define DMA_SUSACR015 (DMA_SUSACR15)


#define DMA_SUSACR2 (*(volatile Ifx_DMA_SUSACR*)0xF0011C08u)




#define DMA_SUSACR002 (DMA_SUSACR2)


#define DMA_SUSACR3 (*(volatile Ifx_DMA_SUSACR*)0xF0011C0Cu)




#define DMA_SUSACR003 (DMA_SUSACR3)


#define DMA_SUSACR4 (*(volatile Ifx_DMA_SUSACR*)0xF0011C10u)




#define DMA_SUSACR004 (DMA_SUSACR4)


#define DMA_SUSACR5 (*(volatile Ifx_DMA_SUSACR*)0xF0011C14u)




#define DMA_SUSACR005 (DMA_SUSACR5)


#define DMA_SUSACR6 (*(volatile Ifx_DMA_SUSACR*)0xF0011C18u)




#define DMA_SUSACR006 (DMA_SUSACR6)


#define DMA_SUSACR7 (*(volatile Ifx_DMA_SUSACR*)0xF0011C1Cu)




#define DMA_SUSACR007 (DMA_SUSACR7)


#define DMA_SUSACR8 (*(volatile Ifx_DMA_SUSACR*)0xF0011C20u)




#define DMA_SUSACR008 (DMA_SUSACR8)


#define DMA_SUSACR9 (*(volatile Ifx_DMA_SUSACR*)0xF0011C24u)




#define DMA_SUSACR009 (DMA_SUSACR9)


#define DMA_SUSENR0 (*(volatile Ifx_DMA_SUSENR*)0xF0011A00u)




#define DMA_SUSENR000 (DMA_SUSENR0)


#define DMA_SUSENR1 (*(volatile Ifx_DMA_SUSENR*)0xF0011A04u)




#define DMA_SUSENR001 (DMA_SUSENR1)


#define DMA_SUSENR10 (*(volatile Ifx_DMA_SUSENR*)0xF0011A28u)




#define DMA_SUSENR010 (DMA_SUSENR10)


#define DMA_SUSENR11 (*(volatile Ifx_DMA_SUSENR*)0xF0011A2Cu)




#define DMA_SUSENR011 (DMA_SUSENR11)


#define DMA_SUSENR12 (*(volatile Ifx_DMA_SUSENR*)0xF0011A30u)




#define DMA_SUSENR012 (DMA_SUSENR12)


#define DMA_SUSENR13 (*(volatile Ifx_DMA_SUSENR*)0xF0011A34u)




#define DMA_SUSENR013 (DMA_SUSENR13)


#define DMA_SUSENR14 (*(volatile Ifx_DMA_SUSENR*)0xF0011A38u)




#define DMA_SUSENR014 (DMA_SUSENR14)


#define DMA_SUSENR15 (*(volatile Ifx_DMA_SUSENR*)0xF0011A3Cu)




#define DMA_SUSENR015 (DMA_SUSENR15)


#define DMA_SUSENR2 (*(volatile Ifx_DMA_SUSENR*)0xF0011A08u)




#define DMA_SUSENR002 (DMA_SUSENR2)


#define DMA_SUSENR3 (*(volatile Ifx_DMA_SUSENR*)0xF0011A0Cu)




#define DMA_SUSENR003 (DMA_SUSENR3)


#define DMA_SUSENR4 (*(volatile Ifx_DMA_SUSENR*)0xF0011A10u)




#define DMA_SUSENR004 (DMA_SUSENR4)


#define DMA_SUSENR5 (*(volatile Ifx_DMA_SUSENR*)0xF0011A14u)




#define DMA_SUSENR005 (DMA_SUSENR5)


#define DMA_SUSENR6 (*(volatile Ifx_DMA_SUSENR*)0xF0011A18u)




#define DMA_SUSENR006 (DMA_SUSENR6)


#define DMA_SUSENR7 (*(volatile Ifx_DMA_SUSENR*)0xF0011A1Cu)




#define DMA_SUSENR007 (DMA_SUSENR7)


#define DMA_SUSENR8 (*(volatile Ifx_DMA_SUSENR*)0xF0011A20u)




#define DMA_SUSENR008 (DMA_SUSENR8)


#define DMA_SUSENR9 (*(volatile Ifx_DMA_SUSENR*)0xF0011A24u)




#define DMA_SUSENR009 (DMA_SUSENR9)


#define DMA_TIME (*(volatile Ifx_DMA_TIME*)0xF0011210u)


#define DMA_TSR0 (*(volatile Ifx_DMA_TSR*)0xF0011E00u)




#define DMA_TSR000 (DMA_TSR0)


#define DMA_TSR1 (*(volatile Ifx_DMA_TSR*)0xF0011E04u)




#define DMA_TSR001 (DMA_TSR1)


#define DMA_TSR10 (*(volatile Ifx_DMA_TSR*)0xF0011E28u)




#define DMA_TSR010 (DMA_TSR10)


#define DMA_TSR11 (*(volatile Ifx_DMA_TSR*)0xF0011E2Cu)




#define DMA_TSR011 (DMA_TSR11)


#define DMA_TSR12 (*(volatile Ifx_DMA_TSR*)0xF0011E30u)




#define DMA_TSR012 (DMA_TSR12)


#define DMA_TSR13 (*(volatile Ifx_DMA_TSR*)0xF0011E34u)




#define DMA_TSR013 (DMA_TSR13)


#define DMA_TSR14 (*(volatile Ifx_DMA_TSR*)0xF0011E38u)




#define DMA_TSR014 (DMA_TSR14)


#define DMA_TSR15 (*(volatile Ifx_DMA_TSR*)0xF0011E3Cu)




#define DMA_TSR015 (DMA_TSR15)


#define DMA_TSR2 (*(volatile Ifx_DMA_TSR*)0xF0011E08u)




#define DMA_TSR002 (DMA_TSR2)


#define DMA_TSR3 (*(volatile Ifx_DMA_TSR*)0xF0011E0Cu)




#define DMA_TSR003 (DMA_TSR3)


#define DMA_TSR4 (*(volatile Ifx_DMA_TSR*)0xF0011E10u)




#define DMA_TSR004 (DMA_TSR4)


#define DMA_TSR5 (*(volatile Ifx_DMA_TSR*)0xF0011E14u)




#define DMA_TSR005 (DMA_TSR5)


#define DMA_TSR6 (*(volatile Ifx_DMA_TSR*)0xF0011E18u)




#define DMA_TSR006 (DMA_TSR6)


#define DMA_TSR7 (*(volatile Ifx_DMA_TSR*)0xF0011E1Cu)




#define DMA_TSR007 (DMA_TSR7)


#define DMA_TSR8 (*(volatile Ifx_DMA_TSR*)0xF0011E20u)




#define DMA_TSR008 (DMA_TSR8)


#define DMA_TSR9 (*(volatile Ifx_DMA_TSR*)0xF0011E24u)




#define DMA_TSR009 (DMA_TSR9)



#endif
