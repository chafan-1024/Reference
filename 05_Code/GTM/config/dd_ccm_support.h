#ifndef DD_CCM_SUPPORT_H
#define DD_CCM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_ccm_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* CCM module registers in the GTM.                                          */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"

typedef enum
{
	GTM_CCM_0,		/* Cluster number 0 */
	GTM_CCM_1,      /* Cluster number 1 */
	GTM_CCM_2,      /* Cluster number 2 */
	GTM_CCM_3,      /* Cluster number 3 */
	GTM_CCM_4,      /* Cluster number 4 */
	GTM_CCM_5,      /* Cluster number 5 */
	GTM_CCM_6,      /* Cluster number 6 */
	GTM_CCM_7,      /* Cluster number 7 */
	GTM_CCM_8,      /* Cluster number 8 */
	GTM_CCM_9       /* Cluster number 9 */

}   GTM_CCM_NUM_T;

typedef enum
{
	GTM_ARP_0,		/* ARP number 0 */
	GTM_ARP_1,      /* ARP number 1 */
	GTM_ARP_2,      /* ARP number 2 */
	GTM_ARP_3,      /* ARP number 3 */
	GTM_ARP_4,      /* ARP number 4 */
	GTM_ARP_5,      /* ARP number 5 */
	GTM_ARP_6,      /* ARP number 6 */
	GTM_ARP_7,      /* ARP number 7 */
	GTM_ARP_8,      /* ARP number 8 */
	GTM_ARP_9       /* ARP number 9 */

}   GTM_ARP_NUM_T;
/*****************************************************************************/
/*  Address Definitions                                                      */
/*****************************************************************************/
#define CCM_OFFSET            0x200
#define ARP_OFFSET            0x08
/* CCM module regs:                      */
/* x = cluster number (ie mcs number)    */
#define CCM_ARP0_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP0_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP0_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP0_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP1_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP1_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP1_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP1_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP2_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP2_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP2_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP2_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP3_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP3_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP3_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP3_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP4_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP4_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP4_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP4_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP5_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP5_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP5_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP5_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP6_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP6_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP6_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP6_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP7_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP7_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP7_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP7_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP8_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP8_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP8_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP8_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP9_CTRL(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP9_CTRL      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ARP9_PROT(x)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP9_PROT      + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_AEIM_STA(x)       ( CT_PTR_CONV(ADDR_GTM_CCM0_AEIM_STA       + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_HW_CONF(x)        ( CT_PTR_CONV(ADDR_GTM_CCM0_HW_CONF        + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_TIM_AUX_IN_SRC(x) ( CT_PTR_CONV(ADDR_GTM_CCM0_TIM_AUX_IN_SRC + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_EXT_CAP_EN(x)     ( CT_PTR_CONV(ADDR_GTM_CCM0_EXT_CAP_EN     + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_TOM_OUT(x)        ( CT_PTR_CONV(ADDR_GTM_CCM0_TOM_OUT        + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_ATOM_OUT(x)       ( CT_PTR_CONV(ADDR_GTM_CCM0_ATOM_OUT       + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_CMU_CLK_CFG(x)    ( CT_PTR_CONV(ADDR_GTM_CCM0_CMU_CLK_CFG    + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_CMU_FXCLK_CFG(x)  ( CT_PTR_CONV(ADDR_GTM_CCM0_CMU_FXCLK_CFG  + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_CFG(x)            ( CT_PTR_CONV(ADDR_GTM_CCM0_CFG            + (uint32_t)(x* CCM_OFFSET)     ) )
#define CCM_PROT(x)           ( CT_PTR_CONV(ADDR_GTM_CCM0_PROT           + (uint32_t)(x* CCM_OFFSET)     ) )

/* CCM module regs:                      */
/* x = cluster number (ie mcs number)    */
/* y = ARP number                        */
#define CCM_ARP_CTRL(x, y)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP0_CTRL + (uint32_t)(y*ARP_OFFSET)     + (uint32_t)(x* CCM_OFFSET)      ) )
#define CCM_ARP_PROT(x, y)      ( CT_PTR_CONV(ADDR_GTM_CCM0_ARP0_PROT + (uint32_t)(y*ARP_OFFSET)     + (uint32_t)(x* CCM_OFFSET)      ) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ----------------- CCM[i]_PROT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :31;  /* [31:1] Reserved - read as zero, should be written as zero */
      bitfield32_t   CLS_PROT          :1;   /* [0]    Cluster protection */
#else/* little endian by default */
      bitfield32_t   CLS_PROT          :1;   /* [0]    Cluster protection */
      bitfield32_t   Reserved          :31;  /* [31:1] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_PROT_T;

/* CLS_PROT */
typedef enum
{
	GTM_CCM_PROT_DISABLED,		/* 0 = Write protection of cluster config registers disabled */
	GTM_CCM_PROT_ENABLED        /* 1 = Write protection of cluster config registers enabled  */
}   GTM_CCM_CLS_PROT_T;


/* ----------------- CCM[i]_CFG Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TBU_DIR2          :1;     // [31]    DIR2 input signal of module TBU
      bitfield32_t   TBU_DIR1          :1;     // [30]    DIR1 input signal of module TBU
      bitfield32_t   Reserved_2        :12;    // [29:18] Reserved - read as zero, should be written as zero
      bitfield32_t   CLS_CLK_DIV       :2;     // [17:16] Cluster Clock Divider
      bitfield32_t   Reserved_1        :8;     // [15:8]  Reserved - read as zero, should be written as zero
      bitfield32_t   EN_CMP_MON        :1;     // [7]     Enable CMP and MON
      bitfield32_t   EN_PSM            :1;     // [6]     Enable PSM
      bitfield32_t   EN_BRC            :1;     // [5]     Enable BRC
      bitfield32_t   EN_DPLL_MAP       :1;     // [4]     Enable DPLL and MAP
      bitfield32_t   EN_MCS            :1;     // [3]     Enable MCS
      bitfield32_t   EN_ATOM_ADTM      :1;     // [2]     Enable ATOM and ADTM
      bitfield32_t   EN_TOM_SPE_TDTM   :1;     // [1]     Enable TOM, SPE and TDTM
      bitfield32_t   EN_TIM            :1;     // [0]     Enable TIM
#else/* little endian by default */
      bitfield32_t   EN_TIM            :1;     // [0]     Enable TIM
      bitfield32_t   EN_TOM_SPE_TDTM   :1;     // [1]     Enable TOM, SPE and TDTM
      bitfield32_t   EN_ATOM_ADTM      :1;     // [2]     Enable ATOM and ADTM
      bitfield32_t   EN_MCS            :1;     // [3]     Enable MCS
      bitfield32_t   EN_DPLL_MAP       :1;     // [4]     Enable DPLL and MAP
      bitfield32_t   EN_BRC            :1;     // [5]     Enable BRC
      bitfield32_t   EN_PSM            :1;     // [6]     Enable PSM
      bitfield32_t   EN_CMP_MON        :1;     // [7]     Enable CMP and MON
      bitfield32_t   Reserved_1        :8;     // [15:8]  Reserved - read as zero, should be written as zero
      bitfield32_t   CLS_CLK_DIV       :2;     // [17:16] Cluster Clock Divider
      bitfield32_t   Reserved_2        :12;    // [29:18] Reserved - read as zero, should be written as zero
      bitfield32_t   TBU_DIR1          :1;     // [30]    DIR1 input signal of module TBU
      bitfield32_t   TBU_DIR2          :1;     // [31]    DIR2 input signal of module TBU
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_CFG_T;

/* EN_TIM */
typedef enum
{
	GTM_CCM_DISABLE_TIM,	 /* 0 = Disable clock signal for module TIM */
	GTM_CCM_ENABLE_TIM       /* 1 = Enable clock signal for module TIM  */
}   GTM_CCM_CFG_EN_TIM_T;

/* EN_TOM_SPE_TDTM */
typedef enum
{
	GTM_CCM_DISABLE_TOM_SPE_TDTM,	 /* 0 = Disable clock signal for modules TOM, SPE, and related DTM modules */
	GTM_CCM_ENABLE_TOM_SPE_TDTM      /* 1 = Enable clock signal for modules TOM, SPE, and related DTM modules  */
}   GTM_CCM_CFG_EN_TOM_SPE_TDTM_T;

/* EN_ATOM_ADTM */
typedef enum
{
	GTM_CCM_DISABLE_ATOM_ADTM,	  /* 0 = Disable clock signal for module ATOM and related DTM modules */
	GTM_CCM_ENABLE_ATOM_ADTM      /* 1 = Enable clock signal for module ATOM and related DTM modules  */
}   GTM_CCM_CFG_EN_ATOM_ADTM_T;

/* EN_MCS */
typedef enum
{
	GTM_CCM_DISABLE_MCS,	 /* 0 = Disable clock signal for module MCS */
	GTM_CCM_ENABLE_MCS       /* 1 = Enable clock signal for module MCS  */
}   GTM_CCM_CFG_EN_MCS_T;

/* EN_DPLL_MAP */
typedef enum
{
	GTM_CCM_DISABLE_DPLL_MAP,	 /* 0 = Disable clock signal for modules DPLL and MAP */
	GTM_CCM_ENABLE_DPLL_MAP      /* 1 = Enable clock signal for modules DPLL and MAP  */
}   GTM_CCM_CFG_EN_DPLL_MAP_T;

/* EN_BRC */
typedef enum
{
	GTM_CCM_DISABLE_BRC,	 /* 0 = Disable clock signal for module BRC */
	GTM_CCM_ENABLE_BRC       /* 1 = Enable clock signal for module BRC  */
}   GTM_CCM_CFG_EN_BRC_T;

/* EN_PSM */
typedef enum
{
	GTM_CCM_DISABLE_PSM,	 /* 0 = Disable clock signal for module PSM */
	GTM_CCM_ENABLE_PSM       /* 1 = Enable clock signal for module PSM  */
}   GTM_CCM_CFG_EN_PSM_T;

/* EN_CMP_MON */
typedef enum
{
	GTM_CCM_DISABLE_CMP_MON,	/* 0 = Disable clock signal for modules CMP and MON */
	GTM_CCM_ENABLE_CMP_MON      /* 1 = Enable clock signal for modules CMP and MON  */
}   GTM_CCM_CFG_EN_CMP_MON_T;


/* ----------------- CCM[i]_CMU_CLK_CFG Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_8   :2;       // [31:30] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK7_SRC     :2;       // [29:28] Clock 7 source signal selector
      bitfield32_t   Reserved_7   :2;       // [27:26] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK6_SRC     :2;       // [25:24] Clock 6 source signal selector
      bitfield32_t   Reserved_6   :2;       // [23:22] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK5_SRC     :2;       // [21:20] Clock 5 source signal selector
      bitfield32_t   Reserved_5   :2;       // [19:18] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK4_SRC     :2;       // [17:16] Clock 4 source signal selector
      bitfield32_t   Reserved_4   :2;       // [15:14] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK3_SRC     :2;       // [13:12] Clock 3 source signal selector
      bitfield32_t   Reserved_3   :2;       // [11:10] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK2_SRC     :2;       // [9:8]   Clock 2 source signal selector
      bitfield32_t   Reserved_2   :2;       // [7:6]   Reserved - read as zero, should be written as zero
      bitfield32_t   CLK1_SRC     :2;       // [5:4]   Clock 1 source signal selector
      bitfield32_t   Reserved_1   :2;       // [3:2]   Reserved - read as zero, should be written as zero
      bitfield32_t   CLK0_SRC     :2;       // [1:0]   Clock 0 source signal selector
#else/* little endian by default */
      bitfield32_t   CLK0_SRC     :2;       // [1:0]   Clock 0 source signal selector
      bitfield32_t   Reserved_1   :2;       // [3:2]   Reserved - read as zero, should be written as zero
      bitfield32_t   CLK1_SRC     :2;       // [5:4]   Clock 1 source signal selector
      bitfield32_t   Reserved_2   :2;       // [7:6]   Reserved - read as zero, should be written as zero
      bitfield32_t   CLK2_SRC     :2;       // [9:8]   Clock 2 source signal selector
      bitfield32_t   Reserved_3   :2;       // [11:10] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK3_SRC     :2;       // [13:12] Clock 3 source signal selector
      bitfield32_t   Reserved_4   :2;       // [15:14] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK4_SRC     :2;       // [17:16] Clock 4 source signal selector
      bitfield32_t   Reserved_5   :2;       // [19:18] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK5_SRC     :2;       // [21:20] Clock 5 source signal selector
      bitfield32_t   Reserved_6   :2;       // [23:22] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK6_SRC     :2;       // [25:24] Clock 6 source signal selector
      bitfield32_t   Reserved_7   :2;       // [27:26] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK7_SRC     :2;       // [29:28] Clock 7 source signal selector
      bitfield32_t   Reserved_8   :2;       // [31:30] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_CMU_CLK_CFG_T;

/* CLKX_SRC (x = 0..7) */
typedef enum
{
	GTM_CCM_USE_CMU_CLKX,	      /* 0 = Use CMU_CLKX signal of CMU as CMU_CLKX signal within cluster       */
	GTM_CCM_USE_CMU_CLK8,	      /* 1 = Use CMU_CLK8 signal of CMU as CMU_CLKX signal within cluster       */
	GTM_CCM_USE_TIM_EXT_CAPX      /* 2 = Use TIM[i]_EXT_CAPTURE(X) signal as CMU_CLKX signal within cluster */
}   GTM_CCM_CLKX_SRC_T;


/* ----------------- CCM[i]_CMU_FXCLK_CFG Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :28;      // [31:4] Reserved - read as zero, should be written as zero
      bitfield32_t   FXCLK0_SRC   :4;       // [3:0]  Fixed clock 0 source signal selector
#else/* little endian by default */
      bitfield32_t   FXCLK0_SRC   :4;       // [3:0]  Fixed clock 0 source signal selector
      bitfield32_t   Reserved     :28;      // [31:4] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_CMU_FXCLK_CFG_T;

/* FXCLK0_SRC */
typedef enum
{
	GTM_CCM_USE_CMU_FXCLK0,	        /* 0 = Use CMU_FXCLK0 signal of CMU as CMU_FXCLK0 signal within cluster */
	GTM_CCM_USE_CMU_CLK8_AS_FXCLK0  /* 1 = Use CMU_CLK8 signal of CMU as CMU_FXCLK0 signal within cluster   */
}   GTM_CCM_FXCLK0_SRC_T;


/* ----------------- CCM[i]_AEIM_STA Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2     :6;      // [31:26] Reserved - read as zero, should be written as zero
      bitfield32_t   AEIM_XPT_STA   :2;      // [25:24] AEIM Exception status
      bitfield32_t   Reserved_1     :8;      // [23:16] Reserved - read as zero, should be written as zero
      bitfield32_t   AEIM_XPT_ADDR  :16;     // [15:0]  Exception Address
#else/* little endian by default */
      bitfield32_t   AEIM_XPT_ADDR  :16;     // [15:0]  Exception Address
      bitfield32_t   Reserved_1     :8;      // [23:16] Reserved - read as zero, should be written as zero
      bitfield32_t   AEIM_XPT_STA   :2;      // [25:24] AEIM Exception status
      bitfield32_t   Reserved_2     :6;      // [31:26] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_AEIM_STA_T;

/* AEIM_XPT_STA */
typedef enum
{
	GTM_CCM_NO_INVALID_MCS_ACCESS,	   /* 0 = No invalid MCS bus master access occurred               */
	GTM_CCM_INVALID_BYTE_ADDRESSING,   /* 1 = Invalid byte addressing of MCS bus master access        */
	GTM_CCM_ILLEGAL_MODULE_ACCESS,	   /* 2 = Illegal module access of MCS bus master access          */
	GTM_CCM_UNSUPPORTED_ADDRESS        /* 3 = Invalid MCS bus master access to an unsupported address */
}   GTM_CCM_AEIM_XPT_STA_T;


/* ----------------- CCM[i]_ARP[z]_CTRL Definition (z = 0..9) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   WPROT_AEI    :1;       // [31]    AEI slave write protection
      bitfield32_t   Reserved_2   :6;       // [30:25] Reserved - read as zero, should be written as zero
      bitfield32_t   DIS_PROT     :1;       // [24]    Disable ARP protection
      bitfield32_t   Reserved_1   :4;       // [23:20] Reserved - read as zero, should be written as zero
      bitfield32_t   SIZE         :4;       // [19:16] Size of ARP
      bitfield32_t   ADDR         :16;      // [15:0]  ARP base address
#else/* little endian by default */
      bitfield32_t   ADDR         :16;      // [15:0]  ARP base address
      bitfield32_t   SIZE         :4;       // [19:16] Size of ARP
      bitfield32_t   Reserved_1   :4;       // [23:20] Reserved - read as zero, should be written as zero
      bitfield32_t   DIS_PROT     :1;       // [24]    Disable ARP protection
      bitfield32_t   Reserved_2   :6;       // [30:25] Reserved - read as zero, should be written as zero
      bitfield32_t   WPROT_AEI    :1;       // [31]    AEI slave write protection
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_ARP_CTRL_T;

/* DIS_PROT */
typedef enum
{
	GTM_CCM_WPROT_DEFINES_WR_PROT,	  /* 0 = WPROT bit defines write protection for selected address range      */
	GTM_CCM_WPROT_ALLOWS_WR_ACCESS    /* 1 = WPROT bit explicitly allows write access to selected address range */
}   GTM_CCM_DIS_PROT_T;

/* WPROT_AEI */
typedef enum
{
	GTM_CCM_WPROT_AEI_DISABLED,	   /* 0 = Write protection to address range from AEI slave is disabled */
	GTM_CCM_WPROT_AEI_ENABLED      /* 1 = Write protection to address range from AEI slave is enabled  */
}   GTM_CCM_WPROT_AEI_T;


/* ----------------- CCM[i]_ARP[z]_PROT Definition (z = 0..9) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :24;        // [31:8] Reserved - read as zero, should be written as zero
      bitfield32_t   WPROT7     :1;         // [7]    Write Protection MCS channel 7
      bitfield32_t   WPROT6     :1;         // [6]    Write Protection MCS channel 6
      bitfield32_t   WPROT5     :1;         // [5]    Write Protection MCS channel 5
      bitfield32_t   WPROT4     :1;         // [4]    Write Protection MCS channel 4
      bitfield32_t   WPROT3     :1;         // [3]    Write Protection MCS channel 3
      bitfield32_t   WPROT2     :1;         // [2]    Write Protection MCS channel 2
      bitfield32_t   WPROT1     :1;         // [1]    Write Protection MCS channel 1
      bitfield32_t   WPROT0     :1;         // [0]    Write Protection MCS channel 0
#else/* little endian by default */
      bitfield32_t   WPROT0     :1;         // [0]    Write Protection MCS channel 0
      bitfield32_t   WPROT1     :1;         // [1]    Write Protection MCS channel 1
      bitfield32_t   WPROT2     :1;         // [2]    Write Protection MCS channel 2
      bitfield32_t   WPROT3     :1;         // [3]    Write Protection MCS channel 3
      bitfield32_t   WPROT4     :1;         // [4]    Write Protection MCS channel 4
      bitfield32_t   WPROT5     :1;         // [5]    Write Protection MCS channel 5
      bitfield32_t   WPROT6     :1;         // [6]    Write Protection MCS channel 6
      bitfield32_t   WPROT7     :1;         // [7]    Write Protection MCS channel 7
      bitfield32_t   Reserved   :24;        // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_ARP_PROT_T;

/* WPROTx (x = 0..7) */
typedef enum
{
	GTM_CCM_WR_PROT_ARP_ADDR_DISABLED,  /* 0 = Write protection to ARP's address range for MCS channel X is disabled */
	GTM_CCM_WR_PROT_ARP_ADDR_ENABLED    /* 1 = Write protection to ARP's address range for MCS channel X is enabled  */
}   GTM_CCM_WPROT_T;


/* ----------------- CCM[i]_HW_CONF Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2             :2;    // [31:30] Reserved - read as zero, should be written as zero
      bitfield32_t   INT_CLK_EN_GEN         :1;    // [29]    Internal clock enable generation
      bitfield32_t   TOM_TRIG_INTCHAIN      :5;    // [28:24] TOM internal trigger chain length without sync register
      bitfield32_t   ATOM_TRIG_INTCHAIN     :4;    // [23:20] ATOM internal trigger chain length without sync register
      bitfield32_t   IRQ_MODE_SINGLE_PULSE  :1;    // [19]    IRQ_MODE_SINGLE_PULSE
      bitfield32_t   IRQ_MODE_PULSE_NOTIFY  :1;    // [18]    IRQ_MODE_PULSE_NOTIFY
      bitfield32_t   IRQ_MODE_PULSE         :1;    // [17]    IRQ_MODE_PULSE
      bitfield32_t   IRQ_MODE_LEVEL         :1;    // [16]    IRQ_MODE_LEVEL
      bitfield32_t   Reserved_1             :1;    // [15]    Reserved - read as zero, should be written as zero
      bitfield32_t   ARU_CONNECT_CONFIG     :1;    // [14]    Defines number of parallel ARU ports
      bitfield32_t   ERM                    :1;    // [13]    Enable RAM1 MSB for available MCS modules
      bitfield32_t   RAM_INIT_RST           :1;    // [12]    RAM initialization from reset
      bitfield32_t   TOM_TRIG_CHAIN         :3;    // [11:9]  TOM trigger chain length without sync register
      bitfield32_t   TOM_OUT_RST            :1;    // [8]     TOM_OUT reset level
      bitfield32_t   ATOM_TRIG_CHAIN        :3;    // [7:5]   ATOM trigger chain length without sync register
      bitfield32_t   ATOM_OUT_RST           :1;    // [4]     ATOM_OUT reset level
      bitfield32_t   CFG_CLOCK_RATE         :1;    // [3]     Clocks per ARU transfer
      bitfield32_t   SYNC_INPUT_REG         :1;    // [2]     Additional pipelined stage in synchronous bridge mode
      bitfield32_t   BRIDGE_MODE_RST        :1;    // [1]     Bridge mode after reset
      bitfield32_t   GRSTEN                 :1;    // [0]     Global Reset Enable
#else/* little endian by default */
      bitfield32_t   GRSTEN                 :1;    // [0]     Global Reset Enable
      bitfield32_t   BRIDGE_MODE_RST        :1;    // [1]     Bridge mode after reset
      bitfield32_t   SYNC_INPUT_REG         :1;    // [2]     Additional pipelined stage in synchronous bridge mode
      bitfield32_t   CFG_CLOCK_RATE         :1;    // [3]     Clocks per ARU transfer
      bitfield32_t   ATOM_OUT_RST           :1;    // [4]     ATOM_OUT reset level
      bitfield32_t   ATOM_TRIG_CHAIN        :3;    // [7:5]   ATOM trigger chain length without sync register
      bitfield32_t   TOM_OUT_RST            :1;    // [8]     TOM_OUT reset level
      bitfield32_t   TOM_TRIG_CHAIN         :3;    // [11:9]  TOM trigger chain length without sync register
      bitfield32_t   RAM_INIT_RST           :1;    // [12]    RAM initialization from reset
      bitfield32_t   ERM                    :1;    // [13]    Enable RAM1 MSB for available MCS modules
      bitfield32_t   ARU_CONNECT_CONFIG     :1;    // [14]    Defines number of parallel ARU ports
      bitfield32_t   Reserved_1             :1;    // [15]    Reserved - read as zero, should be written as zero
      bitfield32_t   IRQ_MODE_LEVEL         :1;    // [16]    IRQ_MODE_LEVEL
      bitfield32_t   IRQ_MODE_PULSE         :1;    // [17]    IRQ_MODE_PULSE
      bitfield32_t   IRQ_MODE_PULSE_NOTIFY  :1;    // [18]    IRQ_MODE_PULSE_NOTIFY
      bitfield32_t   IRQ_MODE_SINGLE_PULSE  :1;    // [19]    IRQ_MODE_SINGLE_PULSE
      bitfield32_t   ATOM_TRIG_INTCHAIN     :4;    // [23:20] ATOM internal trigger chain length without sync register
      bitfield32_t   TOM_TRIG_INTCHAIN      :5;    // [28:24] TOM internal trigger chain length without sync register
      bitfield32_t   INT_CLK_EN_GEN         :1;    // [29]    Internal clock enable generation
      bitfield32_t   Reserved_2             :2;    // [31:30] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_HW_CONF_T;

/* GRSTEN */
typedef enum
{
	GTM_CCM_GLB_RST_DISABLED,  /* 0 = Global GTM reset register disabled */
	GTM_CCM_GLB_RST_ENABLED    /* 1 = Global GTM reset register enabled  */
}   GTM_CCM_GRSTEN_T;

/* BRIDGE_MODE_RST */
typedef enum
{
	GTM_CCM_BRIDGE_SYNC_MODE,    /* 0 = Bridge starts in synchronous mode after reset  */
	GTM_CCM_BRIDGE_ASYNC_MODE    /* 1 = Bridge starts in asynchronous mode after reset */
}   GTM_CCM_BRIDGE_MODE_RST_T;

/* SYNC_INPUT_REG */
typedef enum
{
	GTM_CCM_NO_ADD_PIPELINED_STAGE,    /* 0 = No adaditional pipelined stage implemented */
	GTM_CCM_ADD_PIPELINED_STAGE        /* 1 = Additional pipelined stage implemented     */
}   GTM_CCM_SYNC_INPUT_REG_T;

/* CFG_CLOCK_RATE */
typedef enum
{
	GTM_CCM_ARU_XFER_EVERY_SYS_CLK,         /* 0 = ARU transfer scheduled every system clock       */
	GTM_CCM_ARU_XFER_EVERY_OTHER_SYS_CLK    /* 1 = ARU transfer scheduled every other system clock */
}   GTM_CCM_CFG_CLOCK_RATE_T;

/* ATOM_OUT_RST */
typedef enum
{
	GTM_CCM_ATOM_OUT_RST_LVL_LO,    /* 0 = ATOM_OUT reset level is '0' */
	GTM_CCM_ATOM_OUT_RST_LVL_HI     /* 1 = ATOM_OUT reset level is '1' */
}   GTM_CCM_ATOM_OUT_RST_T;

/* ATOM_TRIG_CHAIN */
typedef enum
{
	GTM_CCM_ATOM_TRIG_CHAIN_0_WO_SYNC = 1,  /* 1 = ATOM trigger chain length without sync reg = 0 */
	GTM_CCM_ATOM_TRIG_CHAIN_1_WO_SYNC,      /* 2 = ATOM trigger chain length without sync reg = 1 */
	GTM_CCM_ATOM_TRIG_CHAIN_2_WO_SYNC,      /* 3 = ATOM trigger chain length without sync reg = 2 */
	GTM_CCM_ATOM_TRIG_CHAIN_3_WO_SYNC,      /* 4 = ATOM trigger chain length without sync reg = 3 */
	GTM_CCM_ATOM_TRIG_CHAIN_4_WO_SYNC,      /* 5 = ATOM trigger chain length without sync reg = 4 */
	GTM_CCM_ATOM_TRIG_CHAIN_5_WO_SYNC,      /* 6 = ATOM trigger chain length without sync reg = 5 */
	GTM_CCM_ATOM_TRIG_CHAIN_6_WO_SYNC       /* 7 = ATOM trigger chain length without sync reg = 6 */
}   GTM_CCM_ATOM_TRIG_CHAIN_T;

/* TOM_OUT_RST */
typedef enum
{
	GTM_CCM_TOM_OUT_RST_LVL_LO,    /* 0 = TOM_OUT reset level is '0' */
	GTM_CCM_TOM_OUT_RST_LVL_HI     /* 1 = TOM_OUT reset level is '1' */
}   GTM_CCM_TOM_OUT_RST_T;

/* TOM_TRIG_CHAIN */
typedef enum
{
	GTM_CCM_TOM_TRIG_CHAIN_0_WO_SYNC = 1,  /* 1 = TOM trigger chain length without sync reg = 0 */
	GTM_CCM_TOM_TRIG_CHAIN_1_WO_SYNC,      /* 2 = TOM trigger chain length without sync reg = 1 */
	GTM_CCM_TOM_TRIG_CHAIN_2_WO_SYNC,      /* 3 = TOM trigger chain length without sync reg = 2 */
	GTM_CCM_TOM_TRIG_CHAIN_3_WO_SYNC,      /* 4 = TOM trigger chain length without sync reg = 3 */
	GTM_CCM_TOM_TRIG_CHAIN_4_WO_SYNC,      /* 5 = TOM trigger chain length without sync reg = 4 */
	GTM_CCM_TOM_TRIG_CHAIN_5_WO_SYNC,      /* 6 = TOM trigger chain length without sync reg = 5 */
	GTM_CCM_TOM_TRIG_CHAIN_6_WO_SYNC       /* 7 = TOM trigger chain length without sync reg = 6 */
}   GTM_CCM_TOM_TRIG_CHAIN_T;

/* RAM_INIT_RST */
typedef enum
{
	GTM_CCM_RAM_NOT_INIT_AFTER_RST,   /* 0 = RAM not initialized after reset */
	GTM_CCM_RAM_INIT_AFTER_RST        /* 1 = RAM initialized after reset     */
}   GTM_CCM_RAM_INIT_RST_T;

/* ERM */
typedef enum
{
	GTM_CCM_MSB_MCS_RAM1_NOT_USED,   /* 0 = MSB of MCS RAM1 address not used */
	GTM_CCM_MSB_MCS_RAM1_USED        /* 1 = MSB of MCS RAM1 address used     */
}   GTM_CCM_ERM_T;

/* ARU_CONNECT_CONFIG */
typedef enum
{
	GTM_CCM_TWO_ARU_PORTS_AVAIL,   /* 0 = 2 ARU_ports available */
	GTM_CCM_ONE_ARU_PORT_AVAIL     /* 1 = 1 ARU port available  */
}   GTM_CCM_ARU_CONNECT_CONFIG_T;

/* IRQ_MODE_LEVEL */
typedef enum
{
	GTM_CCM_LEVEL_MODE_NOT_AVAIL,   /* 0 = level mode not available */
	GTM_CCM_LEVEL_MODE_AVAIL        /* 1 = level mode available     */
}   GTM_CCM_IRQ_MODE_LEVEL_T;

/* IRQ_MODE_PULSE */
typedef enum
{
	GTM_CCM_PULSE_MODE_NOT_AVAIL,   /* 0 = pulse mode not available */
	GTM_CCM_PULSE_MODE_AVAIL        /* 1 = pulse mode available     */
}   GTM_CCM_IRQ_MODE_PULSE_T;

/* IRQ_MODE_PULSE_NOTIFY */
typedef enum
{
	GTM_CCM_PULSE_NOTIFY_MODE_NOT_AVAIL,   /* 0 = pulse notifymode not available */
	GTM_CCM_PULSE_NOTIFY_MODE_AVAIL        /* 1 = pulse notify mode available    */
}   GTM_CCM_IRQ_MODE_PULSE_NOTIFY_T;

/* IRQ_MODE_SINGLE_PULSE */
typedef enum
{
	GTM_CCM_SINGLE_PULSE_MODE_NOT_AVAIL,   /* 0 = single pulse mode not available */
	GTM_CCM_SINGLE_PULSE_MODE_AVAIL        /* 1 = single pulse mode available     */
}   GTM_CCM_IRQ_MODE_SINGLE_PULSE_T;

/* ATOM_TRIG_INTCHAIN */
typedef enum
{
	GTM_CCM_ATOM_TRIG_INTCHAIN_1_WO_SYNC = 1,  /* 1 = ATOM internal trigger chain length without sync reg = 1 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_2_WO_SYNC,      /* 2 = ATOM internal trigger chain length without sync reg = 2 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_3_WO_SYNC,      /* 3 = ATOM internal trigger chain length without sync reg = 3 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_4_WO_SYNC,      /* 4 = ATOM internal trigger chain length without sync reg = 4 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_5_WO_SYNC,      /* 5 = ATOM internal trigger chain length without sync reg = 5 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_6_WO_SYNC,      /* 6 = ATOM internal trigger chain length without sync reg = 6 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_7_WO_SYNC,      /* 7 = ATOM internal trigger chain length without sync reg = 7 */
	GTM_CCM_ATOM_TRIG_INTCHAIN_8_WO_SYNC       /* 8 = ATOM internal trigger chain length without sync reg = 8 */
}   GTM_CCM_ATOM_TRIG_INTCHAIN_T;

/* TOM_TRIG_INTCHAIN */
typedef enum
{
	GTM_CCM_TOM_TRIG_INTCHAIN_1_WO_SYNC = 1,  /*  1 = TOM internal trigger chain length without sync reg =  1 */
	GTM_CCM_TOM_TRIG_INTCHAIN_2_WO_SYNC,      /*  2 = TOM internal trigger chain length without sync reg =  2 */
	GTM_CCM_TOM_TRIG_INTCHAIN_3_WO_SYNC,      /*  3 = TOM internal trigger chain length without sync reg =  3 */
	GTM_CCM_TOM_TRIG_INTCHAIN_4_WO_SYNC,      /*  4 = TOM internal trigger chain length without sync reg =  4 */
	GTM_CCM_TOM_TRIG_INTCHAIN_5_WO_SYNC,      /*  5 = TOM internal trigger chain length without sync reg =  5 */
	GTM_CCM_TOM_TRIG_INTCHAIN_6_WO_SYNC,      /*  6 = TOM internal trigger chain length without sync reg =  6 */
	GTM_CCM_TOM_TRIG_INTCHAIN_7_WO_SYNC,      /*  7 = TOM internal trigger chain length without sync reg =  7 */
	GTM_CCM_TOM_TRIG_INTCHAIN_8_WO_SYNC,      /*  8 = TOM internal trigger chain length without sync reg =  8 */
	GTM_CCM_TOM_TRIG_INTCHAIN_9_WO_SYNC,      /*  9 = TOM internal trigger chain length without sync reg =  9 */
	GTM_CCM_TOM_TRIG_INTCHAIN_10_WO_SYNC,     /* 10 = TOM internal trigger chain length without sync reg = 10 */
	GTM_CCM_TOM_TRIG_INTCHAIN_11_WO_SYNC,     /* 11 = TOM internal trigger chain length without sync reg = 11 */
	GTM_CCM_TOM_TRIG_INTCHAIN_12_WO_SYNC,     /* 12 = TOM internal trigger chain length without sync reg = 12 */
	GTM_CCM_TOM_TRIG_INTCHAIN_13_WO_SYNC,     /* 13 = TOM internal trigger chain length without sync reg = 13 */
	GTM_CCM_TOM_TRIG_INTCHAIN_14_WO_SYNC,     /* 14 = TOM internal trigger chain length without sync reg = 14 */
	GTM_CCM_TOM_TRIG_INTCHAIN_15_WO_SYNC,     /* 15 = TOM internal trigger chain length without sync reg = 15 */
	GTM_CCM_TOM_TRIG_INTCHAIN_16_WO_SYNC      /* 16 = TOM internal trigger chain length without sync reg = 16 */
}   GTM_CCM_TOM_TRIG_INTCHAIN_T;

/* INT_CLK_EN_GEN */
typedef enum
{
	GTM_CCM_GTM_EXT_CLK_SIGNALS_IN_USE,    /* 0 = GTM external clock enable signals in use */
	GTM_CCM_GTM_INT_CLK_SIGNALS_IN_USE     /* 1 = GTM internal clock enable signals in use */
}   GTM_CCM_INT_CLK_EN_GEN_T;


/* ----------------- CCM[i]_TIM_AUX_IN_SRC Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2      :8;     // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   SEL_OUT_N_CH7   :1;     // [23]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 7
      bitfield32_t   SEL_OUT_N_CH6   :1;     // [22]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 6
      bitfield32_t   SEL_OUT_N_CH5   :1;     // [21]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 5
      bitfield32_t   SEL_OUT_N_CH4   :1;     // [20]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 4
      bitfield32_t   SEL_OUT_N_CH3   :1;     // [19]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 3
      bitfield32_t   SEL_OUT_N_CH2   :1;     // [18]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 2
      bitfield32_t   SEL_OUT_N_CH1   :1;     // [17]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 1
      bitfield32_t   SEL_OUT_N_CH0   :1;     // [16]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 0
      bitfield32_t   Reserved_1      :8;     // [15:8]  Reserved - read as zero, should be written as zero
      bitfield32_t   SRC_CH7         :1;     // [7]     Defines AUX_IN source of TIM[i] channel 7
      bitfield32_t   SRC_CH6         :1;     // [6]     Defines AUX_IN source of TIM[i] channel 6
      bitfield32_t   SRC_CH5         :1;     // [5]     Defines AUX_IN source of TIM[i] channel 5
      bitfield32_t   SRC_CH4         :1;     // [4]     Defines AUX_IN source of TIM[i] channel 4
      bitfield32_t   SRC_CH3         :1;     // [3]     Defines AUX_IN source of TIM[i] channel 3
      bitfield32_t   SRC_CH2         :1;     // [2]     Defines AUX_IN source of TIM[i] channel 2
      bitfield32_t   SRC_CH1         :1;     // [1]     Defines AUX_IN source of TIM[i] channel 1
      bitfield32_t   SRC_CH0         :1;     // [0]     Defines AUX_IN source of TIM[i] channel 0
#else/* little endian by default */
      bitfield32_t   SRC_CH0         :1;     // [0]     Defines AUX_IN source of TIM[i] channel 0
      bitfield32_t   SRC_CH1         :1;     // [1]     Defines AUX_IN source of TIM[i] channel 1
      bitfield32_t   SRC_CH2         :1;     // [2]     Defines AUX_IN source of TIM[i] channel 2
      bitfield32_t   SRC_CH3         :1;     // [3]     Defines AUX_IN source of TIM[i] channel 3
      bitfield32_t   SRC_CH4         :1;     // [4]     Defines AUX_IN source of TIM[i] channel 4
      bitfield32_t   SRC_CH5         :1;     // [5]     Defines AUX_IN source of TIM[i] channel 5
      bitfield32_t   SRC_CH6         :1;     // [6]     Defines AUX_IN source of TIM[i] channel 6
      bitfield32_t   SRC_CH7         :1;     // [7]     Defines AUX_IN source of TIM[i] channel 7
      bitfield32_t   Reserved_1      :8;     // [15:8]  Reserved - read as zero, should be written as zero
      bitfield32_t   SEL_OUT_N_CH0   :1;     // [16]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 0
      bitfield32_t   SEL_OUT_N_CH1   :1;     // [17]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 1
      bitfield32_t   SEL_OUT_N_CH2   :1;     // [18]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 2
      bitfield32_t   SEL_OUT_N_CH3   :1;     // [19]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 3
      bitfield32_t   SEL_OUT_N_CH4   :1;     // [20]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 4
      bitfield32_t   SEL_OUT_N_CH5   :1;     // [21]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 5
      bitfield32_t   SEL_OUT_N_CH6   :1;     // [22]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 6
      bitfield32_t   SEL_OUT_N_CH7   :1;     // [23]    Use DTM_OUT or DTM_OUT_N signals as AUX_IN source of TIM[i] channel 7
      bitfield32_t   Reserved_2      :8;     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_TIM_AUX_IN_SRC_T;

/* SRC_CH0 */
typedef enum
{
                              /* SEL_OUT_N_CH0 = 0: */
	GTM_CCM_SEL_DTM0_OUT0,    /* 0 = CDTM[i].DTM0 output DTM_OUT0 selected for AUX_IN source of TIM[i] channel 0 */
	GTM_CCM_SEL_DTM4_OUT0     /* 1 = CDTM[i].DTM4 output DTM_OUT0 selected for AUX_IN source of TIM[i] channel 0 */
}   GTM_CCM_SRC_CH0_T;

typedef enum
{
                              /* SEL_OUT_N_CH0 = 1: */
	GTM_CCM_SEL_DTM0_OUT1_N,  /* 0 = CDTM[i].DTM0 output DTM_OUT1_N selected for AUX_IN source of TIM[i] channel 0 */
	GTM_CCM_SEL_DTM4_OUT1_N   /* 1 = CDTM[i].DTM4 output DTM_OUT1_N selected for AUX_IN source of TIM[i] channel 0 */
}   GTM_CCM_SRC_CH0_EXT_T;

/* SRC_CH1 */
typedef enum
{
                              /* SEL_OUT_N_CH1 = 0: */
	GTM_CCM_SEL_DTM0_OUT1,    /* 0 = CDTM[i].DTM0 output DTM_OUT1 selected for AUX_IN source of TIM[i] channel 1 */
	GTM_CCM_SEL_DTM4_OUT1     /* 1 = CDTM[i].DTM4 output DTM_OUT1 selected for AUX_IN source of TIM[i] channel 1 */
}   GTM_CCM_SRC_CH1_T;

typedef enum
{
                              /* SEL_OUT_N_CH1 = 1: */
	GTM_CCM_SEL_DTM0_OUT2_N,  /* 0 = CDTM[i].DTM0 output DTM_OUT2_N selected for AUX_IN source of TIM[i] channel 1 */
	GTM_CCM_SEL_DTM4_OUT2_N   /* 1 = CDTM[i].DTM4 output DTM_OUT2_N selected for AUX_IN source of TIM[i] channel 1 */
}   GTM_CCM_SRC_CH1_EXT_T;

/* SRC_CH2 */
typedef enum
{
                              /* SEL_OUT_N_CH2 = 0: */
	GTM_CCM_SEL_DTM0_OUT2,    /* 0 = CDTM[i].DTM0 output DTM_OUT2 selected for AUX_IN source of TIM[i] channel 2 */
	GTM_CCM_SEL_DTM4_OUT2     /* 1 = CDTM[i].DTM4 output DTM_OUT2 selected for AUX_IN source of TIM[i] channel 2 */
}   GTM_CCM_SRC_CH2_T;

typedef enum
{
                              /* SEL_OUT_N_CH2 = 1: */
	GTM_CCM_SEL_DTM0_OUT3_N,  /* 0 = CDTM[i].DTM0 output DTM_OUT3_N selected for AUX_IN source of TIM[i] channel 2 */
	GTM_CCM_SEL_DTM4_OUT3_N   /* 1 = CDTM[i].DTM4 output DTM_OUT3_N selected for AUX_IN source of TIM[i] channel 2 */
}   GTM_CCM_SRC_CH2_EXT_T;

/* SRC_CH3 */
typedef enum
{
                              /* SEL_OUT_N_CH3 = 0: */
	GTM_CCM_SEL_DTM0_OUT3,    /* 0 = CDTM[i].DTM0 output DTM_OUT3 selected for AUX_IN source of TIM[i] channel 3 */
	GTM_CCM_SEL_DTM4_OUT3     /* 1 = CDTM[i].DTM4 output DTM_OUT3 selected for AUX_IN source of TIM[i] channel 3 */
}   GTM_CCM_SRC_CH3_T;

typedef enum
{
                              /* SEL_OUT_N_CH3 = 1: */
	GTM_CCM_SEL_DTM1_OUT0_N,  /* 0 = CDTM[i].DTM1 output DTM_OUT0_N selected for AUX_IN source of TIM[i] channel 3 */
	GTM_CCM_SEL_DTM5_OUT0_N   /* 1 = CDTM[i].DTM5 output DTM_OUT0_N selected for AUX_IN source of TIM[i] channel 3 */
}   GTM_CCM_SRC_CH3_EXT_T;

/* SRC_CH4 */
typedef enum
{
                              /* SEL_OUT_N_CH4 = 0: */
	GTM_CCM_SEL_DTM1_OUT0,    /* 0 = CDTM[i].DTM1 output DTM_OUT0 selected for AUX_IN source of TIM[i] channel 4 */
	GTM_CCM_SEL_DTM5_OUT0     /* 1 = CDTM[i].DTM5 output DTM_OUT0 selected for AUX_IN source of TIM[i] channel 4 */
}   GTM_CCM_SRC_CH4_T;

typedef enum
{
                              /* SEL_OUT_N_CH4 = 1: */
	GTM_CCM_SEL_DTM1_OUT1_N,  /* 0 = CDTM[i].DTM1 output DTM_OUT1_N selected for AUX_IN source of TIM[i] channel 4 */
	GTM_CCM_SEL_DTM5_OUT1_N   /* 1 = CDTM[i].DTM5 output DTM_OUT1_N selected for AUX_IN source of TIM[i] channel 4 */
}   GTM_CCM_SRC_CH4_EXT_T;

/* SRC_CH5 */
typedef enum
{
                              /* SEL_OUT_N_CH5 = 0: */
	GTM_CCM_SEL_DTM1_OUT1,    /* 0 = CDTM[i].DTM1 output DTM_OUT1 selected for AUX_IN source of TIM[i] channel 5 */
	GTM_CCM_SEL_DTM5_OUT1     /* 1 = CDTM[i].DTM5 output DTM_OUT1 selected for AUX_IN source of TIM[i] channel 5 */
}   GTM_CCM_SRC_CH5_T;

typedef enum
{
                              /* SEL_OUT_N_CH5 = 1: */
	GTM_CCM_SEL_DTM1_OUT2_N,  /* 0 = CDTM[i].DTM1 output DTM_OUT2_N selected for AUX_IN source of TIM[i] channel 5 */
	GTM_CCM_SEL_DTM5_OUT2_N   /* 1 = CDTM[i].DTM5 output DTM_OUT2_N selected for AUX_IN source of TIM[i] channel 5 */
}   GTM_CCM_SRC_CH5_EXT_T;

/* SRC_CH6 */
typedef enum
{
                              /* SEL_OUT_N_CH6 = 0: */
	GTM_CCM_SEL_DTM1_OUT2,    /* 0 = CDTM[i].DTM1 output DTM_OUT2 selected for AUX_IN source of TIM[i] channel 6 */
	GTM_CCM_SEL_DTM5_OUT2     /* 1 = CDTM[i].DTM5 output DTM_OUT2 selected for AUX_IN source of TIM[i] channel 6 */
}   GTM_CCM_SRC_CH6_T;

typedef enum
{
                              /* SEL_OUT_N_CH6 = 1: */
	GTM_CCM_SEL_DTM1_OUT3_N,  /* 0 = CDTM[i].DTM1 output DTM_OUT3_N selected for AUX_IN source of TIM[i] channel 6 */
	GTM_CCM_SEL_DTM5_OUT3_N   /* 1 = CDTM[i].DTM5 output DTM_OUT3_N selected for AUX_IN source of TIM[i] channel 6 */
}   GTM_CCM_SRC_CH6_EXT_T;

/* SRC_CH7 */
typedef enum
{
                              /* SEL_OUT_N_CH7 = 0: */
	GTM_CCM_SEL_DTM1_OUT3,    /* 0 = CDTM[i].DTM1 output DTM_OUT3 selected for AUX_IN source of TIM[i] channel 7 */
	GTM_CCM_SEL_DTM5_OUT3     /* 1 = CDTM[i].DTM5 output DTM_OUT3 selected for AUX_IN source of TIM[i] channel 7 */
}   GTM_CCM_SRC_CH7_T;

typedef enum
{
                              /* SEL_OUT_N_CH7 = 1: */
	GTM_CCM_SEL_DTM0_OUT0_N,  /* 0 = CDTM[i].DTM0 output DTM_OUT0_N selected for AUX_IN source of TIM[i] channel 7 */
	GTM_CCM_SEL_DTM4_OUT0_N   /* 1 = CDTM[i].DTM4 output DTM_OUT0_N selected for AUX_IN source of TIM[i] channel 7 */
}   GTM_CCM_SRC_CH7_EXT_T;

/* SEL_OUT_N_CHx (x = 0..7) */
typedef enum
{
	GTM_CCM_USE_DTM_OUT_FOR_TIM_AUX_IN,    /* 0 = Use DTM_OUT signal as AUX_IN source of TIM[i]   */
	GTM_CCM_USE_DTM_OUT_N_FOR_TIM_AUX_IN   /* 1 = Use DTM_OUT_N signal as AUX_IN source of TIM[i] */
}   GTM_CCM_SEL_OUT_N_CHX_T;


/* ----------------- CCM[i]_EXT_CAP_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :16;    // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t   TIM_IP1_EXT_CAP_EN  :8;     // [15:8]  TIM[i+1]_EXT_CAPTURE signal forwarding enable
      bitfield32_t   TIM_I_EXT_CAP_EN    :8;     // [7:0]   TIM[i]_EXT_CAPTURE signal forwarding enable
#else/* little endian by default */
      bitfield32_t   TIM_I_EXT_CAP_EN    :8;     // [7:0]   TIM[i]_EXT_CAPTURE signal forwarding enable
      bitfield32_t   TIM_IP1_EXT_CAP_EN  :8;     // [15:8]  TIM[i+1]_EXT_CAPTURE signal forwarding enable
      bitfield32_t   Reserved            :16;    // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_EXT_CAP_EN_T;

/* TIM_I_EXT_CAP_EN */
typedef enum
{
	GTM_CCM_DISABLE_FWD_TIM_I_TO_MCS,   /* 0 = Disable forwarding of signal TIM[i]_EXT_CAPTURE to MCS[i] */
	GTM_CCM_ENABLE_FWD_TIM_I_TO_MCS     /* 1 = Enable forwarding of signal TIM[i]_EXT_CAPTURE to MCS[i]  */
}   GTM_CCM_TIM_I_EXT_CAP_EN_T;

/* TIM_IP1_EXT_CAP_EN */
typedef enum
{
	GTM_CCM_DISABLE_FWD_TIM_IP1_TO_MCS,   /* 0 = Disable forwarding of signal TIM[i+1]_EXT_CAPTURE to MCS[i] */
	GTM_CCM_ENABLE_FWD_TIM_IP1_TO_MCS     /* 1 = Enable forwarding of signal TIM[i+1]_EXT_CAPTURE to MCS[i]  */
}   GTM_CCM_TIM_IP1_EXT_CAP_EN_T;


/* ----------------- CCM[i]_TOM_OUT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TOM_OUT_N  :16;     // [31:16] Output level snapshot of TOM[i]_OUT_N all channels 
      bitfield32_t   TOM_OUT    :16;     // [15:0]  Output level snapshot of TOM[i]_OUT all channels
#else/* little endian by default */
      bitfield32_t   TOM_OUT    :16;     // [15:0]  Output level snapshot of TOM[i]_OUT all channels
      bitfield32_t   TOM_OUT_N  :16;     // [31:16] Output level snapshot of TOM[i]_OUT_N all channels 
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_TOM_OUT_T;


/* ----------------- CCM[i]_ATOM_OUT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   ATOM_IP1_OUT_N   :8;      // [31:24] Output level snapshot of ATOM[i+1]_OUT_N all channels
      bitfield32_t   ATOM_IP1_OUT     :8;      // [23:16] Output level snapshot of ATOM[i+1]_OUT all channels
      bitfield32_t   ATOM_I_OUT_N     :8;      // [15:8]  Output level snapshot of ATOM[i]_OUT_N all channels
      bitfield32_t   ATOM_I_OUT       :8;      // [7:0]   Output level snapshot of ATOM[i]_OUT all channels
#else/* little endian by default */
      bitfield32_t   ATOM_I_OUT       :8;      // [7:0]   Output level snapshot of ATOM[i]_OUT all channels
      bitfield32_t   ATOM_I_OUT_N     :8;      // [15:8]  Output level snapshot of ATOM[i]_OUT_N all channels
      bitfield32_t   ATOM_IP1_OUT     :8;      // [23:16] Output level snapshot of ATOM[i+1]_OUT all channels
      bitfield32_t   ATOM_IP1_OUT_N   :8;      // [31:24] Output level snapshot of ATOM[i+1]_OUT_N all channels
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CCM_ATOM_OUT_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/*  Rev. SCR    Date     By      Description                                 */
/* ==== ===== ======== === ==================================================*/ 
/*   1  -----  10/05/16  WED   Created for GTM v3.1.5                        */
/*   2  XXXXX  9/27/18   DSR   Added new macros for CCM                      */
/*   3  AVJ-4  07/09/19  DSR   Added enums to correct CCM macro usage        */
/*                             Added macros of CCM and ARP                   */
/*   4  AVJ-6  2/26/20   DSR   Warning corrections                           */
/*===========================================================================*/
#endif /* DD_CCM_SUPPORT_H */
