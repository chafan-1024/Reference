#ifndef DD_PSM_SUPPORT_H
#define DD_PSM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_psm_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* PSM module registers in the GTM.                                          */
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
 
/* determine the offset of the argument from the chan ptr or base addr      */
/* z = abs address of desired channel's ctrl register */
#define FIFO_CH_DELTA(z)           (( z - ADDR_GTM_FIFO0_CH0_CTRL ))         /* delta from ctrl reg */

/* Where x = address of the FIFO channel's control register */
/* Note: all register are a positive offset from the control register */
/* so do not need to typecast to signed type.                         */
#define FIFO_CH_CTRL(x)             ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_CTRL)       ) )
#define FIFO_CH_END_ADDR(x)         ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_END_ADDR)   ) )
#define FIFO_CH_START_ADDR(x)       ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_START_ADDR) ) )
#define FIFO_CH_UPPER_WM(x)         ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_UPPER_WM)   ) )
#define FIFO_CH_LOWER_WM(x)         ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_LOWER_WM)   ) )
#define FIFO_CH_STATUS(x)           ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_STATUS)     ) )
#define FIFO_CH_FILL_LEVEL(x)       ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_FILL_LEVEL) ) )
#define FIFO_CH_WR_PTR(x)           ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_WR_PTR)     ) )
#define FIFO_CH_RD_PTR(x)           ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_RD_PTR)     ) )
#define FIFO_CH_IRQ_NOTIFY(x)       ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_IRQ_NOTIFY) ) )
#define FIFO_CH_IRQ_EN(x)           ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_IRQ_EN)     ) )
#define FIFO_CH_EIRQ_EN(x)          ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_EIRQ_EN)    ) )
#define FIFO_CH_IRQ_FORCINT(x)      ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_IRQ_FORCINT)) )
#define FIFO_CH_IRQ_MODE(x)         ( CT_PTR_CONV((uint32_t)x + FIFO_CH_DELTA(ADDR_GTM_FIFO0_CH0_IRQ_MODE)   ) )

/* Where x = address of AFD[i]_CH[x]_BUFF_ACC */
#define AFD_CH_BUFF_ACC(x)          ( CT_PTR_CONV(x ) )

/* Where x = address of F2A[i]_ENABLE */
#define F2A_ENABLE(x)               ( CT_PTR_CONV(x ) )

/* Where x = address of F2A[i]_CH[x]_ARU_RD_FIFO */
#define F2A_CH_ARU_RD_FIFO(x)       ( CT_PTR_CONV(x ) )

/* Where x = address of F2A[i]_CH[x]_STR_CFG */
#define F2A_CH_STR_CFG(x)           ( CT_PTR_CONV(x ) )

/* Where x = address of F2A[i]_CTRL */
#define F2A_CTRL(x)                 ( CT_PTR_CONV(x ) )

#define FIFO_SIZE 		        0x4000
#define	FIFO_CH_SIZE		    0x40
#define FIFO_IRQ_NOTIFY_OFFSET	0x424
/* where x = FIFO index and y is the FIFO channel number */
#define	FIFO_CH_IRQ_NOTIFY_ADDR(x,y)	CT_PTR_CONV(ADDR_GTM_F2A0_CH0_ARU_RD_FIFO + ( x * FIFO_SIZE ) + FIFO_IRQ_NOTIFY_OFFSET + ( y * FIFO_CH_SIZE ))

/*****************************************************************************/
/*  General Function Prototypes                                              */
/*****************************************************************************/
void DD_GTM_Handle_FIFO_Error_Interrupt(void);

/****************************************************************************/
/* FIFO Error Information                                                   */
/****************************************************************************/
typedef struct
{
	uint32_t FIFO_num  ;
	uint32_t FIFO_ch_num  ;
    uint32_t FIFO_IRQ_Notify ;
}GTM_FIFO_Error_T;


extern GTM_FIFO_Error_T   DD_GTM_FIFO_Err_Info;

/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* --------------------------------------------------- */
/*               FIFO Register Definitions             */
/* --------------------------------------------------- */

/* ----------------- FIFO[i]_CH[x]_CTRL Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :28;  /* [31:4] Reserved - read as zero, should be written as zero */
      bitfield32_t   WULOCK            :1;   /* [3]  RAM write unlock        */
      bitfield32_t   FLUSH             :1;   /* [2]  FIFO Flush control      */
      bitfield32_t   RAP               :1;   /* [1]  RAM access priority     */
      bitfield32_t   RBM               :1;   /* [0]  Ring buffer mode enable */
#else/* little endian by default */
      bitfield32_t   RBM               :1;   /* [0]  Ring buffer mode enable */
      bitfield32_t   RAP               :1;   /* [1]  RAM access priority     */
      bitfield32_t   FLUSH             :1;   /* [2]  FIFO Flush control      */
      bitfield32_t   WULOCK            :1;   /* [3]  RAM write unlock        */
      bitfield32_t   Reserved          :28;  /* [31:4] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_CTRL_T;


/* RBM - Ring buffer mode enable */
typedef enum
{
   GTM_FIFO_RBM_OFF,                /* 0 = Normal FIFO operation mode */
   GTM_FIFO_RBM_ON                  /* 1 = Ring buffer mode           */
}  GTM_FIFO_RBM_T;

/* RAP - RAM access priority */
typedef enum
{
   GTM_FIFO_RAP_FIFO_HIGHER,        /* 0 = FIFO ports have higher access prioirty than AEI-IF */
   GTM_FIFO_RAP_AEI_IF_HIGHER       /* 1 = AEI_IF had higher access priority than FIFO ports  */
}  GTM_FIFO_RAP_T;

/* FLUSH - FIFO Flush control */
typedef enum
{
   GTM_FIFO_NORMAL,                 /* 0 = Normal operation */
   GTM_FIFO_FLUSH                   /* 1 = Execute FIFO Flush operation */
}  GTM_FIFO_FLUSH_T;

/* WULOCK - RAM write unlock */
typedef enum
{
   GTM_FIFO_WULOCK_DISABLE_WR,      /* 0 = Direct RAM write access disabled */
   GTM_FIFO_WULOCK_ENABLE_WR        /* 1 = Directe RAM write access enabled */
}  GTM_FIFO_WULOCK_T;

/* ----------------- FIFO[i]_CH[x]_END_ADDR Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :10;   /* [9:0]   End address for FIFO channel */
#else/* little endian by default */
      bitfield32_t   ADDR               :10;   /* [9:0]   End address for FIFO channel */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_END_ADDR_T;

/* ----------------- FIFO[i]_CH[x]_START_ADDR Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :10;   /* [9:0]   Start address for FIFO channel */
#else/* little endian by default */
      bitfield32_t   ADDR               :10;   /* [9:0]   Start address for FIFO channel */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_START_ADDR_T;

/* ----------------- FIFO[i]_CH[x]_UPPER_WM Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :10;   /* [9:0]   Upper water mark address for FIFO channel */
#else/* little endian by default */
      bitfield32_t   ADDR               :10;   /* [9:0]   Upper water mark address for FIFO channel */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_UPPER_WM_T;

/* ----------------- FIFO[i]_CH[x]_LOWER_WM Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :10;   /* [9:0]   Lower water mark address for FIFO channel */
#else/* little endian by default */
      bitfield32_t   ADDR               :10;   /* [9:0]   Lower water mark address for FIFO channel */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_LOWER_WM_T;

/* ----------------- FIFO[i]_CH[x]_STATUS Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :28;  /* [31:4] Reserved - read as zero, should be written as zero */
      bitfield32_t   UP_WM              :1;   /* [3]    Upper watermark reached  */
      bitfield32_t   LOW_WM             :1;   /* [2]    Lower watermark reached  */
      bitfield32_t   FULL               :1;   /* [1]    FIFO x fill level status */
      bitfield32_t   EMPTY              :1;   /* [0]    FIFO x fill level status */
#else/* little endian by default */
      bitfield32_t   EMPTY              :1;   /* [0]    FIFO x fill level status */
      bitfield32_t   FULL               :1;   /* [1]    FIFO x fill level status */
      bitfield32_t   LOW_WM             :1;   /* [2]    Lower watermark reached  */
      bitfield32_t   UP_WM              :1;   /* [3]    Upper watermark reached  */
      bitfield32_t   Reserved           :28;  /* [31:4] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_STATUS_T;

/* ----------------- FIFO[i]_CH[x]_FILL_LEVEL Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :21;   /* [31:11] Reserved - read as zero, should be written as zero */
      bitfield32_t   LEVEL              :11;   /* [10:0]  Fill level of the current FIFO */
#else/* little endian by default */
      bitfield32_t   LEVEL              :11;   /* [10:0]  Fill level of the current FIFO */
      bitfield32_t   Reserved           :21;   /* [31:11] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_FILL_LEVEL_T;

/* ----------------- FIFO[i]_CH[x]_WR_PTR Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :10;   /* [9:0]   Position of the write pointer */
#else/* little endian by default */
      bitfield32_t   ADDR               :10;   /* [9:0]   Position of the write pointer */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_WR_PTR_T;

/* ----------------- FIFO[i]_CH[x]_RD_PTR Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :10;   /* [9:0]   Position of the read pointer */
#else/* little endian by default */
      bitfield32_t   ADDR               :10;   /* [9:0]   Position of the read pointer */
      bitfield32_t   Reserved           :22;   /* [31:10] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_RD_PTR_T;

/* ----------------- FIFO[i]_CH[x]_IRQ_NOTIFY Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :28;   /* [31:4] Reserved - read as zero, should be written as zero */
      bitfield32_t   FIFO_UWM           :1;    /* [3]    FIFO upper watermark was over-run   */
      bitfield32_t   FIFO_LWM           :1;    /* [2]    FIFO lower watermark was under-run  */
      bitfield32_t   FIFO_FULL          :1;    /* [1]    FIFO is full                        */
      bitfield32_t   FIFO_EMPTY         :1;    /* [0]    FIFO is empty                       */
#else/* little endian by default */
      bitfield32_t   FIFO_EMPTY         :1;    /* [0]    FIFO is empty                       */
      bitfield32_t   FIFO_FULL          :1;    /* [1]    FIFO is full                        */
      bitfield32_t   FIFO_LWM           :1;    /* [2]    FIFO lower watermark was under-run  */
      bitfield32_t   FIFO_UWM           :1;    /* [3]    FIFO upper watermark was over-run   */
      bitfield32_t   Reserved           :28;   /* [31:4] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_IRQ_NOTIFY_T;

/* ----------------- FIFO[i]_CH[x]_IRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :28;   /* [31:4] Reserved - read as zero, should be written as zero  */
      bitfield32_t   FIFO_UWM_IRQ_EN     :1;    /* [3]    Enable interrupt FIFO upper watermark was over-run  */
      bitfield32_t   FIFO_LWM_IRQ_EN     :1;    /* [2]    Enable interrupt FIFO lower watermark was under-run */
      bitfield32_t   FIFO_FULL_IRQ_EN    :1;    /* [1]    Enable interrupt FIFO is full                       */
      bitfield32_t   FIFO_EMPTY_IRQ_EN   :1;    /* [0]    Enable interrupt FIFO is empty                      */
#else/* little endian by default */
      bitfield32_t   FIFO_EMPTY_IRQ_EN   :1;    /* [0]    Enable interrupt FIFO is empty                      */
      bitfield32_t   FIFO_FULL_IRQ_EN    :1;    /* [1]    Enable interrupt FIFO is full                       */
      bitfield32_t   FIFO_LWM_IRQ_EN     :1;    /* [2]    Enable interrupt FIFO lower watermark was under-run */
      bitfield32_t   FIFO_UWM_IRQ_EN     :1;    /* [3]    Enable interrupt FIFO upper watermark was over-run  */
      bitfield32_t   Reserved            :28;   /* [31:4] Reserved - read as zero, should be written as zero  */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_IRQ_EN_T;

/* ----------------- FIFO[i]_CH[x]_EIRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :28;   /* [31:4] Reserved - read as zero, should be written as zero  */
      bitfield32_t   FIFO_UWM_EIRQ_EN    :1;    /* [3]    Enable interrupt FIFO upper watermark was over-run  */
      bitfield32_t   FIFO_LWM_EIRQ_EN    :1;    /* [2]    Enable interrupt FIFO lower watermark was under-run */
      bitfield32_t   FIFO_FULL_EIRQ_EN   :1;    /* [1]    Enable interrupt FIFO is full                       */
      bitfield32_t   FIFO_EMPTY_EIRQ_EN  :1;    /* [0]    Enable interrupt FIFO is empty                      */
#else/* little endian by default */
      bitfield32_t   FIFO_EMPTY_EIRQ_EN  :1;    /* [0]    Enable interrupt FIFO is empty                      */
      bitfield32_t   FIFO_FULL_EIRQ_EN   :1;    /* [1]    Enable interrupt FIFO is full                       */
      bitfield32_t   FIFO_LWM_EIRQ_EN    :1;    /* [2]    Enable interrupt FIFO lower watermark was under-run */
      bitfield32_t   FIFO_UWM_EIRQ_EN    :1;    /* [3]    Enable interrupt FIFO upper watermark was over-run  */
      bitfield32_t   Reserved            :28;   /* [31:4] Reserved - read as zero, should be written as zero  */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_EIRQ_EN_T;

/* ----------------- FIFO[i]_CH[x]_IRQ_FORCINT Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :28;   /* [31:4] Reserved - read as zero, should be written as zero     */
      bitfield32_t   TRG_FIFO_UWM       :1;    /* [3]    Force interrupt for FIFO upper watermark was over-run  */
      bitfield32_t   TRG_FIFO_LWM       :1;    /* [2]    Force interrupt for FIFO lower watermark was under-run */
      bitfield32_t   TRG_FIFO_FULL      :1;    /* [1]    Force interrupt for FIFO is full                       */
      bitfield32_t   TRG_FIFO_EMPTY     :1;    /* [0]    Force interrupt for FIFO is empty                      */
#else/* little endian by default */
      bitfield32_t   TRG_FIFO_EMPTY     :1;    /* [0]    Force interrupt for FIFO is empty                      */
      bitfield32_t   TRG_FIFO_FULL      :1;    /* [1]    Force interrupt for FIFO is full                       */
      bitfield32_t   TRG_FIFO_LWM       :1;    /* [2]    Force interrupt for FIFO lower watermark was under-run */
      bitfield32_t   TRG_FIFO_UWM       :1;    /* [3]    Force interrupt for FIFO upper watermark was over-run  */
      bitfield32_t   Reserved           :28;   /* [31:4] Reserved - read as zero, should be written as zero     */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_IRQ_FORCINT_T;

/* ----------------- FIFO[i]_CH[x]_IRQ_MODE Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :28;   /* [31:4] Reserved - read as zero, should be written as zero */
      bitfield32_t   DMA_HYST_DIR       :1;    /* [3]    DMA direction in hysteresis mode */
      bitfield32_t   DMA_HYSTERESIS     :1;    /* [2]    Enable DMA hysteresis mode       */
      bitfield32_t   IRQ_MODE           :2;    /* [1:0]  IRQ Mode selection               */ 
#else/* little endian by default */
      bitfield32_t   IRQ_MODE           :2;    /* [1:0]  IRQ Mode selection               */ 
      bitfield32_t   DMA_HYSTERESIS     :1;    /* [2]    Enable DMA hysteresis mode       */
      bitfield32_t   DMA_HYST_DIR       :1;    /* [3]    DMA direction in hysteresis mode */
      bitfield32_t   Reserved           :28;   /* [31:4] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_FIFO_CH_IRQ_MODE_T;

/* Bit 2: DMA_HYSTERESIS */
typedef enum
{
   GTM_FIFO_DMA_HYSTERESIS_DISABLE,            /* 0 = Disable FIFO hysteresis for DMA access */
   GTM_FIFO_DMA_HYSTERESIS_ENABLE              /* 1 = Enable FIFO hysteresis for DMA access  */
}  GTM_FIFO_DMA_HYSTERESIS_T;

/* Bit 3: DMA_HYSTERESIS */
typedef enum
{
   GTM_FIFO_DMA_HYST_DIR_READ,                 /* 0 = DMA direction read in hysteresis mode   */
   GTM_FIFO_DMA_HYST_DIR_WRITE                 /* 1 = DMA direction write in hysteresis mode  */
}  GTM_FIFO_DMA_HYST_DIR_T;


/* --------------------------------------------------- */
/*                AFD Register Definitions             */
/* --------------------------------------------------- */

/* ----------------- AFD[i]_CH[x]_BUF_ACC Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :3;    /* [31:29] Reserved - read as zero, should be written as zero */
      bitfield32_t   DATA               :29;   /* [28:0]  Read/write data from/to FIFO                       */
#else/* little endian by default */
      bitfield32_t   DATA               :29;   /* [28:0]  Read/write data from/to FIFO                       */
      bitfield32_t   Reserved           :3;    /* [31:29] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_AFD_CH_BUF_ACC_T;

/* --------------------------------------------------- */
/*                F2A Register Definitions             */
/* --------------------------------------------------- */

/* ----------------- F2A[i]_ENABLE Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :16;   /* [31:16] Reserved - read as zero, should be written as zero */
      bitfield32_t   STR7_EN            :2;    /* [15:14] Enable / Disable stream 7 */
      bitfield32_t   STR6_EN            :2;    /* [13:12] Enable / Disable stream 6 */
      bitfield32_t   STR5_EN            :2;    /* [11:10] Enable / Disable stream 5 */
      bitfield32_t   STR4_EN            :2;    /* [9:8]   Enable / Disable stream 4 */
      bitfield32_t   STR3_EN            :2;    /* [7:6]   Enable / Disable stream 3 */
      bitfield32_t   STR2_EN            :2;    /* [5:4]   Enable / Disable stream 2 */
      bitfield32_t   STR1_EN            :2;    /* [3:2]   Enable / Disable stream 1 */
      bitfield32_t   STR0_EN            :2;    /* [1:0]   Enable / Disable stream 0 */
#else/* little endian by default */
      bitfield32_t   STR0_EN            :2;    /* [1:0]   Enable / Disable stream 0 */
      bitfield32_t   STR1_EN            :2;    /* [3:2]   Enable / Disable stream 1 */
      bitfield32_t   STR2_EN            :2;    /* [5:4]   Enable / Disable stream 2 */
      bitfield32_t   STR3_EN            :2;    /* [7:6]   Enable / Disable stream 3 */
      bitfield32_t   STR4_EN            :2;    /* [9:8]   Enable / Disable stream 4 */
      bitfield32_t   STR5_EN            :2;    /* [11:10] Enable / Disable stream 5 */
      bitfield32_t   STR6_EN            :2;    /* [13:12] Enable / Disable stream 6 */
      bitfield32_t   STR7_EN            :2;    /* [15:14] Enable / Disable stream 7 */
      bitfield32_t   Reserved           :16;   /* [31:16] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_F2A_ENABLE_T;

typedef enum
{
   GTM_F2A_STR_RD_DISABLED,            /* 00 = write: no effect, read: stream is disabled       */
   GTM_F2A_STR_DISABLE,                /* 01 = write: Disable stream and reset internal states  */
   GTM_F2A_STR_ENABLE,                 /* 10 = write: Enable stream                             */
   GTM_F2A_STR_RD_ENABLED              /* 11 = write: no effect, read: stream is enabled        */
}  GTM_F2A_STR_ENABLE_T;

/* ----------------- F2A[i]_CH[x]_ARU_RD_FIFO Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :23;   /* [31:9] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR               :9;    /* [8:0]  Position of the read pointer */
#else/* little endian by default */
      bitfield32_t   ADDR               :9;    /* [8:0]  Position of the read pointer */
      bitfield32_t   Reserved           :23;   /* [31:9] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_F2A_CH_ARU_RD_FIFO_T;

/* ----------------- F2A[i]_CH[x]_STR_CFG Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2         :13;   /* [31:19] Reserved - read as zero, should be written as zero */
      bitfield32_t   DIR                :1;    /* [18]    Data transfer direction                        */
      bitfield32_t   TMODE              :2;    /* [17:16] Transfer mode for 53 bit ARU data from/to FIFO */
      bitfield32_t   Reserved_1         :16;   /* [15:0]  Reserved - read as zero, should be written as zero */
#else/* little endian by default */
      bitfield32_t   Reserved_1         :16;   /* [15:0]  Reserved - read as zero, should be written as zero */
      bitfield32_t   TMODE              :2;    /* [17:16] Transfer mode for 53 bit ARU data from/to FIFO */
      bitfield32_t   DIR                :1;    /* [18]    Data transfer direction                        */
      bitfield32_t   Reserved_2         :13;   /* [31:19] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_F2A_CH_STR_CFG_T;

/* TMODE */
typedef enum
{
   GTM_F2A_STR_TRANSFER_LOW_WD,             /* 00 = Transfer low word (ARU bits 23:0) from/to FIFO    */
   GTM_F2A_STR_TRANSFER_HIGH_WD,            /* 01 = Transfer high word (ARU bits 47:24) from/to FIFO  */
   GTM_F2A_STR_TRANSFER_BOTH_WD,            /* 10 = Transfer both words from/to FIFO                  */
   GTM_F2A_STR_TRANSFER_RESERVED            /* 11 = reserved                                          */
}  GTM_F2A_STR_CONFIG_TMODE_T;

/* DIR */
typedef enum
{
   GTM_F2A_STR_TRANSFER_ARU_TO_FIFO,       /* 0 = Transport from ARU to FIFO    */
   GTM_F2A_STR_TRANSFER_FIFO_TO_ARU        /* 1 = Transport from FIFO to ARU    */
}  GTM_F2A_STR_CONFIG_DIR_T;

/* ----------------- F2A[i]_CTRL Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved         :24;   /* [31:8] Reserved - read as zero, should be written as zero */
      bitfield32_t   STR7_CONF        :2;    /* [7:6]  Reconfiguration of stream 7 to FIFO channel 0 */
      bitfield32_t   STR6_CONF        :2;    /* [5:4]  Reconfiguration of stream 6 to FIFO channel 0 */
      bitfield32_t   STR5_CONF        :2;    /* [3:2]  Reconfiguration of stream 5 to FIFO channel 0 */
      bitfield32_t   STR4_CONF        :2;    /* [1:0]  Reconfiguration of stream 4 to FIFO channel 0 */
#else/* little endian by default */
      bitfield32_t   STR4_CONF        :2;    /* [1:0]  Reconfiguration of stream 4 to FIFO channel 0 */
      bitfield32_t   STR5_CONF        :2;    /* [3:2]  Reconfiguration of stream 5 to FIFO channel 0 */
      bitfield32_t   STR6_CONF        :2;    /* [5:4]  Reconfiguration of stream 6 to FIFO channel 0 */
      bitfield32_t   STR7_CONF        :2;    /* [7:6]  Reconfiguration of stream 7 to FIFO channel 0 */
      bitfield32_t   Reserved         :24;   /* [31:8] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_F2A_CTRL_T;

/* STR4_CONF */
typedef enum
{
   GTM_F2A_CTRL_RD_STR4_FIFO_BUF_4,   /* 0 = write: no effect, read = stream 4 mapped to FIFO buffer 4 */
   GTM_F2A_CTRL_WR_STR4_FIFO_BUF_4,   /* 1 = write: stream 4 mapped to FIFO buffer 4                   */
   GTM_F2A_CTRL_WR_STR4_FIFO_BUF_0,   /* 2 = write: stream 4 mapped to FIFO buffer 0                   */
   GTM_F2A_CTRL_RD_STR4_FIFO_BUF_0    /* 3 = write: no effect, read = stream 4 mapped to FIFO buffer 0 */
}  GTM_F2A_CTRL_STR4_T;

/* STR5_CONF */
typedef enum
{
   GTM_F2A_CTRL_RD_STR5_FIFO_BUF_5,   /* 0 = write: no effect, read = stream 5 mapped to FIFO buffer 5 */
   GTM_F2A_CTRL_WR_STR5_FIFO_BUF_5,   /* 1 = write: stream 5 mapped to FIFO buffer 5                   */
   GTM_F2A_CTRL_WR_STR5_FIFO_BUF_1,   /* 2 = write: stream 5 mapped to FIFO buffer 1                   */
   GTM_F2A_CTRL_RD_STR5_FIFO_BUF_1    /* 3 = write: no effect, read = stream 5 mapped to FIFO buffer 1 */
}  GTM_F2A_CTRL_STR5_T;

/* STR6_CONF */
typedef enum
{
   GTM_F2A_CTRL_RD_STR6_FIFO_BUF_6,   /* 0 = write: no effect, read = stream 6 mapped to FIFO buffer 6 */
   GTM_F2A_CTRL_WR_STR6_FIFO_BUF_6,   /* 1 = write: stream 6 mapped to FIFO buffer 6                   */
   GTM_F2A_CTRL_WR_STR6_FIFO_BUF_2,   /* 2 = write: stream 6 mapped to FIFO buffer 2                   */
   GTM_F2A_CTRL_RD_STR6_FIFO_BUF_2    /* 3 = write: no effect, read = stream 6 mapped to FIFO buffer 2 */
}  GTM_F2A_CTRL_STR6_T;

/* STR7_CONF */
typedef enum
{
   GTM_F2A_CTRL_RD_STR7_FIFO_BUF_7,   /* 0 = write: no effect, read = stream 7 mapped to FIFO buffer 7 */
   GTM_F2A_CTRL_WR_STR7_FIFO_BUF_7,   /* 1 = write: stream 7 mapped to FIFO buffer 7                   */
   GTM_F2A_CTRL_WR_STR7_FIFO_BUF_3,   /* 2 = write: stream 7 mapped to FIFO buffer 3                   */
   GTM_F2A_CTRL_RD_STR7_FIFO_BUF_3    /* 3 = write: no effect, read = stream 7 mapped to FIFO buffer 3 */
}  GTM_F2A_CTRL_STR7_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/14/16   MTH Created from version 2 in CT_GTM.              */
/*             09/07/16   WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */ 
/*  2   AVJ-1  09/20/17   DSR Added Error Handlers                           */
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_PSM_SUPPORT_H */
