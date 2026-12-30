#ifndef DD_BRC_SUPPORT_H
#define DD_BRC_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_brc_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* BRC module registers in the GTM.                                          */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"

/****************************************************************************/
/* BRC Error Information - BRC IRQ Notify Register Copy                     */
/****************************************************************************/
extern uint32_t           DD_GTM_BRC_IRQ_Notify;

/*****************************************************************************/
/*  Address Definitions                                                      */
/*****************************************************************************/

/* Where x = address of BRC_SRC_x_ADDR */
#define BRC_SRC_ADDR(x)             ( CT_PTR_CONV(x ) )

/* Where x = address of BRC_SRC_x_DEST */
#define BRC_SRC_DEST(x)             ( CT_PTR_CONV(x ) )

#define BRC_IRQ_NOTIFY              ( CT_PTR_CONV(ADDR_GTM_BRC_IRQ_NOTIFY ) )
#define BRC_IRQ_EN                  ( CT_PTR_CONV(ADDR_GTM_BRC_IRQ_EN ) )
#define BRC_EIRQ_EN                 ( CT_PTR_CONV(ADDR_GTM_BRC_EIRQ_EN ) )
#define BRC_FORCINT                 ( CT_PTR_CONV(ADDR_GTM_BRC_IRQ_FORCINT ) )
#define BRC_RST                     ( CT_PTR_CONV(ADDR_GTM_BRC_RST ) )
#define BRC_IRQ_MODE                ( CT_PTR_CONV(ADDR_GTM_BRC_IRQ_MODE ) )

/*****************************************************************************/
/*  General Function Prototypes                                              */
/*****************************************************************************/
void DD_GTM_Handle_BRC_Error_Interrupt(void);

/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ----------------- BRC_SRC_ADDR Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2        :19;  /* [31:13] Reserved - read as zero, should be written as zero */
      bitfield32_t   BRC_MODE          :1;   /* [12:12] BRC operation mode */
      bitfield32_t   Reserved_1        :3;   /* [11: 9] Reserved - read as zero, should be written as zero */
      bitfield32_t   ADDR              :9;   /* [ 8: 0] ARU source address */
#else/* little endian by default */
      bitfield32_t   ADDR              :9;   /* [ 8: 0] ARU source address */
      bitfield32_t   Reserved_1        :3;   /* [11: 9] Reserved - read as zero, should be written as zero */
      bitfield32_t   BRC_MODE          :1;   /* [12:12] BRC operation mode */
      bitfield32_t   Reserved_2        :19;  /* [31:13] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_BRC_SRC_ADDR_T;

/* BRC_MODE */
typedef enum
{
	GTM_BRC_CONSISTENCY_MODE,		/* 0 = Consistency Mode (DCM)         */
	GTM_BRC_MAX_THROUGHPUT_MODE     /* 1 = Maximum throughtput mode (MTM) */
}   GTM_BRC_BRC_MODE_T;

/* ----------------- BRC_SRC_DEST Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :9;   /* [31:23] Reserved - read as zero, should be written as zero */
      bitfield32_t   EN_TRASHBIN       :1;   /* [22]  Enable BRC trashbin               */
      bitfield32_t   EN_DEST21         :1;   /* [21]  Enable BRC destination address 21 */
      bitfield32_t   EN_DEST20         :1;   /* [20]  Enable BRC destination address 20 */
      bitfield32_t   EN_DEST19         :1;   /* [19]  Enable BRC destination address 19 */
      bitfield32_t   EN_DEST18         :1;   /* [18]  Enable BRC destination address 18 */
      bitfield32_t   EN_DEST17         :1;   /* [17]  Enable BRC destination address 17 */
      bitfield32_t   EN_DEST16         :1;   /* [16]  Enable BRC destination address 16 */
      bitfield32_t   EN_DEST15         :1;   /* [15]  Enable BRC destination address 15 */
      bitfield32_t   EN_DEST14         :1;   /* [14]  Enable BRC destination address 14 */
      bitfield32_t   EN_DEST13         :1;   /* [13]  Enable BRC destination address 13 */
      bitfield32_t   EN_DEST12         :1;   /* [12]  Enable BRC destination address 12 */
      bitfield32_t   EN_DEST11         :1;   /* [11]  Enable BRC destination address 11 */
      bitfield32_t   EN_DEST10         :1;   /* [10]  Enable BRC destination address 10 */
      bitfield32_t   EN_DEST9          :1;   /* [9]   Enable BRC destination address 9  */
      bitfield32_t   EN_DEST8          :1;   /* [8]   Enable BRC destination address 8  */
      bitfield32_t   EN_DEST7          :1;   /* [7]   Enable BRC destination address 7  */
      bitfield32_t   EN_DEST6          :1;   /* [6]   Enable BRC destination address 6  */
      bitfield32_t   EN_DEST5          :1;   /* [5]   Enable BRC destination address 5  */
      bitfield32_t   EN_DEST4          :1;   /* [4]   Enable BRC destination address 4  */
      bitfield32_t   EN_DEST3          :1;   /* [3]   Enable BRC destination address 3  */
      bitfield32_t   EN_DEST2          :1;   /* [2]   Enable BRC destination address 2  */
      bitfield32_t   EN_DEST1          :1;   /* [1]   Enable BRC destination address 1  */
      bitfield32_t   EN_DEST0          :1;   /* [0]   Enable BRC destination address 0  */
#else/* little endian by default */
      bitfield32_t   EN_DEST0          :1;   /* [0]   Enable BRC destination address 0  */
      bitfield32_t   EN_DEST1          :1;   /* [1]   Enable BRC destination address 1  */
      bitfield32_t   EN_DEST2          :1;   /* [2]   Enable BRC destination address 2  */
      bitfield32_t   EN_DEST3          :1;   /* [3]   Enable BRC destination address 3  */
      bitfield32_t   EN_DEST4          :1;   /* [4]   Enable BRC destination address 4  */
      bitfield32_t   EN_DEST5          :1;   /* [5]   Enable BRC destination address 5  */
      bitfield32_t   EN_DEST6          :1;   /* [6]   Enable BRC destination address 6  */
      bitfield32_t   EN_DEST7          :1;   /* [7]   Enable BRC destination address 7  */
      bitfield32_t   EN_DEST8          :1;   /* [8]   Enable BRC destination address 8  */
      bitfield32_t   EN_DEST9          :1;   /* [9]   Enable BRC destination address 9  */
      bitfield32_t   EN_DEST10         :1;   /* [10]  Enable BRC destination address 10 */
      bitfield32_t   EN_DEST11         :1;   /* [11]  Enable BRC destination address 11 */
      bitfield32_t   EN_DEST12         :1;   /* [12]  Enable BRC destination address 12 */
      bitfield32_t   EN_DEST13         :1;   /* [13]  Enable BRC destination address 13 */
      bitfield32_t   EN_DEST14         :1;   /* [14]  Enable BRC destination address 14 */
      bitfield32_t   EN_DEST15         :1;   /* [15]  Enable BRC destination address 15 */
      bitfield32_t   EN_DEST16         :1;   /* [16]  Enable BRC destination address 16 */
      bitfield32_t   EN_DEST17         :1;   /* [17]  Enable BRC destination address 17 */
      bitfield32_t   EN_DEST18         :1;   /* [18]  Enable BRC destination address 18 */
      bitfield32_t   EN_DEST19         :1;   /* [19]  Enable BRC destination address 19 */
      bitfield32_t   EN_DEST20         :1;   /* [20]  Enable BRC destination address 20 */
      bitfield32_t   EN_DEST21         :1;   /* [21]  Enable BRC destination address 21 */
      bitfield32_t   EN_TRASHBIN       :1;   /* [22]  Enable BRC trashbin               */
      bitfield32_t   Reserved          :9;   /* [31:23] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_BRC_SRC_DEST_T;

/* EN_TRASHBIN */
typedef enum
{
    GTM_BRC_DISABLE_TRASHBIN,    /* 0 = Trash bin functionality disabled */
    GTM_BRC_ENABLE_TRASHBIN      /* 1 = Trash bin functionality enabled  */
}   GTM_BRC_EN_TRASHBIN_T;

/* ----------------- BRC_IRQ_NOTIFY Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
      bitfield32_t   DID11             :1;   /* [12] Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID10             :1;   /* [11] Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID9              :1;   /* [10] Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID8              :1;   /* [9]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID7              :1;   /* [8]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID6              :1;   /* [7]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID5              :1;   /* [6]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID4              :1;   /* [5]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID3              :1;   /* [4]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID2              :1;   /* [3]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID1              :1;   /* [2]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID0              :1;   /* [1]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DEST_ERR          :1;   /* [0]  Configuration error interrupt            */
#else/* little endian by default */
      bitfield32_t   DEST_ERR          :1;   /* [0]  Configuration error interrupt            */
      bitfield32_t   DID0              :1;   /* [1]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID1              :1;   /* [2]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID2              :1;   /* [3]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID3              :1;   /* [4]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID4              :1;   /* [5]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID5              :1;   /* [6]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID6              :1;   /* [7]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID7              :1;   /* [8]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID8              :1;   /* [9]  Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID9              :1;   /* [10] Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID10             :1;   /* [11] Data inconsistency occurred in MTM mode  */
      bitfield32_t   DID11             :1;   /* [12] Data inconsistency occurred in MTM mode  */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
  uint32_t U32;
} GTM_BRC_IRQ_NOTIFY_T;


/* ----------------- BRC_IRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
      bitfield32_t   DID_IRQ_EN11      :1;   /* [12] Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN10      :1;   /* [11] Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN9       :1;   /* [10] Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN8       :1;   /* [9]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN7       :1;   /* [8]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN6       :1;   /* [7]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN5       :1;   /* [6]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN4       :1;   /* [5]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN3       :1;   /* [4]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN2       :1;   /* [3]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN1       :1;   /* [2]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN0       :1;   /* [1]  Enable DID interrupt                     */
      bitfield32_t   DEST_ERR_IRQ_EN   :1;   /* [0]  Enable Configuration error interrupt     */
#else/* little endian by default */
      bitfield32_t   DEST_ERR_IRQ_EN   :1;   /* [0]  Enable Configuration error interrupt     */
      bitfield32_t   DID_IRQ_EN0       :1;   /* [1]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN1       :1;   /* [2]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN2       :1;   /* [3]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN3       :1;   /* [4]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN4       :1;   /* [5]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN5       :1;   /* [6]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN6       :1;   /* [7]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN7       :1;   /* [8]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN8       :1;   /* [9]  Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN9       :1;   /* [10] Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN10      :1;   /* [11] Enable DID interrupt                     */
      bitfield32_t   DID_IRQ_EN11      :1;   /* [12] Enable DID interrupt                     */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
  uint32_t U32;
} GTM_BRC_IRQ_EN_T;

/* ----------------- BRC_EIRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
      bitfield32_t   DID_EIRQ_EN11     :1;   /* [12] Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN10     :1;   /* [11] Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN9      :1;   /* [10] Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN8      :1;   /* [9]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN7      :1;   /* [8]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN6      :1;   /* [7]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN5      :1;   /* [6]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN4      :1;   /* [5]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN3      :1;   /* [4]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN2      :1;   /* [3]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN1      :1;   /* [2]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN0      :1;   /* [1]  Enable DID interrupt                     */
      bitfield32_t   DEST_ERR_EIRQ_EN  :1;   /* [0]  Enable Configuration error interrupt     */
#else/* little endian by default */
      bitfield32_t   DEST_ERR_EIRQ_EN  :1;   /* [0]  Enable Configuration error interrupt     */
      bitfield32_t   DID_EIRQ_EN0      :1;   /* [1]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN1      :1;   /* [2]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN2      :1;   /* [3]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN3      :1;   /* [4]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN4      :1;   /* [5]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN5      :1;   /* [6]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN6      :1;   /* [7]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN7      :1;   /* [8]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN8      :1;   /* [9]  Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN9      :1;   /* [10] Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN10     :1;   /* [11] Enable DID interrupt                     */
      bitfield32_t   DID_EIRQ_EN11     :1;   /* [12] Enable DID interrupt                     */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
  uint32_t U32;
} GTM_BRC_EIRQ_EN_T;

/* ----------------- BRC_IRQ_FORCINT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
      bitfield32_t   TRG_DID11         :1;   /* [12] Trigger DID interrupt                    */
      bitfield32_t   TRG_DID10         :1;   /* [11] Trigger DID interrupt                    */
      bitfield32_t   TRG_DID9          :1;   /* [10] Trigger DID interrupt                    */
      bitfield32_t   TRG_DID8          :1;   /* [9]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID7          :1;   /* [8]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID6          :1;   /* [7]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID5          :1;   /* [6]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID4          :1;   /* [5]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID3          :1;   /* [4]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID2          :1;   /* [3]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID1          :1;   /* [2]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID0          :1;   /* [1]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DEST_ERR      :1;   /* [0]  Trigger destination error interrupt      */
#else/* little endian by default */
      bitfield32_t   TRG_DEST_ERR      :1;   /* [0]  Trigger destination error interrupt      */
      bitfield32_t   TRG_DID0          :1;   /* [1]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID1          :1;   /* [2]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID2          :1;   /* [3]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID3          :1;   /* [4]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID4          :1;   /* [5]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID5          :1;   /* [6]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID6          :1;   /* [7]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID7          :1;   /* [8]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID8          :1;   /* [9]  Trigger DID interrupt                    */
      bitfield32_t   TRG_DID9          :1;   /* [10] Trigger DID interrupt                    */
      bitfield32_t   TRG_DID10         :1;   /* [11] Trigger DID interrupt                    */
      bitfield32_t   TRG_DID11         :1;   /* [12] Trigger DID interrupt                    */
      bitfield32_t   Reserved          :19;  /* [31:13] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
  uint32_t U32;
} GTM_BRC_FORCINT_T;

/* ----------------- BRC_IRQ_MODE Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :30;   /* [31:2] Reserved - read as zero, should be written as zero */
      bitfield32_t   IRQ_MODE           :2;    /* [1:0]  IRQ Mode selection */ 
#else/* little endian by default */
      bitfield32_t   IRQ_MODE           :2;    /* [1:0]  IRQ Mode selection */ 
      bitfield32_t   Reserved           :30;   /* [31:2] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
  uint32_t U32;
} GTM_BRC_IRQ_MODE_T;

/* ----------------- BRC_RST Definition -----------------------*/

typedef union
{
    struct
    {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved           :31;   /* [31:1] Reserved - read as zero, should be written as zero */
      bitfield32_t   RST                :1;    /* [0]    IRQ Mode selection               */ 
#else/* little endian by default */
      bitfield32_t   RST                :1;    /* [0]    IRQ Mode selection               */ 
      bitfield32_t   Reserved           :31;   /* [31:1] Reserved - read as zero, should be written as zero */
#endif/* little endian def ends here */
    } F;
  uint32_t U32;
} GTM_BRC_RST_T;



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/07/16   MTH Created from version 1 in CT_GTM.              */
/*             08/29/16   WED Consolidated both endian defs into one file    */
/*                        Upgraded definitions to GTM v3.1.5                 */
/*  2   AVJ-1  09/20/17   DSR Added Error Handlers                           */
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_BRC_SUPPORT_H */
