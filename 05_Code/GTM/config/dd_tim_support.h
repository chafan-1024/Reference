#ifndef DD_TIM_SUPPORT_H
#define DD_TIM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_tim_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* TIM registers.                                                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Basic Definitions                                                        */
/*****************************************************************************/
#define TIM_CHAN_MASK                    ( (uint32_t)0x780 )
#define TIM_CHAN_SIZE                    ( (uint32_t)0x80 )       /* (CH1_CTRL - CH0_CTRL) */
#define TIM_CHAN_NUMBER(tim_chan_addr)   ( (tim_chan_addr & TIM_CHAN_MASK)/TIM_CHAN_SIZE )

#define TIM_CTRL_INPVAL_OFFSET           ( (uint32_t)0x50 )
#define TIM_CTRL_OFFSET                  ( (uint32_t)0x24 )
/* Use this mask to calculate base TIM */
/* address from the address of the      */
/* control register                     */
#define TIM_BASE_ADDR_MASK        ( (uint32_t)0xFFFFF800 )

#define TIM_MODULE_SIZE           ( (uint32_t)0x800 )
#define TIM_MODULE_ADJUST         ( (uint32_t)0x2 )
#define TIM_MODULE_MASK           ( (uint32_t)0x7800 )
/*****************************************************************************/
/*  Address Definitions                                                      */
/*  Macros are provided to access registers from a chan ptr (CH_CTRL addr)   */
/*****************************************************************************/

/* determine the offset of the argument from the chan ptr or base addr      */
/* z = abs address of desired channel register */
#define TIM_CH_DELTA_AFTER(z)      ( z - ADDR_GTM_TIM0_CH0_CTRL )           /* address is after the ctrl reg */
#define TIM_CH_DELTA_BEFORE(z)     ( ADDR_GTM_TIM0_CH0_CTRL - z  )          /* address is before the ctrl reg */
#define TIM_GLB_DELTA(z)           ( z - (ADDR_GTM_TIM0_CH0_CTRL & TIM_BASE_ADDR_MASK) )  /* delta from module base addr */

/* TIM global regs:                                                          */
/* x = address of channel control register                                   */
/* First mask the argument to get the module base address,                   */
/* then add in the reg offset that is determined from TIM0 global regs       */
/* Finally convert the abs addr to a pointer                                 */
#define TIM_RST(x)                 ( CT_PTR_CONV(((uint32_t)x & TIM_BASE_ADDR_MASK)+ TIM_GLB_DELTA(ADDR_GTM_TIM0_RST)) )
#define TIM_IN_SRC(x)              ( CT_PTR_CONV(((uint32_t)x & TIM_BASE_ADDR_MASK)+ TIM_GLB_DELTA(ADDR_GTM_TIM0_IN_SRC)) )
#define TIM_INP_VAL(x)             ( CT_PTR_CONV(((uint32_t)x & TIM_BASE_ADDR_MASK)+ TIM_GLB_DELTA(ADDR_GTM_TIM0_INP_VAL)) )

/* TIM channel regs:                                                         */
/* x = address of channel control register                                   */
/* Add a signed register offset to the channel pointer given in the arg.     */
/* The reg offset is determined from TIM0_CH0 registers.                     */
/* Finally convert the abs addr to a pointer                                 */
#define TIM_CH_GPR0(x)             ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_GPR0)      ) )
#define TIM_CH_GPR1(x)             ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_GPR1)      ) )
#define TIM_CH_CNT(x)              ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_CNT)       ) )
#define TIM_CH_ECNT(x)             ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_ECNT)      ) )
#define TIM_CH_CNTS(x)             ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_CNTS)      ) )
#define TIM_CH_TDUC(x)             ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_TDUC)      ) )
#define TIM_CH_TDUV(x)             ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_TDUV)      ) )
#define TIM_CH_FLT_RE(x)           ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_FLT_RE)    ) )
#define TIM_CH_FLT_FE(x)           ( CT_PTR_CONV((uint32_t)x - TIM_CH_DELTA_BEFORE(ADDR_GTM_TIM0_CH0_FLT_FE)    ) )
#define TIM_CH_CTRL(x)             ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_CTRL)       ) )
#define TIM_CH_ECTRL(x)            ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_ECTRL)      ) )
#define TIM_CH_IRQ_NOTIFY(x)       ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_IRQ_NOTIFY) ) )
#define TIM_CH_IRQ_EN(x)           ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_IRQ_EN)     ) )
#define TIM_CH_EIRQ_EN(x)          ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_EIRQ_EN)    ) )
#define TIM_CH_IRQ_FORCINT(x)      ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_IRQ_FORCINT)) )
#define TIM_CH_IRQ_MODE(x)         ( CT_PTR_CONV((uint32_t)x + TIM_CH_DELTA_AFTER(ADDR_GTM_TIM0_CH0_IRQ_MODE)   ) )

/* Macros to find MCS AEI master bus addresses for TIM channels*/
/* y is the channel number of the TIM instance.*/
#define  AEI_TIM_CH_GPR0(y)            (AEI_TIM_CH0_GPR0 + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_GPR1(y)            ( AEI_TIM_CH0_GPR1 + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_CNT(y)             (AEI_TIM_CH0_CNT1 + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_ECNT(y)            (AEI_TIM_CH0_ECNT + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_CNTS(y)            (AEI_TIM_CH0_CNTS + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_TDUC(y)            (AEI_TIM_CH0_TDUC + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_TDUV(y)            (AEI_TIM_CH0_TDUV + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_FLT_RE(y)          (AEI_TIM_CH0_FLT_RE + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_FLT_FE(y)          (AEI_TIM_CH0_FLT_FE + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_CTRL(y)            (AEI_TIM_CH0_CTRL + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_ECTRL(y)           (AEI_TIM_CH0_ECTRL + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_IRQ_NOTIFY(y)      (AEI_TIM_CH0_IRQ_NOTIFY + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_IRQ_EN(y)          (AEI_TIM_CH0_IRQ_EN + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_IRQ_FORCINT(y)     (AEI_TIM_CH0_IRQ_FORCINT + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_IRQ_MODE(y)        (AEI_TIM_CH0_IRQ_MODE + (y * TIM_CHAN_SIZE))
#define  AEI_TIM_CH_EIRQ_EN(y)         (AEI_TIM_CH0_EIRQ_EN+ (y * TIM_CHAN_SIZE))

/* Convert CPU address of Ch CTRL reg to an MCS cluster address , CTRL reg   */
#define TIM_CONV_CTRL_TO_CLUST(x)                ( ((uint32_t)x & ~TIM_BASE_ADDR_MASK) )    

/* Reports the start address of the channel registers for the specified TIM  */
/* channel, in microprocessor core address space                             */
/* x = address of channel control register                                   */
#define TIM_CONV_CTRL_TO_START_ADDR(x)          (((uint32_t)x & TIM_BASE_ADDR_MASK) + (TIM_CHAN_SIZE * TIM_CHAN_NUMBER(x)))

/* Reports the start address of the module global registers for a TIM module    */
/* identified by the specified TIM channel, in microprocessor core address space*/
#define TIM_CONV_CTRL_TO_GBL_ADDR(x)            (((uint32_t)x & TIM_BASE_ADDR_MASK)+ TIM_GLB_DELTA(ADDR_GTM_TIM0_INP_VAL))

/* Macros to report Ctrl Address from the Ch start address                      */
/* y = start address of TIM channel configuration registers.                    */
#define TIM_CONV_START_TO_CTRL_ADDR(y)          ((uint32_t)y + TIM_CTRL_OFFSET)

/* x = address of channel control register                                   */
#define TIM_NUM(x)                              ( ((x & TIM_MODULE_MASK)/TIM_MODULE_SIZE) - TIM_MODULE_ADJUST)
/*****************************************************************************/
/*  Generic Macros                                                           */
/*****************************************************************************/

#define TIM_Reset_Chan( tim_chan_addr, tim_chan )     ( TIM_RST( tim_chan_addr ) = (uint32_t)( 1 << tim_chan ) )

/*****************************************************************************/
/*  Function Prototypes                                                      */
/*****************************************************************************/
void TIM_Disable_Chan( uint32_t tim_chan_addr);
void TIM_Enable_Chan( uint32_t tim_chan_addr);


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ------------- TIM0_CH[x]_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	TOCTRL  	 :2;	// [31:30] Timeout control
		bitfield32_t	EGPR1_SEL	 :1;	// [29]    Extension of EGPR1_SEL bit field
		bitfield32_t	EGPR0_SEL	 :1;	// [28]    Extension of EGPR0_SEL bit field
		bitfield32_t	FR_ECNT_OFL	 :1;	// [27]    Extended edge count overflow behaviour (0 = 8 bits, 1 = full range)
		bitfield32_t	CLK_SEL	     :3;	// [26:24] CMU clock source select for channel
		bitfield32_t	FLT_CTR_FE	 :1;	// [23]    Filter counter mode for falling edge
		bitfield32_t	FLT_MODE_FE	 :1;	// [22]    Filter mode for falling edge
		bitfield32_t	FLT_CTR_RE	 :1;	// [21]    Filter counter mode for rising edge
		bitfield32_t	FLT_MODE_RE	 :1;	// [20]    Filter mode for rising edge
		bitfield32_t	EXT_CAP_EN	 :1;	// [19]    Enables external capture mode
		bitfield32_t	FLT_CNT_FRQ	 :2;	// [18:17] Filter counter frequency select
		bitfield32_t	FLT_EN	     :1;	// [16]    Filter enable for channel x (x:0..7)
		bitfield32_t	ECNT_RESET	 :1;	// [15]    Enables resetting the ECNT counter in periodic sampling mode  
		bitfield32_t	ISL	         :1;	// [14]    Ignore signal level
		bitfield32_t	DSL	         :1;	// [13]    Signal level control
		bitfield32_t	CNTS_SEL	 :1;	// [12]    Selection for CNTS register
		bitfield32_t	GPR1_SEL	 :2;	// [11:10] Selection for GPR1 register
		bitfield32_t	GPR0_SEL	 :2;	// [9:8]   Selection for GPR0 register
		bitfield32_t	TBU0_SEL	 :1;	// [7]     TBU_TS0 bits input select for TIM_CH[x]_GPRx (z: 0, 1)
		bitfield32_t	CICTRL	     :1;	// [6]     Channel Input Control
		bitfield32_t	ARU_EN	     :1;	// [5]     GPR0 and GPR1 register values routed to ARU
		bitfield32_t	OSM	         :1;	// [4]     One-shot mode
		bitfield32_t	TIM_MODE	 :3;	// [3:1]   TIM channel x (x:0..7) mode
		bitfield32_t	TIM_EN	     :1;	// [0]     TIM channel x (x:0..7)enable
#else/* little endian by default */
		bitfield32_t	TIM_EN	     :1;	// [0]     TIM channel x (x:0..7)enable
		bitfield32_t	TIM_MODE	 :3;	// [3:1]   TIM channel x (x:0..7) mode
		bitfield32_t	OSM	         :1;	// [4]     One-shot mode
		bitfield32_t	ARU_EN	     :1;	// [5]     GPR0 and GPR1 register values routed to ARU
		bitfield32_t	CICTRL	     :1;	// [6]     Channel Input Control
		bitfield32_t	TBU0_SEL	 :1;	// [7]     TBU_TS0 bits input select for TIM_CH[x]_GPRx (z: 0, 1)
		bitfield32_t	GPR0_SEL	 :2;	// [9:8]   Selection for GPR0 register
		bitfield32_t	GPR1_SEL	 :2;	// [11:10] Selection for GPR1 register
		bitfield32_t	CNTS_SEL	 :1;	// [12]    Selection for CNTS register
		bitfield32_t	DSL	         :1;	// [13]    Signal level control
		bitfield32_t	ISL	         :1;	// [14]    Ignore signal level
		bitfield32_t	ECNT_RESET	 :1;	// [15]    Enables resetting the ECNT counter in periodic sampling mode  
		bitfield32_t	FLT_EN	     :1;	// [16]    Filter enable for channel x (x:0..7)
		bitfield32_t	FLT_CNT_FRQ	 :2;	// [18:17] Filter counter frequency select
		bitfield32_t	EXT_CAP_EN	 :1;	// [19]    Enables external capture mode
		bitfield32_t	FLT_MODE_RE	 :1;	// [20]    Filter mode for rising edge
		bitfield32_t	FLT_CTR_RE	 :1;	// [21]    Filter counter mode for rising edge
		bitfield32_t	FLT_MODE_FE	 :1;	// [22]    Filter mode for falling edge
		bitfield32_t	FLT_CTR_FE	 :1;	// [23]    Filter counter mode for falling edge
		bitfield32_t	CLK_SEL	     :3;	// [26:24] CMU clock source select for channel
		bitfield32_t	FR_ECNT_OFL	 :1;	// [27]    Extended edge count overflow behaviour (0 = 8 bits, 1 = full range)
		bitfield32_t	EGPR0_SEL	 :1;	// [28]    Extension of EGPR0_SEL bit field
		bitfield32_t	EGPR1_SEL	 :1;	// [29]    Extension of EGPR1_SEL bit field
		bitfield32_t	TOCTRL  	 :2;	// [31:30] Timeout control
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM0_CH_CTRL_T;

/* ------------- TIM[i]_CH[x]_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	TOCTRL  	 :2;	// [31:30] Timeout control
		bitfield32_t	EGPR1_SEL	 :1;	// [29]    Extension of EGPR1_SEL bit field
		bitfield32_t	EGPR0_SEL	 :1;	// [28]    Extension of EGPR0_SEL bit field
		bitfield32_t	FR_ECNT_OFL	 :1;	// [27]    Extended edge count overflow behaviour (0 = 8 bits, 1 = full range)
		bitfield32_t	CLK_SEL	     :3;	// [26:24] CMU clock source select for channel
		bitfield32_t	FLT_CTR_FE	 :1;	// [23]    Filter counter mode for falling edge
		bitfield32_t	FLT_MODE_FE	 :1;	// [22]    Filter mode for falling edge
		bitfield32_t	FLT_CTR_RE	 :1;	// [21]    Filter counter mode for rising edge
		bitfield32_t	FLT_MODE_RE	 :1;	// [20]    Filter mode for rising edge
		bitfield32_t	EXT_CAP_EN	 :1;	// [19]    Enables external capture mode
		bitfield32_t	FLT_CNT_FRQ	 :2;	// [18:17] Filter counter frequency select
		bitfield32_t	FLT_EN	     :1;	// [16]    Filter enable for channel x (x:0..7)
		bitfield32_t	ECNT_RESET	 :1;	// [15]    Enables resetting the ECNT counter in periodic sampling mode  
		bitfield32_t	ISL	         :1;	// [14]    Ignore signal level
		bitfield32_t	DSL	         :1;	// [13]    Signal level control
		bitfield32_t	CNTS_SEL	 :1;	// [12]    Selection for CNTS register
		bitfield32_t	GPR1_SEL	 :2;	// [11:10] Selection for GPR1 register
		bitfield32_t	GPR0_SEL	 :2;	// [9:8]   Selection for GPR0 register
		bitfield32_t	Reserved	 :1;	// [7]     Reserved - read as zero, should be written as zero
		bitfield32_t	CICTRL	     :1;	// [6]     Channel Input Control
		bitfield32_t	ARU_EN	     :1;	// [5]     GPR0 and GPR1 register values routed to ARU
		bitfield32_t	OSM	         :1;	// [4]     One-shot mode
		bitfield32_t	TIM_MODE	 :3;	// [3:1]   TIM channel x (x:0..7) mode
		bitfield32_t	TIM_EN	     :1;	// [0]     TIM channel x (x:0..7) enable
#else/* little endian by default */
		bitfield32_t	TIM_EN	     :1;	// [0]     TIM channel x (x:0..7) enable
		bitfield32_t	TIM_MODE	 :3;	// [3:1]   TIM channel x (x:0..7) mode
		bitfield32_t	OSM	         :1;	// [4]     One-shot mode
		bitfield32_t	ARU_EN	     :1;	// [5]     GPR0 and GPR1 register values routed to ARU
		bitfield32_t	CICTRL	     :1;	// [6]     Channel Input Control
		bitfield32_t	Reserved	 :1;	// [7]     Reserved - read as zero, should be written as zero
		bitfield32_t	GPR0_SEL	 :2;	// [9:8]   Selection for GPR0 register
		bitfield32_t	GPR1_SEL	 :2;	// [11:10] Selection for GPR1 register
		bitfield32_t	CNTS_SEL	 :1;	// [12]    Selection for CNTS register
		bitfield32_t	DSL	         :1;	// [13]    Signal level control
		bitfield32_t	ISL	         :1;	// [14]    Ignore signal level
		bitfield32_t	ECNT_RESET	 :1;	// [15]    Enables resetting the ECNT counter in periodic sampling mode  
		bitfield32_t	FLT_EN	     :1;	// [16]    Filter enable for channel x (x:0..7)
		bitfield32_t	FLT_CNT_FRQ	 :2;	// [18:17] Filter counter frequency select
		bitfield32_t	EXT_CAP_EN	 :1;	// [19]    Enables external capture mode
		bitfield32_t	FLT_MODE_RE	 :1;	// [20]    Filter mode for rising edge
		bitfield32_t	FLT_CTR_RE	 :1;	// [21]    Filter counter mode for rising edge
		bitfield32_t	FLT_MODE_FE	 :1;	// [22]    Filter mode for falling edge
		bitfield32_t	FLT_CTR_FE	 :1;	// [23]    Filter counter mode for falling edge
		bitfield32_t	CLK_SEL	     :3;	// [26:24] CMU clock source select for channel
		bitfield32_t	FR_ECNT_OFL	 :1;	// [27]    Extended edge count overflow behaviour (0 = 8 bits, 1 = full range)
		bitfield32_t	EGPR0_SEL	 :1;	// [28]    Extension of EGPR0_SEL bit field
		bitfield32_t	EGPR1_SEL	 :1;	// [29]    Extension of EGPR1_SEL bit field
		bitfield32_t	TOCTRL  	 :2;	// [31:30] Timeout control
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_CTRL_T;

/* TIM_EN */
typedef enum
{
   GTM_TIM_EN_OFF,                  /* 0 = TIM channel disabled */
   GTM_TIM_EN_ON                    /* 1 = TIM channel enabled  */
}  GTM_TIM_EN_T;

#define TIM_EN_DISABLE             ( (uint32_t)0 << 0 )
#define TIM_EN_ENABLE              ( (uint32_t)1 << 0 )

/* TIM_MODE */
typedef enum
{
   GTM_TIM_TPWM_MODE,               /* = 0 PWM Measurement Mode       */
   GTM_TIM_TPIM_MODE,               /* = 1 Pulse Integration Mode     */
   GTM_TIM_TIEM_MODE,               /* = 2 Input Event Mode           */ 
   GTM_TIM_TIPM_MODE,               /* = 3 Input Prescaler Mode       */ 
   GTM_TIM_TBCM_MODE,               /* = 4 Bit Compression Mode       */ 
   GTM_TIM_TGPS_MODE,               /* = 5 Gated Period Sampling Mode */ 
   GTM_TIM_TSSM_MODE                /* = 6 Serial Shift Mode          */ 
}  GTM_TIM_Mode_T;

/* OSM - One Shot Mode */
typedef enum
{
   GTM_TIM_OSM_OFF,                 /* 0 = Continuous mode */
   GTM_TIM_OSM_ON                   /* 1 = One-shot mode   */
}  GTM_TIM_OSM_T;

/* ARU_EN */
typedef enum
{
   GTM_TIM_ARU_OFF,                 /* 0 = Nothing routed to ARU      */
   GTM_TIM_ARU_ON                   /* 1 = Route GPR0-1 values to ARU */
}  GTM_TIM_ARU_EN_T;

/* CICTRL - Channel Input Control */
typedef enum
{
   GTM_TIM_CICTRL_USE_INX,          /* 0 = Use signal TIM_IN(x)   as input for channel x */
   GTN_TIM_CICTRL_USE_INX_MINUS_1   /* 1 = Use signal TIM_IN(X-1) as input for channel x */
}  GTM_TIM_CICTRL_T;

/* TBU0z_SEL - TBU_TS0z bits input select (TIM0 only!) */
typedef enum
{
   GTM_TIM_USE_TBU_TS0Z_23_0,       /* 0 = Use TBU_TX0x(23..0) to store in TIM0_CH[x]_GPRz */
   GTM_TIM_USE_TBU_TS0Z_26_3        /* 1 = Use TBU_TX0x(26..3) to store in TIM0_CH[x]_GPRz */
}  GTM_TIM_TBU0x_Sel_T;

/* GPR0_SEL - Selection for GPR0 register */
typedef enum
{
                                    /* EGPR0_SEL = 0:                */     
   GTM_TIM_GPR0_USE_TS0,            /* = 0  Use TBU_TS0 as input     */
   GTM_TIM_GPR0_USE_TS1,            /* = 1  Use TBU_TS1 as input     */
   GTM_TIM_GPR0_USE_TS2,            /* = 2  Use TBU_TS2 as input     */ 
   GTM_TIM_GPR0_USE_CNTS            /* = 3  Use CNTS as input        */ 
}  GTM_TIM_GPR0_SEL_T;

typedef enum
{
                                    /* EGPR0_SEL = 1:                */     
   GTM_TIM_GPR0_USE_ECNT,           /* = 0  Use ECNT as input        */
   GTM_TIM_GPR0_USE_TIM_INP_VAL     /* = 1  Use TIM_INP_VAL as input */
}  GTM_TIM_GPR0_SEL_EXT_T;

/* GPR1_SEL - Selection for GPR1 register */
typedef enum
{
                                    /* EGPR0_SEL = 0:                */     
   GTM_TIM_GPR1_USE_TS0,            /* = 0  Use TBU_TS0 as input     */
   GTM_TIM_GPR1_USE_TS1,            /* = 1  Use TBU_TS1 as input     */
   GTM_TIM_GPR1_USE_TS2,            /* = 2  Use TBU_TS2 as input     */ 
   GTM_TIM_GPR1_USE_CNTS            /* = 3  Use CNT as input         */ 
}  GTM_TIM_GPR1_SEL_T;

typedef enum
{
                                    /* EGPR0_SEL = 1:                */     
   GTM_TIM_GPR1_USE_ECNT,           /* = 0  Use ECNT as input        */
   GTM_TIM_GPR1_USE_TIM_INP_VAL     /* = 1  Use TIM_INP_VAL as input */
}  GTM_TIM_GPR1_SEL_EXT_T;

/* CNTS_SEL - Selection for CNTS register */
typedef enum
{
                                 /* Not TSSM mode:            */     
   GTM_TIM_CNTS_USE_CNT,         /* = 0  Use CNT as input     */
   GTM_TIM_CNTS_USE_TS0          /* = 1  Use TBU_TS0 as input */
}  GTM_TIM_CNTS_SEL_T;

typedef enum
{
                                 /* TSSM mode:                */     
   GTM_TIM_CNTS_USE_F_OUTX,      /* = 0  Use F_OUTx as input  */
   GTM_TIM_CNTS_USE_TIM_INX      /* = 1  Use TIM_INx as input */
}  GTM_TIM_CNTS_SEL_TSSM_T;

/* DSL - Signal Level Control */
typedef enum
{
                                 /* Not TSSM mode:                            */     
   GTM_TIM_DSL_USE_FALLING,      /* = 0  Measurement starts with falling edge */
   GTM_TIM_DSL_USE_RISING        /* = 1  Measurement starts with rising edge  */
}  GTM_TIM_DSL_T;

typedef enum
{
                                 /* TSSM mode:                                */     
   GTM_TIM_DSL_SHIFT_LEFT,       /* = 0  Shift left                           */
   GTM_TIM_DSL_SHIFT_RIGHT       /* = 1  Shift right                          */
}  GTM_TIM_DSL_TSSM_T;

/* ISL - Ignore Signal Level (TIEM only!) */
typedef enum
{
   GTM_TIM_ISL_USE_DSL,          /* = 0  Use DSL to determine which edges to detect        */
   GTM_TIM_ISL_USE_BOTH          /* = 1  Detect both rising and falling edges (ignore DSL) */ 
}  GTM_TIM_ISL_T;

/* ECNT_RESET - Enable resetting of ECNT in certain modes */
typedef enum
{
   GTM_TIM_ECNT_RST_TGPS_WA,            /* = 0 TGPS: ECNT operating in wrap around (WA) mode */
   GTM_TIM_ECNT_RST_TGPS_PER_SMPL       /* = 1 TGPS: ECNT is reset with periodic sampling */ 
}  GTM_TIM_ECNT_RST_TGPS_T;

typedef enum
{
   GTM_TIM_ECNT_RST_TPWM_CNT_RST_ACT,   /* = 0 TPWM: ECNT operating in WA mode, CNT is reset on active input edge */
   GTM_TIM_ECNT_RST_TPWM_CNT_RST_ALL    /* = 1 TPWM: ECNT operating in WA mode, CNT is reset on all input edges */ 
}  GTM_TIM_ECNT_RST_TPWM_T;

typedef enum
{
   GTM_TIM_ECNT_RST_TSSM_INIT_SHFT_LO,  /* = 0 TSSM: Initial polarity for shift = 0 */
   GTM_TIM_ECNT_RST_TSSM_INIT_SHFT_HI   /* = 1 TSSM: Initial polarity for shift = 1 */ 
}  GTM_TIM_ECNT_RST_TSSM_T;

/* FLT_EN - Enable filter */
typedef enum
{
   GTM_TIM_FLT_EN_OFF,        /* = 0 Filter disabled, internal states are reset */
   GTM_TIM_FLT_EN_ON          /* = 1 Filter enabled */ 
}  GTM_TIM_FLT_EN_T;

/* FLT_CNT_FRQ - Filter Counter Frequency select */
typedef enum
{
   GTM_TIM_FLT_CNT_WITH_CLK0,   /* = 0  FLT_CNT counts with CMU_CLK0 */
   GTM_TIM_FLT_CNT_WITH_CLK1,   /* = 1  FLT_CNT counts with CMU_CLK1 */
   GTM_TIM_FLT_CNT_WITH_CLK6,   /* = 2  FLT_CNT counts with CMU_CLK6 */
   GTM_TIM_FLT_CNT_WITH_CLK7    /* = 3  FLT_CNT counts with CMU_CLK7 */
}  GTM_TIM_FLT_CNT_FRQ_T;

/* EXT_CAP_EN - Enable external capture mode */
typedef enum
{
   GTM_TIM_EXT_CAP_EN_OFF,       /* = 0 Filter disabled, internal states are reset */
   GTM_TIM_EXT_CAP_EN_ON         /* = 1 External capture enabled */ 
}  GTM_TIM_EXT_CAP_EN_T;

/* FLT_MODE_RE, FLT_MODE_FE - Filter Mode for Rising or Falling Edge */
typedef enum
{
   GTM_TIM_FLT_MODE_IMMED,    /* = 0  Immediate Edge Propagation mode */
   GTM_TIM_FLT_MODE_DEGLITCH  /* = 1  De-Glitch mode                  */
}  GTM_TIM_FLT_MODE_T;

/* FLT_CTR_RE, FLT_CTR_FE - Filter Counter Mode for Rising or Falling Edge */
typedef enum
{
                                 /* FLT_MODE_XX = 1, EFLT_CTR_XX = 0:               */
   GTM_TIM_FLT_CTR_UPDN,         /* = 0   Up/Down counter individual de-glitch mode */
   GTM_TIM_FLT_CTR_HOLD          /* = 1   Hold counter individual de-glitch mode    */
}  GTM_TIM_FLT_CTR_MODE1_T;

typedef enum
{
                                 /* FLT_MODE_XX = 1, EFLT_CTR_XX = 1:               */
   GTM_TIM_FLT_CTR_RESET         /* = 0   Reset counter individual de-glitch mode   */
}  GTM_TIM_FLT_CTR_MODE1_EXT_T;

typedef enum
{
                                 /* FLT_MODE_XX = 0, EFLT_CTR_XX = 0:               */
   GTM_TIM_FLT_CTR_IMM_PROP      /* = 0,1 Immediate edge propagation mode           */
}  GTM_TIM_FLT_CTR_MODE0_T;

/* CLK_SEL - CMU Clock Source */
typedef enum
{
                                 /* ECLK_SEL = 0:                */   
   GTM_TIM_CMU_CLK0,             /* = 0  CMU_CLK0 selected       */
   GTM_TIM_CMU_CLK1,             /* = 1  CMU_CLK1 selected       */
   GTM_TIM_CMU_CLK2,             /* = 2  CMU_CLK2 selected       */
   GTM_TIM_CMU_CLK3,             /* = 3  CMU_CLK3 selected       */
   GTM_TIM_CMU_CLK4,             /* = 4  CMU_CLK4 selected       */
   GTM_TIM_CMU_CLK5,             /* = 5  CMU_CLK5 selected       */
   GTM_TIM_CMU_CLK6,             /* = 6  CMU_CLK6 selected       */
   GTM_TIM_CMU_CLK7              /* = 7  CMU_CLK7 selected       */
}  GTM_TIM_CLK_SEL_T;

typedef enum
{
                                 /* ECLK_SEL = 1:                */   
   GTM_TIM_TDU_SMPL_EVT          /* = 0  tdu_sample_evt selected */
}  GTM_TIM_CLK_SEL_EXT_T;

/* FR_ECNT_OFL - Extended ECNT overflow behavior */
typedef enum
{
   GTM_TIM_ECNT_OFL_8_BIT,    /* = 0 Overflow signaled on 8-bit ECNT */
   GTM_TIM_ECNT_OFL_FULL      /* = 1 Overflow signaled on full-range ECNT */
}  GTM_TIM_ECNT_OFL_T;

/* EGPR0_SEL - Extension of GPR0_SEL field */
typedef enum
{
   GTM_TIM_EGPR0_SEL_OFF,    /* = 0 */
   GTM_TIM_EGPR0_SEL_ON      /* = 1 */
}  GTM_TIM_EGPR0_SEL_T;

/* EGPR1_SEL - Extension of GPR1_SEL field */
typedef enum
{
   GTM_TIM_EGPR1_SEL_OFF,    /* = 0 */
   GTM_TIM_EGPR1_SEL_ON      /* = 1 */
}  GTM_TIM_EGPR1_SEL_T;

/* TOCTRL - timeout control */
typedef enum
{
   GTM_TIM_TO_DIS,      /* = 0  Timeout feature disabled                      */
   GTM_TIM_TO_EN_RISE,  /* = 1  Timeout feature enabled for both edges        */ 
   GTM_TIM_TO_EN_FALL,  /* = 2  Timeout feature enabled for rising edge only  */ 
   GTM_TIM_TO_EN_BOTH   /* = 3  Timeout feature enabled for falling edge only */
}  GTM_TIM_TOCTRL_T;

/* ------------- TIM[i]_CH[x]_ECTRL Definitions -------------- */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	USE_PREV_CH_IN	 :1;  // [31]    Select input data source for TIM channel
		bitfield32_t	ECLK_SEL	     :1;  // [30]    Extension of bit field CLK_SEL
		bitfield32_t	IMM_START	     :1;  // [29]    Start the measurement immediately
		bitfield32_t	SWAP_CAPTURE	 :1;  // [28]    Swap point of time of capturing CNTS and GPR1
		bitfield32_t	Reserved_5	     :2;  // [27:26] Reserved - read as zero, should be written as zero
		bitfield32_t	EFLT_CTR_FE	     :1;  // [25]    Extension of bit field FLT_CTR_FE
		bitfield32_t	EFLT_CTR_RE	     :1;  // [24]    Extension of bit field FLT_CTR_RE
		bitfield32_t	USE_LUT	         :2;  // [23:22] Generate filter input by lookup table
		bitfield32_t	Reserved_4	     :2;  // [21:20] Reserved - read as zero, should be written as zero
		bitfield32_t	TDU_RESYNC	     :4;  // [19:16] Defines condition which will resynchronize the TDU unit
		bitfield32_t	Reserved_3	     :1;  // [15]    Reserved - read as zero, should be written as zero
		bitfield32_t	TDU_STOP	     :3;  // [14:12] Defines condition which will stop the TDU unit
		bitfield32_t	Reserved_2	     :1;  // [11]    Reserved - read as zero, should be written as zero
		bitfield32_t	TDU_START	     :3;  // [10:8]  Defines condition which will start the TDU unit
		bitfield32_t	TODET_IRQ_SRC	 :2;  // [7:6]   Select source for TODET_IRQ
		bitfield32_t	USE_PREV_TDU_IN	 :1;  // [5]     Select input data source for TDU
		bitfield32_t	Reserved_1	     :1;  // [4]     Reserved - read as zero, should be written as zero
		bitfield32_t	EXT_CAP_SRC	     :4;  // [3:0]   Select source for triggering external capture
#else/* little endian by default */
		bitfield32_t	EXT_CAP_SRC	     :4;  // [3:0]   Select source for triggering external capture
		bitfield32_t	Reserved_1	     :1;  // [4]     Reserved - read as zero, should be written as zero
		bitfield32_t	USE_PREV_TDU_IN	 :1;  // [5]     Select input data source for TDU
		bitfield32_t	TODET_IRQ_SRC	 :2;  // [7:6]   Select source for TODET_IRQ
		bitfield32_t	TDU_START	     :3;  // [10:8]  Defines condition which will start the TDU unit
		bitfield32_t	Reserved_2	     :1;  // [11]    Reserved - read as zero, should be written as zero
		bitfield32_t	TDU_STOP	     :3;  // [14:12] Defines condition which will stop the TDU unit
		bitfield32_t	Reserved_3	     :1;  // [15]    Reserved - read as zero, should be written as zero
		bitfield32_t	TDU_RESYNC	     :4;  // [19:16] Defines condition which will resynchronize the TDU unit
		bitfield32_t	Reserved_4	     :2;  // [21:20] Reserved - read as zero, should be written as zero
		bitfield32_t	USE_LUT	         :2;  // [23:22] Generate filter input by lookup table
		bitfield32_t	EFLT_CTR_RE	     :1;  // [24]    Extension of bit field FLT_CTR_RE
		bitfield32_t	EFLT_CTR_FE	     :1;  // [25]    Extension of bit field FLT_CTR_FE
		bitfield32_t	Reserved_5	     :2;  // [27:26] Reserved - read as zero, should be written as zero
		bitfield32_t	SWAP_CAPTURE	 :1;  // [28]    Swap point of time of capturing CNTS and GPR1
		bitfield32_t	IMM_START	     :1;  // [29]    Start the measurement immediately
		bitfield32_t	ECLK_SEL	     :1;  // [30]    Extension of bit field CLK_SEL
		bitfield32_t	USE_PREV_CH_IN	 :1;  // [31]    Select input data source for TIM channel
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_ECTRL_T;

/* EXT_CAP_SRC: selected source for triggering EXT_CAPTURE functionality */
typedef enum
{
   GTM_TIM_SEL_NEW_VAL_IRQ,       /* = 0  NEW_VAL_IRQ of following channel selected              */
   GTM_TIM_SEL_AUX_IN,            /* = 1  AUX_IN selected                                        */
   GTM_TIM_SEL_CNTOFL_IRQ,        /* = 2  CNTOFL_IRQ of following channel selected               */
   GTM_TIM_USE_TIM_IN_X_MINUS_1,  /* = 3  Use TIM_IN(x-1) as input for channel x (CICTRL = 0)    */
   GTM_TIM_SEL_ECNTOFL_IRQ,       /* = 4  ECNTOFL_IRQ of following channel selected              */
   GTM_TIM_SEL_TODET_IRQ,         /* = 5  TODET_IRQ of following channel selected                */
   GTM_TIM_SEL_GLITCHDET_IRQ,     /* = 6  GLITCHDET_IRQ of following channel selected            */
   GTM_TIM_SEL_GPROFL_IRQ,        /* = 7  GPROFL_IRQ of following channel selected               */
   GTM_TIM_SEL_CMU_CLK,           /* = 8  cmu_clk selected by CLK_SEL of following channel       */
   GTM_TIM_SEL_REDGE_DET,         /* = 9  REDGE_DET of following channel selected                */
   GTM_TIM_SEL_FEDGE_DET,         /* = 10 FEDGE_DET of following channel selected                */
   GTM_TIM_SEL_REDGE_OR_FEDGE,    /* = 11 (REDGE_DET || FEDGE_DET) of following channel selected */
   GTM_TIM_SEL_TDU_SAMPLE_EVT,    /* = 12 tdu_sample_evt of local TDU selected                   */
   GTM_TIM_SEL_TDU_WORD_EVT,      /* = 13 tdu_word_evt of local TDU selected                     */
   GTM_TIM_SEL_TDU_FFRAME_EVT     /* = 14 tdu_frame_evt of local TDU selected                    */
}  GTM_TIM_EXT_CAP_SRC_T;

typedef enum
{
   GTM_TIM_USE_TIM_IN_X = 3       /* = 3  Use TIM_IN(x) as input for channel x (CICTRL = 1)      */
}  GTM_TIM_EXT_CAP_SRC_CICTRL_T;

/* USE_PREV_TDU_IN: Select input data source for TDU */
typedef enum
{
   GTM_TIM_TDU_USE_CUR_CHAN,      /* = 0  Use input data of local filter for TDU                    */
   GTM_TIM_TDU_USE_PREV_CHAN      /* = 1  Use input data of previous channel (after filter) for TDU */
}  GTM_TIM_USE_PREV_TDU_IN_T;

/* TODET_IRQ_SRC: Select source for TODET_IRQ */
typedef enum
{
   GTM_TIM_USE_TDU_TIMEOUT_EVT,  /* = 0  Use tdu_timeout_evt */
   GTM_TIM_USE_TDU_WORD_EVT,     /* = 1  Use tdu_word_evt    */
   GTM_TIM_USE_TDU_FRAME_EVT,    /* = 2  Use tdu_frame_evt   */
   GTM_TIM_USE_TDU_SAMPLE_EVT    /* = 3  Use tdu_sample_evt  */
}  GTM_TIM_TODET_IRQ_SRC_T;

/* TDU_START: Defines condition which will start the TDU */
typedef enum
{
   GTM_TIM_TDU_STRT_IMM_START_000,        /* = 0  Start once immediate on tdu_start_000_event                 */
   GTM_TIM_TDU_STRT_CMU_CLK,              /* = 1  Start once with 1st cmu_clk                                 */
   GTM_TIM_TDU_STRT_ACT_EDG_RESTRT_FRAME, /* = 2  Start once with 1st active edge, restart on tdu_frame_evt   */
   GTM_TIM_TDU_STRT_ACT_EDG,              /* = 3  Start once with 1st active edge                             */
   GTM_TIM_TDU_STRT_RESTRT_EXT_CAP,       /* = 4  Start/restart with external capture event                   */
   GTM_TIM_TDU_STRT_CMU_CLK_RESTRT,       /* = 5  Start once with 1st cmu_clk, restart if TDU stopped         */
   GTM_TIM_TDU_STRT_EXT_CAP_RESTRT_FRAME, /* = 6  Start with external capture event, restart on tdu_frame_evt */
   GTM_TIM_TDU_STRT_ACT_EDG_RESTRT        /* = 7  Start/restart with 1st active edge, restart if TDU stopped  */
}  GTM_TIM_TDU_START_T;

/* TDU_STOP: Defines condition which will stop the TDU */
typedef enum
{
   GTM_TIM_TDU_STOP_IMM_TOCTRL_0,         /* = 0  Stop immediate on tdu_toctrl_0_event                    */
   GTM_TIM_TDU_STOP_WORD_OR_TOCTRL_0,     /* = 1  Stop on tdu_word_evt or tdu_toctrl_0_event              */
   GTM_TIM_TDU_STOP_FRAME_OR_TOCTRL_0,    /* = 2  Stop on tdu_frame_evt or tdu_toctrl_0_event             */
   GTM_TIM_TDU_STOP_TO_OR_TOCTRL_0,       /* = 3  Stop on tdu_timeout_evt or tdu_toctrl_0_event           */
   GTM_TIM_TDU_STOP_EXT_CAP_OR_TOCTRL_0,  /* = 4  Stop on external capture event or tdu_toctrl_0_event    */
   GTM_TIM_TDU_STOP_TO_CNT_X_IF_SLICING   /* = 5  If SLICING = 2 or 3, then:                              */
                                          /*         stop TO_CNT on tdu_word_evt or tdu_toctrl_0_event;   */
                                          /*         stop TO_CNT1 on tdu_frame_evt or tdu_toctrl_0_event; */
                                          /*         stop TO_CNT2 on tdu_toctrl_0_event;                  */
}  GTM_TIM_TDU_STOP_T;

/* TDU_RESYNC: Defines condition which will resynchronize the TDU             */
/* The counters TO_CNT, TO_CNT1, and/or TO_CNT2 may be reset and/or reloaded  */
/* on many different types of conditions, which again depend upon the value   */
/* of the SLICING bit field in the TDUC register. These combinations are too  */
/* complex for the use of mnemonics, so the user is referred to the specifi-  */
/* cation for details.                                                        */
typedef enum
{
   GTM_TIM_TDU_RESYNC_0000,      /* =  0 */
   GTM_TIM_TDU_RESYNC_0001,      /* =  1 */
   GTM_TIM_TDU_RESYNC_0010,      /* =  2 */
   GTM_TIM_TDU_RESYNC_0011,      /* =  3 */
   GTM_TIM_TDU_RESYNC_0100,      /* =  4 */
   GTM_TIM_TDU_RESYNC_0101,      /* =  5 */
   GTM_TIM_TDU_RESYNC_0110,      /* =  6 */
   GTM_TIM_TDU_RESYNC_0111,      /* =  7 */
   GTM_TIM_TDU_RESYNC_1000,      /* =  8 */
   GTM_TIM_TDU_RESYNC_1001,      /* =  9 */
   GTM_TIM_TDU_RESYNC_1010,      /* = 10 */
   GTM_TIM_TDU_RESYNC_1011,      /* = 11 */
   GTM_TIM_TDU_RESYNC_1100,      /* = 12 */
   GTM_TIM_TDU_RESYNC_1101,      /* = 13 */
   GTM_TIM_TDU_RESYNC_1110,      /* = 14 */
   GTM_TIM_TDU_RESYNC_1111       /* = 15 */
}  GTM_TIM_TDU_RESYNC_T;

/* USE_LUT: Generate filter input by lookup table */
typedef enum
{
   GTM_TIM_LUT_NOT_IN_USE,              /* = 0  Lookup table not in use, use lut_in0(x) as filter input               */
   GTM_TIM_USE_3BIT_LUT_INDX_EXT_CAP,   /* = 1  Use 3-bit table with index = ext_capture(x) & lut_in1(x) & lut_in0(x) */
   GTM_TIM_USE_3BIT_LUT_INDX_FOUT_PREV, /* = 2  Use 3-bit table with index = fout_prev(x) & lut_in1(x) & lut_in0(x)   */
   GTM_TIM_USE_3BIT_LUT_INDX_TSSM_OUT   /* = 3  Use 3-bit table with index = tssm_out(x) & lut_in1(x) & lut_in0(x)    */
}  GTM_TIM_USE_LUT_T;

/* EFLT_CTR_RE, EFLT_CTR_FE: Extensions of FLT_CTR_RE, FLT_CTR_FE */
/* (See definitions of FLT_CTR_RE, FLT_CTR_FE for details)        */
typedef enum
{
   GTM_TIM_EFLT_CTR_CLR,   /* = 0 */
   GTM_TIM_EFLT_CTR_SET    /* = 1 */
}  GTM_TIM_EFLT_CTR_T;

/* SWAP_CAPTURE: Swap point of time of capturing CNTS and GPR1 */
/* Note: used in TPWM and TPIM only, otherwise set bit = 0     */
typedef enum
{
   GTM_TIM_SWAP_CAP_OFF,  /* = 0  No swap of capture times: inactive edge captures data in CNTS, */
                          /*        NEWVAL_IRQ captures data in GPR1                             */
   GTM_TIM_SWAP_CAP_ON    /* = 1  Swap time of capture: inactive edge captures data in GPR1,     */
                          /*        NEWVAL_IRQ captures data in CNTS                             */
}  GTM_TIM_SWAP_CAPTURE_T;

/* SWAP_CAPTURE: Swap point of time of capturing CNTS and GPR1 */
/* Note: used in TPWM and TPIM only, otherwise set bit = 0     */
typedef enum
{
   GTM_TIM_STRT_MEAS_1ST_ACT_EDG, /* = 0  Start measurement at 1st active edge     */
   GTM_TIM_STRT_MEAS_AT_ENABLE    /* = 1  Start measurement at enable (TIM_EN = 1) */
}  GTM_TIM_IMM_START_T;

/* ECLK_SEL: Extension of CLK_SEL          */
/* (See definition of CLK_SEL for details) */
typedef enum
{
   GTM_TIM_ECLK_SEL_CLR,   /* = 0 */
   GTM_TIM_ECLK_SEL_SET    /* = 1 */
}  GTM_TIM_ECLK_SEL_T;

/* USE_PREV_CH_IN: Select input data source for TIM channel */
typedef enum
{
   GTM_TIM_USE_DATA_CUR_CHAN,   /* = 0  Use input data of current channel  */
   GTM_TIM_USE_DATA_PREV_CHAN   /* = 1  Use input data of previous channel */
}  GTM_TIM_USE_PREV_CH_IN_T;

/* --------- TIM[i]_CH[x]_FLT_RE Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	FLT_RE	     :24;	// [23:0]  Filter parameter for rising edge
#else/* little endian by default */
		bitfield32_t	FLT_RE	     :24;	// [23:0]  Filter parameter for rising edge
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_FLT_RE_T;

/* --------- TIM[i]_CH[x]_FLT_FE Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	FLT_FE	     :24;	// [23:0]  Filter parameter for falling edge
#else/* little endian by default */
		bitfield32_t	FLT_FE	     :24;	// [23:0]  Filter parameter for falling edge
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_FLT_FE_T;

/* --------- TIM[i]_CH[x]_TDUV Definitions ------------ */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	        :1;	// [31]    Reserved - read as zero, should be written as zero
		bitfield32_t	TCS	                :3;	// [30:28] Timeout Clock selection
		bitfield32_t	TDU_SAME_CNT_CLK  	:1;	// [27]    Define clocking of TO_CNT, TO_CNT1
		bitfield32_t	TCS_USE_SAMPLE_EVT  :1;	// [26]    Use tdu_sample_evt as Timeout Clock
		bitfield32_t	SLICING  	        :2;	// [25:24] Cascading of counter slices
		bitfield32_t	TOV2  	            :8;	// [23:16] Time out compare value slice2 for channel x
		bitfield32_t	TOV1  	            :8;	// [15:8]  Time out compare value slice1 for channel x
		bitfield32_t	TOV  	            :8;	// [7:0]   Time out compare value slice0 for channel x
#else/* little endian by default */
		bitfield32_t	TOV  	            :8;	// [7:0]   Time out compare value slice0 for channel x
		bitfield32_t	TOV1  	            :8;	// [15:8]  Time out compare value slice1 for channel x
		bitfield32_t	TOV2  	            :8;	// [23:16] Time out compare value slice2 for channel x
		bitfield32_t	SLICING  	        :2;	// [25:24] Cascading of counter slices
		bitfield32_t	TCS_USE_SAMPLE_EVT  :1;	// [26]    Use tdu_sample_evt as Timeout Clock
		bitfield32_t	TDU_SAME_CNT_CLK  	:1;	// [27]    Define clocking of TO_CNT, TO_CNT1
		bitfield32_t	TCS	                :3;	// [30:28] Timeout Clock selection
		bitfield32_t	Reserved	        :1;	// [31]    Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_TDUV_T;

/* --------- TIM[i]_CH[x]_TDUC Definitions ------------ */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	TO_CNT2	     :8;	// [23:16] Current Timeout value slice2 for channel x
		bitfield32_t	TO_CNT1	     :8;	// [15:8]  Current Timeout value slice1 for channel x
		bitfield32_t	TO_CNT	     :8;	// [7:0]   Current Timeout value slice0 for channel x
#else/* little endian by default */
		bitfield32_t	TO_CNT	     :8;	// [7:0]   Current Timeout value slice0 for channel x
		bitfield32_t	TO_CNT1	     :8;	// [15:8]  Current Timeout value slice1 for channel x
		bitfield32_t	TO_CNT2	     :8;	// [23:16] Current Timeout value slice2 for channel x
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_TDUC_T;

/* SLICING - Cascading of counter slices */
typedef enum
{
                                       /*      USE_LUT = 0:                                               */
	TIM_TIMEOUT_1X24_CTR,              /* = 0  Combine slice2,1,0 to 24-bit counter                       */
    TIM_TIMEOUT_1X16_1X8_CTRS,         /* = 1  Combine slice1,0 to 16-bit counter, slice2 = 8-bit counter */
    TIM_TIMEOUT_3X8_CTRS               /* = 2  Use slice2,1,0 as 3 8-bit counters                         */
}   GTM_TIM_SLICING_NO_LUT_T;

typedef enum
{
                                       /*      USE_LUT != 0:                                          */
    TIM_TIMEOUT_1X16_CTR_NO_SLC2 = 1,  /* = 1  Combine slice1,0 to 16-bit counter (slice2 not usable) */
    TIM_TIMEOUT_2X8_CTRS_NO_SLC2       /* = 2  Use slice1,0 as 2 8-bit counters (slice2 not usable)   */
}   GTM_TIM_SLICING_W_LUT_T;

typedef enum
{
                                       /*      USE_LUT = X:                     */
    TIM_TIMEOUT_2X8_CTRS = 3           /* = 3  Use slice1,0 as 2 8-bit counters */
}   GTM_TIM_SLICING_T;

/* TCS_USE_SAMPLE_EVENT - Use tdu_sample_evt as Timeout Clock */
typedef enum
{
    TIM_TIMEOUT_USE_SMPL_EVT_OFF,    /* = 0  CMU_CLK selected by TCS used by TO_CNT, TO_CNT2 */
    TIM_TIMEOUT_USE_SMPL_EVT_ON      /* = 1  CMU_CLK selected by TCS used by TO_CNT2,        */
	                                 /*        tdu_sample_evt used by TO_CNT                 */
}   GTM_TIM_TCS_USE_SAMPLE_EVENT_T;

/* TDU_SAME_CNT_CLK - Define clocking to TO_CNT, TO_CNT1 */
typedef enum
{
    TIM_TIMEOUT_TOCNT1_WORD_EVT,    /* = 0  TO_CNT1 clocked on tdu_word_event */
    TIM_TIMEOUT_TOCNT1_TOCNT_CLK    /* = 1  TO_CNT1 uses same clock as TO_CNT */
}   GTM_TIM_TDU_SAME_CNT_CLK_T;

/* TCS - Timeout Clock Selection */
typedef enum
{
   GTM_TIM_TO_CMU_CLK0,             /* = 0 */
   GTM_TIM_TO_CMU_CLK1,             /* = 1 */
   GTM_TIM_TO_CMU_CLK2,             /* = 2 */
   GTM_TIM_TO_CMU_CLK3,             /* = 3 */
   GTM_TIM_TO_CMU_CLK4,             /* = 4 */
   GTM_TIM_TO_CMU_CLK5,             /* = 5 */
   GTM_TIM_TO_CMU_CLK6,             /* = 6 */
   GTM_TIM_TO_CMU_CLK7              /* = 7 */
}  GTM_TIM_TO_CLK_SEL_T;

/* --------- TIM[i]_CH[x]_GPR0 Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t    ECNT         :8;	// [31:24] Edge counter
		bitfield32_t	GPR0	     :24;	// [23:0]  Input signal characteristic parameter 0
#else/* little endian by default */
		bitfield32_t	GPR0	     :24;	// [23:0]  Input signal characteristic parameter 0
		bitfield32_t    ECNT         :8;	// [31:24] Edge counter
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_GPR0_T;
    
/* --------- TIM[i]_CH[x]_GPR1 Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	ECNT	     :8;	// [31:24] Edge counter
		bitfield32_t	GPR1	     :24;	// [23:0]  Input signal characteristic parameter 1
#else/* little endian by default */
		bitfield32_t	GPR1	     :24;	// [23:0]  Input signal characteristic parameter 1
		bitfield32_t	ECNT	     :8;	// [31:24] Edge counter
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_GPR1_T;

typedef union {
    struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield8_t     ECNT_1_7    :7;
        bitfield8_t     LEVEL       :1;
#else/* little endian by default */
        bitfield8_t     LEVEL       :1;
        bitfield8_t     ECNT_1_7    :7;
#endif/* little endian def ends here */
    } F;
    uint8_t U8;
} GTM_TIM_CH_GPRX_ECNT_T;

/* --------- TIM[i]_CH[x]_CNT Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	CNT	         :24;	// [23:0]  Actual SMU counter value
#else/* little endian by default */
		bitfield32_t	CNT	         :24;	// [23:0]  Actual SMU counter value
		bitfield32_t	Reserved	 :8;	// [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_CNT_T;

/* --------- TIM[i]_CH[x]_ECNT Definitions ------------ */

typedef  union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :16;	// [31:16] Reserved - read as zero, should be written as zero
		bitfield32_t	ECNT	     :16;	// [15:0]  Edge counter
#else/* little endian by default */
		bitfield32_t	ECNT	     :16;	// [15:0]  Edge counter
		bitfield32_t	Reserved	 :16;	// [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_ECNT_T;

/* --------- TIM[i]_CH[x]_CNTS Definitions ------------ */

typedef  union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	ECNT	     :8;	// [31:24] Edge counter
		bitfield32_t	CNTS	     :24;	// [23:0] Counter shadow register
#else/* little endian by default */
		bitfield32_t	CNTS	     :24;	// [23:0] Counter shadow register
		bitfield32_t	ECNT	     :8;	// [31:24] Edge counter
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_CNTS_T;

/* --------- TIM[i]_CH[x]_IRQ_NOTIFY Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	 :26;	// [31:6] Reserved - read as zero, should be written as zero
		bitfield32_t	GLITCHDET	 :1;	// [5]    Glitch detected on channel x
		bitfield32_t	TODET	     :1;	// [4]    Timeout reached for input signal of channel x
		bitfield32_t	GPRzOFL	     :1;	// [3]    Data overflow, old data not read out before new data has arrived at input pin
		bitfield32_t	CNTOFL	     :1;	// [2]    SMU CNT counter overflow of channel x
		bitfield32_t	ECNTOFL	     :1;	// [1]    Counter overflow of channel x
		bitfield32_t	NEWVAL	     :1;	// [0]    New measurement value detected by in channel x
#else/* little endian by default */
		bitfield32_t	NEWVAL	     :1;	// [0]    New measurement value detected by in channel x
		bitfield32_t	ECNTOFL	     :1;	// [1]    Counter overflow of channel x
		bitfield32_t	CNTOFL	     :1;	// [2]    SMU CNT counter overflow of channel x
		bitfield32_t	GPRzOFL	     :1;	// [3]    Data overflow, old data not read out before new data has arrived at input pin
		bitfield32_t	TODET	     :1;	// [4]    Timeout reached for input signal of channel x
		bitfield32_t	GLITCHDET	 :1;	// [5]    Glitch detected on channel x
		bitfield32_t	Reserved	 :26;	// [31:6] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_IRQ_NOTIFY_T;

#define TIM_NEWVAL_CLR            ( (uint32_t)1 << 0 )     /* Bit 0 */


/* --------- TIM[i]_CH[x]_IRQ_EN Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	     :26;	// [31:6] Reserved - read as zeero, should be written as zero
		bitfield32_t	GLITCHDET_IRQ_EN :1;	// [5]    TIM_GLITCHDETx_IRQ interrupt enable
		bitfield32_t	TODET_IRQ_EN	 :1;	// [4]    TIM_TODETx_IRQ interrupt enable
		bitfield32_t	GPRzOFL_IRQ_EN	 :1;	// [3]    TIM_GPRxOFLx_IRQ interrupt enable
		bitfield32_t	CNTOFL_IRQ_EN	 :1;	// [2]    TIM_CNTOFLx_IRQ interrupt enable
		bitfield32_t	ECNTOFL_IRQ_EN	 :1;	// [1]    TIM_ECNTOFLx_IRQ interrupt enable
		bitfield32_t	NEWVAL_IRQ_EN	 :1;	// [0]    TIM_NEWVALx_IRQ interrupt enable
#else/* little endian by default */
		bitfield32_t	NEWVAL_IRQ_EN	 :1;	// [0]    TIM_NEWVALx_IRQ interrupt enable
		bitfield32_t	ECNTOFL_IRQ_EN	 :1;	// [1]    TIM_ECNTOFLx_IRQ interrupt enable
		bitfield32_t	CNTOFL_IRQ_EN	 :1;	// [2]    TIM_CNTOFLx_IRQ interrupt enable
		bitfield32_t	GPRzOFL_IRQ_EN	 :1;	// [3]    TIM_GPRxOFLx_IRQ interrupt enable
		bitfield32_t	TODET_IRQ_EN	 :1;	// [4]    TIM_TODETx_IRQ interrupt enable
		bitfield32_t	GLITCHDET_IRQ_EN :1;	// [5]    TIM_GLITCHDETx_IRQ interrupt enable
		bitfield32_t	Reserved	     :26;	// [31:6] Reserved - read as zeero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_IRQ_EN_T;

/* --------- TIM[i]_CH[x]_EIRQ_EN Definitions ------------ */

typedef union 
{	struct 
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	      :26;	// [31:6] Reserved - read as zeero, should be written as zero
		bitfield32_t	GLITCHDET_EIRQ_EN :1;	// [5]    TIM_GLITCHDETx_EIRQ interrupt enable
		bitfield32_t	TODET_EIRQ_EN	  :1;	// [4]    TIM_TODETx_EIRQ interrupt enable
		bitfield32_t	GPRzOFL_EIRQ_EN	  :1;	// [3]    TIM_GPRxOFLx_EIRQ interrupt enable
		bitfield32_t	CNTOFL_EIRQ_EN	  :1;	// [2]    TIM_CNTOFLx_EIRQ interrupt enable
		bitfield32_t	ECNTOFL_EIRQ_EN	  :1;	// [1]    TIM_ECNTOFLx_EIRQ interrupt enable
		bitfield32_t	NEWVAL_EIRQ_EN	  :1;	// [0]    TIM_NEWVALx_EIRQ interrupt enable
#else/* little endian by default */
		bitfield32_t	NEWVAL_EIRQ_EN	  :1;	// [0]    TIM_NEWVALx_EIRQ interrupt enable
		bitfield32_t	ECNTOFL_EIRQ_EN	  :1;	// [1]    TIM_ECNTOFLx_EIRQ interrupt enable
		bitfield32_t	CNTOFL_EIRQ_EN	  :1;	// [2]    TIM_CNTOFLx_EIRQ interrupt enable
		bitfield32_t	GPRzOFL_EIRQ_EN	  :1;	// [3]    TIM_GPRxOFLx_EIRQ interrupt enable
		bitfield32_t	TODET_EIRQ_EN	  :1;	// [4]    TIM_TODETx_EIRQ interrupt enable
		bitfield32_t	GLITCHDET_EIRQ_EN :1;	// [5]    TIM_GLITCHDETx_EIRQ interrupt enable
		bitfield32_t	Reserved	      :26;	// [31:6] Reserved - read as zeero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_EIRQ_EN_T;

/* --------- TIM[i]_CH[x]_IRQ_FORCINT Definitions ------------ */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	     :26;	// [31:6] Reserved - read as zeero, should be written as zero
		bitfield32_t	TRG_GLITCHDET	 :1;	// [5]    Trigger GLITCHDET bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_TODET	     :1;	// [4]    Trigger TODET bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_GPRzOFL	     :1;	// [3]    Trigger GPRXOFL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_CNTOFL	     :1;	// [2]    Trigger CNTOFL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_ECNTOFL	     :1;	// [1]    Trigger ECNTOFL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_NEWVAL	     :1;	// [0]    Trigger NEWVAL bit in TIM_CHx_IRQ_NOTIFY register by software
#else/* little endian by default */
		bitfield32_t	TRG_NEWVAL	     :1;	// [0]    Trigger NEWVAL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_ECNTOFL	     :1;	// [1]    Trigger ECNTOFL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_CNTOFL	     :1;	// [2]    Trigger CNTOFL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_GPRzOFL	     :1;	// [3]    Trigger GPRXOFL bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_TODET	     :1;	// [4]    Trigger TODET bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	TRG_GLITCHDET	 :1;	// [5]    Trigger GLITCHDET bit in TIM_CHx_IRQ_NOTIFY register by software
		bitfield32_t	Reserved	     :26;	// [31:6] Reserved - read as zeero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_CH_IRQ_FORCINT_T;

/* --------- TIM[i]_CH[x]_IRQ_MODE Definitions ------------ */
/* IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h    */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	     :30;	// [31:2] Reserved - read as zeero, should be written as zero
		bitfield32_t	IRQ_MODE	     :2;	// [1:0]  IRQ mode selection
#else/* little endian by default */
		bitfield32_t	IRQ_MODE	     :2;	// [1:0]  IRQ mode selection
		bitfield32_t	Reserved	     :30;	// [31:2] Reserved - read as zeero, should be written as zero
#endif/* little endian def ends here */
	} F;
	unsigned U32;
} GTM_TIM_CH_IRQ_MODE_T;

/* --------- TIM[i]_RST Definitions ------------ */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	     :24;	// [31:8] Reserved - read as zeero, should be written as zero
		bitfield32_t	RST_CH7	         :1;	// [7]    Software reset of channel 7
		bitfield32_t	RST_CH6	         :1;	// [6]    Software reset of channel 6
		bitfield32_t	RST_CH5	         :1;	// [5]    Software reset of channel 5
		bitfield32_t	RST_CH4	         :1;	// [4]    Software reset of channel 4
		bitfield32_t	RST_CH3	         :1;	// [3]    Software reset of channel 3
		bitfield32_t	RST_CH2      	 :1;	// [2]    Software reset of channel 2
		bitfield32_t	RST_CH1	         :1;	// [1]    Software reset of channel 1
		bitfield32_t	RST_CH0	         :1;	// [0]    Software reset of channel 0
#else/* little endian by default */
		bitfield32_t	RST_CH0	         :1;	// [0]    Software reset of channel 0
		bitfield32_t	RST_CH1	         :1;	// [1]    Software reset of channel 1
		bitfield32_t	RST_CH2      	 :1;	// [2]    Software reset of channel 2
		bitfield32_t	RST_CH3	         :1;	// [3]    Software reset of channel 3
		bitfield32_t	RST_CH4	         :1;	// [4]    Software reset of channel 4
		bitfield32_t	RST_CH5	         :1;	// [5]    Software reset of channel 5
		bitfield32_t	RST_CH6	         :1;	// [6]    Software reset of channel 6
		bitfield32_t	RST_CH7	         :1;	// [7]    Software reset of channel 7
		bitfield32_t	Reserved	     :24;	// [31:8] Reserved - read as zeero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_RST_T;

/* --------- TIM[i]_IN_SRC Definitions ------------ */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	MODE_7	         :2;	// [31:30] input source to channel 7
		bitfield32_t	VAL_7	         :2;	// [29:28] value to be fed to channel 7
		bitfield32_t	MODE_6	         :2;	// [27:26] input source to channel 6
		bitfield32_t	VAL_6	         :2;	// [25:24] value to be fed to channel 6
		bitfield32_t	MODE_5	         :2;	// [23:22] input source to channel 5
		bitfield32_t	VAL_5	         :2;	// [21:20] value to be fed to channel 5
		bitfield32_t	MODE_4	         :2;	// [19:18] input source to channel 4
		bitfield32_t	VAL_4	         :2;	// [17:16] value to be fed to channel 4
		bitfield32_t	MODE_3	         :2;	// [15:14] input source to channel 3
		bitfield32_t	VAL_3	         :2;	// [13:12] value to be fed to channel 3
		bitfield32_t	MODE_2	         :2;	// [11:10] input source to channel 2
		bitfield32_t	VAL_2	         :2;	// [9:8]   value to be fed to channel 2
		bitfield32_t	MODE_1	         :2;	// [7:6]   input source to channel 1
		bitfield32_t	VAL_1	         :2;	// [5:4]   value to be fed to channel 1
		bitfield32_t	MODE_0	         :2;	// [3:2]   input source to channel 0
		bitfield32_t	VAL_0	         :2;	// [1:0]   value to be fed to channel 0
#else/* little endian by default */
		bitfield32_t	VAL_0	         :2;	// [1:0]   value to be fed to channel 0
		bitfield32_t	MODE_0	         :2;	// [3:2]   input source to channel 0
		bitfield32_t	VAL_1	         :2;	// [5:4]   value to be fed to channel 1
		bitfield32_t	MODE_1	         :2;	// [7:6]   input source to channel 1
		bitfield32_t	VAL_2	         :2;	// [9:8]   value to be fed to channel 2
		bitfield32_t	MODE_2	         :2;	// [11:10] input source to channel 2
		bitfield32_t	VAL_3	         :2;	// [13:12] value to be fed to channel 3
		bitfield32_t	MODE_3	         :2;	// [15:14] input source to channel 3
		bitfield32_t	VAL_4	         :2;	// [17:16] value to be fed to channel 4
		bitfield32_t	MODE_4	         :2;	// [19:18] input source to channel 4
		bitfield32_t	VAL_5	         :2;	// [21:20] value to be fed to channel 5
		bitfield32_t	MODE_5	         :2;	// [23:22] input source to channel 5
		bitfield32_t	VAL_6	         :2;	// [25:24] value to be fed to channel 6
		bitfield32_t	MODE_6	         :2;	// [27:26] input source to channel 6
		bitfield32_t	VAL_7	         :2;	// [29:28] value to be fed to channel 7
		bitfield32_t	MODE_7	         :2;	// [31:30] input source to channel 7
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_IN_SRC_T;

typedef enum
{
   GTM_TIM_VAL0,      /* = 0 */
   GTM_TIM_VAL1,      /* = 1 */
   GTM_TIM_VAL2,      /* = 2 */
   GTM_TIM_VAL3       /* = 3 */
}  GTM_TIM_VAL_n;

typedef enum
{
   GTM_TIM_MODE0,      /* = 0 */
   GTM_TIM_MODE1,      /* = 1 */
   GTM_TIM_MODE2,      /* = 2 */
   GTM_TIM_MODE3       /* = 3 */
}  GTM_TIM_MODE_n;

/* --------- TIM[i]_INP_VAL Definitions ------------ */

typedef union 
{	struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	:8;	// [31:24] Reserved - read as zeero, should be written as zero
		bitfield32_t	TIM_IN	    :8;	// [23:16] Signals after TIM input signal synchronization
		bitfield32_t	F_IN	    :8;	// [15:8]  Signals after INPSRC selection, before TIM FLT unit
		bitfield32_t	F_OUT	    :8;	// [7:0]   Signals after TIM FLT unit
#else/* little endian by default */
		bitfield32_t	F_OUT	    :8;	// [7:0]   Signals after TIM FLT unit
		bitfield32_t	F_IN	    :8;	// [15:8]  Signals after INPSRC selection, before TIM FLT unit
		bitfield32_t	TIM_IN	    :8;	// [23:16] Signals after TIM input signal synchronization
		bitfield32_t	Reserved	:8;	// [31:24] Reserved - read as zeero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_TIM_INP_VAL_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxxx  09/09/16   MTH Created from version 5 in CT_GTM.              */
/*  2   xxxxx  09/16/16   WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */ 
/*  3   AVJ-2  02/08/18   DSR New macros added to support GM LLIO requirement*/
/*  4   AVJ-3  01/29/19   DSR New macros for MCS master interface            */
/*===========================================================================*/
#endif /* DD_TIM_SUPPORT_H */
