#ifndef DD_GTM_SUPPORT_H
#define DD_GTM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_gtm_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* GTM registers.                                                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"

#include "dd_dpll_support.h"    // MTH: Can this be removed if modify EPPM?
#include "dd_cmu_support.h"
#include "dd_tbu_support.h"


/*****************************************************************************/
/*  Register Definitions                                                     */
/*****************************************************************************/

/* Note: INFINEON specific interface registers to the GTM have been moved to */
/*       tst_ifx_gtm_reg.h                                                   */

#define GTM_REV                  ( CT_PTR_CONV( ADDR_GTM_REV ))
#define GTM_RST                  ( CT_PTR_CONV( ADDR_GTM_RST ))
#define GTM_CTRL                 ( CT_PTR_CONV( ADDR_GTM_CTRL ))
#define GTM_AEI_ADDR_XPT         ( CT_PTR_CONV( ADDR_GTM_AEI_ADDR_XPT ))
#define GTM_AEI_STA_XPT          ( CT_PTR_CONV( ADDR_GTM_AEI_STA_XPT ))
#define GTM_IRQ_NOTIFY           ( CT_PTR_CONV( ADDR_GTM_IRQ_NOTIFY ))
#define GTM_IRQ_EN               ( CT_PTR_CONV( ADDR_GTM_IRQ_EN ))
#define GTM_EIRQ_EN              ( CT_PTR_CONV( ADDR_GTM_EIRQ_EN ))
#define GTM_IRQ_FORCINT          ( CT_PTR_CONV( ADDR_GTM_IRQ_FORCINT ))
#define GTM_IRQ_MODE             ( CT_PTR_CONV( ADDR_GTM_IRQ_MODE ))
#define GTM_BRIDGE_MODE          ( CT_PTR_CONV( ADDR_GTM_BRIDGE_MODE ))
#define GTM_BRIDGE_PTR1          ( CT_PTR_CONV( ADDR_GTM_BRIDGE_PTR1 ))
#define GTM_BRIDGE_PTR2          ( CT_PTR_CONV( ADDR_GTM_BRIDGE_PTR2 ))
#define GTM_MCS_AEM_DIS          ( CT_PTR_CONV( ADDR_GTM_MCS_AEM_DIS ))
#define GTM_CLS_CLK_CFG          ( CT_PTR_CONV( ADDR_GTM_CLS_CLK_CFG ))
#define GTM_CFG                  ( CT_PTR_CONV( ADDR_GTM_CFG ))

#define MAP_CTRL                ( CT_PTR_CONV((ADDR_GTM_MAP_CTRL) ))

#define MCFG_CTRL               ( CT_PTR_CONV((ADDR_GTM_MCFG_CTRL) ))

/* These macros can be used for IFX micros                              */
/* Macros to find the AEI master bus addresses for ADC channels         */
/* These macros are for the IFX TC3xx family of micros where:           */
/* VADC are assigned ADC0 � 15 channels (on AEI master interface)       */
/* DSADC are assigned ADC16 - 13 channels( on AEI master interface)     */

/* y is the ADC channel number */
#define IFX_AEI_DSADC_DATA(y)    ( AEI_ADC_CH16_DATA + (y *8))
#define IFX_AEI_DSADC_STA(y)     ( AEI_ADC_CH16_STA+ (y *8))

#define IFX_AEI_VADC_DATA(y)     ( AEI_ADC_CH0_DATA + (y *8))
#define IFX_AEI_VADC_STA(y)      ( AEI_ADC_CH0_STA+ (y *8))

/* This macro can be used for non-IFX micros */
#define AEI_ADC_DATA(y)          ( AEI_ADC_CH0_DATA  + (y*8 ))
#define AEI_ADC_STA(y)           ( AEI_ADC_CH0_STA  +  (y*8 ))

/****************************************************************************/
/* AEI Error Information                                                    */
/****************************************************************************/
typedef struct
{
	uint32_t AEI_Addr_Xpt  ;
	uint32_t AEI_Sta_Xpt  ;
    uint32_t GTM_Clk_Err ;
    uint32_t CCM_AEIM_Sta;
    uint8_t  Error_CCM;
}GTM_Global_Error_T;

extern GTM_Global_Error_T DD_GTM_Global_Err_Info;

/*****************************************************************************/
/*  General Function Prototypes                                              */
/*****************************************************************************/
void DD_GTM_Handle_Error_Interrupt( void );
void DD_GTM_Handle_Global_Error_Interrupt( void );



/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* --------------------------------------------------- */
/*                GTM Register Definitions             */
/* --------------------------------------------------- */

/* ----------------- GTM_REV Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   DEV_CODE2         :4;   // [31:28] Device encoding digit 2
      bitfield32_t   DEV_CODE1         :4;   // [27:24] Device encoding digit 1
      bitfield32_t   DEV_CODE0         :4;   // [23:20] Device encoding digit 0
      bitfield32_t   MAJOR             :4;   // [19:16] Major version number of GTM-IP Specification
      bitfield32_t   MINOR             :4;   // [15:12] Minor version number of GTM-IP Specification
      bitfield32_t   NO                :4;   // [11:8]  Delivery number of GTM-IP Specification
      bitfield32_t   STEP              :8;   // [7:0]   GTM Release Step
#else/* little endian by default */
      bitfield32_t   STEP              :8;   // [7:0]   GTM Release Step
      bitfield32_t   NO                :4;   // [11:8]  Delivery number of GTM-IP Specification
      bitfield32_t   MINOR             :4;   // [15:12] Minor version number of GTM-IP Specification
      bitfield32_t   MAJOR             :4;   // [19:16] Major version number of GTM-IP Specification
      bitfield32_t   DEV_CODE0         :4;   // [23:20] Device encoding digit 0
      bitfield32_t   DEV_CODE1         :4;   // [27:24] Device encoding digit 1
      bitfield32_t   DEV_CODE2         :4;   // [31:28] Device encoding digit 2
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_REV_T;

/* ----------------- GTM_RST Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2        :4;    // [31:28] Reserved - read as zero, should be written as zero
      bitfield32_t   BRIDGE_MODE_WRDIS :1;    // [27]    GTM_BRIDGE_MODE write disable
      bitfield32_t   Reserved_1        :26;   // [26:1]  Reserved - read as zero, should be written as zero
      bitfield32_t   RST               :1;    // [0]     GTM-IP Reset
#else/* little endian by default */
      bitfield32_t   RST               :1;    // [0]     GTM-IP Reset
      bitfield32_t   Reserved_1        :26;   // [26:1]  Reserved - read as zero, should be written as zero
      bitfield32_t   BRIDGE_MODE_WRDIS :1;    // [27]    GTM_BRIDGE_MODE write disable
      bitfield32_t   Reserved_2        :4;    // [31:28] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_RST_T;

/* RST */
typedef enum
{
    GTM_NO_RST_ACT,               /* = 0  No reset action                           */
    GTM_INIT_RST_ACT              /* = 1  Initiate reset action for all sub-modules */
}   GTM_RST_RST_T;

/* BRIDGE_MODE_WRDIS */
typedef enum
{
    GTM_BRIDGE_MODE_WE_EN,        /* = 0  Writing of GTM_BRIDGE_MODE register is enabled  */
    GTM_BRIDGE_MODE_WR_DIS        /* = 1  Writing of GTM_BRIDGE_MODE register is disabled */
}   GTM_RST_BRIDGE_MODE_WRDIS_T;

/* ----------------- GTM_CTRL Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_3        :16;   // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t   AEIM_CLUSTER      :4;    // [15:12] AEIM cluster number
      bitfield32_t   Reserved_2        :3;    // [11:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   TO_VAL            :5;    // [8:4]   AEI Timeout value
      bitfield32_t   Reserved_1        :2;    // [3:2]   Reserved - read as zero, should be written as zero
      bitfield32_t   TO_MODE           :1;    // [1]     AEI Timeout mode
      bitfield32_t   RF_PROT           :1;    // [0]     RST and FORCINT protection
#else/* little endian by default */
      bitfield32_t   RF_PROT           :1;    // [0]     RST and FORCINT protection
      bitfield32_t   TO_MODE           :1;    // [1]     AEI Timeout mode
      bitfield32_t   Reserved_1        :2;    // [3:2]   Reserved - read as zero, should be written as zero
      bitfield32_t   TO_VAL            :5;    // [8:4]   AEI Timeout value
      bitfield32_t   Reserved_2        :3;    // [11:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   AEIM_CLUSTER      :4;    // [15:12] AEIM cluster number
      bitfield32_t   Reserved_3        :16;   // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CTRL_T;

/* ----------------- GTM_AEI_ADDR_XPT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :11;   // [31:21] Reserved - read as zero, should be written as zero
      bitfield32_t   TO_W1R0           :1;    // [20]    AEI Timeout Read/Write flag
      bitfield32_t   TO_ADDR           :20;   // [19:0]  AEI Timeout address
#else/* little endian by default */
      bitfield32_t   TO_ADDR           :20;   // [19:0]  AEI Timeout address
      bitfield32_t   TO_W1R0           :1;    // [20]    AEI Timeout Read/Write flag
      bitfield32_t   Reserved          :11;   // [31:21] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_AEI_ADDR_XPT_T;

/* ----------------- GTM_AEI_STA_XPT Definition ----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :11;      // [31:21] Reserved - read as zero, should be written as zero
      bitfield32_t   W1R0              :1;       // [20]    AEI exception Read/Write flag
      bitfield32_t   ADDR              :20;      // [19:0]  AEI exception address
#else/* little endian by default */
      bitfield32_t   ADDR              :20;      // [19:0]  AEI exception address
      bitfield32_t   W1R0              :1;       // [20]    AEI exception Read/Write flag
      bitfield32_t   Reserved          :11;      // [31:21] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_AEI_STA_XPT_T;

/* ----------------- GTM_IRQ_NOTIFY Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   CLK_EN_EXP_STATE  :4;    // [31:28] Expected clock enable state
      bitfield32_t   CLK_EN_ERR_STATE  :4;    // [27:24] Erroneous clock enable state
      bitfield32_t   Reserved          :15;   // [23:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   CLK_PER_ERR       :1;    // [8]     Clock period error interrupt
      bitfield32_t   CLK_EN_ERR        :1;    // [7]     Clock enable error interrupt
      bitfield32_t   AEIM_USP_BE       :1;    // [6]     AEI master port unsupported byte enable interrupt
      bitfield32_t   AEIM_IM_ADDR      :1;    // [5]     AEI master port illegal Module address interrupt
      bitfield32_t   AEIM_USP_ADDR     :1;    // [4]     AEI master port unsupported address interrupt
      bitfield32_t   AEI_USP_BE        :1;    // [3]     AEI unsupported byte enable interrupt
      bitfield32_t   AEI_IM_ADDR       :1;    // [2]     AEI illegal module address interrupt
      bitfield32_t   AEI_USP_ADDR      :1;    // [1]     AEI unsupported address interrupt
      bitfield32_t   AEI_TO_XPT        :1;    // [0]     AEI timeout exception occurred
#else/* little endian by default */
      bitfield32_t   AEI_TO_XPT        :1;    // [0]     AEI timeout exception occurred
      bitfield32_t   AEI_USP_ADDR      :1;    // [1]     AEI unsupported address interrupt
      bitfield32_t   AEI_IM_ADDR       :1;    // [2]     AEI illegal module address interrupt
      bitfield32_t   AEI_USP_BE        :1;    // [3]     AEI unsupported byte enable interrupt
      bitfield32_t   AEIM_USP_ADDR     :1;    // [4]     AEI master port unsupported address interrupt
      bitfield32_t   AEIM_IM_ADDR      :1;    // [5]     AEI master port illegal Module address interrupt
      bitfield32_t   AEIM_USP_BE       :1;    // [6]     AEI master port unsupported byte enable interrupt
      bitfield32_t   CLK_EN_ERR        :1;    // [7]     Clock enable error interrupt
      bitfield32_t   CLK_PER_ERR       :1;    // [8]     Clock period error interrupt
      bitfield32_t   Reserved          :15;   // [23:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   CLK_EN_ERR_STATE  :4;    // [27:24] Erroneous clock enable state
      bitfield32_t   CLK_EN_EXP_STATE  :4;    // [31:28] Expected clock enable state
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_IRQ_NOTIFY_T;

/* ----------------- GTM_IRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved              :23;   // [31:9] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK_PER_ERR_IRQ_EN    :1;    // [8]    CLK_PER_ERR_IRQ interrupt enable
      bitfield32_t   CLK_EN_ERR_IRQ_EN     :1;    // [7]    CLK_EN_ERR_IRQ interrupt enable
      bitfield32_t   AEIM_USP_BE_IRQ_EN    :1;    // [6]    AEIM_USP_BE_IRQ interrupt enable
      bitfield32_t   AEIM_IM_ADDR_IRQ_EN   :1;    // [5]    AEIM_IM_ADDR_IRQ interrupt enable
      bitfield32_t   AEIM_USP_ADDR_IRQ_EN  :1;    // [4]    AEI_MUSP_ADDR_IRQ interrupt enable
      bitfield32_t   AEI_USP_BE_IRQ_EN     :1;    // [3]    AEI_USP_BE_IRQ interrupt enable
      bitfield32_t   AEI_IM_ADDR_IRQ_EN    :1;    // [2]    AEI_IM_ADDR_IRQ interrupt enable
      bitfield32_t   AEI_USP_ADDR_IRQ_EN   :1;    // [1]    AEI_USP_ADDR_IRQ interrupt enable
      bitfield32_t   AEI_TO_XPT_IRQ_EN     :1;    // [0]    AEI_TO_XPT_IRQ interrupt enable
#else/* little endian by default */
      bitfield32_t   AEI_TO_XPT_IRQ_EN     :1;    // [0]    AEI_TO_XPT_IRQ interrupt enable
      bitfield32_t   AEI_USP_ADDR_IRQ_EN   :1;    // [1]    AEI_USP_ADDR_IRQ interrupt enable
      bitfield32_t   AEI_IM_ADDR_IRQ_EN    :1;    // [2]    AEI_IM_ADDR_IRQ interrupt enable
      bitfield32_t   AEI_USP_BE_IRQ_EN     :1;    // [3]    AEI_USP_BE_IRQ interrupt enable
      bitfield32_t   AEIM_USP_ADDR_IRQ_EN  :1;    // [4]    AEI_MUSP_ADDR_IRQ interrupt enable
      bitfield32_t   AEIM_IM_ADDR_IRQ_EN   :1;    // [5]    AEIM_IM_ADDR_IRQ interrupt enable
      bitfield32_t   AEIM_USP_BE_IRQ_EN    :1;    // [6]    AEIM_USP_BE_IRQ interrupt enable
      bitfield32_t   CLK_EN_ERR_IRQ_EN     :1;    // [7]    CLK_EN_ERR_IRQ interrupt enable
      bitfield32_t   CLK_PER_ERR_IRQ_EN    :1;    // [8]    CLK_PER_ERR_IRQ interrupt enable
      bitfield32_t   Reserved              :23;   // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_IRQ_EN_T;

/* ----------------- GTM_EIRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved                :23;   // [31:9] Reserved - read as zero, should be written as zero
      bitfield32_t   CLK_PER_ERR_EIRQ_EN     :1;    // [8]    CLK_PER_ERR_EIRQ interrupt enable
      bitfield32_t   CLK_EN_ERR_EIRQ_EN      :1;    // [7]    CLK_EN_ERR_EIRQ interrupt enable
      bitfield32_t   AEIM_USP_BE_EIRQ_EN     :1;    // [6]    AEIM_USP_BE_EIRQ error interrupt enable
      bitfield32_t   AEIM_IM_ADDR_EIRQ_EN    :1;    // [5]    AEIM_IM_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEIM_USP_ADDR_EIRQ_EN   :1;    // [4]    AEIM_USP_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEI_USP_BE_EIRQ_EN      :1;    // [3]    AEI_USP_BE_EIRQ error interrupt enable
      bitfield32_t   AEI_IM_ADDR_EIRQ_EN     :1;    // [2]    AEI_IM_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEI_USP_ADDR_EIRQ_EN    :1;    // [1]    AEI_USP_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEI_TO_XPT_EIRQ_EN      :1;    // [0]    AEI_TO_XPT_EIRQ error interrupt enable
#else/* little endian by default */
      bitfield32_t   AEI_TO_XPT_EIRQ_EN      :1;    // [0]    AEI_TO_XPT_EIRQ error interrupt enable
      bitfield32_t   AEI_USP_ADDR_EIRQ_EN    :1;    // [1]    AEI_USP_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEI_IM_ADDR_EIRQ_EN     :1;    // [2]    AEI_IM_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEI_USP_BE_EIRQ_EN      :1;    // [3]    AEI_USP_BE_EIRQ error interrupt enable
      bitfield32_t   AEIM_USP_ADDR_EIRQ_EN   :1;    // [4]    AEIM_USP_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEIM_IM_ADDR_EIRQ_EN    :1;    // [5]    AEIM_IM_ADDR_EIRQ error interrupt enable
      bitfield32_t   AEIM_USP_BE_EIRQ_EN     :1;    // [6]    AEIM_USP_BE_EIRQ error interrupt enable
      bitfield32_t   CLK_EN_ERR_EIRQ_EN      :1;    // [7]    CLK_EN_ERR_EIRQ interrupt enable
      bitfield32_t   CLK_PER_ERR_EIRQ_EN     :1;    // [8]    CLK_PER_ERR_EIRQ interrupt enable
      bitfield32_t   Reserved                :23;   // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_IRQ_EIRQ_EN_T;

/* ----------------- GTM_IRQ_FORCINT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :23;   // [31:9] Reserved - read as zero, should be written as zero
      bitfield32_t   TRG_CLK_PER_ERR    :1;    // [8]    Trigger CLK_PER_ERR_IRQ interrupt by software
      bitfield32_t   TRG_CLK_EN_ERR     :1;    // [7]    Trigger CLK_EN_ERR_IRQ interrupt by software
      bitfield32_t   TRG_AEIM_USP_BE    :1;    // [6]    Trigger AEIM_USP_BE_IRQ interrupt by software
      bitfield32_t   TRG_AEIM_IM_ADDR   :1;    // [5]    Trigger AEIM_IM_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEIM_USP_ADDR  :1;    // [4]    Trigger AEIM_USP_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEI_USP_BE     :1;    // [3]    Trigger AEI_USP_BE_IRQ interrupt by software
      bitfield32_t   TRG_AEI_IM_ADDR    :1;    // [2]    Trigger AEI_IM_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEI_USP_ADDR   :1;    // [1]    Trigger AEI_USP_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEI_TO_XPT     :1;    // [0]    Trigger AEI_TO_XPT_IRQ interrupt by software
#else/* little endian by default */
      bitfield32_t   TRG_AEI_TO_XPT     :1;    // [0]    Trigger AEI_TO_XPT_IRQ interrupt by software
      bitfield32_t   TRG_AEI_USP_ADDR   :1;    // [1]    Trigger AEI_USP_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEI_IM_ADDR    :1;    // [2]    Trigger AEI_IM_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEI_USP_BE     :1;    // [3]    Trigger AEI_USP_BE_IRQ interrupt by software
      bitfield32_t   TRG_AEIM_USP_ADDR  :1;    // [4]    Trigger AEIM_USP_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEIM_IM_ADDR   :1;    // [5]    Trigger AEIM_IM_ADDR_IRQ interrupt by software
      bitfield32_t   TRG_AEIM_USP_BE    :1;    // [6]    Trigger AEIM_USP_BE_IRQ interrupt by software
      bitfield32_t   TRG_CLK_EN_ERR     :1;    // [7]    Trigger CLK_EN_ERR_IRQ interrupt by software
      bitfield32_t   TRG_CLK_PER_ERR    :1;    // [8]    Trigger CLK_PER_ERR_IRQ interrupt by software
      bitfield32_t   Reserved           :23;   // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_IRQ_FORCINT_T;

/* ----------------- GTM_IRQ_MODE Definitions -----------------------*/
/* IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h  */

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
} GTM_IRQ_MODE_T;

/* Enumeration for IRQ_MODE is defined in ct_config_init.h */

/* ----------------- GTM_BRIDGE_MODE Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   BUFF_DPT        :8;    // [31:24] Buffer depth of AEI bridge
      bitfield32_t   Reserved_4      :7;    // [23:17] Reserved - read as zero, should be written as zero
      bitfield32_t   BRG_RST         :1;    // [16]    Bridge software reset
      bitfield32_t   Reserved_3      :3;    // [15:13] Reserved - read as zero, should be written as zero
      bitfield32_t   SYNC_INPUT_REG  :1;    // [12]    Additional pipelined stage in synchronous bridge mode
      bitfield32_t   Reserved_2      :2;    // [11:10] Reserved - read as zero, should be written as zero
      bitfield32_t   BUFF_OVL        :1;    // [9]     Buffer overflow register
      bitfield32_t   MODE_UP_PGR     :1;    // [8]     Mode update in progress
      bitfield32_t   Reserved_1      :5;    // [7:3]   Reserved - read as zero, should be written as zero
      bitfield32_t   BYPASS_SYNC     :1;    // [2]     Bypass synchronizer flip-flops
      bitfield32_t   MSK_WR_RSP      :1;    // [1]     Mask write response
      bitfield32_t   BRG_MODE        :1;    // [0]     Defines the operation mode for the AEI bridge
#else/* little endian by default */
      bitfield32_t   BRG_MODE        :1;    // [0]     Defines the operation mode for the AEI bridge
      bitfield32_t   MSK_WR_RSP      :1;    // [1]     Mask write response
      bitfield32_t   BYPASS_SYNC     :1;    // [2]     Bypass synchronizer flip-flops
      bitfield32_t   Reserved_1      :5;    // [7:3]   Reserved - read as zero, should be written as zero
      bitfield32_t   MODE_UP_PGR     :1;    // [8]     Mode update in progress
      bitfield32_t   BUFF_OVL        :1;    // [9]     Buffer overflow register
      bitfield32_t   Reserved_2      :2;    // [11:10] Reserved - read as zero, should be written as zero
      bitfield32_t   SYNC_INPUT_REG  :1;    // [12]    Additional pipelined stage in synchronous bridge mode
      bitfield32_t   Reserved_3      :3;    // [15:13] Reserved - read as zero, should be written as zero
      bitfield32_t   BRG_RST         :1;    // [16]    Bridge software reset
      bitfield32_t   Reserved_4      :7;    // [23:17] Reserved - read as zero, should be written as zero
      bitfield32_t   BUFF_DPT        :8;    // [31:24] Buffer depth of AEI bridge
#endif/* little endian def ends here */
   }  F;
	uint32_t U32;
} GTM_BRIDGE_MODE_T;

/* ----------------- GTM_BRIDGE_PTR1 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   RSP_TRAN_RDY   :6;     // [31:26] Response transactions ready
      bitfield32_t   FBC            :6;     // [25:20] Free buffer count
      bitfield32_t   ABT_TRAN_PGR   :5;     // [19:15] Aborted transaction in progress pointer
      bitfield32_t   TRAN_IN_PGR    :5;     // [14:10] Transaction in progress pointer (acquire)
      bitfield32_t   FIRST_RSP_PTR  :5;     // [9:5]   First response pointer
      bitfield32_t   NEW_TRAN_PTR   :5;     // [4:0]   New transaction pointer
#else/* little endian by default */
      bitfield32_t   NEW_TRAN_PTR   :5;     // [4:0]   New transaction pointer
      bitfield32_t   FIRST_RSP_PTR  :5;     // [9:5]   First response pointer
      bitfield32_t   TRAN_IN_PGR    :5;     // [14:10] Transaction in progress pointer (acquire)
      bitfield32_t   ABT_TRAN_PGR   :5;     // [19:15] Aborted transaction in progress pointer
      bitfield32_t   FBC            :6;     // [25:20] Free buffer count
      bitfield32_t   RSP_TRAN_RDY   :6;     // [31:26] Response transactions ready
#endif/* little endian def ends here */
   }  F;
	uint32_t U32;
} GTM_BRIDGE_PTR1_T;

/* ----------------- GTM_BRIDGE_PTR2 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :27;    // [31:5] Reserved - read as zero, should be written as zero
      bitfield32_t   TRAN_IN_PGR2   :5;     // [4:0]  Transaction in progress pointer (aquire2)
#else/* little endian by default */
      bitfield32_t   TRAN_IN_PGR2   :5;     // [4:0]  Transaction in progress pointer (aquire2)
      bitfield32_t   Reserved       :27;    // [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
	uint32_t U32;
} GTM_BRIDGE_PTR2_T;

/* ----------------- GTM_MCS_AEM_DIS Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :8;     // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   DIS_CLS11    :2;     // [23:22] Disable MCS AEIM access in cluster 11, see bit DIS_CLS0
      bitfield32_t   DIS_CLS10    :2;     // [21:20] Disable MCS AEIM access in cluster 10, see bit DIS_CLS0
      bitfield32_t   DIS_CLS9     :2;     // [19:18] Disable MCS AEIM access in cluster 9, see bit DIS_CLS0
      bitfield32_t   DIS_CLS8     :2;     // [17:16] Disable MCS AEIM access in cluster 8, see bit DIS_CLS0
      bitfield32_t   DIS_CLS7     :2;     // [15:14] Disable MCS AEIM access in cluster 7, see bit DIS_CLS0
      bitfield32_t   DIS_CLS6     :2;     // [13:12] Disable MCS AEIM access in cluster 6, see bit DIS_CLS0
      bitfield32_t   DIS_CLS5     :2;     // [11:10] Disable MCS AEIM access in cluster 5, see bit DIS_CLS0
      bitfield32_t   DIS_CLS4     :2;     // [9:8]   Disable MCS AEIM access in cluster 4, see bit DIS_CLS0
      bitfield32_t   DIS_CLS3     :2;     // [7:6]   Disable MCS AEIM access in cluster 3, see bit DIS_CLS0
      bitfield32_t   DIS_CLS2     :2;     // [5:4]   Disable MCS AEIM access in cluster 2, see bit DIS_CLS0
      bitfield32_t   DIS_CLS1     :2;     // [3:2]   Disable MCS AEIM access in cluster 1, see bit DIS_CLS0
      bitfield32_t   DIS_CLS0     :2;     // [1:0]   Disable MCS AEIM access in cluster 0 
#else/* little endian by default */
      bitfield32_t   DIS_CLS0     :2;     // [1:0]   Disable MCS AEIM access in cluster 0 
      bitfield32_t   DIS_CLS1     :2;     // [3:2]   Disable MCS AEIM access in cluster 1, see bit DIS_CLS0
      bitfield32_t   DIS_CLS2     :2;     // [5:4]   Disable MCS AEIM access in cluster 2, see bit DIS_CLS0
      bitfield32_t   DIS_CLS3     :2;     // [7:6]   Disable MCS AEIM access in cluster 3, see bit DIS_CLS0
      bitfield32_t   DIS_CLS4     :2;     // [9:8]   Disable MCS AEIM access in cluster 4, see bit DIS_CLS0
      bitfield32_t   DIS_CLS5     :2;     // [11:10] Disable MCS AEIM access in cluster 5, see bit DIS_CLS0
      bitfield32_t   DIS_CLS6     :2;     // [13:12] Disable MCS AEIM access in cluster 6, see bit DIS_CLS0
      bitfield32_t   DIS_CLS7     :2;     // [15:14] Disable MCS AEIM access in cluster 7, see bit DIS_CLS0
      bitfield32_t   DIS_CLS8     :2;     // [17:16] Disable MCS AEIM access in cluster 8, see bit DIS_CLS0
      bitfield32_t   DIS_CLS9     :2;     // [19:18] Disable MCS AEIM access in cluster 9, see bit DIS_CLS0
      bitfield32_t   DIS_CLS10    :2;     // [21:20] Disable MCS AEIM access in cluster 10, see bit DIS_CLS0
      bitfield32_t   DIS_CLS11    :2;     // [23:22] Disable MCS AEIM access in cluster 11, see bit DIS_CLS0
      bitfield32_t   Reserved     :8;     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
	uint32_t U32;
} GTM_MCS_AEM_DIS_T;

/* ----------------- GTM_CLS_CLK_CFG Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :8;     // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   CLS11_CLK_DIV  :2;     // [23:22] Cluster 11 Clock Divider
      bitfield32_t   CLS10_CLK_DIV  :2;     // [21:20] Cluster 10 Clock Divider
      bitfield32_t   CLS9_CLK_DIV   :2;     // [19:18] Cluster 9 Clock Divider
      bitfield32_t   CLS8_CLK_DIV   :2;     // [17:16] Cluster 8 Clock Divider
      bitfield32_t   CLS7_CLK_DIV   :2;     // [15:14] Cluster 7 Clock Divider
      bitfield32_t   CLS6_CLK_DIV   :2;     // [13:12] Cluster 6 Clock Divider
      bitfield32_t   CLS5_CLK_DIV   :2;     // [11:10] Cluster 5 Clock Divider
      bitfield32_t   CLS4_CLK_DIV   :2;     // [9:8]   Cluster 4 Clock Divider
      bitfield32_t   CLS3_CLK_DIV   :2;     // [7:6]   Cluster 3 Clock Divider
      bitfield32_t   CLS2_CLK_DIV   :2;     // [5:4]   Cluster 2 Clock Divider
      bitfield32_t   CLS1_CLK_DIV   :2;     // [3:2]   Cluster 1 Clock Divider
      bitfield32_t   CLS0_CLK_DIV   :2;     // [1:0]   Cluster 0 Clock Divider 
#else/* little endian by default */
      bitfield32_t   CLS0_CLK_DIV   :2;     // [1:0]   Cluster 0 Clock Divider 
      bitfield32_t   CLS1_CLK_DIV   :2;     // [3:2]   Cluster 1 Clock Divider
      bitfield32_t   CLS2_CLK_DIV   :2;     // [5:4]   Cluster 2 Clock Divider
      bitfield32_t   CLS3_CLK_DIV   :2;     // [7:6]   Cluster 3 Clock Divider
      bitfield32_t   CLS4_CLK_DIV   :2;     // [9:8]   Cluster 4 Clock Divider
      bitfield32_t   CLS5_CLK_DIV   :2;     // [11:10] Cluster 5 Clock Divider
      bitfield32_t   CLS6_CLK_DIV   :2;     // [13:12] Cluster 6 Clock Divider
      bitfield32_t   CLS7_CLK_DIV   :2;     // [15:14] Cluster 7 Clock Divider
      bitfield32_t   CLS8_CLK_DIV   :2;     // [17:16] Cluster 8 Clock Divider
      bitfield32_t   CLS9_CLK_DIV   :2;     // [19:18] Cluster 9 Clock Divider
      bitfield32_t   CLS10_CLK_DIV  :2;     // [21:20] Cluster 10 Clock Divider
      bitfield32_t   CLS11_CLK_DIV  :2;     // [23:22] Cluster 11 Clock Divider
      bitfield32_t   Reserved       :8;     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
	uint32_t U32;
} GTM_CLS_CLK_CFG_T;

/* CLSx_CLK_DIV (x = 0..11) */
typedef enum
{
    GTM_CLS_DISABLED,             /* = 0  Cluster is disabled                      */
    GTM_CLS_EN_W_O_CLK_DIV,       /* = 1  Cluster is enabled without clock divider */
    GTM_CLS_EN_W_CLK_DIV_2        /* = 2  Cluster is enabled with clock divider 2  */
}   GTM_CLS_CLK_CFG_DIV_T;

/* ----------------- GTM_CFG Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :31;    // [31:1] Reserved - read as zero, should be written as zero
      bitfield32_t   SRC_IN_MUX   :1;     // [0]    GTM_TIM[i]_AUX_IN input source selection
#else/* little endian by default */
      bitfield32_t   SRC_IN_MUX   :1;     // [0]    GTM_TIM[i]_AUX_IN input source selection
      bitfield32_t   Reserved     :31;    // [31:1] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
	uint32_t U32;
} GTM_CFG_T;

/* SRC_IN_MUX */
typedef enum
{
    GTM_USE_TOM_OUT_FOR_TIM_IN,        /* = 0  Use output of TOM[k] for input of TIM[i]                */
    GTM_USE_TOM_OUT_FOR_TIM_SAME_CLS   /* = 1  Use output of TOM[k] for input of TIM[i] (same cluster) */
}   GTM_CFG_SRC_IN_MUX_T;


/* ------------------------------------------------- */
/*                MAP Register Definitions           */
/* ------------------------------------------------- */

/* ------------- MAP_CTRL Definition  -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved_5	 :1;	// [31]    Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP1_I2V	 :1;	// [30]    Disable of TSPP1 TIM0_CHz(48) input line
		bitfield32_t	TSPP1_I1V	 :1;	// [29]    Disable of TSPP1 TIM0_CHy(48) input line
		bitfield32_t	TSPP1_I0V	 :1;	// [28]    Disable of TSPP1 TIM0_CHx(48) input line
		bitfield32_t	Reserved_4	 :2;	// [27:26] Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP1_DLD	 :1;	// [25]    DIR level definition bit
		bitfield32_t	TSPP1_EN	 :1;	// [24]    Enable of TSPP1 subunit
		bitfield32_t	Reserved_3	 :1;	// [23]    Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP0_I2V	 :1;	// [22]    Disable of TSPP0 TIM0_CHz(48) input line
		bitfield32_t	TSPP0_I1V	 :1;	// [21]    Disable of TSPP0 TIM0_CHy(48) input line
		bitfield32_t	TSPP0_I0V	 :1;	// [20]    Disable of TSPP0 TIM0_CHx(48) input line
		bitfield32_t	Reserved_2	 :2;	// [19:18] Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP0_DLD	 :1;	// [17]    DIR level definition bit
		bitfield32_t	TSPP0_EN	 :1;	// [16]    Enable of TSPP0 subunit
		bitfield32_t	Reserved_1	 :11;	// [15:5]  Reserved - read as zero, should be written as zero
        bitfield32_t	LSEL         :1;    // [4]     TIM0_IN6 input level selection
		bitfield32_t	SSL	         :3;	// [3:1]   STATE signal output select
		bitfield32_t	TSEL	     :1;	// [0]     TRIGGER signal output select
#else/* little endian by default */
		bitfield32_t	TSEL	     :1;	// [0]     TRIGGER signal output select
		bitfield32_t	SSL	         :3;	// [3:1]   STATE signal output select
        bitfield32_t	LSEL         :1;    // [4]     TIM0_IN6 input level selection
		bitfield32_t	Reserved_1	 :11;	// [15:5]  Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP0_EN	 :1;	// [16]    Enable of TSPP0 subunit
		bitfield32_t	TSPP0_DLD	 :1;	// [17]    DIR level definition bit
		bitfield32_t	Reserved_2	 :2;	// [19:18] Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP0_I0V	 :1;	// [20]    Disable of TSPP0 TIM0_CHx(48) input line.
		bitfield32_t	TSPP0_I1V	 :1;	// [21]    Disable of TSPP0 TIM0_CHy(48) input line.
		bitfield32_t	TSPP0_I2V	 :1;	// [22]    Disable of TSPP0 TIM0_CHz(48) input line.
		bitfield32_t	Reserved_3	 :1;	// [23]    Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP1_EN	 :1;	// [24]    Enable of TSPP1 subunit
		bitfield32_t	TSPP1_DLD	 :1;	// [25]    DIR level definition bit
		bitfield32_t	Reserved_4	 :2;	// [27:26] Reserved - read as zero, should be written as zero
		bitfield32_t	TSPP1_I0V	 :1;	// [28]    Disable of TSPP1 TIM0_CHx(48) input line
		bitfield32_t	TSPP1_I1V	 :1;	// [29]    Disable of TSPP1 TIM0_CHy(48) input line
		bitfield32_t	TSPP1_I2V	 :1;	// [30]    Disable of TSPP1 TIM0_CHz(48) input line.
		bitfield32_t	Reserved_5	 :1;	// [31]    Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MAP_CTRL_T;

/* TSEL */
typedef enum
{
    GTM_MAP_SEL_TIM0_CH0_TRIG,         /* = 0  Select TIM0_CH0 as TRIGGER output signal    */
    GTM_MAP_SEL_TSPP0_TSPPO_TRIG       /* = 1  Select TSPP0_TSPPO as TRIGGER output signal */
}   GTM_MAP_TSEL_T;

/* SSL */
typedef enum
{
    GTM_MAP_SEL_TIM0_CH1_STATE,        /* = 0  Select TIM0_CH1 as STATE output signal    */
    GTM_MAP_SEL_TIM0_CH2_STATE,        /* = 1  Select TIM0_CH2 as STATE output signal    */
    GTM_MAP_SEL_TIM0_CH3_STATE,        /* = 2  Select TIM0_CH3 as STATE output signal    */
    GTM_MAP_SEL_TIM0_CH4_STATE,        /* = 3  Select TIM0_CH4 as STATE output signal    */
    GTM_MAP_SEL_TIM0_CH5_STATE,        /* = 4  Select TIM0_CH5 as STATE output signal    */
    GTM_MAP_SEL_TSPP1_TSPPO_STATE      /* = 5  Select TSPP1_TSPPO as STATE output signal */
}   GTM_MAP_SSL_T;

/* LSEL */
typedef enum
{
    GTM_MAP_TIM0_IN6_LO_TRIG_FWD,      /* = 0  TIM0_IN6 input level '0' encodes TRIGGER in forward direction */
    GTM_MAP_TIM0_IN6_HI_TRIG_FWD       /* = 1  TIM0_IN6 input level '1' encodes TRIGGER in forward direction */
}   GTM_MAP_LSEL_T;


/* ------------------------------------------------- */
/*               MCFG Register Definitions           */
/* ------------------------------------------------- */

/* ------------- MCFG_CTRL Definition  -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved  :12;	  // [31:20] Reserved - read as zero, should be written as zero
		bitfield32_t	MEM9	  :2;	  // [19:18] Configure Memory pages for MCS-instance MCS9
		bitfield32_t	MEM8	  :2;	  // [17:16] Configure Memory pages for MCS-instance MCS8
		bitfield32_t	MEM7	  :2;	  // [15:14] Configure Memory pages for MCS-instance MCS7
		bitfield32_t	MEM6	  :2;	  // [13:12] Configure Memory pages for MCS-instance MCS6
		bitfield32_t	MEM5	  :2;	  // [11:10] Configure Memory pages for MCS-instance MCS5
		bitfield32_t	MEM4	  :2;	  // [9:8]   Configure Memory pages for MCS-instance MCS4
		bitfield32_t	MEM3	  :2;	  // [7:6]   Configure Memory pages for MCS-instance MCS3
		bitfield32_t	MEM2	  :2;	  // [5:4]   Configure Memory pages for MCS-instance MCS2
		bitfield32_t	MEM1	  :2;	  // [3:2]   Configure Memory pages for MCS-instance MCS1
		bitfield32_t	MEM0	  :2;	  // [1:0]   Configure Memory pages for MCS-instance MCS0
#else/* little endian by default */
		bitfield32_t	MEM0	  :2;	  // [1:0]   Configure Memory pages for MCS-instance MCS0
		bitfield32_t	MEM1	  :2;	  // [3:2]   Configure Memory pages for MCS-instance MCS1
		bitfield32_t	MEM2	  :2;	  // [5:4]   Configure Memory pages for MCS-instance MCS2
		bitfield32_t	MEM3	  :2;	  // [7:6]   Configure Memory pages for MCS-instance MCS3
		bitfield32_t	MEM4	  :2;	  // [9:8]   Configure Memory pages for MCS-instance MCS4
		bitfield32_t	MEM5	  :2;	  // [11:10] Configure Memory pages for MCS-instance MCS5
		bitfield32_t	MEM6	  :2;	  // [13:12] Configure Memory pages for MCS-instance MCS6
		bitfield32_t	MEM7	  :2;	  // [15:14] Configure Memory pages for MCS-instance MCS7
		bitfield32_t	MEM8	  :2;	  // [17:16] Configure Memory pages for MCS-instance MCS8
		bitfield32_t	MEM9	  :2;	  // [19:18] Configure Memory pages for MCS-instance MCS9
		bitfield32_t	Reserved  :12;	  // [31:20] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCFG_CTRL_T;

/* MEMx (x = 0..9) */
typedef enum
{
    GTM_MCFG_DEFAULT_CFG,    /* = 0  DEFAULT configuration */
    GTM_MCFG_SWAP_CFG,       /* = 1  SWAP configuration    */
    GTM_MCFG_BORROW_CFG      /* = 2  BORROW configuration  */
}   GTM_MCFG_MEMx_T;

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/07/16   MTH Created from version 7 in CT_GTM.              */
/*             09/30/16   WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */
/*  2   AVJ-1  09/20/17   DSR Added Error Handlers                           */
/*  3   AVJ-3  01/29/19   DSR New macros for MCS master interface             */
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_GTM_SUPPORT_H */
