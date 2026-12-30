#ifndef DD_ATOM_SUPPORT_H
#define DD_ATOM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_atom_support.h                                                   */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* ATOM registers.                                                           */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Basic Definitions                                                        */
/*****************************************************************************/

/* Use this mask to calculate base ATOM */
/* address from the address of the      */
/* control register                     */
#define ATOM_BASE_ADDR_MASK       ( (uint32_t)0xFFFFF800 )
#define ATOM_CHAN_SIZE            ( (uint32_t)0x80 )       /* (CH1_CTRL - CH0_CTRL) */
#define ATOM_CLUSTER_OFS          ( (uint32_t)0x1800 )     /* Cluster address offset */
#define ATOM_CTRL_OFFSET          ( (uint32_t)0x4 )
#define ATOM_MODULE_SIZE          ( (uint32_t)0x800 )

/* Channel number adjustment depending on GBL locations */
#define ATOM_CHAN_GBL_ADJUST      ((uint32_t) 0 )

#define ATOM_CHAN_MASK            ( (uint32_t)0x780 )
#define ATOM_CHAN_NUMBER(x)       ( ((x & ATOM_CHAN_MASK)/ATOM_CHAN_SIZE) - ATOM_CHAN_GBL_ADJUST )

#define ATOM_MODULE_MASK          ( (uint32_t)0x7800 )
#define ATOM_NUM(x)               ((x & ATOM_MODULE_MASK)/ATOM_MODULE_SIZE)
/*****************************************************************************/
/*  Address Definitions                                                      */
/*  Macros are provided to access registers from a chan ptr (CH_CTRL addr)   */
/*****************************************************************************/

/* determine the offset of the argument from the chan ptr or base addr       */
/* z = abs h/w address of desired channel register                           */
#define ATOM_CH_DELTA_AFTER(z)     ( z - ADDR_GTM_ATOM0_CH0_CTRL )            /* address is after the ctrl reg */
#define ATOM_CH_DELTA_BEFORE(z)    ( ADDR_GTM_ATOM0_CH0_CTRL - z )            /* address is before the ctrl reg */
#define ATOM_GLB_DELTA(z)          ( z - (ADDR_GTM_ATOM0_CH0_CTRL & ATOM_BASE_ADDR_MASK) )  /* delta from module base addr (always positive) */

/* ATOM global regs:                                                         */
/* x = address of channel control register                                   */
/* First mask the argument to get the module base address,                   */
/* then add in a reg offset that is determined from ATOM0 glb regs.          */
/* Finally convert the abs addr to a pointer                                 */
#define ATOM_GLB_CTRL(x)         ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_GLB_CTRL)) )
#define ATOM_ENDIS_CTRL(x)       ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_ENDIS_CTRL)) )
#define ATOM_ENDIS_STAT(x)       ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_ENDIS_STAT)) )
#define ATOM_ACT_TB(x)           ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_ACT_TB)) )
#define ATOM_OUTEN_CTRL(x)       ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_OUTEN_CTRL)) )
#define ATOM_OUTEN_STAT(x)       ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_OUTEN_STAT)) )
#define ATOM_FUPD_CTRL(x)        ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_FUPD_CTRL)) )
#define ATOM_INT_TRIG(x)         ( CT_PTR_CONV(((uint32_t)x & ATOM_BASE_ADDR_MASK)+ ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_INT_TRIG)) )

/* ATOM channel regs:                                                        */
/* x = address of channel control register                                   */
/* Add the signed register offset to the channel pointer given in the arg.   */
/* The reg offset is determined from ATOM0_CH0 registers.                    */
/* Finally convert the abs addr to a pointer                                 */
#define ATOM_CH_RDADDR(x)           ( CT_PTR_CONV((uint32_t)x - ATOM_CH_DELTA_BEFORE(ADDR_GTM_ATOM0_CH0_RDADDR)) )
#define ATOM_CH_CTRL(x)             ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_CTRL)) )
#define ATOM_CH_SR0(x)              ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_SR0)) )
#define ATOM_CH_SR1(x)              ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_SR1)) )
#define ATOM_CH_CM0(x)              ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_CM0)) )
#define ATOM_CH_CM1(x)              ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_CM1)) )
#define ATOM_CH_CN0(x)              ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_CN0)) )
#define ATOM_CH_STAT(x)             ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_STAT)) )
#define ATOM_CH_IRQ_NOTIFY(x)       ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_IRQ_NOTIFY)) )
#define ATOM_CH_IRQ_EN(x)           ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_IRQ_EN)) )
#define ATOM_CH_IRQ_FORCINT(x)      ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_IRQ_FORCINT)) )
#define ATOM_CH_IRQ_MODE(x)         ( CT_PTR_CONV((uint32_t)x + ATOM_CH_DELTA_AFTER(ADDR_GTM_ATOM0_CH0_IRQ_MODE)) )

/* Macros to find MCS AEI master bus addresses for ATOM channels*/
/* y is the channel number of the ATOM instance.*/
#define  AEI_ATOM_CH_RDADDR(y)            (AEI_ATOM_CH0_RDADDR + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_CTRL(y)              (AEI_ATOM_CH0_CTRL + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_SR0(y)               (AEI_ATOM_CH0_SR0 + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_SR1(y)               (AEI_ATOM_CH0_SR1 + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_CM0(y)               (AEI_ATOM_CH0_CM0 + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_CM1(y)               (AEI_ATOM_CH0_CM1 + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_CN0(y)               (AEI_ATOM_CH0_CN0 + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_STAT(y)              (AEI_ATOM_CH0_STAT + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_IRQ_NOTIFY(y)        (AEI_ATOM_CH0_IRQ_NOTIFY + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_IRQ_EN(y)            (AEI_ATOM_CH0_IRQ_EN + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_IRQ_FORCINT(y)       (AEI_ATOM_CH0_IRQ_FORCINT + (y * ATOM_CHAN_SIZE))
#define  AEI_ATOM_CH_IRQ_MODE(y)          (AEI_ATOM_CH0_IRQ_MODE + (y * ATOM_CHAN_SIZE))


/* Convert CPU address of Ch CTRL reg to an MCS cluster address, CTRL reg    */
#define ATOM_CONV_CTRL_TO_CLUST(x)                  ( ((uint32_t)x & ~ATOM_BASE_ADDR_MASK) | ATOM_CLUSTER_OFS )

/* Reports the start address of the channel registers for the specified ATOM */
/* channel, in microprocessor core address space                             */
/* x = address of channel control register*/
#define ATOM_CONV_CTRL_TO_START_ADDR(x)             (((uint32_t)x & ATOM_BASE_ADDR_MASK) + (ATOM_CHAN_SIZE * ATOM_CHAN_NUMBER(x)))

/* Reports the start address of the global registers for the specified ATOM  */
/* channel, in microprocessor core address space                             */
#define ATOM_CONV_CTRL_TO_GBL_ADDR(x)               (((uint32_t)x & ATOM_BASE_ADDR_MASK ) + ATOM_GLB_DELTA(ADDR_GTM_ATOM0_AGC_GLB_CTRL))

/* Macros to report Ctrl Address from the Ch start address                   */
/* y = start address of ATOM channel configuration registers                 */
#define ATOM_CONV_START_TO_CTRL_ADDR(y)             ((uint32_t)y + ATOM_CTRL_OFFSET )


/*****************************************************************************/
/*  Generic Macros                                                           */
/*****************************************************************************/

#define ATOM_Read_SR0_Unlock( atom_addr )   ( ATOM_CH_SR0(atom_addr) )
#define ATOM_Read_SR1_Unlock( atom_addr )   ( ATOM_CH_SR1(atom_addr) )

#define ATOM_Enable_Output( atom_chan_addr, atom_chan )  ( ATOM_OUTEN_STAT( atom_chan_addr ) = (GTM_ATOM_CH_OUT_ENABLE  << (atom_chan*GTM_ATOM_OUTEN_FIELD_SZ)) )
#define ATOM_Disable_Output( atom_chan_addr, atom_chan ) ( ATOM_OUTEN_STAT( atom_chan_addr ) = (GTM_ATOM_CH_OUT_DISABLE << (atom_chan*GTM_ATOM_OUTEN_FIELD_SZ)) )

#define ATOM_Enable_Chan( atom_chan_addr, atom_chan )    ( ATOM_ENDIS_STAT( atom_chan_addr ) = ( GTM_ATOM_CH_STAT_ENABLE  << (atom_chan*GTM_ATOM_ENDIS_FIELD_SZ)) )
#define ATOM_Disable_Chan( atom_chan_addr, atom_chan )   ( ATOM_ENDIS_STAT( atom_chan_addr ) = ( GTM_ATOM_CH_STAT_DISABLE << (atom_chan*GTM_ATOM_ENDIS_FIELD_SZ)) )

#define ATOM_Reset_Chan( atom_chan_addr, atom_chan )     ( ATOM_GLB_CTRL(   atom_chan_addr ) = (( 1 << atom_chan ) << 8 ) )

#define ATOM_Update_Enable( atom_chan_addr, atom_chan )  ( ATOM_GLB_CTRL(atom_chan_addr)     = (( GTM_ATOM_CH_UPDATE_ENABLE << (2*atom_chan) ) << 16 ) )
#define ATOM_Update_Disable( atom_chan_addr, atom_chan ) ( ATOM_GLB_CTRL(atom_chan_addr)     = (( GTM_ATOM_CH_UPDATE_DISABLE << (2*atom_chan) ) << 16 ) )

#define ATOM_FUPD_Enable( atom_chan_addr, atom_chan )    ( ATOM_FUPD_CTRL(atom_chan_addr)    = ( GTM_ATOM_CH_FUPD_ENABLE << (2*atom_chan) ) )
#define ATOM_FUPD_Disable( atom_chan_addr, atom_chan )   ( ATOM_FUPD_CTRL(atom_chan_addr)    = ( GTM_ATOM_CH_FUPD_DISABLE << (2*atom_chan) ) )

#define ATOM_Dis_IRQ( tom_chan_addr )       ( ATOM_CH_IRQ_EN(tom_chan_addr) = GTM_ATOM_DISABLE_IRQ )
#define ATOM_En_CCU0_IRQ( tom_chan_addr )   ( ATOM_CH_IRQ_EN(tom_chan_addr) = GTM_ATOM_CCU0TC_IRQ )
#define ATOM_En_CCU1_IRQ( tom_chan_addr )   ( ATOM_CH_IRQ_EN(tom_chan_addr) = GTM_ATOM_CCU1TC_IRQ )
#define ATOM_En_Both_IRQ( tom_chan_addr )   ( ATOM_CH_IRQ_EN(tom_chan_addr) = GTM_ATOM_BOTH_IRQ )

/*****************************************************************************/
/*  General Function Prototypes                                              */
/*****************************************************************************/
void ATOM_Force_Int_CCU0( uint32_t atom_addr );
void ATOM_Force_Int_CCU1( uint32_t atom_addr );


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ----------------- ATOM[i]_AGC_GLB_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   UPEN_CTRL7   :2; // [31:30] ATOM channel 7 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL6   :2; // [29:28] ATOM channel 6 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL5   :2; // [27:26] ATOM channel 5 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL4   :2; // [25:24] ATOM channel 4 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL3   :2; // [23:22] ATOM channel 3 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL2   :2; // [21:20] ATOM channel 2 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL1   :2; // [19:18] ATOM channel 1 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL0   :2; // [17:16] ATOM channel 0 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   RST_CH7      :1; // [15]    Software reset of channel 7 - RST_CH0
      bitfield32_t   RST_CH6      :1; // [14]    Software reset of channel 6 - RST_CH0
      bitfield32_t   RST_CH5      :1; // [13]    Software reset of channel 5 - RST_CH0
      bitfield32_t   RST_CH4      :1; // [12]    Software reset of channel 4 - RST_CH0
      bitfield32_t   RST_CH3      :1; // [11]    Software reset of channel 3 - RST_CH0
      bitfield32_t   RST_CH2      :1; // [10]    Software reset of channel 2 - RST_CH0
      bitfield32_t   RST_CH1      :1; // [9]     Software reset of channel 1 - RST_CH0
      bitfield32_t   RST_CH0      :1; // [8]     Software reset of channel 0 - RST_CH0
      bitfield32_t   Reserved     :7; // [7:1]   Reserved - read as zero, should be written as zero
      bitfield32_t   HOST_TRIG    :1; // [0]     Trigger request signal (see AGC) to update the register ENDIS_STAT and OUTEN_STAT (w)
#else/* little endian by default */
      bitfield32_t   HOST_TRIG    :1; // [0]     Trigger request signal (see AGC) to update the register ENDIS_STAT and OUTEN_STAT (w)
      bitfield32_t   Reserved     :7; // [7:1]   Reserved - read as zero, should be written as zero
      bitfield32_t   RST_CH0      :1; // [8]     Software reset of channel 0 - RST_CH0
      bitfield32_t   RST_CH1      :1; // [9]     Software reset of channel 1 - RST_CH0
      bitfield32_t   RST_CH2      :1; // [10]    Software reset of channel 2 - RST_CH0
      bitfield32_t   RST_CH3      :1; // [11]    Software reset of channel 3 - RST_CH0
      bitfield32_t   RST_CH4      :1; // [12]    Software reset of channel 4 - RST_CH0
      bitfield32_t   RST_CH5      :1; // [13]    Software reset of channel 5 - RST_CH0
      bitfield32_t   RST_CH6      :1; // [14]    Software reset of channel 6 - RST_CH0
      bitfield32_t   RST_CH7      :1; // [15]    Software reset of channel 7 - RST_CH0
      bitfield32_t   UPEN_CTRL0   :2; // [17:16] ATOM channel 0 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL1   :2; // [19:18] ATOM channel 1 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL2   :2; // [21:20] ATOM channel 2 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL3   :2; // [23:22] ATOM channel 3 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL4   :2; // [25:24] ATOM channel 4 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL5   :2; // [27:26] ATOM channel 5 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL6   :2; // [29:28] ATOM channel 6 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
      bitfield32_t   UPEN_CTRL7   :2; // [31:30] ATOM channel 7 enable update of register CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_ATOM_AGC_GLB_CTRL_T;

/* UPEN_CTRLx - Enable or disable update of CM0, CM1 and CLK_SRC from SR0, SR1 and CLK_SRC_SR */
typedef enum
{
   GTM_ATOM_CH_UPDATE_DISABLE = 1,  /* 1 = channel update disabled */
   GTM_ATOM_CH_UPDATE_ENABLE        /* 2 = channel update enabled  */
}  GTM_ATOM_UPEN_CTRL_T;


#define ATOM_HOST_TRIG    ( (uint32_t)0x00000001 )  /* 1 = set trigger request */
#define ATOM_RST_CH       ( (uint32_t)1 << 8 )


/* ----------------- ATOM[i]_AGC_ENDIS_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;  // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t   ENDIS_CTRL7   :2;   // [15:14] ATOM channel 7 enable/disable update value
      bitfield32_t   ENDIS_CTRL6   :2;   // [13:12] ATOM channel 6 enable/disable update value
      bitfield32_t   ENDIS_CTRL5   :2;   // [11:10] ATOM channel 5 enable/disable update value
      bitfield32_t   ENDIS_CTRL4   :2;   // [9:8]   ATOM channel 4 enable/disable update value
      bitfield32_t   ENDIS_CTRL3   :2;   // [7:6]   ATOM channel 3 enable/disable update value
      bitfield32_t   ENDIS_CTRL2   :2;   // [5:4]   ATOM channel 2 enable/disable update value
      bitfield32_t   ENDIS_CTRL1   :2;   // [3:2]   ATOM channel 1 enable/disable update value
      bitfield32_t   ENDIS_CTRL0   :2;   // [1:0]   ATOM channel 0 enable/disable update value
#else/* little endian by default */
      bitfield32_t   ENDIS_CTRL0   :2;   // [1:0]   ATOM channel 0 enable/disable update value
      bitfield32_t   ENDIS_CTRL1   :2;   // [3:2]   ATOM channel 1 enable/disable update value
      bitfield32_t   ENDIS_CTRL2   :2;   // [5:4]   ATOM channel 2 enable/disable update value
      bitfield32_t   ENDIS_CTRL3   :2;   // [7:6]   ATOM channel 3 enable/disable update value
      bitfield32_t   ENDIS_CTRL4   :2;   // [9:8]   ATOM channel 4 enable/disable update value
      bitfield32_t   ENDIS_CTRL5   :2;   // [11:10] ATOM channel 5 enable/disable update value
      bitfield32_t   ENDIS_CTRL6   :2;   // [13:12] ATOM channel 6 enable/disable update value
      bitfield32_t   ENDIS_CTRL7   :2;   // [15:14] ATOM channel 7 enable/disable update value
      bitfield32_t   Reserved      :16;  // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_ATOM_AGC_ENDIS_CTRL_T;

/* ENDIS_CTRLx - Enable or disable update of ATOM Ch on update trigger */
typedef enum
{
   GTM_ATOM_CH_DISABLED_ON_TRIG = 1,  /* 1 = disable channel on update trigger */
   GTM_ATOM_CH_ENABLED_ON_TRIG        /* 2 = enable channel on update trigger  */
}  GTM_ATOM_ENDIS_CTRL_T;

#define GTM_ATOM_ENDIS_FIELD_SZ       ((uint32_t)( 2 ))
#define ATOM_ENDIS_FIELD_SZ			  GTM_ATOM_ENDIS_FIELD_SZ

/* ----------------- ATOM[i]_AGC_ENDIS_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;  // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t   ENDIS_STAT7   :2;   // [15:14] ATOM channel 7 enable/disable 
      bitfield32_t   ENDIS_STAT6   :2;   // [13:12] ATOM channel 6 enable/disable 
      bitfield32_t   ENDIS_STAT5   :2;   // [11:10] ATOM channel 5 enable/disable 
      bitfield32_t   ENDIS_STAT4   :2;   // [9:8]   ATOM channel 4 enable/disable 
      bitfield32_t   ENDIS_STAT3   :2;   // [7:6]   ATOM channel 3 enable/disable 
      bitfield32_t   ENDIS_STAT2   :2;   // [5:4]   ATOM channel 2 enable/disable 
      bitfield32_t   ENDIS_STAT1   :2;   // [3:2]   ATOM channel 1 enable/disable 
      bitfield32_t   ENDIS_STAT0   :2;   // [1:0]   ATOM channel 0 enable/disable 
#else/* little endian by default */
      bitfield32_t   ENDIS_STAT0   :2;   // [1:0]   ATOM channel 0 enable/disable 
      bitfield32_t   ENDIS_STAT1   :2;   // [3:2]   ATOM channel 1 enable/disable 
      bitfield32_t   ENDIS_STAT2   :2;   // [5:4]   ATOM channel 2 enable/disable 
      bitfield32_t   ENDIS_STAT3   :2;   // [7:6]   ATOM channel 3 enable/disable 
      bitfield32_t   ENDIS_STAT4   :2;   // [9:8]   ATOM channel 4 enable/disable 
      bitfield32_t   ENDIS_STAT5   :2;   // [11:10] ATOM channel 5 enable/disable 
      bitfield32_t   ENDIS_STAT6   :2;   // [13:12] ATOM channel 6 enable/disable 
      bitfield32_t   ENDIS_STAT7   :2;   // [15:14] ATOM channel 7 enable/disable 
      bitfield32_t   Reserved      :16;  // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_ATOM_AGC_ENDIS_STAT_T;

/* ENDIS_STATx - Enable or disable ATOM Channel */
typedef enum
{
   GTM_ATOM_CH_STAT_IS_DISABLED,   /* 0 = Write is don't care, read = channel is disabled */
   GTM_ATOM_CH_STAT_DISABLE,       /* 1 = disable channel on update trigger */
   GTM_ATOM_CH_STAT_ENABLE,        /* 2 = enable channel on update trigger */
   GTM_ATOM_CH_STAT_IS_ENABLED     /* 3 = Write is don't care, read = channel is enabled */
}  GTM_ATOM_ENDIS_STAT_T;

/* ----------------- ATOM[i]_AGC_ACT_TB Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :5;   // [31:27] Reserved - read as zero, should be written as zero
      bitfield32_t   TBU_SEL    :2;   // [26:25] Selection of time base used for comparison
      bitfield32_t   TB_TRIG    :1;   // [24]    Set trigger request
      bitfield32_t   ACT_TB     :24;  // [23:0]  Time base value
#else/* little endian by default */
      bitfield32_t   ACT_TB     :24;  // [23:0]  Time base value
      bitfield32_t   TB_TRIG    :1;   // [24]    Set trigger request
      bitfield32_t   TBU_SEL    :2;   // [26:25] Selection of time base used for comparison
      bitfield32_t   Reserved   :5;   // [31:27] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_ATOM_AGC_ACT_TB_type;

/* TB_TRIG - selection of trigger request */
typedef enum
{
   GTM_ATOM_SELECT_NO_TB_TRIG,   /* 0 = no trigger request  */
   GTM_ATOM_SELECT_TB_TRIG       /* 1 = set trigger request */
}  GTM_ATOM_TB_TRIG_T;

/* TBU_SEL - selection of time base used for comparison */
typedef enum
{
   GTM_ATOM_SELECT_TBU_TS0,   /* 0 = TS0 is selected as time base for comparison */
   GTM_ATOM_SELECT_TBU_TS1,   /* 1 = TS1 is selected as time base for comparison */
   GTM_ATOM_SELECT_TBU_TS2,   /* 2 = TS2 is selected as time base for comparison */
   GTM_ATOM_SELECT_TBU_TS0_1  /* 3 = TS0 is selected as time base for comparison */
}  GTM_ATOM_TBU_SELECT_T;

/* ----------------- ATOM[i]_AGC_OUTEN_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;   // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t   OUTEN_CTRL7   :2;    // [15:14] Output ATOM_OUT(7) enable/disable update value
      bitfield32_t   OUTEN_CTRL6   :2;    // [13:12] Output ATOM_OUT(6) enable/disable update value
      bitfield32_t   OUTEN_CTRL5   :2;    // [11:10] Output ATOM_OUT(5) enable/disable update value
      bitfield32_t   OUTEN_CTRL4   :2;    // [9:8]   Output ATOM_OUT(4) enable/disable update value
      bitfield32_t   OUTEN_CTRL3   :2;    // [7:6]   Output ATOM_OUT(3) enable/disable update value
      bitfield32_t   OUTEN_CTRL2   :2;    // [5:4]   Output ATOM_OUT(2) enable/disable update value
      bitfield32_t   OUTEN_CTRL1   :2;    // [3:2]   Output ATOM_OUT(1)enable/disable update value
      bitfield32_t   OUTEN_CTRL0   :2;    // [1:0]   Output ATOM_OUT(0) enable/disable update value
#else/* little endian by default */
      bitfield32_t   OUTEN_CTRL0   :2;    // [1:0]   Output ATOM_OUT(0) enable/disable update value
      bitfield32_t   OUTEN_CTRL1   :2;    // [3:2]   Output ATOM_OUT(1)enable/disable update value
      bitfield32_t   OUTEN_CTRL2   :2;    // [5:4]   Output ATOM_OUT(2) enable/disable update value
      bitfield32_t   OUTEN_CTRL3   :2;    // [7:6]   Output ATOM_OUT(3) enable/disable update value
      bitfield32_t   OUTEN_CTRL4   :2;    // [9:8]   Output ATOM_OUT(4) enable/disable update value
      bitfield32_t   OUTEN_CTRL5   :2;    // [11:10] Output ATOM_OUT(5) enable/disable update value
      bitfield32_t   OUTEN_CTRL6   :2;    // [13:12] Output ATOM_OUT(6) enable/disable update value
      bitfield32_t   OUTEN_CTRL7   :2;    // [15:14] Output ATOM_OUT(7) enable/disable update value
      bitfield32_t   Reserved      :16;   // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_AGC_OUTEN_CTRL_T;

/* OUTEN_CTRLx - Enable or disable ATOM Channel ouput on update trigger */
typedef enum
{
   GTM_ATOM_CH_OUT_DISABLE_ON_TRIG = 1,   /* 1 = disable channel output on update trigger */
   GTM_ATOM_CH_OUT_ENABLE_ON_TRIG         /* 2 = enable channel output on update trigger  */
}  GTM_ATOM_OUTEN_CTRL_T;

/* ----------------- ATOM[i]_AGC_OUTEN_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :16;   // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t   OUTEN_STAT7   :2;    // [15:14] Control/status of output ATOM_OUT7
      bitfield32_t   OUTEN_STAT6   :2;    // [13:12] Control/status of output ATOM_OUT6
      bitfield32_t   OUTEN_STAT5   :2;    // [11:10] Control/status of output ATOM_OUT5
      bitfield32_t   OUTEN_STAT4   :2;    // [9:8]   Control/status of output ATOM_OUT4
      bitfield32_t   OUTEN_STAT3   :2;    // [7:6]   Control/status of output ATOM_OUT3
      bitfield32_t   OUTEN_STAT2   :2;    // [5:4]   Control/status of output ATOM_OUT2
      bitfield32_t   OUTEN_STAT1   :2;    // [3:2]   Control/status of output ATOM_OUT1
      bitfield32_t   OUTEN_STAT0   :2;    // [1:0]   Control/status of output ATOM_OUT0
#else/* little endian by default */
      bitfield32_t   OUTEN_STAT0   :2;    // [1:0]   Control/status of output ATOM_OUT0
      bitfield32_t   OUTEN_STAT1   :2;    // [3:2]   Control/status of output ATOM_OUT1
      bitfield32_t   OUTEN_STAT2   :2;    // [5:4]   Control/status of output ATOM_OUT2
      bitfield32_t   OUTEN_STAT3   :2;    // [7:6]   Control/status of output ATOM_OUT3
      bitfield32_t   OUTEN_STAT4   :2;    // [9:8]   Control/status of output ATOM_OUT4
      bitfield32_t   OUTEN_STAT5   :2;    // [11:10] Control/status of output ATOM_OUT5
      bitfield32_t   OUTEN_STAT6   :2;    // [13:12] Control/status of output ATOM_OUT6
      bitfield32_t   OUTEN_STAT7   :2;    // [15:14] Control/status of output ATOM_OUT7
      bitfield32_t   Reserved      :16;   // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_AGC_OUTEN_STAT_T;
#if 0
/* OUTEN_STATx - Enable or disable ATOM Channel ouput */
typedef enum
{
   GTM_ATOM_CH_OUT_IS_DISABLED,   /* 0 = Write is don't care, read = channel output is disabled */
   GTM_ATOM_CH_OUT_DISABLE,       /* 1 = disable channel output */
   GTM_ATOM_CH_OUT_ENABLE,        /* 2 = enable channel output  */
   GTM_ATOM_CH_OUT_IS_ENABLED     /* 3 = Write is don't care, read = channel output is enabled */
}  GTM_ATOM_OUTEN_STAT_T;
#endif

#define GTM_ATOM_CH_OUT_IS_DISABLED 0
#define GTM_ATOM_CH_OUT_DISABLE 1
#define GTM_ATOM_CH_OUT_ENABLE 2	
#define GTM_ATOM_CH_OUT_IS_ENABLED 3

#define GTM_ATOM_OUTEN_FIELD_SZ       ((uint32_t)( 2 ))

/* ----------------- ATOM[i]_AGC_FUPD_CTRL Definitions -----------------------*/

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
      bitfield32_t   FUPD_CTRL7   :2;   // [15:14] Force update of ATOM channel 7 operation registers
      bitfield32_t   FUPD_CTRL6   :2;   // [13:12] Force update of ATOM channel 6 operation registers
      bitfield32_t   FUPD_CTRL5   :2;   // [11:10] Force update of ATOM channel 5 operation registers
      bitfield32_t   FUPD_CTRL4   :2;   // [9:8]   Force update of ATOM channel 4 operation registers
      bitfield32_t   FUPD_CTRL3   :2;   // [7:6]   Force update of ATOM channel 3 operation registers
      bitfield32_t   FUPD_CTRL2   :2;   // [5:4]   Force update of ATOM channel 2 operation registers
      bitfield32_t   FUPD_CTRL1   :2;   // [3:2]   Force update of ATOM channel 1 operation registers
      bitfield32_t   FUPD_CTRL0   :2;   // [1:0]   Force update of ATOM channel 0 operation registers
#else/* little endian by default */
      bitfield32_t   FUPD_CTRL0   :2;   // [1:0]   Force update of ATOM channel 0 operation registers
      bitfield32_t   FUPD_CTRL1   :2;   // [3:2]   Force update of ATOM channel 1 operation registers
      bitfield32_t   FUPD_CTRL2   :2;   // [5:4]   Force update of ATOM channel 2 operation registers
      bitfield32_t   FUPD_CTRL3   :2;   // [7:6]   Force update of ATOM channel 3 operation registers
      bitfield32_t   FUPD_CTRL4   :2;   // [9:8]   Force update of ATOM channel 4 operation registers
      bitfield32_t   FUPD_CTRL5   :2;   // [11:10] Force update of ATOM channel 5 operation registers
      bitfield32_t   FUPD_CTRL6   :2;   // [13:12] Force update of ATOM channel 6 operation registers
      bitfield32_t   FUPD_CTRL7   :2;   // [15:14] Force update of ATOM channel 7 operation registers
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
} GTM_ATOM_AGC_FUPD_CTRL_T;

/* FUPD_CTRLx - Enable or disable force update */
typedef enum
{
   GTM_ATOM_CH_FUPD_DISABLE = 1,   /* 1 = disable force update */
   GTM_ATOM_CH_FUPD_ENABLE         /* 2 = enable force update  */
}  GTM_ATOM_FUPD_CTRL_T;

/* RSTCN0_CHx - Reset/not reset counter 0 on force update event */
typedef enum
{
   GTM_ATOM_RSTCN0_NO_RESET = 1,   /* 1 = don't reset CN0 on forced update */
   GTM_ATOM_RSTCN0_RESET           /* 2 = reset CN0 on forced update */
}  GTM_ATOM_RSTCN0_CTRL_T;

/* ----------------- ATOM[i]_AGC_INT_TRIG Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved    :16;   // [31:16] Reserved - read as zero, should be written as zero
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
      bitfield32_t   Reserved    :16;   // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_AGC_INT_TRIG_T;

/* INT_TRIGx - Internal Trigger selection */
typedef enum
{
   GTM_ATOM_INT_TRIG_NOT_USED = 1,   /* 1 = channel x internal trigger not used */
   GTM_ATOM_INT_TRIG_USED            /* 2 = channel x internal trigger used     */
}  GTM_ATOM_INT_TRIG_SEL_T;

/* ----------------- ATOM[i]_CH[x]_CTRL Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   SOMB                 :1;   // [30]    SOMB mode
      bitfield32_t   EXT_FUPD             :1;   // [29]    External forced update
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   ABM                  :1;   // [27]    ARU blocking mode
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   SLA                  :1;   // [25]    Serve Lat stretegy indicator
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   EXT_TRIG             :1;   // [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      bitfield32_t   OSM_TRIG             :1;   // [21]    Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      bitfield32_t   RST_CCU0             :1;   // [20]    Reset source of CCU0
      bitfield32_t   UDMODE               :2;   // [19:18] Up/down counter mode
      bitfield32_t   TRIG_PULSE           :1;   // [17]    Trigger output pulse length of one SYS_CLK period (SOMC, SOMB modes only)
      bitfield32_t   WR_REQ               :1;   // [16]    CPU Write request bit for late compare register update
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend CLK_SRC
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   EUPM                 :1;   // [10]    Extended update mode
      bitfield32_t   CMP_CTRL             :1;   // [9]     CCUx compare strategy select
      bitfield32_t   ACB                  :5;   // [8:4]   ATOM Mode control bits
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   TB12_SEL             :1;   // [2]     Select time base value TBU_TS1 or TBU_TS2.
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select
#else/* little endian by default */
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select
      bitfield32_t   TB12_SEL             :1;   // [2]     Select time base value TBU_TS1 or TBU_TS2.
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   ACB                  :5;   // [8:4]   ATOM Mode control bits
      bitfield32_t   CMP_CTRL             :1;   // [9]     CCUx compare strategy select
      bitfield32_t   EUPM                 :1;   // [10]    Extended update mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend CLK_SRC
      bitfield32_t   WR_REQ               :1;   // [16]    CPU Write request bit for late compare register update
      bitfield32_t   TRIG_PULSE           :1;   // [17]    Trigger output pulse length of one SYS_CLK period (SOMC, SOMB modes only)
      bitfield32_t   UDMODE               :2;   // [19:18] Up/down counter mode
      bitfield32_t   RST_CCU0             :1;   // [20]    Reset source of CCU0
      bitfield32_t   OSM_TRIG             :1;   // [21]    Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      bitfield32_t   EXT_TRIG             :1;   // [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   SLA                  :1;   // [25]    Serve Lat stretegy indicator
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   ABM                  :1;   // [27]    ARU blocking mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   EXT_FUPD             :1;   // [29]    External forced update
      bitfield32_t   SOMB                 :1;   // [30]    SOMB mode
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CTRL_T;

/* SL */
#define ATOM_SL_MASK              ( (uint32_t)0xFFFFF7FF )
#define ATOM_SL_LO                ( (uint32_t)0 << 11 )
#define ATOM_SL_HI                ( (uint32_t)1 << 11 )

/* ----------------- ATOM[i]_CH[x]_CTRL Definitions for mode SOMI -----------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   Not_Used_4           :2;   // [30:29] Not used in this mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   Not_Used_3           :16;  // [27:12] Not used in this mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   Not_Used_2           :6;   // [10:5]  Not used in this mode
      bitfield32_t   ACB0                 :1;   // [4]     ATOM Mode control bit 0
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   Not_Used_1           :1;   // [2]     Not used in this mode
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(= GTM_ATOM_MODE_SOMI)
#else/* little endian by default */
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(= GTM_ATOM_MODE_SOMI)
      bitfield32_t   Not_Used_1           :1;   // [2]     Not used in this mode
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   ACB0                 :1;   // [4]     ATOM Mode control bit 0
      bitfield32_t   Not_Used_2           :6;   // [10:5]  Not used in this mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   Not_Used_3           :16;  // [27:12] Not used in this mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   Not_Used_4           :2;   // [30:29] Not used in this mode
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CTRL_SOMI_T;

/* ----------------- ATOM[i]_CH[x]_CTRL Definitions for mode SOMC -----------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   Not_Used_4           :2;   // [30:29] Not used in this mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   ABM                  :1;   // [27]    ARU blocking mode
      bitfield32_t   Not_Used_3           :1;   // [26]    Not used in this mode
      bitfield32_t   SLA                  :1;   // [25]    Serve Lat stretegy indicator
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   Not_Used_2           :6;   // [22:17] Not used in this mode
      bitfield32_t   WR_REQ               :1;   // [16]    CPU Write request bit for late compare register update
      bitfield32_t   Not_Used_1           :4;   // [15:12] Not used in this mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   EUPM                 :1;   // [10]    Extended update mode
      bitfield32_t   CMP_CTRL             :1;   // [9]     CCUx compare strategy select
      bitfield32_t   ACB42                :3;   // [8:6]   ATOM Mode control bits 4, 3 and 2
      bitfield32_t   ACB10                :2;   // [5:4]   ATOM Mode control bits 1 & 0
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   TB12_SEL             :1;   // [2]     Select time base value TBU_TS1 or TBU_TS2
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(=GTM_ATOM_MODE_SOMC)
#else/* little endian by default */
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(=GTM_ATOM_MODE_SOMC)
      bitfield32_t   TB12_SEL             :1;   // [2]     Select time base value TBU_TS1 or TBU_TS2
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   ACB10                :2;   // [5:4]   ATOM Mode control bits 1 & 0
      bitfield32_t   ACB42                :3;   // [8:6]   ATOM Mode control bits 4, 3 and 2
      bitfield32_t   CMP_CTRL             :1;   // [9]     CCUx compare strategy select
      bitfield32_t   EUPM                 :1;   // [10]    Extended update mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   Not_Used_1           :4;   // [15:12] Not used in this mode
      bitfield32_t   WR_REQ               :1;   // [16]    CPU Write request bit for late compare register update
      bitfield32_t   Not_Used_2           :6;   // [22:17] Not used in this mode
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   SLA                  :1;   // [25]    Serve Lat stretegy indicator
      bitfield32_t   Not_Used_3           :1;   // [26]    Not used in this mode
      bitfield32_t   ABM                  :1;   // [27]    ARU blocking mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   Not_Used_4           :2;   // [30:29] Not used in this mode
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CTRL_SOMC_T;

/* ----------------- ATOM[i]_CH[x]_CTRL Definitions for mode SOMP -----------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   Not_Used_6           :1;   // [30]    Not used in this mode
      bitfield32_t   EXT_FUPD             :1;   // [29]    External forced update
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   Not_Used_5           :1;   // [27]    Not used in this mode
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   Not_Used_4           :1;   // [25]    Not used in this mode
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx.
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   EXT_TRIG             :1;   // [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      bitfield32_t   OSM_TRIG             :1;   // [21]    Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      bitfield32_t   RST_CCU0             :1;   // [20]    Reset source of CCU0
      bitfield32_t   UDMODE               :2;   // [19:18] Up/down counter mode
      bitfield32_t   TRIG_PULSE           :1;   // [17]    Trigger output pulse length of one SYS_CLK period
      bitfield32_t   Not_Used_3           :1;   // [16]    Not used in this mode
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend CLK_SRC
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] Actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   Not_Used_2           :3;   // [10:8]  Not used in this mode
      bitfield32_t   SR0_TRIG             :1;   // [7]     SR0 is used to generate a trigger on output ATOM[i]_CH[x]_OUT_T if equal to CN0
      bitfield32_t   BITREV               :1;   // [6]     Bit-reversing of output of counter register CN0
      bitfield32_t   ADL                  :2;   // [5:4]   ARU Data select
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   Not_Used_1           :1;   // [2]     Not used in this mode
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(=GTM_ATOM_MODE_SOMS)
#else/* little endian by default */
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(=GTM_ATOM_MODE_SOMS)
      bitfield32_t   Not_Used_1           :1;   // [2]     Not used in this mode
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   ADL                  :2;   // [5:4]   ARU Data select
      bitfield32_t   BITREV               :1;   // [6]     Bit-reversing of output of counter register CN0
      bitfield32_t   SR0_TRIG             :1;   // [7]     SR0 is used to generate a trigger on output ATOM[i]_CH[x]_OUT_T if equal to CN0
      bitfield32_t   Not_Used_2           :3;   // [10:8]  Not used in this mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] Actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend CLK_SRC
      bitfield32_t   Not_Used_3           :1;   // [16]    Not used in this mode
      bitfield32_t   TRIG_PULSE           :1;   // [17]    Trigger output pulse length of one SYS_CLK period
      bitfield32_t   UDMODE               :2;   // [19:18] Up/down counter mode
      bitfield32_t   RST_CCU0             :1;   // [20]    Reset source of CCU0
      bitfield32_t   OSM_TRIG             :1;   // [21]    Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      bitfield32_t   EXT_TRIG             :1;   // [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   Not_Used_4           :1;   // [25]    Not used in this mode
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   Not_Used_5           :1;   // [27]    Not used in this mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   EXT_FUPD             :1;   // [29]    External forced update
      bitfield32_t   Not_Used_6           :1;   // [30]    Not used in this mode
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CTRL_SOMP_T;

/* ----------------- ATOM[i]_CH[x]_CTRL Definitions for mode SOMS -----------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   Not_Used_6           :1;   // [30]    Not used in this mode
      bitfield32_t   EXT_FUPD             :1;   // [29]    External forced update
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   Not_Used_5           :1;   // [27]    Not used in this mode
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   Not_Used_4           :10;  // [25:16] Not used in this mode
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend CLK_SRC (rw) */
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] Actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   Not_Used_3           :3;   // [10:8]  Not used in this mode
      bitfield32_t   DSO                  :1;   // [7]     Double Shift Output
      bitfield32_t   Not_Used_2           :2;   // [6:5]   Not used in this mode
      bitfield32_t   ACB0                 :1;   // [4]     ATOM Mode control bits
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   Not_Used_1           :1;   // [2]     Not used in this mode
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(=GTM_ATOM_MODE_SOMS)
#else/* little endian by default */
      bitfield32_t   MODE                 :2;   // [1:0]   ATOM channel mode select(=GTM_ATOM_MODE_SOMS)
      bitfield32_t   Not_Used_1           :1;   // [2]     Not used in this mode
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   ACB0                 :1;   // [4]     ATOM Mode control bits
      bitfield32_t   Not_Used_2           :2;   // [6:5]   Not used in this mode
      bitfield32_t   DSO                  :1;   // [7]     Double Shift Output
      bitfield32_t   Not_Used_3           :3;   // [10:8]  Not used in this mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   CLK_SRC_SR           :3;   // [14:12] Actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      bitfield32_t   ECLK_SRC             :1;   // [15]    Extend CLK_SRC
      bitfield32_t   Not_Used_4           :10;  // [25:16] Not used in this mode
      bitfield32_t   OSM                  :1;   // [26]    One-shot mode
      bitfield32_t   Not_Used_5           :1;   // [27]    Not used in this mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   EXT_FUPD             :1;   // [29]    External forced update
      bitfield32_t   Not_Used_6           :1;   // [30]    Not used in this mode
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CTRL_SOMS_T;

/* ----------------- ATOM[i]_CH[x]_CTRL Definitions for mode SOMB -----------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
      bitfield32_t   SOMB                 :1;   // [30]    SOMB mode
      bitfield32_t   Not_Used_5           :1;   // [29]    Not used in this mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   ABM                  :1;   // [27]    ARU blocking mode
      bitfield32_t   Not_Used_4           :2;   // [26:25] Not used in this mode
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   Not_Used_3           :6;   // [22:17] Not used in this mode
      bitfield32_t   WR_REQ               :1;   // [16]    CPU Write request bit for late compare register update
      bitfield32_t   Not_Used_2           :4;   // [15:12] Not used in this mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   EUPM                 :1;   // [10]    Extended update mode
      bitfield32_t   CMP_CTRL             :1;   // [9]     CCUx compare strategy select
      bitfield32_t   ACB42                :3;   // [8:6]   ATOM Mode control bits 4, 3 and 2
      bitfield32_t   ACB10                :2;   // [5:4]   ATOM Mode control bits 1 & 0
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   TB12_SEL             :1;   // [2]     Select time base value TBU_TS1 or TBU_TS2
      bitfield32_t   Not_Used_1           :2;   // [1:0]   Not used in this mode (SOMB mode chosen above)
#else/* little endian by default */
      bitfield32_t   Not_Used_1           :2;   // [1:0]   Not used in this mode (SOMB mode chosen below)
      bitfield32_t   TB12_SEL             :1;   // [2]     Select time base value TBU_TS1 or TBU_TS2
      bitfield32_t   ARU_EN               :1;   // [3]     ARU Input stream enable
      bitfield32_t   ACB10                :2;   // [5:4]   ATOM Mode control bits 1 & 0
      bitfield32_t   ACB42                :3;   // [8:6]   ATOM Mode control bits 4, 3 and 2
      bitfield32_t   CMP_CTRL             :1;   // [9]     CCUx compare strategy select
      bitfield32_t   EUPM                 :1;   // [10]    Extended update mode
      bitfield32_t   SL                   :1;   // [11]    Initial signal level
      bitfield32_t   Not_Used_2           :4;   // [15:12] Not used in this mode
      bitfield32_t   WR_REQ               :1;   // [16]    CPU Write request bit for late compare register update
      bitfield32_t   Not_Used_3           :6;   // [22:17] Not used in this mode
      bitfield32_t   EXTTRIGOUT           :1;   // [23]    Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      bitfield32_t   TRIGOUT              :1;   // [24]    Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      bitfield32_t   Not_Used_4           :2;   // [26:25] Not used in this mode
      bitfield32_t   ABM                  :1;   // [27]    ARU blocking mode
      bitfield32_t   Reserved             :1;   // [28]    Reserved - read as zero, should be written as zero
      bitfield32_t   Not_Used_5           :1;   // [29]    Not used in this mode
      bitfield32_t   SOMB                 :1;   // [30]    SOMB mode
      bitfield32_t   FREEZE               :1;   // [31]    FREEZE mode
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CTRL_SOMB_T;


/* MODE - ATOM Ch mode selection      */
/* ATOM modes: SOMI, SOMC, SOMP, SOMS */
typedef enum
{
   GTM_ATOM_MODE_SOMI,   /* 0 = Signal Output Mode Immediate */
   GTM_ATOM_MODE_SOMC,   /* 1 = Signal Output Mode Compare   */
   GTM_ATOM_MODE_SOMP,   /* 2 = Signal Output Mode PWM       */
   GTM_ATOM_MODE_SOMS    /* 3 = Signal Output Mode Serial    */
}  GTM_ATOM_MODE_SEL_T;

/* TB12_SEL - TS1 or TS2 selection */
/* ATOM modes: SOMC, SOMB          */
typedef enum
{
   GTM_ATOM_TBU_TS1_SEL,   /* 0 = Select Time base TS1 */
   GTM_ATOM_TBU_TS2_SEL    /* 1 = Select Time base TS2 */
}  GTM_ATOM_TB12_SEL_T;

/* ARU_EN - data routing to ARU on/off selection */
/* ATOM modes: SOMI, SOMC, SOMP, SOMS, SOMB      */
typedef enum
{
   GTM_ATOM_ARU_OFF,   /* 0 = ARU Input stream disabled */
   GTM_ATOM_ARU_ON     /* 1 = ARU Input stream enabled  */
}  GTM_ATOM_ARU_EN_T;

/* ADL - ATOM Ch ARU data selection */
/* ATOM modes: SOMP */
typedef enum
{
   GTM_ATOM_LOAD_BOTH_ARU_WORDS,     /* 0 = Load both ARU words into shadow registers                */
   GTM_ATOM_LOAD_SR0_ARU_LOW_WORD,   /* 1 = Load ARU low word (bits 23-0) into shadow register SR0   */
   GTM_ATOM_LOAD_SR1_ARU_HIGH_WORD   /* 2 = Load ARU high word (bits 47-24) into shadow register SR1 */
}  GTM_ATOM_ADL_SEL_T;

/* ACB - ATOM Ch mode control                                      */
/* These bits have different meaning in the different ATOM channel */
/* modes. Please refer to the mode description sections.           */
/* Note: These bits are only applicable when ARU_EN = 0.           */
typedef enum
{
   GTM_ATOM_NO_CHANGE,       /* 0 = No signal level change at the channel output       */
   GTM_ATOM_SET_INACTIVE,    /* 1 = Signal level set to inactive at the channel output */
   GTM_ATOM_SET_ACTIVE,      /* 2 = Signal level set to active at the channel output   */
   GTM_ATOM_TOGGLE           /* 3 = Signal level toggle at the channel output          */
}  GTM_ATOM_MODE_CONTROL_T;

/* ACB0 - Ouput signal level selection */
/* ATOM modes: SOMI                    */
typedef enum
{
   GTM_ATOM_CH_OUT_INV_SL,  /* 0 = Set output to inverse of SL bit */
   GTM_ATOM_CH_OUT_AS_SL    /* 1 = Set output to SL bit            */
}  GTM_ATOM_ACB0_T;

/* ACB0 - Shift direction for CM1 register */
/* ATOM modes: SOMS                        */
typedef enum
{
   GTM_ATOM_RHT_SHT_FRM_CM1_BIT0,    /* 0 = Right shift of data is started from bit 0 of CM1 */
   GTM_ATOM_LFT_SHT_FRM_CM1_BIT23    /* 1 = Left shift of data is started from bit 23 of CM1 */
}  GTM_ATOM_SOMS_ACB0_T;

/* ACB10 - Ouput signal level selection */
/* ATOM modes: SOMC, SOMB               */
typedef enum
{
   GTM_ATOM_CH_OUT_NO_CHG,      /* 0 = No signal level change, exception when ACB42=001     */
   GTM_ATOM_CH_OUT_INVRS_OF_SL, /* 1 = Output signal level to 1(SL = 0) and 0(SL = 1)       */
   GTM_ATOM_CH_OUT_SAME_AS_SL,  /* 2 = Output signal level to 0(SL = 0) and 1(SL = 1)       */
   GTM_ATOM_CH_OUT_TOGGLE       /* 3 = Toggle output signal level, exception when ACB42=001 */
}  GTM_ATOM_ACB10_T;

/* ACB42 - Compare Mode selection */
/* ATOM modes: SOMC, SOMB         */
/* Note : The mode "GTM_ATOM_USE_RDADDR1_FOR_1_ARU_READ" is applicable when ATOM is controlled by ARU */
typedef enum
{
   GTM_ATOM_USE_CCU0_TS0_AND_CCU1_TS12,           /* 0 = Serve First, both CCU0 & CCU1 are enabled simultaneously  */
                                                  /*     (reserved, has no effect in SOMB)                         */
   GTM_ATOM_USE_CCU0_TS0_AND_CCU1_TS12_PINS_DIFF, /* 1 = Serve First both CCU0 & CCU1 are enabled simultaneously   */
                                                  /*     (reserved, has no effect in SOMB)                         */
   GTM_ATOM_USE_ONLY_CCU0_TS0,                    /* 2 = Use CCU0 only for compare, TS0                            */
   GTM_ATOM_USE_ONLY_CCU1_TS12,                   /* 3 = Use CCU1 only for compare, TS1/2                          */
   GTM_ATOM_USE_CCU0_THEN_CCU1_WITH_TS0,          /* 4 = Serve Last, first compare in CCU0 then CCU1 with TS0      */
   GTM_ATOM_USE_CCU0_THEN_CCU1_WITH_TS12,         /* 5 = Serve Last, first compare in CCU0 then CCU1 with TS1/2    */
   GTM_ATOM_USE_CCU0_TS0_THEN_CCU1_TS12,          /* 6 = Serve Last, first compare in CCU0 (TS0) then CCU1 (TS1/2) */
   GTM_ATOM_CANCEL_MATCH                          /* 7 = Cancel Match (according to Thomas Wagner)                 */
}  GTM_ATOM_CMP_MODE_T;

#define GTM_ATOM_USE_RDADDR1_FOR_1_ARU_READ             ( GTM_ATOM_CANCEL_MATCH )  /* ACB42 = %111 defined for ARU_EN = true */

/* BITREV - Bit-reversing of counter register CN0 */
/* ATOM modes: SOMP                               */
/* Note: This bit enables PCM mode. This is only available on ATOM channels 1, 3, 5, and 7 */
typedef enum
{
   GTM_ATOM_BITREV_OFF,   /* 0 = No bit-reverse of CN0, don't enable PCM mode */
   GTM_ATOM_BITREV_ON     /* 1 = Bit-reverse CN0, enable PCM mode             */
}  GTM_ATOM_BITREV_T;

/* SR0_TRIG - (SR0 = CN0) generates trigger on output */
/* ATOM modes: SOMP                                   */
/* Note: This bit should only be set = 1 if RST_CCU0 of this channel = 0 */
typedef enum
{
   GTM_ATOM_SR0_TRIG_OFF,   /* 0 = SR0 used as shadow register for CM0                           */
   GTM_ATOM_SR0_TRIG_ON     /* 1 = SR0 not used as shadow register for CM0                       */
                            /*     If (SR0 = CN0), generate trigger pulse on ATOM[i]_CH[x]_OUT_T */
}  GTM_ATOM_SR0_TRIG_T;

/* DSO - Double shift output */
/* ATOM modes: SOMS          */
typedef enum
{
   GTM_ATOM_DSO_CM1_ONE_24B_SHIFT,    /* 0 = CM1 is used as a 24-bit shift register    */
   GTM_ATOM_DSO_CM1_TWO_12B_SHIFT     /* 1 = CM1 split into two 12-bit shift registers */
}  GTM_ATOM_DSO_T;

/* CMP_CTRL - GE or LE compare selection */
/* ATOM modes: SOMC, SOMB                */
typedef enum
{
   GTM_ATOM_CMP_GE,       /* 0 = Greater or Equal compare */
   GTM_ATOM_CMP_LE        /* 1 = Lesser or Equal compare  */
}  GTM_ATOM_CMP_T;

/* EUPM - Extended Mode mode selection */
/* ATOM modes: SOMC, SOMB              */
typedef enum
{
   GTM_ATOM_EUPM_OFF,   /* 0 = No extended update of CM0/1 via CPU or ARU */
   GTM_ATOM_EUPM_ON     /* 1 = Extended update if Serve Last, */
                        /*     update of CM1 after CCU0 match possible via CPU or ARU */
}  GTM_ATOM_EUPM_T;

/* SL - Initial signal level selection at the output */
/* ATOM modes: SOMI, SOMC, SOMP, SOMS, SOMB          */
typedef enum
{
   GTM_ATOM_SL_LO,       /* 0 = signal level set to low  */
   GTM_ATOM_SL_HI        /* 1 = signal level set to high */
}  GTM_ATOM_SL_T;

/* CLK_SRC/CLK_SRC_SR - Clock source selection */
/* ATOM modes: SOMP, SOMS                      */
typedef enum
{
   GTM_ATOM_CMU_CLK0,        /* 0 = CMU_CLK0 selected (ECLK_SRC = X) */
   GTM_ATOM_CMU_CLK1,        /* 1 = CMU_CLK1 selected (ECLK_SRC = X) */
   GTM_ATOM_CMU_CLK2,        /* 2 = CMU_CLK2 selected (ECLK_SRC = X) */
   GTM_ATOM_CMU_CLK3,        /* 3 = CMU_CLK3 selected (ECLK_SRC = 0) */
   GTM_ATOM_CMU_CLK4,        /* 4 = CMU_CLK4 selected (ECLK_SRC = 0) */
   GTM_ATOM_CMU_CLK5,        /* 5 = CMU_CLK5 selected (ECLK_SRC = 0) */
   GTM_ATOM_CMU_CLK6,        /* 6 = CMU_CLK6 selected (ECLK_SRC = 0) */
   GTM_ATOM_CMU_CLK7         /* 7 = CMU_CLK7 selected (ECLK_SRC = X) */
}  GTM_ATOM_CLK_SRC_SR_T;

typedef enum
{
   GTM_ATOM_NO_CLK = 4,      /* 4 = clock stopped (ECLK_SRC = 1)               */
   GTM_ATOM_PREV_TRIG,       /* 5 = TRIG[x-1] selected (ECLK_SRC = 1)          */
   GTM_ATOM_TIM_EXT_CAP      /* 6 = TIM_EXT_CAPTURE[x] selected (ECLK_SRC = 1) */
}  GTM_ATOM_CLK_SRC_EXT_T;

/* ECLK_SRC - Extend CLK_SRC                    */
/* ATOM modes: SOMP, SOMS                       */
/* Note: See CLK_SRC_SR definitions for details */
typedef enum
{
   GTM_ATOM_ECLK_SRC_OFF,   /* 0 = Normal CLK_SRC_SR selections   */
   GTM_ATOM_ECLK_SRC_ON     /* 1 = Extended CLK_SRC_SR selections */
}  GTM_ATOM_ECLK_SRC_T;

/* WR_REQ - CPU Write request bit for late compare register update */
/* ATOM modes: SOMC, SOMB                                          */
typedef enum
{
   GTM_ATOM_WREQ_OFF,   /* 0 = late compare register update not requested */
   GTM_ATOM_WREQ_ON     /* 1 = late compare register update requested     */
}  GTM_ATOM_WREQ_T;

/* TRIG_PULSE - Select trigger output pulse length */
/* ATOM modes: SOMP                                */
typedef enum
{
   GTM_ATOM_TRIG_PULSE_OFF,   /* 0 = TOM[i]_OUT[x]_T = 1 as long as SR0=CN0                */
   GTM_ATOM_TRIG_PULSE_ON     /* 1 = TOM[i]_OUT[x]_T = 1 for one SYS_CLK period if SR0=CN0 */
}  GTM_ATOM_TRIG_PULSE_T;

/* UDMODE - Select up/down counter mode */
/* ATOM modes: SOMP                     */
typedef enum
{
   GTM_ATOM_UDMODE_OFF,        /* 0 = Up/down counter mode disabled (CN0 always counts up)       */
   GTM_ATOM_UDMODE_UPD_DN_UP,  /* 1 = Up/down counter mode enabled,                              */
                               /*     CM0/1 updated if CN0 reaches 0 (changes from down to up)   */
   GTM_ATOM_UDMODE_UPD_UP_DN,  /* 2 = Up/down counter mode enabled,                              */
                               /*     CM0/1 updated if CN0 reaches CM0 (changes from up to down) */
   GTM_ATOM_UDMODE_UPD_CHG_DIR /* 3 = Up/down counter mode enabled,                              */
                               /*     CM0/1 updated if CN0 reaches 0 or CM0 (changes direction)  */
}  GTM_ATOM_UDMODE_T;

/* RST_CCU0 - Reset source of CCU0 */
/* ATOM modes: SOMP                */
typedef enum
{
   GTM_ATOM_RST_ON_CM0,    /* 0 = Reset CN0 on CM0 match */
   GTM_ATOM_RST_ON_TRIG    /* 1 = Reset CN0 on trigger TRIG[x-1] or TIM_EXT_CAPTURE(x) */
}  GTM_ATOM_RST_CCU0_T;

/* OSM_TRIG - Enable trigger of one-shot pulse by signal OSM_TRIG */
/* ATOM modes: SOMP                                               */
/* Note: This bit should only be set (1) if OSM=1 and RST_CCU0=0  */
typedef enum
{
   GTM_ATOM_OSM_TRIG_OFF,   /* 0 = Signal OSM_TRIG cannot trigger start of single pulse generation      */
   GTM_ATOM_OSM_TRIG_ON     /* 1 = Signal OSM_TRIG can trigger start of single pulse generation (OSM=1) */
}  GTM_ATOM_OSM_TRIG_T;

/* EXT_TRIG - Select TIM_EXT_CAPTURE(x) as trigger signal */
/* ATOM modes: SOMP                                       */
typedef enum
{
   GTM_ATOM_CN0_RST_PREV_TRIG,   /* 0 = Select TRIG[x-1] to reset CN0 or start single pulse generation */
   GTM_ATOM_CN0_RST_TIM_EXT_CAP  /* 1 = Select TIM_EXT_CAPTURE(x) to reset CN0, etc.                   */
}  GTM_ATOM_EXT_TRIG_T;

/* EXTTRIGOUT - Select TIM_EXT_CAPTURE(x) as potential output signal */
/* ATOM modes: SOMC, SOMP, SOMB                                      */
/* Note: This bit is ignored when TRIGOUT = 1                        */
typedef enum
{
   GTM_ATOM_EXTTRIGOUT_PREV,        /* 0 = TRIG[x] is TRIG[x-1] (TRIGOUT=0)          */
   GTM_ATOM_EXTTRIGOUT_TIM_EXT_CAP  /* 1 = TRIG[x] is TIM_EXT_CAPTURE(x) (TRIGOUT=0) */
}  GTM_ATOM_EXTTRIGOUT_T;

/* TRIGOUT - Trigger output selection */
/* ATOM modes: SOMC, SOMP, SOMB       */
typedef enum
{
   GTM_ATOM_TRGOUT_PREV,   /* 0 = TRIG[x] is TRIG[x-1] or TIM_EXT_CAPTURE(x) */
   GTM_ATOM_TRGOUT_CCU0    /* 1 = TRIG[x] is TRIG_CCU0                       */
}  GTM_ATOM_TRGOUT_T;

/* SLA - Serve Last ARU communication strategy */
/* ATOM modes: SOMC                            */
typedef enum
{
   GTM_ATOM_SEND_SR_DATA_ON_CCU0_MATCH,  /* 0 = provide SRx time stamps to ARU after CCU0 match         */
   GTM_ATOM_SEND_SR_DATA_ON_BOTH_MATCH   /* 1 = SRx time stamps provided to ARU after CCU0 & CCU1 match */
}  GTM_ATOM_SLA_T;

/* OSM - One shot mode selection */
/* ATOM modes: SOMP, SOMS        */
typedef enum
{
   GTM_ATOM_OSM_SOMP_CONT_PWM,      /* 0 = SOMP: Continuous PWM generation after channel enable */
   GTM_ATOM_OSM_SOMP_SNGL_PLS       /* 1 = SOMP: A single pulse is generated                    */
}  GTM_ATOM_OSM_SOMP_T;

typedef enum
{
   GTM_ATOM_OSM_SOMS_CONT_SHFT,     /* 0 = SOMS: Continuous shifting is enabled                           */
   GTM_ATOM_OSM_SOMS_SHFT_CM0_BITS  /* 1 = SOMS: Channel stops after # of bits defined in CM0 shifted out */
}  GTM_ATOM_OSM_SOMS_T;

/* ABM - ARU Blocking mode selection */
/* ATOM modes: SOMC, SOMB            */
typedef enum
{
   GTM_ATOM_ABM_OFF,   /* 0 = ARU blocking mode disabled */
   GTM_ATOM_ABM_ON     /* 1 = ARU blocking mode enabled  */
}  GTM_ATOM_ABM_T;

/* EXT_FUPD - Select external forced update */
/* ATOM modes: SOMP, SOMS                   */
typedef enum
{
   GTM_ATOM_EXT_FUPD_AGC,         /* 0 = Use FUPD(x) signal from AGC to force update   */
   GTM_ATOM_EXT_FUPD_TIM_EXT_CAP  /* 1 = Use TIM_EXT_CAPTURE(x) signal to force update */
}  GTM_ATOM_EXT_FUPD_T;

/* SOMB - SOMB mode selection */
/* ATOM modes: SOMB           */
typedef enum
{
   GTM_ATOM_SOMB_OFF,   /* 0 = Mode defined by MODE */
   GTM_ATOM_SOMB_ON     /* 1 = SOMB mode enabled    */
}  GTM_ATOM_SOMB_T;

/* FREEZE - Freeze mode selection           */
/* ATOM modes: SOMI, SOMC, SOMP, SOMS, SOMB */
typedef enum
{
   GTM_ATOM_FREEZE_OFF,   /* 0 = channel disable/enable may change internal and output register     */
   GTM_ATOM_FREEZE_ON     /* 1 = channel enable/disable does not change internal or output register */
                          /*     but stops CN0 (SOMP), comparison (SOMC/SOMB), or shifting (SOMS)   */
}  GTM_ATOM_FREEZE_T;

/* ----------------- ATOM[i]_CH[x]_STAT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2   :3;    // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   ACBO         :5;    // [28:24] ATOM Internal status bits
      bitfield32_t   DR           :1;    // [23]    ARU data rejected flag
      bitfield32_t   WRF          :1;    // [22]    Write request of CPU failed for late update
      bitfield32_t   DV           :1;    // [21]    Valid ARU Data stored in compare registers
      bitfield32_t   ACBI         :5;    // [20:16] ATOM Mode control bits received through ARU
      bitfield32_t   Reserved_1   :15;   // [15:1]  Reserved - read as zero, should be written as zero
      bitfield32_t   OL           :1;    // [0]     Actual output signal level of ATOM_CHx_OUT.
#else/* little endian by default */
      bitfield32_t   OL           :1;    // [0]     Actual output signal level of ATOM_CHx_OUT.
      bitfield32_t   Reserved_1   :15;   // [15:1]  Reserved - read as zero, should be written as zero
      bitfield32_t   ACBI         :5;    // [20:16] ATOM Mode control bits received through ARU
      bitfield32_t   DV           :1;    // [21]    Valid ARU Data stored in compare registers
      bitfield32_t   WRF          :1;    // [22]    Write request of CPU failed for late update
      bitfield32_t   DR           :1;    // [23]    ARU data rejected flag
      bitfield32_t   ACBO         :5;    // [28:24] ATOM Internal status bits
      bitfield32_t   Reserved_2   :3;    // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
}  GTM_ATOM_CH_STAT_T;

/* ACBO - ATOM internal status */
/* ATOM modes: SOMC            */
typedef enum
{
   GTM_ATOM_NO_MATCH_OCCURRED = 0,  /* 0 = no matches have occurred */
   GTM_ATOM_CCU0_MATCHED = 8,       /* 0x08 = CCU0 match occurred   */
   GTM_ATOM_CCU1_MATCHED = 16       /* 0x10 = CCU1 match occurred   */
}  GTM_ATOM_ACBO_T;

/* ----------------- ATOM[i]_CH[x]_RDADDR Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2   :7;    // [31:25] Reserved - read as zero, should be written as zero
      bitfield32_t   RDADDR1      :9;    // [24:16] ARU Read address 1
      bitfield32_t   Reserved_1   :7;    // [15:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   RDADDR0      :9;    // [8:0]   ARU Read address 0
#else/* little endian by default */
      bitfield32_t   RDADDR0      :9;    // [8:0]   ARU Read address 0
      bitfield32_t   Reserved_1   :7;    // [15:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   RDADDR1      :9;    // [24:16] ARU Read address 1
      bitfield32_t   Reserved_2   :7;    // [31:25] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_RDADDR_T;

/* ----------------- ATOM[i]_CH[x]_CN0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   CN0        :24;   // [23:0]  ATOM CCU0 counter register
#else/* little endian by default */
      bitfield32_t   CN0        :24;   // [23:0]  ATOM CCU0 counter register
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CN0_T;

/* ----------------- ATOM[i]_CH[x]_CM0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   CM0        :24;   // [23:0]  ATOM CCU0 compare register
#else/* little endian by default */
      bitfield32_t   CM0        :24;   // [23:0]  ATOM CCU0 compare register
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CM0_T;

/* ----------------- ATOM[i]_CH[x]_SR0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   SR0        :24;   // [23:0]  ATOM channel x shadow register SR0
#else/* little endian by default */
      bitfield32_t   SR0        :24;   // [23:0]  ATOM channel x shadow register SR0
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_SR0_T;

/* ----------------- ATOM[i]_CH[x]_CM1 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   CM1        :24;   // [23:0]  ATOM CCU1 compare register
#else/* little endian by default */
      bitfield32_t   CM1        :24;   // [23:0]  ATOM CCU1 compare register
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_CM1_T;

/* ----------------- ATOM[i]_CH[x]_SR1 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   SR1        :24;   // [23:0]  ATOM channel x shadow register SR0
#else/* little endian by default */
      bitfield32_t   SR1        :24;   // [23:0]  ATOM channel x shadow register SR0
      bitfield32_t   Reserved   :8;    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   } F;
   uint32_t U32;
} GTM_ATOM_CH_SR1_T;

/* ----------------- ATOM[i]_CH[x]_IRQ_NOTIFY Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :30;   // [31:2] Reserved - read as zero, should be written as zero
      bitfield32_t   CCU1TC     :1;    // [1]    ATOM_CCU1TC flag
      bitfield32_t   CCU0TC     :1;    // [0]    ATOM_CCU0TC flag
#else/* little endian by default */
      bitfield32_t   CCU0TC     :1;    // [0]    ATOM_CCU0TC flag
      bitfield32_t   CCU1TC     :1;    // [1]    ATOM_CCU1TC flag
      bitfield32_t   Reserved   :30;   // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_IRQ_NOTIFY_T;

/* ----------------- ATOM[i]_CH[x]_IRQ_EN Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :30;   // [31:2] Reserved - read as zero, should be written as zero
      bitfield32_t   CCU1TC_IRQ_EN   :1;    // [1]    ATOM_CCU1TC_IRQ interrupt enable.
      bitfield32_t   CCU0TC_IRQ_EN   :1;    // [0]    ATOM_CCU0TC_IRQ interrupt enable.
#else/* little endian by default */
      bitfield32_t   CCU0TC_IRQ_EN   :1;    // [0]    ATOM_CCU0TC_IRQ interrupt enable.
      bitfield32_t   CCU1TC_IRQ_EN   :1;    // [1]    ATOM_CCU1TC_IRQ interrupt enable.
      bitfield32_t   Reserved        :30;   // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_IRQ_EN_T;

/* IRQ - Interrupt enable selection           */
typedef enum
{
   GTM_ATOM_DISABLE_IRQ,   /* 0 = channel disable both Interrupts     */
   GTM_ATOM_CCU0TC_IRQ,    /* 1 = channel enable CCU0 interrupt       */
   GTM_ATOM_CCU1TC_IRQ,    /* 2 = channel enable CCU1 interrupt       */
   GTM_ATOM_BOTH_IRQ       /* 3 = channel enable both interrupts      */
}  GTM_ATOM_IRQ_T;

/* ----------------- ATOM[i]_CH[x]_IRQ_FORCINT Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :30;   // [31:2] Reserved - read as zero, should be written as zero
      bitfield32_t   TRG_CCU1TC     :1;    // [1]    Trigger ATOM_CCU1TC_IRQ interrupt by software
      bitfield32_t   TRG_CCU0TC     :1;    // [0]    Trigger ATOM_CCU0TC_IRQ interrupt by software.
#else/* little endian by default */
      bitfield32_t   TRG_CCU0TC     :1;    // [0]    Trigger ATOM_CCU0TC_IRQ interrupt by software.
      bitfield32_t   TRG_CCU1TC     :1;    // [1]    Trigger ATOM_CCU1TC_IRQ interrupt by software
      bitfield32_t   Reserved       :30;   // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_IRQ_FORCINT_T;

/* ----------------- ATOM[i]_CH[x]_IRQ_MODE Definitions -----------------------*/
/* IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h    */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :30;   // [31:2] Reserved - read as zero, should be written as zero
      bitfield32_t   IRQ_MODE       :2;    // [1:0]  IRQ Mode selection
#else/* little endian by default */
      bitfield32_t   IRQ_MODE       :2;    // [1:0]  IRQ Mode selection
      bitfield32_t   Reserved       :30;   // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ATOM_CH_IRQ_MODE_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/06/16   MTH Created from version 6 in CT_GTM.              */
/*             08/29/16   WED Consolidated both endian defs into one file    */
/*                        Upgraded definitions to GTM v3.1.5                 */
/*  2   AVJ-2  02/08/18   DSR New macros added to support GM LLIO requirement*/
/*  3          06/11/18   DJT Add IRQ macros.                                */
/*  4   AVJ-3  01/29/19   DSR New macros for MCS master interface            */
/*                                                                           */
/*===========================================================================*/
#endif /* DD_ATOM_SUPPORT_H */
