#ifndef DD_TOM_SUPPORT_H
#define DD_TOM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_tom_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* TOM registers.                                                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Basic Definitions                                                        */
/*****************************************************************************/

/* Use this mask to calculate base TOM address */
/* from the address of the control register    */
#define TOM_BASE_ADDR_MASK        ( (uint32_t)0xFFFFF800 )

#define TOM_CLUSTER_OFS           ( (uint32_t)0xC00 )     /* Cluster address offset */

#define TOM_CHAN_MASK             ( (uint32_t)0x7C0 )
#define TOM_DETERMINE_TGC1(x)     ( (x & TOM_CHAN_MASK) < TOM_CH8_THRESH ? 0 : TOM_TGC1_OFFSET )
#define TOM_CHAN_NUMBER(x)        ( ((x & TOM_CHAN_MASK)/TOM_CHAN_SIZE) - TOM_CHAN_GBL_ADJUST )
#define TOM_CHAN_LIMIT(y)         ( (y)< 8 ? (y) : (y-8) )    /* 16 channels (y) broken into two registers so only shift 7 max */

#define TOM_CHAN_SIZE             ( (uint32_t)0x40 )    /* (CH1_CTRL - CH0_CTRL) */

#define TOM_CHAN_GBL_ADJUST       ( (uint32_t)0 )       /* Channel number adjustment depending on GBL locations */
#define TOM_CH8_THRESH            ( (uint32_t)0x200 )
#define TOM_TGC1_OFFSET           ( (uint32_t)0x200 )
#define TOM_CTRL_MODULE_OFFSET    ( (uint32_t)0x30 )   

#define TOM_MODULE_SIZE           ( (uint32_t)0x800 )
#define TOM_MODULE_MASK           ( (uint32_t)0x3800 )
/*****************************************************************************/
/*  Address Definitions                                                      */
/*  Macros are provided to access registers from a chan ptr (CH_CTRL addr)   */
/*****************************************************************************/

/* determine the offset of the argument from the chan ptr or base addr       */
/* z = abs h/w address of desired channel register                           */
#define TOM_CH_DELTA(z)         ( z - ADDR_GTM_TOM0_CH0_CTRL )                         /* delta from ctrl reg (always positive)  */
#define TOM_GLB_DELTA(z)        ( z - (ADDR_GTM_TOM0_CH0_CTRL & TOM_BASE_ADDR_MASK) )  /* delta from module base addr (positive) */

/* TOM global regs:                                                          */
/* x = address of channel control register                                   */
/* First mask the argument to get the module base address,                   */
/* then add in the reg offset that is determined from TOM0 glb regs.         */
/* Finally convert the abs addr to a pointer                                 */
#define TOM_GLB_CTRL(x)         ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_GLB_CTRL)   + TOM_DETERMINE_TGC1(x) ) )
#define TOM_ACT_TB(x)           ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_ACT_TB)     + TOM_DETERMINE_TGC1(x) ) )
#define TOM_FUPD_CTRL(x)        ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_FUPD_CTRL)  + TOM_DETERMINE_TGC1(x) ) )
#define TOM_INT_TRIG(x)         ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_INT_TRIG)   + TOM_DETERMINE_TGC1(x) ) )

#define TOM_ENDIS_CTRL(x)       ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_ENDIS_CTRL) + TOM_DETERMINE_TGC1(x) ) )
#define TOM_ENDIS_STAT(x)       ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_ENDIS_STAT) + TOM_DETERMINE_TGC1(x) ) )
#define TOM_OUTEN_CTRL(x)       ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_OUTEN_CTRL) + TOM_DETERMINE_TGC1(x) ) )
#define TOM_OUTEN_STAT(x)       ( CT_PTR_CONV( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_OUTEN_STAT) + TOM_DETERMINE_TGC1(x) ) )

/* TOM channel regs:                                                         */
/* x = address of channel control register                                   */
/* Add the signed register offset to the channel pointer given in the arg.   */
/* The reg offset is determined from TOM0_CH0 registers.                     */
/* Finally convert the abs addr to a pointer                                 */
#define TOM_CH_CTRL(x)          ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_CTRL)) )
#define TOM_CH_SR0(x)           ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_SR0)) )
#define TOM_CH_SR1(x)           ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_SR1)) )
#define TOM_CH_CM0(x)           ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_CM0)) )
#define TOM_CH_CM1(x)           ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_CM1)) )
#define TOM_CH_CN0(x)           ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_CN0)) )
#define TOM_CH_STAT(x)          ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_STAT)) )
#define TOM_CH_IRQ_NOTIFY(x)    ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_IRQ_NOTIFY)) )
#define TOM_CH_IRQ_EN(x)        ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_IRQ_EN)) )
#define TOM_CH_IRQ_FORCINT(x)   ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_IRQ_FORCINT)) )
#define TOM_CH_IRQ_MODE(x)      ( CT_PTR_CONV((uint32_t)x+TOM_CH_DELTA(ADDR_GTM_TOM0_CH0_IRQ_MODE)) )

/* Macros to find MCS AEI master bus addresses for TOM channels*/
/* y is the channel number of the TOM instance.*/
#define  AEI_TOM_CH_CTRL(y)            (AEI_TOM_CH0_CTRL + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_SR0(y)             (AEI_TOM_CH0_SR0 + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_SR1(y)             (AEI_TOM_CH0_SR1 + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_CM0(y)             (AEI_TOM_CH0_CM0 + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_CM1(y)             (AEI_TOM_CH0_CM1 + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_CN0(y)             (AEI_TOM_CH0_CN0 + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_STAT(y)            (AEI_TOM_CH0_STAT + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_IRQ_NOTIFY(y)      (AEI_TOM_CH0_IRQ_NOTIFY + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_IRQ_EN(y)          (AEI_TOM_CH0_IRQ_EN + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_IRQ_FORCINT(y)     (AEI_TOM_CH0_IRQ_FORCINT + (y * TOM_CHAN_SIZE))
#define  AEI_TOM_CH_IRQ_MODE(y)        (AEI_TOM_CH0_IRQ_MODE + (y * TOM_CHAN_SIZE))

/* y is the TGC instance : Can take values 0 or 1 for TGC0 and TGC1 respectively */
#define  AEI_TOM_TGC_GLB_CTRL(y)       (AEI_TOM_TGC0_GLB_CTRL + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_ACT_TB(y)         (AEI_TOM_TGC0_ACT_TB + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_FUPD_CTRL(y)      (AEI_TOM_TGC0_FUPD_CTRL + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_INT_TRIG(y)       (AEI_TOM_TGC0_INT_TRIG + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_ENDIS_CTRL(y)     (AEI_TOM_TGC0_ENDIS_CTRL + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_ENDIS_STAT(y)     (AEI_TOM_TGC0_ENDIS_STAT + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_OUTEN_CTRL(y)     (AEI_TOM_TGC0_OUTEN_CTRL + (y * TOM_TGC1_OFFSET))
#define  AEI_TOM_TGC_OUTEN_STAT(y)     (AEI_TOM_TGC0_OUTEN_STAT + (y * TOM_TGC1_OFFSET))

/* Convert CPU address of Ch CTRL reg to an MCS cluster address, CTRL reg      */
#define TOM_CONV_CTRL_TO_CLUST(x)               ( ((uint32_t)x & ~TOM_BASE_ADDR_MASK) | TOM_CLUSTER_OFS )    

/* Reports the start address of the channel registers for the specified TOM    */
/* channel, in microprocessor core address space                               */
/* x = address of channel control register                                     */
#define TOM_CONV_CTRL_TO_START_ADDR(x)          ((uint32_t)x)

/* Reports the start address of the global registers for the specified TOM     */
/* channel, in microprocessor core address space.                              */
#define TOM_CONV_CTRL_TO_GBL_ADDR(x)            ( ((uint32_t)x & TOM_BASE_ADDR_MASK)+ TOM_GLB_DELTA(ADDR_GTM_TOM0_TGC0_GLB_CTRL) + TOM_DETERMINE_TGC1(x) )

/* Macros to report Ctrl Address from the Ch start address                     */
/* y = start address of TOM channel configuration registers.                   */

#define TOM_CONV_START_TO_CTRL_ADDR(y)         ((uint32_t)y)

/* x = address of channel control register                                   */
#define TOM_NUM(x)                             ((x & TOM_MODULE_MASK)/TOM_MODULE_SIZE)
/*****************************************************************************/
/*  Generic Macros                                                           */
/*****************************************************************************/

#define TOM_Enable_Output(tom_chan_addr, tom_chan )   ( TOM_OUTEN_STAT(tom_chan_addr) = TOM_OUTEN_EN_CH0  << (2*TOM_CHAN_LIMIT(tom_chan)) )  /* not effected by reset */
#define TOM_Disable_Output( tom_chan_addr, tom_chan ) ( TOM_OUTEN_STAT(tom_chan_addr) = TOM_OUTEN_DIS_CH0 << (2*TOM_CHAN_LIMIT(tom_chan)) )  /* not effected by reset */

#define TOM_Enable_Chan( tom_chan_addr, tom_chan )    ( TOM_ENDIS_STAT(tom_chan_addr) = TOM_ENDIS_EN_CH0  << (2*TOM_CHAN_LIMIT(tom_chan)) )  /* not effected by reset */
#define TOM_Disable_Chan( tom_chan_addr, tom_chan )   ( TOM_ENDIS_STAT(tom_chan_addr) = TOM_ENDIS_DIS_CH0 << (2*TOM_CHAN_LIMIT(tom_chan)) )  /* not effected by reset */

#define TOM_Update_Enable( tom_chan_addr, tom_chan )  ( TOM_GLB_CTRL(tom_chan_addr) = TOM_UPEN_EN_CH0  << (2*TOM_CHAN_LIMIT(tom_chan)) ) /* enable updates at CN0 resets  */
#define TOM_Update_Disable( tom_chan_addr, tom_chan ) ( TOM_GLB_CTRL(tom_chan_addr) = TOM_UPEN_DIS_CH0 << (2*TOM_CHAN_LIMIT(tom_chan)) ) /* disable updates at CN0 resets */

#define TOM_Force_Update_En( tom_chan_addr, tom_chan )  ( TOM_FUPD_CTRL(tom_chan_addr) = GTM_TOM_CH_FUPD_ENABLE  << (2*TOM_CHAN_LIMIT(tom_chan)) ) /* enable forced update  */
#define TOM_Force_Update_Dis( tom_chan_addr, tom_chan ) ( TOM_FUPD_CTRL(tom_chan_addr) = GTM_TOM_CH_FUPD_DISABLE << (2*TOM_CHAN_LIMIT(tom_chan)) ) /* disable forced update */

#define TOM_Reset_Chan( tom_chan_addr, tom_chan )   ( TOM_GLB_CTRL(tom_chan_addr) = TOM_RST_CH0 << (TOM_CHAN_LIMIT(tom_chan)) )   /* this bit is auto-cleared */

#define TOM_Chan_Conv_Sel( tom_chan )   ( GTM_TOM_CH_ENABLE << (2*TOM_CHAN_LIMIT(tom_chan)) )

#define TOM_En_CCU0_IRQ( tom_chan_addr )   ( TOM_CH_IRQ_EN(tom_chan_addr) = TOM_IRQ_CCU0_SET )
#define TOM_En_CCU1_IRQ( tom_chan_addr )   ( TOM_CH_IRQ_EN(tom_chan_addr) = TOM_IRQ_CCU1_SET )
#define TOM_En_Both_IRQ( tom_chan_addr )   ( TOM_CH_IRQ_EN(tom_chan_addr) = TOM_IRQ_BOTH_SET )
#define TOM_Dis_IRQ( tom_chan_addr )       ( TOM_CH_IRQ_EN(tom_chan_addr) = 0 )

/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ----------------- TOM[i]_TGC0_GLB_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   UPEN_CTRL7   :2; // [31:30] TOM channel 7 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL6   :2; // [29:28] TOM channel 6 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL5   :2; // [27:26] TOM channel 5 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL4   :2; // [25:24] TOM channel 4 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL3   :2; // [23:22] TOM channel 3 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL2   :2; // [21:20] TOM channel 2 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL1   :2; // [19:18] TOM channel 1 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL0   :2; // [17:16] TOM channel 0 enable update of register CM0, CM1 and CLK_SRC_STAT from SR0, SR1 and CLK_SRC
      bitfield32_t   RST_CH7      :1; // [15] Software reset of channel 7
      bitfield32_t   RST_CH6      :1; // [14] Software reset of channel 6
      bitfield32_t   RST_CH5      :1; // [13] Software reset of channel 5
      bitfield32_t   RST_CH4      :1; // [12] Software reset of channel 4
      bitfield32_t   RST_CH3      :1; // [11] Software reset of channel 3
      bitfield32_t   RST_CH2      :1; // [10] Software reset of channel 2
      bitfield32_t   RST_CH1      :1; // [9] Software reset of channel 1
      bitfield32_t   RST_CH0      :1; // [8] Software reset of channel 0
      bitfield32_t   Reserved     :7; // [7:1]
      bitfield32_t   HOST_TRIG    :1; // [0] Trigger request signal (see TGC) to update the register ENDIS_STAT and OUTEN_STAT
#else/* little endian by default */
      bitfield32_t   HOST_TRIG    :1; // [0] Trigger request signal (see TGC) to update the register ENDIS_STAT and OUTEN_STAT
      bitfield32_t   Reserved     :7; // [7:1]
      bitfield32_t   RST_CH0      :1; // [8] Software reset of channel 0
      bitfield32_t   RST_CH1      :1; // [9] Software reset of channel 1
      bitfield32_t   RST_CH2      :1; // [10] Software reset of channel 2
      bitfield32_t   RST_CH3      :1; // [11] Software reset of channel 3
      bitfield32_t   RST_CH4      :1; // [12] Software reset of channel 4
      bitfield32_t   RST_CH5      :1; // [13] Software reset of channel 5
      bitfield32_t   RST_CH6      :1; // [14] Software reset of channel 6
      bitfield32_t   RST_CH7      :1; // [15] Software reset of channel 7
      bitfield32_t   UPEN_CTRL0   :2; // [17:16] TOM channel 0 enable update of register CM0, CM1 and CLK_SRC_STAT from SR0, SR1 and CLK_SRC
      bitfield32_t   UPEN_CTRL1   :2; // [19:18] TOM channel 1 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL2   :2; // [21:20] TOM channel 2 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL3   :2; // [23:22] TOM channel 3 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL4   :2; // [25:24] TOM channel 4 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL5   :2; // [27:26] TOM channel 5 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL6   :2; // [29:28] TOM channel 6 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL7   :2; // [31:30] TOM channel 7 enable update of register CM0, CM1 and CLK_SRC_STAT
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC0_GLB_CTRL_T;

#define TOM_HOST_TRIG             ( (uint32_t)1 )
#define TOM_UPEN_DIS_CH0          ( (uint32_t)0x00010000 )
#define TOM_UPEN_EN_CH0           ( (uint32_t)0x00020000 )
#define TOM_RST_CH0               ( (uint32_t)0x00000100 )


/* ----------------- TOM[i]_TGC1_GLB_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   UPEN_CTRL15  :2; // [31:30] TOM channel 15 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL14  :2; // [29:28] TOM channel 14 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL13  :2; // [27:26] TOM channel 13 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL12  :2; // [25:24] TOM channel 12 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL11  :2; // [23:22] TOM channel 11 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL10  :2; // [21:20] TOM channel 10 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL9   :2; // [19:18] TOM channel 9 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL8   :2; // [17:16] TOM channel 8 enable update of register CM0, CM1 and CLK_SRC_STAT from SR0, SR1 and CLK_SRC
      bitfield32_t   RST_CH15     :1; // [15] Software reset of channel 15
      bitfield32_t   RST_CH14     :1; // [14] Software reset of channel 14
      bitfield32_t   RST_CH13     :1; // [13] Software reset of channel 13
      bitfield32_t   RST_CH12     :1; // [12] Software reset of channel 12
      bitfield32_t   RST_CH11     :1; // [11] Software reset of channel 11
      bitfield32_t   RST_CH10     :1; // [10] Software reset of channel 10
      bitfield32_t   RST_CH9      :1; // [9] Software reset of channel 9
      bitfield32_t   RST_CH8      :1; // [8] Software reset of channel 8
      bitfield32_t   Reserved     :7; // [7:1]
      bitfield32_t   HOST_TRIG    :1; // [0] Trigger request signal (see TGC) to update the register ENDIS_STAT and OUTEN_STAT
#else/* little endian by default */
      bitfield32_t   HOST_TRIG    :1; // [0] Trigger request signal (see TGC) to update the register ENDIS_STAT and OUTEN_STAT
      bitfield32_t   Reserved     :7; // [7:1]
      bitfield32_t   RST_CH8      :1; // [8] Software reset of channel 8
      bitfield32_t   RST_CH9      :1; // [9] Software reset of channel 9
      bitfield32_t   RST_CH10     :1; // [10] Software reset of channel 10
      bitfield32_t   RST_CH11     :1; // [11] Software reset of channel 11
      bitfield32_t   RST_CH12     :1; // [12] Software reset of channel 12
      bitfield32_t   RST_CH13     :1; // [13] Software reset of channel 13
      bitfield32_t   RST_CH14     :1; // [14] Software reset of channel 14
      bitfield32_t   RST_CH15     :1; // [15] Software reset of channel 15
      bitfield32_t   UPEN_CTRL8   :2; // [17:16] TOM channel 8 enable update of register CM0, CM1 and CLK_SRC_STAT from SR0, SR1 and CLK_SRC
      bitfield32_t   UPEN_CTRL9   :2; // [19:18] TOM channel 9 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL10  :2; // [21:20] TOM channel 10 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL11  :2; // [23:22] TOM channel 11 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL12  :2; // [25:24] TOM channel 12 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL13  :2; // [27:26] TOM channel 13 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL14  :2; // [29:28] TOM channel 14 enable update of register CM0, CM1 and CLK_SRC_STAT
      bitfield32_t   UPEN_CTRL15  :2; // [31:30] TOM channel 15 enable update of register CM0, CM1 and CLK_SRC_STAT
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC1_GLB_CTRL_T;

/* UPEN_CTRLx - Enable or disable update of CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR */
typedef enum
{
   GTM_TOM_CH_UPDATE_DISABLE = 1,  /* 1 = channel update disabled */
   GTM_TOM_CH_UPDATE_ENABLE        /* 2 = channel update enabled  */
}  GTM_TOM_UPEN_CTRL_T;

/* ----------------- TOM[i]_TGC0_ENDIS_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;  // [31:16]
      bitfield32_t   ENDIS_CTRL7   :2;   // [15:14] TOM channel 7 enable/disable update value
      bitfield32_t   ENDIS_CTRL6   :2;   // [13:12] TOM channel 6 enable/disable update value
      bitfield32_t   ENDIS_CTRL5   :2;   // [11:10] TOM channel 5 enable/disable update value
      bitfield32_t   ENDIS_CTRL4   :2;   // [9:8]   TOM channel 4 enable/disable update value
      bitfield32_t   ENDIS_CTRL3   :2;   // [7:6]   TOM channel 3 enable/disable update value
      bitfield32_t   ENDIS_CTRL2   :2;   // [5:4]   TOM channel 2 enable/disable update value
      bitfield32_t   ENDIS_CTRL1   :2;   // [3:2]   TOM channel 1 enable/disable update value
      bitfield32_t   ENDIS_CTRL0   :2;   // [1:0]   TOM channel 0 enable/disable update value
#else/* little endian by default */
      bitfield32_t   ENDIS_CTRL0   :2;   // [1:0]   TOM channel 0 enable/disable update value
      bitfield32_t   ENDIS_CTRL1   :2;   // [3:2]   TOM channel 1 enable/disable update value
      bitfield32_t   ENDIS_CTRL2   :2;   // [5:4]   TOM channel 2 enable/disable update value
      bitfield32_t   ENDIS_CTRL3   :2;   // [7:6]   TOM channel 3 enable/disable update value
      bitfield32_t   ENDIS_CTRL4   :2;   // [9:8]   TOM channel 4 enable/disable update value
      bitfield32_t   ENDIS_CTRL5   :2;   // [11:10] TOM channel 5 enable/disable update value
      bitfield32_t   ENDIS_CTRL6   :2;   // [13:12] TOM channel 6 enable/disable update value
      bitfield32_t   ENDIS_CTRL7   :2;   // [15:14] TOM channel 7 enable/disable update value
      bitfield32_t   Reserved      :16;  // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC0_ENDIS_CTRL_T;

/* ----------------- TOM[i]_TGC1_ENDIS_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;  // [31:16]
      bitfield32_t   ENDIS_CTRL15  :2;   // [15:14] TOM channel 15 enable/disable update value
      bitfield32_t   ENDIS_CTRL14  :2;   // [13:12] TOM channel 14 enable/disable update value
      bitfield32_t   ENDIS_CTRL13  :2;   // [11:10] TOM channel 13 enable/disable update value
      bitfield32_t   ENDIS_CTRL12  :2;   // [9:8]   TOM channel 12 enable/disable update value
      bitfield32_t   ENDIS_CTRL11  :2;   // [7:6]   TOM channel 11 enable/disable update value
      bitfield32_t   ENDIS_CTRL10  :2;   // [5:4]   TOM channel 10 enable/disable update value
      bitfield32_t   ENDIS_CTRL9   :2;   // [3:2]   TOM channel 9 enable/disable update value
      bitfield32_t   ENDIS_CTRL8   :2;   // [1:0]   TOM channel 8 enable/disable update value
#else/* little endian by default */
      bitfield32_t   ENDIS_CTRL8   :2;   // [1:0]   TOM channel 8 enable/disable update value
      bitfield32_t   ENDIS_CTRL9   :2;   // [3:2]   TOM channel 9 enable/disable update value
      bitfield32_t   ENDIS_CTRL10  :2;   // [5:4]   TOM channel 10 enable/disable update value
      bitfield32_t   ENDIS_CTRL11  :2;   // [7:6]   TOM channel 11 enable/disable update value
      bitfield32_t   ENDIS_CTRL12  :2;   // [9:8]   TOM channel 12 enable/disable update value
      bitfield32_t   ENDIS_CTRL13  :2;   // [11:10] TOM channel 13 enable/disable update value
      bitfield32_t   ENDIS_CTRL14  :2;   // [13:12] TOM channel 14 enable/disable update value
      bitfield32_t   ENDIS_CTRL15  :2;   // [15:14] TOM channel 15 enable/disable update value
      bitfield32_t   Reserved      :16;  // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC1_ENDIS_CTRL_T;

/* ENDIS_CTRLx - Enable or disable update of TOM Ch on update trigger */
typedef enum
{
   GTM_TOM_CH_DISABLED_ON_TRIG = 1,  /* 1 = disable channel on update trigger */
   GTM_TOM_CH_ENABLED_ON_TRIG        /* 2 = enable channel on update trigger  */
}  GTM_TOM_ENDIS_CTRL_T;

#define TOM_ENDIS_DIS_CH0         ( (uint32_t)0x00000001 )     /* disable channel on an update trigger */
#define TOM_ENDIS_EN_CH0          ( (uint32_t)0x00000002 )     /* enable channel on an update trigger  */

/* ----------------- TOM[i]_TGC0_ENDIS_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;  // [31:16]
      bitfield32_t   ENDIS_STAT7   :2;   // [15:14] TOM channel 7 enable/disable 
      bitfield32_t   ENDIS_STAT6   :2;   // [13:12] TOM channel 6 enable/disable 
      bitfield32_t   ENDIS_STAT5   :2;   // [11:10] TOM channel 5 enable/disable 
      bitfield32_t   ENDIS_STAT4   :2;   // [9:8]   TOM channel 4 enable/disable 
      bitfield32_t   ENDIS_STAT3   :2;   // [7:6]   TOM channel 3 enable/disable 
      bitfield32_t   ENDIS_STAT2   :2;   // [5:4]   TOM channel 2 enable/disable 
      bitfield32_t   ENDIS_STAT1   :2;   // [3:2]   TOM channel 1 enable/disable 
      bitfield32_t   ENDIS_STAT0   :2;   // [1:0]   TOM channel 0 enable/disable 
#else/* little endian by default */
      bitfield32_t   ENDIS_STAT0   :2;   // [1:0]   TOM channel 0 enable/disable 
      bitfield32_t   ENDIS_STAT1   :2;   // [3:2]   TOM channel 1 enable/disable 
      bitfield32_t   ENDIS_STAT2   :2;   // [5:4]   TOM channel 2 enable/disable 
      bitfield32_t   ENDIS_STAT3   :2;   // [7:6]   TOM channel 3 enable/disable 
      bitfield32_t   ENDIS_STAT4   :2;   // [9:8]   TOM channel 4 enable/disable 
      bitfield32_t   ENDIS_STAT5   :2;   // [11:10] TOM channel 5 enable/disable 
      bitfield32_t   ENDIS_STAT6   :2;   // [13:12] TOM channel 6 enable/disable 
      bitfield32_t   ENDIS_STAT7   :2;   // [15:14] TOM channel 7 enable/disable 
      bitfield32_t   Reserved      :16;  // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC0_ENDIS_STAT_T;

/* ----------------- TOM[i]_TGC1_ENDIS_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;  // [31:16]
      bitfield32_t   ENDIS_STAT15  :2;   // [15:14] TOM channel 15 enable/disable 
      bitfield32_t   ENDIS_STAT14  :2;   // [13:12] TOM channel 14 enable/disable 
      bitfield32_t   ENDIS_STAT13  :2;   // [11:10] TOM channel 13 enable/disable 
      bitfield32_t   ENDIS_STAT12  :2;   // [9:8]   TOM channel 12 enable/disable 
      bitfield32_t   ENDIS_STAT11  :2;   // [7:6]   TOM channel 11 enable/disable 
      bitfield32_t   ENDIS_STAT10  :2;   // [5:4]   TOM channel 10 enable/disable 
      bitfield32_t   ENDIS_STAT9   :2;   // [3:2]   TOM channel 9 enable/disable 
      bitfield32_t   ENDIS_STAT8   :2;   // [1:0]   TOM channel 8 enable/disable 
#else/* little endian by default */
      bitfield32_t   ENDIS_STAT8   :2;   // [1:0]   TOM channel 8 enable/disable 
      bitfield32_t   ENDIS_STAT9   :2;   // [3:2]   TOM channel 9 enable/disable 
      bitfield32_t   ENDIS_STAT10  :2;   // [5:4]   TOM channel 10 enable/disable 
      bitfield32_t   ENDIS_STAT11  :2;   // [7:6]   TOM channel 11 enable/disable 
      bitfield32_t   ENDIS_STAT12  :2;   // [9:8]   TOM channel 12 enable/disable 
      bitfield32_t   ENDIS_STAT13  :2;   // [11:10] TOM channel 13 enable/disable 
      bitfield32_t   ENDIS_STAT14  :2;   // [13:12] TOM channel 14 enable/disable 
      bitfield32_t   ENDIS_STAT15  :2;   // [15:14] TOM channel 15 enable/disable 
      bitfield32_t   Reserved      :16;  // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC1_ENDIS_STAT_T;

/* ENDIS_STATx - Enable or disable TOM Channel */
typedef enum
{
   GTM_TOM_CH_STAT_IS_DISABLED,   /* 0 = Write is don't care, read = channel is disabled */
   GTM_TOM_CH_STAT_DISABLE,       /* 1 = disable channel */
   GTM_TOM_CH_STAT_ENABLE,        /* 2 = enable channel  */
   GTM_TOM_CH_STAT_IS_ENABLED     /* 3 = Write is don't care, read = channel is enabled */
}  GTM_TOM_ENDIS_STAT_T;

/* ----------------- TOM[i]_TGC[n]_ACT_TB Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :5;   // [31:27]
      bitfield32_t   TBU_SEL    :2;   // [26:25] Selection of time base used for comparison
      bitfield32_t   TB_TRIG    :1;   // [24]    Set trigger request
      bitfield32_t   ACT_TB     :24;  // [23:0]  Signed compare value
#else/* little endian by default */
      bitfield32_t   ACT_TB     :24;  // [23:0]  Signed compare value
      bitfield32_t   TB_TRIG    :1;   // [24]    Set trigger request
      bitfield32_t   TBU_SEL    :2;   // [26:25] Selection of time base used for comparison
      bitfield32_t   Reserved   :5;   // [31:27]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_TGC_ACT_TB_T;

/* TBU_SEL - selection of time base used for comparison */
typedef enum
{
   GTM_TOM_SELECT_TBU_TS0,      /* 0 = TS0 is selected as time base for comparison */
   GTM_TOM_SELECT_TBU_TS1,      /* 1 = TS1 is selected as time base for comparison */
   GTM_TOM_SELECT_TBU_TS2,      /* 2 = TS2 is selected as time base for comparison */
   GTM_TOM_SELECT_TBU_TS0_ALSO  /* 3 = TS0 is selected as time base for comparison */
}  GTM_TOM_TBU_SELECT_T;

/* ----------------- TOM[i]_TGC0_OUTEN_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;   // [31:16]
      bitfield32_t   OUTEN_CTRL7   :2;    // [15:14] Output TOM_OUT(7) enable/disable update value
      bitfield32_t   OUTEN_CTRL6   :2;    // [13:12] Output TOM_OUT(6) enable/disable update value
      bitfield32_t   OUTEN_CTRL5   :2;    // [11:10] Output TOM_OUT(5) enable/disable update value
      bitfield32_t   OUTEN_CTRL4   :2;    // [9:8]   Output TOM_OUT(4) enable/disable update value
      bitfield32_t   OUTEN_CTRL3   :2;    // [7:6]   Output TOM_OUT(3) enable/disable update value
      bitfield32_t   OUTEN_CTRL2   :2;    // [5:4]   Output TOM_OUT(2) enable/disable update value
      bitfield32_t   OUTEN_CTRL1   :2;    // [3:2]   Output TOM_OUT(1)enable/disable update value
      bitfield32_t   OUTEN_CTRL0   :2;    // [1:0]   Output TOM_OUT(0) enable/disable update value
#else/* little endian by default */
      bitfield32_t   OUTEN_CTRL0   :2;    // [1:0]   Output TOM_OUT(0) enable/disable update value
      bitfield32_t   OUTEN_CTRL1   :2;    // [3:2]   Output TOM_OUT(1)enable/disable update value
      bitfield32_t   OUTEN_CTRL2   :2;    // [5:4]   Output TOM_OUT(2) enable/disable update value
      bitfield32_t   OUTEN_CTRL3   :2;    // [7:6]   Output TOM_OUT(3) enable/disable update value
      bitfield32_t   OUTEN_CTRL4   :2;    // [9:8]   Output TOM_OUT(4) enable/disable update value
      bitfield32_t   OUTEN_CTRL5   :2;    // [11:10] Output TOM_OUT(5) enable/disable update value
      bitfield32_t   OUTEN_CTRL6   :2;    // [13:12] Output TOM_OUT(6) enable/disable update value
      bitfield32_t   OUTEN_CTRL7   :2;    // [15:14] Output TOM_OUT(7) enable/disable update value
      bitfield32_t   Reserved      :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC0_OUTEN_CTRL_T;

/* ----------------- TOM[i]_TGC1_OUTEN_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;   // [31:16]
      bitfield32_t   OUTEN_CTRL15  :2;    // [15:14] Output TOM_OUT(15) enable/disable update value
      bitfield32_t   OUTEN_CTRL14  :2;    // [13:12] Output TOM_OUT(14) enable/disable update value
      bitfield32_t   OUTEN_CTRL13  :2;    // [11:10] Output TOM_OUT(13) enable/disable update value
      bitfield32_t   OUTEN_CTRL12  :2;    // [9:8]   Output TOM_OUT(12) enable/disable update value
      bitfield32_t   OUTEN_CTRL11  :2;    // [7:6]   Output TOM_OUT(11) enable/disable update value
      bitfield32_t   OUTEN_CTRL10  :2;    // [5:4]   Output TOM_OUT(10) enable/disable update value
      bitfield32_t   OUTEN_CTRL9   :2;    // [3:2]   Output TOM_OUT(9)  enable/disable update value
      bitfield32_t   OUTEN_CTRL8   :2;    // [1:0]   Output TOM_OUT(8)  enable/disable update value
#else/* little endian by default */
      bitfield32_t   OUTEN_CTRL8   :2;    // [1:0]   Output TOM_OUT(8)  enable/disable update value
      bitfield32_t   OUTEN_CTRL9   :2;    // [3:2]   Output TOM_OUT(9)  enable/disable update value
      bitfield32_t   OUTEN_CTRL10  :2;    // [5:4]   Output TOM_OUT(10) enable/disable update value
      bitfield32_t   OUTEN_CTRL11  :2;    // [7:6]   Output TOM_OUT(11) enable/disable update value
      bitfield32_t   OUTEN_CTRL12  :2;    // [9:8]   Output TOM_OUT(12) enable/disable update value
      bitfield32_t   OUTEN_CTRL13  :2;    // [11:10] Output TOM_OUT(13) enable/disable update value
      bitfield32_t   OUTEN_CTRL14  :2;    // [13:12] Output TOM_OUT(14) enable/disable update value
      bitfield32_t   OUTEN_CTRL15  :2;    // [15:14] Output TOM_OUT(15) enable/disable update value
      bitfield32_t   Reserved      :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC1_OUTEN_CTRL_T;

/* OUTEN_CTRLx - Enable or disable TOM Channel ouput on update trigger */
typedef enum
{
   GTM_TOM_CH_OUT_DISABLE_ON_TRIG = 1,   /* 1 = disable channel ouput on update trigger */
   GTM_TOM_CH_OUT_ENABLE_ON_TRIG         /* 2 = enable channel output on update trigger  */
}  GTM_TOM_OUTEN_CTRL_T;

#define TOM_OUTEN_DIS_CH0         ( (uint32_t)0x00000001 )     /* disable channel output on an update trigger */
#define TOM_OUTEN_EN_CH0          ( (uint32_t)0x00000002 )     /* enable channel output on an update trigger  */

/* ----------------- TOM[i]_TGC0_OUTEN_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;   // [31:16]
      bitfield32_t   OUTEN_STAT7   :2;    // [15:14] Control/status of output TOM_OUT(7)
      bitfield32_t   OUTEN_STAT6   :2;    // [13:12] Control/status of output TOM_OUT(6)
      bitfield32_t   OUTEN_STAT5   :2;    // [11:10] Control/status of output TOM_OUT(5)
      bitfield32_t   OUTEN_STAT4   :2;    // [9:8]   Control/status of output TOM_OUT(4)
      bitfield32_t   OUTEN_STAT3   :2;    // [7:6]   Control/status of output TOM_OUT(3)
      bitfield32_t   OUTEN_STAT2   :2;    // [5:4]   Control/status of output TOM_OUT(2)
      bitfield32_t   OUTEN_STAT1   :2;    // [3:2]   Control/status of output TOM_OUT(1)
      bitfield32_t   OUTEN_STAT0   :2;    // [1:0]   Control/status of output TOM_OUT(0)
#else/* little endian by default */
      bitfield32_t   OUTEN_STAT0   :2;    // [1:0]   Control/status of output TOM_OUT(0)
      bitfield32_t   OUTEN_STAT1   :2;    // [3:2]   Control/status of output TOM_OUT(1)
      bitfield32_t   OUTEN_STAT2   :2;    // [5:4]   Control/status of output TOM_OUT(2)
      bitfield32_t   OUTEN_STAT3   :2;    // [7:6]   Control/status of output TOM_OUT(3)
      bitfield32_t   OUTEN_STAT4   :2;    // [9:8]   Control/status of output TOM_OUT(4)
      bitfield32_t   OUTEN_STAT5   :2;    // [11:10] Control/status of output TOM_OUT(5)
      bitfield32_t   OUTEN_STAT6   :2;    // [13:12] Control/status of output TOM_OUT(6)
      bitfield32_t   OUTEN_STAT7   :2;    // [15:14] Control/status of output TOM_OUT(7)
      bitfield32_t   Reserved      :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC0_OUTEN_STAT_T;

/* ----------------- TOM[i]_TGC1_OUTEN_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;   // [31:16]
      bitfield32_t   OUTEN_STAT15  :2;    // [15:14] Control/status of output TOM_OUT(15)
      bitfield32_t   OUTEN_STAT14  :2;    // [13:12] Control/status of output TOM_OUT(14)
      bitfield32_t   OUTEN_STAT13  :2;    // [11:10] Control/status of output TOM_OUT(13)
      bitfield32_t   OUTEN_STAT12  :2;    // [9:8]   Control/status of output TOM_OUT(12)
      bitfield32_t   OUTEN_STAT11  :2;    // [7:6]   Control/status of output TOM_OUT(11)
      bitfield32_t   OUTEN_STAT10  :2;    // [5:4]   Control/status of output TOM_OUT(10)
      bitfield32_t   OUTEN_STAT9   :2;    // [3:2]   Control/status of output TOM_OUT(9)
      bitfield32_t   OUTEN_STAT8   :2;    // [1:0]   Control/status of output TOM_OUT(8)
#else/* little endian by default */
      bitfield32_t   OUTEN_STAT8   :2;    // [1:0]   Control/status of output TOM_OUT(8)
      bitfield32_t   OUTEN_STAT9   :2;    // [3:2]   Control/status of output TOM_OUT(9)
      bitfield32_t   OUTEN_STAT10  :2;    // [5:4]   Control/status of output TOM_OUT(10)
      bitfield32_t   OUTEN_STAT11  :2;    // [7:6]   Control/status of output TOM_OUT(11)
      bitfield32_t   OUTEN_STAT12  :2;    // [9:8]   Control/status of output TOM_OUT(12)
      bitfield32_t   OUTEN_STAT13  :2;    // [11:10] Control/status of output TOM_OUT(13)
      bitfield32_t   OUTEN_STAT14  :2;    // [13:12] Control/status of output TOM_OUT(14)
      bitfield32_t   OUTEN_STAT15  :2;    // [15:14] Control/status of output TOM_OUT(15)
      bitfield32_t   Reserved      :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC1_OUTEN_STAT_T;

/* OUTEN_STATx - Enable or disable TOM Channel ouput */
typedef enum
{

   GTM_TOM_CH_OUT_IS_DISABLED = 0,   /* 0 = Write is don't care, read = channel ouput is disabled */
   GTM_TOMCHOUT_DISABLE,       /* 1 = disable channel ouput */
   GTM_TOMCHOUT_ENABLE,        /* 2 = enable channel ouput  */
   GTM_TOM_CH_OUT_IS_ENABLED     /* 3 = Write is don't care, read = channel ouput is enabled */
}  GTM_TOM_OUTEN_STAT_T;

/* ----------------- TOM[i]_TGC0_FUPD_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   RSTCN0_CH7   :2;   // [31:30] Reset CN0 of channel 7 on force update event
      bitfield32_t   RSTCN0_CH6   :2;   // [29:28] Reset CN0 of channel 6 on force update event
      bitfield32_t   RSTCN0_CH5   :2;   // [27:26] Reset CN0 of channel 5 on force update event
      bitfield32_t   RSTCN0_CH4   :2;   // [25:24] Reset CN0 of channel 4 on force update event
      bitfield32_t   RSTCN0_CH3   :2;   // [23:22] Reset CN0 of channel 3 on force update event
      bitfield32_t   RSTCN0_CH2   :2;   // [21:20] Reset CN0 of channel 2 on force update event
      bitfield32_t   RSTCN0_CH1   :2;   // [19:18] Reset CN0 of channel 1 on force update event
      bitfield32_t   RSTCN0_CH0   :2;   // [17:16] Reset CN0 of channel 0 on force update event
      bitfield32_t   FUPD_CTRL7   :2;   // [15:14] Force update of TOM channel 7 operation registers
      bitfield32_t   FUPD_CTRL6   :2;   // [13:12] Force update of TOM channel 6 operation registers
      bitfield32_t   FUPD_CTRL5   :2;   // [11:10] Force update of TOM channel 5 operation registers
      bitfield32_t   FUPD_CTRL4   :2;   // [9:8]   Force update of TOM channel 4 operation registers
      bitfield32_t   FUPD_CTRL3   :2;   // [7:6]   Force update of TOM channel 3 operation registers
      bitfield32_t   FUPD_CTRL2   :2;   // [5:4]   Force update of TOM channel 2 operation registers
      bitfield32_t   FUPD_CTRL1   :2;   // [3:2]   Force update of TOM channel 1 operation registers
      bitfield32_t   FUPD_CTRL0   :2;   // [1:0]   Force update of TOM channel 0 operation registers
#else/* little endian by default */
      bitfield32_t   FUPD_CTRL0   :2;   // [1:0]   Force update of TOM channel 0 operation registers
      bitfield32_t   FUPD_CTRL1   :2;   // [3:2]   Force update of TOM channel 1 operation registers
      bitfield32_t   FUPD_CTRL2   :2;   // [5:4]   Force update of TOM channel 2 operation registers
      bitfield32_t   FUPD_CTRL3   :2;   // [7:6]   Force update of TOM channel 3 operation registers
      bitfield32_t   FUPD_CTRL4   :2;   // [9:8]   Force update of TOM channel 4 operation registers
      bitfield32_t   FUPD_CTRL5   :2;   // [11:10] Force update of TOM channel 5 operation registers
      bitfield32_t   FUPD_CTRL6   :2;   // [13:12] Force update of TOM channel 6 operation registers
      bitfield32_t   FUPD_CTRL7   :2;   // [15:14] Force update of TOM channel 7 operation registers
      bitfield32_t   RSTCN0_CH0   :2;   // [17:16] Reset CN0 of channel 0 on force update event
      bitfield32_t   RSTCN0_CH1   :2;   // [19:18] Reset CN0 of channel 1 on force update event
      bitfield32_t   RSTCN0_CH2   :2;   // [21:20] Reset CN0 of channel 2 on force update event
      bitfield32_t   RSTCN0_CH3   :2;   // [23:22] Reset CN0 of channel 3 on force update event
      bitfield32_t   RSTCN0_CH4   :2;   // [25:24] Reset CN0 of channel 4 on force update event
      bitfield32_t   RSTCN0_CH5   :2;   // [27:26] Reset CN0 of channel 5 on force update event
      bitfield32_t   RSTCN0_CH6   :2;   // [29:28] Reset CN0 of channel 6 on force update event
      bitfield32_t   RSTCN0_CH7   :2;   // [31:30] Reset CN0 of channel 7 on force update event
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC0_FUPD_CTRL_T;

/* ----------------- TOM[i]_TGC1_FUPD_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   RSTCN0_CH15  :2;   // [31:30] Reset CN0 of ch 15 on force update event
      bitfield32_t   RSTCN0_CH14  :2;   // [29:28] Reset CN0 of ch 14 on force update event
      bitfield32_t   RSTCN0_CH13  :2;   // [27:26] Reset CN0 of ch 13 on force update event
      bitfield32_t   RSTCN0_CH12  :2;   // [25:24] Reset CN0 of ch 12 on force update event
      bitfield32_t   RSTCN0_CH11  :2;   // [23:22] Reset CN0 of ch 11 on force update event
      bitfield32_t   RSTCN0_CH10  :2;   // [21:20] Reset CN0 of ch 10 on force update event
      bitfield32_t   RSTCN0_CH9   :2;   // [19:18] Reset CN0 of ch 9 on force update event
      bitfield32_t   RSTCN0_CH8   :2;   // [17:16] Reset CN0 of ch 8 on force update event
      bitfield32_t   FUPD_CTRL15  :2;   // [15:14] Force update of TOM ch 15 operation registers
      bitfield32_t   FUPD_CTRL14  :2;   // [13:12] Force update of TOM ch 14 operation registers
      bitfield32_t   FUPD_CTRL13  :2;   // [11:10] Force update of TOM ch 13 operation registers
      bitfield32_t   FUPD_CTRL12  :2;   // [9:8]   Force update of TOM ch 12 operation registers
      bitfield32_t   FUPD_CTRL11  :2;   // [7:6]   Force update of TOM ch 11 operation registers
      bitfield32_t   FUPD_CTRL10  :2;   // [5:4]   Force update of TOM ch 10 operation registers
      bitfield32_t   FUPD_CTRL9   :2;   // [3:2]   Force update of TOM ch 9 operation registers
      bitfield32_t   FUPD_CTRL8   :2;   // [1:0]   Force update of TOM ch 8 operation registers
#else/* little endian by default */
      bitfield32_t   FUPD_CTRL8   :2;   // [1:0]   Force update of TOM ch 8 operation registers
      bitfield32_t   FUPD_CTRL9   :2;   // [3:2]   Force update of TOM ch 9 operation registers
      bitfield32_t   FUPD_CTRL10  :2;   // [5:4]   Force update of TOM ch 10 operation registers
      bitfield32_t   FUPD_CTRL11  :2;   // [7:6]   Force update of TOM ch 11 operation registers
      bitfield32_t   FUPD_CTRL12  :2;   // [9:8]   Force update of TOM ch 12 operation registers
      bitfield32_t   FUPD_CTRL13  :2;   // [11:10] Force update of TOM ch 13 operation registers
      bitfield32_t   FUPD_CTRL14  :2;   // [13:12] Force update of TOM ch 14 operation registers
      bitfield32_t   FUPD_CTRL15  :2;   // [15:14] Force update of TOM ch 15 operation registers
      bitfield32_t   RSTCN0_CH8   :2;   // [17:16] Reset CN0 of ch 8 on force update event
      bitfield32_t   RSTCN0_CH9   :2;   // [19:18] Reset CN0 of ch 9 on force update event
      bitfield32_t   RSTCN0_CH10  :2;   // [21:20] Reset CN0 of ch 10 on force update event
      bitfield32_t   RSTCN0_CH11  :2;   // [23:22] Reset CN0 of ch 11 on force update event
      bitfield32_t   RSTCN0_CH12  :2;   // [25:24] Reset CN0 of ch 12 on force update event
      bitfield32_t   RSTCN0_CH13  :2;   // [27:26] Reset CN0 of ch 13 on force update event
      bitfield32_t   RSTCN0_CH14  :2;   // [29:28] Reset CN0 of ch 14 on force update event
      bitfield32_t   RSTCN0_CH15  :2;   // [31:30] Reset CN0 of ch 15 on force update event
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC1_FUPD_CTRL_T;

/* FUPD_CTRLx - Enable or disable force update */
typedef enum
{
   GTM_TOM_CH_FUPD_DISABLE = 1,   /* 1 = disable channel force update */
   GTM_TOM_CH_FUPD_ENABLE         /* 2 = enable channel force update  */
}  GTM_TOM_FUPD_CTRL_T;

/* RSTCN0_CHx - Reset/not reset counter 0 on force update event */
typedef enum
{
   GTM_TOM_RSTCN0_NO_RESET = 1,   /* 1 = not reset the counter 0 on force update */
   GTM_TOM_RSTCN0_RESET           /* 2 = reset the counter 0 on force update     */
}  GTM_TOM_RSTCN0_CTRL_T;

/* ----------------- TOM[i]_TGC0_INT_TRIG Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved    :16;   // [31:16]
      bitfield32_t   INT_TRIG7   :2;    // [15:14] Select input signal TRIG_7 as a trigger source
      bitfield32_t   INT_TRIG6   :2;    // [13:12] Select input signal TRIG_6 as a trigger source
      bitfield32_t   INT_TRIG5   :2;    // [11:10] Select input signal TRIG_5 as a trigger source
      bitfield32_t   INT_TRIG4   :2;    // [9:8]   Select input signal TRIG_4 as a trigger source
      bitfield32_t   INT_TRIG3   :2;    // [7:6]   Select input signal TRIG_3 as a trigger source
      bitfield32_t   INT_TRIG2   :2;    // [5:4]   Select input signal TRIG_2 as a trigger source
      bitfield32_t   INT_TRIG1   :2;    // [3:2]   Select input signal TRIG_1 as a trigger source
      bitfield32_t   INT_TRIG0   :2;    // [1:0]   Select input signal TRIG_0 as a trigger source
#else/* little endian by default */
      bitfield32_t   INT_TRIG0   :2;    // [1:0]   Select input signal TRIG_0 as a trigger source
      bitfield32_t   INT_TRIG1   :2;    // [3:2]   Select input signal TRIG_1 as a trigger source
      bitfield32_t   INT_TRIG2   :2;    // [5:4]   Select input signal TRIG_2 as a trigger source
      bitfield32_t   INT_TRIG3   :2;    // [7:6]   Select input signal TRIG_3 as a trigger source
      bitfield32_t   INT_TRIG4   :2;    // [9:8]   Select input signal TRIG_4 as a trigger source
      bitfield32_t   INT_TRIG5   :2;    // [11:10] Select input signal TRIG_5 as a trigger source
      bitfield32_t   INT_TRIG6   :2;    // [13:12] Select input signal TRIG_6 as a trigger source
      bitfield32_t   INT_TRIG7   :2;    // [15:14] Select input signal TRIG_7 as a trigger source
      bitfield32_t   Reserved    :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC0_INT_TRIG_T;

/* ----------------- TOM[i]_TGC1_INT_TRIG Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved    :16;   // [31:16]
      bitfield32_t   INT_TRIG15  :2;    // [15:14] Select input signal TRIG_15 as a trigger source
      bitfield32_t   INT_TRIG14  :2;    // [13:12] Select input signal TRIG_14 as a trigger source
      bitfield32_t   INT_TRIG13  :2;    // [11:10] Select input signal TRIG_13 as a trigger source
      bitfield32_t   INT_TRIG12  :2;    // [9:8]   Select input signal TRIG_12 as a trigger source
      bitfield32_t   INT_TRIG11  :2;    // [7:6]   Select input signal TRIG_11 as a trigger source
      bitfield32_t   INT_TRIG10  :2;    // [5:4]   Select input signal TRIG_10 as a trigger source
      bitfield32_t   INT_TRIG9   :2;    // [3:2]   Select input signal TRIG_9 as a trigger source
      bitfield32_t   INT_TRIG8   :2;    // [1:0]   Select input signal TRIG_8 as a trigger source
#else/* little endian by default */
      bitfield32_t   INT_TRIG8   :2;    // [1:0]   Select input signal TRIG_8 as a trigger source
      bitfield32_t   INT_TRIG9   :2;    // [3:2]   Select input signal TRIG_9 as a trigger source
      bitfield32_t   INT_TRIG10  :2;    // [5:4]   Select input signal TRIG_10 as a trigger source
      bitfield32_t   INT_TRIG11  :2;    // [7:6]   Select input signal TRIG_11 as a trigger source
      bitfield32_t   INT_TRIG12  :2;    // [9:8]   Select input signal TRIG_12 as a trigger source
      bitfield32_t   INT_TRIG13  :2;    // [11:10] Select input signal TRIG_13 as a trigger source
      bitfield32_t   INT_TRIG14  :2;    // [13:12] Select input signal TRIG_14 as a trigger source
      bitfield32_t   INT_TRIG15  :2;    // [15:14] Select input signal TRIG_15 as a trigger source
      bitfield32_t   Reserved    :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_TGC1_INT_TRIG_T;

/* INT_TRIGx - Internal Trigger selection */
typedef enum
{
   GTM_TOM_INT_TRIG_NOT_USED = 1,   /* 1 = channel x internal trigger not used */
   GTM_TOM_INT_TRIG_USED            /* 2 = channel x internal trigger used     */
}  GTM_TOM_INT_TRIG_SEL_T;

/* ----------------------- TOM[i]_CH[x]_CTRL Definitions --------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   Reserved_4           :1;   // [30]    Read as zero, should be written as zero
      bitfield32_t   GCM                  :1;   // [29]    Gated counter mode enable
      bitfield32_t   SPEM                 :1;   // [28]    SPE mode enable for chan (sensor pattern evaluation for BLDC motor)
      bitfield32_t   BITREV               :1;   // [27]    Bit-reversing of output of counter register CN0
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   SPE_TRIG             :1;   // [25]    SPE trigger to reset CN0
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module TOM_CHx
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   EXT_TRIG             :1;   // [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      bitfield32_t   OSM_TRIG             :1;   // [21]    Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      bitfield32_t   RST_CCU0             :1;   // [20]    Reset source of CCU0
      bitfield32_t   UDMODE               :2;   // [19:18] Up/down counter mode
      bitfield32_t   TRIG_PULSE           :1;   // [17]    Trigger output pulse length of one SYS_CLK period
      bitfield32_t   Reserved_3           :1;   // [16]    Reserved - read as zero, should be written as zero
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend clock source
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] Clock source select for channel
      bitfield32_t   SL                   :1;   // [11]    Signal level for duty cycle
      bitfield32_t   Reserved_2           :3;   // [10:8]  Reserved - read as zero, should be written as zero
      bitfield32_t   SR0_TRIG             :1;   // [7]     SR0 is used to generate a trigger on output TOM[i]_CH[x]_OUT_T if equal to CN0
      bitfield32_t   Reserved_1           :7;   // [6:0]   Reserved - read as zero, should be written as zero
#else/* little endian by default */
      bitfield32_t   Reserved_1           :7;   // [6:0]   Reserved - read as zero, should be written as zero
      bitfield32_t   SR0_TRIG             :1;   // [7]     SR0 is used to generate a trigger on output TOM[i]_CH[x]_OUT_T if equal to CN0
      bitfield32_t   Reserved_2           :3;   // [10:8]  Reserved - read as zero, should be written as zero
      bitfield32_t   SL                   :1;   // [11]    Signal level for duty cycle
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] Clock source select for channel
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend clock source
      bitfield32_t   Reserved_3           :1;   // [16]    Reserved - read as zero, should be written as zero
      bitfield32_t   TRIG_PULSE           :1;   // [17]    Trigger output pulse length of one SYS_CLK period
      bitfield32_t   UDMODE               :2;   // [19:18] Up/down counter mode
      bitfield32_t   RST_CCU0             :1;   // [20]    Reset source of CCU0
      bitfield32_t   OSM_TRIG             :1;   // [21]    Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      bitfield32_t   EXT_TRIG             :1;   // [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module TOM_CHx
      bitfield32_t   SPE_TRIG             :1;   // [25]    SPE trigger to reset CN0
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   BITREV               :1;   // [27]    Bit-reversing of output of counter register CN0
      bitfield32_t   SPEM                 :1;   // [28]    SPE mode enable for chan (sensor pattern evaluation for BLDC motor)
      bitfield32_t   GCM                  :1;   // [29]    Gated counter mode enable
      bitfield32_t   Reserved_4           :1;   // [30]    Reserved - read as zero, should be written as zero
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_CTRL_T;

/* SR0_TRIG - (SR0 = CN0) generates trigger on output */
/* Note: This bit should only be set = 1 if RST_CCU0 of this channel = 0 */
typedef enum
{
   GTM_TOM_SR0_TRIG_OFF,  /* 0 = SR0 used as shadow register for CM0                           */
   GTM_TOM_SR0_TRIG_ON    /* 1 = SR0 not used as shadow register for CM0                       */
                          /*     If (SR0 = CN0), generate trigger pulse on ATOM[i]_CH[x]_OUT_T */
}  GTM_TOM_SR0_TRIG_T;

/* SL - signal level for duty cycle */
typedef enum
{
   GTM_TOM_SL_LO,       /* 0 = signal level set to low  */
   GTM_TOM_SL_HI        /* 1 = signal level set to High */
}  GTM_TOM_SL_T;

/* Required for reverse compatibility with CT_GTM primitives */
#define TOM_SL_LO                 ( (uint32_t)0 << 11 )
#define TOM_SL_HI                 ( (uint32_t)1 << 11 )

/* CLK_SRC_SR - Clock source selection */
typedef enum
{
   GTM_TOM_FXCLK0,          /* 0 = Select CMU_FXCLK0 (ECLK_SRC = X) */
   GTM_TOM_FXCLK1,          /* 1 = Select CMU_FXCLK1 (ECLK_SRC = X) */
   GTM_TOM_FXCLK2,          /* 2 = Select CMU_FXCLK2 (ECLK_SRC = X) */
   GTM_TOM_FXCLK3,          /* 3 = Select CMU_FXCLK3 (ECLK_SRC = X) */
   GTM_TOM_FXCLK4,          /* 4 = Select CMU_FXCLK4 (ECLK_SRC = X) */
   GTM_TOM_NO_CLK,          /* 5 = clock stopped (ECLK_SRC = 0) */
   GTM_TOM_NO_CLK2,         /* 6 = clock stopped (ECLK_SRC = 0) */
   GTM_TOM_NO_CLK3          /* 7 = clock stopped (ECLK_SRC = 0) */
}  GTM_TOM_CLK_SRC_SR_T;

typedef enum
{
   GTM_TOM_PREV_TRIG = 5,   /* 5 = TRIG[x-1] selected (ECLK_SRC = 1) */
   GTM_TOM_TIM_EXT_CAP      /* 6 = TIM_EXT_CAPTURE[x] selected (ECLK_SRC = 1) */
}  GTM_TOM_CLK_SRC_EXT_T;

/* ECLK_SRC - Extend CLK_SRC                    */
/* Note: See CLK_SRC_SR definitions for details */
typedef enum
{
   GTM_TOM_ECLK_SRC_OFF,   /* 0 = Normal CLK_SRC_SR selections   */
   GTM_TOM_ECLK_SRC_ON     /* 1 = Extended CLK_SRC_SR selections */
}  GTM_TOM_ECLK_SRC_T;

/* TRIG_PULSE - Select trigger output pulse length */
typedef enum
{
   GTM_TOM_TRIG_PULSE_OFF,   /* 0 = TOM[i]_OUT[x]_T = 1 as long as SR0=CN0                */
   GTM_TOM_TRIG_PULSE_ON     /* 1 = TOM[i]_OUT[x]_T = 1 for one SYS_CLK period if SR0=CN0 */
}  GTM_TOM_TRIG_PULSE_T;

/* UDMODE - Select up/down counter mode */
typedef enum
{
   GTM_TOM_UDMODE_OFF,        /* 0 = Up/down counter mode disabled (CN0 always counts up)       */
   GTM_TOM_UDMODE_UPD_DN_UP,  /* 1 = Up/down counter mode enabled,                              */
                              /*     CM0/1 updated if CN0 reaches 0 (changes from down to up)   */
   GTM_TOM_UDMODE_UPD_UP_DN,  /* 2 = Up/down counter mode enabled,                              */
                              /*     CM0/1 updated if CN0 reaches CM0 (changes from up to down) */
   GTM_TOM_UDMODE_UPD_CHG_DIR /* 3 = Up/down counter mode enabled,                              */
                              /*     CM0/1 updated if CN0 reaches 0 or CM0 (changes direction)  */
}  GTM_TOM_UDMODE_T;

/* RST_CCU0 - Reset source of CCU0 */
typedef enum
{
   GTM_TOM_RST_ON_CM0,       /* 0 = Reset CN0 on CM0 match                       */
   GTM_TOM_RST_ON_PREV_TRIG  /* 1 = Reset CN0 on TRIG[x-1] or TIM_EXT_CAPTURE(x) */
}  GTM_TOM_RST_CCU0_T;

/* Required for reverse compatibility with CT_GTM */
#define GTM_TOM_RST_ON_TRIG 	GTM_TOM_RST_ON_PREV_TRIG

/* OSM_TRIG - Enable trigger of one-shot pulse by signal OSM_TRIG */
/* Note: This bit should only be set (1) if OSM=1 and RST_CCU0=0  */
typedef enum
{
   GTM_TOM_OSM_TRIG_OFF,   /* 0 = Signal OSM_TRIG cannot trigger start of single pulse generation      */
   GTM_TOM_OSM_TRIG_ON     /* 1 = Signal OSM_TRIG can trigger start of single pulse generation (OSM=1) */
}  GTM_TOM_OSM_TRIG_T;

/* EXT_TRIG - Select TIM_EXT_CAPTURE(x) as trigger signal */
typedef enum
{
   GTM_TOM_CN0_RST_PREV_TRIG,   /* 0 = Select TRIG[x-1] to reset CN0 or start single pulse generation */
   GTM_TOM_CN0_RST_TIM_EXT_CAP  /* 1 = Select TIM_EXT_CAPTURE(x) to reset CN0, etc.                   */
}  GTM_TOM_EXT_TRIG_T;

/* EXTTRIGOUT - Select TIM_EXT_CAPTURE(x) as potential output signal */
/* Note: This bit is ignored when TRIGOUT = 1                        */
typedef enum
{
   GTM_TOM_EXTTRIGOUT_PREV,        /* 0 = TRIG[x] is TRIG[x-1] (TRIGOUT=0)          */
   GTM_TOM_EXTTRIGOUT_TIM_EXT_CAP  /* 1 = TRIG[x] is TIM_EXT_CAPTURE(x) (TRIGOUT=0) */
}  GTM_TOM_EXTTRIGOUT_T;

/* TRIGOUT - Trigger output selection */
typedef enum
{
   GTM_TOM_TRGOUT_PREV,   /* 0 = TRIG[x] is TRIG[x-1] or TIM_EXT_CAPTURE(x) */
   GTM_TOM_TRGOUT_CCU0    /* 1 = TRIG[x] is TRIG_CCU0                       */
}  GTM_TOM_TRGOUT_T;

/* SPE_TRIG - SPE trigger to reset CN0 */
/* Note: For TOM channels 2, 6 and 7, this bit defines (in combination with SPEM) the source */
/*       of output TOM[i]_CH[x]_OUT, and if CN0 can be reset by TOM input signal SPE[i]_NIPD */
typedef enum
{
   GTM_TOM_OUT_SOUR,                /* 0 = TOM[i]_CH[x]_OUT defined by TOM[i] channel x SOUR register (SPEM=0)                           */
   GTM_TOM_OUT_SOUR_CN0_RST_NIPD    /* 1 = TOM[i]_CH[x]_OUT defined by TOM[i] channel x SOUR register, CN0 reset by SPE[i]_NIPD (SPEM=0) */
}  GTM_TOM_SPE_TRIG_T;

typedef enum
{
   GTM_TOM_OUT_SPE_CN0_RST_NIPD,    /* 0 = TOM[i]_CH[x]_OUT defined by SPE[i]_OUT[x], CN0 reset by SPE[i]_NIPD (SPEM=1)      */
   GTM_TOM_OUT_SPE_CN0_RST_CCU0     /* 1 = TOM[i]_CH[x]_OUT defined by SPE[i]_OUT[x], CN0 reset defined by RST_CCU0 (SPEM=1) */
}  GTM_TOM_SPE_TRIG_EXT_T;

/* OSM - One shot mode selection */
/* ATOM modes: SOMP, SOMS        */
typedef enum
{
   GTM_ATOM_OSM_OFF,   /* 0 = One-shot mode disabled */
   GTM_ATOM_OSM_ON     /* 1 = One-shot mode enabled  */
}  GTM_ATOM_OSM_T;

/* BITREV - Bit-reversing of counter register CN0 */
/* Note: This bit enables PCM mode for channel 15 */
typedef enum
{
   GTM_TOM_BITREV_OFF,   /* 0 = No bit-reverse of CN0, don't enable PCM mode */
   GTM_TOM_BITREV_ON     /* 1 = Bit-reverse CN0, enable PCM mode             */
}  GTM_TOM_BITREV_T;

/* SPEM - SPE output mode enable for channel                                                     */
/* Note: SPE output mode only available for TOM connected to SPE module                          */
/*       and only for TOM channels 0-7                                                           */
/* Note: For TOM channels 2, 6 and 7, this bit defines (in combination with SPE_TRIG) the source */
/*       of output TOM[i]_CH[x]_OUT, and if CN0 can be reset by TOM input signal SPE[i]_NIPD     */
typedef enum
{
   GTM_TOM_SPEM_OFF,   /* 0 = SPE output mode disabled: TOM[i]_CH[x]_OUT defined by TOM[i] channel x SOUR register */
   GTM_TOM_SPEM_ON     /* 1 = SPE output mode enabled: TOM[i]_CH[x]_OUT defined by SPE[i]_OUT[x] */
}  GTM_TOM_SPEM_T;

/* GCM - Gated Counter mode enable                                         */
/* Note: Gated Counter mode only available for TOM connected to SPE module */
/*       and only for TOM channels 0-7                                     */
typedef enum
{
   GTM_TOM_GCM_OFF,   /* 0 = Gated Counter mode disabled */
   GTM_TOM_GCM_ON     /* 1 = Gated Counter mode enabled  */
}  GTM_TOM_GCM_T;

/* FREEZE - Freeze mode selection */
typedef enum
{
   GTM_TOM_FREEZE_OFF,   /* 0 = channel disable/enable may change internal and output register                   */
   GTM_TOM_FREEZE_ON     /* 1 = channel enable/disable does not change internal or output register but stops CN0 */
}  GTM_TOM_FREEZE_T;

/* ----------------- TOM[i]_CH[x]_CN0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :16;   // [31:16]
      bitfield32_t   CN0        :16;   // [15:0] TOM CCU0 counter register
#else/* little endian by default */
      bitfield32_t   CN0        :16;   // [15:0] TOM CCU0 counter register
      bitfield32_t   Reserved   :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_CN0_T;

/* ----------------- TOM[i]_CH[x]_CM0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :16;   // [31:16]
      bitfield32_t   CM0        :16;   // [15:0] TOM CCU0 compare register
#else/* little endian by default */
      bitfield32_t   CM0        :16;   // [15:0] TOM CCU0 compare register
      bitfield32_t   Reserved   :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_CM0_T;

/* ----------------- TOM[i]_CH[x]_SR0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :16;   // [31:16]
      bitfield32_t   SR0        :16;   // [15:0] TOM ch x shadow register SR0 for update of CM0
#else/* little endian by default */
      bitfield32_t   SR0        :16;   // [15:0] TOM ch x shadow register SR0 for update of CM0
      bitfield32_t   Reserved   :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_SR0_T;

/* ----------------- TOM[i]_CH[x]_CM1 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :16;   // [31:16]
      bitfield32_t   CM1        :16;   // [15:0] TOM CCU1 compare register
#else/* little endian by default */
      bitfield32_t   CM1        :16;   // [15:0] TOM CCU1 compare register
      bitfield32_t   Reserved   :16;   // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_CM1_T;

/* ----------------- TOM[i]_CH[x]_SR1 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :16;   // [31:16]
      bitfield32_t   SR1        :16;   // [15:0] TOM ch x shadow register SR0 for update of CM1
#else/* little endian by default */
      bitfield32_t   SR1        :16;   // [15:0] TOM ch x shadow register SR0 for update of CM1
      bitfield32_t   Reserved   :16;   // [31:16]
#endif/* little endian def ends here */
   } F;
   uint32_t U32;
} GTM_TOM_CH_SR1_T;

/* ----------------- TOM[i]_CH[x]_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :31;   // [31:1]
      bitfield32_t   OL           :1;    // [0] Actual output signal level of TOM_CHx_OUT.
#else/* little endian by default */
      bitfield32_t   OL           :1;    // [0] Actual output signal level of TOM_CHx_OUT.
      bitfield32_t   Reserved     :31;   // [31:1]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_CH_STAT_T;

/* ----------------- TOM[i]_CH[x]_IRQ_NOTIFY Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :30;   // [31:2]
      bitfield32_t   CCU1TC     :1;    // [1] TOM_CCU1TC flag - trigger condition interupt
      bitfield32_t   CCU0TC     :1;    // [0] TOM_CCU0TC flag - trigger condition interupt
#else/* little endian by default */
      bitfield32_t   CCU0TC     :1;    // [0] TOM_CCU0TC flag - trigger condition interupt
      bitfield32_t   CCU1TC     :1;    // [1] TOM_CCU1TC flag - trigger condition interupt
      bitfield32_t   Reserved   :30;   // [31:2]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_IRQ_NOTIFY_T;

/* Required for reverse compatibility with CT_GTM primitives */
/* TOM[i]_CH[x]_IRQ_NOTIFY Definitions */
#define TOM_IRQ_CCU0_SET          ( (uint32_t)1 << 0 )
#define TOM_IRQ_CCU1_SET          ( (uint32_t)1 << 1 )
#define TOM_IRQ_BOTH_SET          ( TOM_IRQ_CCU0_SET + TOM_IRQ_CCU1_SET )

/* ----------------- TOM[i]_CH[x]_IRQ_EN Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :30;   // [31:2] Reserved
      bitfield32_t   CCU1TC_IRQ_EN   :1;    // [1:1] TOM_CCU1TC_IRQ interrupt enable.
      bitfield32_t   CCU0TC_IRQ_EN   :1;    // [0:0] TOM_CCU0TC_IRQ interrupt enable.
#else/* little endian by default */
      bitfield32_t   CCU0TC_IRQ_EN   :1;    // [0:0] TOM_CCU0TC_IRQ interrupt enable.
      bitfield32_t   CCU1TC_IRQ_EN   :1;    // [1:1] TOM_CCU1TC_IRQ interrupt enable.
      bitfield32_t   Reserved        :30;   // [31:2] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_TOM_CH_IRQ_EN_T;

/* ----------------- TOM[i]_CH[x]_IRQ_FORCINT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :30;   // [31:2] Reserved
      bitfield32_t   TRG_CCU1TC0    :1;    // [1] Trigger TOM_CCU1TC0_IRQ interrupt by software
      bitfield32_t   TRG_CCU0TC0    :1;    // [0] Trigger TOM_CCU0TC0_IRQ interrupt by software.
#else/* little endian by default */
      bitfield32_t   TRG_CCU0TC0    :1;    // [0] Trigger TOM_CCU0TC0_IRQ interrupt by software.
      bitfield32_t   TRG_CCU1TC0    :1;    // [1] Trigger TOM_CCU1TC0_IRQ interrupt by software
      bitfield32_t   Reserved       :30;   // [31:2] Reserved
#endif/* little endian def ends here */
   }  F;
} GTM_TOM_CH_IRQ_FORCINT_T;

/* ----------------- TOM[i]_CH[x]_IRQ_MODE Definitions -----------------------*/
/*  IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h   */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :30;   // [31:2] Reserved
      bitfield32_t   IRQ_MODE       :2;    // [1:0] IRQ Mode selection
#else/* little endian by default */
      bitfield32_t   IRQ_MODE       :2;    // [1:0] IRQ Mode selection
      bitfield32_t   Reserved       :30;   // [31:2] Reserved
#endif/* little endian def ends here */
   }  F;
} GTM_TOM_CH_IRQ_MODE_T;

/*****************************************************************************/
/*****************************************************************************/
/*  Generic Structures                                                       */
/*****************************************************************************/
/*****************************************************************************/
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :16;  // [31:16]
      bitfield32_t   CH_SEL_7_15  :2;   // [15:14] TOM channel 7 or 15 enable/disable 
      bitfield32_t   CH_SEL_6_14  :2;   // [13:12] TOM channel 6 or 14 enable/disable 
      bitfield32_t   CH_SEL_5_13  :2;   // [11:10] TOM channel 5 or 13 enable/disable 
      bitfield32_t   CH_SEL_4_12  :2;   // [9:8]   TOM channel 4 or 12 enable/disable 
      bitfield32_t   CH_SEL_3_11  :2;   // [7:6]   TOM channel 3 or 11 enable/disable 
      bitfield32_t   CH_SEL_2_10  :2;   // [5:4]   TOM channel 2 or 10 enable/disable 
      bitfield32_t   CH_SEL_1_9   :2;   // [3:2]   TOM channel 1 or 9 enable/disable 
      bitfield32_t   CH_SEL_0_8   :2;   // [1:0]   TOM channel 0 or 8 enable/disable 
#else/* little endian by default */
      bitfield32_t   CH_SEL_0_8   :2;   // [1:0]   TOM channel 0 or 8 enable/disable 
      bitfield32_t   CH_SEL_1_9   :2;   // [3:2]   TOM channel 1 or 9 enable/disable 
      bitfield32_t   CH_SEL_2_10  :2;   // [5:4]   TOM channel 2 or 10 enable/disable 
      bitfield32_t   CH_SEL_3_11  :2;   // [7:6]   TOM channel 3 or 11 enable/disable 
      bitfield32_t   CH_SEL_4_12  :2;   // [9:8]   TOM channel 4 or 12 enable/disable 
      bitfield32_t   CH_SEL_5_13  :2;   // [11:10] TOM channel 5 or 13 enable/disable 
      bitfield32_t   CH_SEL_6_14  :2;   // [13:12] TOM channel 6 or 14 enable/disable 
      bitfield32_t   CH_SEL_7_15  :2;   // [15:14] TOM channel 7 or 15 enable/disable 
      bitfield32_t   Reserved     :16;  // [31:16]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_TOM_MULT_CHAN_SEL_T;

/* STATx and CTRLx - Enable or disable TOM Channel */
typedef enum
{
#if 0
   GTM_TOM_CH_IS_DISABLED,    /* 0 = Write is don't care, read = channel is disabled */
   GTM_TOM_CH_DISABLE,        /* 1 = disable channel */
   GTM_TOM_CH_ENABLE,         /* 2 = enable channel  */
#endif
   GTM_TOM_CH_IS_ENABLED      /* 3 = Write is don't care, read = channel is enabled */
}  GTM_TOM_CHAN_SEL_T;


/*============================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)     */
/*============================================================================*/
/*                                                                            */  
/* Rev   SCR  Date(D/M/Y) By  Description                                     */
/* ==== ===== =========== === ================================================*/
/*  1   xxxx   09/01/16   MTH Created from version 7.0 in CT_GTM.             */
/*             09/07/16   WED Consolidated both endian defs into one file     */
/*                            Upgraded definitions to GTM v3.1.5              */ 
/*  2   AVJ-2  02/08/18   DSR New macros added to support GM LLIO requirement */
/*  3          06/11/18   DJT Add IRQ macros.                                 */
/*  4   AVJ-3  01/29/19   DSR New macros for MCS master interface             */
/*                                                                            */
/*============================================================================*/
#endif /* DD_TOM_SUPPORT_H */
