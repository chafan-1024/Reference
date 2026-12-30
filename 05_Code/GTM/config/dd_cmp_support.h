#ifndef DD_CMP_SUPPORT_H
#define DD_CMP_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_cmp_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* CMP module registers in the GTM.                                          */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Address Definitions                                                      */
/*****************************************************************************/

#define CMP_EN                    ( CT_PTR_CONV(ADDR_GTM_CMP_EN ) )
#define CMP_IRQ_NOTIFY            ( CT_PTR_CONV(ADDR_GTM_CMP_IRQ_NOTIFY ) )
#define CMP_IRQ_EN                ( CT_PTR_CONV(ADDR_GTM_CMP_IRQ_EN ) )
#define CMP_IRQ_FORCINT           ( CT_PTR_CONV(ADDR_GTM_CMP_IRQ_FORCINT ) )
#define CMP_IRQ_MODE              ( CT_PTR_CONV(ADDR_GTM_CMP_IRQ_MODE ) )
#define CMP_EIRQ_EN               ( CT_PTR_CONV(ADDR_GTM_CMP_EIRQ_EN ) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/


/* ----------------- CMP_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;      // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   TBWC11_EN  :1;      // [23]    Enable comparator 11 in TBWC 
      bitfield32_t   TBWC10_EN  :1;      // [22]    Enable comparator 10 in TBWC 
      bitfield32_t   TBWC9_EN   :1;      // [21]    Enable comparator 9 in TBWC 
      bitfield32_t   TBWC8_EN   :1;      // [20]    Enable comparator 8 in TBWC 
      bitfield32_t   TBWC7_EN   :1;      // [19]    Enable comparator 7 in TBWC 
      bitfield32_t   TBWC6_EN   :1;      // [18]    Enable comparator 6 in TBWC 
      bitfield32_t   TBWC5_EN   :1;      // [17]    Enable comparator 5 in TBWC 
      bitfield32_t   TBWC4_EN   :1;      // [16]    Enable comparator 4 in TBWC 
      bitfield32_t   TBWC3_EN   :1;      // [15]    Enable comparator 3 in TBWC 
      bitfield32_t   TBWC2_EN   :1;      // [14]    Enable comparator 2 in TBWC 
      bitfield32_t   TBWC1_EN   :1;      // [13]    Enable comparator 1 in TBWC 
      bitfield32_t   TBWC0_EN   :1;      // [12]    Enable comparator 0 in TBWC 
      bitfield32_t   ABWC11_EN  :1;      // [11]    Enable comparator 11 in ABWC 
      bitfield32_t   ABWC10_EN  :1;      // [10]    Enable comparator 10 in ABWC 
      bitfield32_t   ABWC9_EN   :1;      // [9]     Enable comparator 9 in ABWC 
      bitfield32_t   ABWC8_EN   :1;      // [8]     Enable comparator 8 in ABWC 
      bitfield32_t   ABWC7_EN   :1;      // [7]     Enable comparator 7 in ABWC 
      bitfield32_t   ABWC6_EN   :1;      // [6]     Enable comparator 6 in ABWC 
      bitfield32_t   ABWC5_EN   :1;      // [5]     Enable comparator 5 in ABWC 
      bitfield32_t   ABWC4_EN   :1;      // [4]     Enable comparator 4 in ABWC 
      bitfield32_t   ABWC3_EN   :1;      // [3]     Enable comparator 3 in ABWC 
      bitfield32_t   ABWC2_EN   :1;      // [2]     Enable comparator 2 in ABWC 
      bitfield32_t   ABWC1_EN   :1;      // [1]     Enable comparator 1 in ABWC 
      bitfield32_t   ABWC0_EN   :1;      // [0]     Enable comparator 0 in ABWC 
#else/* little endian by default */
      bitfield32_t   ABWC0_EN   :1;      // [0]     Enable comparator 0 in ABWC 
      bitfield32_t   ABWC1_EN   :1;      // [1]     Enable comparator 1 in ABWC 
      bitfield32_t   ABWC2_EN   :1;      // [2]     Enable comparator 2 in ABWC 
      bitfield32_t   ABWC3_EN   :1;      // [3]     Enable comparator 3 in ABWC 
      bitfield32_t   ABWC4_EN   :1;      // [4]     Enable comparator 4 in ABWC 
      bitfield32_t   ABWC5_EN   :1;      // [5]     Enable comparator 5 in ABWC 
      bitfield32_t   ABWC6_EN   :1;      // [6]     Enable comparator 6 in ABWC 
      bitfield32_t   ABWC7_EN   :1;      // [7]     Enable comparator 7 in ABWC 
      bitfield32_t   ABWC8_EN   :1;      // [8]     Enable comparator 8 in ABWC 
      bitfield32_t   ABWC9_EN   :1;      // [9]     Enable comparator 9 in ABWC 
      bitfield32_t   ABWC10_EN  :1;      // [10]    Enable comparator 10 in ABWC 
      bitfield32_t   ABWC11_EN  :1;      // [11]    Enable comparator 11 in ABWC 
      bitfield32_t   TBWC0_EN   :1;      // [12]    Enable comparator 0 in TBWC 
      bitfield32_t   TBWC1_EN   :1;      // [13]    Enable comparator 1 in TBWC 
      bitfield32_t   TBWC2_EN   :1;      // [14]    Enable comparator 2 in TBWC 
      bitfield32_t   TBWC3_EN   :1;      // [15]    Enable comparator 3 in TBWC 
      bitfield32_t   TBWC4_EN   :1;      // [16]    Enable comparator 4 in TBWC 
      bitfield32_t   TBWC5_EN   :1;      // [17]    Enable comparator 5 in TBWC 
      bitfield32_t   TBWC6_EN   :1;      // [18]    Enable comparator 6 in TBWC 
      bitfield32_t   TBWC7_EN   :1;      // [19]    Enable comparator 7 in TBWC 
      bitfield32_t   TBWC8_EN   :1;      // [20]    Enable comparator 8 in TBWC 
      bitfield32_t   TBWC9_EN   :1;      // [21]    Enable comparator 9 in TBWC 
      bitfield32_t   TBWC10_EN  :1;      // [22]    Enable comparator 10 in TBWC 
      bitfield32_t   TBWC11_EN  :1;      // [23]    Enable comparator 11 in TBWC 
      bitfield32_t   Reserved   :8;      // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CMP_EN_T;


/* ----------------- CMP_IRQ_NOTIFY Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :8;      // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   TBWC11     :1;      // [23]    TOM sub-modules outputs bitwise comparator 11 error indication 
      bitfield32_t   TBWC10     :1;      // [22]    TOM sub-modules outputs bitwise comparator 10 error indication 
      bitfield32_t   TBWC9      :1;      // [21]    TOM sub-modules outputs bitwise comparator 9 error indication 
      bitfield32_t   TBWC8      :1;      // [20]    TOM sub-modules outputs bitwise comparator 8 error indication 
      bitfield32_t   TBWC7      :1;      // [19]    TOM sub-modules outputs bitwise comparator 7 error indication 
      bitfield32_t   TBWC6      :1;      // [18]    TOM sub-modules outputs bitwise comparator 6 error indication 
      bitfield32_t   TBWC5      :1;      // [17]    TOM sub-modules outputs bitwise comparator 5 error indication 
      bitfield32_t   TBWC4      :1;      // [16]    TOM sub-modules outputs bitwise comparator 4 error indication 
      bitfield32_t   TBWC3      :1;      // [15]    TOM sub-modules outputs bitwise comparator 3 error indication 
      bitfield32_t   TBWC2      :1;      // [14]    TOM sub-modules outputs bitwise comparator 2 error indication 
      bitfield32_t   TBWC1      :1;      // [13]    TOM sub-modules outputs bitwise comparator 1 error indication 
      bitfield32_t   TBWC0      :1;      // [12]    TOM sub-modules outputs bitwise comparator 0 error indication 
      bitfield32_t   ABWC11     :1;      // [11]    Error indication for ABWC11 
      bitfield32_t   ABWC10     :1;      // [10]    Error indication for ABWC10 
      bitfield32_t   ABWC9      :1;      // [9]     Error indication for ABWC9 
      bitfield32_t   ABWC8      :1;      // [8]     Error indication for ABWC8 
      bitfield32_t   ABWC7      :1;      // [7]     Error indication for ABWC7 
      bitfield32_t   ABWC6      :1;      // [6]     Error indication for ABWC6 
      bitfield32_t   ABWC5      :1;      // [5]     Error indication for ABWC5 
      bitfield32_t   ABWC4      :1;      // [4]     Error indication for ABWC4 
      bitfield32_t   ABWC3      :1;      // [3]     Error indication for ABWC3 
      bitfield32_t   ABWC2      :1;      // [2]     Error indication for ABWC2 
      bitfield32_t   ABWC1      :1;      // [1]     Error indication for ABWC1 
      bitfield32_t   ABWC0      :1;      // [0]     Error indication for ABWC0 
#else/* little endian by default */
      bitfield32_t   ABWC0      :1;      // [0]     Error indication for ABWC0 
      bitfield32_t   ABWC1      :1;      // [1]     Error indication for ABWC1 
      bitfield32_t   ABWC2      :1;      // [2]     Error indication for ABWC2 
      bitfield32_t   ABWC3      :1;      // [3]     Error indication for ABWC3 
      bitfield32_t   ABWC4      :1;      // [4]     Error indication for ABWC4 
      bitfield32_t   ABWC5      :1;      // [5]     Error indication for ABWC5 
      bitfield32_t   ABWC6      :1;      // [6]     Error indication for ABWC6 
      bitfield32_t   ABWC7      :1;      // [7]     Error indication for ABWC7 
      bitfield32_t   ABWC8      :1;      // [8]     Error indication for ABWC8 
      bitfield32_t   ABWC9      :1;      // [9]     Error indication for ABWC9 
      bitfield32_t   ABWC10     :1;      // [10]    Error indication for ABWC10 
      bitfield32_t   ABWC11     :1;      // [11]    Error indication for ABWC11 
      bitfield32_t   TBWC0      :1;      // [12]    TOM sub-modules outputs bitwise comparator 0 error indication 
      bitfield32_t   TBWC1      :1;      // [13]    TOM sub-modules outputs bitwise comparator 1 error indication 
      bitfield32_t   TBWC2      :1;      // [14]    TOM sub-modules outputs bitwise comparator 2 error indication 
      bitfield32_t   TBWC3      :1;      // [15]    TOM sub-modules outputs bitwise comparator 3 error indication 
      bitfield32_t   TBWC4      :1;      // [16]    TOM sub-modules outputs bitwise comparator 4 error indication 
      bitfield32_t   TBWC5      :1;      // [17]    TOM sub-modules outputs bitwise comparator 5 error indication 
      bitfield32_t   TBWC6      :1;      // [18]    TOM sub-modules outputs bitwise comparator 6 error indication 
      bitfield32_t   TBWC7      :1;      // [19]    TOM sub-modules outputs bitwise comparator 7 error indication 
      bitfield32_t   TBWC8      :1;      // [20]    TOM sub-modules outputs bitwise comparator 8 error indication 
      bitfield32_t   TBWC9      :1;      // [21]    TOM sub-modules outputs bitwise comparator 9 error indication 
      bitfield32_t   TBWC10     :1;      // [22]    TOM sub-modules outputs bitwise comparator 10 error indication 
      bitfield32_t   TBWC11     :1;      // [23]    TOM sub-modules outputs bitwise comparator 11 error indication 
      bitfield32_t   Reserved   :8;      // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CMP_IRQ_NOTIFY_T;


/* ----------------- CMP_IRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :8;     // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   TBWC11_EN_IRQ  :1;     // [23]    Enable TBWC11 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC10_EN_IRQ  :1;     // [22]    Enable TBWC10 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC9_EN_IRQ   :1;     // [21]    Enable TBWC9 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC8_EN_IRQ   :1;     // [20]    Enable TBWC8 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC7_EN_IRQ   :1;     // [19]    Enable TBWC7 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC6_EN_IRQ   :1;     // [18]    Enable TBWC6 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC5_EN_IRQ   :1;     // [17]    Enable TBWC5 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC4_EN_IRQ   :1;     // [16]    Enable TBWC4 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC3_EN_IRQ   :1;     // [15]    Enable TBWC3 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC2_EN_IRQ   :1;     // [14]    Enable TBWC2 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC1_EN_IRQ   :1;     // [13]    Enable TBWC1 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC0_EN_IRQ   :1;     // [12]    Enable TBWC0 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC11_EN_IRQ  :1;     // [11]    Enable ABWC11 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC10_EN_IRQ  :1;     // [10]    Enable ABWC10 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC9_EN_IRQ   :1;     // [9]     Enable ABWC9 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC8_EN_IRQ   :1;     // [8]     Enable ABWC8 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC7_EN_IRQ   :1;     // [7]     Enable ABWC7 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC6_EN_IRQ   :1;     // [6]     Enable ABWC6 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC5_EN_IRQ   :1;     // [5]     Enable ABWC5 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC4_EN_IRQ   :1;     // [4]     Enable ABWC4 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC3_EN_IRQ   :1;     // [3]     Enable ABWC3 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC2_EN_IRQ   :1;     // [2]     Enable ABWC2 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC1_EN_IRQ   :1;     // [1]     Enable ABWC1 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC0_EN_IRQ   :1;     // [0]     Enable ABWC0 interrupt source for CMP_IRQ line 
#else/* little endian by default */
      bitfield32_t   ABWC0_EN_IRQ   :1;     // [0]     Enable ABWC0 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC1_EN_IRQ   :1;     // [1]     Enable ABWC1 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC2_EN_IRQ   :1;     // [2]     Enable ABWC2 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC3_EN_IRQ   :1;     // [3]     Enable ABWC3 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC4_EN_IRQ   :1;     // [4]     Enable ABWC4 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC5_EN_IRQ   :1;     // [5]     Enable ABWC5 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC6_EN_IRQ   :1;     // [6]     Enable ABWC6 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC7_EN_IRQ   :1;     // [7]     Enable ABWC7 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC8_EN_IRQ   :1;     // [8]     Enable ABWC8 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC9_EN_IRQ   :1;     // [9]     Enable ABWC9 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC10_EN_IRQ  :1;     // [10]    Enable ABWC10 interrupt source for CMP_IRQ line 
      bitfield32_t   ABWC11_EN_IRQ  :1;     // [11]    Enable ABWC11 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC0_EN_IRQ   :1;     // [12]    Enable TBWC0 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC1_EN_IRQ   :1;     // [13]    Enable TBWC1 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC2_EN_IRQ   :1;     // [14]    Enable TBWC2 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC3_EN_IRQ   :1;     // [15]    Enable TBWC3 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC4_EN_IRQ   :1;     // [16]    Enable TBWC4 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC5_EN_IRQ   :1;     // [17]    Enable TBWC5 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC6_EN_IRQ   :1;     // [18]    Enable TBWC6 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC7_EN_IRQ   :1;     // [19]    Enable TBWC7 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC8_EN_IRQ   :1;     // [20]    Enable TBWC8 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC9_EN_IRQ   :1;     // [21]    Enable TBWC9 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC10_EN_IRQ  :1;     // [22]    Enable TBWC10 interrupt source for CMP_IRQ line 
      bitfield32_t   TBWC11_EN_IRQ  :1;     // [23]    Enable TBWC11 interrupt source for CMP_IRQ line 
      bitfield32_t   Reserved       :8;     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CMP_IRQ_EN_T;


/* ----------------- CMP_IRQ_FORCINT Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved     :8;     // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   TRG_TBWC11   :1;     // [23]    Trigger TBWC11 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC10   :1;     // [22]    Trigger TBWC10 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC9    :1;     // [21]    Trigger TBWC9 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC8    :1;     // [20]    Trigger TBWC8 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC7    :1;     // [19]    Trigger TBWC7 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC6    :1;     // [18]    Trigger TBWC6 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC5    :1;     // [17]    Trigger TBWC5 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC4    :1;     // [16]    Trigger TBWC4 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC3    :1;     // [15]    Trigger TBWC3 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC2    :1;     // [14]    Trigger TBWC2 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC1    :1;     // [13]    Trigger TBWC1 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC0    :1;     // [12]    Trigger TBWC0 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC11   :1;     // [11]    Trigger ABWC11 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC10   :1;     // [10]    Trigger ABWC10 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC9    :1;     // [9]     Trigger ABWC9 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC8    :1;     // [8]     Trigger ABWC8 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC7    :1;     // [7]     Trigger ABWC7 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC6    :1;     // [6]     Trigger ABWC6 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC5    :1;     // [5]     Trigger ABWC5 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC4    :1;     // [4]     Trigger ABWC4 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC3    :1;     // [3]     Trigger ABWC3 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC2    :1;     // [2]     Trigger ABWC2 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC1    :1;     // [1]     Trigger ABWC1 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC0    :1;     // [0]     Trigger ABWC0 bit in CMP_IRQ_NOTIFY register by software 
#else/* little endian by default */
      bitfield32_t   TRG_ABWC0    :1;     // [0]     Trigger ABWC0 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC1    :1;     // [1]     Trigger ABWC1 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC2    :1;     // [2]     Trigger ABWC2 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC3    :1;     // [3]     Trigger ABWC3 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC4    :1;     // [4]     Trigger ABWC4 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC5    :1;     // [5]     Trigger ABWC5 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC6    :1;     // [6]     Trigger ABWC6 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC7    :1;     // [7]     Trigger ABWC7 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC8    :1;     // [8]     Trigger ABWC8 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC9    :1;     // [9]     Trigger ABWC9 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC10   :1;     // [10]    Trigger ABWC10 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_ABWC11   :1;     // [11]    Trigger ABWC11 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC0    :1;     // [12]    Trigger TBWC0 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC1    :1;     // [13]    Trigger TBWC1 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC2    :1;     // [14]    Trigger TBWC2 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC3    :1;     // [15]    Trigger TBWC3 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC4    :1;     // [16]    Trigger TBWC4 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC5    :1;     // [17]    Trigger TBWC5 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC6    :1;     // [18]    Trigger TBWC6 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC7    :1;     // [19]    Trigger TBWC7 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC8    :1;     // [20]    Trigger TBWC8 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC9    :1;     // [21]    Trigger TBWC9 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC10   :1;     // [22]    Trigger TBWC10 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   TRG_TBWC11   :1;     // [23]    Trigger TBWC11 bit in CMP_IRQ_NOTIFY register by software 
      bitfield32_t   Reserved     :8;     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CMP_IRQ_FORCINT_T;


/* ----------------- CMP_IRQ_MODE Definition -----------------------*/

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
} GTM_CMP_IRQ_MODE_T;


/* ----------------- CMP_EIRQ_EN Definition -----------------------*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   TBWC11_EN_EIRQ  :1;    // [23]    Enable TBWC11 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC10_EN_EIRQ  :1;    // [22]    Enable TBWC10 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC9_EN_EIRQ   :1;    // [21]    Enable TBWC9 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC8_EN_EIRQ   :1;    // [20]    Enable TBWC8 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC7_EN_EIRQ   :1;    // [19]    Enable TBWC7 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC6_EN_EIRQ   :1;    // [18]    Enable TBWC6 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC5_EN_EIRQ   :1;    // [17]    Enable TBWC5 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC4_EN_EIRQ   :1;    // [16]    Enable TBWC4 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC3_EN_EIRQ   :1;    // [15]    Enable TBWC3 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC2_EN_EIRQ   :1;    // [14]    Enable TBWC2 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC1_EN_EIRQ   :1;    // [13]    Enable TBWC1 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC0_EN_EIRQ   :1;    // [12]    Enable TBWC0 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC11_EN_EIRQ  :1;    // [11]    Enable ABWC11 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC10_EN_EIRQ  :1;    // [10]    Enable ABWC10 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC9_EN_EIRQ   :1;    // [9]     Enable ABWC9 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC8_EN_EIRQ   :1;    // [8]     Enable ABWC8 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC7_EN_EIRQ   :1;    // [7]     Enable ABWC7 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC6_EN_EIRQ   :1;    // [6]     Enable ABWC6 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC5_EN_EIRQ   :1;    // [5]     Enable ABWC5 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC4_EN_EIRQ   :1;    // [4]     Enable ABWC4 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC3_EN_EIRQ   :1;    // [3]     Enable ABWC3 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC2_EN_EIRQ   :1;    // [2]     Enable ABWC2 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC1_EN_EIRQ   :1;    // [1]     Enable ABWC1 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC0_EN_EIRQ   :1;    // [0]     Enable ABWC0 interrupt source for CMP_EIRQ line 
#else/* little endian by default */
      bitfield32_t   ABWC0_EN_EIRQ   :1;    // [0]     Enable ABWC0 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC1_EN_EIRQ   :1;    // [1]     Enable ABWC1 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC2_EN_EIRQ   :1;    // [2]     Enable ABWC2 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC3_EN_EIRQ   :1;    // [3]     Enable ABWC3 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC4_EN_EIRQ   :1;    // [4]     Enable ABWC4 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC5_EN_EIRQ   :1;    // [5]     Enable ABWC5 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC6_EN_EIRQ   :1;    // [6]     Enable ABWC6 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC7_EN_EIRQ   :1;    // [7]     Enable ABWC7 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC8_EN_EIRQ   :1;    // [8]     Enable ABWC8 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC9_EN_EIRQ   :1;    // [9]     Enable ABWC9 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC10_EN_EIRQ  :1;    // [10]    Enable ABWC10 interrupt source for CMP_EIRQ line 
      bitfield32_t   ABWC11_EN_EIRQ  :1;    // [11]    Enable ABWC11 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC0_EN_EIRQ   :1;    // [12]    Enable TBWC0 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC1_EN_EIRQ   :1;    // [13]    Enable TBWC1 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC2_EN_EIRQ   :1;    // [14]    Enable TBWC2 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC3_EN_EIRQ   :1;    // [15]    Enable TBWC3 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC4_EN_EIRQ   :1;    // [16]    Enable TBWC4 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC5_EN_EIRQ   :1;    // [17]    Enable TBWC5 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC6_EN_EIRQ   :1;    // [18]    Enable TBWC6 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC7_EN_EIRQ   :1;    // [19]    Enable TBWC7 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC8_EN_EIRQ   :1;    // [20]    Enable TBWC8 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC9_EN_EIRQ   :1;    // [21]    Enable TBWC9 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC10_EN_EIRQ  :1;    // [22]    Enable TBWC10 interrupt source for CMP_EIRQ line 
      bitfield32_t   TBWC11_EN_EIRQ  :1;    // [23]    Enable TBWC11 interrupt source for CMP_EIRQ line 
      bitfield32_t   Reserved        :8;    // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
    } F;
	uint32_t U32;
} GTM_CMP_EIRQ_EN_T;



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*   1  ----- 10/07/16 WED Created for GTM v3.1.5                            */                 
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_CMP_SUPPORT_H */
