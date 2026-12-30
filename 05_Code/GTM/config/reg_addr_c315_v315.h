#ifndef REG_ADDR_C315_V1315_H
#define REG_ADDR_C315_V1315_H
/*===========================================================================*/
/* FILE: reg_addr_c315_v315.h                                                */
/*===========================================================================*/
/*  Copyright, Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights reserved           */
/*  Zhuoyun Confidential                                                      */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This module defines the GTM register addresses for configuration 315      */
/* and version 3.1.5+.                                                       */
/*===========================================================================*/
#include	"ct_config_init.h"

#if ( MICRO_SUPPLIER == INFINEON )
#	define	CT_GTM_BASE_ADDR	(uint32_t)0xf0100000
#elif ( MICRO_SUPPLIER == ST_MICROELECTRONICS )
#	define  CT_GTM_BASE_ADDR	(uint32_t)0xffd00000
#elif ( MICRO_SUPPLIER == RENESAS )
#	define  CT_GTM_BASE_ADDR	(uint32_t)0xff800000
#else
#	error PLEASE define MICRO_SUPPLIER in ct_config_init.h
#endif

#define ADDR_GTM_REV             	(uint32_t)(CT_GTM_BASE_ADDR+0x00000000)  // GTM Version Control Register
#define ADDR_GTM_RST             	(uint32_t)(CT_GTM_BASE_ADDR+0x00000004)  // GTM Global Reset Register
#define ADDR_GTM_CTRL            	(uint32_t)(CT_GTM_BASE_ADDR+0x00000008)  // GTM Global Control Register
#define ADDR_GTM_AEI_ADDR_XPT    	(uint32_t)(CT_GTM_BASE_ADDR+0x0000000c)  // GTM AEI Timeout Exception Address Register
#define ADDR_GTM_IRQ_NOTIFY      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000010)  // GTM Interrupt Notification Register
#define ADDR_GTM_IRQ_EN          	(uint32_t)(CT_GTM_BASE_ADDR+0x00000014)  // GTM Interrupt Enable Register
#define ADDR_GTM_IRQ_FORCINT     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000018)  // GTM Software Interrupt Generation Register
#define ADDR_GTM_IRQ_MODE        	(uint32_t)(CT_GTM_BASE_ADDR+0x0000001c)  // GTM Top Level Interrupts Mode Selection
#define ADDR_GTM_EIRQ_EN            (uint32_t)(CT_GTM_BASE_ADDR+0x00000020)  // GTM Error Interrupt Enable Register
#define ADDR_GTM_HW_CONF            (uint32_t)(CT_GTM_BASE_ADDR+0x00000024)  // GTM Hardware Configuration
#define ADDR_GTM_CFG                (uint32_t)(CT_GTM_BASE_ADDR+0x00000028)  // GTM Configuration
#define ADDR_GTM_AEI_STA_XPT    	(uint32_t)(CT_GTM_BASE_ADDR+0x0000002c)  // GTM AEI Timeout Exception Address Register
#define ADDR_GTM_BRIDGE_MODE    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000030)  // GTM Bridge Mode
#define ADDR_GTM_BRIDGE_PTR1     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000034)  // GTM AEI bridge pointer 1 register
#define ADDR_GTM_BRIDGE_PTR2     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000038)  // GTM AEI bridge pointer 2 register
#define ADDR_MCS_AEM_DIS     	    (uint32_t)(CT_GTM_BASE_ADDR+0x0000003C)  // GTM MCS master port disable register

#define ADDR_GTM_CLS_CLK_CFG        (uint32_t)(CT_GTM_BASE_ADDR+0x000000B0)  // GTM Cluster Clock Configuration

/**********************************  TBU ********************************************/

#define ADDR_GTM_TBU_CHEN        	(uint32_t)(CT_GTM_BASE_ADDR+0x00000100)  // TBU Global Channel Enable Register
#define ADDR_GTM_TBU_CH0_CTRL    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000104)  // TBU Channel 0 Control Register
#define ADDR_GTM_TBU_CH0_BASE    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000108)  // TBU Channel 0 Base Register
#define ADDR_GTM_TBU_CH1_CTRL    	(uint32_t)(CT_GTM_BASE_ADDR+0x0000010c)  // TBU Channel 1 Control Register
#define ADDR_GTM_TBU_CH1_BASE    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000110)  // TBU Channel 1 Base Register
#define ADDR_GTM_TBU_CH2_CTRL    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000114)  // TBU Channel 2 Control Register
#define ADDR_GTM_TBU_CH2_BASE    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000118)  // TBU Channel 2 Base Register
#define ADDR_GTM_TBU_CH3_CTRL    	(uint32_t)(CT_GTM_BASE_ADDR+0x0000011C)  // TBU Channel 3 Control Register
#define ADDR_GTM_TBU_CH3_BASE    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000120)  // TBU Channel 3 Base Register
#define ADDR_GTM_TBU_CH3_BASE_MARK	(uint32_t)(CT_GTM_BASE_ADDR+0x00000124)  // TBU Channel 3 Modulo Value
#define ADDR_GTM_TBU_CH3_BASE_CAPTURE (uint32_t)(CT_GTM_BASE_ADDR+0x00000128)  // TBU Channel 3 Base Captured

/**********************************  MON ********************************************/

#define ADDR_GTM_MON_STATUS      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000180)  // Monitor Status Register
#define ADDR_GTM_MON_ACTIVITY_0  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000184)  // Monitor Activity Register 0
#define ADDR_GTM_MON_ACTIVITY_1  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000188)  // Monitor Activity Register 1
#define ADDR_GTM_MON_ACTIVITY_MCS0 	(uint32_t)(CT_GTM_BASE_ADDR+0x0000018C)  // Monitor Activity Register from MCS 0
#define ADDR_GTM_MON_ACTIVITY_MCS1 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000190)  // Monitor Activity Register from MCS 1
#define ADDR_GTM_MON_ACTIVITY_MCS2 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000194)  // Monitor Activity Register from MCS 2
#define ADDR_GTM_MON_ACTIVITY_MCS3 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000198)  // Monitor Activity Register from MCS 3
#define ADDR_GTM_MON_ACTIVITY_MCS4 	(uint32_t)(CT_GTM_BASE_ADDR+0x0000019C)  // Monitor Activity Register from MCS 4
#define ADDR_GTM_MON_ACTIVITY_MCS5 	(uint32_t)(CT_GTM_BASE_ADDR+0x000001A0)  // Monitor Activity Register from MCS 5
#define ADDR_GTM_MON_ACTIVITY_MCS6 	(uint32_t)(CT_GTM_BASE_ADDR+0x000001A4)  // Monitor Activity Register from MCS 6
#define ADDR_GTM_MON_ACTIVITY_MCS7 	(uint32_t)(CT_GTM_BASE_ADDR+0x000001A8)  // Monitor Activity Register from MCS 7
#define ADDR_GTM_MON_ACTIVITY_MCS8 	(uint32_t)(CT_GTM_BASE_ADDR+0x000001AC)  // Monitor Activity Register from MCS 8
#define ADDR_GTM_MON_ACTIVITY_MCS9 	(uint32_t)(CT_GTM_BASE_ADDR+0x000001B0)  // Monitor Activity Register from MCS 9

/**********************************  CMP ********************************************/

#define ADDR_GTM_CMP_EN          	(uint32_t)(CT_GTM_BASE_ADDR+0x00000200)  // CMP Comparator Enable Register
#define ADDR_GTM_CMP_IRQ_NOTIFY  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000204)  // CMP Event Notification Register
#define ADDR_GTM_CMP_IRQ_EN      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000208)  // CMP Interrupt Enable Register
#define ADDR_GTM_CMP_IRQ_FORCINT 	(uint32_t)(CT_GTM_BASE_ADDR+0x0000020c)  // CMP Interrupt Force Register
#define ADDR_GTM_CMP_IRQ_MODE    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000210)  // CMP IRQ Mode Configuration Register
#define ADDR_GTM_CMP_EIRQ_EN    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000214)  // CMP IRQ Channel Error Enable Register

/**********************************  ARU ********************************************/

#define ADDR_GTM_ARU_ACCESS         (uint32_t)(CT_GTM_BASE_ADDR+0x00000280)  //  ARU access register
#define ADDR_GTM_ARU_DATA_H         (uint32_t)(CT_GTM_BASE_ADDR+0x00000284)  //  ARU access register upper data word
#define ADDR_GTM_ARU_DATA_L         (uint32_t)(CT_GTM_BASE_ADDR+0x00000288)  //  ARU access register lower data word
#define ADDR_GTM_ARU_DBG_ACCESS0    (uint32_t)(CT_GTM_BASE_ADDR+0x0000028C)  //  ARU debug access channel 0
#define ADDR_GTM_ARU_DBG_DATA0_H    (uint32_t)(CT_GTM_BASE_ADDR+0x00000290)  //  ARU debug access 0 transfer register upper data word
#define ADDR_GTM_ARU_DBG_DATA0_L    (uint32_t)(CT_GTM_BASE_ADDR+0x00000294)  //  ARU debug access 0 transfer register lower data word
#define ADDR_GTM_ARU_DBG_ACCESS1    (uint32_t)(CT_GTM_BASE_ADDR+0x00000298)  //  ARU debug access channel 1
#define ADDR_GTM_ARU_DBG_DATA1_H    (uint32_t)(CT_GTM_BASE_ADDR+0x0000029C)  //  ARU debug access 1 transfer register upper data word
#define ADDR_GTM_ARU_DBG_DATA1_L    (uint32_t)(CT_GTM_BASE_ADDR+0x000002A0)  //  ARU debug access 1 transfer register lower data word
#define ADDR_GTM_ARU_IRQ_NOTIFY     (uint32_t)(CT_GTM_BASE_ADDR+0x000002A4)  //  ARU interrupt notification register
#define ADDR_GTM_ARU_IRQ_EN         (uint32_t)(CT_GTM_BASE_ADDR+0x000002A8)  //  ARU interrupt enable register
#define ADDR_GTM_ARU_IRQ_FORCINT    (uint32_t)(CT_GTM_BASE_ADDR+0x000002AC)  //  ARU force interrupt register
#define ADDR_GTM_ARU_IRQ_MODE       (uint32_t)(CT_GTM_BASE_ADDR+0x000002B0)  //  ARU interrupt mode register
#define ADDR_GTM_ARU_CADDR_END      (uint32_t)(CT_GTM_BASE_ADDR+0x000002B4)  //  ARU caddr counter value
#define ADDR_GTM_ARU_CTRL           (uint32_t)(CT_GTM_BASE_ADDR+0x000002BC)  //  ARU enable dynamic routing
#define ADDR_GTM_ARU_0_DYN_CTRL           (uint32_t)(CT_GTM_BASE_ADDR+0x000002C0)  //  ARU 0 dynamic routing control register
#define ADDR_GTM_ARU_1_DYN_CTRL           (uint32_t)(CT_GTM_BASE_ADDR+0x000002C4)  //  ARU 1 dynamic routing control register
#define ADDR_GTM_ARU_0_DYN_ROUTE_LOW      (uint32_t)(CT_GTM_BASE_ADDR+0x000002C8)  //  ARU 0 lower bits of CYN_ROUTE register
#define ADDR_GTM_ARU_1_DYN_ROUTE_LOW      (uint32_t)(CT_GTM_BASE_ADDR+0x000002CC)  //  ARU 1 lower bits of CYN_ROUTE register
#define ADDR_GTM_ARU_0_DYN_ROUTE_HIGH     (uint32_t)(CT_GTM_BASE_ADDR+0x000002D0)  //  ARU 0 higher bits of DYN_ROUTE register
#define ADDR_GTM_ARU_1_DYN_ROUTE_HIGH     (uint32_t)(CT_GTM_BASE_ADDR+0x000002D4)  //  ARU 1 higher bits of DYN_ROUTE register
#define ADDR_GTM_ARU_0_DYN_ROUTE_SR_LOW   (uint32_t)(CT_GTM_BASE_ADDR+0x000002D8)  //  ARU 0 shadow register for ARU_0_DYN_ROUTE_LOW
#define ADDR_GTM_ARU_1_DYN_ROUTE_SR_LOW   (uint32_t)(CT_GTM_BASE_ADDR+0x000002DC)  //  ARU 1 shadow register for ARU_1_DYN_ROUTE_LOW
#define ADDR_GTM_ARU_0_DYN_ROUTE_SR_HIGH  (uint32_t)(CT_GTM_BASE_ADDR+0x000002E0)  //  ARU 0 shadow register for ARU_0_DYN_ROUte_higH
#define ADDR_GTM_ARU_1_DYN_ROUTE_SR_HIGH  (uint32_t)(CT_GTM_BASE_ADDR+0x000002E4)  //  ARU 1 shadow register for ARU_1_DYN_ROUte_higH
#define ADDR_GTM_ARU_0_DYN_RDADDR         (uint32_t)(CT_GTM_BASE_ADDR+0x000002E8)  //  ARU 0 read ID for dynamic routing
#define ADDR_GTM_ARU_1_DYN_RDADDR         (uint32_t)(CT_GTM_BASE_ADDR+0x000002EC)  //  ARU 1 read ID for dynamic routing
#define ADDR_GTM_ARU_CADDR          (uint32_t)(CT_GTM_BASE_ADDR+0x000002FC)  //  ARU enable dynamic t]routing

/**********************************  CMU ********************************************/

#define ADDR_GTM_CMU_CLK_EN      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000300)  // CMU Clock Enable Register
#define ADDR_GTM_CMU_GCLK_NUM    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000304)  // CMU Global Clock Control Numerator Register
#define ADDR_GTM_CMU_GCLK_DEN    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000308)  // CMU Global Clock Control Denominator Register
#define ADDR_GTM_CMU_CLK_0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000030c)  // CMU Control For Clock Source 0 Register
#define ADDR_GTM_CMU_CLK_1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000310)  // CMU Control For Clock Source 1 Register
#define ADDR_GTM_CMU_CLK_2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000314)  // CMU Control For Clock Source 2 Register
#define ADDR_GTM_CMU_CLK_3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000318)  // CMU Control For Clock Source 3 Register
#define ADDR_GTM_CMU_CLK_4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000031c)  // CMU Control For Clock Source 4 Register
#define ADDR_GTM_CMU_CLK_5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000320)  // CMU Control For Clock Source 5 Register
#define ADDR_GTM_CMU_CLK_6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000324)  // CMU Control For Clock Source 6 Register
#define ADDR_GTM_CMU_CLK_7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000328)  // CMU Control For Clock Source 7 Register
#define ADDR_GTM_CMU_ECLK_0_NUM  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000032c)  // CMU External Clock 0 Control Numerator Register
#define ADDR_GTM_CMU_ECLK_0_DEN  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000330)  // CMU External Clock 0 Control Denominator Register
#define ADDR_GTM_CMU_ECLK_1_NUM  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000334)  // CMU External Clock 1 Control Numerator Register
#define ADDR_GTM_CMU_ECLK_1_DEN  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000338)  // CMU External Clock 1 Control Denominator Register
#define ADDR_GTM_CMU_ECLK_2_NUM  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000033c)  // CMU External Clock 2 Control Numerator Register
#define ADDR_GTM_CMU_ECLK_2_DEN  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000340)  // CMU External Clock 2 Control Denominator Register
#define ADDR_GTM_CMU_FXCLK_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000344)  // CMU Control FXCLK sub-unit input clock
#define ADDR_GTM_CMU_GLB_CTRL       (uint32_t)(CT_GTM_BASE_ADDR+0x00000348)  // CMU Synchronizing  and clock source
#define ADDR_GTM_CMU_CLK_CTRL       (uint32_t)(CT_GTM_BASE_ADDR+0x0000034C)  // CMU Control for clock source selection

/**********************************  BRC ********************************************/

#define ADDR_GTM_BRC_SRC_0_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000400)  // BRC Source 0 ARU Address Register
#define ADDR_GTM_BRC_SRC_0_DEST    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000404)  // BRC Source 0 Destination Register
#define ADDR_GTM_BRC_SRC_1_ADDR    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000408)  // BRC Source 1 ARU Address Register
#define ADDR_GTM_BRC_SRC_1_DEST     (uint32_t)(CT_GTM_BASE_ADDR+0x0000040C)  // BRC Source 1 Destination Register
#define ADDR_GTM_BRC_SRC_2_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000410)  // BRC Source 2 ARU Address Register
#define ADDR_GTM_BRC_SRC_2_DEST    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000414)  // BRC Source 2 Destination Register
#define ADDR_GTM_BRC_SRC_3_ADDR    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000418)  // BRC Source 3 ARU Address Register
#define ADDR_GTM_BRC_SRC_3_DEST     (uint32_t)(CT_GTM_BASE_ADDR+0x0000041C)  // BRC Source 3 Destination Register
#define ADDR_GTM_BRC_SRC_4_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000420)  // BRC Source 4 ARU Address Register
#define ADDR_GTM_BRC_SRC_4_DEST    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000424)  // BRC Source 4 Destination Register
#define ADDR_GTM_BRC_SRC_5_ADDR    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000428)  // BRC Source 5 ARU Address Register
#define ADDR_GTM_BRC_SRC_5_DEST     (uint32_t)(CT_GTM_BASE_ADDR+0x0000042C)  // BRC Source 5 Destination Register
#define ADDR_GTM_BRC_SRC_6_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000430)  // BRC Source 6 ARU Address Register
#define ADDR_GTM_BRC_SRC_6_DEST    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000434)  // BRC Source 6 Destination Register
#define ADDR_GTM_BRC_SRC_7_ADDR    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000438)  // BRC Source 7 ARU Address Register
#define ADDR_GTM_BRC_SRC_7_DEST     (uint32_t)(CT_GTM_BASE_ADDR+0x0000043C)  // BRC Source 7 Destination Register
#define ADDR_GTM_BRC_SRC_8_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000440)  // BRC Source 8 ARU Address Register
#define ADDR_GTM_BRC_SRC_8_DEST    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000444)  // BRC Source 8 Destination Register
#define ADDR_GTM_BRC_SRC_9_ADDR    	(uint32_t)(CT_GTM_BASE_ADDR+0x00000448)  // BRC Source 9 ARU Address Register
#define ADDR_GTM_BRC_SRC_9_DEST     (uint32_t)(CT_GTM_BASE_ADDR+0x0000044C)  // BRC Source 9 Destination Register
#define ADDR_GTM_BRC_SRC_10_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000450)  // BRC Source 10 ARU Address Register
#define ADDR_GTM_BRC_SRC_10_DEST   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000454)  // BRC Source 10 Destination Register
#define ADDR_GTM_BRC_SRC_11_ADDR   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000458)  // BRC Source 11 ARU Address Register
#define ADDR_GTM_BRC_SRC_11_DEST    (uint32_t)(CT_GTM_BASE_ADDR+0x0000045C)  // BRC Source 11 Destination Register
#define ADDR_GTM_BRC_IRQ_NOTIFY     (uint32_t)(CT_GTM_BASE_ADDR+0x00000460)  // BRC IRQ Notify Register
#define ADDR_GTM_BRC_IRQ_EN         (uint32_t)(CT_GTM_BASE_ADDR+0x00000464)  // BRC IRQ Enable Register
#define ADDR_GTM_BRC_IRQ_FORCINT    (uint32_t)(CT_GTM_BASE_ADDR+0x00000468)  // BRC IRQ Force interrupt Register
#define ADDR_GTM_BRC_IRQ_MODE       (uint32_t)(CT_GTM_BASE_ADDR+0x0000046C)  // BRC IRQ Mode Register
#define ADDR_GTM_BRC_RST            (uint32_t)(CT_GTM_BASE_ADDR+0x00000470)  // BRC Reset Register
#define ADDR_GTM_BRC_EIRQ_EN        (uint32_t)(CT_GTM_BASE_ADDR+0x00000474)  // BRC Error IRQ Enable

/**********************************  ICM ********************************************/

#define ADDR_GTM_ICM_IRQG_0      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000600)  // GTM Infrastructure Interrupt Group
#define ADDR_GTM_ICM_IRQG_1      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000604)  // GTM DPLL Interrupt Group
#define ADDR_GTM_ICM_IRQG_2      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000608)  // TIM 0-3 Interrupt Group
#define ADDR_GTM_ICM_IRQG_3      	(uint32_t)(CT_GTM_BASE_ADDR+0x0000060C)  // TIM 4-7 Interrupt Group
#define ADDR_GTM_ICM_IRQG_4      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000610)  // MCS 0-3 Interrupt Group
#define ADDR_GTM_ICM_IRQG_5      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000614)  // MCS 4-6 Interrupt Group
#define ADDR_GTM_ICM_IRQG_6      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000618)  // TOM 0-1 Interrupt Group
#define ADDR_GTM_ICM_IRQG_7      	(uint32_t)(CT_GTM_BASE_ADDR+0x0000061c)  // TOM 2-3 Interrupt Group
#define ADDR_GTM_ICM_IRQG_8      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000620)  // TOM 4-5 Interrupt Group
#define ADDR_GTM_ICM_IRQG_9      	(uint32_t)(CT_GTM_BASE_ADDR+0x00000624)  // ATOM 0-3 Interrupt Group
#define ADDR_GTM_ICM_IRQG_10     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000628)  // ATOM 4-7 Interrupt Group
#define ADDR_GTM_ICM_IRQG_11      	(uint32_t)(CT_GTM_BASE_ADDR+0x0000062c)  // ATOM 8-11 Interrupt Group
#define ADDR_GTM_ICM_IRQG_MEI     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000630)  // Module Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_CEI0     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000634)  // Channel Error Interrupt Group 0
#define ADDR_GTM_ICM_IRQG_CEI1     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000638)  // Channel Error Interrupt Group 1
#define ADDR_GTM_ICM_IRQG_CEI2     	(uint32_t)(CT_GTM_BASE_ADDR+0x0000063C)  // Channel Error Interrupt Group 2
#define ADDR_GTM_ICM_IRQG_CEI3     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000640)  // Channel Error Interrupt Group 3
#define ADDR_GTM_ICM_IRQG_CEI4     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000644)  // Channel Error Interrupt Group 4
#define ADDR_GTM_ICM_IRQG_MCS0_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000664)  // MCS0 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS1_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000668)  // MCS1 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS2_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x0000066C)  // MCS2 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS3_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000670)  // MCS3 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS4_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000674)  // MCS4 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS5_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000678)  // MCS5 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS6_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x0000067C)  // MCS6 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS7_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000680)  // MCS7 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS8_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000684)  // MCS8 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS9_CEI 	(uint32_t)(CT_GTM_BASE_ADDR+0x00000688)  // MCS9 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_PSM_0_CEI (uint32_t)(CT_GTM_BASE_ADDR+0x000006A4)  // PSM0 Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_SPE_CEI   (uint32_t)(CT_GTM_BASE_ADDR+0x000006B4)  // SPE Channel Error Interrupt Group
#define ADDR_GTM_ICM_IRQG_CLS_0_MEI (uint32_t)(CT_GTM_BASE_ADDR+0x00000710)  // Module Error Interrupt Group 0
#define ADDR_GTM_ICM_IRQG_CLS_1_MEI (uint32_t)(CT_GTM_BASE_ADDR+0x00000714)  // Module Error Interrupt Group 1
#define ADDR_GTM_ICM_IRQG_CLS_2_MEI (uint32_t)(CT_GTM_BASE_ADDR+0x00000718)  // Module Error Interrupt Group 2
#define ADDR_GTM_ICM_IRQG_MCS0_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000720)  // MCS0 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS1_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000724)  // MCS1 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS2_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000728)  // MCS2 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS3_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x0000072C)  // MCS3 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS4_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000730)  // MCS4 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS5_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000734)  // MCS5 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS6_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000738)  // MCS6 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS7_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x0000073C)  // MCS7 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS8_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000740)  // MCS8 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_MCS9_CI   (uint32_t)(CT_GTM_BASE_ADDR+0x00000744)  // MCS9 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_PSM_0_CI  (uint32_t)(CT_GTM_BASE_ADDR+0x00000760)  // PSM0 Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_SPE_CI    (uint32_t)(CT_GTM_BASE_ADDR+0x00000770)  // SPE Channel Interrupt Group
#define ADDR_GTM_ICM_IRQG_ATOM_0_CI (uint32_t)(CT_GTM_BASE_ADDR+0x00000790)  // ATOM Channel Interrupt Group 0
#define ADDR_GTM_ICM_IRQG_ATOM_1_CI (uint32_t)(CT_GTM_BASE_ADDR+0x00000794)  // ATOM Channel Interrupt Group 1
#define ADDR_GTM_ICM_IRQG_ATOM_2_CI (uint32_t)(CT_GTM_BASE_ADDR+0x00000798)  // ATOM Channel Interrupt Group 2
#define ADDR_GTM_ICM_IRQG_TOM_0_CI  (uint32_t)(CT_GTM_BASE_ADDR+0x000007A0)  // TOM Channel Interrupt Group 0
#define ADDR_GTM_ICM_IRQG_TOM_1_CI  (uint32_t)(CT_GTM_BASE_ADDR+0x000007A4)  // TOM Channel Interrupt Group 1
#define ADDR_GTM_ICM_IRQG_TOM_2_CI  (uint32_t)(CT_GTM_BASE_ADDR+0x000007A8)  // TOM Channel Interrupt Group 2

/**********************************  SPE  *******************************************/

#define ADDR_GTM_SPE0_CTRL_STAT  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000800)  // SPE0 Control Status Register
#define ADDR_GTM_SPE0_PAT        	(uint32_t)(CT_GTM_BASE_ADDR+0x00000804)  // SPE0 Input Pattern Definition Register
#define ADDR_GTM_SPE0_OUT_PAT0   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000808)  // SPE0 Output Definition Register r0
#define ADDR_GTM_SPE0_OUT_PAT1   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000080c)  // SPE0 Output Definition Register r1
#define ADDR_GTM_SPE0_OUT_PAT2   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000810)  // SPE0 Output Definition Register r2
#define ADDR_GTM_SPE0_OUT_PAT3   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000814)  // SPE0 Output Definition Register r3
#define ADDR_GTM_SPE0_OUT_PAT4   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000818)  // SPE0 Output Definition Register r4
#define ADDR_GTM_SPE0_OUT_PAT5   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000081c)  // SPE0 Output Definition Register r5
#define ADDR_GTM_SPE0_OUT_PAT6   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000820)  // SPE0 Output Definition Register r6
#define ADDR_GTM_SPE0_OUT_PAT7   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000824)  // SPE0 Output Definition Register r7
#define ADDR_GTM_SPE0_OUT_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000828)  // SPE0 Output Control Register
#define ADDR_GTM_SPE0_IRQ_NOTIFY 	(uint32_t)(CT_GTM_BASE_ADDR+0x0000082c)  // SPE0 Interrupt Notification Register
#define ADDR_GTM_SPE0_IRQ_EN     	(uint32_t)(CT_GTM_BASE_ADDR+0x00000830)  // SPE0 Interrupt Enable Register
#define ADDR_GTM_SPE0_IRQ_FORCINT	(uint32_t)(CT_GTM_BASE_ADDR+0x00000834)  // SPE0 Interrupt Generation by Software
#define ADDR_GTM_SPE0_IRQ_MODE   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000838)  // SPE0 IRQ Mode Configuration Register
#define ADDR_GTM_SPE0_EIRQ_EN   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000083C)  // SPE0 Error Interrupt Enable Register
#define ADDR_GTM_SPE0_REV_CNT   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000840)  // SPE0 Input Revolution Counter
#define ADDR_GTM_SPE0_REV_CMP   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000844)  // SPE0 Revolution Counter Compare Value
#define ADDR_GTM_SPE0_CTRL_STAT2   	(uint32_t)(CT_GTM_BASE_ADDR+0x00000848)  // SPE0 Control Status Register 2
#define ADDR_GTM_SPE0_CMD       	(uint32_t)(CT_GTM_BASE_ADDR+0x0000084C)  // SPE0 Command Register

#define ADDR_GTM_SPE1_CTRL_STAT  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000880)  // SPE1 Control Status Register
#define ADDR_GTM_SPE2_CTRL_STAT  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000900)  // SPE2 Control Status Register
#define ADDR_GTM_SPE3_CTRL_STAT  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000980)  // SPE3 Control Status Register
#define ADDR_GTM_SPE4_CTRL_STAT  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000A00)  // SPE4 Control Status Register
#define ADDR_GTM_SPE5_CTRL_STAT  	(uint32_t)(CT_GTM_BASE_ADDR+0x00000A80)  // SPE5 Control Status Register

/**********************************  MAP ********************************************/

#define ADDR_GTM_MAP_CTRL        	(uint32_t)(CT_GTM_BASE_ADDR+0x00000f00)  // MAP Control Register

/**********************************  MCFG *******************************************/

#define ADDR_GTM_MCFG_CTRL          (uint32_t)(CT_GTM_BASE_ADDR+0x00000f40)  // Memory Configuration Layout Register

/**********************************  TIM  *******************************************/

#define ADDR_GTM_TIM0_CH0_GPR0   	    (uint32_t)(CT_GTM_BASE_ADDR+0x00001000)  // TIM0 Channel 0 General Purpose 0 Register
#define ADDR_GTM_TIM0_CH0_GPR1       	(uint32_t)(CT_GTM_BASE_ADDR+0x00001004)  // TIM0 Channel 0 General Purpose 1 Register
#define ADDR_GTM_TIM0_CH0_CNT        	(uint32_t)(CT_GTM_BASE_ADDR+0x00001008)  // TIM0 Channel 0 SMU Counter Register
#define ADDR_GTM_TIM0_CH0_ECNT        	(uint32_t)(CT_GTM_BASE_ADDR+0x0000100C)  // new
#define ADDR_GTM_TIM0_CH0_CNTS       	(uint32_t)(CT_GTM_BASE_ADDR+0x00001010)  // TIM0 Channel 0 SMU Shadow Counter Register
#define ADDR_GTM_TIM0_CH0_TDUC        	(uint32_t)(CT_GTM_BASE_ADDR+0x00001014)  // new
#define ADDR_GTM_TIM0_CH0_TDUV        	(uint32_t)(CT_GTM_BASE_ADDR+0x00001018)  // new
#define ADDR_GTM_TIM0_CH0_FLT_RE 	    (uint32_t)(CT_GTM_BASE_ADDR+0x0000101C)  // GTM_TIM0 Channel 0 Filter Parameter 0 Register
#define ADDR_GTM_TIM0_CH0_FLT_FE 	    (uint32_t)(CT_GTM_BASE_ADDR+0x00001020)  // TIM0 Channel 0 Filter Parameter 1 Register
#define ADDR_GTM_TIM0_CH0_CTRL   	    (uint32_t)(CT_GTM_BASE_ADDR+0x00001024)  // TIM Channel 0 Control Register
#define ADDR_GTM_TIM0_CH0_ECTRL   	    (uint32_t)(CT_GTM_BASE_ADDR+0x00001028)  // new
#define ADDR_GTM_TIM0_CH0_IRQ_NOTIFY	(uint32_t)(CT_GTM_BASE_ADDR+0x0000102C)  // TIM0 Channel 0 Interrupt Notification Register
#define ADDR_GTM_TIM0_CH0_IRQ_EN 	    (uint32_t)(CT_GTM_BASE_ADDR+0x00001030)  // TIM0 Channel 0 Interrupt Enable Register
#define ADDR_GTM_TIM0_CH0_IRQ_FORCINT	(uint32_t)(CT_GTM_BASE_ADDR+0x00001034)  // TIM0 Channel 0 Software Interrupt Force Register
#define ADDR_GTM_TIM0_CH0_IRQ_MODE	    (uint32_t)(CT_GTM_BASE_ADDR+0x00001038)  // TIM0 IRQ Mode Configuration Register
#define ADDR_GTM_TIM0_CH0_EIRQ_EN 	    (uint32_t)(CT_GTM_BASE_ADDR+0x0000103C)  // new

#define ADDR_GTM_TIM0_INP_VAL      	(uint32_t)(CT_GTM_BASE_ADDR+0x00001074)  // TIM0 Input Values
#define ADDR_GTM_TIM0_IN_SRC       	(uint32_t)(CT_GTM_BASE_ADDR+0x00001078)  // TIM0 Input Source
#define ADDR_GTM_TIM0_RST        	(uint32_t)(CT_GTM_BASE_ADDR+0x0000107C)  // TIM0 Global Software Reset Register

#define ADDR_GTM_TIM0_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000010a4)  // TIM0 Channel 1 Control Register
#define ADDR_GTM_TIM0_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001124)  // TIM0 Channel 2 Control Register
#define ADDR_GTM_TIM0_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000011a4)  // TIM0 Channel 3 Control Register
#define ADDR_GTM_TIM0_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001224)  // TIM0 Channel 4 Control Register
#define ADDR_GTM_TIM0_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000012a4)  // TIM0 Channel 5 Control Register
#define ADDR_GTM_TIM0_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001324)  // TIM0 Channel 6 Control Register
#define ADDR_GTM_TIM0_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000013a4)  // TIM0 Channel 7 Control Register

#define ADDR_GTM_TIM1_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001824)  // TIM1 Channel 0 Control Register
#define ADDR_GTM_TIM1_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000018a4)  // TIM1 Channel 1 Control Register
#define ADDR_GTM_TIM1_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001924)  // TIM1 Channel 2 Control Register
#define ADDR_GTM_TIM1_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000019a4)  // TIM1 Channel 3 Control Register
#define ADDR_GTM_TIM1_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001a24)  // TIM1 Channel 4 Control Register
#define ADDR_GTM_TIM1_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001aa4)  // TIM1 Channel 5 Control Register
#define ADDR_GTM_TIM1_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001b24)  // TIM1 Channel 6 Control Register
#define ADDR_GTM_TIM1_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00001ba4)  // TIM1 Channel 7 Control Register

#define ADDR_GTM_TIM2_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002024)  // TIM2 Channel 0 Control Register
#define ADDR_GTM_TIM2_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000020a4)  // TIM2 Channel 1 Control Register
#define ADDR_GTM_TIM2_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002124)  // TIM2 Channel 2 Control Register
#define ADDR_GTM_TIM2_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000021a4)  // TIM2 Channel 3 Control Register
#define ADDR_GTM_TIM2_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002224)  // TIM2 Channel 4 Control Register
#define ADDR_GTM_TIM2_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000022a4)  // TIM2 Channel 5 Control Register
#define ADDR_GTM_TIM2_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002324)  // TIM2 Channel 6 Control Register
#define ADDR_GTM_TIM2_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000023a4)  // TIM2 Channel 7 Control Register

#define ADDR_GTM_TIM3_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002824)  // TIM3 Channel 0 Control Register
#define ADDR_GTM_TIM3_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000028a4)  // TIM3 Channel 1 Control Register
#define ADDR_GTM_TIM3_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002924)  // TIM3 Channel 2 Control Register
#define ADDR_GTM_TIM3_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000029a4)  // TIM3 Channel 3 Control Register
#define ADDR_GTM_TIM3_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002a24)  // TIM3 Channel 4 Control Register
#define ADDR_GTM_TIM3_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002aa4)  // TIM3 Channel 5 Control Register
#define ADDR_GTM_TIM3_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002b24)  // TIM3 Channel 6 Control Register
#define ADDR_GTM_TIM3_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00002ba4)  // TIM3 Channel 7 Control Register

#define ADDR_GTM_TIM4_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003024)  // TIM4 Channel 0 Control Register
#define ADDR_GTM_TIM4_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000030a4)  // TIM4 Channel 1 Control Register
#define ADDR_GTM_TIM4_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003124)  // TIM4 Channel 2 Control Register
#define ADDR_GTM_TIM4_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000031a4)  // TIM4 Channel 3 Control Register
#define ADDR_GTM_TIM4_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003224)  // TIM4 Channel 4 Control Register
#define ADDR_GTM_TIM4_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000032a4)  // TIM4 Channel 5 Control Register
#define ADDR_GTM_TIM4_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003324)  // TIM4 Channel 6 Control Register
#define ADDR_GTM_TIM4_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000033a4)  // TIM4 Channel 7 Control Register

#define ADDR_GTM_TIM5_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003824)  // TIM5 Channel 0 Control Register
#define ADDR_GTM_TIM5_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000038a4)  // TIM5 Channel 1 Control Register
#define ADDR_GTM_TIM5_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003924)  // TIM5 Channel 2 Control Register
#define ADDR_GTM_TIM5_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000039a4)  // TIM5 Channel 3 Control Register
#define ADDR_GTM_TIM5_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003a24)  // TIM5 Channel 4 Control Register
#define ADDR_GTM_TIM5_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003aa4)  // TIM5 Channel 5 Control Register
#define ADDR_GTM_TIM5_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003b24)  // TIM5 Channel 6 Control Register
#define ADDR_GTM_TIM5_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00003ba4)  // TIM5 Channel 7 Control Register

#define ADDR_GTM_TIM6_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004024)  // TIM6 Channel 0 Control Register
#define ADDR_GTM_TIM6_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000040a4)  // TIM6 Channel 1 Control Register
#define ADDR_GTM_TIM6_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004124)  // TIM6 Channel 2 Control Register
#define ADDR_GTM_TIM6_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000041a4)  // TIM6 Channel 3 Control Register
#define ADDR_GTM_TIM6_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004224)  // TIM6 Channel 4 Control Register
#define ADDR_GTM_TIM6_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000042a4)  // TIM6 Channel 5 Control Register
#define ADDR_GTM_TIM6_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004324)  // TIM6 Channel 6 Control Register
#define ADDR_GTM_TIM6_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000043a4)  // TIM6 Channel 7 Control Register

#define ADDR_GTM_TIM7_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004824)  // TIM7 Channel 0 Control Register
#define ADDR_GTM_TIM7_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000048a4)  // TIM7 Channel 1 Control Register
#define ADDR_GTM_TIM7_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004924)  // TIM7 Channel 2 Control Register
#define ADDR_GTM_TIM7_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000049a4)  // TIM7 Channel 3 Control Register
#define ADDR_GTM_TIM7_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004a24)  // TIM7 Channel 4 Control Register
#define ADDR_GTM_TIM7_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004aa4)  // TIM7 Channel 5 Control Register
#define ADDR_GTM_TIM7_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004b24)  // TIM7 Channel 6 Control Register
#define ADDR_GTM_TIM7_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00004ba4)  // TIM7 Channel 7 Control Register

/**********************************  TOM  *******************************************/

#define ADDR_GTM_TOM0_CH0_CTRL   	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008000)  // TOM0 Channel 0 Control Register
#define ADDR_GTM_TOM0_CH0_SR0        	(uint32_t)(CT_GTM_BASE_ADDR+0x00008004)  // TOM0 Channel 0 CCU0 Compare Shadow Register
#define ADDR_GTM_TOM0_CH0_SR1        	(uint32_t)(CT_GTM_BASE_ADDR+0x00008008)  // TOM0 Channel 0 CCU1 Compare Shadow Register
#define ADDR_GTM_TOM0_CH0_CM0    	    (uint32_t)(CT_GTM_BASE_ADDR+0x0000800C)  // TOM0 Channel 0 CCU0 Compare Register
#define ADDR_GTM_TOM0_CH0_CM1        	(uint32_t)(CT_GTM_BASE_ADDR+0x00008010)  // TOM0 Channel 0 CCU1 Compare Register
#define ADDR_GTM_TOM0_CH0_CN0        	(uint32_t)(CT_GTM_BASE_ADDR+0x00008014)  // TOM0 Channel 0 CCU0 Counter Register
#define ADDR_GTM_TOM0_CH0_STAT   	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008018)  // TOM0 Channel Status Register
#define ADDR_GTM_TOM0_CH0_IRQ_NOTIFY	(uint32_t)(CT_GTM_BASE_ADDR+0x0000801C)  // TOM0 Channel 0 Interrupt Notification Register
#define ADDR_GTM_TOM0_CH0_IRQ_EN 	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008020)  // TOM0 Channel 0 Interrupt Enable Register
#define ADDR_GTM_TOM0_CH0_IRQ_FORCINT	(uint32_t)(CT_GTM_BASE_ADDR+0x00008024)  // TOM0 Channel 0 Software Interrupt Generation Register
#define ADDR_GTM_TOM0_CH0_IRQ_MODE	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008028)  // TOM0 IRQ Mode Configuration Register

#define ADDR_GTM_TOM0_TGC0_GLB_CTRL    	(uint32_t)(CT_GTM_BASE_ADDR+0x00008030)  // TOM0 TGC0 Global Control Register
#define ADDR_GTM_TOM0_TGC0_ACT_TB	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008034)  // TOM0 TGC0 Action Time Base Register
#define ADDR_GTM_TOM0_TGC0_FUPD_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x00008038)  // TOM0 TGC0 Force Update Control Register
#define ADDR_GTM_TOM0_TGC0_INT_TRIG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0000803C)  // TOM0 TGC0 Internal Trigger Control Register

#define ADDR_GTM_TOM0_CH1_CTRL   	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008040)  // TOM0 Channel 1 Control Register

#define ADDR_GTM_TOM0_TGC0_ENDIS_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x00008070)  // TOM0 TGC0 Enable/Disable Control Register
#define ADDR_GTM_TOM0_TGC0_ENDIS_STAT	(uint32_t)(CT_GTM_BASE_ADDR+0x00008074)  // TOM0 TGC0 Enable/Disable Status Register
#define ADDR_GTM_TOM0_TGC0_OUTEN_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x00008078)  // TOM0 TGC0 Output Enable Control Register
#define ADDR_GTM_TOM0_TGC0_OUTEN_STAT	(uint32_t)(CT_GTM_BASE_ADDR+0x0000807C)  // TOM0 TGC0 Output Enable Status Register

#define ADDR_GTM_TOM0_CH2_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x00008080)  // TOM0 Channel 2 Control Register
#define ADDR_GTM_TOM0_CH3_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x000080C0)  // TOM0 Channel 3 Control Register
#define ADDR_GTM_TOM0_CH4_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x00008100)  // TOM0 Channel 4 Control Register
#define ADDR_GTM_TOM0_CH5_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x00008140)  // TOM0 Channel 5 Control Register
#define ADDR_GTM_TOM0_CH6_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x00008180)  // TOM0 Channel 6 Control Register
#define ADDR_GTM_TOM0_CH7_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x000081C0)  // TOM0 Channel 7 Control Register
#define ADDR_GTM_TOM0_CH8_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x00008200)  // TOM0 Channel 8 Control Register

#define ADDR_GTM_TOM0_TGC1_GLB_CTRL    	(uint32_t)(CT_GTM_BASE_ADDR+0x00008230)  // TOM0 TGC1 Global Control Register
#define ADDR_GTM_TOM0_TGC1_ACT_TB	    (uint32_t)(CT_GTM_BASE_ADDR+0x00008234)  // TOM0 TGC1 Action Time Base Register
#define ADDR_GTM_TOM0_TGC1_FUPD_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x00008238)  // TOM0 TGC1 Force Update Control Register
#define ADDR_GTM_TOM0_TGC1_INT_TRIG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0000823C)  // TOM0 TGC1 Internal Trigger Control Register

#define ADDR_GTM_TOM0_CH9_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x00008240)  // TOM0 Channel 9 Control Register

#define ADDR_GTM_TOM0_TGC1_ENDIS_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x00008270)  // TOM0 TGC1 Enable/Disable Control Register
#define ADDR_GTM_TOM0_TGC1_ENDIS_STAT	(uint32_t)(CT_GTM_BASE_ADDR+0x00008274)  // TOM0 TGC1 Enable/Disable Status Register
#define ADDR_GTM_TOM0_TGC1_OUTEN_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x00008278)  // TOM0 TGC1 Output Enable Control Register
#define ADDR_GTM_TOM0_TGC1_OUTEN_STAT	(uint32_t)(CT_GTM_BASE_ADDR+0x0000827C)  // TOM0 TGC1 Output Enable Status Register

#define ADDR_GTM_TOM0_CH10_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008280)  // TOM0 Channel 10 Control Register
#define ADDR_GTM_TOM0_CH11_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000082C0)  // TOM0 Channel 11 Control Register
#define ADDR_GTM_TOM0_CH12_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008300)  // TOM0 Channel 12 Control Register
#define ADDR_GTM_TOM0_CH13_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008340)  // TOM0 Channel 13 Control Register
#define ADDR_GTM_TOM0_CH14_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008380)  // TOM0 Channel 14 Control Register
#define ADDR_GTM_TOM0_CH15_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000083C0)  // TOM0 Channel 15 Control Register

#define ADDR_GTM_TOM1_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008800)  // TOM1 Channel 0 Control Register
#define ADDR_GTM_TOM1_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008840)  // TOM1 Channel 1 Control Register
#define ADDR_GTM_TOM1_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008880)  // TOM1 Channel 2 Control Register
#define ADDR_GTM_TOM1_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000088C0)  // TOM1 Channel 3 Control Register
#define ADDR_GTM_TOM1_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008900)  // TOM1 Channel 4 Control Register
#define ADDR_GTM_TOM1_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008940)  // TOM1 Channel 5 Control Register
#define ADDR_GTM_TOM1_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008980)  // TOM1 Channel 6 Control Register
#define ADDR_GTM_TOM1_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000089C0)  // TOM1 Channel 7 Control Register
#define ADDR_GTM_TOM1_CH8_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008A00)  // TOM1 Channel 8 Control Register
#define ADDR_GTM_TOM1_CH9_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00008A40)  // TOM1 Channel 9 Control Register
#define ADDR_GTM_TOM1_CH10_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008A80)  // TOM1 Channel 10 Control Register
#define ADDR_GTM_TOM1_CH11_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008AC0)  // TOM1 Channel 11 Control Register
#define ADDR_GTM_TOM1_CH12_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008B00)  // TOM1 Channel 12 Control Register
#define ADDR_GTM_TOM1_CH13_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008B40)  // TOM1 Channel 13 Control Register
#define ADDR_GTM_TOM1_CH14_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008B80)  // TOM1 Channel 14 Control Register
#define ADDR_GTM_TOM1_CH15_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00008BC0)  // TOM1 Channel 15 Control Register

#define ADDR_GTM_TOM2_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009000)  // TOM2 Channel 0 Control Register
#define ADDR_GTM_TOM2_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009040)  // TOM2 Channel 1 Control Register
#define ADDR_GTM_TOM2_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009080)  // TOM2 Channel 2 Control Register
#define ADDR_GTM_TOM2_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000090C0)  // TOM2 Channel 3 Control Register
#define ADDR_GTM_TOM2_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009100)  // TOM2 Channel 4 Control Register
#define ADDR_GTM_TOM2_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009140)  // TOM2 Channel 5 Control Register
#define ADDR_GTM_TOM2_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009180)  // TOM2 Channel 6 Control Register
#define ADDR_GTM_TOM2_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000091C0)  // TOM2 Channel 7 Control Register
#define ADDR_GTM_TOM2_CH8_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009200)  // TOM2 Channel 8 Control Register
#define ADDR_GTM_TOM2_CH9_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009240)  // TOM2 Channel 9 Control Register
#define ADDR_GTM_TOM2_CH10_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009280)  // TOM2 Channel 10 Control Register
#define ADDR_GTM_TOM2_CH11_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000092C0)  // TOM2 Channel 11 Control Register
#define ADDR_GTM_TOM2_CH12_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009300)  // TOM2 Channel 12 Control Register
#define ADDR_GTM_TOM2_CH13_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009340)  // TOM2 Channel 13 Control Register
#define ADDR_GTM_TOM2_CH14_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009380)  // TOM2 Channel 14 Control Register
#define ADDR_GTM_TOM2_CH15_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000093C0)  // TOM2 Channel 15 Control Register

#define ADDR_GTM_TOM3_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009800)  // TOM3 Channel 0 Control Register
#define ADDR_GTM_TOM3_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009840)  // TOM3 Channel 1 Control Register
#define ADDR_GTM_TOM3_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009880)  // TOM3 Channel 2 Control Register
#define ADDR_GTM_TOM3_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000098C0)  // TOM3 Channel 3 Control Register
#define ADDR_GTM_TOM3_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009900)  // TOM3 Channel 4 Control Register
#define ADDR_GTM_TOM3_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009940)  // TOM3 Channel 5 Control Register
#define ADDR_GTM_TOM3_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009980)  // TOM3 Channel 6 Control Register
#define ADDR_GTM_TOM3_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000099C0)  // TOM3 Channel 7 Control Register
#define ADDR_GTM_TOM3_CH8_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009A00)  // TOM3 Channel 8 Control Register
#define ADDR_GTM_TOM3_CH9_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x00009A40)  // TOM3 Channel 9 Control Register
#define ADDR_GTM_TOM3_CH10_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009A80)  // TOM3 Channel 10 Control Register
#define ADDR_GTM_TOM3_CH11_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009AC0)  // TOM3 Channel 11 Control Register
#define ADDR_GTM_TOM3_CH12_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009B00)  // TOM3 Channel 12 Control Register
#define ADDR_GTM_TOM3_CH13_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009B40)  // TOM3 Channel 13 Control Register
#define ADDR_GTM_TOM3_CH14_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009B80)  // TOM3 Channel 14 Control Register
#define ADDR_GTM_TOM3_CH15_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00009BC0)  // TOM3 Channel 15 Control Register

#define ADDR_GTM_TOM4_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A000)  // TOM4 Channel 0 Control Register
#define ADDR_GTM_TOM4_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A040)  // TOM4 Channel 1 Control Register
#define ADDR_GTM_TOM4_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A080)  // TOM4 Channel 2 Control Register
#define ADDR_GTM_TOM4_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A0C0)  // TOM4 Channel 3 Control Register
#define ADDR_GTM_TOM4_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A100)  // TOM4 Channel 4 Control Register
#define ADDR_GTM_TOM4_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A140)  // TOM4 Channel 5 Control Register
#define ADDR_GTM_TOM4_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A180)  // TOM4 Channel 6 Control Register
#define ADDR_GTM_TOM4_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A1C0)  // TOM4 Channel 7 Control Register
#define ADDR_GTM_TOM4_CH8_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A200)  // TOM4 Channel 8 Control Register
#define ADDR_GTM_TOM4_CH9_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A240)  // TOM4 Channel 9 Control Register
#define ADDR_GTM_TOM4_CH10_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A280)  // TOM4 Channel 10 Control Register
#define ADDR_GTM_TOM4_CH11_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A2C0)  // TOM4 Channel 11 Control Register
#define ADDR_GTM_TOM4_CH12_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A300)  // TOM4 Channel 12 Control Register
#define ADDR_GTM_TOM4_CH13_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A340)  // TOM4 Channel 13 Control Register
#define ADDR_GTM_TOM4_CH14_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A380)  // TOM4 Channel 14 Control Register
#define ADDR_GTM_TOM4_CH15_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A3C0)  // TOM4 Channel 15 Control Register

#define ADDR_GTM_TOM5_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A800)  // TOM5 Channel 0 Control Register
#define ADDR_GTM_TOM5_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A840)  // TOM5 Channel 1 Control Register
#define ADDR_GTM_TOM5_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A880)  // TOM5 Channel 2 Control Register
#define ADDR_GTM_TOM5_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A8c0)  // TOM5 Channel 3 Control Register
#define ADDR_GTM_TOM5_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A900)  // TOM5 Channel 4 Control Register
#define ADDR_GTM_TOM5_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A940)  // TOM5 Channel 6 Control Register
#define ADDR_GTM_TOM5_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A980)  // TOM5 Channel 6 Control Register
#define ADDR_GTM_TOM5_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000A9C0)  // TOM5 Channel 7 Control Register
#define ADDR_GTM_TOM5_CH8_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AA00)  // TOM5 Channel 8 Control Register
#define ADDR_GTM_TOM5_CH9_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AA40)  // TOM5 Channel 9 Control Register
#define ADDR_GTM_TOM5_CH10_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AA80)  // TOM5 Channel 10 Control Register
#define ADDR_GTM_TOM5_CH11_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AAC0)  // TOM5 Channel 11 Control Register
#define ADDR_GTM_TOM5_CH12_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AB00)  // TOM5 Channel 12 Control Register
#define ADDR_GTM_TOM5_CH13_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AB40)  // TOM5 Channel 13 Control Register
#define ADDR_GTM_TOM5_CH14_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000AB80)  // TOM5 Channel 14 Control Register
#define ADDR_GTM_TOM5_CH15_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0000ABC0)  // TOM5 Channel 15 Control Register

/**********************************  F2A  *******************************************/

#define ADDR_GTM_F2A0_CH0_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00018000)  // F2A0 Read Channel 0 Address Register
#define ADDR_GTM_F2A0_CH1_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00018004)  // F2A0 Read Channel 1 Address Register
#define ADDR_GTM_F2A0_CH2_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00018008)  // F2A0 Read Channel 2 Address Register
#define ADDR_GTM_F2A0_CH3_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001800c)  // F2A0 Read Channel 3 Address Register
#define ADDR_GTM_F2A0_CH4_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00018010)  // F2A0 Read Channel 4 Address Register
#define ADDR_GTM_F2A0_CH5_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00018014)  // F2A0 Read Channel 5 Address Register
#define ADDR_GTM_F2A0_CH6_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00018018)  // F2A0 Read Channel 6 Address Register
#define ADDR_GTM_F2A0_CH7_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001801c)  // F2A0 Read Channel 7 Address Register
#define ADDR_GTM_F2A0_CH0_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018020)  // F2A0 Stream Channel 0 Configuration Register
#define ADDR_GTM_F2A0_CH1_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018024)  // F2A0 Stream Channel 1 Configuration Register
#define ADDR_GTM_F2A0_CH2_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018028)  // F2A0 Stream Channel 2 Configuration Register
#define ADDR_GTM_F2A0_CH3_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001802c)  // F2A0 Stream Channel 3 Configuration Register
#define ADDR_GTM_F2A0_CH4_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018030)  // F2A0 Stream Channel 4 Configuration Register
#define ADDR_GTM_F2A0_CH5_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018034)  // F2A0 Stream Channel 5 Configuration Register
#define ADDR_GTM_F2A0_CH6_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018038)  // F2A0 Stream Channel 6 Configuration Register
#define ADDR_GTM_F2A0_CH7_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001803c)  // F2A0 Stream Channel 7 Configuration Register
#define ADDR_GTM_F2A0_ENABLE     	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018040)  // F2A0 Stream Activation Register
#define ADDR_GTM_F2A0_CTRL       	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018044)  // F2A0 Control Register

#define ADDR_GTM_F2A1_CH0_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C000)	 // F2A1 Read Channel 0 Address Register
#define ADDR_GTM_F2A1_CH1_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C004)  // F2A1 Read Channel 1 Address Register
#define ADDR_GTM_F2A1_CH2_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C008)  // F2A1 Read Channel 2 Address Register
#define ADDR_GTM_F2A1_CH3_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C00c)  // F2A1 Read Channel 3 Address Register
#define ADDR_GTM_F2A1_CH4_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C010)  // F2A1 Read Channel 4 Address Register
#define ADDR_GTM_F2A1_CH5_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C014)  // F2A1 Read Channel 5 Address Register
#define ADDR_GTM_F2A1_CH6_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C018)  // F2A1 Read Channel 6 Address Register
#define ADDR_GTM_F2A1_CH7_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C01c)  // F2A1 Read Channel 7 Address Register
#define ADDR_GTM_F2A1_CH0_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C020)  // F2A1 Stream Channel 0 Configuration Register
#define ADDR_GTM_F2A1_CH1_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C024)  // F2A1 Stream Channel 1 Configuration Register
#define ADDR_GTM_F2A1_CH2_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C028)  // F2A1 Stream Channel 2 Configuration Register
#define ADDR_GTM_F2A1_CH3_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C02c)  // F2A1 Stream Channel 3 Configuration Register
#define ADDR_GTM_F2A1_CH4_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C030)  // F2A1 Stream Channel 4 Configuration Register
#define ADDR_GTM_F2A1_CH5_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C034)  // F2A1 Stream Channel 5 Configuration Register
#define ADDR_GTM_F2A1_CH6_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C038)  // F2A1 Stream Channel 6 Configuration Register
#define ADDR_GTM_F2A1_CH7_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C03c)  // F2A1 Stream Channel 7 Configuration Register
#define ADDR_GTM_F2A1_ENABLE     	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C040)  // F2A1 Stream Activation Register
#define ADDR_GTM_F2A1_CTRL       	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001C044)  // F2A1 Control Register

#define ADDR_GTM_F2A2_CH0_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00020000)  // F2A2 Read Channel 0 Address Register
#define ADDR_GTM_F2A2_CH1_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00020004)  // F2A2 Read Channel 1 Address Register
#define ADDR_GTM_F2A2_CH2_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00020008)  // F2A2 Read Channel 2 Address Register
#define ADDR_GTM_F2A2_CH3_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0002000c)  // F2A2 Read Channel 3 Address Register
#define ADDR_GTM_F2A2_CH4_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00020010)  // F2A2 Read Channel 4 Address Register
#define ADDR_GTM_F2A2_CH5_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00020014)  // F2A2 Read Channel 5 Address Register
#define ADDR_GTM_F2A2_CH6_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x00020018)  // F2A2 Read Channel 6 Address Register
#define ADDR_GTM_F2A2_CH7_ARU_RD_FIFO	(uint32_t)(CT_GTM_BASE_ADDR+0x0002001c)  // F2A2 Read Channel 7 Address Register
#define ADDR_GTM_F2A2_CH0_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020020)  // F2A2 Stream Channel 0 Configuration Register
#define ADDR_GTM_F2A2_CH1_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020024)  // F2A2 Stream Channel 1 Configuration Register
#define ADDR_GTM_F2A2_CH2_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020028)  // F2A2 Stream Channel 2 Configuration Register
#define ADDR_GTM_F2A2_CH3_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0002002c)  // F2A2 Stream Channel 3 Configuration Register
#define ADDR_GTM_F2A2_CH4_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020030)  // F2A2 Stream Channel 4 Configuration Register
#define ADDR_GTM_F2A2_CH5_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020034)  // F2A2 Stream Channel 5 Configuration Register
#define ADDR_GTM_F2A2_CH6_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020038)  // F2A2 Stream Channel 6 Configuration Register
#define ADDR_GTM_F2A2_CH7_STR_CFG	    (uint32_t)(CT_GTM_BASE_ADDR+0x0002003c)  // F2A2 Stream Channel 7 Configuration Register
#define ADDR_GTM_F2A2_ENABLE     	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020040)  // F2A2 Stream Activation Register
#define ADDR_GTM_F2A2_CTRL       	    (uint32_t)(CT_GTM_BASE_ADDR+0x00020044)  // F2A2 Control Register

/**********************************  AFD  *******************************************/

#define ADDR_GTM_AFD0_CH0_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x00018080)  // AFD0 FIFO0 Channel 0 Buffer Access Register
#define ADDR_GTM_AFD0_CH1_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x00018090)  // AFD0 FIFO0 Channel 1 Buffer Access Register
#define ADDR_GTM_AFD0_CH2_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000180a0)  // AFD0 FIFO0 Channel 2 Buffer Access Register
#define ADDR_GTM_AFD0_CH3_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000180b0)  // AFD0 FIFO0 Channel 3 Buffer Access Register
#define ADDR_GTM_AFD0_CH4_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000180c0)  // AFD0 FIFO0 Channel 4 Buffer Access Register
#define ADDR_GTM_AFD0_CH5_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000180d0)  // AFD0 FIFO0 Channel 5 Buffer Access Register
#define ADDR_GTM_AFD0_CH6_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000180e0)  // AFD0 FIFO0 Channel 6 Buffer Access Register
#define ADDR_GTM_AFD0_CH7_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000180f0)  // AFD0 FIFO0 Channel 7 Buffer Access Register

#define ADDR_GTM_AFD1_CH0_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C080)  // AFD1 FIFO1 Channel 0 Buffer Access Register
#define ADDR_GTM_AFD1_CH1_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C090)  // AFD1 FIFO1 Channel 1 Buffer Access Register
#define ADDR_GTM_AFD1_CH2_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C0a0)  // AFD1 FIFO1 Channel 2 Buffer Access Register
#define ADDR_GTM_AFD1_CH3_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C0b0)  // AFD1 FIFO1 Channel 3 Buffer Access Register
#define ADDR_GTM_AFD1_CH4_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C0c0)  // AFD1 FIFO1 Channel 4 Buffer Access Register
#define ADDR_GTM_AFD1_CH5_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C0d0)  // AFD1 FIFO1 Channel 5 Buffer Access Register
#define ADDR_GTM_AFD1_CH6_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C0e0)  // AFD1 FIFO1 Channel 6 Buffer Access Register
#define ADDR_GTM_AFD1_CH7_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x0001C0f0)  // AFD1 FIFO1 Channel 7 Buffer Access Register

#define ADDR_GTM_AFD2_CH0_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x00020080)  // AFD2 FIFO2 Channel 0 Buffer Access Register
#define ADDR_GTM_AFD2_CH1_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x00020090)  // AFD2 FIFO2 Channel 1 Buffer Access Register
#define ADDR_GTM_AFD2_CH2_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000200a0)  // AFD2 FIFO2 Channel 2 Buffer Access Register
#define ADDR_GTM_AFD2_CH3_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000200b0)  // AFD2 FIFO2 Channel 3 Buffer Access Register
#define ADDR_GTM_AFD2_CH4_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000200c0)  // AFD2 FIFO2 Channel 4 Buffer Access Register
#define ADDR_GTM_AFD2_CH5_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000200d0)  // AFD2 FIFO2 Channel 5 Buffer Access Register
#define ADDR_GTM_AFD2_CH6_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000200e0)  // AFD2 FIFO2 Channel 6 Buffer Access Register
#define ADDR_GTM_AFD2_CH7_BUF_ACC	(uint32_t)(CT_GTM_BASE_ADDR+0x000200f0)  // AFD2 FIFO2 Channel 7 Buffer Access Register

/**********************************  FIFO  *******************************************/

#define ADDR_GTM_FIFO0_CH0_CTRL  	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018400)  // FIFO0 Channel 0 Control Register
#define ADDR_GTM_FIFO0_CH0_END_ADDR	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018404)  // FIFO0 Channel 0 End Address Register
#define ADDR_GTM_FIFO0_CH0_START_ADDR	(uint32_t)(CT_GTM_BASE_ADDR+0x00018408)  // FIFO0 Channel 0 Start Address Register
#define ADDR_GTM_FIFO0_CH0_UPPER_WM	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001840c)  // FIFO0 Channel 0 Upper Watermark Register
#define ADDR_GTM_FIFO0_CH0_LOWER_WM	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018410)  // FIFO0 Channel 0 Lower Watermark Register
#define ADDR_GTM_FIFO0_CH0_STATUS	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018414)  // FIFO0 Channel 0 Status Register
#define ADDR_GTM_FIFO0_CH0_FILL_LEVEL	(uint32_t)(CT_GTM_BASE_ADDR+0x00018418)  // FIFO0 Channel 0 Fill Level Register
#define ADDR_GTM_FIFO0_CH0_WR_PTR	    (uint32_t)(CT_GTM_BASE_ADDR+0x0001841c)  // FIFO0 Channel 0 Write Pointer Register
#define ADDR_GTM_FIFO0_CH0_RD_PTR	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018420)  // FIFO0 Channel 0 Read Pointer Register
#define ADDR_GTM_FIFO0_CH0_IRQ_NOTIFY	(uint32_t)(CT_GTM_BASE_ADDR+0x00018424)  // FIFO0 Channel 0 Interrupt Notification Register
#define ADDR_GTM_FIFO0_CH0_IRQ_EN	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018428)  // FIFO0 Channel 0 Interrupt Enable Register
#define ADDR_GTM_FIFO0_CH0_IRQ_FORCINT	(uint32_t)(CT_GTM_BASE_ADDR+0x0001842c)  // FIFO0 Channel 0 Force Interrupt By Software Register
#define ADDR_GTM_FIFO0_CH0_IRQ_MODE	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018430)  // FIFO0 Channel 0 IRQ Mode Control Register
#define ADDR_GTM_FIFO0_CH0_EIRQ_EN	    (uint32_t)(CT_GTM_BASE_ADDR+0x00018434)  // FIFO0 Channel 0 Error IRQ Enable

#define ADDR_GTM_FIFO0_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00018440)  // FIFO0 Channel 1 Control Register
#define ADDR_GTM_FIFO0_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00018480)  // FIFO0 Channel 2 Control Register
#define ADDR_GTM_FIFO0_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000184c0)  // FIFO0 Channel 3 Control Register
#define ADDR_GTM_FIFO0_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00018500)  // FIFO0 Channel 4 Control Register
#define ADDR_GTM_FIFO0_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00018540)  // FIFO0 Channel 5 Control Register
#define ADDR_GTM_FIFO0_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00018580)  // FIFO0 Channel 6 Control Register
#define ADDR_GTM_FIFO0_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000185c0)  // FIFO0 Channel 7 Control Register

#define ADDR_GTM_FIFO1_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c400)  // FIFO1 Channel 0 Control Register
#define ADDR_GTM_FIFO1_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c440)  // FIFO1 Channel 1 Control Register
#define ADDR_GTM_FIFO1_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c480)  // FIFO1 Channel 2 Control Register
#define ADDR_GTM_FIFO1_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c4c0)  // FIFO1 Channel 3 Control Register
#define ADDR_GTM_FIFO1_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c500)  // FIFO1 Channel 4 Control Register
#define ADDR_GTM_FIFO1_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c540)  // FIFO1 Channel 5 Control Register
#define ADDR_GTM_FIFO1_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c580)  // FIFO1 Channel 6 Control Register
#define ADDR_GTM_FIFO1_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x0001c5c0)  // FIFO1 Channel 7 Control Register

#define ADDR_GTM_FIFO2_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00020400)  // FIFO2 Channel 0 Control Register
#define ADDR_GTM_FIFO2_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00020440)  // FIFO2 Channel 1 Control Register
#define ADDR_GTM_FIFO2_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00020480)  // FIFO2 Channel 2 Control Register
#define ADDR_GTM_FIFO2_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000204c0)  // FIFO2 Channel 3 Control Register
#define ADDR_GTM_FIFO2_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00020500)  // FIFO2 Channel 4 Control Register
#define ADDR_GTM_FIFO2_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00020540)  // FIFO2 Channel 5 Control Register
#define ADDR_GTM_FIFO2_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x00020580)  // FIFO2 Channel 6 Control Register
#define ADDR_GTM_FIFO2_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000205c0)  // FIFO2 Channel 7 Control Register

/**********************************  DPLL  *******************************************/

#define ADDR_GTM_DPLL_REG_START     (uint32_t)(CT_GTM_BASE_ADDR+0x00028000)  // DPLL Start of Register definitions, use GTM_DPLL_Register_T
#define ADDR_GTM_DPLL_RR1A          (uint32_t)(CT_GTM_BASE_ADDR+0x00028200)  // Data in this region is accessed with GTM_DPLL_RAM1A_T
#define ADDR_GTM_DPLL_RR1B          (uint32_t)(CT_GTM_BASE_ADDR+0x00028400)  // Data in this region is accessed with GTM_DPLL_RAM1B_T
#define ADDR_GTM_DPLL_RR1C          (uint32_t)(CT_GTM_BASE_ADDR+0x00028600)  // Data in this region is accessed with GTM_DPLL_RAM1C_T
#define ADDR_GTM_DPLL_EXT           (uint32_t)(CT_GTM_BASE_ADDR+0x00028E00)  // Data in this region is accessed with GTM_DPLL_EXT_T
#define ADDR_GTM_DPLL_RR2           (uint32_t)(CT_GTM_BASE_ADDR+0x0002C000)  // Data in this region is accessed with GTM_DPLL_RAM2_T

#define ADDR_GTM_DPLL_CTRL_0     	(uint32_t)(CT_GTM_BASE_ADDR+0x00028000)  // DPLL Control Register 0
#define ADDR_GTM_DPLL_CTRL_1     	(uint32_t)(CT_GTM_BASE_ADDR+0x00028004)  // DPLL Control Register 1 (used by GTM_EPPB)

/********************************** CCM **********************************************/

#define ADDR_GTM_CCM0_ARP0_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2000)   // CCM0 Address Range Protector 0 Control Register
#define ADDR_GTM_CCM0_ARP0_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2004)   // CCM0 Address Range Protector 0 Protection Register
#define ADDR_GTM_CCM0_ARP1_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2008)   // CCM0 Address Range Protector 1 Control Register
#define ADDR_GTM_CCM0_ARP1_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E200C)   // CCM0 Address Range Protector 1 Protection Register
#define ADDR_GTM_CCM0_ARP2_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2010)   // CCM0 Address Range Protector 2 Control Register
#define ADDR_GTM_CCM0_ARP2_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2014)   // CCM0 Address Range Protector 2 Protection Register
#define ADDR_GTM_CCM0_ARP3_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2018)   // CCM0 Address Range Protector 3 Control Register
#define ADDR_GTM_CCM0_ARP3_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E201C)   // CCM0 Address Range Protector 3 Protection Register
#define ADDR_GTM_CCM0_ARP4_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2020)   // CCM0 Address Range Protector 4 Control Register
#define ADDR_GTM_CCM0_ARP4_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2024)   // CCM0 Address Range Protector 4 Protection Register
#define ADDR_GTM_CCM0_ARP5_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2028)   // CCM0 Address Range Protector 5 Control Register
#define ADDR_GTM_CCM0_ARP5_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E202C)   // CCM0 Address Range Protector 5 Protection Register
#define ADDR_GTM_CCM0_ARP6_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2030)   // CCM0 Address Range Protector 6 Control Register
#define ADDR_GTM_CCM0_ARP6_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2034)   // CCM0 Address Range Protector 6 Protection Register
#define ADDR_GTM_CCM0_ARP7_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2038)   // CCM0 Address Range Protector 7 Control Register
#define ADDR_GTM_CCM0_ARP7_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E203C)   // CCM0 Address Range Protector 7 Protection Register
#define ADDR_GTM_CCM0_ARP8_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2040)   // CCM0 Address Range Protector 8 Control Register
#define ADDR_GTM_CCM0_ARP8_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2044)   // CCM0 Address Range Protector 8 Protection Register
#define ADDR_GTM_CCM0_ARP9_CTRL         (uint32_t)(CT_GTM_BASE_ADDR+0x000E2048)   // CCM0 Address Range Protector 9 Control Register
#define ADDR_GTM_CCM0_ARP9_PROT         (uint32_t)(CT_GTM_BASE_ADDR+0x000E204C)   // CCM0 Address Range Protector 9 Protection Register
#define ADDR_GTM_CCM0_AEIM_STA          (uint32_t)(CT_GTM_BASE_ADDR+0x000E21D8)   // CCM0 MCS Bus Master Status Register
#define ADDR_GTM_CCM0_HW_CONF           (uint32_t)(CT_GTM_BASE_ADDR+0x000E21DC)   // CCM0 Hardware Configuration Register
#define ADDR_GTM_CCM0_TIM_AUX_IN_SRC    (uint32_t)(CT_GTM_BASE_ADDR+0x000E21E0)   // CCM0 TIM AUX Input Source Register
#define ADDR_GTM_CCM0_EXT_CAP_EN        (uint32_t)(CT_GTM_BASE_ADDR+0x000E21E4)   // CCM0 External Capture Enable Register
#define ADDR_GTM_CCM0_TOM_OUT           (uint32_t)(CT_GTM_BASE_ADDR+0x000E21E8)   // CCM0 TOM Output Register
#define ADDR_GTM_CCM0_ATOM_OUT          (uint32_t)(CT_GTM_BASE_ADDR+0x000E21EC)   // CCM0 ATOM Output Register
#define ADDR_GTM_CCM0_CMU_CLK_CFG       (uint32_t)(CT_GTM_BASE_ADDR+0x000E21F0)   // CCM0 CMU Clock Configuration Register
#define ADDR_GTM_CCM0_CMU_FXCLK_CFG     (uint32_t)(CT_GTM_BASE_ADDR+0x000E21F4)   // CCM0 CMU Fixed Clock Configuration Register
#define ADDR_GTM_CCM0_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E21F8)   // CCM0 Configuration Register
#define ADDR_GTM_CCM0_PROT              (uint32_t)(CT_GTM_BASE_ADDR+0x000E21FC)   // CCM0 Protection Register

#define ADDR_GTM_CCM1_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E23F8)   // CCM1 Configuration Register
#define ADDR_GTM_CCM2_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E25F8)   // CCM2 Configuration Register
#define ADDR_GTM_CCM3_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E27F8)   // CCM3 Configuration Register
#define ADDR_GTM_CCM4_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E29F8)   // CCM4 Configuration Register
#define ADDR_GTM_CCM5_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E2BF8)   // CCM5 Configuration Register
#define ADDR_GTM_CCM6_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E2DF8)   // CCM6 Configuration Register
#define ADDR_GTM_CCM7_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E2FF8)   // CCM7 Configuration Register
#define ADDR_GTM_CCM8_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E31F8)   // CCM8 Configuration Register
#define ADDR_GTM_CCM9_CFG               (uint32_t)(CT_GTM_BASE_ADDR+0x000E33F8)   // CCM9 Configuration Register
#define ADDR_GTM_CCM10_CFG              (uint32_t)(CT_GTM_BASE_ADDR+0x000E35F8)   // CCM10 Configuration Register
#define ADDR_GTM_CCM11_CFG              (uint32_t)(CT_GTM_BASE_ADDR+0x000E37F8)   // CCM11 Configuration Register

/**********************************  CDTM  *******************************************/

#define ADDR_GTM_CDTM0_DTM0_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4000)   // CDTM0 DTM0 Global Configuration and Control
#define ADDR_GTM_CDTM0_DTM0_CH_CTRL1    (uint32_t)(CT_GTM_BASE_ADDR+0x000E4004)   // CDTM0 DTM0 Channel Control Register 1
#define ADDR_GTM_CDTM0_DTM0_CH_CTRL2    (uint32_t)(CT_GTM_BASE_ADDR+0x000E4008)   // CDTM0 DTM0 Channel Control Register 2
#define ADDR_GTM_CDTM0_DTM0_CH_CTRL2_SR (uint32_t)(CT_GTM_BASE_ADDR+0x000E400C)   // CDTM0 DTM0 Channel Control Register 2 Shadow
#define ADDR_GTM_CDTM0_DTM0_PS_CTRL     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4010)   // CDTM0 DTM0 Phase Shift Unit Configuration and Control
#define ADDR_GTM_CDTM0_DTM0_CH0_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4014)   // CDTM0 DTM0 Channel 0 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM0_CH1_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4018)   // CDTM0 DTM0 Channel 1 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM0_CH2_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E401C)   // CDTM0 DTM0 Channel 2 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM0_CH3_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4020)   // CDTM0 DTM0 Channel 3 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM0_CH_SR       (uint32_t)(CT_GTM_BASE_ADDR+0x000E4024)   // CDTM0 DTM0 Channel Shadow
#define ADDR_GTM_CDTM0_DTM0_CH_CTRL3    (uint32_t)(CT_GTM_BASE_ADDR+0x000E4028)   // CDTM0 DTM0 Channel Control Register 3

#define ADDR_GTM_CDTM0_DTM1_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4040)   // CDTM0 DTM1 Global Configuration and Control
#define ADDR_GTM_CDTM0_DTM1_CH_CTRL1    (uint32_t)(CT_GTM_BASE_ADDR+0x000E4044)   // CDTM0 DTM1 Channel Control Register 1
#define ADDR_GTM_CDTM0_DTM1_CH_CTRL2    (uint32_t)(CT_GTM_BASE_ADDR+0x000E4048)   // CDTM0 DTM1 Channel Control Register 2
#define ADDR_GTM_CDTM0_DTM1_CH_CTRL2_SR (uint32_t)(CT_GTM_BASE_ADDR+0x000E404C)   // CDTM0 DTM1 Channel Control Register 2 Shadow
#define ADDR_GTM_CDTM0_DTM1_PS_CTRL     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4050)   // CDTM0 DTM1 Phase Shift Unit Configuration and Control
#define ADDR_GTM_CDTM0_DTM1_CH0_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4054)   // CDTM0 DTM1 Channel 0 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM1_CH1_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4058)   // CDTM0 DTM1 Channel 1 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM1_CH2_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E405C)   // CDTM0 DTM1 Channel 2 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM1_CH3_DTV     (uint32_t)(CT_GTM_BASE_ADDR+0x000E4060)   // CDTM0 DTM1 Channel 3 Dead Time Reload Value
#define ADDR_GTM_CDTM0_DTM1_CH_SR       (uint32_t)(CT_GTM_BASE_ADDR+0x000E4064)   // CDTM0 DTM1 Channel Shadow
#define ADDR_GTM_CDTM0_DTM1_CH_CTRL3    (uint32_t)(CT_GTM_BASE_ADDR+0x000E4068)   // CDTM0 DTM1 Channel Control Register 3

#define ADDR_GTM_CDTM0_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4100)   // CDTM0 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM0_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4140)   // CDTM0 DTM5 Global Configuration and Control

#define ADDR_GTM_CDTM1_DTM0_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4400)   // CDTM1 DTM0 Global Configuration and Control
#define ADDR_GTM_CDTM1_DTM1_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4440)   // CDTM1 DTM1 Global Configuration and Control
#define ADDR_GTM_CDTM1_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4500)   // CDTM1 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM1_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4540)   // CDTM1 DTM5 Global Configuration and Control

#define ADDR_GTM_CDTM2_DTM0_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4800)   // CDTM2 DTM0 Global Configuration and Control
#define ADDR_GTM_CDTM2_DTM1_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4840)   // CDTM2 DTM1 Global Configuration and Control
#define ADDR_GTM_CDTM2_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4900)   // CDTM2 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM2_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4940)   // CDTM2 DTM5 Global Configuration and Control

#define ADDR_GTM_CDTM3_DTM0_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4C00)   // CDTM3 DTM0 Global Configuration and Control
#define ADDR_GTM_CDTM3_DTM1_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4C40)   // CDTM3 DTM1 Global Configuration and Control
#define ADDR_GTM_CDTM3_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4D00)   // CDTM3 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM3_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E4D40)   // CDTM3 DTM5 Global Configuration and Control

#define ADDR_GTM_CDTM4_DTM0_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5000)   // CDTM4 DTM0 Global Configuration and Control
#define ADDR_GTM_CDTM4_DTM1_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5040)   // CDTM4 DTM1 Global Configuration and Control
#define ADDR_GTM_CDTM4_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5100)   // CDTM4 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM4_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5140)   // CDTM4 DTM5 Global Configuration and Control

#define ADDR_GTM_CDTM5_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5500)   // CDTM5 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM5_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5540)   // CDTM5 DTM5 Global Configuration and Control

#define ADDR_GTM_CDTM6_DTM4_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5900)   // CDTM6 DTM4 Global Configuration and Control
#define ADDR_GTM_CDTM6_DTM5_CTRL        (uint32_t)(CT_GTM_BASE_ADDR+0x000E5940)   // CDTM6 DTM5 Global Configuration and Control

/**********************************  ATOM  *******************************************/

#define ADDR_GTM_ATOM0_CH0_RDADDR    	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8000)  // ATOM0 Channel 0 ARU Read Address Register
#define ADDR_GTM_ATOM0_CH0_CTRL      	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8004)  // ATOM0 Channel 0 Control Register
#define ADDR_GTM_ATOM0_CH0_SR0       	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8008)  // ATOM0 Channel 0 CCU0 Compare Shadow Register
#define ADDR_GTM_ATOM0_CH0_SR1       	(uint32_t)(CT_GTM_BASE_ADDR+0x000e800c)  // ATOM0 Channel 0 CCU1 Compare Shadow Register
#define ADDR_GTM_ATOM0_CH0_CM0       	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8010)  // ATOM0 Channel 0 CCU0 Compare Register
#define ADDR_GTM_ATOM0_CH0_CM1   	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e8014)  // ATOM0 Channel 0 CCU1 Compare Register
#define ADDR_GTM_ATOM0_CH0_CN0   	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e8018)  // ATOM0 Channel 0 CCU0 Counter Register
#define ADDR_GTM_ATOM0_CH0_STAT  	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e801c)  // ATOM0 Channel 0 Status Register
#define ADDR_GTM_ATOM0_CH0_IRQ_NOTIFY	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8020)  // ATOM0 Channel 0 Interrupt Notification Register
#define ADDR_GTM_ATOM0_CH0_IRQ_EN	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e8024)  // ATOM0 Channel 0 Interrupt Enable Register
#define ADDR_GTM_ATOM0_CH0_IRQ_FORCINT	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8028)  // ATOM0 Channel 0 Software Interrupt Generation Register
#define ADDR_GTM_ATOM0_CH0_IRQ_MODE	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e802c)  // ATOM0 Channel 0 IRQ Mode Configuration Register

#define ADDR_GTM_ATOM0_AGC_GLB_CTRL	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e8040)  // ATOM0 AGC Global control register
#define ADDR_GTM_ATOM0_AGC_ENDIS_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8044)  // ATOM0 AGC Enable/Disable Control Register
#define ADDR_GTM_ATOM0_AGC_ENDIS_STAT	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8048)  // ATOM0 AGC Enable/Disable Status Register
#define ADDR_GTM_ATOM0_AGC_ACT_TB	    (uint32_t)(CT_GTM_BASE_ADDR+0x000e804c)  // TOM0 TGC0 Action Time Base Register
#define ADDR_GTM_ATOM0_AGC_OUTEN_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8050)  // ATOM0 AGC Output Enable Control Register
#define ADDR_GTM_ATOM0_AGC_OUTEN_STAT	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8054)  // ATOM0 AGC Output Enable Status Register
#define ADDR_GTM_ATOM0_AGC_FUPD_CTRL	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8058)  // ATOM0 AGC Force Update Control Register
#define ADDR_GTM_ATOM0_AGC_INT_TRIG    	(uint32_t)(CT_GTM_BASE_ADDR+0x000e805c)  // ATOM0 AGC Internal Trigger Control Register

#define ADDR_GTM_ATOM0_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8084)  // ATOM0 Channel 1 Control Register
#define ADDR_GTM_ATOM0_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8104)  // ATOM0 Channel 2 Control Register
#define ADDR_GTM_ATOM0_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8184)  // ATOM0 Channel 3 Control Register
#define ADDR_GTM_ATOM0_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8204)  // ATOM0 Channel 4 Control Register
#define ADDR_GTM_ATOM0_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8284)  // ATOM0 Channel 5 Control Register
#define ADDR_GTM_ATOM0_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8304)  // ATOM0 Channel 6 Control Register
#define ADDR_GTM_ATOM0_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8384)  // ATOM0 Channel 7 Control Register

#define ADDR_GTM_ATOM1_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8804)  // ATOM1 Channel 0 Control Register
#define ADDR_GTM_ATOM1_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8884)  // ATOM1 Channel 1 Control Register
#define ADDR_GTM_ATOM1_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8904)  // ATOM1 Channel 2 Control Register
#define ADDR_GTM_ATOM1_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8984)  // ATOM1 Channel 3 Control Register
#define ADDR_GTM_ATOM1_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8a04)  // ATOM1 Channel 4 Control Register
#define ADDR_GTM_ATOM1_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8a84)  // ATOM1 Channel 5 Control Register
#define ADDR_GTM_ATOM1_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8b04)  // ATOM1 Channel 6 Control Register
#define ADDR_GTM_ATOM1_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e8b84)  // ATOM1 Channel 7 Control Register

#define ADDR_GTM_ATOM2_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9004)  // ATOM2 Channel 0 Control Register
#define ADDR_GTM_ATOM2_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9084)  // ATOM2 Channel 1 Control Register
#define ADDR_GTM_ATOM2_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9104)  // ATOM2 Channel 2 Control Register
#define ADDR_GTM_ATOM2_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9184)  // ATOM2 Channel 3 Control Register
#define ADDR_GTM_ATOM2_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9204)  // ATOM2 Channel 4 Control Register
#define ADDR_GTM_ATOM2_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9284)  // ATOM2 Channel 5 Control Register
#define ADDR_GTM_ATOM2_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9304)  // ATOM2 Channel 6 Control Register
#define ADDR_GTM_ATOM2_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9384)  // ATOM2 Channel 7 Control Register

#define ADDR_GTM_ATOM3_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9804)  // ATOM3 Channel 0 Control Register
#define ADDR_GTM_ATOM3_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9884)  // ATOM3 Channel 1 Control Register
#define ADDR_GTM_ATOM3_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9904)  // ATOM3 Channel 2 Control Register
#define ADDR_GTM_ATOM3_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9984)  // ATOM3 Channel 3 Control Register
#define ADDR_GTM_ATOM3_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9a04)  // ATOM3 Channel 4 Control Register
#define ADDR_GTM_ATOM3_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9a84)  // ATOM3 Channel 5 Control Register
#define ADDR_GTM_ATOM3_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9b04)  // ATOM3 Channel 6 Control Register
#define ADDR_GTM_ATOM3_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000e9b84)  // ATOM3 Channel 7 Control Register

#define ADDR_GTM_ATOM4_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea004)  // ATOM4 Channel 0 Control Register
#define ADDR_GTM_ATOM4_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea084)  // ATOM4 Channel 1 Control Register
#define ADDR_GTM_ATOM4_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea104)  // ATOM4 Channel 2 Control Register
#define ADDR_GTM_ATOM4_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea184)  // ATOM4 Channel 3 Control Register
#define ADDR_GTM_ATOM4_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea204)  // ATOM4 Channel 4 Control Register
#define ADDR_GTM_ATOM4_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea284)  // ATOM4 Channel 5 Control Register
#define ADDR_GTM_ATOM4_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea304)  // ATOM4 Channel 6 Control Register
#define ADDR_GTM_ATOM4_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea384)  // ATOM4 Channel 7 Control Register

#define ADDR_GTM_ATOM5_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea804)  // ATOM5 Channel 0 Control Register
#define ADDR_GTM_ATOM5_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea884)  // ATOM5 Channel 1 Control Register
#define ADDR_GTM_ATOM5_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea904)  // ATOM5 Channel 2 Control Register
#define ADDR_GTM_ATOM5_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ea984)  // ATOM5 Channel 3 Control Register
#define ADDR_GTM_ATOM5_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eaa04)  // ATOM5 Channel 4 Control Register
#define ADDR_GTM_ATOM5_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eaa84)  // ATOM5 Channel 5 Control Register
#define ADDR_GTM_ATOM5_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eab04)  // ATOM5 Channel 6 Control Register
#define ADDR_GTM_ATOM5_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eab84)  // ATOM5 Channel 7 Control Register

#define ADDR_GTM_ATOM6_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb004)  // ATOM6 Channel 0 Control Register
#define ADDR_GTM_ATOM6_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb084)  // ATOM6 Channel 1 Control Register
#define ADDR_GTM_ATOM6_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb104)  // ATOM6 Channel 2 Control Register
#define ADDR_GTM_ATOM6_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb184)  // ATOM6 Channel 3 Control Register
#define ADDR_GTM_ATOM6_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb204)  // ATOM6 Channel 4 Control Register
#define ADDR_GTM_ATOM6_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb284)  // ATOM6 Channel 5 Control Register
#define ADDR_GTM_ATOM6_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb304)  // ATOM6 Channel 6 Control Register
#define ADDR_GTM_ATOM6_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb384)  // ATOM6 Channel 7 Control Register

#define ADDR_GTM_ATOM7_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb804)  // ATOM7 Channel 0 Control Register
#define ADDR_GTM_ATOM7_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb884)  // ATOM7 Channel 1 Control Register
#define ADDR_GTM_ATOM7_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb904)  // ATOM7 Channel 2 Control Register
#define ADDR_GTM_ATOM7_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eb984)  // ATOM7 Channel 3 Control Register
#define ADDR_GTM_ATOM7_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eba04)  // ATOM7 Channel 4 Control Register
#define ADDR_GTM_ATOM7_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eba84)  // ATOM7 Channel 5 Control Register
#define ADDR_GTM_ATOM7_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ebb04)  // ATOM7 Channel 6 Control Register
#define ADDR_GTM_ATOM7_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ebb84)  // ATOM7 Channel 7 Control Register

#define ADDR_GTM_ATOM8_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec004)  // ATOM8 Channel 0 Control Register
#define ADDR_GTM_ATOM8_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec084)  // ATOM8 Channel 1 Control Register
#define ADDR_GTM_ATOM8_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec104)  // ATOM8 Channel 2 Control Register
#define ADDR_GTM_ATOM8_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec184)  // ATOM8 Channel 3 Control Register
#define ADDR_GTM_ATOM8_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec204)  // ATOM8 Channel 4 Control Register
#define ADDR_GTM_ATOM8_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec284)  // ATOM8 Channel 5 Control Register
#define ADDR_GTM_ATOM8_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec304)  // ATOM8 Channel 6 Control Register
#define ADDR_GTM_ATOM8_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec384)  // ATOM8 Channel 7 Control Register

#define ADDR_GTM_ATOM9_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec804)  // ATOM9 Channel 0 Control Register
#define ADDR_GTM_ATOM9_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec884)  // ATOM9 Channel 1 Control Register
#define ADDR_GTM_ATOM9_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec904)  // ATOM9 Channel 2 Control Register
#define ADDR_GTM_ATOM9_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ec984)  // ATOM9 Channel 3 Control Register
#define ADDR_GTM_ATOM9_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eca04)  // ATOM9 Channel 4 Control Register
#define ADDR_GTM_ATOM9_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eca84)  // ATOM9 Channel 5 Control Register
#define ADDR_GTM_ATOM9_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ecb04)  // ATOM9 Channel 6 Control Register
#define ADDR_GTM_ATOM9_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ecb84)  // ATOM9 Channel 7 Control Register

#define ADDR_GTM_ATOM10_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed004)  // ATOM10 Channel 0 Control Register
#define ADDR_GTM_ATOM10_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed084)  // ATOM10 Channel 1 Control Register
#define ADDR_GTM_ATOM10_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed104)  // ATOM10 Channel 2 Control Register
#define ADDR_GTM_ATOM10_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed184)  // ATOM10 Channel 3 Control Register
#define ADDR_GTM_ATOM10_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed204)  // ATOM10 Channel 4 Control Register
#define ADDR_GTM_ATOM10_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed284)  // ATOM10 Channel 5 Control Register
#define ADDR_GTM_ATOM10_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed304)  // ATOM10 Channel 6 Control Register
#define ADDR_GTM_ATOM10_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed384)  // ATOM10 Channel 7 Control Register

#define ADDR_GTM_ATOM11_CH0_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed804)  // ATOM11 Channel 0 Control Register
#define ADDR_GTM_ATOM11_CH1_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed884)  // ATOM11 Channel 1 Control Register
#define ADDR_GTM_ATOM11_CH2_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed904)  // ATOM11 Channel 2 Control Register
#define ADDR_GTM_ATOM11_CH3_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000ed984)  // ATOM11 Channel 3 Control Register
#define ADDR_GTM_ATOM11_CH4_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eda04)  // ATOM11 Channel 4 Control Register
#define ADDR_GTM_ATOM11_CH5_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000eda84)  // ATOM11 Channel 5 Control Register
#define ADDR_GTM_ATOM11_CH6_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000edb04)  // ATOM11 Channel 6 Control Register
#define ADDR_GTM_ATOM11_CH7_CTRL  	(uint32_t)(CT_GTM_BASE_ADDR+0x000edb84)  // ATOM11 Channel 7 Control Register

/**********************************  MCS  *******************************************/

#define ADDR_GTM_MCS0_CH0_R0     	    (uint32_t)(CT_GTM_BASE_ADDR+0x000f0000)  // MCS0 Channel 0 Program Counter Register 0
#define ADDR_GTM_MCS0_CH0_R1         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0004)  // MCS0 Channel 0 Program Counter Register 1
#define ADDR_GTM_MCS0_CH0_R2         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0008)  // MCS0 Channel 0 Program Counter Register 2
#define ADDR_GTM_MCS0_CH0_R3         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f000c)  // MCS0 Channel 0 Program Counter Register 3
#define ADDR_GTM_MCS0_CH0_R4         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0010)  // MCS0 Channel 0 Program Counter Register 4
#define ADDR_GTM_MCS0_CH0_R5         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0014)  // MCS0 Channel 0 Program Counter Register 5
#define ADDR_GTM_MCS0_CH0_R6         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0018)  // MCS0 Channel 0 Program Counter Register 6
#define ADDR_GTM_MCS0_CH0_R7         	(uint32_t)(CT_GTM_BASE_ADDR+0x000f001c)  // MCS0 Channel 0 Program Counter Register 7
#define ADDR_GTM_MCS0_CH0_CTRL       	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0020)  // MCS0 Channel 0 Control Register
#define ADDR_GTM_MCS0_CH0_ACB        	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0024)  // MCS0 Channel 0 ACB Register

#define ADDR_GTM_MCS0_CTRG           	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0028)  // MCS0 Clear Trigger Control Register
#define ADDR_GTM_MCS0_STRG           	(uint32_t)(CT_GTM_BASE_ADDR+0x000f002c)  // MCS0 Set Trigger Control Register

#define ADDR_GTM_MCS0_CH0_MHB     	    (uint32_t)(CT_GTM_BASE_ADDR+0x000f003c)  // MCS0 Channel 0 Memory High Byte Register
#define ADDR_GTM_MCS0_CH0_PC     	    (uint32_t)(CT_GTM_BASE_ADDR+0x000f0040)  // MCS0 Channel 0 Program Counter Register
#define ADDR_GTM_MCS0_CH0_IRQ_NOTIFY	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0044)  // MCS0 Channel 0 interrupt notification Register
#define ADDR_GTM_MCS0_CH0_IRQ_EN 	    (uint32_t)(CT_GTM_BASE_ADDR+0x000f0048)  // MCS0 Channel 0 Interrupt Enable Register
#define ADDR_GTM_MCS0_CH0_IRQ_FORCINT	(uint32_t)(CT_GTM_BASE_ADDR+0x000f004c)  // MCS0 Channel 0 Software Interrupt Generation Register
#define ADDR_GTM_MCS0_CH0_IRQ_MODE	    (uint32_t)(CT_GTM_BASE_ADDR+0x000f0050)  // MCS0 IRQ Mode Configuration Register
#define ADDR_GTM_MCS0_CH0_EIRQ_EN 	    (uint32_t)(CT_GTM_BASE_ADDR+0x000f0054)  // MCS0 Channel 0 Error Interrupt Enable Register

#define ADDR_GTM_MCS0_REG_PROT          (uint32_t)(CT_GTM_BASE_ADDR+0x000f0060)  // MCS0 Register protection Register
#define ADDR_GTM_MCS0_CTRL_STAT         (uint32_t)(CT_GTM_BASE_ADDR+0x000f0064)  // MCS0 Control and Status Register
#define ADDR_GTM_MCS0_RESET             (uint32_t)(CT_GTM_BASE_ADDR+0x000f0068)  // MCS0 Reset Register
#define ADDR_GTM_MCS0_CAT               (uint32_t)(CT_GTM_BASE_ADDR+0x000f006c)  // MCS0 Cancel ARU Transfer Instruction Register
#define ADDR_GTM_MCS0_CWT               (uint32_t)(CT_GTM_BASE_ADDR+0x000f0070)  // MCS0 Cancel WURM Instruction Register

#define ADDR_GTM_MCS0_ERR            	(uint32_t)(CT_GTM_BASE_ADDR+0x000f007c)  // MCS0 Error Register

#define ADDR_GTM_MCS0_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f00a0)  // MCS0 Channel 1 Control Register
#define ADDR_GTM_MCS0_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0120)  // MCS0 Channel 2 Control Register
#define ADDR_GTM_MCS0_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f01a0)  // MCS0 Channel 3 Control Register
#define ADDR_GTM_MCS0_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0220)  // MCS0 Channel 4 Control Register
#define ADDR_GTM_MCS0_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f02a0)  // MCS0 Channel 5 Control Register
#define ADDR_GTM_MCS0_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f0320)  // MCS0 Channel 6 Control Register
#define ADDR_GTM_MCS0_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f03a0)  // MCS0 Channel 7 Control Register

#define ADDR_GTM_MCS1_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f1020)  // MCS1 Channel 0 Control Register
#define ADDR_GTM_MCS1_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f10a0)  // MCS1 Channel 1 Control Register
#define ADDR_GTM_MCS1_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f1120)  // MCS1 Channel 2 Control Register
#define ADDR_GTM_MCS1_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f11a0)  // MCS1 Channel 3 Control Register
#define ADDR_GTM_MCS1_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f1220)  // MCS1 Channel 4 Control Register
#define ADDR_GTM_MCS1_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f12a0)  // MCS1 Channel 5 Control Register
#define ADDR_GTM_MCS1_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f1320)  // MCS1 Channel 6 Control Register
#define ADDR_GTM_MCS1_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f13a0)  // MCS1 Channel 7 Control Register

#define ADDR_GTM_MCS2_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f2020)  // MCS2 Channel 0 Control Register
#define ADDR_GTM_MCS2_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f20a0)  // MCS2 Channel 1 Control Register
#define ADDR_GTM_MCS2_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f2120)  // MCS2 Channel 2 Control Register
#define ADDR_GTM_MCS2_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f21a0)  // MCS2 Channel 3 Control Register
#define ADDR_GTM_MCS2_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f2220)  // MCS2 Channel 4 Control Register
#define ADDR_GTM_MCS2_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f22a0)  // MCS2 Channel 5 Control Register
#define ADDR_GTM_MCS2_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f2320)  // MCS2 Channel 6 Control Register
#define ADDR_GTM_MCS2_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f23a0)  // MCS2 Channel 7 Control Register

#define ADDR_GTM_MCS3_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f3020)  // MCS3 Channel 0 Control Register
#define ADDR_GTM_MCS3_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f30a0)  // MCS3 Channel 1 Control Register
#define ADDR_GTM_MCS3_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f3120)  // MCS3 Channel 2 Control Register
#define ADDR_GTM_MCS3_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f31a0)  // MCS3 Channel 3 Control Register
#define ADDR_GTM_MCS3_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f3220)  // MCS3 Channel 4 Control Register
#define ADDR_GTM_MCS3_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f32a0)  // MCS3 Channel 5 Control Register
#define ADDR_GTM_MCS3_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f3320)  // MCS3 Channel 6 Control Register
#define ADDR_GTM_MCS3_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f33a0)  // MCS3 Channel 7 Control Register

#define ADDR_GTM_MCS4_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f4020)  // MCS4 Channel 0 Control Register
#define ADDR_GTM_MCS4_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f40a0)  // MCS4 Channel 1 Control Register
#define ADDR_GTM_MCS4_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f4120)  // MCS4 Channel 2 Control Register
#define ADDR_GTM_MCS4_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f41a0)  // MCS4 Channel 3 Control Register
#define ADDR_GTM_MCS4_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f4220)  // MCS4 Channel 4 Control Register
#define ADDR_GTM_MCS4_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f42a0)  // MCS4 Channel 5 Control Register
#define ADDR_GTM_MCS4_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f4320)  // MCS4 Channel 6 Control Register
#define ADDR_GTM_MCS4_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f43a0)  // MCS4 Channel 7 Control Register

#define ADDR_GTM_MCS5_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f5020)  // MCS5 Channel 0 Control Register
#define ADDR_GTM_MCS5_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f50a0)  // MCS5 Channel 1 Control Register
#define ADDR_GTM_MCS5_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f5120)  // MCS5 Channel 2 Control Register
#define ADDR_GTM_MCS5_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f51a0)  // MCS5 Channel 3 Control Register
#define ADDR_GTM_MCS5_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f5220)  // MCS5 Channel 4 Control Register
#define ADDR_GTM_MCS5_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f52a0)  // MCS5 Channel 5 Control Register
#define ADDR_GTM_MCS5_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f5320)  // MCS5 Channel 6 Control Register
#define ADDR_GTM_MCS5_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f53a0)  // MCS5 Channel 7 Control Register

#define ADDR_GTM_MCS6_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f6020)  // MCS6 Channel 0 Control Register
#define ADDR_GTM_MCS6_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f60a0)  // MCS6 Channel 1 Control Register
#define ADDR_GTM_MCS6_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f6120)  // MCS6 Channel 2 Control Register
#define ADDR_GTM_MCS6_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f61a0)  // MCS6 Channel 3 Control Register
#define ADDR_GTM_MCS6_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f6220)  // MCS6 Channel 4 Control Register
#define ADDR_GTM_MCS6_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f62a0)  // MCS6 Channel 5 Control Register
#define ADDR_GTM_MCS6_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f6320)  // MCS6 Channel 6 Control Register
#define ADDR_GTM_MCS6_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f63a0)  // MCS6 Channel 7 Control Register

#define ADDR_GTM_MCS7_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f7020)  // MCS7 Channel 0 Control Register
#define ADDR_GTM_MCS7_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f70a0)  // MCS7 Channel 1 Control Register
#define ADDR_GTM_MCS7_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f7120)  // MCS7 Channel 2 Control Register
#define ADDR_GTM_MCS7_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f71a0)  // MCS7 Channel 3 Control Register
#define ADDR_GTM_MCS7_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f7220)  // MCS7 Channel 4 Control Register
#define ADDR_GTM_MCS7_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f72a0)  // MCS7 Channel 5 Control Register
#define ADDR_GTM_MCS7_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f7320)  // MCS7 Channel 6 Control Register
#define ADDR_GTM_MCS7_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f73a0)  // MCS7 Channel 7 Control Register

#define ADDR_GTM_MCS8_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f8020)  // MCS8 Channel 0 Control Register
#define ADDR_GTM_MCS8_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f80a0)  // MCS8 Channel 1 Control Register
#define ADDR_GTM_MCS8_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f8120)  // MCS8 Channel 2 Control Register
#define ADDR_GTM_MCS8_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f81a0)  // MCS8 Channel 3 Control Register
#define ADDR_GTM_MCS8_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f8220)  // MCS8 Channel 4 Control Register
#define ADDR_GTM_MCS8_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f82a0)  // MCS8 Channel 5 Control Register
#define ADDR_GTM_MCS8_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f8320)  // MCS8 Channel 6 Control Register
#define ADDR_GTM_MCS8_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f83a0)  // MCS8 Channel 7 Control Register

#define ADDR_GTM_MCS9_CH0_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f9020)  // MCS9 Channel 0 Control Register
#define ADDR_GTM_MCS9_CH1_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f90a0)  // MCS9 Channel 1 Control Register
#define ADDR_GTM_MCS9_CH2_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f9120)  // MCS9 Channel 2 Control Register
#define ADDR_GTM_MCS9_CH3_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f91a0)  // MCS9 Channel 3 Control Register
#define ADDR_GTM_MCS9_CH4_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f9220)  // MCS9 Channel 4 Control Register
#define ADDR_GTM_MCS9_CH5_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f92a0)  // MCS9 Channel 5 Control Register
#define ADDR_GTM_MCS9_CH6_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f9320)  // MCS9 Channel 6 Control Register
#define ADDR_GTM_MCS9_CH7_CTRL   	(uint32_t)(CT_GTM_BASE_ADDR+0x000f93a0)  // MCS9 Channel 7 Control Register

#define ADDR_GTM_MCS0_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00038000)  // MCS0 RAM Starting Address
#define ADDR_GTM_MCS1_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00040000)  // MCS1 RAM Starting Address
#define ADDR_GTM_MCS2_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00048000)  // MCS2 RAM Starting Address
#define ADDR_GTM_MCS3_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00050000)  // MCS3 RAM Starting Address
#define ADDR_GTM_MCS4_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00058000)  // MCS4 RAM Starting Address
#define ADDR_GTM_MCS5_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00060000)  // MCS5 RAM Starting Address
#define ADDR_GTM_MCS6_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00068000)  // MCS6 RAM Starting Address
#define ADDR_GTM_MCS7_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00070000)  // MCS7 RAM Starting Address
#define ADDR_GTM_MCS8_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00078000)  // MCS8 RAM Starting Address
#define ADDR_GTM_MCS9_MEM       	(uint32_t)(CT_GTM_BASE_ADDR+0x00080000)  // MCS9 RAM Starting Address

/*============================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)     */
/*============================================================================*/
/*                                                                            */
/* Rev   SCR  Date(M/D/Y) By  Description                                     */
/* ===  ===== =========== === =============================================== */
/*   1   tbd   08/31/16   MTH Initial version.                                */
/*   2         01/24/17   MTH Corrected ADDR_GTM_DPLL_EXT.                    */
/*   3         06/05/17   WED Added CDTM0_DTM1 definitions.                   */
/*                                                                            */
/*============================================================================*/

#endif /* REG_ADDR_C315_V315_H */
