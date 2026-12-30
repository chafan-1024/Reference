#ifndef DD_ARU_SUPPORT_H
#define DD_ARU_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_aru_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* ARU module registers in the GTM.                                          */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Address Definitions                                                      */
/*****************************************************************************/

#define ARU_ACCESS                ( CT_PTR_CONV(ADDR_GTM_ARU_ACCESS ) )
#define ARU_DATA_H                ( CT_PTR_CONV(ADDR_GTM_ARU_DATA_H ) )
#define ARU_DATA_L                ( CT_PTR_CONV(ADDR_GTM_ARU_DATA_L ) )
#define ARU_DBG_ACCESS0           ( CT_PTR_CONV(ADDR_GTM_ARU_DBG_ACCESS0 ) )
#define ARU_DBG_DATA0_H           ( CT_PTR_CONV(ADDR_GTM_ARU_DBG_DATA0_H ) )
#define ARU_DBG_DATA0_L           ( CT_PTR_CONV(ADDR_GTM_ARU_DBG_DATA0_L ) )
#define ARU_DBG_ACCESS1           ( CT_PTR_CONV(ADDR_GTM_ARU_DBG_ACCESS1 ) )
#define ARU_DBG_DATA1_H           ( CT_PTR_CONV(ADDR_GTM_ARU_DBG_DATA1_H ) )
#define ARU_DBG_DATA1_L           ( CT_PTR_CONV(ADDR_GTM_ARU_DBG_DATA1_L ) )
#define ARU_IRQ_NOTIFY            ( CT_PTR_CONV(ADDR_GTM_ARU_IRQ_NOTIFY ) )
#define ARU_IRQ_EN                ( CT_PTR_CONV(ADDR_GTM_ARU_IRQ_EN ) )
#define ARU_IRQ_FORCINT           ( CT_PTR_CONV(ADDR_GTM_ARU_IRQ_FORCINT ) )
#define ARU_IRQ_MODE              ( CT_PTR_CONV(ADDR_GTM_ARU_IRQ_MODE ) )
#define ARU_CADDR_END             ( CT_PTR_CONV(ADDR_GTM_ARU_CADDR_END ) )
#define ARU_CADDR                 ( CT_PTR_CONV(ADDR_GTM_ARU_CADDR ) )
#define ARU_CTRL                  ( CT_PTR_CONV(ADDR_GTM_ARU_CTRL ) )

#define ARU_0_DYN_CTRL            ( CT_PTR_CONV(ADDR_GTM_ARU_0_DYN_CTRL ) )
#define ARU_0_DYN_RDADDR          ( CT_PTR_CONV(ADDR_GTM_ARU_0_DYN_RDADDR ) )
#define ARU_0_DYN_ROUTE_LOW       ( CT_PTR_CONV(ADDR_GTM_ARU_0_DYN_ROUTE_LOW ) )
#define ARU_0_DYN_ROUTE_HIGH      ( CT_PTR_CONV(ADDR_GTM_ARU_0_DYN_ROUTE_HIGH ) )
#define ARU_0_DYN_ROUTE_SR_LOW    ( CT_PTR_CONV(ADDR_GTM_ARU_0_DYN_ROUTE_SR_LOW ) )
#define ARU_0_DYN_ROUTE_SR_HIGH   ( CT_PTR_CONV(ADDR_GTM_ARU_0_DYN_ROUTE_SR_HIGH ) )

#define ARU_1_DYN_CTRL            ( CT_PTR_CONV(ADDR_GTM_ARU_1_DYN_CTRL ) )
#define ARU_1_DYN_RDADDR          ( CT_PTR_CONV(ADDR_GTM_ARU_1_DYN_RDADDR ) )
#define ARU_1_DYN_ROUTE_LOW       ( CT_PTR_CONV(ADDR_GTM_ARU_1_DYN_ROUTE_LOW ) )
#define ARU_1_DYN_ROUTE_HIGH      ( CT_PTR_CONV(ADDR_GTM_ARU_1_DYN_ROUTE_HIGH ) )
#define ARU_1_DYN_ROUTE_SR_LOW    ( CT_PTR_CONV(ADDR_GTM_ARU_1_DYN_ROUTE_SR_LOW ) )
#define ARU_1_DYN_ROUTE_SR_HIGH   ( CT_PTR_CONV(ADDR_GTM_ARU_1_DYN_ROUTE_SR_HIGH ) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/


/* ----------------- ARU_ACCESS Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_2   :18;    // [31:14] Reserved - read as zero, should be written as zero
      bitfield32_t   WREQ         :1;     // [13]    Initiate write request
      bitfield32_t   RREQ         :1;     // [12]    Initiate read request
      bitfield32_t   Reserved_1   :3;     // [11:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   ADDR         :9;     // [8:0]   ARU address
#else/* little endian by default */
      bitfield32_t   ADDR         :9;     // [8:0]   ARU address
      bitfield32_t   Reserved_1   :3;     // [11:9]  Reserved - read as zero, should be written as zero
      bitfield32_t   RREQ         :1;     // [12]    Initiate read request
      bitfield32_t   WREQ         :1;     // [13]    Initiate write request
      bitfield32_t   Reserved_2   :18;    // [31:14] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_ACCESS_T;


/* ----------------- ARU_DATA_H Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DATA       :29;      // [28:0]  Upper ARU data word 
#else/* little endian by default */
      bitfield32_t   DATA       :29;      // [28:0]  Upper ARU data word 
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DATA_H_T;


/* ----------------- ARU_DATA_L Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DATA       :29;      // [28:0]  Lower ARU data word 
#else/* little endian by default */
      bitfield32_t   DATA       :29;      // [28:0]  Lower ARU data word 
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DATA_L_T;


/* ----------------- ARU_DBG_ACCESS0 Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :23;      // [31:9] Reserved - read as zero, should be written as zero
      bitfield32_t   ADDR       :9;       // [8:0]  ARU debugging address 
#else/* little endian by default */
      bitfield32_t   ADDR       :9;       // [8:0]  ARU debugging address 
      bitfield32_t   Reserved   :23;      // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DBG_ACCESS0_T;


/* ----------------- ARU_DBG_DATA0_H Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DATA       :29;      // [28:0]  Upper debug data word 
#else/* little endian by default */
      bitfield32_t   DATA       :29;      // [28:0]  Upper debug data word 
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DBG_DATA0_H_T;


/* ----------------- ARU_DBG_DATA0_L Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DATA       :29;      // [28:0]  Lower debug data word 
#else/* little endian by default */
      bitfield32_t   DATA       :29;      // [28:0]  Lower debug data word 
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DBG_DATA0_L_T;


/* ----------------- ARU_DBG_ACCESS1 Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :23;      // [31:9] Reserved - read as zero, should be written as zero
      bitfield32_t   ADDR       :9;       // [8:0]  ARU debugging address 
#else/* little endian by default */
      bitfield32_t   ADDR       :9;       // [8:0]  ARU debugging address 
      bitfield32_t   Reserved   :23;      // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DBG_ACCESS1_T;


/* ----------------- ARU_DBG_DATA1_H Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DATA       :29;      // [28:0]  Upper debug data word 
#else/* little endian by default */
      bitfield32_t   DATA       :29;      // [28:0]  Upper debug data word 
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DBG_DATA1_H_T;


/* ----------------- ARU_DBG_DATA1_L Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DATA       :29;      // [28:0]  Lower debug data word 
#else/* little endian by default */
      bitfield32_t   DATA       :29;      // [28:0]  Lower debug data word 
      bitfield32_t   Reserved   :3;       // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_DBG_DATA1_L_T;


/* ----------------- ARU_IRQ_NOTIFY Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :29;     // [31:3] Reserved - read as zero, should be written as zero
      bitfield32_t   ACC_ACK    :1;      // [2]    AEI to ARU access finished, on read access data are valid 
      bitfield32_t   NEW_DATA1  :1;      // [1]    Data was transferred for addr ARU_DBG_ACCESS1 
      bitfield32_t   NEW_DATA0  :1;      // [0]    Data was transferred for addr ARU_DBG_ACCESS0 
#else/* little endian by default */
      bitfield32_t   NEW_DATA0  :1;      // [0]    Data was transferred for addr ARU_DBG_ACCESS0 
      bitfield32_t   NEW_DATA1  :1;      // [1]    Data was transferred for addr ARU_DBG_ACCESS1 
      bitfield32_t   ACC_ACK    :1;      // [2]    AEI to ARU access finished, on read access data are valid 
      bitfield32_t   Reserved   :29;     // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_IRQ_NOTIFY_T;


/* ----------------- ARU_IRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :29;   // [31:3] Reserved - read as zero, should be written as zero
      bitfield32_t   ACC_ACK_IRQ_EN    :1;    // [2:2]  ACC_ACK_IRQ interrupt enable 
      bitfield32_t   NEW_DATA1_IRQ_EN  :1;    // [1:1]  ARU_NEW_DATA1_IRQ interrupt enable 
      bitfield32_t   NEW_DATA0_IRQ_EN  :1;    // [0:0]  ARU_NEW_DATA0_IRQ interrupt enable 
#else/* little endian by default */
      bitfield32_t   NEW_DATA0_IRQ_EN  :1;    // [0:0]  ARU_NEW_DATA0_IRQ interrupt enable 
      bitfield32_t   NEW_DATA1_IRQ_EN  :1;    // [1:1]  ARU_NEW_DATA1_IRQ interrupt enable 
      bitfield32_t   ACC_ACK_IRQ_EN    :1;    // [2:2]  ACC_ACK_IRQ interrupt enable 
      bitfield32_t   Reserved          :29;   // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_IRQ_EN_T;


/* ----------------- ARU_IRQ_FORCINT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :29;    // [31:3] Reserved - read as zero, should be written as zero
      bitfield32_t   TRG_ACC_ACK    :1;     // [2]    Trigger ACC_ACK interrupt 
      bitfield32_t   TRG_NEW_DATA1  :1;     // [1]    Trigger new data 1 interrupt 
      bitfield32_t   TRG_NEW_DATA0  :1;     // [0]    Trigger new data 0 interrupt 
#else/* little endian by default */
      bitfield32_t   TRG_NEW_DATA0  :1;     // [0]    Trigger new data 0 interrupt 
      bitfield32_t   TRG_NEW_DATA1  :1;     // [1]    Trigger new data 1 interrupt 
      bitfield32_t   TRG_ACC_ACK    :1;     // [2]    Trigger ACC_ACK interrupt 
      bitfield32_t   Reserved       :29;    // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_IRQ_FORCINT_T;


/* ----------------- ARU_IRQ_MODE Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :30;      // [31:2] Reserved - read as zero, should be written as zero
      bitfield32_t   IRQ_MODE   :2;       // [1:0]  IRQ mode selection 
#else/* little endian by default */
      bitfield32_t   IRQ_MODE   :2;       // [1:0]  IRQ mode selection 
      bitfield32_t   Reserved   :30;      // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_IRQ_MODE_T;


/* ----------------- ARU_CADDR_END Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :25;    // [31:7] Reserved - read as zero, should be written as zero
      bitfield32_t   CADDR_END    :7;     // [6:0]  Set end value of ARU caddr counter 
#else/* little endian by default */
      bitfield32_t   CADDR_END    :7;     // [6:0]  Set end value of ARU caddr counter 
      bitfield32_t   Reserved     :25;    // [31:7] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_CADDR_END_T;


/* ----------------- ARU_CADDR Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :9;       // [31:23] Reserved - read as zero, should be written as zero
      bitfield32_t   CADDR_1    :7;       // [22:16] Value of ARU-1 caddr counter 
      bitfield32_t   Reserved   :9;       // [15:7]  Reserved - read as zero, should be written as zero
      bitfield32_t   CADDR_0    :7;       // [6:0]   Value of ARU-0 caddr counter 
#else/* little endian by default */
      bitfield32_t   CADDR_0    :7;       // [6:0]   Value of ARU-0 caddr counter 
      bitfield32_t   Reserved   :9;       // [15:7]  Reserved - read as zero, should be written as zero
      bitfield32_t   CADDR_1    :7;       // [22:16] Value of ARU-1 caddr counter 
      bitfield32_t   Reserved   :9;       // [31:23] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_CADDR_T;


/* ----------------- ARU_CTRL Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :27;   // [31:5] Reserved - read as zero, should be written as zero
      bitfield32_t   ARU_DYN_RING_MODE :1;    // [4]    Enable dynamic routing ring mode 
      bitfield32_t   ARU_1_DYN_EN      :2;    // [3:2]  Enable dynamic routing for ARU-1 
      bitfield32_t   ARU_0_DYN_EN      :2;    // [1:0]  Enable dynamic routing for ARU-0 
#else/* little endian by default */
      bitfield32_t   ARU_0_DYN_EN      :2;    // [1:0]  Enable dynamic routing for ARU-0 
      bitfield32_t   ARU_1_DYN_EN      :2;    // [3:2]  Enable dynamic routing for ARU-1 
      bitfield32_t   ARU_DYN_RING_MODE :1;    // [4]    Enable dynamic routing ring mode 
      bitfield32_t   Reserved          :27;   // [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_CTRL_T;

/* ARU_X_DYN_EN (x = 0,1) */
typedef enum
{
	GTM_ARU_DISABLE_DYN_ROUT = 1,	 /* 1 = Disable dynamic routing */
	GTM_ARU_ENABLE_DYN_ROUT          /* 2 = Enable dynamic routing  */
}   GTM_ARU_X_DYN_EN_T;

/* ARU_DYN_RING_MODE */
typedef enum
{
	GTM_ARU_DYN_ROUT_DIF,	         /* 0 = Different dynamic routing scheme for ARU-0 and ARU-1 */
	GTM_ARU_DYN_ROUT_SAME            /* 1 = Same dynamic routing scheme for ARU-0 and ARU-1      */
}   GTM_ARU_DYN_RING_MODE_T;


/* ----------------- ARU_[z]_DYN_CTRL Definition (z = 0,1) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :30;   // [31:2] Reserved - read as zero, should be written as zero
      bitfield32_t   DYN_ROUTE_SWAP    :1;    // [1]    Enable swapping DYN_ROUTE_SR with DYN_ROUTE register 
      bitfield32_t   DYN_ARU_UPDATE_EN :1;    // [0]    Enable reload of DYN_ROUTE register from ARU itself 
#else/* little endian by default */
      bitfield32_t   DYN_ARU_UPDATE_EN :1;    // [0]    Enable reload of DYN_ROUTE register from ARU itself 
      bitfield32_t   DYN_ROUTE_SWAP    :1;    // [1]    Enable swapping DYN_ROUTE_SR with DYN_ROUTE register 
      bitfield32_t   Reserved          :30;   // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_Z_DYN_CTRL_T;


/* ----------------- ARU_[z]_DYN_RDADDR Definition (z = 0,1) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :23;   // [31:9] Reserved - read as zero, should be written as zero
      bitfield32_t   DYN_ARU_RDADDR  :9;    // [8:0]  ARU read address ID to reload the DYN_ROUTE register 
#else/* little endian by default */
      bitfield32_t   DYN_ARU_RDADDR  :9;    // [8:0]  ARU read address ID to reload the DYN_ROUTE register 
      bitfield32_t   Reserved        :23;   // [31:9] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_Z_DYN_RDADDR_T;


/* ----------------- ARU_[z]_DYN_ROUTE_LOW Definition (z = 0,1) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :8;     // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   DYN_READ_ID2   :8;     // [23:16] ARU read ID 2 
      bitfield32_t   DYN_READ_ID1   :8;     // [15:8]  ARU read ID 2 
      bitfield32_t   DYN_READ_ID0   :8;     // [7:0]   ARU read ID 0 
#else/* little endian by default */
      bitfield32_t   DYN_READ_ID0   :8;     // [7:0]   ARU read ID 0 
      bitfield32_t   DYN_READ_ID1   :8;     // [15:8]  ARU read ID 2 
      bitfield32_t   DYN_READ_ID2   :8;     // [23:16] ARU read ID 2 
      bitfield32_t   Reserved       :8;     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_Z_DYN_ROUTE_LOW_T;


/* ----------------- ARU_[z]_DYN_ROUTE_HIGH Definition (z = 0,1) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :4;     // [31:28] Reserved */
      bitfield32_t   DYN_CLK_WAIT   :4;     // [27:24] number of clk cycles for dynamic routing
      bitfield32_t   DYN_READ_ID5   :8;     // [23:16] ARU read ID 5
      bitfield32_t   DYN_READ_ID4   :8;     // [15:8]  ARU read ID 4
      bitfield32_t   DYN_READ_ID3   :8;     // [7:0]   ARU read ID 3
#else/* little endian by default */
      bitfield32_t   DYN_READ_ID3   :8;     // [7:0]   ARU read ID 3
      bitfield32_t   DYN_READ_ID4   :8;     // [15:8]  ARU read ID 4
      bitfield32_t   DYN_READ_ID5   :8;     // [23:16] ARU read ID 5
      bitfield32_t   DYN_CLK_WAIT   :4;     // [27:24] number of clk cycles for dynamic routing
      bitfield32_t   Reserved       :4;     // [31:28] Reserved */
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_Z_DYN_ROUTE_HIGH_T;


/* ----------------- ARU_[z]_DYN_ROUTE_SR_LOW Definition (z = 0,1) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :8;   // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   DYN_READ_ID8   :8;   // [23:16] ARU read ID 8 
      bitfield32_t   DYN_READ_ID7   :8;   // [15:8]  ARU read ID 7 
      bitfield32_t   DYN_READ_ID6   :8;   // [7:0]   ARU read ID 6 
#else/* little endian by default */
      bitfield32_t   DYN_READ_ID6   :8;   // [7:0]   ARU read ID 6 
      bitfield32_t   DYN_READ_ID7   :8;   // [15:8]  ARU read ID 7 
      bitfield32_t   DYN_READ_ID8   :8;   // [23:16] ARU read ID 8 
      bitfield32_t   Reserved       :8;   // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_Z_DYN_ROUTE_SR_LOW_T;


/* ----------------- ARU_[z]_DYN_ROUTE_SR_HIGH Definition (z = 0,1) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :3;   // [31:29] Reserved - read as zero, should be written as zero
      bitfield32_t   DYN_UPDATE_EN  :1;   // [28]    Update enable from shadow register 
      bitfield32_t   DYN_CLK_WAIT   :4;   // [27:24] Number of clk cycles for dynamic routing 
      bitfield32_t   DYN_READ_ID11  :8;   // [23:16] ARU read ID 11 
      bitfield32_t   DYN_READ_ID10  :8;   // [15:8]  ARU read ID 10 
      bitfield32_t   DYN_READ_ID9   :8;   // [7:0]   ARU read ID 9 
#else/* little endian by default */
      bitfield32_t   DYN_READ_ID9   :8;   // [7:0]   ARU read ID 9 
      bitfield32_t   DYN_READ_ID10  :8;   // [15:8]  ARU read ID 10 
      bitfield32_t   DYN_READ_ID11  :8;   // [23:16] ARU read ID 11 
      bitfield32_t   DYN_CLK_WAIT   :4;   // [27:24] Number of clk cycles for dynamic routing 
      bitfield32_t   DYN_UPDATE_EN  :1;   // [28]    Update enable from shadow register 
      bitfield32_t   Reserved       :3;   // [31:29] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_ARU_Z_DYN_ROUTE_SR_HIGH_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*   1  ----- 10/07/16 WED Created for GTM v3.1.5                            */                 
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_ARU_SUPPORT_H */
