#ifndef DD_CMU_SUPPORT_H
#define DD_CMU_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_cmu_support.h                                                    */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* GTM CMU registers.                                                        */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Register Definitions                                                     */
/*****************************************************************************/

#define CMU_CLK_EN              ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_EN) )
#define CMU_GCLK_NUM            ( CT_PTR_CONV(ADDR_GTM_CMU_GCLK_NUM) )
#define CMU_GCLK_DEN            ( CT_PTR_CONV(ADDR_GTM_CMU_GCLK_DEN) )
#define CMU_CLK_0_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_0_CTRL) )
#define CMU_CLK_1_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_1_CTRL) )
#define CMU_CLK_2_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_2_CTRL) )
#define CMU_CLK_3_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_3_CTRL) )
#define CMU_CLK_4_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_4_CTRL) )
#define CMU_CLK_5_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_5_CTRL) )
#define CMU_CLK_6_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_6_CTRL) )
#define CMU_CLK_7_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_7_CTRL) )
#define CMU_ECLK_0_NUM          ( CT_PTR_CONV(ADDR_GTM_CMU_ECLK_0_NUM) )
#define CMU_ECLK_0_DEN          ( CT_PTR_CONV(ADDR_GTM_CMU_ECLK_0_DEN) )
#define CMU_ECLK_1_NUM          ( CT_PTR_CONV(ADDR_GTM_CMU_ECLK_1_NUM) )
#define CMU_ECLK_1_DEN          ( CT_PTR_CONV(ADDR_GTM_CMU_ECLK_1_DEN) )
#define CMU_ECLK_2_NUM          ( CT_PTR_CONV(ADDR_GTM_CMU_ECLK_2_NUM) )
#define CMU_ECLK_2_DEN          ( CT_PTR_CONV(ADDR_GTM_CMU_ECLK_2_DEN) )
#define CMU_FXCLK_CTRL          ( CT_PTR_CONV(ADDR_GTM_CMU_FXCLK_CTRL) )
#define CMU_GLB_CTRL            ( CT_PTR_CONV(ADDR_GTM_CMU_GLB_CTRL) )
#define CMU_CLK_CTRL            ( CT_PTR_CONV(ADDR_GTM_CMU_CLK_CTRL) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ------------- CMU_CLK_EN Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	EN_FXCLK	 :2;	// [23:22] Enable all CMU_FXCLK, see bits [1:0]
		bitfield32_t	EN_ECLK2	 :2;	// [21:20] Enable ECLK 2 generation subunit, see bits [1:0]
		bitfield32_t	EN_ECLK1	 :2;	// [19:18] Enable ECLK 1 generation subunit, see bits [1:0]
		bitfield32_t	EN_ECLK0	 :2;	// [17:16] Enable ECLK 0 generation subunit, see bits [1:0]
		bitfield32_t	EN_CLK7	     :2;	// [15:14] Enable clock source 7, see bits [1:0]
		bitfield32_t	EN_CLK6	     :2;	// [13:12] Enable clock source 6, see bits [1:0]
		bitfield32_t	EN_CLK5	     :2;	// [11:10] Enable clock source 5, see bits [1:0]
		bitfield32_t	EN_CLK4	     :2;	// [9:8]   Enable clock source 4, see bits [1:0]
		bitfield32_t	EN_CLK3	     :2;	// [7:6]   Enable clock source 3, see bits [1:0]
		bitfield32_t	EN_CLK2	     :2;	// [5:4]   Enable clock source 2, see bits [1:0]
		bitfield32_t	EN_CLK1	     :2;	// [3:2]   Enable clock source 1, see bits [1:0]
		bitfield32_t	EN_CLK0	     :2;	// [1:0]   Enable clock source 0
#else/* little endian by default */
		bitfield32_t	EN_CLK0	     :2;	// [1:0]   Enable clock source 0
		bitfield32_t	EN_CLK1	     :2;	// [3:2]   Enable clock source 1, see bits [1:0]
		bitfield32_t	EN_CLK2	     :2;	// [5:4]   Enable clock source 2, see bits [1:0]
		bitfield32_t	EN_CLK3	     :2;	// [7:6]   Enable clock source 3, see bits [1:0]
		bitfield32_t	EN_CLK4	     :2;	// [9:8]   Enable clock source 4, see bits [1:0]
		bitfield32_t	EN_CLK5	     :2;	// [11:10] Enable clock source 5, see bits [1:0]
		bitfield32_t	EN_CLK6	     :2;	// [13:12] Enable clock source 6, see bits [1:0]
		bitfield32_t	EN_CLK7	     :2;	// [15:14] Enable clock source 7, see bits [1:0]
		bitfield32_t	EN_ECLK0	 :2;	// [17:16] Enable ECLK 0 generation subunit, see bits [1:0]
		bitfield32_t	EN_ECLK1	 :2;	// [19:18] Enable ECLK 1 generation subunit, see bits [1:0]
		bitfield32_t	EN_ECLK2	 :2;	// [21:20] Enable ECLK 2 generation subunit, see bits [1:0]
		bitfield32_t	EN_FXCLK	 :2;	// [23:22] Enable all CMU_FXCLK, see bits [1:0]
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_CLK_EN_T;

/* EN_CLKx, EN_ECLKx, EN_FXCLK */
typedef enum
{
    GTM_CMU_CLK_IS_DISABLED,           /* = 0  Write is don't care, read = clock disabled */
    GTM_CMU_DISABLE_CLK,               /* = 1  Write disables the clock, read as 00       */
    GTM_CMU_ENABLE_CLK,                /* = 2  Write enables the clock,  read as 11       */
    GTM_CMU_CLK_IS_ENABLED             /* = 3  Write is don't care, read = clock enabled  */
}   GTM_CMU_EN_CLKx_T;

/* ------------- CMU_GCLK_NUM Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	GCLK_NUM	 :24;	// [23:0]  Numerator for global clock divider
#else/* little endian by default */
		bitfield32_t	GCLK_NUM	 :24;	// [23:0]  Numerator for global clock divider
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_GCLK_NUM_T;

/* ------------- CMU_GCLK_DEN Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	GCLK_DEN	 :24;	// [23:0]  Denominator for global clock divider
#else/* little endian by default */
		bitfield32_t	GCLK_DEN	 :24;	// [23:0]  Denominator for global clock divider
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_GCLK_DEN_T;

/* ------------- CMU_CLK_[x]_CTRL Definitions (x=0..5) -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	CLK_CNT	     :24;	// [23:0]  Clock count (count value for the clock divider) 
#else/* little endian by default */
		bitfield32_t	CLK_CNT	     :24;	// [23:0]  Clock count (count value for the clock divider) 
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_CLK_x_CTRL_T;

/* ------------- CMU_CLK_6_CTRL Definitions -------------- */

typedef volatile union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :6;	// [31:26] Reserved - read as zero, should be written as zero
        bitfield32_t    CLK6_SEL     :2;    // [25:24] Clock source selection for CMU_CLK6
		bitfield32_t	CLK_CNT	     :24;	// [23:0]  Clock count (count value for the clock divider) 
#else/* little endian by default */
		bitfield32_t	CLK_CNT	     :24;	// [23:0]  Clock count (count value for the clock divider) 
        bitfield32_t    CLK6_SEL     :2;    // [25:24] Clock source selection for CMU_CLK6
		bitfield32_t	Reserved	 :6;	// [31:26] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_CLK_6_CTRL_T;

/* CLK6_SEL */
typedef enum
{     
    GTM_CMU_CLK6_USE_DIVIDER,          /* = 0  Use Clock Source 6 divider              */
    GTM_CMU_CLK6_USE_SUB_INC2,         /* = 1  Use signal SUB_INC2 of DPLL module      */
    GTM_CMU_CLK6_USE_SUB_INC1C,        /* = 2  Use signal SUB_INC1c of DPLL module     */
    GTM_CMU_CLK6_USE_CMU_CLK6          /* = 3  Use signal CCM0_CMU_CLK6 of CCM0 module */
}   GTM_CMU_CLK6_SEL_T;

/* ------------- CMU_CLK_7_CTRL Definitions -------------- */

typedef volatile union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :6;	// [31:26] Reserved - read as zero, should be written as zero
        bitfield32_t    CLK7_SEL     :2;    // [25:24] Clock source selection for CMU_CLK7
		bitfield32_t	CLK_CNT	     :24;	// [23:0]  Clock count (count value for the clock divider) 
#else/* little endian by default */
		bitfield32_t	CLK_CNT	     :24;	// [23:0]  Clock count (count value for the clock divider) 
        bitfield32_t    CLK7_SEL     :2;    // [25:24] Clock source selection for CMU_CLK7
		bitfield32_t	Reserved	 :6;	// [31:26] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_CLK_7_CTRL_T;

typedef enum
{     
    GTM_CMU_CLK7_USE_DIVIDER,          /* = 0  Use Clock Source 7 divider          */
    GTM_CMU_CLK7_USE_SUB_INC1,         /* = 1  Use signal SUB_INC1 of DPLL module  */
    GTM_CMU_CLK7_USE_SUB_INC2C         /* = 2  Use signal SUB_INC2c of DPLL module */
}   GTM_CMU_CLK7_SEL_T;

/* ------------- CMU_ECLK_[z]_NUM Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	    // [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	ECLK_NUM	 :24;	    // [23:0]  Numerator for external clock divider
#else/* little endian by default */
		bitfield32_t	ECLK_NUM	 :24;	    // [23:0]  Numerator for external clock divider
		bitfield32_t	Reserved	 :8;	    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_ECLK_z_NUM_T;

/* ------------- CMU_ECLK_[z]_DEN Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	    // [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	ECLK_DEN	 :24;	    // [23:0]  Denominator for external clock divider
#else/* little endian by default */
		bitfield32_t	ECLK_DEN	 :24;	    // [23:0]  Denominator for external clock divider
		bitfield32_t	Reserved	 :8;	    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_ECLK_z_DEN_T;

/* ------------- CMU_FXCLK_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :28;	// [31:4] Reserved - read as zero, should be written as zero
		bitfield32_t	FXCLK_SEL	 :4;	// [3:0]  Input clock selection for EN_FXCLK line 
#else/* little endian by default */
		bitfield32_t	FXCLK_SEL	 :4;	// [3:0]  Input clock selection for EN_FXCLK line 
		bitfield32_t	Reserved	 :28;	// [31:4] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_FXCLK_CTRL_T;

typedef enum
{     
    GTM_CMU_GCLK_EN_SEL,            /* 0 */
    GTM_CMU_CLK0_SEL,               /* 1 */
    GTM_CMU_CLK1_SEL,               /* 2 */
    GTM_CMU_CLK2_SEL,               /* 3 */
    GTM_CMU_CLK3_SEL,               /* 4 */
    GTM_CMU_CLK4_SEL,               /* 5 */
    GTM_CMU_CLK5_SEL,               /* 6 */
    GTM_CMU_CLK6_SEL,               /* 7 */
    GTM_CMU_CLK7_SEL                /* 8 */
}   GTM_CMU_FXCLK_SEL_T;

/* ------------- CMU_GLB_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t	Reserved         :31;   // [31:1] Reserved - read as zero, should be written as zero
      bitfield32_t	ARU_ADDR_RSTGLB  :1;    // [0]    Reset ARU caddr counter and ARU dynamic route counter
#else/* little endian by default */
      bitfield32_t	ARU_ADDR_RSTGLB  :1;    // [0]    Reset ARU caddr counter and ARU dynamic route counter
      bitfield32_t	Reserved         :31;   // [31:1] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_GLB_CTRL_T;

/* ------------- CMU_CLK_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
    bitfield32_t	Reserved           :23;   // [31:9] Reserved - read as zero, should be written as zero
    bitfield32_t	CLK8_EXT_DIVIDER   :1;    // [8]    Clock source selection for CMU_CLK8
    bitfield32_t	CLK7_EXT_DIVIDER   :1;    // [7]    Clock source selection for CMU_CLK_7_CTRL
    bitfield32_t	CLK6_EXT_DIVIDER   :1;    // [6]    Clock source selection for CMU_CLK_6_CTRL
    bitfield32_t	CLK5_EXT_DIVIDER   :1;    // [5]    Clock source selection for CMU_CLK_5_CTRL
    bitfield32_t	CLK4_EXT_DIVIDER   :1;    // [4]    Clock source selection for CMU_CLK_4_CTRL
    bitfield32_t	CLK3_EXT_DIVIDER   :1;    // [3]    Clock source selection for CMU_CLK_3_CTRL
    bitfield32_t	CLK2_EXT_DIVIDER   :1;    // [2]    Clock source selection for CMU_CLK_2_CTRL
    bitfield32_t	CLK1_EXT_DIVIDER   :1;    // [1]    Clock source selection for CMU_CLK_1_CTRL
    bitfield32_t	CLK0_EXT_DIVIDER   :1;    // [0]    Clock source selection for CMU_CLK_0_CTRL
#else/* little endian by default */
    bitfield32_t	CLK0_EXT_DIVIDER   :1;    // [0]    Clock source selection for CMU_CLK_0_CTRL
    bitfield32_t	CLK1_EXT_DIVIDER   :1;    // [1]    Clock source selection for CMU_CLK_1_CTRL
    bitfield32_t	CLK2_EXT_DIVIDER   :1;    // [2]    Clock source selection for CMU_CLK_2_CTRL
    bitfield32_t	CLK3_EXT_DIVIDER   :1;    // [3]    Clock source selection for CMU_CLK_3_CTRL
    bitfield32_t	CLK4_EXT_DIVIDER   :1;    // [4]    Clock source selection for CMU_CLK_4_CTRL
    bitfield32_t	CLK5_EXT_DIVIDER   :1;    // [5]    Clock source selection for CMU_CLK_5_CTRL
    bitfield32_t	CLK6_EXT_DIVIDER   :1;    // [6]    Clock source selection for CMU_CLK_6_CTRL
    bitfield32_t	CLK7_EXT_DIVIDER   :1;    // [7]    Clock source selection for CMU_CLK_7_CTRL
    bitfield32_t	CLK8_EXT_DIVIDER   :1;    // [8]    Clock source selection for CMU_CLK8
    bitfield32_t	Reserved           :23;   // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_CMU_CLK_CTRL_T;

/* CLKx_EXT_DIVIDER (x = 0..7) */
typedef enum
{     
    GTM_CMU_USE_GCLK_EN,            /* 0  Use clock source CMU_GCLK_EN */
    GTM_CMU_USE_ECLK1               /* 1  Use clock source CMU_ECLK1   */
}   GTM_CMU_CLK_CTRL_CLKx_T;

/* CLK8_EXT_DIVIDER */
typedef enum
{     
    GTM_CMU_USE_CLS0_CLK,           /* 0  Use clock source CLS0_CLK  */
    GTM_CMU_USE_ECLK0               /* 1  Use clock source CMU_ECLK0 */
}   GTM_CMU_CLK_CTRL_CLK8_T;



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/07/16   MTH Created from dd_gtm_support in CT_GTM.         */
/*             09/30/16   WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */                 
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_CMU_SUPPORT_H */
