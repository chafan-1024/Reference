#ifndef DD_MON_SUPPORT_H
#define DD_MON_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_mon_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* MON module registers in the GTM.                                          */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Address Definitions                                                      */
/*****************************************************************************/

#define MON_STATUS                ( CT_PTR_CONV(ADDR_GTM_MON_STATUS) )
#define MON_ACTIVITY_0            ( CT_PTR_CONV(ADDR_GTM_MON_ACTIVITY_0) )
#define MON_ACTIVITY_1            ( CT_PTR_CONV(DDR_GTM_MON_ACTIVITY_1) )

/* x = MCS number */
#define MON_ACTIVITY_MCS(x)        ( CT_PTR_CONV((int32_t)(ADDR_GTM_MON_ACTIVITY_MCS0 + x*4) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/


/* ----------------- MON_STATUS Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_4   :2;     // [31:30] Reserved - read as zero, should be written as zero
      bitfield32_t   MCS9_ERR     :1;     // [29]    Error detected at MCS9 
      bitfield32_t   MCS8_ERR     :1;     // [28]    Error detected at MCS8 
      bitfield32_t   MCS7_ERR     :1;     // [27]    Error detected at MCS7 
      bitfield32_t   MCS6_ERR     :1;     // [26]    Error detected at MCS6 
      bitfield32_t   MCS5_ERR     :1;     // [25]    Error detected at MCS5 
      bitfield32_t   MCS4_ERR     :1;     // [24]    Error detected at MCS4 
      bitfield32_t   MCS3_ERR     :1;     // [23]    Error detected at MCS3 
      bitfield32_t   MCS2_ERR     :1;     // [22]    Error detected at MCS2 
      bitfield32_t   MCS1_ERR     :1;     // [21]    Error detected at MCS1 
      bitfield32_t   MCS0_ERR     :1;     // [20]    Error detected at MCS0 
      bitfield32_t   Reserved_3   :3;     // [19:17] Reserved - read as zero, should be written as zero
      bitfield32_t   CMP_ERR      :1;     // [16]    Error detected at CMP 
      bitfield32_t   Reserved_2   :1;     // [15]    Reserved - read as zero, should be written as zero
      bitfield32_t   ACT_CMU8     :1;     // [14]    CMU_CLK8 activity 
      bitfield32_t   Reserved_1   :1;     // [13]    Reserved - read as zero, should be written as zero
      bitfield32_t   ACT_CMUFX4   :1;     // [12]    CMU_CLKFX4 activity 
      bitfield32_t   ACT_CMUFX3   :1;     // [11]    CMU_CLKFX3 activity 
      bitfield32_t   ACT_CMUFX2   :1;     // [10]    CMU_CLKFX2 activity 
      bitfield32_t   ACT_CMUFX1   :1;     // [9]     CMU_CLKFX1 activity 
      bitfield32_t   ACT_CMUFX0   :1;     // [8]     CMU_CLKFX0 activity 
      bitfield32_t   ACT_CMU7     :1;     // [7]     CMU_CLK7 activity 
      bitfield32_t   ACT_CMU6     :1;     // [6]     CMU_CLK6 activity 
      bitfield32_t   ACT_CMU5     :1;     // [5]     CMU_CLK5 activity 
      bitfield32_t   ACT_CMU4     :1;     // [4]     CMU_CLK4 activity 
      bitfield32_t   ACT_CMU3     :1;     // [3]     CMU_CLK3 activity 
	  bitfield32_t   ACT_CMU2     :1;     // [2]     CMU_CLK2 activity 
      bitfield32_t   ACT_CMU1     :1;     // [1]     CMU_CLK1 activity 
      bitfield32_t   ACT_CMU0     :1;     // [0]     CMU_CLK0 activity 
#else/* little endian by default */
      bitfield32_t   ACT_CMU0     :1;     // [0]     CMU_CLK0 activity 
      bitfield32_t   ACT_CMU1     :1;     // [1]     CMU_CLK1 activity 
	  bitfield32_t   ACT_CMU2     :1;     // [2]     CMU_CLK2 activity 
      bitfield32_t   ACT_CMU3     :1;     // [3]     CMU_CLK3 activity 
      bitfield32_t   ACT_CMU4     :1;     // [4]     CMU_CLK4 activity 
      bitfield32_t   ACT_CMU5     :1;     // [5]     CMU_CLK5 activity 
      bitfield32_t   ACT_CMU6     :1;     // [6]     CMU_CLK6 activity 
      bitfield32_t   ACT_CMU7     :1;     // [7]     CMU_CLK7 activity 
      bitfield32_t   ACT_CMUFX0   :1;     // [8]     CMU_CLKFX0 activity 
      bitfield32_t   ACT_CMUFX1   :1;     // [9]     CMU_CLKFX1 activity 
      bitfield32_t   ACT_CMUFX2   :1;     // [10]    CMU_CLKFX2 activity 
      bitfield32_t   ACT_CMUFX3   :1;     // [11]    CMU_CLKFX3 activity 
      bitfield32_t   ACT_CMUFX4   :1;     // [12]    CMU_CLKFX4 activity 
      bitfield32_t   Reserved_1   :1;     // [13]    Reserved - read as zero, should be written as zero
      bitfield32_t   ACT_CMU8     :1;     // [14]    CMU_CLK8 activity 
      bitfield32_t   Reserved_2   :1;     // [15]    Reserved - read as zero, should be written as zero
      bitfield32_t   CMP_ERR      :1;     // [16]    Error detected at CMP 
      bitfield32_t   Reserved_3   :3;     // [19:17] Reserved - read as zero, should be written as zero
      bitfield32_t   MCS0_ERR     :1;     // [20]    Error detected at MCS0 
      bitfield32_t   MCS1_ERR     :1;     // [21]    Error detected at MCS1 
      bitfield32_t   MCS2_ERR     :1;     // [22]    Error detected at MCS2 
      bitfield32_t   MCS3_ERR     :1;     // [23]    Error detected at MCS3 
      bitfield32_t   MCS4_ERR     :1;     // [24]    Error detected at MCS4 
      bitfield32_t   MCS5_ERR     :1;     // [25]    Error detected at MCS5 
      bitfield32_t   MCS6_ERR     :1;     // [26]    Error detected at MCS6 
      bitfield32_t   MCS7_ERR     :1;     // [27]    Error detected at MCS7 
      bitfield32_t   MCS8_ERR     :1;     // [28]    Error detected at MCS8 
      bitfield32_t   MCS9_ERR     :1;     // [29]    Error detected at MCS9 
      bitfield32_t   Reserved_4   :2;     // [31:30] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_MON_STATUS_T;


/* ----------------- MON_ACTIVITY_0 Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   MCA_3_7   :1;     // [31] Activity of check performed in module MCS 3 at channel 7 
      bitfield32_t   MCA_3_6   :1;     // [30] Activity of check performed in module MCS 3 at channel 6 
      bitfield32_t   MCA_3_5   :1;     // [29] Activity of check performed in module MCS 3 at channel 5 
      bitfield32_t   MCA_3_4   :1;     // [28] Activity of check performed in module MCS 3 at channel 4 
      bitfield32_t   MCA_3_3   :1;     // [27] Activity of check performed in module MCS 3 at channel 3 
      bitfield32_t   MCA_3_2   :1;     // [26] Activity of check performed in module MCS 3 at channel 2 
      bitfield32_t   MCA_3_1   :1;     // [25] Activity of check performed in module MCS 3 at channel 1 
      bitfield32_t   MCA_3_0   :1;     // [24] Activity of check performed in module MCS 3 at channel 0 
      bitfield32_t   MCA_2_7   :1;     // [23] Activity of check performed in module MCS 2 at channel 7 
      bitfield32_t   MCA_2_6   :1;     // [22] Activity of check performed in module MCS 2 at channel 6 
      bitfield32_t   MCA_2_5   :1;     // [21] Activity of check performed in module MCS 2 at channel 5 
      bitfield32_t   MCA_2_4   :1;     // [20] Activity of check performed in module MCS 2 at channel 4 
      bitfield32_t   MCA_2_3   :1;     // [19] Activity of check performed in module MCS 2 at channel 3 
      bitfield32_t   MCA_2_2   :1;     // [18] Activity of check performed in module MCS 2 at channel 2 
      bitfield32_t   MCA_2_1   :1;     // [17] Activity of check performed in module MCS 2 at channel 1 
      bitfield32_t   MCA_2_0   :1;     // [16] Activity of check performed in module MCS 2 at channel 0 
      bitfield32_t   MCA_1_7   :1;     // [15] Activity of check performed in module MCS 1 at channel 7 
      bitfield32_t   MCA_1_6   :1;     // [14] Activity of check performed in module MCS 1 at channel 6 
      bitfield32_t   MCA_1_5   :1;     // [13] Activity of check performed in module MCS 1 at channel 5 
      bitfield32_t   MCA_1_4   :1;     // [12] Activity of check performed in module MCS 1 at channel 4 
      bitfield32_t   MCA_1_3   :1;     // [11] Activity of check performed in module MCS 1 at channel 3 
      bitfield32_t   MCA_1_2   :1;     // [10] Activity of check performed in module MCS 1 at channel 2 
      bitfield32_t   MCA_1_1   :1;     // [9]  Activity of check performed in module MCS 1 at channel 1 
      bitfield32_t   MCA_1_0   :1;     // [8]  Activity of check performed in module MCS 1 at channel 0 
      bitfield32_t   MCA_0_7   :1;     // [7]  Activity of check performed in module MCS 0 at channel 7 
      bitfield32_t   MCA_0_6   :1;     // [6]  Activity of check performed in module MCS 0 at channel 6 
      bitfield32_t   MCA_0_5   :1;     // [5]  Activity of check performed in module MCS 0 at channel 5 
      bitfield32_t   MCA_0_4   :1;     // [4]  Activity of check performed in module MCS 0 at channel 4 
      bitfield32_t   MCA_0_3   :1;     // [3]  Activity of check performed in module MCS 0 at channel 3 
      bitfield32_t   MCA_0_2   :1;     // [2]  Activity of check performed in module MCS 0 at channel 2 
      bitfield32_t   MCA_0_1   :1;     // [1]  Activity of check performed in module MCS 0 at channel 1 
      bitfield32_t   MCA_0_0   :1;     // [0]  Activity of check performed in module MCS 0 at channel 0 
#else/* little endian by default */
      bitfield32_t   MCA_0_0   :1;     // [0]  Activity of check performed in module MCS 0 at channel 0 
      bitfield32_t   MCA_0_1   :1;     // [1]  Activity of check performed in module MCS 0 at channel 1 
      bitfield32_t   MCA_0_2   :1;     // [2]  Activity of check performed in module MCS 0 at channel 2 
      bitfield32_t   MCA_0_3   :1;     // [3]  Activity of check performed in module MCS 0 at channel 3 
      bitfield32_t   MCA_0_4   :1;     // [4]  Activity of check performed in module MCS 0 at channel 4 
      bitfield32_t   MCA_0_5   :1;     // [5]  Activity of check performed in module MCS 0 at channel 5 
      bitfield32_t   MCA_0_6   :1;     // [6]  Activity of check performed in module MCS 0 at channel 6 
      bitfield32_t   MCA_0_7   :1;     // [7]  Activity of check performed in module MCS 0 at channel 7 
      bitfield32_t   MCA_1_0   :1;     // [8]  Activity of check performed in module MCS 1 at channel 0 
      bitfield32_t   MCA_1_1   :1;     // [9]  Activity of check performed in module MCS 1 at channel 1 
      bitfield32_t   MCA_1_2   :1;     // [10] Activity of check performed in module MCS 1 at channel 2 
      bitfield32_t   MCA_1_3   :1;     // [11] Activity of check performed in module MCS 1 at channel 3 
      bitfield32_t   MCA_1_4   :1;     // [12] Activity of check performed in module MCS 1 at channel 4 
      bitfield32_t   MCA_1_5   :1;     // [13] Activity of check performed in module MCS 1 at channel 5 
      bitfield32_t   MCA_1_6   :1;     // [14] Activity of check performed in module MCS 1 at channel 6 
      bitfield32_t   MCA_1_7   :1;     // [15] Activity of check performed in module MCS 1 at channel 7 
      bitfield32_t   MCA_2_0   :1;     // [16] Activity of check performed in module MCS 2 at channel 0 
      bitfield32_t   MCA_2_1   :1;     // [17] Activity of check performed in module MCS 2 at channel 1 
      bitfield32_t   MCA_2_2   :1;     // [18] Activity of check performed in module MCS 2 at channel 2 
      bitfield32_t   MCA_2_3   :1;     // [19] Activity of check performed in module MCS 2 at channel 3 
      bitfield32_t   MCA_2_4   :1;     // [20] Activity of check performed in module MCS 2 at channel 4 
      bitfield32_t   MCA_2_5   :1;     // [21] Activity of check performed in module MCS 2 at channel 5 
      bitfield32_t   MCA_2_6   :1;     // [22] Activity of check performed in module MCS 2 at channel 6 
      bitfield32_t   MCA_2_7   :1;     // [23] Activity of check performed in module MCS 2 at channel 7 
      bitfield32_t   MCA_3_0   :1;     // [24] Activity of check performed in module MCS 3 at channel 0 
      bitfield32_t   MCA_3_1   :1;     // [25] Activity of check performed in module MCS 3 at channel 1 
      bitfield32_t   MCA_3_2   :1;     // [26] Activity of check performed in module MCS 3 at channel 2 
      bitfield32_t   MCA_3_3   :1;     // [27] Activity of check performed in module MCS 3 at channel 3 
      bitfield32_t   MCA_3_4   :1;     // [28] Activity of check performed in module MCS 3 at channel 4 
      bitfield32_t   MCA_3_5   :1;     // [29] Activity of check performed in module MCS 3 at channel 5 
      bitfield32_t   MCA_3_6   :1;     // [30] Activity of check performed in module MCS 3 at channel 6 
      bitfield32_t   MCA_3_7   :1;     // [31] Activity of check performed in module MCS 3 at channel 7 
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_MON_ACTIVITY_0_T;


/* ----------------- MON_ACTIVITY_1 Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   MCA_7_7   :1;     // [31] Activity of check performed in module MCS 7 at channel 7 
      bitfield32_t   MCA_7_6   :1;     // [30] Activity of check performed in module MCS 7 at channel 6 
      bitfield32_t   MCA_7_5   :1;     // [29] Activity of check performed in module MCS 7 at channel 5 
      bitfield32_t   MCA_7_4   :1;     // [28] Activity of check performed in module MCS 7 at channel 4 
      bitfield32_t   MCA_7_3   :1;     // [27] Activity of check performed in module MCS 7 at channel 3 
      bitfield32_t   MCA_7_2   :1;     // [26] Activity of check performed in module MCS 7 at channel 2 
      bitfield32_t   MCA_7_1   :1;     // [25] Activity of check performed in module MCS 7 at channel 1 
      bitfield32_t   MCA_7_0   :1;     // [24] Activity of check performed in module MCS 7 at channel 0 
      bitfield32_t   MCA_6_7   :1;     // [23] Activity of check performed in module MCS 6 at channel 7 
      bitfield32_t   MCA_6_6   :1;     // [22] Activity of check performed in module MCS 6 at channel 6 
      bitfield32_t   MCA_6_5   :1;     // [21] Activity of check performed in module MCS 6 at channel 5 
      bitfield32_t   MCA_6_4   :1;     // [20] Activity of check performed in module MCS 6 at channel 4 
      bitfield32_t   MCA_6_3   :1;     // [19] Activity of check performed in module MCS 6 at channel 3 
      bitfield32_t   MCA_6_2   :1;     // [18] Activity of check performed in module MCS 6 at channel 2 
      bitfield32_t   MCA_6_1   :1;     // [17] Activity of check performed in module MCS 6 at channel 1 
      bitfield32_t   MCA_6_0   :1;     // [16] Activity of check performed in module MCS 6 at channel 0 
      bitfield32_t   MCA_5_7   :1;     // [15] Activity of check performed in module MCS 5 at channel 7 
      bitfield32_t   MCA_5_6   :1;     // [14] Activity of check performed in module MCS 5 at channel 6 
      bitfield32_t   MCA_5_5   :1;     // [13] Activity of check performed in module MCS 5 at channel 5 
      bitfield32_t   MCA_5_4   :1;     // [12] Activity of check performed in module MCS 5 at channel 4 
      bitfield32_t   MCA_5_3   :1;     // [11] Activity of check performed in module MCS 5 at channel 3 
      bitfield32_t   MCA_5_2   :1;     // [10] Activity of check performed in module MCS 5 at channel 2 
      bitfield32_t   MCA_5_1   :1;     // [9]  Activity of check performed in module MCS 5 at channel 1 
      bitfield32_t   MCA_5_0   :1;     // [8]  Activity of check performed in module MCS 5 at channel 0 
      bitfield32_t   MCA_4_7   :1;     // [7]  Activity of check performed in module MCS 4 at channel 7 
      bitfield32_t   MCA_4_6   :1;     // [6]  Activity of check performed in module MCS 4 at channel 6 
      bitfield32_t   MCA_4_5   :1;     // [5]  Activity of check performed in module MCS 4 at channel 5 
      bitfield32_t   MCA_4_4   :1;     // [4]  Activity of check performed in module MCS 4 at channel 4 
      bitfield32_t   MCA_4_3   :1;     // [3]  Activity of check performed in module MCS 4 at channel 3 
      bitfield32_t   MCA_4_2   :1;     // [2]  Activity of check performed in module MCS 4 at channel 2 
      bitfield32_t   MCA_4_1   :1;     // [1]  Activity of check performed in module MCS 4 at channel 1 
      bitfield32_t   MCA_4_0   :1;     // [0]  Activity of check performed in module MCS 4 at channel 0 
#else/* little endian by default */
      bitfield32_t   MCA_4_0   :1;     // [0]  Activity of check performed in module MCS 4 at channel 0 
      bitfield32_t   MCA_4_1   :1;     // [1]  Activity of check performed in module MCS 4 at channel 1 
      bitfield32_t   MCA_4_2   :1;     // [2]  Activity of check performed in module MCS 4 at channel 2 
      bitfield32_t   MCA_4_3   :1;     // [3]  Activity of check performed in module MCS 4 at channel 3 
      bitfield32_t   MCA_4_4   :1;     // [4]  Activity of check performed in module MCS 4 at channel 4 
      bitfield32_t   MCA_4_5   :1;     // [5]  Activity of check performed in module MCS 4 at channel 5 
      bitfield32_t   MCA_4_6   :1;     // [6]  Activity of check performed in module MCS 4 at channel 6 
      bitfield32_t   MCA_4_7   :1;     // [7]  Activity of check performed in module MCS 4 at channel 7 
      bitfield32_t   MCA_5_0   :1;     // [8]  Activity of check performed in module MCS 5 at channel 0 
      bitfield32_t   MCA_5_1   :1;     // [9]  Activity of check performed in module MCS 5 at channel 1 
      bitfield32_t   MCA_5_2   :1;     // [10] Activity of check performed in module MCS 5 at channel 2 
      bitfield32_t   MCA_5_3   :1;     // [11] Activity of check performed in module MCS 5 at channel 3 
      bitfield32_t   MCA_5_4   :1;     // [12] Activity of check performed in module MCS 5 at channel 4 
      bitfield32_t   MCA_5_5   :1;     // [13] Activity of check performed in module MCS 5 at channel 5 
      bitfield32_t   MCA_5_6   :1;     // [14] Activity of check performed in module MCS 5 at channel 6 
      bitfield32_t   MCA_5_7   :1;     // [15] Activity of check performed in module MCS 5 at channel 7 
      bitfield32_t   MCA_6_0   :1;     // [16] Activity of check performed in module MCS 6 at channel 0 
      bitfield32_t   MCA_6_1   :1;     // [17] Activity of check performed in module MCS 6 at channel 1 
      bitfield32_t   MCA_6_2   :1;     // [18] Activity of check performed in module MCS 6 at channel 2 
      bitfield32_t   MCA_6_3   :1;     // [19] Activity of check performed in module MCS 6 at channel 3 
      bitfield32_t   MCA_6_4   :1;     // [20] Activity of check performed in module MCS 6 at channel 4 
      bitfield32_t   MCA_6_5   :1;     // [21] Activity of check performed in module MCS 6 at channel 5 
      bitfield32_t   MCA_6_6   :1;     // [22] Activity of check performed in module MCS 6 at channel 6 
      bitfield32_t   MCA_6_7   :1;     // [23] Activity of check performed in module MCS 6 at channel 7 
      bitfield32_t   MCA_7_0   :1;     // [24] Activity of check performed in module MCS 7 at channel 0 
      bitfield32_t   MCA_7_1   :1;     // [25] Activity of check performed in module MCS 7 at channel 1 
      bitfield32_t   MCA_7_2   :1;     // [26] Activity of check performed in module MCS 7 at channel 2 
      bitfield32_t   MCA_7_3   :1;     // [27] Activity of check performed in module MCS 7 at channel 3 
      bitfield32_t   MCA_7_4   :1;     // [28] Activity of check performed in module MCS 7 at channel 4 
      bitfield32_t   MCA_7_5   :1;     // [29] Activity of check performed in module MCS 7 at channel 5 
      bitfield32_t   MCA_7_6   :1;     // [30] Activity of check performed in module MCS 7 at channel 6 
      bitfield32_t   MCA_7_7   :1;     // [31] Activity of check performed in module MCS 7 at channel 7 
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_MON_ACTIVITY_1_T;


/* ----------------- MON_ACTIVITY_MCS[z] Definition (z = 0..9) -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved  :24;    // [31:8] Reserved - read as zero, should be written as zero
      bitfield32_t   MCA_7     :1;     // [7]    Activity of check performed in module MCS[z] at channel 7 
      bitfield32_t   MCA_6     :1;     // [6]    Activity of check performed in module MCS[z] at channel 6 
      bitfield32_t   MCA_5     :1;     // [5]    Activity of check performed in module MCS[z] at channel 5 
      bitfield32_t   MCA_4     :1;     // [4]    Activity of check performed in module MCS[z] at channel 4 
      bitfield32_t   MCA_3     :1;     // [3]    Activity of check performed in module MCS[z] at channel 3 
      bitfield32_t   MCA_2     :1;     // [2]    Activity of check performed in module MCS[z] at channel 2 
      bitfield32_t   MCA_1     :1;     // [1]    Activity of check performed in module MCS[z] at channel 1 
      bitfield32_t   MCA_0     :1;     // [0]    Activity of check performed in module MCS[z] at channel 0 
#else/* little endian by default */
      bitfield32_t   MCA_0     :1;     // [0]    Activity of check performed in module MCS[z] at channel 0 
      bitfield32_t   MCA_1     :1;     // [1]    Activity of check performed in module MCS[z] at channel 1 
      bitfield32_t   MCA_2     :1;     // [2]    Activity of check performed in module MCS[z] at channel 2 
      bitfield32_t   MCA_3     :1;     // [3]    Activity of check performed in module MCS[z] at channel 3 
      bitfield32_t   MCA_4     :1;     // [4]    Activity of check performed in module MCS[z] at channel 4 
      bitfield32_t   MCA_5     :1;     // [5]    Activity of check performed in module MCS[z] at channel 5 
      bitfield32_t   MCA_6     :1;     // [6]    Activity of check performed in module MCS[z] at channel 6 
      bitfield32_t   MCA_7     :1;     // [7]    Activity of check performed in module MCS[z] at channel 7 
      bitfield32_t   Reserved  :24;    // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_MON_ACTIVITY_MCS_Z_T;



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*   1  ----- 10/07/16 WED Created for GTM v3.1.5                            */                 
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_MON_SUPPORT_H */
