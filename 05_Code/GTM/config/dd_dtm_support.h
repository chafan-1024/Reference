#ifndef DD_DTM_SUPPORT_H
#define DD_DTM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_dtm_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* DTM module registers in the GTM.                                          */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Address Definitions                                                      */
/*****************************************************************************/

/* Determine the offset of the argument from the chan ptr or base addr       */
/* z = abs h/w address of desired channel register                           */
#define CDTM_CH_DELTA(z)           ( z - ADDR_GTM_CDTM0_DTM0_CTRL )

/* CDTM channel regs:                                                        */
/* x = address of DTM control register (CDTMx_DTMy_CTRL).                    */
/* Add the signed register offset to the channel pointer given in the arg.   */
/* The reg offset is determined from CDTM0_DTM0 registers.                   */

/* For  TOM channels 0 - 3  x = CDTMx_DTM0_CTRL and NEXT refers to CDTMx_DTM1_CTRL for  TOM channels 4 - 7 */
/* For ATOM channels 0 - 3  x = CDTMx_DTM4_CTRL and NEXT refers to CDTMx_DTM5_CTRL for ATOM channels 4 - 7 */
#define CDTM_DTM_CTRL(x)             ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CTRL) ) )
#define CDTM_DTM_CH_CTRL1(x)         ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH_CTRL1) ) )
#define CDTM_DTM_CH_CTRL2(x)         ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH_CTRL2) ) )
#define CDTM_DTM_CH_CTRL2_SR(x)      ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH_CTRL2_SR) ) )
#define CDTM_DTM_CH_CTRL3(x)         ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH_CTRL3) ) )
#define CDTM_DTM_PS_CTRL(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_PS_CTRL) ) )
#define CDTM_DTM_CH0_DTV(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH0_DTV) ) )
#define CDTM_DTM_CH1_DTV(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH1_DTV) ) )
#define CDTM_DTM_CH2_DTV(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH2_DTV) ) )
#define CDTM_DTM_CH3_DTV(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH3_DTV) ) )
#define CDTM_DTM_CH_SR(x)            ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM0_CH_SR) ) )

#define CDTM_DTM_CTRL_NEXT(x)             ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CTRL) ) )
#define CDTM_DTM_CH_CTRL1_NEXT(x)         ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH_CTRL1) ) )
#define CDTM_DTM_CH_CTRL2_NEXT(x)         ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH_CTRL2) ) )
#define CDTM_DTM_CH_CTRL2_SR_NEXT(x)      ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH_CTRL2_SR) ) )
#define CDTM_DTM_CH_CTRL3_NEXT(x)         ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH_CTRL3) ) )
#define CDTM_DTM_PS_CTRL_NEXT(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_PS_CTRL) ) )
#define CDTM_DTM_CH0_DTV_NEXT(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH0_DTV) ) )
#define CDTM_DTM_CH1_DTV_NEXT(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH1_DTV) ) )
#define CDTM_DTM_CH2_DTV_NEXT(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH2_DTV) ) )
#define CDTM_DTM_CH3_DTV_NEXT(x)          ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH3_DTV) ) )
#define CDTM_DTM_CH_SR_NEXT(x)            ( CT_PTR_CONV((uint32_t)x + CDTM_CH_DELTA(ADDR_GTM_CDTM0_DTM1_CH_SR) ) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ----------------- CDTM[i]_DTM[j]_CTRL Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_3     :15;    // [31:17] Reserved - read as zero, should be written as zero
      bitfield32_t   SHUT_OFF_RST   :1;     // [16]    Shut off reset
      bitfield32_t   Reserved_2     :7;     // [15:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   SR_UPD_EN      :1;     // [8]     Shadow register update enable
      bitfield32_t   Reserved_1     :1;     // [7]     Reserved - read as zero, should be written as zero
      bitfield32_t   UPD_MODE       :3;     // [6:4]   Update mode
      bitfield32_t   DTM_SEL        :2;     // [3:2]   Select DTM update and SHUT_OFF reset signal
      bitfield32_t   CLK_SEL        :2;     // [1:0]   Clock source select
#else/* little endian by default */
      bitfield32_t   CLK_SEL        :2;     // [1:0]   Clock source select
      bitfield32_t   DTM_SEL        :2;     // [3:2]   Select DTM update and SHUT_OFF reset signal
      bitfield32_t   UPD_MODE       :3;     // [6:4]   Update mode
      bitfield32_t   Reserved_1     :1;     // [7]     Reserved - read as zero, should be written as zero
      bitfield32_t   SR_UPD_EN      :1;     // [8]     Shadow register update enable
      bitfield32_t   Reserved_2     :7;     // [15:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   SHUT_OFF_RST   :1;     // [16]    Shut off reset
      bitfield32_t   Reserved_3     :15;    // [31:17] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CTRL_T;

/* CLK_SEL */
typedef enum
{
	GTM_DTM_SEL_SYS_CLK,		  /* 0 = SYS_CLK selected                              */
	GTM_DTM_SEL_CMU_CLK0,		  /* 1 = CMU_CLK0 selected                             */
	GTM_DTM_SEL_CMU_CLK1_FXCLK0,  /* 2 = CMU_CLK1 selected (if DTM connected to ATOM), */
	                              /*     FXCLK0 selected (if DTM connected to TOM)     */
	GTM_DTM_SEL_CMU_CLK2_FXCLK1   /* 3 = CMU_CLK2 selected (if DTM connected to ATOM), */
	                              /*     FXCLK1 selected (if DTM connected to TOM)     */
}   GTM_DTM_CLK_SEL_T;

/* DTM_SEL */
typedef enum
{
	GTM_DTM_SEL_FALL_EDGE_DTM_I,     /* 0 = Select falling edge on DTM[i] channel 0 input   */
	                                 /*     (shut off by signal TIM_CH_IN0/1 or DTM_AUX_IN) */
	GTM_DTM_SEL_RISE_EDGE_DTM_I,     /* 1 = Select rising edge on DTM[i] channel 0 input    */
	                                 /*     (shut off by signal TIM_CH_IN0/1 or DTM_AUX_IN) */
	GTM_DTM_SEL_FALL_EDGE_DTM_IM1,   /* 2 = Select falling edge on DTM[i-1] channel 0 input */
	                                 /*     (shut off by signal DTM[i-1]_PSU_IN)            */
	GTM_DTM_SEL_RISE_EDGE_DTM_IM1    /* 3 = Select rising edge on DTM[i-1] channel 0 input  */
	                                 /*     (shut off by signal DTM[i-1]_PSU_IN)            */
}   GTM_DTM_DTM_SEL_T;

/* UPD_MODE */
typedef enum
{
	GTM_DTM_ASYNC_UPDATE,            /* 0 = Asynchronous update - DTM[i]_CH_CTRL2_SR not used         */
	                                 /*     for update of DTM[i]_CH_CTRL2                             */
	GTM_DTM_SHUT_OFF_REL_WR_RST,     /* 1 = Shut off release by writing '1' to bit SHUT_OFF_RST       */
	                                 /*     in register DTM[i]_CTRL                                   */
	GTM_DTM_SHUT_OFF_REL_EDGE,       /* 2 = Shut off release by an edge on DTM[i]_IN0 or DTM[i-1]_IN0 */
	                                 /*     (defined by bit field DTM_SEL of DTM[i]_CTRL)             */
	GTM_DTM_SHUT_OFF_REL_SIGNAL,     /* 3 = Shut off release by signal SHUT_OFF (defined by bits      */
	                                 /*     PSU_IN_SEL and IN_POL of DTM[i]_PS_CTRL and               */
									 /*     DTM_SEL(2) of DTM[i]_CTRL)                                */
	GTM_DTM_TRIG_UPD_IN0_EDGE,       /* 4 = Trigger update of DTM[i]_CH_CTRL2 from shadow register    */
	                                 /*     using signal IN0_edge                                     */
	GTM_DTM_TRIG_UPD_IN1_EDGE,       /* 5 = Trigger update of DTM[i]_CH_CTRL2 from shadow register    */
	                                 /*     using signal IN1_edge                                     */
	GTM_DTM_TRIG_UPD_IN2_EDGE,       /* 6 = Trigger update of DTM[i]_CH_CTRL2 from shadow register    */
	                                 /*     using signal IN2_edge                                     */
	GTM_DTM_TRIG_UPD_IN3_EDGE        /* 7 = Trigger update of DTM[i]_CH_CTRL2 from shadow register    */
	                                 /*     using signal IN3_edge                                     */
}   GTM_DTM_UPD_MODE_T;

/* SR_UPD_EN */
typedef enum
{
	GTM_DTM_SR_NO_UPDATE,	   /* 0 = No update of SLx_y_SR bits in DTM[i]_CH_CTRL2_SR on trigger */
	GTM_DTM_SR_UPDATE_BITS     /* 1 = Update of SLx_y_SR bits in DTM[i]_CH_CTRL2_SR on trigger    */
}   GTM_DTM_SR_UPD_EN_T;


/* ----------------- CDTM[i]_DTM[j]_CH_CTRL1 Definition (j = 0..5) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_5     :2;     // [31:30] Reserved - read as zero, should be written as zero
      bitfield32_t   O1F_3          :2;     // [29:28] Output 1 function channel 3
      bitfield32_t   SWAP_3         :1;     // [27]    Swap outputs DTM[i]_CH[3]_OUT0 and DTM[i]_CH[3]_OUT1 (before final output register)
      bitfield32_t   SH_EN_3        :1;     // [26]    Shift enable channel 3
      bitfield32_t   I1SEL_3        :1;     // [25]    Input 1 select channel 3
      bitfield32_t   O1SEL_3        :1;     // [24]    Output 1 select channel 3
      bitfield32_t   Reserved_4     :1;     // [23]    Reserved - read as zero, should be written as zero
      bitfield32_t   XDT_EN_2_3     :1;     // [22]    Cross dead time enable on channel 0 and 1
      bitfield32_t   O1F_2          :2;     // [21:20] Output 1 function channel 2
      bitfield32_t   SWAP_2         :1;     // [19]    Swap outputs DTM[i]_CH[2]_OUT0 and DTM[i]_CH[2]_OUT1 (before final output register)
      bitfield32_t   SH_EN_2        :1;     // [18]    Shift enable channel 2
      bitfield32_t   I1SEL_2        :1;     // [17]    Input 1 select channel 2
      bitfield32_t   O1SEL_2        :1;     // [16]    Output 1 select channel 2
      bitfield32_t   Reserved_3     :2;     // [15:14] Reserved - read as zero, should be written as zero
      bitfield32_t   O1F_1          :2;     // [13:12] Output 1 function channel 1
      bitfield32_t   SWAP_1         :1;     // [11]    Swap outputs DTM[i]_CH[1]_OUT0 and DTM[i]_CH[1]_OUT1 (before final output register)
      bitfield32_t   SH_EN_1        :1;     // [10]    Shift enable channel 1
      bitfield32_t   I1SEL_1        :1;     // [9]     Input 1 select channel 1
      bitfield32_t   O1SEL_1        :1;     // [8]     Output 1 select channel 1
      bitfield32_t   Reserved_2     :1;     // [7]     Reserved - read as zero, should be written as zero
      bitfield32_t   XDT_EN_0_1     :1;     // [6]     Cross dead time enable on channel 0 and 1
      bitfield32_t   O1F_0          :2;     // [5:4]   Output 1 function channel 0
      bitfield32_t   SWAP_0         :1;     // [3]     Swap outputs DTM[i]_CH[0]_OUT0 and DTM[i]_CH[0]_OUT1 (before final output register)
      bitfield32_t   Reserved_1     :1;     // [2]     Reserved - read as zero, should be written as zero
      bitfield32_t   I1SEL_0        :1;     // [1]     Input 1 select channel 0
      bitfield32_t   O1SEL_0        :1;     // [0]     Output 1 select channel 0
#else/* little endian by default */
      bitfield32_t   O1SEL_0        :1;     // [0]     Output 1 select channel 0
      bitfield32_t   I1SEL_0        :1;     // [1]     Input 1 select channel 0
      bitfield32_t   Reserved_1     :1;     // [2]     Reserved - read as zero, should be written as zero
      bitfield32_t   SWAP_0         :1;     // [3]     Swap outputs DTM[i]_CH[0]_OUT0 and DTM[i]_CH[0]_OUT1 (before final output register)
      bitfield32_t   O1F_0          :2;     // [5:4]   Output 1 function channel 0
      bitfield32_t   XDT_EN_0_1     :1;     // [6]     Cross dead time enable on channel 0 and 1
      bitfield32_t   Reserved_2     :1;     // [7]     Reserved - read as zero, should be written as zero
      bitfield32_t   O1SEL_1        :1;     // [8]     Output 1 select channel 1
      bitfield32_t   I1SEL_1        :1;     // [9]     Input 1 select channel 1
      bitfield32_t   SH_EN_1        :1;     // [10]    Shift enable channel 1
      bitfield32_t   SWAP_1         :1;     // [11]    Swap outputs DTM[i]_CH[1]_OUT0 and DTM[i]_CH[1]_OUT1 (before final output register)
      bitfield32_t   O1F_1          :2;     // [13:12] Output 1 function channel 1
      bitfield32_t   Reserved_3     :2;     // [15:14] Reserved - read as zero, should be written as zero
      bitfield32_t   O1SEL_2        :1;     // [16]    Output 1 select channel 2
      bitfield32_t   I1SEL_2        :1;     // [17]    Input 1 select channel 2
      bitfield32_t   SH_EN_2        :1;     // [18]    Shift enable channel 2
      bitfield32_t   SWAP_2         :1;     // [19]    Swap outputs DTM[i]_CH[2]_OUT0 and DTM[i]_CH[2]_OUT1 (before final output register)
      bitfield32_t   O1F_2          :2;     // [21:20] Output 1 function channel 2
      bitfield32_t   XDT_EN_2_3     :1;     // [22]    Cross dead time enable on channel 0 and 1
      bitfield32_t   Reserved_4     :1;     // [23]    Reserved - read as zero, should be written as zero
      bitfield32_t   O1SEL_3        :1;     // [24]    Output 1 select channel 3
      bitfield32_t   I1SEL_3        :1;     // [25]    Input 1 select channel 3
      bitfield32_t   SH_EN_3        :1;     // [26]    Shift enable channel 3
      bitfield32_t   SWAP_3         :1;     // [27]    Swap outputs DTM[i]_CH[3]_OUT0 and DTM[i]_CH[3]_OUT1 (before final output register)
      bitfield32_t   O1F_3          :2;     // [29:28] Output 1 function channel 3
      bitfield32_t   Reserved_5     :2;     // [31:30] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CH_CTRL1_T;

/* O1SEL_X (x = 0..3) */
typedef enum
{
	GTM_DTM_SEL_INV_DT_SIG,		  /* 0 = Inverse dead time signal selected */
	GTM_DTM_SEL_SPC_FCN_O1        /* 1 = Special function on Output 1 selected (defined by O1F_X) */
}   GTM_DTM_O1SEL_X_T;

/* O1F_X (x = 0..3) */
typedef enum
{
	GTM_DTM_SEL_EDGE_TRIG_SIG,	  /* 0 = Signal edge_trig selected                    */
	GTM_DTM_XOR_INX_SHIFTX,		  /* 1 = XOR of DTM[i]_INx and signal SHIFTx/OUT(x-1) */
	GTM_DTM_AND_INX_SHIFTX,		  /* 2 = AND of DTM[i]_INx and signal SHIFTx/OUT(x-1) */
	GTM_DTM_SEL_INX_T             /* 3 = DTM[i]_INx_T selected                        */
}   GTM_DTM_O1F_X_T;

/* I1SEL_X (x = 0..3) */
typedef enum
{
                                  /* I1SEL_0:                                */
	GTM_DTM_SEL_SHIFT0_SIG,		  /* 0 = Signal SHIFT0 selected              */
	GTM_DTM_SEL_COUT3_SIG         /* 1 = Signal COUT3 from DTM[i-1] selected */
}   GTM_DTM_I1SEL_0_T;

typedef enum
{
                                  /* I1SEL_1, I1SEL_2:          */
	GTM_DTM_SEL_SHIFT1_SIG,		  /* 0 = Signal SHIFT1 selected */
	GTM_DTM_SEL_OUT1_SIG          /* 1 = Signal OUT1 selected   */
}   GTM_DTM_I1SEL_1_2_T;

typedef enum
{
                                  /* I1SEL_3:                   */
	GTM_DTM_SEL_SHIFT2_SIG,		  /* 0 = Signal SHIFT2 selected */
	GTM_DTM_SEL_OUT2_SIG          /* 1 = Signal OUT2 selected   */
}   GTM_DTM_I1SEL_3_T;

/* SWAP_X (x = 0..3) */
typedef enum
{
	GTM_DTM_NO_SWAP_OUTPUTS,		 /* 0 = Outputs not swapped                        */
	GTM_DTM_SWAP_OUTX_WITH_OUTX_N    /* 1 = Swap outputs DTM[i]_OUTx and DTM[i]_OUTx_N */
}   GTM_DTM_SWAP_X_T;

/* XDT_EN_X_Y (X = 0/2, Y = 1/3) */
typedef enum
{
	GTM_DTM_DISABLE_CROSS_DEAD_TIME,  /* 0 = Cross dead time disabled on channels X and Y */
	GTM_DTM_ENABLE_CROSS_DEAD_TIME    /* 1 = Cross dead time enabled on channels X and Y  */
}   GTM_DTM_XDT_EN_X_Y_T;

/* SHIFT_EN_X (X = 1..3) */
typedef enum
{
	GTM_DTM_NO_IN_SIG_SHIFT,   /* 0 = No input signal shift, DTM[i]_IN(x-1) not used          */
	GTM_DTM_IN_SIG_SHIFT       /* 1 = Input signal shift, signal selected by I1SEL_X triggers */
	                           /*     update of DTM[i]_IN(x) with input DTM[i]_IN(x-1)        */
}   GTM_DTM_SHIFT_EN_X_T;


/* ----------------- CDTM[i]_DTM[j]_CH_CTRL2 Definition (j = 0..5) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   DT1_3     :1;       // [31] Dead time path enable on output 1 channel 3 
      bitfield32_t   SL1_3     :1;       // [30] Signal level on output 1 channel 3 
      bitfield32_t   OC1_3     :1;       // [29] Output 1 control channel 3 
      bitfield32_t   POL1_3    :1;       // [28] Polarity on output 1 channel 3 
      bitfield32_t   DT0_3     :1;       // [27] Dead time path enable on output 0 channel 3 
      bitfield32_t   SL0_3     :1;       // [26] Signal level on output 0 channel 3 
      bitfield32_t   OC0_3     :1;       // [25] Output 0 control channel 3 
      bitfield32_t   POL0_3    :1;       // [24] Polarity on output 0 channel 3 
      bitfield32_t   DT1_2     :1;       // [23] Dead time path enable on output 1 channel 2 
      bitfield32_t   SL1_2     :1;       // [22] Signal level on output 1 channel 2 
      bitfield32_t   OC1_2     :1;       // [21] Output 1 control channel 2 
      bitfield32_t   POL1_2    :1;       // [20] Polarity on output 1 channel 2 
      bitfield32_t   DT0_2     :1;       // [19] Dead time path enable on output 0 channel 2 
      bitfield32_t   SL0_2     :1;       // [18] Signal level on output 0 channel 2 
      bitfield32_t   OC0_2     :1;       // [17] Output 0 control channel 2 
      bitfield32_t   POL0_2    :1;       // [16] Polarity on output 0 channel 2 
      bitfield32_t   DT1_1     :1;       // [15] Dead time path enable on output 1 channel 1 
      bitfield32_t   SL1_1     :1;       // [14] Signal level on output 1 channel 1 
      bitfield32_t   OC1_1     :1;       // [13] Output 1 control channel 1 
      bitfield32_t   POL1_1    :1;       // [12] Polarity on output 1 channel 1 
      bitfield32_t   DT0_1     :1;       // [11] Dead time path enable on output 0 channel 1 
      bitfield32_t   SL0_1     :1;       // [10] Signal level on output 0 channel 1 
      bitfield32_t   OC0_1     :1;       // [9]  Output 0 control channel 1 
      bitfield32_t   POL0_1    :1;       // [8]  Polarity on output 0 channel 1 
      bitfield32_t   DT1_0     :1;       // [7]  Dead time path enable on output 1 channel 0 
      bitfield32_t   SL1_0     :1;       // [6]  Signal level on output 1 channel 0 
      bitfield32_t   OC1_0     :1;       // [5]  Output 1 control channel 0 
      bitfield32_t   POL1_0    :1;       // [4]  Polarity on output 1 channel 0 
      bitfield32_t   DT0_0     :1;       // [3]  Dead time path enable on output 0 channel 0 
      bitfield32_t   SL0_0     :1;       // [2]  Signal level on output 0 channel 0 
      bitfield32_t   OC0_0     :1;       // [1]  Output 0 control channel 0 
      bitfield32_t   POL0_0    :1;       // [0]  Polarity on output 0 channel 0 
#else/* little endian by default */
      bitfield32_t   POL0_0    :1;       // [0]  Polarity on output 0 channel 0 
      bitfield32_t   OC0_0     :1;       // [1]  Output 0 control channel 0 
      bitfield32_t   SL0_0     :1;       // [2]  Signal level on output 0 channel 0 
      bitfield32_t   DT0_0     :1;       // [3]  Dead time path enable on output 0 channel 0 
      bitfield32_t   POL1_0    :1;       // [4]  Polarity on output 1 channel 0 
      bitfield32_t   OC1_0     :1;       // [5]  Output 1 control channel 0 
      bitfield32_t   SL1_0     :1;       // [6]  Signal level on output 1 channel 0 
      bitfield32_t   DT1_0     :1;       // [7]  Dead time path enable on output 1 channel 0 
      bitfield32_t   POL0_1    :1;       // [8]  Polarity on output 0 channel 1 
      bitfield32_t   OC0_1     :1;       // [9]  Output 0 control channel 1 
      bitfield32_t   SL0_1     :1;       // [10] Signal level on output 0 channel 1 
      bitfield32_t   DT0_1     :1;       // [11] Dead time path enable on output 0 channel 1 
      bitfield32_t   POL1_1    :1;       // [12] Polarity on output 1 channel 1 
      bitfield32_t   OC1_1     :1;       // [13] Output 1 control channel 1 
      bitfield32_t   SL1_1     :1;       // [14] Signal level on output 1 channel 1 
      bitfield32_t   DT1_1     :1;       // [15] Dead time path enable on output 1 channel 1 
      bitfield32_t   POL0_2    :1;       // [16] Polarity on output 0 channel 2 
      bitfield32_t   OC0_2     :1;       // [17] Output 0 control channel 2 
      bitfield32_t   SL0_2     :1;       // [18] Signal level on output 0 channel 2 
      bitfield32_t   DT0_2     :1;       // [19] Dead time path enable on output 0 channel 2 
      bitfield32_t   POL1_2    :1;       // [20] Polarity on output 1 channel 2 
      bitfield32_t   OC1_2     :1;       // [21] Output 1 control channel 2 
      bitfield32_t   SL1_2     :1;       // [22] Signal level on output 1 channel 2 
      bitfield32_t   DT1_2     :1;       // [23] Dead time path enable on output 1 channel 2 
      bitfield32_t   POL0_3    :1;       // [24] Polarity on output 0 channel 3 
      bitfield32_t   OC0_3     :1;       // [25] Output 0 control channel 3 
      bitfield32_t   SL0_3     :1;       // [26] Signal level on output 0 channel 3 
      bitfield32_t   DT0_3     :1;       // [27] Dead time path enable on output 0 channel 3 
      bitfield32_t   POL1_3    :1;       // [28] Polarity on output 1 channel 3 
      bitfield32_t   OC1_3     :1;       // [29] Output 1 control channel 3 
      bitfield32_t   SL1_3     :1;       // [30] Signal level on output 1 channel 3 
      bitfield32_t   DT1_3     :1;       // [31] Dead time path enable on output 1 channel 3 
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CH_CTRL2_T;

/* POLX_Y (x = output 0..1, Y = channel 0..3) */
typedef enum
{
	GTM_DTM_OUT_SIG_NOT_INV,   /* 0 = Output signal not inverted */
	GTM_DTM_OUT_SIG_INV        /* 1 = Output signal inverted     */
}   GTM_DTM_POLX_Y_T;

/* OCX_Y (x = output 0..1, Y = channel 0..3) */
typedef enum
{
	GTM_DTM_FUNC_OUTPUT,       /* 0 = Functional output                */
	GTM_DTM_CONST_OUTPUT       /* 1 = Constant output defined by SLX_Y */
}   GTM_DTM_OCX_Y_T;

/* SLX_Y (x = output 0..1, Y = channel 0..3) */
typedef enum
{
	GTM_DTM_OUTPUT_SIGNAL_LO,  /* 0 = Signal level is '0' on output if OCX_Y = 1 */
	GTM_DTM_OUTPUT_SIGNAL_HI   /* 1 = Signal level is '1' on output if OCX_Y = 1 */
}   GTM_DTM_SLX_Y_T;

/* DTX_Y (x = output 0..1, Y = channel 0..3) */
typedef enum
{
	GTM_DTM_FEED_THRU_ENABLED,  /* 0 = Feed through from DTM[i]_INY to DTM[i]_OUTY_N enabled */
	GTM_DTM_DT_PATH_ENABLED     /* 1 = Dead time path enabled                                */
}   GTM_DTM_DTX_Y_T;


/* ----------------- CDTM[i]_DTM[j]_CH_CTRL2_SR Definition (j = 0..5) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   DT1_3_SR     :1;       // [31] Dead time path enable on output 1 channel 3 shadow register 
      bitfield32_t   SL1_3_SR     :1;       // [30] Signal level on output 1 channel 3 shadow register 
      bitfield32_t   OC1_3_SR     :1;       // [29] Output 1 control channel 3 shadow register 
      bitfield32_t   POL1_3_SR    :1;       // [28] Polarity on output 1 channel 3 shadow register 
      bitfield32_t   DT0_3_SR     :1;       // [27] Dead time path enable on output 0 channel 3 shadow register 
      bitfield32_t   SL0_3_SR     :1;       // [26] Signal level on output 0 channel 3 shadow register 
      bitfield32_t   OC0_3_SR     :1;       // [25] Output 0 control channel 3 shadow register 
      bitfield32_t   POL0_3_SR    :1;       // [24] Polarity on output 0 channel 3 shadow register 
      bitfield32_t   DT1_2_SR     :1;       // [23] Dead time path enable on output 1 channel 2 shadow register 
      bitfield32_t   SL1_2_SR     :1;       // [22] Signal level on output 1 channel 2 shadow register 
      bitfield32_t   OC1_2_SR     :1;       // [21] Output 1 control channel 2 shadow register 
      bitfield32_t   POL1_2_SR    :1;       // [20] Polarity on output 1 channel 2 shadow register 
      bitfield32_t   DT0_2_SR     :1;       // [19] Dead time path enable on output 0 channel 2 shadow register 
      bitfield32_t   SL0_2_SR     :1;       // [18] Signal level on output 0 channel 2 shadow register 
      bitfield32_t   OC0_2_SR     :1;       // [17] Output 0 control channel 2 shadow register 
      bitfield32_t   POL0_2_SR    :1;       // [16] Polarity on output 0 channel 2 shadow register 
      bitfield32_t   DT1_1_SR     :1;       // [15] Dead time path enable on output 1 channel 1 shadow register 
      bitfield32_t   SL1_1_SR     :1;       // [14] Signal level on output 1 channel 1 shadow register 
      bitfield32_t   OC1_1_SR     :1;       // [13] Output 1 control channel 1 shadow register 
      bitfield32_t   POL1_1_SR    :1;       // [12] Polarity on output 1 channel 1 shadow register 
      bitfield32_t   DT0_1_SR     :1;       // [11] Dead time path enable on output 0 channel 1 shadow register 
      bitfield32_t   SL0_1_SR     :1;       // [10] Signal level on output 0 channel 1 shadow register 
      bitfield32_t   OC0_1_SR     :1;       // [9]  Output 0 control channel 1 shadow register 
      bitfield32_t   POL0_1_SR    :1;       // [8]  Polarity on output 0 channel 1 shadow register 
      bitfield32_t   DT1_0_SR     :1;       // [7]  Dead time path enable on output 1 channel 0 shadow register 
      bitfield32_t   SL1_0_SR     :1;       // [6]  Signal level on output 1 channel 0 shadow register 
      bitfield32_t   OC1_0_SR     :1;       // [5]  Output 1 control channel 0 shadow register 
      bitfield32_t   POL1_0_SR    :1;       // [4]  Polarity on output 1 channel 0 shadow register 
      bitfield32_t   DT0_0_SR     :1;       // [3]  Dead time path enable on output 0 channel 0 shadow register 
      bitfield32_t   SL0_0_SR     :1;       // [2]  Signal level on output 0 channel 0 shadow register 
      bitfield32_t   OC0_0_SR     :1;       // [1]  Output 0 control channel 0 shadow register 
      bitfield32_t   POL0_0_SR    :1;       // [0]  Polarity on output 0 channel 0 shadow register 
#else/* little endian by default */
      bitfield32_t   POL0_0_SR    :1;       // [0]  Polarity on output 0 channel 0 shadow register 
      bitfield32_t   OC0_0_SR     :1;       // [1]  Output 0 control channel 0 shadow register 
      bitfield32_t   SL0_0_SR     :1;       // [2]  Signal level on output 0 channel 0 shadow register 
      bitfield32_t   DT0_0_SR     :1;       // [3]  Dead time path enable on output 0 channel 0 shadow register 
      bitfield32_t   POL1_0_SR    :1;       // [4]  Polarity on output 1 channel 0 shadow register 
      bitfield32_t   OC1_0_SR     :1;       // [5]  Output 1 control channel 0 shadow register 
      bitfield32_t   SL1_0_SR     :1;       // [6]  Signal level on output 1 channel 0 shadow register 
      bitfield32_t   DT1_0_SR     :1;       // [7]  Dead time path enable on output 1 channel 0 shadow register 
      bitfield32_t   POL0_1_SR    :1;       // [8]  Polarity on output 0 channel 1 shadow register 
      bitfield32_t   OC0_1_SR     :1;       // [9]  Output 0 control channel 1 shadow register 
      bitfield32_t   SL0_1_SR     :1;       // [10] Signal level on output 0 channel 1 shadow register 
      bitfield32_t   DT0_1_SR     :1;       // [11] Dead time path enable on output 0 channel 1 shadow register 
      bitfield32_t   POL1_1_SR    :1;       // [12] Polarity on output 1 channel 1 shadow register 
      bitfield32_t   OC1_1_SR     :1;       // [13] Output 1 control channel 1 shadow register 
      bitfield32_t   SL1_1_SR     :1;       // [14] Signal level on output 1 channel 1 shadow register 
      bitfield32_t   DT1_1_SR     :1;       // [15] Dead time path enable on output 1 channel 1 shadow register 
      bitfield32_t   POL0_2_SR    :1;       // [16] Polarity on output 0 channel 2 shadow register 
      bitfield32_t   OC0_2_SR     :1;       // [17] Output 0 control channel 2 shadow register 
      bitfield32_t   SL0_2_SR     :1;       // [18] Signal level on output 0 channel 2 shadow register 
      bitfield32_t   DT0_2_SR     :1;       // [19] Dead time path enable on output 0 channel 2 shadow register 
      bitfield32_t   POL1_2_SR    :1;       // [20] Polarity on output 1 channel 2 shadow register 
      bitfield32_t   OC1_2_SR     :1;       // [21] Output 1 control channel 2 shadow register 
      bitfield32_t   SL1_2_SR     :1;       // [22] Signal level on output 1 channel 2 shadow register 
      bitfield32_t   DT1_2_SR     :1;       // [23] Dead time path enable on output 1 channel 2 shadow register 
      bitfield32_t   POL0_3_SR    :1;       // [24] Polarity on output 0 channel 3 shadow register 
      bitfield32_t   OC0_3_SR     :1;       // [25] Output 0 control channel 3 shadow register 
      bitfield32_t   SL0_3_SR     :1;       // [26] Signal level on output 0 channel 3 shadow register 
      bitfield32_t   DT0_3_SR     :1;       // [27] Dead time path enable on output 0 channel 3 shadow register 
      bitfield32_t   POL1_3_SR    :1;       // [28] Polarity on output 1 channel 3 shadow register 
      bitfield32_t   OC1_3_SR     :1;       // [29] Output 1 control channel 3 shadow register 
      bitfield32_t   SL1_3_SR     :1;       // [30] Signal level on output 1 channel 3 shadow register 
      bitfield32_t   DT1_3_SR     :1;       // [31] Dead time path enable on output 1 channel 3 shadow register 
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CH_CTRL2_SR_T;


/* ----------------- CDTM[i]_DTM[j]_CH_CTRL3 Definition (j = 0..5) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_4   :4;     // [31:28] Reserved - read as zero, should be written as zero
      bitfield32_t   TSEL1_3      :1;     // [27]    Input selection combinational logic path 
      bitfield32_t   TSEL0_3      :1;     // [26]    Input selection for dead time / edge trigger generation 
      bitfield32_t   CIS3         :1;     // [25]    Combinational input select channel 3 
      bitfield32_t   CII3         :1;     // [24]    Combinational input invert channel 3 
      bitfield32_t   Reserved_3   :4;     // [23:20] Reserved - read as zero, should be written as zero
      bitfield32_t   TSEL1_2      :1;     // [19]    Input selection combinational logic path 
      bitfield32_t   TSEL0_2      :1;     // [18]    Input selection for dead time / edge trigger generation 
      bitfield32_t   CIS2         :1;     // [17]    Combinational input select channel 2 
      bitfield32_t   CII2         :1;     // [16]    Combinational input invert channel 2 
      bitfield32_t   Reserved_2   :4;     // [15:12] Reserved - read as zero, should be written as zero
      bitfield32_t   TSEL1_1      :1;     // [11]    Input selection combinational logic path 
      bitfield32_t   TSEL0_1      :1;     // [10]    Input selection for dead time / edge trigger generation 
      bitfield32_t   CIS1         :1;     // [9]     Combinational input select channel 1 
      bitfield32_t   CII1         :1;     // [8]     Combinational input invert channel 1 
      bitfield32_t   Reserved_1   :4;     // [7:4]   Reserved - read as zero, should be written as zero
      bitfield32_t   TSEL1_0      :1;     // [3]     Input selection combinational logic path 
      bitfield32_t   TSEL0_0      :1;     // [2]     Input selection for dead time / edge trigger generation 
      bitfield32_t   CIS0         :1;     // [1]     Combinational input select channel 0 
      bitfield32_t   CII0         :1;     // [0]     Combinational input invert channel 0 
#else/* little endian by default */
      bitfield32_t   CII0         :1;     // [0]     Combinational input invert channel 0 
      bitfield32_t   CIS0         :1;     // [1]     Combinational input select channel 0 
      bitfield32_t   TSEL0_0      :1;     // [2]     Input selection for dead time / edge trigger generation 
      bitfield32_t   TSEL1_0      :1;     // [3]     Input selection combinational logic path 
      bitfield32_t   Reserved_1   :4;     // [7:4]   Reserved - read as zero, should be written as zero
      bitfield32_t   CII1         :1;     // [8]     Combinational input invert channel 1 
      bitfield32_t   CIS1         :1;     // [9]     Combinational input select channel 1 
      bitfield32_t   TSEL0_1      :1;     // [10]    Input selection for dead time / edge trigger generation 
      bitfield32_t   TSEL1_1      :1;     // [11]    Input selection combinational logic path 
      bitfield32_t   Reserved_2   :4;     // [15:12] Reserved - read as zero, should be written as zero
      bitfield32_t   CII2         :1;     // [16]    Combinational input invert channel 2 
      bitfield32_t   CIS2         :1;     // [17]    Combinational input select channel 2 
      bitfield32_t   TSEL0_2      :1;     // [18]    Input selection for dead time / edge trigger generation 
      bitfield32_t   TSEL1_2      :1;     // [19]    Input selection combinational logic path 
      bitfield32_t   Reserved_3   :4;     // [23:20] Reserved - read as zero, should be written as zero
      bitfield32_t   CII3         :1;     // [24]    Combinational input invert channel 3 
      bitfield32_t   CIS3         :1;     // [25]    Combinational input select channel 3 
      bitfield32_t   TSEL0_3      :1;     // [26]    Input selection for dead time / edge trigger generation 
      bitfield32_t   TSEL1_3      :1;     // [27]    Input selection combinational logic path 
      bitfield32_t   Reserved_4   :4;     // [31:28] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CH_CTRL3_T;

/* CIIX (x = channel 0..3) */
typedef enum
{
	GTM_DTM_NOT_INVERT_INPUT,   /* 0 = Do not invert input */
	GTM_DTM_INVERT_INPUT        /* 1 = Invert input        */
}   GTM_DTM_CII_X_T;

/* CISX (x = channel 0..3) */
typedef enum
{
	GTM_DTM_SEL_INPUT_INX,      /* 0 = Select input DTM[i]_INX           */
	GTM_DTM_SEL_EXT_TRIG_X      /* 1 = Select internal signal ext_trig_X */
}   GTM_DTM_CIS_X_T;

/* TSELX_Y (x = input 0..1, Y = channel 0..3) */
typedef enum
{
	GTM_DTM_USE_INY,      /* 0 = Use DTM[i]_INY as input for dead time / edge trig / comb logic   */
	GTM_DTM_USE_INY_T     /* 1 = Use DTM[i]_INY_T as input for dead time / edge trig / comb logic */
}   GTM_DTM_TSELX_Y_T;


/* ----------------- CDTM[i]_DTM[j]_PS_CTRL Definition (j = 0..5) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_3   :10;    // [31:22] Reserved - read as zero, should be written as zero
      bitfield32_t   SHIFT_SEL    :2;     // [21:20] Shift select 
      bitfield32_t   Reserved_2   :1;     // [19]    Reserved - read as zero, should be written as zero
      bitfield32_t   TIM_SEL      :1;     // [18]    TIM input select 
      bitfield32_t   IN_POL       :1;     // [17]    Input polarity 
      bitfield32_t   PSU_IN_SEL   :1;     // [16]    PSU input select 
      bitfield32_t   Reserved_1   :6;     // [15:10] Reserved - read as zero, should be written as zero
      bitfield32_t   RELBLK       :10;    // [9:0]   Reload value blanking window 
#else/* little endian by default */
      bitfield32_t   RELBLK       :10;    // [9:0]   Reload value blanking window 
      bitfield32_t   Reserved_1   :6;     // [15:10] Reserved - read as zero, should be written as zero
      bitfield32_t   PSU_IN_SEL   :1;     // [16]    PSU input select 
      bitfield32_t   IN_POL       :1;     // [17]    Input polarity 
      bitfield32_t   TIM_SEL      :1;     // [18]    TIM input select 
      bitfield32_t   Reserved_2   :1;     // [19]    Reserved - read as zero, should be written as zero
      bitfield32_t   SHIFT_SEL    :2;     // [21:20] Shift select 
      bitfield32_t   Reserved_3   :10;    // [31:22] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_PS_CTRL_T;

/* PSU_IN_SEL */
typedef enum
{
	GTM_DTM_SEL_TIM_CH_IN0_1,   /* 0 = TIM_CH_IN0 or TIM_CH_IN1 selected */
	GTM_DTM_SEL_AUX_IN          /* 1 = DTM_AUX_IN selected               */
}   GTM_DTM_PSU_IN_SEL_T;

/* IN_POL */
typedef enum
{
	GTM_DTM_IN_SIG_NOT_INV,     /* 0 = Input signal not inverted */
	GTM_DTM_IN_SIG_INV          /* 1 = Input signal inverted     */
}   GTM_DTM_IN_POL_T;

/* TIM_SEL */
typedef enum
{
	GTM_DTM_SEL_TIM_IN0,        /* 0 = Select TIM_IN0 */
	GTM_DTM_SEL_TIM_IN1         /* 1 = Select TIM_IN1 */
}   GTM_DTM_TIM_SEL_T;

/* SHIFT_SEL */
typedef enum
{
	GTM_DTM_CH1_CONNECT_SHIFT1,        /* 0 = DTM chan 1 connected via signal SHIFT1 with TIM_CH_IN0/1 or DTM_AUX_IN */
	GTM_DTM_CH2_CONNECT_SHIFT2,        /* 1 = DTM chan 2 connected via signal SHIFT2 with TIM_CH_IN0/1 or DTM_AUX_IN */
	GTM_DTM_CH3_CONNECT_SHIFT3,        /* 2 = DTM chan 3 connected via signal SHIFT3 with TIM_CH_IN0/1 or DTM_AUX_IN */
	GTM_DTM_CH0_CONNECT_SHIFT0         /* 3 = DTM chan 0 connected via signal SHIFT0 with TIM_CH_IN0/1 or DTM_AUX_IN */
}   GTM_DTM_SHIFT_SEL_T;


/* ----------------- CDTM[i]_DTM[j]_CH[z]_DTV Definition (j = 0..5, z = 0..3) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2   :6;     // [31:26] Reserved - read as zero, should be written as zero
      bitfield32_t   RELFALL      :10;    // [25:16] Reload value for falling edge dead time 
      bitfield32_t   Reserved_1   :6;     // [15:10] Reserved - read as zero, should be written as zero
      bitfield32_t   RELRISE      :10;    // [9:0]   Reload value for rising edge dead time 
#else/* little endian by default */
      bitfield32_t   RELRISE      :10;    // [9:0]   Reload value for rising edge dead time 
      bitfield32_t   Reserved_1   :6;     // [15:10] Reserved - read as zero, should be written as zero
      bitfield32_t   RELFALL      :10;    // [25:16] Reload value for falling edge dead time 
      bitfield32_t   Reserved_2   :6;     // [31:26] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CH_DTV_T;


/* ----------------- CDTM[i]_DTM[j]_CH_SR Definition (j = 0..5) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :24;   // [31:8] Reserved - read as zero, should be written as zero
      bitfield32_t   SL1_3_SR_SR  :1;    // [7]    Shadow register for bit SL1_3_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_3_SR_SR  :1;    // [6]    Shadow register for bit SL0_3_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_2_SR_SR  :1;    // [5]    Shadow register for bit SL1_2_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_2_SR_SR  :1;    // [4]    Shadow register for bit SL0_2_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_1_SR_SR  :1;    // [3]    Shadow register for bit SL1_1_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_1_SR_SR  :1;    // [2]    Shadow register for bit SL0_1_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_0_SR_SR  :1;    // [1]    Shadow register for bit SL1_0_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_0_SR_SR  :1;    // [0]    Shadow register for bit SL0_0_SR of register DTM[i]_CH_CTRL2_SR 
#else/* little endian by default */
      bitfield32_t   SL0_0_SR_SR  :1;    // [0]    Shadow register for bit SL0_0_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_0_SR_SR  :1;    // [1]    Shadow register for bit SL1_0_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_1_SR_SR  :1;    // [2]    Shadow register for bit SL0_1_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_1_SR_SR  :1;    // [3]    Shadow register for bit SL1_1_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_2_SR_SR  :1;    // [4]    Shadow register for bit SL0_2_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_2_SR_SR  :1;    // [5]    Shadow register for bit SL1_2_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL0_3_SR_SR  :1;    // [6]    Shadow register for bit SL0_3_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   SL1_3_SR_SR  :1;    // [7]    Shadow register for bit SL1_3_SR of register DTM[i]_CH_CTRL2_SR 
      bitfield32_t   Reserved     :24;   // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CDTM_DTM_CH_SR_T;



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*   1  ----- 10/06/16 WED Created for GTM v3.1.5                            */                 
/*   2  ----- 06/05/17 WED Added NEXT definitions for (A)TOM channels 4-7    */
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_DTM_SUPPORT_H */
