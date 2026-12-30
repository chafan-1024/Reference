#ifndef DD_TBU_SUPPORT_H
#define DD_TBU_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_tbu_support.h                                                    */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* GTM TBU registers.                                                        */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Register Definitions                                                     */
/*****************************************************************************/

#define TBU_CHEN                ( CT_PTR_CONV(ADDR_GTM_TBU_CHEN) )
#define TBU_CH0_CTRL            ( CT_PTR_CONV(ADDR_GTM_TBU_CH0_CTRL) )
#define TBU_CH0_BASE            ( CT_PTR_CONV(ADDR_GTM_TBU_CH0_BASE) )
#define TBU_CH1_CTRL            ( CT_PTR_CONV(ADDR_GTM_TBU_CH1_CTRL) )
#define TBU_CH1_BASE            ( CT_PTR_CONV(ADDR_GTM_TBU_CH1_BASE) )
#define TBU_CH2_CTRL            ( CT_PTR_CONV(ADDR_GTM_TBU_CH2_CTRL) )
#define TBU_CH2_BASE            ( CT_PTR_CONV(ADDR_GTM_TBU_CH2_BASE) )
#define TBU_CH3_CTRL            ( CT_PTR_CONV(ADDR_GTM_TBU_CH3_CTRL) )
#define TBU_CH3_BASE            ( CT_PTR_CONV(ADDR_GTM_TBU_CH3_BASE) )
#define TBU_CH3_BASE_MARK       ( CT_PTR_CONV(ADDR_GTM_TBU_CH3_BASE_MARK) )
#define TBU_CH3_BASE_CAPTURE    ( CT_PTR_CONV(ADDR_GTM_TBU_CH3_BASE_CAPTURE) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ------------- TBU_CHEN Definitions -------------- */

typedef union 
{
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :24;	// [31:8] Reserved - read as zero, should be written as zero
		bitfield32_t	ENDIS_CH3	 :2;	// [7:6]  TBU channel 3 enable/disable control
		bitfield32_t	ENDIS_CH2	 :2;	// [5:4]  TBU channel 2 enable/disable control
		bitfield32_t	ENDIS_CH1	 :2;	// [3:2]  TBU channel 1 enable/disable control
		bitfield32_t	ENDIS_CH0	 :2;	// [1:0]  TBU channel 0 enable/disable control
#else/* little endian by default */
		bitfield32_t	ENDIS_CH0	 :2;	// [1:0]  TBU channel 0 enable/disable control
		bitfield32_t	ENDIS_CH1	 :2;	// [3:2]  TBU channel 1 enable/disable control
		bitfield32_t	ENDIS_CH2	 :2;	// [5:4]  TBU channel 2 enable/disable control
		bitfield32_t	ENDIS_CH3	 :2;	// [7:6]  TBU channel 3 enable/disable control
		bitfield32_t	Reserved	 :24;	// [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CHEN_T;

/* ENDIS_CHx (x = 0..3) */
typedef enum
{
    GTM_TBU_CHAN_IS_DISABLED,          /* = 0  Write is don't care, read = channel disabled */
    GTM_TBU_DISABLE_CHAN,              /* = 1  Write disables the channel, read as 00       */
    GTM_TBU_ENABLE_CHAN,               /* = 2  Write enables the channel,  read as 11       */
    GTM_TBU_CHAN_IS_ENABLED            /* = 3  Write is don't care, read = channel enabled  */
}   GTM_TBU_ENDIS_T;

/* ------------- TBU_CH0_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :28;	// [31:4] Reserved - read as zero, should be written as zero
		bitfield32_t	CH_CLK_SRC	 :3;	// [3:1]  Clock source for channel 0 time base counter
		bitfield32_t	LOW_RES	     :1;	// [0]    TBU_CH0_BASE register resolution
#else/* little endian by default */
		bitfield32_t	LOW_RES	     :1;	// [0]    TBU_CH0_BASE register resolution
		bitfield32_t	CH_CLK_SRC	 :3;	// [3:1]  Clock source for channel 0 time base counter
		bitfield32_t	Reserved	 :28;	// [31:4] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CH0_CTRL_T;

/* LOW_RES */
typedef enum
{
    GTM_TBU_USE_BITS0_23,              /* = 0  TBU channel uses lower counter bits (bit 0 to 23) */
    GTM_TBU_USE_BITS3_26               /* = 1  TBU channel uses upper counter bits (bit 3 to 26) */
}   GTM_TBU_LOW_RES_T;

/* CH_CLK_SRC */
typedef enum
{
    GTM_TBU_CMU_CLK0,             /* = 0 */
    GTM_TBU_CMU_CLK1,             /* = 1 */
    GTM_TBU_CMU_CLK2,             /* = 2 */
    GTM_TBU_CMU_CLK3,             /* = 3 */
    GTM_TBU_CMU_CLK4,             /* = 4 */
    GTM_TBU_CMU_CLK5,             /* = 5 */
    GTM_TBU_CMU_CLK6,             /* = 6 */
    GTM_TBU_CMU_CLK7              /* = 7 */
}   GTM_TBU_CH_CLK_SRC_T;

/* ------------- TBU_CH0_BASE Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :5;       // [31:27] Reserved - read as zero, should be written as zero
      bitfield32_t   BASE         :27;      // [26:0]  Time base value for channel 0
#else/* little endian by default */
      bitfield32_t   BASE         :27;      // [26:0]  Time base value for channel 0
      bitfield32_t   Reserved     :5;       // [31:27] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CH0_BASE_T;

/* ------------- TBU_CHx_CTRL Definitions (x = 1,2) -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :28;	// [31:4] Reserved - read as zero, should be written as zero
		bitfield32_t	CH_CLK_SRC	 :3;	// [3:1]  Clock source for channel x (x = 1,2) time base counter
		bitfield32_t	CH_MODE	     :1;	// [0]    Channel mode
#else/* little endian by default */
		bitfield32_t	CH_MODE	     :1;	// [0]    Channel mode
		bitfield32_t	CH_CLK_SRC	 :3;	// [3:1]  Clock source for channel x (x = 1,2) time base counter
		bitfield32_t	Reserved	 :28;	// [31:4] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CHx_CTRL_T;

/* CH_MODE */
typedef enum
{
    GTM_TBU_CH_MODE_FREE_RUN,               /* = 0  Free running counter mode    */
    GTM_TBU_CH_MODE_FORWARD_BACKWARD        /* = 1  Forward/backward counter mode */
}   GTM_TBU_CH_MODE_T;

/* CH_CLK_SRC: use GTM_TBU_CH_CLK_SRC_T */

/* ------------- TBU_CHx_BASE Definitions (x = 1..3) -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :8;       // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   BASE         :24;      // [23:0]  Time base value for channel x (x = 1..3)
#else/* little endian by default */
      bitfield32_t   BASE         :24;      // [23:0]  Time base value for channel x (x = 1..3)
      bitfield32_t   Reserved     :8;       // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CHx_BASE_T;

/* ------------- TBU_CH3_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved_2	 :27;	// [31:5] Reserved - read as zero, should be written as zero
		bitfield32_t	USE_CH2  	 :1;	// [4]    Channel selector for modulo counter
		bitfield32_t	Reserved_1	 :3;	// [3:1]  Reserved - read as zero, should be written as zero
		bitfield32_t	CH_MODE	     :1;	// [0]    Channel mode
#else/* little endian by default */
		bitfield32_t	CH_MODE	     :1;	// [0]    Channel mode
		bitfield32_t	Reserved_1	 :3;	// [3:1]  Reserved - read as zero, should be written as zero
		bitfield32_t	USE_CH2  	 :1;	// [4]    Channel selector for modulo counter
		bitfield32_t	Reserved_2	 :27;	// [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CH3_CTRL_T;

/* CH_MODE: use GTM_TBU_CH_MODE_T */

/* USE_CH2 */
typedef enum
{
    GTM_TBU_USE_CH1_VALUES,            /* = 0  Use TBU_CH1 values for modulo counter */
    GTM_TBU_USE_CH2_VALUES             /* = 1  Use TBU_CH2 values for modulo counter */
}   GTM_TBU_USE_CH2_T;

/* ------------- TBU_CH3_BASE_MARK Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :8;       // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   BASE_MARK    :24;      // [23:0]  Modulo value for channel 3
#else/* little endian by default */
      bitfield32_t   BASE_MARK    :24;      // [23:0]  Modulo value for channel 3
      bitfield32_t   Reserved     :8;       // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CH3_BASE_MARK_T;

/* ------------- TBU_CH3_BASE_CAPTURE Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :8;       // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   BASE_CAPTURE   :24;      // [23:0]  Captured value of time base channel 1 or 2
#else/* little endian by default */
      bitfield32_t   BASE_CAPTURE   :24;      // [23:0]  Captured value of time base channel 1 or 2
      bitfield32_t   Reserved       :8;       // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TBU_CH3_BASE_CAPTURE_T;

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/07/16   MTH Created from dd_gtm_support.h in CT_GTM.       */
/*             09/30/16   WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */                 
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_TBU_SUPPORT_H */
