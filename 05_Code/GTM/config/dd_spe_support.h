#ifndef DD_SPE_SUPPORT_H
#define DD_SPE_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_spe_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of definitions, macros and functions     */
/* that can be used when accessing SPE registers.                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Address Definitions                                                      */
/*  Macros are provided to access registers from a chan ptr (CH_CTRL addr)   */
/*****************************************************************************/
  
/* determine the offset of the argument from the module ptr                  */
/* z = abs address of desired channel register */
#define SPE_DELTA(z)         ( z - ADDR_GTM_SPE0_CTRL_STAT )  /* delta from module base addr (always positive) */

/* SPE regs:                                                                 */
/* x = address of SPE control status register                                */
/* Add a offset (always positive) to the module pointer given in the arg.     */
/* The reg offset is determined from SPE0 registers.                         */
/* Finally convert the abs addr to a pointer                                 */
#define SPE_CTRL_STAT(x)     ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_CTRL_STAT)   ) )
#define SPE_PAT(x)           ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_PAT)         ) )
#define SPE_OUT_PAT0(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT0)    ) )
#define SPE_OUT_PAT1(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT1)    ) )
#define SPE_OUT_PAT2(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT2)    ) )
#define SPE_OUT_PAT3(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT3)    ) )
#define SPE_OUT_PAT4(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT4)    ) )
#define SPE_OUT_PAT5(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT5)    ) )
#define SPE_OUT_PAT6(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT6)    ) )
#define SPE_OUT_PAT7(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT7)    ) )
#define SPE_OUT_CTRL(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_OUT_CTRL)    ) )
#define SPE_REV_CNT(x)       ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_REV_CNT)     ) )
#define SPE_REV_CMP(x)       ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_REV_CMP)     ) )
#define SPE_IRQ_NOTIFY(x)    ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_IRQ_NOTIFY)  ) )
#define SPE_IRQ_EN(x)        ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_IRQ_EN)      ) )
#define SPE_EIRQ_EN(x)       ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_EIRQ_EN)     ) )
#define SPE_IRQ_FORCINT(x)   ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_IRQ_FORCINT) ) )
#define SPE_IRQ_MODE(x)      ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_IRQ_MODE)    ) )
#define SPE_CTRL_STAT2(x)    ( CT_PTR_CONV((uint32_t)x + SPE_DELTA(ADDR_GTM_SPE0_CTRL_STAT2)  ) )
#define SPE_CTRL_CMD(x)      ( CT_PTR_CONV(x(uint32_t) + SPE_DELTA(ADDR_GTM_SPE0_CTRL_CMD)    ) )

#define SPE_OUT_TBL_ADDR(x)  ( x + SPE_DELTA(ADDR_GTM_SPE0_OUT_PAT0) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ------------- SPE[i]_CTRL_STAT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	FSOL	     :8;	// [31:24] Fast shut-off level for TOM[i] channel 0-7
		bitfield32_t	ETRIG_SEL	 :1;	// [23]    Extended trigger selection
		bitfield32_t	NIP     	 :3;	// [22:20] New input pattern that was detected
		bitfield32_t	PDIR    	 :1;	// [19]    Previous direction
		bitfield32_t	PIP	         :3;	// [18:16] Previous input pattern
		bitfield32_t	ADIR         :1;	// [15]    Actual direction
		bitfield32_t	AIP     	 :3;	// [14:12] Actual input pattern
		bitfield32_t	Reserved	 :1;	// [11]    Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_PAT_PTR	 :3;	// [10:8]  Pattern selector for TOM output signals
		bitfield32_t	FSOM    	 :1;	// [7]     Fast shut-off mode
		bitfield32_t	TIM_SEL	     :1;	// [6]     Select TIM input signal
		bitfield32_t	TRIG_SEL	 :2;	// [5:4]   Select trigger input signal
		bitfield32_t	SIE2    	 :1;	// [3]     SPE Input enable for TIM_CHz(48)
		bitfield32_t	SIE1    	 :1;	// [2]     SPE Input enable for TIM_CHy(48)
		bitfield32_t	SIE0    	 :1;	// [1]     SPE Input enable for TIM_CHx(48)
		bitfield32_t	SPE_EN	     :1;	// [0]     SPE submodule enable
#else/* little endian by default */
		bitfield32_t	SPE_EN	     :1;	// [0]     SPE submodule enable
		bitfield32_t	SIE0    	 :1;	// [1]     SPE Input enable for TIM_CHx(48)
		bitfield32_t	SIE1    	 :1;	// [2]     SPE Input enable for TIM_CHy(48)
		bitfield32_t	SIE2    	 :1;	// [3]     SPE Input enable for TIM_CHz(48)
		bitfield32_t	TRIG_SEL	 :2;	// [5:4]   Select trigger input signal
		bitfield32_t	TIM_SEL	     :1;	// [6]     Select TIM input signal
		bitfield32_t	FSOM    	 :1;	// [7]     Fast shut-off mode
		bitfield32_t	SPE_PAT_PTR	 :3;	// [10:8]  Pattern selector for TOM output signals
		bitfield32_t	Reserved	 :1;	// [11]    Reserved - read as zero, should be written as zero
		bitfield32_t	AIP     	 :3;	// [14:12] Actual input pattern
		bitfield32_t	ADIR         :1;	// [15]    Actual direction
		bitfield32_t	PIP	         :3;	// [18:16] Previous input pattern
		bitfield32_t	PDIR    	 :1;	// [19]    Previous direction
		bitfield32_t	NIP     	 :3;	// [22:20] New input pattern that was detected
		bitfield32_t	ETRIG_SEL	 :1;	// [23]    Extended trigger selection
		bitfield32_t	FSOL	     :8;	// [31:24] Fast shut-off level for TOM[i] channel 0-7
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_CTRL_STAT_T;

/* TRIG_SEL */
typedef enum
{
                                     /* ETRIG_SEL = 0:                  */
   GTM_SPE_NIPD_SEL,                 /* 0 = SPE[i]_NIPD selected        */
   GTM_SPE_CH0_TRIG_CCU0_SEL,        /* 1 = TOM_CH0_TRIG_CCU0 selected  */
   GTM_SPE_CH0_TRIG_CCU1_SEL,        /* 2 = TOM_CH0_TRIG_CCU1 selected  */
   GTM_SPE_CH2_TRIG_CCU1_SEL         /* 3 = TOM_CH2_TRIG_CCU1 selected  */
}  GTM_SPE_TRIG_SEL_T;

typedef enum
{
                                     /* ETRIG_SEL = 1:                  */
   GTM_SPE_CH6_TRIG_CCU1_SEL,        /* 0 = TOM_CH6_TRIG_CCU1 selected  */
   GTM_SPE_CH7_TRIG_CCU1_SEL,        /* 1 = TOM_CH7_TRIG_CCU1 selected  */
   GTM_SPE_CH8_TRIG_CCU1_SEL,        /* 2 = TOM_CH8_TRIG_CCU1 selected  */
   GTM_SPE_CH9_TRIG_CCU1_SEL         /* 3 = TOM_CH9_TRIG_CCU1 selected  */
}  GTM_SPE_TRIG_SEL_EXT_T;

/* ETRIG_SEL */
typedef enum
{
   GTM_SPE_ETRIG_SEL_OFF,       /* 0 = ETRIG_SEL = 0 */
   GTM_SPE_ETRIG_SEL_ON         /* 1 = ETRIG_SEL = 1 */
}  GTM_SPE_ETRIG_SEL_T;

/* TIM_SEL (for SPE0-5) */
typedef enum
{
                                     /* SPE0:                             */
   GTM_SPE_TIM0_CH0_2,               /* 0 = Select TIM0 CH0,1,2 as inputs */
   GTM_SPE_TIM1_CH0_2                /* 1 = Select TIM1 CH0,1,2 as inputs */
}  GTM_SPE0_TIM_SEL_T;

typedef enum
{
                                     /* SPE1:                             */
   GTM_SPE_TIM0_CH3_5,               /* 0 = Select TIM0 CH3,4,5 as inputs */
   GTM_SPE_TIM1_CH3_5                /* 1 = Select TIM1 CH3,4,5 as inputs */
}  GTM_SPE1_TIM_SEL_T;

typedef enum
{
                                     /* SPE2:                             */
   GTM_SPE_TIM2_CH0_2,               /* 0 = Select TIM2 CH0,1,2 as inputs */
   GTM_SPE_TIM3_CH0_2                /* 1 = Select TIM3 CH0,1,2 as inputs */
}  GTM_SPE2_TIM_SEL_T;

typedef enum
{
                                     /* SPE3:                             */
   GTM_SPE_TIM2_CH3_5,               /* 0 = Select TIM2 CH3,4,5 as inputs */
   GTM_SPE_TIM3_CH3_5                /* 1 = Select TIM3 CH3,4,5 as inputs */
}  GTM_SPE3_TIM_SEL_T;

typedef enum
{
                                     /* SPE4:                             */
   GTM_SPE_TIM4_CH0_2,               /* 0 = Select TIM4 CH0,1,2 as inputs */
   GTM_SPE_TIM5_CH0_2                /* 1 = Select TIM5 CH0,1,2 as inputs */
}  GTM_SPE4_TIM_SEL_T;

typedef enum
{
                                     /* SPE5:                             */
   GTM_SPE_TIM4_CH3_5,               /* 0 = Select TIM4 CH3,4,5 as inputs */
   GTM_SPE_TIM5_CH3_5                /* 1 = Select TIM5 CH3,4,5 as inputs */
}  GTM_SPE5_TIM_SEL_T;

/* ------------- SPE[i]_PAT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	IP7_PAT 	 :3;	// [31:29] Input pattern 7 (ch0-ch1-ch2)
		bitfield32_t	IP7_VAL	     :1;	// [28]    Input pattern 7 is a valid pattern
		bitfield32_t	IP6_PAT 	 :3;	// [27:25] Input pattern 6 (ch0-ch1-ch2)
		bitfield32_t	IP6_VAL	     :1;	// [24]    Input pattern 6 is a valid pattern
		bitfield32_t	IP5_PAT 	 :3;	// [23:21] Input pattern 5 (ch0-ch1-ch2)
		bitfield32_t	IP5_VAL	     :1;	// [20]    Input pattern 5 is a valid pattern
		bitfield32_t	IP4_PAT 	 :3;	// [19:17] Input pattern 4 (ch0-ch1-ch2)
		bitfield32_t	IP4_VAL	     :1;	// [16]    Input pattern 4 is a valid pattern
		bitfield32_t	IP3_PAT 	 :3;	// [15:13] Input pattern 3 (ch0-ch1-ch2)
		bitfield32_t	IP3_VAL	     :1;	// [12]    Input pattern 3 is a valid pattern
		bitfield32_t	IP2_PAT 	 :3;	// [11:9]  Input pattern 2 (ch0-ch1-ch2)
		bitfield32_t	IP2_VAL	     :1;	// [8]     Input pattern 2 is a valid pattern
		bitfield32_t	IP1_PAT 	 :3;	// [7:5]   Input pattern 1 (ch0-ch1-ch2)
		bitfield32_t	IP1_VAL	     :1;	// [4]     Input pattern 1 is a valid pattern
		bitfield32_t	IP0_PAT 	 :3;	// [3:1]   Input pattern 0 (ch0-ch1-ch2)
		bitfield32_t	IP0_VAL	     :1;	// [0]     Input pattern 0 is a valid pattern
#else/* little endian by default */
		bitfield32_t	IP0_VAL	     :1;	// [0]     Input pattern 0 is a valid pattern
		bitfield32_t	IP0_PAT 	 :3;	// [3:1]   Input pattern 0 (ch0-ch1-ch2)
		bitfield32_t	IP1_VAL	     :1;	// [4]     Input pattern 1 is a valid pattern
		bitfield32_t	IP1_PAT 	 :3;	// [7:5]   Input pattern 1 (ch0-ch1-ch2)
		bitfield32_t	IP2_VAL	     :1;	// [8]     Input pattern 2 is a valid pattern
		bitfield32_t	IP2_PAT 	 :3;	// [11:9]  Input pattern 2 (ch0-ch1-ch2)
		bitfield32_t	IP3_VAL	     :1;	// [12]    Input pattern 3 is a valid pattern
		bitfield32_t	IP3_PAT 	 :3;	// [15:13] Input pattern 3 (ch0-ch1-ch2)
		bitfield32_t	IP4_VAL	     :1;	// [16]    Input pattern 4 is a valid pattern
		bitfield32_t	IP4_PAT 	 :3;	// [19:17] Input pattern 4 (ch0-ch1-ch2)
		bitfield32_t	IP5_VAL	     :1;	// [20]    Input pattern 5 is a valid pattern
		bitfield32_t	IP5_PAT 	 :3;	// [23:21] Input pattern 5 (ch0-ch1-ch2)
		bitfield32_t	IP6_VAL	     :1;	// [24]    Input pattern 6 is a valid pattern
		bitfield32_t	IP6_PAT 	 :3;	// [27:25] Input pattern 6 (ch0-ch1-ch2)
		bitfield32_t	IP7_VAL	     :1;	// [28]    Input pattern 7 is a valid pattern
		bitfield32_t	IP7_PAT 	 :3;	// [31:29] Input pattern 7 (ch0-ch1-ch2)
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_PAT_T;

/* Bits 0,4,8,12,16,20,24,28: IP(n)_VAL */
typedef enum
{
   GTM_SPE_IN_PAT_INVALID,            /* = 0 input Pattern (n) invalid   */
   GTM_SPE_IN_PAT_VALID               /* = 1 input Pattern (n) invalid */
}  GTM_SPE_IP_VAL_T;

/* ------------- SPE[i]_OUT_PAT[n] Definitions -------------- */
/* ------------- SPE[i]_OUT_CTRL Definitions   -------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	:16; // [31:16] Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_OUT_CH7	:2;	 // [15:14] SPE output control value for TOM_CH7
		bitfield32_t	SPE_OUT_CH6	:2;	 // [13:12] SPE output control value for TOM_CH6
		bitfield32_t	SPE_OUT_CH5	:2;	 // [11:10] SPE output control value for TOM_CH5
		bitfield32_t	SPE_OUT_CH4	:2;	 // [9:8]   SPE output control value for TOM_CH4
		bitfield32_t	SPE_OUT_CH3	:2;	 // [7:6]   SPE output control value for TOM_CH3
		bitfield32_t	SPE_OUT_CH2	:2;	 // [5:4]   SPE output control value for TOM_CH2
		bitfield32_t	SPE_OUT_CH1	:2;	 // [3:2]   SPE output control value for TOM_CH1
		bitfield32_t	SPE_OUT_CH0	:2;	 // [1:0]   SPE output control value for TOM_CH0
#else/* little endian by default */
		bitfield32_t	SPE_OUT_CH0	:2;	 // [1:0]   SPE output control value for TOM_CH0
		bitfield32_t	SPE_OUT_CH1	:2;	 // [3:2]   SPE output control value for TOM_CH1
		bitfield32_t	SPE_OUT_CH2	:2;	 // [5:4]   SPE output control value for TOM_CH2
		bitfield32_t	SPE_OUT_CH3	:2;	 // [7:6]   SPE output control value for TOM_CH3
		bitfield32_t	SPE_OUT_CH4	:2;	 // [9:8]   SPE output control value for TOM_CH4
		bitfield32_t	SPE_OUT_CH5	:2;	 // [11:10] SPE output control value for TOM_CH5
		bitfield32_t	SPE_OUT_CH6	:2;	 // [13:12] SPE output control value for TOM_CH6
		bitfield32_t	SPE_OUT_CH7	:2;	 // [15:14] SPE output control value for TOM_CH7
		bitfield32_t	Reserved	:16; // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_OUT_T;

/* SPE_OUT_PAT - SPE output control value for TOM_CH0 to TOM_CH7             */
/* NOTE: Register SPE_OUT_PAT[x] defines the output selection for TOM[i]_CH0 */
/*     to TOM[i]_CH7 depending on actual input pattern IP[x]_PAT with x:0..7 */
typedef enum
{
   GTM_SPE_CH0_SOUR_SEL,            /* 0 = set SPE_OUT(n) to TOM_CH0_SOUR */
   GTM_SPE_CH1_SOUR_SEL,            /* 1 = set SPE_OUT(n) to TOM_CH1_SOUR */
   GTM_SPE_0_SEL,                   /* 2 = set SPE_OUT(n) to '0'          */
   GTM_SPE_1_SEL                    /* 3 = set SPE_OUT(n) to '1'          */
}  GTM_SPE_OUT_SEL_T;               /*            with n = 0..7           */

/* ------------- SPE[i]_REV_CNT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	REV_CNT	     :24;	// [23:0]  Input signal revolution counter
#else/* little endian by default */
		bitfield32_t	REV_CNT	     :24;	// [23:0]  Input signal revolution counter
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_REV_CNT_T;

/* ------------- SPE[i]_REV_CMP Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	REV_CMP	     :24;	// [23:0]  Input signal rev count compare value
#else/* little endian by default */
		bitfield32_t	REV_CMP	     :24;	// [23:0]  Input signal rev count compare value
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_REV_CMP_T;

/* ------------- SPE[i]_IRQ_NOTIFY Definitions -------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :27;	// [31:5] Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_RCMP	 :1;	// [4]    SPE revolution counter match event
		bitfield32_t	SPE_BIS		 :1;	// [3]    Bouncing input signal detected
		bitfield32_t	SPE_PERR	 :1;	// [2]    Wrong or invalid pattern detected at input
		bitfield32_t	SPE_DCHG	 :1;	// [1]    SPE_DIR bit changed on behalf of new input pattern
		bitfield32_t	SPE_NIPD	 :1;	// [0]    New input pattern interrupt occurred
#else/* little endian by default */
		bitfield32_t	SPE_NIPD	 :1;	// [0]    New input pattern interrupt occurred
		bitfield32_t	SPE_DCHG	 :1;	// [1]    SPE_DIR bit changed on behalf of new input pattern
		bitfield32_t	SPE_PERR	 :1;	// [2]    Wrong or invalid pattern detected at input
		bitfield32_t	SPE_BIS		 :1;	// [3]    Bouncing input signal detected
		bitfield32_t	SPE_RCMP	 :1;	// [4]    SPE revolution counter match event
		bitfield32_t	Reserved	 :27;	// [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_IRQ_NOTIFY_T;

/* (Writing a "1" to any of these bits clears it) */
#define SPE_NIPD_CLR       ( (uint32_t)1 << 0 )     /* Bit 0 */
#define SPE_DCHG_CLR       ( (uint32_t)1 << 1 )     /* Bit 1 */
#define SPE_PERR_CLR       ( (uint32_t)1 << 2 )     /* Bit 2 */
#define SPE_BIS_CLR        ( (uint32_t)1 << 3 )     /* Bit 3 */
#define SPE_RCMP_CLR       ( (uint32_t)1 << 4 )     /* Bit 4 */

/* ------------- SPE[i]_IRQ_EN Definitions -------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved		 :27;	// [31:5] Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_RCMP_IRQ_EN	 :1;	// [4]    SPE_RCMP_IRQ interrupt enable
		bitfield32_t	SPE_BIS_IRQ_EN	 :1;	// [3]    SPE_BIS_IRQ interrupt enable
		bitfield32_t	SPE_PERR_IRQ_EN	 :1;	// [2]    SPE_PERR_IRQ interrupt enable
		bitfield32_t	SPE_DCHG_IRQ_EN	 :1;	// [1]    SPE_DCHG_IRQ interrupt enable
		bitfield32_t	SPE_NIPD_IRQ_EN	 :1;	// [0]    SPE_NIPD_IRQ interrupt enable
#else/* little endian by default */
		bitfield32_t	SPE_NIPD_IRQ_EN	 :1;	// [0]    SPE_NIPD_IRQ interrupt enable
		bitfield32_t	SPE_DCHG_IRQ_EN	 :1;	// [1]    SPE_DCHG_IRQ interrupt enable
		bitfield32_t	SPE_PERR_IRQ_EN	 :1;	// [2]    SPE_PERR_IRQ interrupt enable
		bitfield32_t	SPE_BIS_IRQ_EN	 :1;	// [3]    SPE_BIS_IRQ interrupt enable
		bitfield32_t	SPE_RCMP_IRQ_EN	 :1;	// [4]    SPE_RCMP_IRQ interrupt enable
		bitfield32_t	Reserved		 :27;	// [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_IRQ_EN_T;

/* ------------- SPE[i]_EIRQ_EN Definitions -------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved			:27;	// [31:5] Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_RCMP_EIRQ_EN	:1;		// [4]    SPE_RCMP_EIRQ error interrupt enable
		bitfield32_t	SPE_BIS_EIRQ_EN		:1;		// [3]    SPE_BIS_EIRQ error interrupt enable
		bitfield32_t	SPE_PERR_EIRQ_EN	:1;		// [2]    SPE_PERR_EIRQ error interrupt enable
		bitfield32_t	SPE_DCHG_EIRQ_EN	:1;		// [1]    SPE_DCHG_EIRQ error interrupt enable
		bitfield32_t	SPE_NIPD_EIRQ_EN	:1;		// [0]    SPE_NIPD_EIRQ error interrupt enable
#else/* little endian by default */
		bitfield32_t	SPE_NIPD_EIRQ_EN	:1;		// [0]    SPE_NIPD_EIRQ error interrupt enable
		bitfield32_t	SPE_DCHG_EIRQ_EN	:1;		// [1]    SPE_DCHG_EIRQ error interrupt enable
		bitfield32_t	SPE_PERR_EIRQ_EN	:1;		// [2]    SPE_PERR_EIRQ error interrupt enable
		bitfield32_t	SPE_BIS_EIRQ_EN		:1;		// [3]    SPE_BIS_EIRQ error interrupt enable
		bitfield32_t	SPE_RCMP_EIRQ_EN	:1;		// [4]    SPE_RCMP_EIRQ error interrupt enable
		bitfield32_t	Reserved			:27;	// [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_EIRQ_EN_T;

/* ------------- SPE[i]_IRQ_FORCINT Definitions -------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved		:27; // [31:5] Reserved - read as zero, should be written as zero
		bitfield32_t	TRG_SPE_RCMP	:1;	 // [4]    Force interrupt of SPE_RCMP
		bitfield32_t	TRG_SPE_BIS		:1;	 // [3]    Force interrupt of SPE_BIS
		bitfield32_t	TRG_SPE_PERR	:1;	 // [2]    Force interrupt of SPE_PERR
		bitfield32_t	TRG_SPE_DCHG	:1;	 // [1]    Force interrupt of SPE_DCHG
		bitfield32_t	TRG_SPE_NIPD	:1;	 // [0]    Force interrupt of SPE_NIPD
#else/* little endian by default */
		bitfield32_t	TRG_SPE_NIPD	:1;	 // [0]    Force interrupt of SPE_NIPD
		bitfield32_t	TRG_SPE_DCHG	:1;	 // [1]    Force interrupt of SPE_DCHG
		bitfield32_t	TRG_SPE_PERR	:1;	 // [2]    Force interrupt of SPE_PERR
		bitfield32_t	TRG_SPE_BIS		:1;	 // [3]    Force interrupt of SPE_BIS
		bitfield32_t	TRG_SPE_RCMP	:1;	 // [4]    Force interrupt of SPE_RCMP
		bitfield32_t	Reserved		:27; // [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_IRQ_FORCINT_T;

/* -------------------- SPE[i]_IRQ_MODE Definitions ------------------------- */
/*  IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h   */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :30;	// [31:2] Reserved - read as zero, should be written as zero
		bitfield32_t	IRQ_MODE	 :2;	// [1:0]  IRQ mode selection
#else/* little endian by default */
		bitfield32_t	IRQ_MODE	 :2;	// [1:0]  IRQ mode selection
		bitfield32_t	Reserved	 :30;	// [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_IRQ_MODE_T;

/* -------------------- SPE[i]_CTRL_STAT2 Definitions ------------------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved_2	     :21;	// [31:11] Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_PAT_PTR_BWD	 :3;	// [10:8]  Pattern selector for TOM output signals in case of SPE_CTRL_CMD = 0b01 (backward direction)
		bitfield32_t	Reserved_1	     :8;	// [7:0]   Reserved - read as zero, should be written as zero
#else/* little endian by default */
		bitfield32_t	Reserved_1	     :8;	// [7:0]   Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_PAT_PTR_BWD	 :3;	// [10:8]  Pattern selector for TOM output signals in case of SPE_CTRL_CMD = 0b01 (backward direction)
		bitfield32_t	Reserved_2	     :21;	// [31:11] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_CTRL_STAT2_T;

/* -------------------- SPE[i]_CMD Definitions ------------------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved_2	     :15;	// [31:17] Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_UPD_TRIG	 :1;	// [16]    SPE update trigger
		bitfield32_t	Reserved_1	     :14;	// [15:2]  Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_CTRL_CMD	 :2;	// [1:0]   SPE control command
#else/* little endian by default */
		bitfield32_t	SPE_CTRL_CMD	 :2;	// [1:0]   SPE control command
		bitfield32_t	Reserved_1	     :14;	// [15:2]  Reserved - read as zero, should be written as zero
		bitfield32_t	SPE_UPD_TRIG	 :1;	// [16]    SPE update trigger
		bitfield32_t	Reserved_2	     :15;	// [31:17] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_SPE_CMD_T;

/* SPE_CTRL_CMD */
typedef enum
{
   GTM_SPE_USE_PTR_SEL_OUT_PAT,      /* 0 = Use SPE_PAT_PTR as index to select SPE[i]_OUT_PAT[z]     */
   GTM_SPE_USE_PTR_BWD_SEL_OUT_PAT,  /* 1 = Use SPE_PAT_PTR_BWD as index to select SPE[i]_OUT_PAT[z] */
   GTM_SPE_SEL_OUT_PAT6,             /* 2 = Select SPE[i]_OUT_PAT6                                   */
   GTM_SPE_SEL_OUT_PAT7              /* 3 = Select SPE[i]_OUT_PAT7                                   */
}  GTM_SPE_CTRL_CMD_T;


/*****************************************************************************/
/*  Generic Macros                                                           */
/*****************************************************************************/

/*****************************************************************************/
/*  Function Prototypes                                                      */
/*****************************************************************************/

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR    Date     By  Description                                      */
/* ==== ===== ======== === ================================================= */  
/*  1   xxxxx 09/01/16 MTH Created from version 2 in CT_GTM.                 */
/*            09/07/16 WED Consolidated both endian defs into one file       */
/*                         Upgraded definitions to GTM v3.1.5                */                 
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_SPE_SUPPORT_H */
