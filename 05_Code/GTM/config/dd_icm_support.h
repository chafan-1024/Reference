#ifndef DD_ICM_SUPPORT_H
#define DD_ICM_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_icm_support.h                                                    */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains register definitions that can be used to access ICM    */
/* registers.                                                                */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_types_init.h"


/*****************************************************************************/
/*  Register Definitions                                                     */
/*****************************************************************************/

/* Note: with the exception of interrupt sharing, these registers are  */
/*       typically NOT read.                                           */

#define ICM_IRQG_0               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_0) )
#define ICM_IRQG_1               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_1) )
#define ICM_IRQG_2               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_2) )
#define ICM_IRQG_3               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_3) )
#define ICM_IRQG_4               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_4) )
#define ICM_IRQG_5               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_5) )
#define ICM_IRQG_6               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_6) )
#define ICM_IRQG_7               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_7) )
#define ICM_IRQG_8               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_8) )
#define ICM_IRQG_9               ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_9) )
#define ICM_IRQG_10              ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_10) )
#define ICM_IRQG_11              ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_11) )

#define ICM_IRQG_MEI             ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_MEI) )
#define ICM_IRQG_CEI0            ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_CEI0) )
#define ICM_IRQG_CEI1            ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_CEI1) )
#define ICM_IRQG_CEI2            ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_CEI2) )
#define ICM_IRQG_CEI3            ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_CEI3) )
#define ICM_IRQG_CEI4            ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_CEI4) )

/* i = MCS module number */
#define ICM_IRQG_MCS_CI(i)       ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_MCS0_CI + (uint32_t)4*i) )
#define ICM_IRQG_MCS_CEI(i)      ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_MCS0_CEI + (uint32_t)4*i) )

#define ICM_IRQG_SPE_CI          ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_SPE_CI) )
#define ICM_IRQG_SPE_CEI         ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_SPE_CEI) )
#define ICM_IRQG_PSM_0_CI        ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_PSM_0_CI) )
#define ICM_IRQG_PSM_0_CEI       ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_PSM_0_CEI) )

/* k: 0..2, for TOM m (m=2*k+ (0..1) */
#define ICM_IRQG_TOM_CI(k)       ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_TOM_0_CI+ (uint32_t)4*k) )

/* k: 0..2, for ATOM m (m=4*k+ (0..3) */
#define ICM_IRQG_ATOM_CI(k)      ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_ATOM_0_CI+ (uint32_t)4*k) )

/* k: 0..2, for Cluster m (m=4*k + (0..3) */
#define ICM_IRQG_CLS_MEI(k)      ( CT_PTR_CONV(ADDR_GTM_ICM_IRQG_CLS_0_MEI + (uint32_t)4*k) )


/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ----------------- ICM_IRQG_0 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   PSM1_CH7_IRQ        :1;   // [31] PSM1 shared submodule channel 7 interrupt
      bitfield32_t   PSM1_CH6_IRQ        :1;   // [30] PSM1 shared submodule channel 6 interrupt
      bitfield32_t   PSM1_CH5_IRQ        :1;   // [29] PSM1 shared submodule channel 5 interrupt
      bitfield32_t   PSM1_CH4_IRQ        :1;   // [28] PSM1 shared submodule channel 4 interrupt
      bitfield32_t   PSM1_CH3_IRQ        :1;   // [27] PSM1 shared submodule channel 3 interrupt
      bitfield32_t   PSM1_CH2_IRQ        :1;   // [26] PSM1 shared submodule channel 2 interrupt
      bitfield32_t   PSM1_CH1_IRQ        :1;   // [25] PSM1 shared submodule channel 1 interrupt
      bitfield32_t   PSM1_CH0_IRQ        :1;   // [24] PSM1 shared submodule channel 0 interrupt
      bitfield32_t   PSM0_CH7_IRQ        :1;   // [23] PSM0 shared submodule channel 7 interrupt
      bitfield32_t   PSM0_CH6_IRQ        :1;   // [22] PSM0 shared submodule channel 6 interrupt
      bitfield32_t   PSM0_CH5_IRQ        :1;   // [21] PSM0 shared submodule channel 5 interrupt
      bitfield32_t   PSM0_CH4_IRQ        :1;   // [20] PSM0 shared submodule channel 4 interrupt
      bitfield32_t   PSM0_CH3_IRQ        :1;   // [19] PSM0 shared submodule channel 3 interrupt
      bitfield32_t   PSM0_CH2_IRQ        :1;   // [18] PSM0 shared submodule channel 2 interrupt
      bitfield32_t   PSM0_CH1_IRQ        :1;   // [17] PSM0 shared submodule channel 1 interrupt
      bitfield32_t   PSM0_CH0_IRQ        :1;   // [16] PSM0 shared submodule channel 0 interrupt
      bitfield32_t   Reserved            :4;   // [15:12] Reserved - read as zero, should be written as zero
      bitfield32_t   SPE5_IRQ            :1;   // [11] SPE5 shared submodule interrupt
      bitfield32_t   SPE4_IRQ            :1;   // [10] SPE4 shared submodule interrupt
      bitfield32_t   SPE3_IRQ            :1;   // [9]  SPE3 shared submodule interrupt
      bitfield32_t   SPE2_IRQ            :1;   // [8]  SPE2 shared submodule interrupt
      bitfield32_t   SPE1_IRQ            :1;   // [7]  SPE1 shared submodule interrupt
      bitfield32_t   SPE0_IRQ            :1;   // [6]  SPE0 shared submodule interrupt
      bitfield32_t   CMP_IRQ             :1;   // [5]  CMP shared submodule interrupt
      bitfield32_t   AEI_IRQ             :1;   // [4]  AEI_IRQ interrupt
      bitfield32_t   BRC_IRQ             :1;   // [3]  BRC shared submodule interrupt
      bitfield32_t   ARU_ACC_ACK_IRQ     :1;   // [2]  ARU_ACC_ACK interrupt
      bitfield32_t   ARU_NEW_DATA1_IRQ   :1;   // [1]  ARU_NEW_DATA1 interrupt
      bitfield32_t   ARU_NEW_DATA0_IRQ   :1;   // [0]  ARU_NEW_DATA0 interrupt
#else/* little endian by default */
      bitfield32_t   ARU_NEW_DATA0_IRQ   :1;   // [0]  ARU_NEW_DATA0 interrupt
      bitfield32_t   ARU_NEW_DATA1_IRQ   :1;   // [1]  ARU_NEW_DATA1 interrupt
      bitfield32_t   ARU_ACC_ACK_IRQ     :1;   // [2]  ARU_ACC_ACK interrupt
      bitfield32_t   BRC_IRQ             :1;   // [3]  BRC shared submodule interrupt
      bitfield32_t   AEI_IRQ             :1;   // [4]  AEI_IRQ interrupt
      bitfield32_t   CMP_IRQ             :1;   // [5]  CMP shared submodule interrupt
      bitfield32_t   SPE0_IRQ            :1;   // [6]  SPE0 shared submodule interrupt
      bitfield32_t   SPE1_IRQ            :1;   // [7]  SPE1 shared submodule interrupt
      bitfield32_t   SPE2_IRQ            :1;   // [8]  SPE2 shared submodule interrupt
      bitfield32_t   SPE3_IRQ            :1;   // [9]  SPE3 shared submodule interrupt
      bitfield32_t   SPE4_IRQ            :1;   // [10] SPE4 shared submodule interrupt
      bitfield32_t   SPE5_IRQ            :1;   // [11] SPE5 shared submodule interrupt
      bitfield32_t   Reserved            :4;   // [15:12] Reserved - read as zero, should be written as zero
      bitfield32_t   PSM0_CH0_IRQ        :1;   // [16] PSM0 shared submodule channel 0 interrupt
      bitfield32_t   PSM0_CH1_IRQ        :1;   // [17] PSM0 shared submodule channel 1 interrupt
      bitfield32_t   PSM0_CH2_IRQ        :1;   // [18] PSM0 shared submodule channel 2 interrupt
      bitfield32_t   PSM0_CH3_IRQ        :1;   // [19] PSM0 shared submodule channel 3 interrupt
      bitfield32_t   PSM0_CH4_IRQ        :1;   // [20] PSM0 shared submodule channel 4 interrupt
      bitfield32_t   PSM0_CH5_IRQ        :1;   // [21] PSM0 shared submodule channel 5 interrupt
      bitfield32_t   PSM0_CH6_IRQ        :1;   // [22] PSM0 shared submodule channel 6 interrupt
      bitfield32_t   PSM0_CH7_IRQ        :1;   // [23] PSM0 shared submodule channel 7 interrupt
      bitfield32_t   PSM1_CH0_IRQ        :1;   // [24] PSM1 shared submodule channel 0 interrupt
      bitfield32_t   PSM1_CH1_IRQ        :1;   // [25] PSM1 shared submodule channel 1 interrupt
      bitfield32_t   PSM1_CH2_IRQ        :1;   // [26] PSM1 shared submodule channel 2 interrupt
      bitfield32_t   PSM1_CH3_IRQ        :1;   // [27] PSM1 shared submodule channel 3 interrupt
      bitfield32_t   PSM1_CH4_IRQ        :1;   // [28] PSM1 shared submodule channel 4 interrupt
      bitfield32_t   PSM1_CH5_IRQ        :1;   // [29] PSM1 shared submodule channel 5 interrupt
      bitfield32_t   PSM1_CH6_IRQ        :1;   // [30] PSM1 shared submodule channel 6 interrupt
      bitfield32_t   PSM1_CH7_IRQ        :1;   // [31] PSM1 shared submodule channel 7 interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_0_T;

/* ----------------- ICM_IRQG_1 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved         :5;   // [31:27] Reserved - read as zero, should be written as zero
      bitfield32_t   DPLL_SORI_IRQ    :1;   // [26] DPLL calculated duration interrupt for state See bit 0
      bitfield32_t   DPLL_TORI_IRQ    :1;   // [25] DPLL calculated duration interrupt for state See bit 0
      bitfield32_t   DPLL_CDSI_IRQ    :1;   // [24] DPLL calculated duration interrupt for state See bit 0
      bitfield32_t   DPLL_CDTI_IRQ    :1;   // [23] DPLL calculated duration interrupt for trigger See bit 0
      bitfield32_t   DPLL_TE4I_IRQ    :1;   // [22] TRIGGER event interrupt 4. See bit 0.
      bitfield32_t   DPLL_TE3I_IRQ    :1;   // [21] TRIGGER event interrupt 3. See bit 0.
      bitfield32_t   DPLL_TE2I_IRQ    :1;   // [20] TRIGGER event interrupt 2. See bit 0.
      bitfield32_t   DPLL_TE1I_IRQ    :1;   // [19] TRIGGER event interrupt 1. See bit 0.
      bitfield32_t   DPLL_TE0I_IRQ    :1;   // [18] TRIGGER event interrupt 0. See bit 0.
      bitfield32_t   DPLL_LL2I_IRQ    :1;   // [17] Lost of lock interrupt for SUB_INC2. See bit 0.
      bitfield32_t   DPLL_GL2I_IRQ    :1;   // [16] Get of lock interrupt for SUB_INC2. See bit 0.
      bitfield32_t   DPLL_EI_IRQ      :1;   // [15] Error interrupt See bit 0
      bitfield32_t   DPLL_LL1I_IRQ    :1;   // [14] Lost of lock interrupt for SUB_INC1. See bit 0.
      bitfield32_t   DPLL_GL1I_IRQ    :1;   // [13] Get of lock interrupt for SUB_INC1. See bit 0.
      bitfield32_t   DPLL_W1I_IRQ     :1;   // [12] Write access to RAM region 1b or 1c interrupt See bit 0
      bitfield32_t   DPLL_W2I_IRQ     :1;   // [11] Write access to RAM region 2 interrupt See bit 0
      bitfield32_t   DPLL_PWI_IRQ     :1;   // [10] Plausibility window (PVT) violation interrupt of TRIGGER. See bit 0.
      bitfield32_t   DPLL_TASI_IRQ    :1;   // [9]  TRIGGER active slope detected while NTI_CNT is zero. See bit 0.
      bitfield32_t   DPLL_SASI_IRQ    :1;   // [8]  STATE active slope detected. See bit 0.
      bitfield32_t   DPLL_MTI_IRQ     :1;   // [7]  Missing TRIGGER interrupt. See bit 0.
      bitfield32_t   DPLL_MSI_IRQ     :1;   // [6]  Missing STATE interrupt. See bit 0.
      bitfield32_t   DPLL_TISI_IRQ    :1;   // [5]  TRIGGER inactive slope detected interrupt. See bit 0.
      bitfield32_t   DPLL_SISI_IRQ    :1;   // [4]  STATE inactive slope detected interrupt. See bit 0.
      bitfield32_t   DPLL_TAXI_IRQ    :1;   // [3]  TRIGGER maximum hold time (THMA) violation detected interrupt. See bit 0.
      bitfield32_t   DPLL_TINI_IRQ    :1;   // [2]  TRIGGER minimum hold time (THMI) violation detected interrupt. See bit 0.
      bitfield32_t   DPLL_EDI_IRQ     :1;   // [1]  DPLL enable/disable interrupt See bit 0
      bitfield32_t   DPLL_DCGI_IRQ    :1;   // [0]  TRIGGER direction change detected.
#else/* little endian by default */
      bitfield32_t   DPLL_DCGI_IRQ    :1;   // [0]  TRIGGER direction change detected.
      bitfield32_t   DPLL_EDI_IRQ     :1;   // [1]  DPLL enable/disable interrupt See bit 0
      bitfield32_t   DPLL_TINI_IRQ    :1;   // [2]  TRIGGER minimum hold time (THMI) violation detected interrupt. See bit 0.
      bitfield32_t   DPLL_TAXI_IRQ    :1;   // [3]  TRIGGER maximum hold time (THMA) violation detected interrupt. See bit 0.
      bitfield32_t   DPLL_SISI_IRQ    :1;   // [4]  STATE inactive slope detected interrupt. See bit 0.
      bitfield32_t   DPLL_TISI_IRQ    :1;   // [5]  TRIGGER inactive slope detected interrupt. See bit 0.
      bitfield32_t   DPLL_MSI_IRQ     :1;   // [6]  Missing STATE interrupt. See bit 0.
      bitfield32_t   DPLL_MTI_IRQ     :1;   // [7]  Missing TRIGGER interrupt. See bit 0.
      bitfield32_t   DPLL_SASI_IRQ    :1;   // [8]  STATE active slope detected. See bit 0.
      bitfield32_t   DPLL_TASI_IRQ    :1;   // [9]  TRIGGER active slope detected while NTI_CNT is zero. See bit 0.
      bitfield32_t   DPLL_PWI_IRQ     :1;   // [10] Plausibility window (PVT) violation interrupt of TRIGGER. See bit 0.
      bitfield32_t   DPLL_W2I_IRQ     :1;   // [11] Write access to RAM region 2 interrupt See bit 0
      bitfield32_t   DPLL_W1I_IRQ     :1;   // [12] Write access to RAM region 1b or 1c interrupt See bit 0
      bitfield32_t   DPLL_GL1I_IRQ    :1;   // [13] Get of lock interrupt for SUB_INC1. See bit 0.
      bitfield32_t   DPLL_LL1I_IRQ    :1;   // [14] Lost of lock interrupt for SUB_INC1. See bit 0.
      bitfield32_t   DPLL_EI_IRQ      :1;   // [15] Error interrupt See bit 0
      bitfield32_t   DPLL_GL2I_IRQ    :1;   // [16] Get of lock interrupt for SUB_INC2. See bit 0.
      bitfield32_t   DPLL_LL2I_IRQ    :1;   // [17] Lost of lock interrupt for SUB_INC2. See bit 0.
      bitfield32_t   DPLL_TE0I_IRQ    :1;   // [18] TRIGGER event interrupt 0. See bit 0.
      bitfield32_t   DPLL_TE1I_IRQ    :1;   // [19] TRIGGER event interrupt 1. See bit 0.
      bitfield32_t   DPLL_TE2I_IRQ    :1;   // [20] TRIGGER event interrupt 2. See bit 0.
      bitfield32_t   DPLL_TE3I_IRQ    :1;   // [21] TRIGGER event interrupt 3. See bit 0.
      bitfield32_t   DPLL_TE4I_IRQ    :1;   // [22] TRIGGER event interrupt 4. See bit 0.
      bitfield32_t   DPLL_CDTI_IRQ    :1;   // [23] DPLL calculated duration interrupt for trigger See bit 0
      bitfield32_t   DPLL_CDSI_IRQ    :1;   // [24] DPLL calculated duration interrupt for state See bit 0
      bitfield32_t   DPLL_TORI_IRQ    :1;   // [25] DPLL calculated duration interrupt for state See bit 0
      bitfield32_t   DPLL_SORI_IRQ    :1;   // [26] DPLL calculated duration interrupt for state See bit 0
      bitfield32_t   Reserved         :5;   // [31:27] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_1_T;

/* ----------------- ICM_IRQG_2 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TIM3_CH7_IRQ   :1;   // [31] TIM3 shared interrupt channel 7
      bitfield32_t   TIM3_CH6_IRQ   :1;   // [30] TIM3 shared interrupt channel 6
      bitfield32_t   TIM3_CH5_IRQ   :1;   // [29] TIM3 shared interrupt channel 5
      bitfield32_t   TIM3_CH4_IRQ   :1;   // [28] TIM3 shared interrupt channel 4
      bitfield32_t   TIM3_CH3_IRQ   :1;   // [27] TIM3 shared interrupt channel 3
      bitfield32_t   TIM3_CH2_IRQ   :1;   // [26] TIM3 shared interrupt channel 2
      bitfield32_t   TIM3_CH1_IRQ   :1;   // [25] TIM3 shared interrupt channel 1
      bitfield32_t   TIM3_CH0_IRQ   :1;   // [24] TIM3 shared interrupt channel 0
      bitfield32_t   TIM2_CH7_IRQ   :1;   // [23] TIM2 shared interrupt channel 7
      bitfield32_t   TIM2_CH6_IRQ   :1;   // [22] TIM2 shared interrupt channel 6
      bitfield32_t   TIM2_CH5_IRQ   :1;   // [21] TIM2 shared interrupt channel 5
      bitfield32_t   TIM2_CH4_IRQ   :1;   // [20] TIM2 shared interrupt channel 4
      bitfield32_t   TIM2_CH3_IRQ   :1;   // [19] TIM2 shared interrupt channel 3
      bitfield32_t   TIM2_CH2_IRQ   :1;   // [18] TIM2 shared interrupt channel 2
      bitfield32_t   TIM2_CH1_IRQ   :1;   // [17] TIM2 shared interrupt channel 1
      bitfield32_t   TIM2_CH0_IRQ   :1;   // [16] TIM2 shared interrupt channel 0
      bitfield32_t   TIM1_CH7_IRQ   :1;   // [15] TIM1 shared interrupt channel 7
      bitfield32_t   TIM1_CH6_IRQ   :1;   // [14] TIM1 shared interrupt channel 6
      bitfield32_t   TIM1_CH5_IRQ   :1;   // [13] TIM1 shared interrupt channel 5
      bitfield32_t   TIM1_CH4_IRQ   :1;   // [12] TIM1 shared interrupt channel 4
      bitfield32_t   TIM1_CH3_IRQ   :1;   // [11] TIM1 shared interrupt channel 3
      bitfield32_t   TIM1_CH2_IRQ   :1;   // [10] TIM1 shared interrupt channel 2
      bitfield32_t   TIM1_CH1_IRQ   :1;   // [9]  TIM1 shared interrupt channel 1
      bitfield32_t   TIM1_CH0_IRQ   :1;   // [8]  TIM1 shared interrupt channel 0
      bitfield32_t   TIM0_CH7_IRQ   :1;   // [7]  TIM0 shared interrupt channel 7
      bitfield32_t   TIM0_CH6_IRQ   :1;   // [6]  TIM0 shared interrupt channel 6
      bitfield32_t   TIM0_CH5_IRQ   :1;   // [5]  TIM0 shared interrupt channel 5
      bitfield32_t   TIM0_CH4_IRQ   :1;   // [4]  TIM0 shared interrupt channel 4
      bitfield32_t   TIM0_CH3_IRQ   :1;   // [3]  TIM0 shared interrupt channel 3
      bitfield32_t   TIM0_CH2_IRQ   :1;   // [2]  TIM0 shared interrupt channel 2
      bitfield32_t   TIM0_CH1_IRQ   :1;   // [1]  TIM0 shared interrupt channel 1
      bitfield32_t   TIM0_CH0_IRQ   :1;   // [0]  TIM0 shared interrupt channel 0
#else/* little endian by default */
      bitfield32_t   TIM0_CH0_IRQ   :1;   // [0]  TIM0 shared interrupt channel 0
      bitfield32_t   TIM0_CH1_IRQ   :1;   // [1]  TIM0 shared interrupt channel 1
      bitfield32_t   TIM0_CH2_IRQ   :1;   // [2]  TIM0 shared interrupt channel 2
      bitfield32_t   TIM0_CH3_IRQ   :1;   // [3]  TIM0 shared interrupt channel 3
      bitfield32_t   TIM0_CH4_IRQ   :1;   // [4]  TIM0 shared interrupt channel 4
      bitfield32_t   TIM0_CH5_IRQ   :1;   // [5]  TIM0 shared interrupt channel 5
      bitfield32_t   TIM0_CH6_IRQ   :1;   // [6]  TIM0 shared interrupt channel 6
      bitfield32_t   TIM0_CH7_IRQ   :1;   // [7]  TIM0 shared interrupt channel 7
      bitfield32_t   TIM1_CH0_IRQ   :1;   // [8]  TIM1 shared interrupt channel 0
      bitfield32_t   TIM1_CH1_IRQ   :1;   // [9]  TIM1 shared interrupt channel 1
      bitfield32_t   TIM1_CH2_IRQ   :1;   // [10] TIM1 shared interrupt channel 2
      bitfield32_t   TIM1_CH3_IRQ   :1;   // [11] TIM1 shared interrupt channel 3
      bitfield32_t   TIM1_CH4_IRQ   :1;   // [12] TIM1 shared interrupt channel 4
      bitfield32_t   TIM1_CH5_IRQ   :1;   // [13] TIM1 shared interrupt channel 5
      bitfield32_t   TIM1_CH6_IRQ   :1;   // [14] TIM1 shared interrupt channel 6
      bitfield32_t   TIM1_CH7_IRQ   :1;   // [15] TIM1 shared interrupt channel 7
      bitfield32_t   TIM2_CH0_IRQ   :1;   // [16] TIM2 shared interrupt channel 0
      bitfield32_t   TIM2_CH1_IRQ   :1;   // [17] TIM2 shared interrupt channel 1
      bitfield32_t   TIM2_CH2_IRQ   :1;   // [18] TIM2 shared interrupt channel 2
      bitfield32_t   TIM2_CH3_IRQ   :1;   // [19] TIM2 shared interrupt channel 3
      bitfield32_t   TIM2_CH4_IRQ   :1;   // [20] TIM2 shared interrupt channel 4
      bitfield32_t   TIM2_CH5_IRQ   :1;   // [21] TIM2 shared interrupt channel 5
      bitfield32_t   TIM2_CH6_IRQ   :1;   // [22] TIM2 shared interrupt channel 6
      bitfield32_t   TIM2_CH7_IRQ   :1;   // [23] TIM2 shared interrupt channel 7
      bitfield32_t   TIM3_CH0_IRQ   :1;   // [24] TIM3 shared interrupt channel 0
      bitfield32_t   TIM3_CH1_IRQ   :1;   // [25] TIM3 shared interrupt channel 1
      bitfield32_t   TIM3_CH2_IRQ   :1;   // [26] TIM3 shared interrupt channel 2
      bitfield32_t   TIM3_CH3_IRQ   :1;   // [27] TIM3 shared interrupt channel 3
      bitfield32_t   TIM3_CH4_IRQ   :1;   // [28] TIM3 shared interrupt channel 4
      bitfield32_t   TIM3_CH5_IRQ   :1;   // [29] TIM3 shared interrupt channel 5
      bitfield32_t   TIM3_CH6_IRQ   :1;   // [30] TIM3 shared interrupt channel 6
      bitfield32_t   TIM3_CH7_IRQ   :1;   // [31] TIM3 shared interrupt channel 7
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_2_T;

/* ----------------- ICM_IRQG_3 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TIM7_CH7_IRQ   :1;   // [31] TIM7 shared interrupt channel 7
      bitfield32_t   TIM7_CH6_IRQ   :1;   // [30] TIM7 shared interrupt channel 6
      bitfield32_t   TIM7_CH5_IRQ   :1;   // [29] TIM7 shared interrupt channel 5
      bitfield32_t   TIM7_CH4_IRQ   :1;   // [28] TIM7 shared interrupt channel 4
      bitfield32_t   TIM7_CH3_IRQ   :1;   // [27] TIM7 shared interrupt channel 3
      bitfield32_t   TIM7_CH2_IRQ   :1;   // [26] TIM7 shared interrupt channel 2
      bitfield32_t   TIM7_CH1_IRQ   :1;   // [25] TIM7 shared interrupt channel 1
      bitfield32_t   TIM7_CH0_IRQ   :1;   // [24] TIM7 shared interrupt channel 0
      bitfield32_t   TIM6_CH7_IRQ   :1;   // [23] TIM6 shared interrupt channel 7
      bitfield32_t   TIM6_CH6_IRQ   :1;   // [22] TIM6 shared interrupt channel 6
      bitfield32_t   TIM6_CH5_IRQ   :1;   // [21] TIM6 shared interrupt channel 5
      bitfield32_t   TIM6_CH4_IRQ   :1;   // [20] TIM6 shared interrupt channel 4
      bitfield32_t   TIM6_CH3_IRQ   :1;   // [19] TIM6 shared interrupt channel 3
      bitfield32_t   TIM6_CH2_IRQ   :1;   // [18] TIM6 shared interrupt channel 2
      bitfield32_t   TIM6_CH1_IRQ   :1;   // [17] TIM6 shared interrupt channel 1
      bitfield32_t   TIM6_CH0_IRQ   :1;   // [16] TIM6 shared interrupt channel 0
      bitfield32_t   TIM5_CH7_IRQ   :1;   // [15] TIM5 shared interrupt channel 7
      bitfield32_t   TIM5_CH6_IRQ   :1;   // [14] TIM5 shared interrupt channel 6
      bitfield32_t   TIM5_CH5_IRQ   :1;   // [13] TIM5 shared interrupt channel 5
      bitfield32_t   TIM5_CH4_IRQ   :1;   // [12] TIM5 shared interrupt channel 4
      bitfield32_t   TIM5_CH3_IRQ   :1;   // [11] TIM5 shared interrupt channel 3
      bitfield32_t   TIM5_CH2_IRQ   :1;   // [10] TIM5 shared interrupt channel 2
      bitfield32_t   TIM5_CH1_IRQ   :1;   // [9]  TIM5 shared interrupt channel 1
      bitfield32_t   TIM5_CH0_IRQ   :1;   // [8]  TIM5 shared interrupt channel 0
      bitfield32_t   TIM4_CH7_IRQ   :1;   // [7]  TIM4 shared interrupt channel 7
      bitfield32_t   TIM4_CH6_IRQ   :1;   // [6]  TIM4 shared interrupt channel 6
      bitfield32_t   TIM4_CH5_IRQ   :1;   // [5]  TIM4 shared interrupt channel 5
      bitfield32_t   TIM4_CH4_IRQ   :1;   // [4]  TIM4 shared interrupt channel 4
      bitfield32_t   TIM4_CH3_IRQ   :1;   // [3]  TIM4 shared interrupt channel 3
      bitfield32_t   TIM4_CH2_IRQ   :1;   // [2]  TIM4 shared interrupt channel 2
      bitfield32_t   TIM4_CH1_IRQ   :1;   // [1]  TIM4 shared interrupt channel 1
      bitfield32_t   TIM4_CH0_IRQ   :1;   // [0]  TIM4 shared interrupt channel 0.
#else/* little endian by default */
      bitfield32_t   TIM4_CH0_IRQ   :1;   // [0]  TIM4 shared interrupt channel 0.
      bitfield32_t   TIM4_CH1_IRQ   :1;   // [1]  TIM4 shared interrupt channel 1
      bitfield32_t   TIM4_CH2_IRQ   :1;   // [2]  TIM4 shared interrupt channel 2
      bitfield32_t   TIM4_CH3_IRQ   :1;   // [3]  TIM4 shared interrupt channel 3
      bitfield32_t   TIM4_CH4_IRQ   :1;   // [4]  TIM4 shared interrupt channel 4
      bitfield32_t   TIM4_CH5_IRQ   :1;   // [5]  TIM4 shared interrupt channel 5
      bitfield32_t   TIM4_CH6_IRQ   :1;   // [6]  TIM4 shared interrupt channel 6
      bitfield32_t   TIM4_CH7_IRQ   :1;   // [7]  TIM4 shared interrupt channel 7
      bitfield32_t   TIM5_CH0_IRQ   :1;   // [8]  TIM5 shared interrupt channel 0
      bitfield32_t   TIM5_CH1_IRQ   :1;   // [9]  TIM5 shared interrupt channel 1
      bitfield32_t   TIM5_CH2_IRQ   :1;   // [10] TIM5 shared interrupt channel 2
      bitfield32_t   TIM5_CH3_IRQ   :1;   // [11] TIM5 shared interrupt channel 3
      bitfield32_t   TIM5_CH4_IRQ   :1;   // [12] TIM5 shared interrupt channel 4
      bitfield32_t   TIM5_CH5_IRQ   :1;   // [13] TIM5 shared interrupt channel 5
      bitfield32_t   TIM5_CH6_IRQ   :1;   // [14] TIM5 shared interrupt channel 6
      bitfield32_t   TIM5_CH7_IRQ   :1;   // [15] TIM5 shared interrupt channel 7
      bitfield32_t   TIM6_CH0_IRQ   :1;   // [16] TIM6 shared interrupt channel 0
      bitfield32_t   TIM6_CH1_IRQ   :1;   // [17] TIM6 shared interrupt channel 1
      bitfield32_t   TIM6_CH2_IRQ   :1;   // [18] TIM6 shared interrupt channel 2
      bitfield32_t   TIM6_CH3_IRQ   :1;   // [19] TIM6 shared interrupt channel 3
      bitfield32_t   TIM6_CH4_IRQ   :1;   // [20] TIM6 shared interrupt channel 4
      bitfield32_t   TIM6_CH5_IRQ   :1;   // [21] TIM6 shared interrupt channel 5
      bitfield32_t   TIM6_CH6_IRQ   :1;   // [22] TIM6 shared interrupt channel 6
      bitfield32_t   TIM6_CH7_IRQ   :1;   // [23] TIM6 shared interrupt channel 7
      bitfield32_t   TIM7_CH0_IRQ   :1;   // [24] TIM7 shared interrupt channel 0
      bitfield32_t   TIM7_CH1_IRQ   :1;   // [25] TIM7 shared interrupt channel 1
      bitfield32_t   TIM7_CH2_IRQ   :1;   // [26] TIM7 shared interrupt channel 2
      bitfield32_t   TIM7_CH3_IRQ   :1;   // [27] TIM7 shared interrupt channel 3
      bitfield32_t   TIM7_CH4_IRQ   :1;   // [28] TIM7 shared interrupt channel 4
      bitfield32_t   TIM7_CH5_IRQ   :1;   // [29] TIM7 shared interrupt channel 5
      bitfield32_t   TIM7_CH6_IRQ   :1;   // [30] TIM7 shared interrupt channel 6
      bitfield32_t   TIM7_CH7_IRQ   :1;   // [31] TIM7 shared interrupt channel 7
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_3_T;

/* ----------------- ICM_IRQG_4 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   MCS3_CH7_IRQ   :1;   // [31] MCS3 channel 7 interrupt
      bitfield32_t   MCS3_CH6_IRQ   :1;   // [30] MCS3 channel 6 interrupt
      bitfield32_t   MCS3_CH5_IRQ   :1;   // [29] MCS3 channel 5 interrupt
      bitfield32_t   MCS3_CH4_IRQ   :1;   // [28] MCS3 channel 4 interrupt
      bitfield32_t   MCS3_CH3_IRQ   :1;   // [27] MCS3 channel 3 interrupt
      bitfield32_t   MCS3_CH2_IRQ   :1;   // [26] MCS3 channel 2 interrupt
      bitfield32_t   MCS3_CH1_IRQ   :1;   // [25] MCS3 channel 1 interrupt
      bitfield32_t   MCS3_CH0_IRQ   :1;   // [24] MCS3 channel 0 interrupt
      bitfield32_t   MCS2_CH7_IRQ   :1;   // [23] MCS2 channel 7 interrupt
      bitfield32_t   MCS2_CH6_IRQ   :1;   // [22] MCS2 channel 6 interrupt
      bitfield32_t   MCS2_CH5_IRQ   :1;   // [21] MCS2 channel 5 interrupt
      bitfield32_t   MCS2_CH4_IRQ   :1;   // [20] MCS2 channel 4 interrupt
      bitfield32_t   MCS2_CH3_IRQ   :1;   // [19] MCS2 channel 3 interrupt
      bitfield32_t   MCS2_CH2_IRQ   :1;   // [18] MCS2 channel 2 interrupt
      bitfield32_t   MCS2_CH1_IRQ   :1;   // [17] MCS2 channel 1 interrupt
      bitfield32_t   MCS2_CH0_IRQ   :1;   // [16] MCS1 channel 0 interrupt
      bitfield32_t   MCS1_CH7_IRQ   :1;   // [15] MCS1 channel 7 interrupt
      bitfield32_t   MCS1_CH6_IRQ   :1;   // [14] MCS1 channel 6 interrupt
      bitfield32_t   MCS1_CH5_IRQ   :1;   // [13] MCS1 channel 5 interrupt
      bitfield32_t   MCS1_CH4_IRQ   :1;   // [12] MCS1 channel 4 interrupt
      bitfield32_t   MCS1_CH3_IRQ   :1;   // [11] MCS1 channel 3 interrupt
      bitfield32_t   MCS1_CH2_IRQ   :1;   // [10] MCS1 channel 2 interrupt
      bitfield32_t   MCS1_CH1_IRQ   :1;   // [9]  MCS1 channel 1 interrupt
      bitfield32_t   MCS1_CH0_IRQ   :1;   // [8]  MCS1 channel 0 interrupt
      bitfield32_t   MCS0_CH7_IRQ   :1;   // [7]  MCS0 channel 7 interrupt
      bitfield32_t   MCS0_CH6_IRQ   :1;   // [6]  MCS0 channel 6 interrupt
      bitfield32_t   MCS0_CH5_IRQ   :1;   // [5]  MCS0 channel 5 interrupt
      bitfield32_t   MCS0_CH4_IRQ   :1;   // [4]  MCS0 channel 4 interrupt
      bitfield32_t   MCS0_CH3_IRQ   :1;   // [3]  MCS0 channel 3 interrupt
      bitfield32_t   MCS0_CH2_IRQ   :1;   // [2]  MCS0 channel 2 interrupt
      bitfield32_t   MCS0_CH1_IRQ   :1;   // [1]  MCS0 channel 1 interrupt
      bitfield32_t   MCS0_CH0_IRQ   :1;   // [0]  MCS0 channel 0 interrupt
#else/* little endian by default */
      bitfield32_t   MCS0_CH0_IRQ   :1;   // [0]  MCS0 channel 0 interrupt
      bitfield32_t   MCS0_CH1_IRQ   :1;   // [1]  MCS0 channel 1 interrupt
      bitfield32_t   MCS0_CH2_IRQ   :1;   // [2]  MCS0 channel 2 interrupt
      bitfield32_t   MCS0_CH3_IRQ   :1;   // [3]  MCS0 channel 3 interrupt
      bitfield32_t   MCS0_CH4_IRQ   :1;   // [4]  MCS0 channel 4 interrupt
      bitfield32_t   MCS0_CH5_IRQ   :1;   // [5]  MCS0 channel 5 interrupt
      bitfield32_t   MCS0_CH6_IRQ   :1;   // [6]  MCS0 channel 6 interrupt
      bitfield32_t   MCS0_CH7_IRQ   :1;   // [7]  MCS0 channel 7 interrupt
      bitfield32_t   MCS1_CH0_IRQ   :1;   // [8]  MCS1 channel 0 interrupt
      bitfield32_t   MCS1_CH1_IRQ   :1;   // [9]  MCS1 channel 1 interrupt
      bitfield32_t   MCS1_CH2_IRQ   :1;   // [10] MCS1 channel 2 interrupt
      bitfield32_t   MCS1_CH3_IRQ   :1;   // [11] MCS1 channel 3 interrupt
      bitfield32_t   MCS1_CH4_IRQ   :1;   // [12] MCS1 channel 4 interrupt
      bitfield32_t   MCS1_CH5_IRQ   :1;   // [13] MCS1 channel 5 interrupt
      bitfield32_t   MCS1_CH6_IRQ   :1;   // [14] MCS1 channel 6 interrupt
      bitfield32_t   MCS1_CH7_IRQ   :1;   // [15] MCS1 channel 7 interrupt
      bitfield32_t   MCS2_CH0_IRQ   :1;   // [16] MCS1 channel 0 interrupt
      bitfield32_t   MCS2_CH1_IRQ   :1;   // [17] MCS2 channel 1 interrupt
      bitfield32_t   MCS2_CH2_IRQ   :1;   // [18] MCS2 channel 2 interrupt
      bitfield32_t   MCS2_CH3_IRQ   :1;   // [19] MCS2 channel 3 interrupt
      bitfield32_t   MCS2_CH4_IRQ   :1;   // [20] MCS2 channel 4 interrupt
      bitfield32_t   MCS2_CH5_IRQ   :1;   // [21] MCS2 channel 5 interrupt
      bitfield32_t   MCS2_CH6_IRQ   :1;   // [22] MCS2 channel 6 interrupt
      bitfield32_t   MCS2_CH7_IRQ   :1;   // [23] MCS2 channel 7 interrupt
      bitfield32_t   MCS3_CH0_IRQ   :1;   // [24] MCS3 channel 0 interrupt
      bitfield32_t   MCS3_CH1_IRQ   :1;   // [25] MCS3 channel 1 interrupt
      bitfield32_t   MCS3_CH2_IRQ   :1;   // [26] MCS3 channel 2 interrupt
      bitfield32_t   MCS3_CH3_IRQ   :1;   // [27] MCS3 channel 3 interrupt
      bitfield32_t   MCS3_CH4_IRQ   :1;   // [28] MCS3 channel 4 interrupt
      bitfield32_t   MCS3_CH5_IRQ   :1;   // [29] MCS3 channel 5 interrupt
      bitfield32_t   MCS3_CH6_IRQ   :1;   // [30] MCS3 channel 6 interrupt
      bitfield32_t   MCS3_CH7_IRQ   :1;   // [31] MCS3 channel 7 interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_4_T;

/* ----------------- ICM_IRQG_5 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   MCS7_CH7_IRQ   :1;   // [31] MCS7 channel 7 interrupt
      bitfield32_t   MCS7_CH6_IRQ   :1;   // [30] MCS7 channel 6 interrupt
      bitfield32_t   MCS7_CH5_IRQ   :1;   // [29] MCS7 channel 5 interrupt
      bitfield32_t   MCS7_CH4_IRQ   :1;   // [28] MCS7 channel 4 interrupt
      bitfield32_t   MCS7_CH3_IRQ   :1;   // [27] MCS7 channel 3 interrupt
      bitfield32_t   MCS7_CH2_IRQ   :1;   // [26] MCS7 channel 2 interrupt
      bitfield32_t   MCS7_CH1_IRQ   :1;   // [25] MCS7 channel 1 interrupt
      bitfield32_t   MCS7_CH0_IRQ   :1;   // [24] MCS7 channel 0 interrupt
      bitfield32_t   MCS6_CH7_IRQ   :1;   // [23] MCS6 channel 7 interrupt
      bitfield32_t   MCS6_CH6_IRQ   :1;   // [22] MCS6 channel 6 interrupt
      bitfield32_t   MCS6_CH5_IRQ   :1;   // [21] MCS6 channel 5 interrupt
      bitfield32_t   MCS6_CH4_IRQ   :1;   // [20] MCS6 channel 4 interrupt
      bitfield32_t   MCS6_CH3_IRQ   :1;   // [19] MCS6 channel 3 interrupt
      bitfield32_t   MCS6_CH2_IRQ   :1;   // [18] MCS6 channel 2 interrupt
      bitfield32_t   MCS6_CH1_IRQ   :1;   // [17] MCS6 channel 1 interrupt
      bitfield32_t   MCS6_CH0_IRQ   :1;   // [16] MCS6 channel 0 interrupt
      bitfield32_t   MCS5_CH7_IRQ   :1;   // [15] MCS5 channel 7 interrupt
      bitfield32_t   MCS5_CH6_IRQ   :1;   // [14] MCS5 channel 6 interrupt
      bitfield32_t   MCS5_CH5_IRQ   :1;   // [13] MCS5 channel 5 interrupt
      bitfield32_t   MCS5_CH4_IRQ   :1;   // [12] MCS5 channel 4 interrupt
      bitfield32_t   MCS5_CH3_IRQ   :1;   // [11] MCS5 channel 3 interrupt
      bitfield32_t   MCS5_CH2_IRQ   :1;   // [10] MCS5 channel 2 interrupt
      bitfield32_t   MCS5_CH1_IRQ   :1;   // [9]  MCS5 channel 1 interrupt
      bitfield32_t   MCS5_CH0_IRQ   :1;   // [8]  MCS5 channel 0 interrupt
      bitfield32_t   MCS4_CH7_IRQ   :1;   // [7]  MCS4 channel 7 interrupt
      bitfield32_t   MCS4_CH6_IRQ   :1;   // [6]  MCS4 channel 6 interrupt
      bitfield32_t   MCS4_CH5_IRQ   :1;   // [5]  MCS4 channel 5 interrupt
      bitfield32_t   MCS4_CH4_IRQ   :1;   // [4]  MCS4 channel 4 interrupt
      bitfield32_t   MCS4_CH3_IRQ   :1;   // [3]  MCS4 channel 3 interrupt
      bitfield32_t   MCS4_CH2_IRQ   :1;   // [2]  MCS4 channel 2 interrupt
      bitfield32_t   MCS4_CH1_IRQ   :1;   // [1]  MCS4 channel 1 interrupt
      bitfield32_t   MCS4_CH0_IRQ   :1;   // [0]  MCS4 channel 0 interrupt
#else/* little endian by default */
      bitfield32_t   MCS4_CH0_IRQ   :1;   // [0]  MCS4 channel 0 interrupt
      bitfield32_t   MCS4_CH1_IRQ   :1;   // [1]  MCS4 channel 1 interrupt
      bitfield32_t   MCS4_CH2_IRQ   :1;   // [2]  MCS4 channel 2 interrupt
      bitfield32_t   MCS4_CH3_IRQ   :1;   // [3]  MCS4 channel 3 interrupt
      bitfield32_t   MCS4_CH4_IRQ   :1;   // [4]  MCS4 channel 4 interrupt
      bitfield32_t   MCS4_CH5_IRQ   :1;   // [5]  MCS4 channel 5 interrupt
      bitfield32_t   MCS4_CH6_IRQ   :1;   // [6]  MCS4 channel 6 interrupt
      bitfield32_t   MCS4_CH7_IRQ   :1;   // [7]  MCS4 channel 7 interrupt
      bitfield32_t   MCS5_CH0_IRQ   :1;   // [8]  MCS5 channel 0 interrupt
      bitfield32_t   MCS5_CH1_IRQ   :1;   // [9]  MCS5 channel 1 interrupt
      bitfield32_t   MCS5_CH2_IRQ   :1;   // [10] MCS5 channel 2 interrupt
      bitfield32_t   MCS5_CH3_IRQ   :1;   // [11] MCS5 channel 3 interrupt
      bitfield32_t   MCS5_CH4_IRQ   :1;   // [12] MCS5 channel 4 interrupt
      bitfield32_t   MCS5_CH5_IRQ   :1;   // [13] MCS5 channel 5 interrupt
      bitfield32_t   MCS5_CH6_IRQ   :1;   // [14] MCS5 channel 6 interrupt
      bitfield32_t   MCS5_CH7_IRQ   :1;   // [15] MCS5 channel 7 interrupt
      bitfield32_t   MCS6_CH0_IRQ   :1;   // [16] MCS6 channel 0 interrupt
      bitfield32_t   MCS6_CH1_IRQ   :1;   // [17] MCS6 channel 1 interrupt
      bitfield32_t   MCS6_CH2_IRQ   :1;   // [18] MCS6 channel 2 interrupt
      bitfield32_t   MCS6_CH3_IRQ   :1;   // [19] MCS6 channel 3 interrupt
      bitfield32_t   MCS6_CH4_IRQ   :1;   // [20] MCS6 channel 4 interrupt
      bitfield32_t   MCS6_CH5_IRQ   :1;   // [21] MCS6 channel 5 interrupt
      bitfield32_t   MCS6_CH6_IRQ   :1;   // [22] MCS6 channel 6 interrupt
      bitfield32_t   MCS6_CH7_IRQ   :1;   // [23] MCS6 channel 7 interrupt
      bitfield32_t   MCS7_CH0_IRQ   :1;   // [24] MCS7 channel 0 interrupt
      bitfield32_t   MCS7_CH1_IRQ   :1;   // [25] MCS7 channel 1 interrupt
      bitfield32_t   MCS7_CH2_IRQ   :1;   // [26] MCS7 channel 2 interrupt
      bitfield32_t   MCS7_CH3_IRQ   :1;   // [27] MCS7 channel 3 interrupt
      bitfield32_t   MCS7_CH4_IRQ   :1;   // [28] MCS7 channel 4 interrupt
      bitfield32_t   MCS7_CH5_IRQ   :1;   // [29] MCS7 channel 5 interrupt
      bitfield32_t   MCS7_CH6_IRQ   :1;   // [30] MCS7 channel 6 interrupt
      bitfield32_t   MCS7_CH7_IRQ   :1;   // [31] MCS7 channel 7 interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_5_T;

/* ----------------- ICM_IRQG_6 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TOM1_CH15_IRQ   :1;   // [31] TOM1 channel 15 shared interrupt
      bitfield32_t   TOM1_CH14_IRQ   :1;   // [30] TOM1 channel 14 shared interrupt
      bitfield32_t   TOM1_CH13_IRQ   :1;   // [29] TOM1 channel 13 shared interrupt
      bitfield32_t   TOM1_CH12_IRQ   :1;   // [28] TOM1 channel 12 shared interrupt
      bitfield32_t   TOM1_CH11_IRQ   :1;   // [27] TOM1 channel 11 shared interrupt
      bitfield32_t   TOM1_CH10_IRQ   :1;   // [26] TOM1 channel 10 shared interrupt
      bitfield32_t   TOM1_CH9_IRQ    :1;   // [25] TOM1 channel 9 shared interrupt
      bitfield32_t   TOM1_CH8_IRQ    :1;   // [24] TOM1 channel 8 shared interrupt
      bitfield32_t   TOM1_CH7_IRQ    :1;   // [23] TOM1 channel 7 shared interrupt
      bitfield32_t   TOM1_CH6_IRQ    :1;   // [22] TOM1 channel 6 shared interrupt
      bitfield32_t   TOM1_CH5_IRQ    :1;   // [21] TOM1 channel 5 shared interrupt
      bitfield32_t   TOM1_CH4_IRQ    :1;   // [20] TOM1 channel 4 shared interrupt
      bitfield32_t   TOM1_CH3_IRQ    :1;   // [19] TOM1 channel 3 shared interrupt
      bitfield32_t   TOM1_CH2_IRQ    :1;   // [18] TOM1 channel 2 shared interrupt
      bitfield32_t   TOM1_CH1_IRQ    :1;   // [17] TOM1 channel 1 shared interrupt
      bitfield32_t   TOM1_CH0_IRQ    :1;   // [16] TOM1 channel 0 shared interrupt
      bitfield32_t   TOM0_CH15_IRQ   :1;   // [15] TOM0 channel 15 shared interrupt
      bitfield32_t   TOM0_CH14_IRQ   :1;   // [14] TOM0 channel 14 shared interrupt
      bitfield32_t   TOM0_CH13_IRQ   :1;   // [13] TOM0 channel 13 shared interrupt
      bitfield32_t   TOM0_CH12_IRQ   :1;   // [12] TOM0 channel 12 shared interrupt
      bitfield32_t   TOM0_CH11_IRQ   :1;   // [11] TOM0 channel 11 shared interrupt
      bitfield32_t   TOM0_CH10_IRQ   :1;   // [10] TOM0 channel 10 shared interrupt
      bitfield32_t   TOM0_CH9_IRQ    :1;   // [9]  TOM0 channel 9 shared interrupt
      bitfield32_t   TOM0_CH8_IRQ    :1;   // [8]  TOM0 channel 8 shared interrupt
      bitfield32_t   TOM0_CH7_IRQ    :1;   // [7]  TOM0 channel 7 shared interrupt
      bitfield32_t   TOM0_CH6_IRQ    :1;   // [6]  TOM0 channel 6 shared interrupt
      bitfield32_t   TOM0_CH5_IRQ    :1;   // [5]  TOM0 channel 5 shared interrupt
      bitfield32_t   TOM0_CH4_IRQ    :1;   // [4]  TOM0 channel 4 shared interrupt
      bitfield32_t   TOM0_CH3_IRQ    :1;   // [3]  TOM0 channel 3 shared interrupt
      bitfield32_t   TOM0_CH2_IRQ    :1;   // [2]  TOM0 channel 2 shared interrupt
      bitfield32_t   TOM0_CH1_IRQ    :1;   // [1]  TOM0 channel 1 shared interrupt
      bitfield32_t   TOM0_CH0_IRQ    :1;   // [0]  TOM0 channel 0 shared interrupt
#else/* little endian by default */
      bitfield32_t   TOM0_CH0_IRQ    :1;   // [0]  TOM0 channel 0 shared interrupt
      bitfield32_t   TOM0_CH1_IRQ    :1;   // [1]  TOM0 channel 1 shared interrupt
      bitfield32_t   TOM0_CH2_IRQ    :1;   // [2]  TOM0 channel 2 shared interrupt
      bitfield32_t   TOM0_CH3_IRQ    :1;   // [3]  TOM0 channel 3 shared interrupt
      bitfield32_t   TOM0_CH4_IRQ    :1;   // [4]  TOM0 channel 4 shared interrupt
      bitfield32_t   TOM0_CH5_IRQ    :1;   // [5]  TOM0 channel 5 shared interrupt
      bitfield32_t   TOM0_CH6_IRQ    :1;   // [6]  TOM0 channel 6 shared interrupt
      bitfield32_t   TOM0_CH7_IRQ    :1;   // [7]  TOM0 channel 7 shared interrupt
      bitfield32_t   TOM0_CH8_IRQ    :1;   // [8]  TOM0 channel 8 shared interrupt
      bitfield32_t   TOM0_CH9_IRQ    :1;   // [9]  TOM0 channel 9 shared interrupt
      bitfield32_t   TOM0_CH10_IRQ   :1;   // [10] TOM0 channel 10 shared interrupt
      bitfield32_t   TOM0_CH11_IRQ   :1;   // [11] TOM0 channel 11 shared interrupt
      bitfield32_t   TOM0_CH12_IRQ   :1;   // [12] TOM0 channel 12 shared interrupt
      bitfield32_t   TOM0_CH13_IRQ   :1;   // [13] TOM0 channel 13 shared interrupt
      bitfield32_t   TOM0_CH14_IRQ   :1;   // [14] TOM0 channel 14 shared interrupt
      bitfield32_t   TOM0_CH15_IRQ   :1;   // [15] TOM0 channel 15 shared interrupt
      bitfield32_t   TOM1_CH0_IRQ    :1;   // [16] TOM1 channel 0 shared interrupt
      bitfield32_t   TOM1_CH1_IRQ    :1;   // [17] TOM1 channel 1 shared interrupt
      bitfield32_t   TOM1_CH2_IRQ    :1;   // [18] TOM1 channel 2 shared interrupt
      bitfield32_t   TOM1_CH3_IRQ    :1;   // [19] TOM1 channel 3 shared interrupt
      bitfield32_t   TOM1_CH4_IRQ    :1;   // [20] TOM1 channel 4 shared interrupt
      bitfield32_t   TOM1_CH5_IRQ    :1;   // [21] TOM1 channel 5 shared interrupt
      bitfield32_t   TOM1_CH6_IRQ    :1;   // [22] TOM1 channel 6 shared interrupt
      bitfield32_t   TOM1_CH7_IRQ    :1;   // [23] TOM1 channel 7 shared interrupt
      bitfield32_t   TOM1_CH8_IRQ    :1;   // [24] TOM1 channel 8 shared interrupt
      bitfield32_t   TOM1_CH9_IRQ    :1;   // [25] TOM1 channel 9 shared interrupt
      bitfield32_t   TOM1_CH10_IRQ   :1;   // [26] TOM1 channel 10 shared interrupt
      bitfield32_t   TOM1_CH11_IRQ   :1;   // [27] TOM1 channel 11 shared interrupt
      bitfield32_t   TOM1_CH12_IRQ   :1;   // [28] TOM1 channel 12 shared interrupt
      bitfield32_t   TOM1_CH13_IRQ   :1;   // [29] TOM1 channel 13 shared interrupt
      bitfield32_t   TOM1_CH14_IRQ   :1;   // [30] TOM1 channel 14 shared interrupt
      bitfield32_t   TOM1_CH15_IRQ   :1;   // [31] TOM1 channel 15 shared interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_6_T;

/* ----------------- ICM_IRQG_7 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TOM3_CH15_IRQ   :1;   // [31] TOM3 channel 15 shared interrupt
      bitfield32_t   TOM3_CH14_IRQ   :1;   // [30] TOM3 channel 14 shared interrupt
      bitfield32_t   TOM3_CH13_IRQ   :1;   // [29] TOM3 channel 13 shared interrupt
      bitfield32_t   TOM3_CH12_IRQ   :1;   // [28] TOM3 channel 12 shared interrupt
      bitfield32_t   TOM3_CH11_IRQ   :1;   // [27] TOM3 channel 11 shared interrupt
      bitfield32_t   TOM3_CH10_IRQ   :1;   // [26] TOM3 channel 10 shared interrupt
      bitfield32_t   TOM3_CH9_IRQ    :1;   // [25] TOM3 channel 9 shared interrupt
      bitfield32_t   TOM3_CH8_IRQ    :1;   // [24] TOM3 channel 8 shared interrupt
      bitfield32_t   TOM3_CH7_IRQ    :1;   // [23] TOM3 channel 7 shared interrupt
      bitfield32_t   TOM3_CH6_IRQ    :1;   // [22] TOM3 channel 6 shared interrupt
      bitfield32_t   TOM3_CH5_IRQ    :1;   // [21] TOM3 channel 5 shared interrupt
      bitfield32_t   TOM3_CH4_IRQ    :1;   // [20] TOM3 channel 4 shared interrupt
      bitfield32_t   TOM3_CH3_IRQ    :1;   // [19] TOM3 channel 3 shared interrupt
      bitfield32_t   TOM3_CH2_IRQ    :1;   // [18] TOM3 channel 2 shared interrupt
      bitfield32_t   TOM3_CH1_IRQ    :1;   // [17] TOM3 channel 1 shared interrupt
      bitfield32_t   TOM3_CH0_IRQ    :1;   // [16] TOM3 channel 0 shared interrupt
      bitfield32_t   TOM2_CH15_IRQ   :1;   // [15] TOM2 channel 15 shared interrupt
      bitfield32_t   TOM2_CH14_IRQ   :1;   // [14] TOM2 channel 14 shared interrupt
      bitfield32_t   TOM2_CH13_IRQ   :1;   // [13] TOM2 channel 13 shared interrupt
      bitfield32_t   TOM2_CH12_IRQ   :1;   // [12] TOM2 channel 12 shared interrupt
      bitfield32_t   TOM2_CH11_IRQ   :1;   // [11] TOM2 channel 11 shared interrupt
      bitfield32_t   TOM2_CH10_IRQ   :1;   // [10] TOM2 channel 10 shared interrupt
      bitfield32_t   TOM2_CH9_IRQ    :1;   // [9]  TOM2 channel 9 shared interrupt
      bitfield32_t   TOM2_CH8_IRQ    :1;   // [8]  TOM2 channel 8 shared interrupt
      bitfield32_t   TOM2_CH7_IRQ    :1;   // [7]  TOM2 channel 7 shared interrupt
      bitfield32_t   TOM2_CH6_IRQ    :1;   // [6]  TOM2 channel 6 shared interrupt
      bitfield32_t   TOM2_CH5_IRQ    :1;   // [5]  TOM2 channel 5 shared interrupt
      bitfield32_t   TOM2_CH4_IRQ    :1;   // [4]  TOM2 channel 4 shared interrupt
      bitfield32_t   TOM2_CH3_IRQ    :1;   // [3]  TOM2 channel 3 shared interrupt
      bitfield32_t   TOM2_CH2_IRQ    :1;   // [2]  TOM2 channel 2 shared interrupt
      bitfield32_t   TOM2_CH1_IRQ    :1;   // [1]  TOM2 channel 1 shared interrupt
      bitfield32_t   TOM2_CH0_IRQ    :1;   // [0]  TOM2 channel 0 shared interrupt
#else/* little endian by default */
      bitfield32_t   TOM2_CH0_IRQ    :1;   // [0]  TOM2 channel 0 shared interrupt
      bitfield32_t   TOM2_CH1_IRQ    :1;   // [1]  TOM2 channel 1 shared interrupt
      bitfield32_t   TOM2_CH2_IRQ    :1;   // [2]  TOM2 channel 2 shared interrupt
      bitfield32_t   TOM2_CH3_IRQ    :1;   // [3]  TOM2 channel 3 shared interrupt
      bitfield32_t   TOM2_CH4_IRQ    :1;   // [4]  TOM2 channel 4 shared interrupt
      bitfield32_t   TOM2_CH5_IRQ    :1;   // [5]  TOM2 channel 5 shared interrupt
      bitfield32_t   TOM2_CH6_IRQ    :1;   // [6]  TOM2 channel 6 shared interrupt
      bitfield32_t   TOM2_CH7_IRQ    :1;   // [7]  TOM2 channel 7 shared interrupt
      bitfield32_t   TOM2_CH8_IRQ    :1;   // [8]  TOM2 channel 8 shared interrupt
      bitfield32_t   TOM2_CH9_IRQ    :1;   // [9]  TOM2 channel 9 shared interrupt
      bitfield32_t   TOM2_CH10_IRQ   :1;   // [10] TOM2 channel 10 shared interrupt
      bitfield32_t   TOM2_CH11_IRQ   :1;   // [11] TOM2 channel 11 shared interrupt
      bitfield32_t   TOM2_CH12_IRQ   :1;   // [12] TOM2 channel 12 shared interrupt
      bitfield32_t   TOM2_CH13_IRQ   :1;   // [13] TOM2 channel 13 shared interrupt
      bitfield32_t   TOM2_CH14_IRQ   :1;   // [14] TOM2 channel 14 shared interrupt
      bitfield32_t   TOM2_CH15_IRQ   :1;   // [15] TOM2 channel 15 shared interrupt
      bitfield32_t   TOM3_CH0_IRQ    :1;   // [16] TOM3 channel 0 shared interrupt
      bitfield32_t   TOM3_CH1_IRQ    :1;   // [17] TOM3 channel 1 shared interrupt
      bitfield32_t   TOM3_CH2_IRQ    :1;   // [18] TOM3 channel 2 shared interrupt
      bitfield32_t   TOM3_CH3_IRQ    :1;   // [19] TOM3 channel 3 shared interrupt
      bitfield32_t   TOM3_CH4_IRQ    :1;   // [20] TOM3 channel 4 shared interrupt
      bitfield32_t   TOM3_CH5_IRQ    :1;   // [21] TOM3 channel 5 shared interrupt
      bitfield32_t   TOM3_CH6_IRQ    :1;   // [22] TOM3 channel 6 shared interrupt
      bitfield32_t   TOM3_CH7_IRQ    :1;   // [23] TOM3 channel 7 shared interrupt
      bitfield32_t   TOM3_CH8_IRQ    :1;   // [24] TOM3 channel 8 shared interrupt
      bitfield32_t   TOM3_CH9_IRQ    :1;   // [25] TOM3 channel 9 shared interrupt
      bitfield32_t   TOM3_CH10_IRQ   :1;   // [26] TOM3 channel 10 shared interrupt
      bitfield32_t   TOM3_CH11_IRQ   :1;   // [27] TOM3 channel 11 shared interrupt
      bitfield32_t   TOM3_CH12_IRQ   :1;   // [28] TOM3 channel 12 shared interrupt
      bitfield32_t   TOM3_CH13_IRQ   :1;   // [29] TOM3 channel 13 shared interrupt
      bitfield32_t   TOM3_CH14_IRQ   :1;   // [30] TOM3 channel 14 shared interrupt
      bitfield32_t   TOM3_CH15_IRQ   :1;   // [31] TOM3 channel 15 shared interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_7_T;

/* ----------------- ICM_IRQG_8 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TOM5_CH15_IRQ   :1;   // [31] TOM5 channel 15 shared interrupt
      bitfield32_t   TOM5_CH14_IRQ   :1;   // [30] TOM5 channel 14 shared interrupt
      bitfield32_t   TOM5_CH13_IRQ   :1;   // [29] TOM5 channel 13 shared interrupt
      bitfield32_t   TOM5_CH12_IRQ   :1;   // [28] TOM5 channel 12 shared interrupt
      bitfield32_t   TOM5_CH11_IRQ   :1;   // [27] TOM5 channel 11 shared interrupt
      bitfield32_t   TOM5_CH10_IRQ   :1;   // [26] TOM5 channel 10 shared interrupt
      bitfield32_t   TOM5_CH9_IRQ    :1;   // [25] TOM5 channel 9 shared interrupt
      bitfield32_t   TOM5_CH8_IRQ    :1;   // [24] TOM5 channel 8 shared interrupt
      bitfield32_t   TOM5_CH7_IRQ    :1;   // [23] TOM5 channel 7 shared interrupt
      bitfield32_t   TOM5_CH6_IRQ    :1;   // [22] TOM5 channel 6 shared interrupt
      bitfield32_t   TOM5_CH5_IRQ    :1;   // [21] TOM5 channel 5 shared interrupt
      bitfield32_t   TOM5_CH4_IRQ    :1;   // [20] TOM5 channel 4 shared interrupt
      bitfield32_t   TOM5_CH3_IRQ    :1;   // [19] TOM5 channel 3 shared interrupt
      bitfield32_t   TOM5_CH2_IRQ    :1;   // [18] TOM5 channel 2 shared interrupt
      bitfield32_t   TOM5_CH1_IRQ    :1;   // [17] TOM5 channel 1 shared interrupt
      bitfield32_t   TOM5_CH0_IRQ    :1;   // [16] TOM5 channel 0 shared interrupt
      bitfield32_t   TOM4_CH15_IRQ   :1;   // [15] TOM4 channel 15 shared interrupt
      bitfield32_t   TOM4_CH14_IRQ   :1;   // [14] TOM4 channel 14 shared interrupt
      bitfield32_t   TOM4_CH13_IRQ   :1;   // [13] TOM4 channel 13 shared interrupt
      bitfield32_t   TOM4_CH12_IRQ   :1;   // [12] TOM4 channel 12 shared interrupt
      bitfield32_t   TOM4_CH11_IRQ   :1;   // [11] TOM4 channel 11 shared interrupt
      bitfield32_t   TOM4_CH10_IRQ   :1;   // [10] TOM4 channel 10 shared interrupt
      bitfield32_t   TOM4_CH9_IRQ    :1;   // [9]  TOM4 channel 9 shared interrupt
      bitfield32_t   TOM4_CH8_IRQ    :1;   // [8]  TOM4 channel 8 shared interrupt
      bitfield32_t   TOM4_CH7_IRQ    :1;   // [7]  TOM4 channel 7 shared interrupt
      bitfield32_t   TOM4_CH6_IRQ    :1;   // [6]  TOM4 channel 6 shared interrupt
      bitfield32_t   TOM4_CH5_IRQ    :1;   // [5]  TOM4 channel 5 shared interrupt
      bitfield32_t   TOM4_CH4_IRQ    :1;   // [4]  TOM4 channel 4 shared interrupt
      bitfield32_t   TOM4_CH3_IRQ    :1;   // [3]  TOM4 channel 3 shared interrupt
      bitfield32_t   TOM4_CH2_IRQ    :1;   // [2]  TOM4 channel 2 shared interrupt
      bitfield32_t   TOM4_CH1_IRQ    :1;   // [1]  TOM4 channel 1 shared interrupt
      bitfield32_t   TOM4_CH0_IRQ    :1;   // [0]  TOM4 channel 0 shared interrupt
#else/* little endian by default */
      bitfield32_t   TOM4_CH0_IRQ    :1;   // [0]  TOM4 channel 0 shared interrupt
      bitfield32_t   TOM4_CH1_IRQ    :1;   // [1]  TOM4 channel 1 shared interrupt
      bitfield32_t   TOM4_CH2_IRQ    :1;   // [2]  TOM4 channel 2 shared interrupt
      bitfield32_t   TOM4_CH3_IRQ    :1;   // [3]  TOM4 channel 3 shared interrupt
      bitfield32_t   TOM4_CH4_IRQ    :1;   // [4]  TOM4 channel 4 shared interrupt
      bitfield32_t   TOM4_CH5_IRQ    :1;   // [5]  TOM4 channel 5 shared interrupt
      bitfield32_t   TOM4_CH6_IRQ    :1;   // [6]  TOM4 channel 6 shared interrupt
      bitfield32_t   TOM4_CH7_IRQ    :1;   // [7]  TOM4 channel 7 shared interrupt
      bitfield32_t   TOM4_CH8_IRQ    :1;   // [8]  TOM4 channel 8 shared interrupt
      bitfield32_t   TOM4_CH9_IRQ    :1;   // [9]  TOM4 channel 9 shared interrupt
      bitfield32_t   TOM4_CH10_IRQ   :1;   // [10] TOM4 channel 10 shared interrupt
      bitfield32_t   TOM4_CH11_IRQ   :1;   // [11] TOM4 channel 11 shared interrupt
      bitfield32_t   TOM4_CH12_IRQ   :1;   // [12] TOM4 channel 12 shared interrupt
      bitfield32_t   TOM4_CH13_IRQ   :1;   // [13] TOM4 channel 13 shared interrupt
      bitfield32_t   TOM4_CH14_IRQ   :1;   // [14] TOM4 channel 14 shared interrupt
      bitfield32_t   TOM4_CH15_IRQ   :1;   // [15] TOM4 channel 15 shared interrupt
      bitfield32_t   TOM5_CH0_IRQ    :1;   // [16] TOM5 channel 0 shared interrupt
      bitfield32_t   TOM5_CH1_IRQ    :1;   // [17] TOM5 channel 1 shared interrupt
      bitfield32_t   TOM5_CH2_IRQ    :1;   // [18] TOM5 channel 2 shared interrupt
      bitfield32_t   TOM5_CH3_IRQ    :1;   // [19] TOM5 channel 3 shared interrupt
      bitfield32_t   TOM5_CH4_IRQ    :1;   // [20] TOM5 channel 4 shared interrupt
      bitfield32_t   TOM5_CH5_IRQ    :1;   // [21] TOM5 channel 5 shared interrupt
      bitfield32_t   TOM5_CH6_IRQ    :1;   // [22] TOM5 channel 6 shared interrupt
      bitfield32_t   TOM5_CH7_IRQ    :1;   // [23] TOM5 channel 7 shared interrupt
      bitfield32_t   TOM5_CH8_IRQ    :1;   // [24] TOM5 channel 8 shared interrupt
      bitfield32_t   TOM5_CH9_IRQ    :1;   // [25] TOM5 channel 9 shared interrupt
      bitfield32_t   TOM5_CH10_IRQ   :1;   // [26] TOM5 channel 10 shared interrupt
      bitfield32_t   TOM5_CH11_IRQ   :1;   // [27] TOM5 channel 11 shared interrupt
      bitfield32_t   TOM5_CH12_IRQ   :1;   // [28] TOM5 channel 12 shared interrupt
      bitfield32_t   TOM5_CH13_IRQ   :1;   // [29] TOM5 channel 13 shared interrupt
      bitfield32_t   TOM5_CH14_IRQ   :1;   // [30] TOM5 channel 14 shared interrupt
      bitfield32_t   TOM5_CH15_IRQ   :1;   // [31] TOM5 channel 15 shared interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_8_T;

/* ----------------- ICM_IRQG_9 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   ATOM3_CH7_IRQ   :1;   // [31] ATOM3 channel 7 shared interrupt
      bitfield32_t   ATOM3_CH6_IRQ   :1;   // [30] ATOM3 channel 6 shared interrupt
      bitfield32_t   ATOM3_CH5_IRQ   :1;   // [29] ATOM3 channel 5 shared interrupt
      bitfield32_t   ATOM3_CH4_IRQ   :1;   // [28] ATOM3 channel 4 shared interrupt
      bitfield32_t   ATOM3_CH3_IRQ   :1;   // [27] ATOM3 channel 3 shared interrupt
      bitfield32_t   ATOM3_CH2_IRQ   :1;   // [26] ATOM3 channel 2 shared interrupt
      bitfield32_t   ATOM3_CH1_IRQ   :1;   // [25] ATOM3 channel 1 shared interrupt
      bitfield32_t   ATOM3_CH0_IRQ   :1;   // [24] ATOM3 channel 0 shared interrupt
      bitfield32_t   ATOM2_CH7_IRQ   :1;   // [23] ATOM2 channel 7 shared interrupt
      bitfield32_t   ATOM2_CH6_IRQ   :1;   // [22] ATOM2 channel 6 shared interrupt
      bitfield32_t   ATOM2_CH5_IRQ   :1;   // [21] ATOM2 channel 5 shared interrupt
      bitfield32_t   ATOM2_CH4_IRQ   :1;   // [20] ATOM2 channel 4 shared interrupt
      bitfield32_t   ATOM2_CH3_IRQ   :1;   // [19] ATOM2 channel 3 shared interrupt
      bitfield32_t   ATOM2_CH2_IRQ   :1;   // [18] ATOM2 channel 2 shared interrupt
      bitfield32_t   ATOM2_CH1_IRQ   :1;   // [17] ATOM2 channel 1 shared interrupt
      bitfield32_t   ATOM2_CH0_IRQ   :1;   // [16] ATOM2 channel 0 shared interrupt
      bitfield32_t   ATOM1_CH7_IRQ   :1;   // [15] ATOM1 channel 7 shared interrupt
      bitfield32_t   ATOM1_CH6_IRQ   :1;   // [14] ATOM1 channel 6 shared interrupt
      bitfield32_t   ATOM1_CH5_IRQ   :1;   // [13] ATOM1 channel 5 shared interrupt
      bitfield32_t   ATOM1_CH4_IRQ   :1;   // [12] ATOM1 channel 4 shared interrupt
      bitfield32_t   ATOM1_CH3_IRQ   :1;   // [11] ATOM1 channel 3 shared interrupt
      bitfield32_t   ATOM1_CH2_IRQ   :1;   // [10] ATOM1 channel 2 shared interrupt
      bitfield32_t   ATOM1_CH1_IRQ   :1;   // [9]  ATOM1 channel 1 shared interrupt
      bitfield32_t   ATOM1_CH0_IRQ   :1;   // [8]  ATOM1 channel 0 shared interrupt
      bitfield32_t   ATOM0_CH7_IRQ   :1;   // [7]  ATOM0 channel 7 shared interrupt
      bitfield32_t   ATOM0_CH6_IRQ   :1;   // [6]  ATOM0 channel 6 shared interrupt
      bitfield32_t   ATOM0_CH5_IRQ   :1;   // [5]  ATOM0 channel 5 shared interrupt
      bitfield32_t   ATOM0_CH4_IRQ   :1;   // [4]  ATOM0 channel 4 shared interrupt
      bitfield32_t   ATOM0_CH3_IRQ   :1;   // [3]  ATOM0 channel 3 shared interrupt
      bitfield32_t   ATOM0_CH2_IRQ   :1;   // [2]  ATOM0 channel 2 shared interrupt
      bitfield32_t   ATOM0_CH1_IRQ   :1;   // [1]  ATOM0 channel 1 shared interrupt
      bitfield32_t   ATOM0_CH0_IRQ   :1;   // [0]  ATOM0 channel 0 shared interrupt
#else/* little endian by default */
      bitfield32_t   ATOM0_CH0_IRQ   :1;   // [0]  ATOM0 channel 0 shared interrupt
      bitfield32_t   ATOM0_CH1_IRQ   :1;   // [1]  ATOM0 channel 1 shared interrupt
      bitfield32_t   ATOM0_CH2_IRQ   :1;   // [2]  ATOM0 channel 2 shared interrupt
      bitfield32_t   ATOM0_CH3_IRQ   :1;   // [3]  ATOM0 channel 3 shared interrupt
      bitfield32_t   ATOM0_CH4_IRQ   :1;   // [4]  ATOM0 channel 4 shared interrupt
      bitfield32_t   ATOM0_CH5_IRQ   :1;   // [5]  ATOM0 channel 5 shared interrupt
      bitfield32_t   ATOM0_CH6_IRQ   :1;   // [6]  ATOM0 channel 6 shared interrupt
      bitfield32_t   ATOM0_CH7_IRQ   :1;   // [7]  ATOM0 channel 7 shared interrupt
      bitfield32_t   ATOM1_CH0_IRQ   :1;   // [8]  ATOM1 channel 0 shared interrupt
      bitfield32_t   ATOM1_CH1_IRQ   :1;   // [9]  ATOM1 channel 1 shared interrupt
      bitfield32_t   ATOM1_CH2_IRQ   :1;   // [10] ATOM1 channel 2 shared interrupt
      bitfield32_t   ATOM1_CH3_IRQ   :1;   // [11] ATOM1 channel 3 shared interrupt
      bitfield32_t   ATOM1_CH4_IRQ   :1;   // [12] ATOM1 channel 4 shared interrupt
      bitfield32_t   ATOM1_CH5_IRQ   :1;   // [13] ATOM1 channel 5 shared interrupt
      bitfield32_t   ATOM1_CH6_IRQ   :1;   // [14] ATOM1 channel 6 shared interrupt
      bitfield32_t   ATOM1_CH7_IRQ   :1;   // [15] ATOM1 channel 7 shared interrupt
      bitfield32_t   ATOM2_CH0_IRQ   :1;   // [16] ATOM2 channel 0 shared interrupt
      bitfield32_t   ATOM2_CH1_IRQ   :1;   // [17] ATOM2 channel 1 shared interrupt
      bitfield32_t   ATOM2_CH2_IRQ   :1;   // [18] ATOM2 channel 2 shared interrupt
      bitfield32_t   ATOM2_CH3_IRQ   :1;   // [19] ATOM2 channel 3 shared interrupt
      bitfield32_t   ATOM2_CH4_IRQ   :1;   // [20] ATOM2 channel 4 shared interrupt
      bitfield32_t   ATOM2_CH5_IRQ   :1;   // [21] ATOM2 channel 5 shared interrupt
      bitfield32_t   ATOM2_CH6_IRQ   :1;   // [22] ATOM2 channel 6 shared interrupt
      bitfield32_t   ATOM2_CH7_IRQ   :1;   // [23] ATOM2 channel 7 shared interrupt
      bitfield32_t   ATOM3_CH0_IRQ   :1;   // [24] ATOM3 channel 0 shared interrupt
      bitfield32_t   ATOM3_CH1_IRQ   :1;   // [25] ATOM3 channel 1 shared interrupt
      bitfield32_t   ATOM3_CH2_IRQ   :1;   // [26] ATOM3 channel 2 shared interrupt
      bitfield32_t   ATOM3_CH3_IRQ   :1;   // [27] ATOM3 channel 3 shared interrupt
      bitfield32_t   ATOM3_CH4_IRQ   :1;   // [28] ATOM3 channel 4 shared interrupt
      bitfield32_t   ATOM3_CH5_IRQ   :1;   // [29] ATOM3 channel 5 shared interrupt
      bitfield32_t   ATOM3_CH6_IRQ   :1;   // [30] ATOM3 channel 6 shared interrupt
      bitfield32_t   ATOM3_CH7_IRQ   :1;   // [31] ATOM3 channel 7 shared interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_9_T;

/* ----------------- ICM_IRQG_10 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   ATOM7_CH7_IRQ   :1;   // [31] ATOM7 channel 7 shared interrupt
      bitfield32_t   ATOM7_CH6_IRQ   :1;   // [30] ATOM7 channel 6 shared interrupt
      bitfield32_t   ATOM7_CH5_IRQ   :1;   // [29] ATOM7 channel 5 shared interrupt
      bitfield32_t   ATOM7_CH4_IRQ   :1;   // [28] ATOM7 channel 4 shared interrupt
      bitfield32_t   ATOM7_CH3_IRQ   :1;   // [27] ATOM7 channel 3 shared interrupt
      bitfield32_t   ATOM7_CH2_IRQ   :1;   // [26] ATOM7 channel 2 shared interrupt
      bitfield32_t   ATOM7_CH1_IRQ   :1;   // [25] ATOM7 channel 1 shared interrupt
      bitfield32_t   ATOM7_CH0_IRQ   :1;   // [24] ATOM7 channel 0 shared interrupt
      bitfield32_t   ATOM6_CH7_IRQ   :1;   // [23] ATOM6 channel 7 shared interrupt
      bitfield32_t   ATOM6_CH6_IRQ   :1;   // [22] ATOM6 channel 6 shared interrupt
      bitfield32_t   ATOM6_CH5_IRQ   :1;   // [21] ATOM6 channel 5 shared interrupt
      bitfield32_t   ATOM6_CH4_IRQ   :1;   // [20] ATOM6 channel 4 shared interrupt
      bitfield32_t   ATOM6_CH3_IRQ   :1;   // [19] ATOM6 channel 3 shared interrupt
      bitfield32_t   ATOM6_CH2_IRQ   :1;   // [18] ATOM6 channel 2 shared interrupt
      bitfield32_t   ATOM6_CH1_IRQ   :1;   // [17] ATOM6 channel 1 shared interrupt
      bitfield32_t   ATOM6_CH0_IRQ   :1;   // [16] ATOM6 channel 0 shared interrupt
      bitfield32_t   ATOM5_CH7_IRQ   :1;   // [15] ATOM5 channel 7 shared interrupt
      bitfield32_t   ATOM5_CH6_IRQ   :1;   // [14] ATOM5 channel 6 shared interrupt
      bitfield32_t   ATOM5_CH5_IRQ   :1;   // [13] ATOM5 channel 5 shared interrupt
      bitfield32_t   ATOM5_CH4_IRQ   :1;   // [12] ATOM5 channel 4 shared interrupt
      bitfield32_t   ATOM5_CH3_IRQ   :1;   // [11] ATOM5 channel 3 shared interrupt
      bitfield32_t   ATOM5_CH2_IRQ   :1;   // [10] ATOM5 channel 2 shared interrupt
      bitfield32_t   ATOM5_CH1_IRQ   :1;   // [9]  ATOM5 channel 1 shared interrupt
      bitfield32_t   ATOM5_CH0_IRQ   :1;   // [8]  ATOM5 channel 0 shared interrupt
      bitfield32_t   ATOM4_CH7_IRQ   :1;   // [7]  ATOM4 channel 7 shared interrupt
      bitfield32_t   ATOM4_CH6_IRQ   :1;   // [6]  ATOM4 channel 6 shared interrupt
      bitfield32_t   ATOM4_CH5_IRQ   :1;   // [5]  ATOM4 channel 5 shared interrupt
      bitfield32_t   ATOM4_CH4_IRQ   :1;   // [4]  ATOM4 channel 4 shared interrupt
      bitfield32_t   ATOM4_CH3_IRQ   :1;   // [3]  ATOM4 channel 3 shared interrupt
      bitfield32_t   ATOM4_CH2_IRQ   :1;   // [2]  ATOM4 channel 2 shared interrupt
      bitfield32_t   ATOM4_CH1_IRQ   :1;   // [1]  ATOM4 channel 1 shared interrupt
      bitfield32_t   ATOM4_CH0_IRQ   :1;   // [0]  ATOM4 channel 0 shared interrupt
#else/* little endian by default */
      bitfield32_t   ATOM4_CH0_IRQ   :1;   // [0]  ATOM4 channel 0 shared interrupt
      bitfield32_t   ATOM4_CH1_IRQ   :1;   // [1]  ATOM4 channel 1 shared interrupt
      bitfield32_t   ATOM4_CH2_IRQ   :1;   // [2]  ATOM4 channel 2 shared interrupt
      bitfield32_t   ATOM4_CH3_IRQ   :1;   // [3]  ATOM4 channel 3 shared interrupt
      bitfield32_t   ATOM4_CH4_IRQ   :1;   // [4]  ATOM4 channel 4 shared interrupt
      bitfield32_t   ATOM4_CH5_IRQ   :1;   // [5]  ATOM4 channel 5 shared interrupt
      bitfield32_t   ATOM4_CH6_IRQ   :1;   // [6]  ATOM4 channel 6 shared interrupt
      bitfield32_t   ATOM4_CH7_IRQ   :1;   // [7]  ATOM4 channel 7 shared interrupt
      bitfield32_t   ATOM5_CH0_IRQ   :1;   // [8]  ATOM5 channel 0 shared interrupt
      bitfield32_t   ATOM5_CH1_IRQ   :1;   // [9]  ATOM5 channel 1 shared interrupt
      bitfield32_t   ATOM5_CH2_IRQ   :1;   // [10] ATOM5 channel 2 shared interrupt
      bitfield32_t   ATOM5_CH3_IRQ   :1;   // [11] ATOM5 channel 3 shared interrupt
      bitfield32_t   ATOM5_CH4_IRQ   :1;   // [12] ATOM5 channel 4 shared interrupt
      bitfield32_t   ATOM5_CH5_IRQ   :1;   // [13] ATOM5 channel 5 shared interrupt
      bitfield32_t   ATOM5_CH6_IRQ   :1;   // [14] ATOM5 channel 6 shared interrupt
      bitfield32_t   ATOM5_CH7_IRQ   :1;   // [15] ATOM5 channel 7 shared interrupt
      bitfield32_t   ATOM6_CH0_IRQ   :1;   // [16] ATOM6 channel 0 shared interrupt
      bitfield32_t   ATOM6_CH1_IRQ   :1;   // [17] ATOM6 channel 1 shared interrupt
      bitfield32_t   ATOM6_CH2_IRQ   :1;   // [18] ATOM6 channel 2 shared interrupt
      bitfield32_t   ATOM6_CH3_IRQ   :1;   // [19] ATOM6 channel 3 shared interrupt
      bitfield32_t   ATOM6_CH4_IRQ   :1;   // [20] ATOM6 channel 4 shared interrupt
      bitfield32_t   ATOM6_CH5_IRQ   :1;   // [21] ATOM6 channel 5 shared interrupt
      bitfield32_t   ATOM6_CH6_IRQ   :1;   // [22] ATOM6 channel 6 shared interrupt
      bitfield32_t   ATOM6_CH7_IRQ   :1;   // [23] ATOM6 channel 7 shared interrupt
      bitfield32_t   ATOM7_CH0_IRQ   :1;   // [24] ATOM7 channel 0 shared interrupt
      bitfield32_t   ATOM7_CH1_IRQ   :1;   // [25] ATOM7 channel 1 shared interrupt
      bitfield32_t   ATOM7_CH2_IRQ   :1;   // [26] ATOM7 channel 2 shared interrupt
      bitfield32_t   ATOM7_CH3_IRQ   :1;   // [27] ATOM7 channel 3 shared interrupt
      bitfield32_t   ATOM7_CH4_IRQ   :1;   // [28] ATOM7 channel 4 shared interrupt
      bitfield32_t   ATOM7_CH5_IRQ   :1;   // [29] ATOM7 channel 5 shared interrupt
      bitfield32_t   ATOM7_CH6_IRQ   :1;   // [30] ATOM7 channel 6 shared interrupt
      bitfield32_t   ATOM7_CH7_IRQ   :1;   // [31] ATOM7 channel 7 shared interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_10_T;

/* ----------------- ICM_IRQG_11 Definitions -----------------------*/

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   ATOM11_CH7_IRQ   :1;   // [31] ATOM11 channel 7 shared interrupt
      bitfield32_t   ATOM11_CH6_IRQ   :1;   // [30] ATOM11 channel 6 shared interrupt
      bitfield32_t   ATOM11_CH5_IRQ   :1;   // [29] ATOM11 channel 5 shared interrupt
      bitfield32_t   ATOM11_CH4_IRQ   :1;   // [28] ATOM11 channel 4 shared interrupt
      bitfield32_t   ATOM11_CH3_IRQ   :1;   // [27] ATOM11 channel 3 shared interrupt
      bitfield32_t   ATOM11_CH2_IRQ   :1;   // [26] ATOM11 channel 2 shared interrupt
      bitfield32_t   ATOM11_CH1_IRQ   :1;   // [25] ATOM11 channel 1 shared interrupt
      bitfield32_t   ATOM11_CH0_IRQ   :1;   // [24] ATOM11 channel 0 shared interrupt
      bitfield32_t   ATOM10_CH7_IRQ   :1;   // [23] ATOM10 channel 7 shared interrupt
      bitfield32_t   ATOM10_CH6_IRQ   :1;   // [22] ATOM10 channel 6 shared interrupt
      bitfield32_t   ATOM10_CH5_IRQ   :1;   // [21] ATOM10 channel 5 shared interrupt
      bitfield32_t   ATOM10_CH4_IRQ   :1;   // [20] ATOM10 channel 4 shared interrupt
      bitfield32_t   ATOM10_CH3_IRQ   :1;   // [19] ATOM10 channel 3 shared interrupt
      bitfield32_t   ATOM10_CH2_IRQ   :1;   // [18] ATOM10 channel 2 shared interrupt
      bitfield32_t   ATOM10_CH1_IRQ   :1;   // [17] ATOM10 channel 1 shared interrupt
      bitfield32_t   ATOM10_CH0_IRQ   :1;   // [16] ATOM10 channel 0 shared interrupt
      bitfield32_t   ATOM9_CH7_IRQ    :1;   // [15] ATOM9 channel 7 shared interrupt
      bitfield32_t   ATOM9_CH6_IRQ    :1;   // [14] ATOM9 channel 6 shared interrupt
      bitfield32_t   ATOM9_CH5_IRQ    :1;   // [13] ATOM9 channel 5 shared interrupt
      bitfield32_t   ATOM9_CH4_IRQ    :1;   // [12] ATOM9 channel 4 shared interrupt
      bitfield32_t   ATOM9_CH3_IRQ    :1;   // [11] ATOM9 channel 3 shared interrupt
      bitfield32_t   ATOM9_CH2_IRQ    :1;   // [10] ATOM9 channel 2 shared interrupt
      bitfield32_t   ATOM9_CH1_IRQ    :1;   // [9]  ATOM9 channel 1 shared interrupt
      bitfield32_t   ATOM9_CH0_IRQ    :1;   // [8]  ATOM9 channel 0 shared interrupt
      bitfield32_t   ATOM8_CH7_IRQ    :1;   // [7]  ATOM8 channel 7 shared interrupt
      bitfield32_t   ATOM8_CH6_IRQ    :1;   // [6]  ATOM8 channel 6 shared interrupt
      bitfield32_t   ATOM8_CH5_IRQ    :1;   // [5]  ATOM8 channel 5 shared interrupt
      bitfield32_t   ATOM8_CH4_IRQ    :1;   // [4]  ATOM8 channel 4 shared interrupt
      bitfield32_t   ATOM8_CH3_IRQ    :1;   // [3]  ATOM8 channel 3 shared interrupt
      bitfield32_t   ATOM8_CH2_IRQ    :1;   // [2]  ATOM8 channel 2 shared interrupt
      bitfield32_t   ATOM8_CH1_IRQ    :1;   // [1]  ATOM8 channel 1 shared interrupt
      bitfield32_t   ATOM8_CH0_IRQ    :1;   // [0]  ATOM8 channel 0 shared interrupt
#else/* little endian by default */
      bitfield32_t   ATOM8_CH0_IRQ    :1;   // [0]  ATOM8 channel 0 shared interrupt
      bitfield32_t   ATOM8_CH1_IRQ    :1;   // [1]  ATOM8 channel 1 shared interrupt
      bitfield32_t   ATOM8_CH2_IRQ    :1;   // [2]  ATOM8 channel 2 shared interrupt
      bitfield32_t   ATOM8_CH3_IRQ    :1;   // [3]  ATOM8 channel 3 shared interrupt
      bitfield32_t   ATOM8_CH4_IRQ    :1;   // [4]  ATOM8 channel 4 shared interrupt
      bitfield32_t   ATOM8_CH5_IRQ    :1;   // [5]  ATOM8 channel 5 shared interrupt
      bitfield32_t   ATOM8_CH6_IRQ    :1;   // [6]  ATOM8 channel 6 shared interrupt
      bitfield32_t   ATOM8_CH7_IRQ    :1;   // [7]  ATOM8 channel 7 shared interrupt
      bitfield32_t   ATOM9_CH0_IRQ    :1;   // [8]  ATOM9 channel 0 shared interrupt
      bitfield32_t   ATOM9_CH1_IRQ    :1;   // [9]  ATOM9 channel 1 shared interrupt
      bitfield32_t   ATOM9_CH2_IRQ    :1;   // [10] ATOM9 channel 2 shared interrupt
      bitfield32_t   ATOM9_CH3_IRQ    :1;   // [11] ATOM9 channel 3 shared interrupt
      bitfield32_t   ATOM9_CH4_IRQ    :1;   // [12] ATOM9 channel 4 shared interrupt
      bitfield32_t   ATOM9_CH5_IRQ    :1;   // [13] ATOM9 channel 5 shared interrupt
      bitfield32_t   ATOM9_CH6_IRQ    :1;   // [14] ATOM9 channel 6 shared interrupt
      bitfield32_t   ATOM9_CH7_IRQ    :1;   // [15] ATOM9 channel 7 shared interrupt
      bitfield32_t   ATOM10_CH0_IRQ   :1;   // [16] ATOM10 channel 0 shared interrupt
      bitfield32_t   ATOM10_CH1_IRQ   :1;   // [17] ATOM10 channel 1 shared interrupt
      bitfield32_t   ATOM10_CH2_IRQ   :1;   // [18] ATOM10 channel 2 shared interrupt
      bitfield32_t   ATOM10_CH3_IRQ   :1;   // [19] ATOM10 channel 3 shared interrupt
      bitfield32_t   ATOM10_CH4_IRQ   :1;   // [20] ATOM10 channel 4 shared interrupt
      bitfield32_t   ATOM10_CH5_IRQ   :1;   // [21] ATOM10 channel 5 shared interrupt
      bitfield32_t   ATOM10_CH6_IRQ   :1;   // [22] ATOM10 channel 6 shared interrupt
      bitfield32_t   ATOM10_CH7_IRQ   :1;   // [23] ATOM10 channel 7 shared interrupt
      bitfield32_t   ATOM11_CH0_IRQ   :1;   // [24] ATOM11 channel 0 shared interrupt
      bitfield32_t   ATOM11_CH1_IRQ   :1;   // [25] ATOM11 channel 1 shared interrupt
      bitfield32_t   ATOM11_CH2_IRQ   :1;   // [26] ATOM11 channel 2 shared interrupt
      bitfield32_t   ATOM11_CH3_IRQ   :1;   // [27] ATOM11 channel 3 shared interrupt
      bitfield32_t   ATOM11_CH4_IRQ   :1;   // [28] ATOM11 channel 4 shared interrupt
      bitfield32_t   ATOM11_CH5_IRQ   :1;   // [29] ATOM11 channel 5 shared interrupt
      bitfield32_t   ATOM11_CH6_IRQ   :1;   // [30] ATOM11 channel 6 shared interrupt
      bitfield32_t   ATOM11_CH7_IRQ   :1;   // [31] ATOM11 channel 7 shared interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_11_T;

/* ----------------- ICM_IRQG_MEI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :6;   // [31:26] Reserved - read as zero, should be written as zero
      bitfield32_t   DPLL_EIRQ     :1;   // [25] DPLL error interrupt
      bitfield32_t   CMP_EIRQ      :1;   // [24] CMP error interrupt
      bitfield32_t   SPE3_EIRQ     :1;   // [23] SPE3 error interrupt
      bitfield32_t   SPE2_EIRQ     :1;   // [22] SPE2 error interrupt
      bitfield32_t   SPE1_EIRQ     :1;   // [21] SPE1 error interrupt
      bitfield32_t   SPE0_EIRQ     :1;   // [20] SPE0 error interrupt
      bitfield32_t   MCS7_EIRQ     :1;   // [19] MCS7 error interrupt
      bitfield32_t   MCS6_EIRQ     :1;   // [18] MCS6 error interrupt
      bitfield32_t   MCS5_EIRQ     :1;   // [17] MCS5 error interrupt
      bitfield32_t   MCS4_EIRQ     :1;   // [16] MCS4 error interrupt
      bitfield32_t   MCS3_EIRQ     :1;   // [15] MCS3 error interrupt
      bitfield32_t   MCS2_EIRQ     :1;   // [14] MCS2 error interrupt
      bitfield32_t   MCS1_EIRQ     :1;   // [13] MCS1 error interrupt
      bitfield32_t   MCS0_EIRQ     :1;   // [12] MCS0 error interrupt
      bitfield32_t   TIM7_EIRQ     :1;   // [11] TIM7 error interrupt
      bitfield32_t   TIM6_EIRQ     :1;   // [10] TIM6 error interrupt
      bitfield32_t   TIM5_EIRQ     :1;   // [9]  TIM5 error interrupt
      bitfield32_t   TIM4_EIRQ     :1;   // [8]  TIM4 error interrupt
      bitfield32_t   TIM3_EIRQ     :1;   // [7]  TIM3 error interrupt
      bitfield32_t   TIM2_EIRQ     :1;   // [6]  TIM2 error interrupt
      bitfield32_t   TIM1_EIRQ     :1;   // [5]  TIM1 error interrupt
      bitfield32_t   TIM0_EIRQ     :1;   // [4]  TIM0 error interrupt
      bitfield32_t   FIFO1_EIRQ    :1;   // [3]  FIFO1 error interrupt
      bitfield32_t   FIFO0_EIRQ    :1;   // [2]  FIFO0 error interrupt
      bitfield32_t   BRC_EIRQ      :1;   // [1]  BRC error interrupt
      bitfield32_t   AEI_EIRQ      :1;   // [0]  AEI Error interrupt request
#else/* little endian by default */
      bitfield32_t   AEI_EIRQ      :1;   // [0]  AEI Error interrupt request
      bitfield32_t   BRC_EIRQ      :1;   // [1]  BRC error interrupt
      bitfield32_t   FIFO0_EIRQ    :1;   // [2]  FIFO0 error interrupt
      bitfield32_t   FIFO1_EIRQ    :1;   // [3]  FIFO1 error interrupt
      bitfield32_t   TIM0_EIRQ     :1;   // [4]  TIM0 error interrupt
      bitfield32_t   TIM1_EIRQ     :1;   // [5]  TIM1 error interrupt
      bitfield32_t   TIM2_EIRQ     :1;   // [6]  TIM2 error interrupt
      bitfield32_t   TIM3_EIRQ     :1;   // [7]  TIM3 error interrupt
      bitfield32_t   TIM4_EIRQ     :1;   // [8]  TIM4 error interrupt
      bitfield32_t   TIM5_EIRQ     :1;   // [9]  TIM5 error interrupt
      bitfield32_t   TIM6_EIRQ     :1;   // [10] TIM6 error interrupt
      bitfield32_t   TIM7_EIRQ     :1;   // [11] TIM7 error interrupt
      bitfield32_t   MCS0_EIRQ     :1;   // [12] MCS0 error interrupt
      bitfield32_t   MCS1_EIRQ     :1;   // [13] MCS1 error interrupt
      bitfield32_t   MCS2_EIRQ     :1;   // [14] MCS2 error interrupt
      bitfield32_t   MCS3_EIRQ     :1;   // [15] MCS3 error interrupt
      bitfield32_t   MCS4_EIRQ     :1;   // [16] MCS4 error interrupt
      bitfield32_t   MCS5_EIRQ     :1;   // [17] MCS5 error interrupt
      bitfield32_t   MCS6_EIRQ     :1;   // [18] MCS6 error interrupt
      bitfield32_t   MCS7_EIRQ     :1;   // [19] MCS7 error interrupt
      bitfield32_t   SPE0_EIRQ     :1;   // [20] SPE0 error interrupt
      bitfield32_t   SPE1_EIRQ     :1;   // [21] SPE1 error interrupt
      bitfield32_t   SPE2_EIRQ     :1;   // [22] SPE2 error interrupt
      bitfield32_t   SPE3_EIRQ     :1;   // [23] SPE3 error interrupt
      bitfield32_t   CMP_EIRQ      :1;   // [24] CMP error interrupt
      bitfield32_t   DPLL_EIRQ     :1;   // [25] DPLL error interrupt
      bitfield32_t   Reserved      :6;   // [31:26] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_MEI_T;

/* This macro is used to check the status of MCS ERROR interrupt in GTM_ICM_IRQG_MEI_T */
/* This macro need to be updated for any change in this register bits              */
#define	GTM_MCS0_MCS7_ERR_MASK 0x7F800

/* ----------------- ICM_IRQG_CEI0 Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved         :8;   // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   FIFO2_CH7_EIRQ   :1;   // [23] FIFO2 channel 7 error interrupt
      bitfield32_t   FIFO2_CH6_EIRQ   :1;   // [22] FIFO2 channel 6 error interrupt
      bitfield32_t   FIFO2_CH5_EIRQ   :1;   // [21] FIFO2 channel 5 error interrupt
      bitfield32_t   FIFO2_CH4_EIRQ   :1;   // [20] FIFO2 channel 4 error interrupt
      bitfield32_t   FIFO2_CH3_EIRQ   :1;   // [19] FIFO2 channel 3 error interrupt
      bitfield32_t   FIFO2_CH2_EIRQ   :1;   // [18] FIFO2 channel 2 error interrupt
      bitfield32_t   FIFO2_CH1_EIRQ   :1;   // [17] FIFO2 channel 1 error interrupt
	  bitfield32_t   FIFO2_CH0_EIRQ   :1;   // [16] FIFO2 channel 0 error interrupt
      bitfield32_t   FIFO1_CH7_EIRQ   :1;   // [15] FIFO1 channel 7 error interrupt
      bitfield32_t   FIFO1_CH6_EIRQ   :1;   // [14] FIFO1 channel 6 error interrupt
      bitfield32_t   FIFO1_CH5_EIRQ   :1;   // [13] FIFO1 channel 5 error interrupt
      bitfield32_t   FIFO1_CH4_EIRQ   :1;   // [12] FIFO1 channel 4 error interrupt
      bitfield32_t   FIFO1_CH3_EIRQ   :1;   // [11] FIFO1 channel 3 error interrupt
      bitfield32_t   FIFO1_CH2_EIRQ   :1;   // [10] FIFO1 channel 2 error interrupt
      bitfield32_t   FIFO1_CH1_EIRQ   :1;   // [9]  FIFO1 channel 1 error interrupt
	  bitfield32_t   FIFO1_CH0_EIRQ   :1;   // [8]  FIFO1 channel 0 error interrupt
      bitfield32_t   FIFO0_CH7_EIRQ   :1;   // [7]  FIFO0 channel 7 error interrupt
      bitfield32_t   FIFO0_CH6_EIRQ   :1;   // [6]  FIFO0 channel 6 error interrupt
      bitfield32_t   FIFO0_CH5_EIRQ   :1;   // [5]  FIFO0 channel 5 error interrupt
      bitfield32_t   FIFO0_CH4_EIRQ   :1;   // [4]  FIFO0 channel 4 error interrupt
      bitfield32_t   FIFO0_CH3_EIRQ   :1;   // [3]  FIFO0 channel 3 error interrupt
      bitfield32_t   FIFO0_CH2_EIRQ   :1;   // [2]  FIFO0 channel 2 error interrupt
      bitfield32_t   FIFO0_CH1_EIRQ   :1;   // [1]  FIFO0 channel 1 error interrupt
      bitfield32_t   FIFO0_CH0_EIRQ   :1;   // [0]  FIFO0 channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   FIFO0_CH0_EIRQ   :1;   // [0]  FIFO0 channel 0 error interrupt
      bitfield32_t   FIFO0_CH1_EIRQ   :1;   // [1]  FIFO0 channel 1 error interrupt
      bitfield32_t   FIFO0_CH2_EIRQ   :1;   // [2]  FIFO0 channel 2 error interrupt
      bitfield32_t   FIFO0_CH3_EIRQ   :1;   // [3]  FIFO0 channel 3 error interrupt
      bitfield32_t   FIFO0_CH4_EIRQ   :1;   // [4]  FIFO0 channel 4 error interrupt
      bitfield32_t   FIFO0_CH5_EIRQ   :1;   // [5]  FIFO0 channel 5 error interrupt
      bitfield32_t   FIFO0_CH6_EIRQ   :1;   // [6]  FIFO0 channel 6 error interrupt
      bitfield32_t   FIFO0_CH7_EIRQ   :1;   // [7]  FIFO0 channel 7 error interrupt
	  bitfield32_t   FIFO1_CH0_EIRQ   :1;   // [8]  FIFO1 channel 0 error interrupt
      bitfield32_t   FIFO1_CH1_EIRQ   :1;   // [9]  FIFO1 channel 1 error interrupt
      bitfield32_t   FIFO1_CH2_EIRQ   :1;   // [10] FIFO1 channel 2 error interrupt
      bitfield32_t   FIFO1_CH3_EIRQ   :1;   // [11] FIFO1 channel 3 error interrupt
      bitfield32_t   FIFO1_CH4_EIRQ   :1;   // [12] FIFO1 channel 4 error interrupt
      bitfield32_t   FIFO1_CH5_EIRQ   :1;   // [13] FIFO1 channel 5 error interrupt
      bitfield32_t   FIFO1_CH6_EIRQ   :1;   // [14] FIFO1 channel 6 error interrupt
      bitfield32_t   FIFO1_CH7_EIRQ   :1;   // [15] FIFO1 channel 7 error interrupt
	  bitfield32_t   FIFO2_CH0_EIRQ   :1;   // [16] FIFO2 channel 0 error interrupt
      bitfield32_t   FIFO2_CH1_EIRQ   :1;   // [17] FIFO2 channel 1 error interrupt
      bitfield32_t   FIFO2_CH2_EIRQ   :1;   // [18] FIFO2 channel 2 error interrupt
      bitfield32_t   FIFO2_CH3_EIRQ   :1;   // [19] FIFO2 channel 3 error interrupt
      bitfield32_t   FIFO2_CH4_EIRQ   :1;   // [20] FIFO2 channel 4 error interrupt
      bitfield32_t   FIFO2_CH5_EIRQ   :1;   // [21] FIFO2 channel 5 error interrupt
      bitfield32_t   FIFO2_CH6_EIRQ   :1;   // [22] FIFO2 channel 6 error interrupt
      bitfield32_t   FIFO2_CH7_EIRQ   :1;   // [23] FIFO2 channel 7 error interrupt
      bitfield32_t   Reserved         :8;   // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_CEI0_T;

/* This macro is used to check the status of FIFO ch ERROR interrupt in GTM_ICM_IRQG_CEI0_T */
/* This macro need to be updated for any change in this register bits                       */
#define		ICM_CE10_BITS	24
/* ----------------- ICM_IRQG_CEI1 Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TIM3_CH7_EIRQ   :1;   // [31] TIM3 channel 7 error interrupt
      bitfield32_t   TIM3_CH6_EIRQ   :1;   // [30] TIM3 channel 6 error interrupt
      bitfield32_t   TIM3_CH5_EIRQ   :1;   // [29] TIM3 channel 5 error interrupt
      bitfield32_t   TIM3_CH4_EIRQ   :1;   // [28] TIM3 channel 4 error interrupt
      bitfield32_t   TIM3_CH3_EIRQ   :1;   // [27] TIM3 channel 3 error interrupt
      bitfield32_t   TIM3_CH2_EIRQ   :1;   // [26] TIM3 channel 2 error interrupt
      bitfield32_t   TIM3_CH1_EIRQ   :1;   // [25] TIM3 channel 1 error interrupt
      bitfield32_t   TIM3_CH0_EIRQ   :1;   // [24] TIM3 channel 0 error interrupt
      bitfield32_t   TIM2_CH7_EIRQ   :1;   // [23] TIM2 channel 7 error interrupt
      bitfield32_t   TIM2_CH6_EIRQ   :1;   // [22] TIM2 channel 6 error interrupt
      bitfield32_t   TIM2_CH5_EIRQ   :1;   // [21] TIM2 channel 5 error interrupt
      bitfield32_t   TIM2_CH4_EIRQ   :1;   // [20] TIM2 channel 4 error interrupt
      bitfield32_t   TIM2_CH3_EIRQ   :1;   // [19] TIM2 channel 3 error interrupt
      bitfield32_t   TIM2_CH2_EIRQ   :1;   // [18] TIM2 channel 2 error interrupt
      bitfield32_t   TIM2_CH1_EIRQ   :1;   // [17] TIM2 channel 1 error interrupt
      bitfield32_t   TIM2_CH0_EIRQ   :1;   // [16] TIM2 channel 0 error interrupt
      bitfield32_t   TIM1_CH7_EIRQ   :1;   // [15] TIM1 channel 7 error interrupt
      bitfield32_t   TIM1_CH6_EIRQ   :1;   // [14] TIM1 channel 6 error interrupt
      bitfield32_t   TIM1_CH5_EIRQ   :1;   // [13] TIM1 channel 5 error interrupt
      bitfield32_t   TIM1_CH4_EIRQ   :1;   // [12] TIM1 channel 4 error interrupt
      bitfield32_t   TIM1_CH3_EIRQ   :1;   // [11] TIM1 channel 3 error interrupt
      bitfield32_t   TIM1_CH2_EIRQ   :1;   // [10] TIM1 channel 2 error interrupt
      bitfield32_t   TIM1_CH1_EIRQ   :1;   // [9]  TIM1 channel 1 error interrupt
      bitfield32_t   TIM1_CH0_EIRQ   :1;   // [8]  TIM1 channel 0 error interrupt
      bitfield32_t   TIM0_CH7_EIRQ   :1;   // [7]  TIM0 channel 7 error interrupt
      bitfield32_t   TIM0_CH6_EIRQ   :1;   // [6]  TIM0 channel 6 error interrupt
      bitfield32_t   TIM0_CH5_EIRQ   :1;   // [5]  TIM0 channel 5 error interrupt
      bitfield32_t   TIM0_CH4_EIRQ   :1;   // [4]  TIM0 channel 4 error interrupt
      bitfield32_t   TIM0_CH3_EIRQ   :1;   // [3]  TIM0 channel 3 error interrupt
      bitfield32_t   TIM0_CH2_EIRQ   :1;   // [2]  TIM0 channel 2 error interrupt
      bitfield32_t   TIM0_CH1_EIRQ   :1;   // [1]  TIM0 channel 1 error interrupt
      bitfield32_t   TIM0_CH0_EIRQ   :1;   // [0]  TIM0 channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   TIM0_CH0_EIRQ   :1;   // [0]  TIM0 channel 0 error interrupt
      bitfield32_t   TIM0_CH1_EIRQ   :1;   // [1]  TIM0 channel 1 error interrupt
      bitfield32_t   TIM0_CH2_EIRQ   :1;   // [2]  TIM0 channel 2 error interrupt
      bitfield32_t   TIM0_CH3_EIRQ   :1;   // [3]  TIM0 channel 3 error interrupt
      bitfield32_t   TIM0_CH4_EIRQ   :1;   // [4]  TIM0 channel 4 error interrupt
      bitfield32_t   TIM0_CH5_EIRQ   :1;   // [5]  TIM0 channel 5 error interrupt
      bitfield32_t   TIM0_CH6_EIRQ   :1;   // [6]  TIM0 channel 6 error interrupt
      bitfield32_t   TIM0_CH7_EIRQ   :1;   // [7]  TIM0 channel 7 error interrupt
      bitfield32_t   TIM1_CH0_EIRQ   :1;   // [8]  TIM1 channel 0 error interrupt
      bitfield32_t   TIM1_CH1_EIRQ   :1;   // [9]  TIM1 channel 1 error interrupt
      bitfield32_t   TIM1_CH2_EIRQ   :1;   // [10] TIM1 channel 2 error interrupt
      bitfield32_t   TIM1_CH3_EIRQ   :1;   // [11] TIM1 channel 3 error interrupt
      bitfield32_t   TIM1_CH4_EIRQ   :1;   // [12] TIM1 channel 4 error interrupt
      bitfield32_t   TIM1_CH5_EIRQ   :1;   // [13] TIM1 channel 5 error interrupt
      bitfield32_t   TIM1_CH6_EIRQ   :1;   // [14] TIM1 channel 6 error interrupt
      bitfield32_t   TIM1_CH7_EIRQ   :1;   // [15] TIM1 channel 7 error interrupt
      bitfield32_t   TIM2_CH0_EIRQ   :1;   // [16] TIM2 channel 0 error interrupt
      bitfield32_t   TIM2_CH1_EIRQ   :1;   // [17] TIM2 channel 1 error interrupt
      bitfield32_t   TIM2_CH2_EIRQ   :1;   // [18] TIM2 channel 2 error interrupt
      bitfield32_t   TIM2_CH3_EIRQ   :1;   // [19] TIM2 channel 3 error interrupt
      bitfield32_t   TIM2_CH4_EIRQ   :1;   // [20] TIM2 channel 4 error interrupt
      bitfield32_t   TIM2_CH5_EIRQ   :1;   // [21] TIM2 channel 5 error interrupt
      bitfield32_t   TIM2_CH6_EIRQ   :1;   // [22] TIM2 channel 6 error interrupt
      bitfield32_t   TIM2_CH7_EIRQ   :1;   // [23] TIM2 channel 7 error interrupt
      bitfield32_t   TIM3_CH0_EIRQ   :1;   // [24] TIM3 channel 0 error interrupt
      bitfield32_t   TIM3_CH1_EIRQ   :1;   // [25] TIM3 channel 1 error interrupt
      bitfield32_t   TIM3_CH2_EIRQ   :1;   // [26] TIM3 channel 2 error interrupt
      bitfield32_t   TIM3_CH3_EIRQ   :1;   // [27] TIM3 channel 3 error interrupt
      bitfield32_t   TIM3_CH4_EIRQ   :1;   // [28] TIM3 channel 4 error interrupt
      bitfield32_t   TIM3_CH5_EIRQ   :1;   // [29] TIM3 channel 5 error interrupt
      bitfield32_t   TIM3_CH6_EIRQ   :1;   // [30] TIM3 channel 6 error interrupt
      bitfield32_t   TIM3_CH7_EIRQ   :1;   // [31] TIM3 channel 7 error interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_CEI1_T;

/* ----------------- ICM_IRQG_CEI2 Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TIM7_CH7_EIRQ   :1;   // [31] TIM7 channel 7 error interrupt
      bitfield32_t   TIM7_CH6_EIRQ   :1;   // [30] TIM7 channel 6 error interrupt
      bitfield32_t   TIM7_CH5_EIRQ   :1;   // [29] TIM7 channel 5 error interrupt
      bitfield32_t   TIM7_CH4_EIRQ   :1;   // [28] TIM7 channel 4 error interrupt
      bitfield32_t   TIM7_CH3_EIRQ   :1;   // [27] TIM7 channel 3 error interrupt
      bitfield32_t   TIM7_CH2_EIRQ   :1;   // [26] TIM7 channel 2 error interrupt
      bitfield32_t   TIM7_CH1_EIRQ   :1;   // [25] TIM7 channel 1 error interrupt
	  bitfield32_t   TIM7_CH0_EIRQ   :1;   // [24] TIM7 channel 0 error interrupt
      bitfield32_t   TIM6_CH7_EIRQ   :1;   // [23] TIM6 channel 7 error interrupt
      bitfield32_t   TIM6_CH6_EIRQ   :1;   // [22] TIM6 channel 6 error interrupt
      bitfield32_t   TIM6_CH5_EIRQ   :1;   // [21] TIM6 channel 5 error interrupt
      bitfield32_t   TIM6_CH4_EIRQ   :1;   // [20] TIM6 channel 4 error interrupt
      bitfield32_t   TIM6_CH3_EIRQ   :1;   // [19] TIM6 channel 3 error interrupt
      bitfield32_t   TIM6_CH2_EIRQ   :1;   // [18] TIM6 channel 2 error interrupt
      bitfield32_t   TIM6_CH1_EIRQ   :1;   // [17] TIM6 channel 1 error interrupt
	  bitfield32_t   TIM6_CH0_EIRQ   :1;   // [16] TIM6 channel 0 error interrupt
      bitfield32_t   TIM5_CH7_EIRQ   :1;   // [15] TIM5 channel 7 error interrupt
      bitfield32_t   TIM5_CH6_EIRQ   :1;   // [14] TIM5 channel 6 error interrupt
      bitfield32_t   TIM5_CH5_EIRQ   :1;   // [13] TIM5 channel 5 error interrupt
      bitfield32_t   TIM5_CH4_EIRQ   :1;   // [12] TIM5 channel 4 error interrupt
      bitfield32_t   TIM5_CH3_EIRQ   :1;   // [11] TIM5 channel 3 error interrupt
      bitfield32_t   TIM5_CH2_EIRQ   :1;   // [10] TIM5 channel 2 error interrupt
      bitfield32_t   TIM5_CH1_EIRQ   :1;   // [9]  TIM5 channel 1 error interrupt
	  bitfield32_t   TIM5_CH0_EIRQ   :1;   // [8]  TIM5 channel 0 error interrupt
      bitfield32_t   TIM4_CH7_EIRQ   :1;   // [7]  TIM4 channel 7 error interrupt
      bitfield32_t   TIM4_CH6_EIRQ   :1;   // [6]  TIM4 channel 6 error interrupt
      bitfield32_t   TIM4_CH5_EIRQ   :1;   // [5]  TIM4 channel 5 error interrupt
      bitfield32_t   TIM4_CH4_EIRQ   :1;   // [4]  TIM4 channel 4 error interrupt
      bitfield32_t   TIM4_CH3_EIRQ   :1;   // [3]  TIM4 channel 3 error interrupt
      bitfield32_t   TIM4_CH2_EIRQ   :1;   // [2]  TIM4 channel 2 error interrupt
      bitfield32_t   TIM4_CH1_EIRQ   :1;   // [1]  TIM4 channel 1 error interrupt
      bitfield32_t   TIM4_CH0_EIRQ   :1;   // [0]  TIM4 channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   TIM4_CH0_EIRQ   :1;   // [0]  TIM4 channel 0 error interrupt
      bitfield32_t   TIM4_CH1_EIRQ   :1;   // [1]  TIM4 channel 1 error interrupt
      bitfield32_t   TIM4_CH2_EIRQ   :1;   // [2]  TIM4 channel 2 error interrupt
      bitfield32_t   TIM4_CH3_EIRQ   :1;   // [3]  TIM4 channel 3 error interrupt
      bitfield32_t   TIM4_CH4_EIRQ   :1;   // [4]  TIM4 channel 4 error interrupt
      bitfield32_t   TIM4_CH5_EIRQ   :1;   // [5]  TIM4 channel 5 error interrupt
      bitfield32_t   TIM4_CH6_EIRQ   :1;   // [6]  TIM4 channel 6 error interrupt
      bitfield32_t   TIM4_CH7_EIRQ   :1;   // [7]  TIM4 channel 7 error interrupt
	  bitfield32_t   TIM5_CH0_EIRQ   :1;   // [8]  TIM5 channel 0 error interrupt
      bitfield32_t   TIM5_CH1_EIRQ   :1;   // [9]  TIM5 channel 1 error interrupt
      bitfield32_t   TIM5_CH2_EIRQ   :1;   // [10] TIM5 channel 2 error interrupt
      bitfield32_t   TIM5_CH3_EIRQ   :1;   // [11] TIM5 channel 3 error interrupt
      bitfield32_t   TIM5_CH4_EIRQ   :1;   // [12] TIM5 channel 4 error interrupt
      bitfield32_t   TIM5_CH5_EIRQ   :1;   // [13] TIM5 channel 5 error interrupt
      bitfield32_t   TIM5_CH6_EIRQ   :1;   // [14] TIM5 channel 6 error interrupt
      bitfield32_t   TIM5_CH7_EIRQ   :1;   // [15] TIM5 channel 7 error interrupt
	  bitfield32_t   TIM6_CH0_EIRQ   :1;   // [16] TIM6 channel 0 error interrupt
      bitfield32_t   TIM6_CH1_EIRQ   :1;   // [17] TIM6 channel 1 error interrupt
      bitfield32_t   TIM6_CH2_EIRQ   :1;   // [18] TIM6 channel 2 error interrupt
      bitfield32_t   TIM6_CH3_EIRQ   :1;   // [19] TIM6 channel 3 error interrupt
      bitfield32_t   TIM6_CH4_EIRQ   :1;   // [20] TIM6 channel 4 error interrupt
      bitfield32_t   TIM6_CH5_EIRQ   :1;   // [21] TIM6 channel 5 error interrupt
      bitfield32_t   TIM6_CH6_EIRQ   :1;   // [22] TIM6 channel 6 error interrupt
      bitfield32_t   TIM6_CH7_EIRQ   :1;   // [23] TIM6 channel 7 error interrupt
	  bitfield32_t   TIM7_CH0_EIRQ   :1;   // [24] TIM7 channel 0 error interrupt
      bitfield32_t   TIM7_CH1_EIRQ   :1;   // [25] TIM7 channel 1 error interrupt
      bitfield32_t   TIM7_CH2_EIRQ   :1;   // [26] TIM7 channel 2 error interrupt
      bitfield32_t   TIM7_CH3_EIRQ   :1;   // [27] TIM7 channel 3 error interrupt
      bitfield32_t   TIM7_CH4_EIRQ   :1;   // [28] TIM7 channel 4 error interrupt
      bitfield32_t   TIM7_CH5_EIRQ   :1;   // [29] TIM7 channel 5 error interrupt
      bitfield32_t   TIM7_CH6_EIRQ   :1;   // [30] TIM7 channel 6 error interrupt
      bitfield32_t   TIM7_CH7_EIRQ   :1;   // [31] TIM7 channel 7 error interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_CEI2_T;

/* ----------------- ICM_IRQG_CEI3 Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   MCS3_CH7_EIRQ   :1;   // [31] MCS3 channel 7 error interrupt
      bitfield32_t   MCS3_CH6_EIRQ   :1;   // [30] MCS3 channel 6 error interrupt
      bitfield32_t   MCS3_CH5_EIRQ   :1;   // [29] MCS3 channel 5 error interrupt
      bitfield32_t   MCS3_CH4_EIRQ   :1;   // [28] MCS3 channel 4 error interrupt
      bitfield32_t   MCS3_CH3_EIRQ   :1;   // [27] MCS3 channel 3 error interrupt
      bitfield32_t   MCS3_CH2_EIRQ   :1;   // [26] MCS3 channel 2 error interrupt
      bitfield32_t   MCS3_CH1_EIRQ   :1;   // [25] MCS3 channel 1 error interrupt
      bitfield32_t   MCS3_CH0_EIRQ   :1;   // [24] MCS3 channel 0 error interrupt
      bitfield32_t   MCS2_CH7_EIRQ   :1;   // [23] MCS2 channel 7 error interrupt
      bitfield32_t   MCS2_CH6_EIRQ   :1;   // [22] MCS2 channel 6 error interrupt
      bitfield32_t   MCS2_CH5_EIRQ   :1;   // [21] MCS2 channel 5 error interrupt
      bitfield32_t   MCS2_CH4_EIRQ   :1;   // [20] MCS2 channel 4 error interrupt
      bitfield32_t   MCS2_CH3_EIRQ   :1;   // [19] MCS2 channel 3 error interrupt
      bitfield32_t   MCS2_CH2_EIRQ   :1;   // [18] MCS2 channel 2 error interrupt
      bitfield32_t   MCS2_CH1_EIRQ   :1;   // [17] MCS2 channel 1 error interrupt
      bitfield32_t   MCS2_CH0_EIRQ   :1;   // [16] MCS2 channel 0 error interrupt
      bitfield32_t   MCS1_CH7_EIRQ   :1;   // [15] MCS1 channel 7 error interrupt
      bitfield32_t   MCS1_CH6_EIRQ   :1;   // [14] MCS1 channel 6 error interrupt
      bitfield32_t   MCS1_CH5_EIRQ   :1;   // [13] MCS1 channel 5 error interrupt
      bitfield32_t   MCS1_CH4_EIRQ   :1;   // [12] MCS1 channel 4 error interrupt
      bitfield32_t   MCS1_CH3_EIRQ   :1;   // [11] MCS1 channel 3 error interrupt
      bitfield32_t   MCS1_CH2_EIRQ   :1;   // [10] MCS1 channel 2 error interrupt
      bitfield32_t   MCS1_CH1_EIRQ   :1;   // [9]  MCS1 channel 1 error interrupt
      bitfield32_t   MCS1_CH0_EIRQ   :1;   // [8]  MCS1 channel 0 error interrupt
      bitfield32_t   MCS0_CH7_EIRQ   :1;   // [7]  MCS0 channel 7 error interrupt
      bitfield32_t   MCS0_CH6_EIRQ   :1;   // [6]  MCS0 channel 6 error interrupt
      bitfield32_t   MCS0_CH5_EIRQ   :1;   // [5]  MCS0 channel 5 error interrupt
      bitfield32_t   MCS0_CH4_EIRQ   :1;   // [4]  MCS0 channel 4 error interrupt
      bitfield32_t   MCS0_CH3_EIRQ   :1;   // [3]  MCS0 channel 3 error interrupt
      bitfield32_t   MCS0_CH2_EIRQ   :1;   // [2]  MCS0 channel 2 error interrupt
      bitfield32_t   MCS0_CH1_EIRQ   :1;   // [1]  MCS0 channel 1 error interrupt
      bitfield32_t   MCS0_CH0_EIRQ   :1;   // [0]  MCS0 channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   MCS0_CH0_EIRQ   :1;   // [0]  MCS0 channel 0 error interrupt
      bitfield32_t   MCS0_CH1_EIRQ   :1;   // [1]  MCS0 channel 1 error interrupt
      bitfield32_t   MCS0_CH2_EIRQ   :1;   // [2]  MCS0 channel 2 error interrupt
      bitfield32_t   MCS0_CH3_EIRQ   :1;   // [3]  MCS0 channel 3 error interrupt
      bitfield32_t   MCS0_CH4_EIRQ   :1;   // [4]  MCS0 channel 4 error interrupt
      bitfield32_t   MCS0_CH5_EIRQ   :1;   // [5]  MCS0 channel 5 error interrupt
      bitfield32_t   MCS0_CH6_EIRQ   :1;   // [6]  MCS0 channel 6 error interrupt
      bitfield32_t   MCS0_CH7_EIRQ   :1;   // [7]  MCS0 channel 7 error interrupt
      bitfield32_t   MCS1_CH0_EIRQ   :1;   // [8]  MCS1 channel 0 error interrupt
      bitfield32_t   MCS1_CH1_EIRQ   :1;   // [9]  MCS1 channel 1 error interrupt
      bitfield32_t   MCS1_CH2_EIRQ   :1;   // [10] MCS1 channel 2 error interrupt
      bitfield32_t   MCS1_CH3_EIRQ   :1;   // [11] MCS1 channel 3 error interrupt
      bitfield32_t   MCS1_CH4_EIRQ   :1;   // [12] MCS1 channel 4 error interrupt
      bitfield32_t   MCS1_CH5_EIRQ   :1;   // [13] MCS1 channel 5 error interrupt
      bitfield32_t   MCS1_CH6_EIRQ   :1;   // [14] MCS1 channel 6 error interrupt
      bitfield32_t   MCS1_CH7_EIRQ   :1;   // [15] MCS1 channel 7 error interrupt
      bitfield32_t   MCS2_CH0_EIRQ   :1;   // [16] MCS2 channel 0 error interrupt
      bitfield32_t   MCS2_CH1_EIRQ   :1;   // [17] MCS2 channel 1 error interrupt
      bitfield32_t   MCS2_CH2_EIRQ   :1;   // [18] MCS2 channel 2 error interrupt
      bitfield32_t   MCS2_CH3_EIRQ   :1;   // [19] MCS2 channel 3 error interrupt
      bitfield32_t   MCS2_CH4_EIRQ   :1;   // [20] MCS2 channel 4 error interrupt
      bitfield32_t   MCS2_CH5_EIRQ   :1;   // [21] MCS2 channel 5 error interrupt
      bitfield32_t   MCS2_CH6_EIRQ   :1;   // [22] MCS2 channel 6 error interrupt
      bitfield32_t   MCS2_CH7_EIRQ   :1;   // [23] MCS2 channel 7 error interrupt
      bitfield32_t   MCS3_CH0_EIRQ   :1;   // [24] MCS3 channel 0 error interrupt
      bitfield32_t   MCS3_CH1_EIRQ   :1;   // [25] MCS3 channel 1 error interrupt
      bitfield32_t   MCS3_CH2_EIRQ   :1;   // [26] MCS3 channel 2 error interrupt
      bitfield32_t   MCS3_CH3_EIRQ   :1;   // [27] MCS3 channel 3 error interrupt
      bitfield32_t   MCS3_CH4_EIRQ   :1;   // [28] MCS3 channel 4 error interrupt
      bitfield32_t   MCS3_CH5_EIRQ   :1;   // [29] MCS3 channel 5 error interrupt
      bitfield32_t   MCS3_CH6_EIRQ   :1;   // [30] MCS3 channel 6 error interrupt
      bitfield32_t   MCS3_CH7_EIRQ   :1;   // [31] MCS3 channel 7 error interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_CEI3_T;

/* ----------------- ICM_IRQG_CEI4 Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   MCS7_CH7_EIRQ   :1;   // [31] MCS7 channel 7 error interrupt
      bitfield32_t   MCS7_CH6_EIRQ   :1;   // [30] MCS7 channel 6 error interrupt
      bitfield32_t   MCS7_CH5_EIRQ   :1;   // [29] MCS7 channel 5 error interrupt
      bitfield32_t   MCS7_CH4_EIRQ   :1;   // [28] MCS7 channel 4 error interrupt
      bitfield32_t   MCS7_CH3_EIRQ   :1;   // [27] MCS7 channel 3 error interrupt
      bitfield32_t   MCS7_CH2_EIRQ   :1;   // [26] MCS7 channel 2 error interrupt
      bitfield32_t   MCS7_CH1_EIRQ   :1;   // [25] MCS7 channel 1 error interrupt
      bitfield32_t   MCS7_CH0_EIRQ   :1;   // [24] MCS7 channel 0 error interrupt
      bitfield32_t   MCS6_CH7_EIRQ   :1;   // [23] MCS6 channel 7 error interrupt
      bitfield32_t   MCS6_CH6_EIRQ   :1;   // [22] MCS6 channel 6 error interrupt
      bitfield32_t   MCS6_CH5_EIRQ   :1;   // [21] MCS6 channel 5 error interrupt
      bitfield32_t   MCS6_CH4_EIRQ   :1;   // [20] MCS6 channel 4 error interrupt
      bitfield32_t   MCS6_CH3_EIRQ   :1;   // [19] MCS6 channel 3 error interrupt
      bitfield32_t   MCS6_CH2_EIRQ   :1;   // [18] MCS6 channel 2 error interrupt
      bitfield32_t   MCS6_CH1_EIRQ   :1;   // [17] MCS6 channel 1 error interrupt
      bitfield32_t   MCS6_CH0_EIRQ   :1;   // [16] MCS6 channel 0 error interrupt
      bitfield32_t   MCS5_CH7_EIRQ   :1;   // [15] MCS5 channel 7 error interrupt
      bitfield32_t   MCS5_CH6_EIRQ   :1;   // [14] MCS5 channel 6 error interrupt
      bitfield32_t   MCS5_CH5_EIRQ   :1;   // [13] MCS5 channel 5 error interrupt
      bitfield32_t   MCS5_CH4_EIRQ   :1;   // [12] MCS5 channel 4 error interrupt
      bitfield32_t   MCS5_CH3_EIRQ   :1;   // [11] MCS5 channel 3 error interrupt
      bitfield32_t   MCS5_CH2_EIRQ   :1;   // [10] MCS5 channel 2 error interrupt
      bitfield32_t   MCS5_CH1_EIRQ   :1;   // [9]  MCS5 channel 1 error interrupt
      bitfield32_t   MCS5_CH0_EIRQ   :1;   // [8]  MCS5 channel 0 error interrupt
      bitfield32_t   MCS4_CH7_EIRQ   :1;   // [7]  MCS4 channel 7 error interrupt
      bitfield32_t   MCS4_CH6_EIRQ   :1;   // [6]  MCS4 channel 6 error interrupt
      bitfield32_t   MCS4_CH5_EIRQ   :1;   // [5]  MCS4 channel 5 error interrupt
      bitfield32_t   MCS4_CH4_EIRQ   :1;   // [4]  MCS4 channel 4 error interrupt
      bitfield32_t   MCS4_CH3_EIRQ   :1;   // [3]  MCS4 channel 3 error interrupt
      bitfield32_t   MCS4_CH2_EIRQ   :1;   // [2]  MCS4 channel 2 error interrupt
      bitfield32_t   MCS4_CH1_EIRQ   :1;   // [1]  MCS4 channel 1 error interrupt
      bitfield32_t   MCS4_CH0_EIRQ   :1;   // [0]  MCS4 channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   MCS4_CH0_EIRQ   :1;   // [0]  MCS4 channel 0 error interrupt
      bitfield32_t   MCS4_CH1_EIRQ   :1;   // [1]  MCS4 channel 1 error interrupt
      bitfield32_t   MCS4_CH2_EIRQ   :1;   // [2]  MCS4 channel 2 error interrupt
      bitfield32_t   MCS4_CH3_EIRQ   :1;   // [3]  MCS4 channel 3 error interrupt
      bitfield32_t   MCS4_CH4_EIRQ   :1;   // [4]  MCS4 channel 4 error interrupt
      bitfield32_t   MCS4_CH5_EIRQ   :1;   // [5]  MCS4 channel 5 error interrupt
      bitfield32_t   MCS4_CH6_EIRQ   :1;   // [6]  MCS4 channel 6 error interrupt
      bitfield32_t   MCS4_CH7_EIRQ   :1;   // [7]  MCS4 channel 7 error interrupt
      bitfield32_t   MCS5_CH0_EIRQ   :1;   // [8]  MCS5 channel 0 error interrupt
      bitfield32_t   MCS5_CH1_EIRQ   :1;   // [9]  MCS5 channel 1 error interrupt
      bitfield32_t   MCS5_CH2_EIRQ   :1;   // [10] MCS5 channel 2 error interrupt
      bitfield32_t   MCS5_CH3_EIRQ   :1;   // [11] MCS5 channel 3 error interrupt
      bitfield32_t   MCS5_CH4_EIRQ   :1;   // [12] MCS5 channel 4 error interrupt
      bitfield32_t   MCS5_CH5_EIRQ   :1;   // [13] MCS5 channel 5 error interrupt
      bitfield32_t   MCS5_CH6_EIRQ   :1;   // [14] MCS5 channel 6 error interrupt
      bitfield32_t   MCS5_CH7_EIRQ   :1;   // [15] MCS5 channel 7 error interrupt
      bitfield32_t   MCS6_CH0_EIRQ   :1;   // [16] MCS6 channel 0 error interrupt
      bitfield32_t   MCS6_CH1_EIRQ   :1;   // [17] MCS6 channel 1 error interrupt
      bitfield32_t   MCS6_CH2_EIRQ   :1;   // [18] MCS6 channel 2 error interrupt
      bitfield32_t   MCS6_CH3_EIRQ   :1;   // [19] MCS6 channel 3 error interrupt
      bitfield32_t   MCS6_CH4_EIRQ   :1;   // [20] MCS6 channel 4 error interrupt
      bitfield32_t   MCS6_CH5_EIRQ   :1;   // [21] MCS6 channel 5 error interrupt
      bitfield32_t   MCS6_CH6_EIRQ   :1;   // [22] MCS6 channel 6 error interrupt
      bitfield32_t   MCS6_CH7_EIRQ   :1;   // [23] MCS6 channel 7 error interrupt
      bitfield32_t   MCS7_CH0_EIRQ   :1;   // [24] MCS7 channel 0 error interrupt
      bitfield32_t   MCS7_CH1_EIRQ   :1;   // [25] MCS7 channel 1 error interrupt
      bitfield32_t   MCS7_CH2_EIRQ   :1;   // [26] MCS7 channel 2 error interrupt
      bitfield32_t   MCS7_CH3_EIRQ   :1;   // [27] MCS7 channel 3 error interrupt
      bitfield32_t   MCS7_CH4_EIRQ   :1;   // [28] MCS7 channel 4 error interrupt
      bitfield32_t   MCS7_CH5_EIRQ   :1;   // [29] MCS7 channel 5 error interrupt
      bitfield32_t   MCS7_CH6_EIRQ   :1;   // [30] MCS7 channel 6 error interrupt
      bitfield32_t   MCS7_CH7_EIRQ   :1;   // [31] MCS7 channel 7 error interrupt
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_CEI4_T;

/* ----------------- ICM_IRQG_MCS[i]_CI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
      bitfield32_t   MCS_CH7_IRQ   :1;   // [7]  MCS[i] channel 7 interrupt
      bitfield32_t   MCS_CH6_IRQ   :1;   // [6]  MCS[i] channel 6 interrupt
      bitfield32_t   MCS_CH5_IRQ   :1;   // [5]  MCS[i] channel 5 interrupt
      bitfield32_t   MCS_CH4_IRQ   :1;   // [4]  MCS[i] channel 4 interrupt
      bitfield32_t   MCS_CH3_IRQ   :1;   // [3]  MCS[i] channel 3 interrupt
      bitfield32_t   MCS_CH2_IRQ   :1;   // [2]  MCS[i] channel 2 interrupt
      bitfield32_t   MCS_CH1_IRQ   :1;   // [1]  MCS[i] channel 1 interrupt
      bitfield32_t   MCS_CH0_IRQ   :1;   // [0]  MCS[i] channel 0 interrupt
#else/* little endian by default */
      bitfield32_t   MCS_CH0_IRQ   :1;   // [0]  MCS[i] channel 0 interrupt
      bitfield32_t   MCS_CH1_IRQ   :1;   // [1]  MCS[i] channel 1 interrupt
      bitfield32_t   MCS_CH2_IRQ   :1;   // [2]  MCS[i] channel 2 interrupt
      bitfield32_t   MCS_CH3_IRQ   :1;   // [3]  MCS[i] channel 3 interrupt
      bitfield32_t   MCS_CH4_IRQ   :1;   // [4]  MCS[i] channel 4 interrupt
      bitfield32_t   MCS_CH5_IRQ   :1;   // [5]  MCS[i] channel 5 interrupt
      bitfield32_t   MCS_CH6_IRQ   :1;   // [6]  MCS[i] channel 6 interrupt
      bitfield32_t   MCS_CH7_IRQ   :1;   // [7]  MCS[i] channel 7 interrupt
      bitfield32_t   Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_MCS_CI_T;

/* ----------------- ICM_IRQG_MCS[i]_CEI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved       :24;  // [31:8] Reserved - read as zero, should be written as zero
      bitfield32_t   MCS_CH7_EIRQ   :1;   // [7]  MCS[i] channel 7 error interrupt
      bitfield32_t   MCS_CH6_EIRQ   :1;   // [6]  MCS[i] channel 6 error interrupt
      bitfield32_t   MCS_CH5_EIRQ   :1;   // [5]  MCS[i] channel 5 error interrupt
      bitfield32_t   MCS_CH4_EIRQ   :1;   // [4]  MCS[i] channel 4 error interrupt
      bitfield32_t   MCS_CH3_EIRQ   :1;   // [3]  MCS[i] channel 3 error interrupt
      bitfield32_t   MCS_CH2_EIRQ   :1;   // [2]  MCS[i] channel 2 error interrupt
      bitfield32_t   MCS_CH1_EIRQ   :1;   // [1]  MCS[i] channel 1 error interrupt
      bitfield32_t   MCS_CH0_EIRQ   :1;   // [0]  MCS[i] channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   MCS_CH0_EIRQ   :1;   // [0]  MCS[i] channel 0 error interrupt
      bitfield32_t   MCS_CH1_EIRQ   :1;   // [1]  MCS[i] channel 1 error interrupt
      bitfield32_t   MCS_CH2_EIRQ   :1;   // [2]  MCS[i] channel 2 error interrupt
      bitfield32_t   MCS_CH3_EIRQ   :1;   // [3]  MCS[i] channel 3 error interrupt
      bitfield32_t   MCS_CH4_EIRQ   :1;   // [4]  MCS[i] channel 4 error interrupt
      bitfield32_t   MCS_CH5_EIRQ   :1;   // [5]  MCS[i] channel 5 error interrupt
      bitfield32_t   MCS_CH6_EIRQ   :1;   // [6]  MCS[i] channel 6 error interrupt
      bitfield32_t   MCS_CH7_EIRQ   :1;   // [7]  MCS[i] channel 7 error interrupt
      bitfield32_t   Reserved       :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_MCS_CEI_T;

/* ----------------- ICM_IRQG_SPE_CI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved   :26;  // [31:6] Reserved - read as zero, should be written as zero
      bitfield32_t   SPE5_IRQ   :1;   // [5]  SPE channel 5 interrupt
      bitfield32_t   SPE4_IRQ   :1;   // [4]  SPE channel 4 interrupt
      bitfield32_t   SPE3_IRQ   :1;   // [3]  SPE channel 3 interrupt
      bitfield32_t   SPE2_IRQ   :1;   // [2]  SPE channel 2 interrupt
      bitfield32_t   SPE1_IRQ   :1;   // [1]  SPE channel 1 interrupt
      bitfield32_t   SPE0_IRQ   :1;   // [0]  SPE channel 0 interrupt
#else/* little endian by default */
      bitfield32_t   SPE0_IRQ   :1;   // [0]  SPE channel 0 interrupt
      bitfield32_t   SPE1_IRQ   :1;   // [1]  SPE channel 1 interrupt
      bitfield32_t   SPE2_IRQ   :1;   // [2]  SPE channel 2 interrupt
      bitfield32_t   SPE3_IRQ   :1;   // [3]  SPE channel 3 interrupt
      bitfield32_t   SPE4_IRQ   :1;   // [4]  SPE channel 4 interrupt
      bitfield32_t   SPE5_IRQ   :1;   // [5]  SPE channel 5 interrupt
      bitfield32_t   Reserved   :26;  // [31:6] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_SPE_CI_T;

/* ----------------- ICM_IRQG_SPE_CEI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved    :26;  // [31:6] Reserved - read as zero, should be written as zero
      bitfield32_t   SPE5_EIRQ   :1;   // [5]  SPE channel 5 error interrupt
      bitfield32_t   SPE4_EIRQ   :1;   // [4]  SPE channel 4 error interrupt
      bitfield32_t   SPE3_EIRQ   :1;   // [3]  SPE channel 3 error interrupt
      bitfield32_t   SPE2_EIRQ   :1;   // [2]  SPE channel 2 error interrupt
      bitfield32_t   SPE1_EIRQ   :1;   // [1]  SPE channel 1 error interrupt
      bitfield32_t   SPE0_EIRQ   :1;   // [0]  SPE channel 0 error interrupt
#else/* little endian by default */
      bitfield32_t   SPE0_EIRQ   :1;   // [0]  SPE channel 0 error interrupt
      bitfield32_t   SPE1_EIRQ   :1;   // [1]  SPE channel 1 error interrupt
      bitfield32_t   SPE2_EIRQ   :1;   // [2]  SPE channel 2 error interrupt
      bitfield32_t   SPE3_EIRQ   :1;   // [3]  SPE channel 3 error interrupt
      bitfield32_t   SPE4_EIRQ   :1;   // [4]  SPE channel 4 error interrupt
      bitfield32_t   SPE5_EIRQ   :1;   // [5]  SPE channel 5 error interrupt
      bitfield32_t   Reserved    :26;  // [31:6] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_SPE_CEI_T;

/* ----------------- ICM_IRQG_PSM_0_CI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :8;   // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   PSM_M2_CH7_IRQ    :1;   // [23] PSM2 channel 7 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH6_IRQ    :1;   // [22] PSM2 channel 6 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH5_IRQ    :1;   // [21] PSM2 channel 5 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH4_IRQ    :1;   // [20] PSM2 channel 4 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH3_IRQ    :1;   // [19] PSM2 channel 3 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH2_IRQ    :1;   // [18] PSM2 channel 2 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH1_IRQ    :1;   // [17] PSM2 channel 1 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH0_IRQ    :1;   // [16] PSM2 channel 0 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M1_CH7_IRQ    :1;   // [15] PSM1 channel 7 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH6_IRQ    :1;   // [14] PSM1 channel 6 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH5_IRQ    :1;   // [13] PSM1 channel 5 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH4_IRQ    :1;   // [12] PSM1 channel 4 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH3_IRQ    :1;   // [11] PSM1 channel 3 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH2_IRQ    :1;   // [10] PSM1 channel 2 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH1_IRQ    :1;   // [9]  PSM1 channel 1 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH0_IRQ    :1;   // [8]  PSM1 channel 0 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M0_CH7_IRQ    :1;   // [7]  PSM0 channel 7 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH6_IRQ    :1;   // [6]  PSM0 channel 6 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH5_IRQ    :1;   // [5]  PSM0 channel 5 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH4_IRQ    :1;   // [4]  PSM0 channel 4 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH3_IRQ    :1;   // [3]  PSM0 channel 3 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH2_IRQ    :1;   // [2]  PSM0 channel 2 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH1_IRQ    :1;   // [1]  PSM0 channel 1 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH0_IRQ    :1;   // [0]  PSM0 channel 0 shared interrupt (m=4*0+0)
#else/* little endian by default */
      bitfield32_t   PSM_M0_CH0_IRQ    :1;   // [0]  PSM0 channel 0 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH1_IRQ    :1;   // [1]  PSM0 channel 1 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH2_IRQ    :1;   // [2]  PSM0 channel 2 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH3_IRQ    :1;   // [3]  PSM0 channel 3 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH4_IRQ    :1;   // [4]  PSM0 channel 4 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH5_IRQ    :1;   // [5]  PSM0 channel 5 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH6_IRQ    :1;   // [6]  PSM0 channel 6 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH7_IRQ    :1;   // [7]  PSM0 channel 7 shared interrupt (m=4*0+0)
      bitfield32_t   PSM_M1_CH0_IRQ    :1;   // [8]  PSM1 channel 0 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH1_IRQ    :1;   // [9]  PSM1 channel 1 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH2_IRQ    :1;   // [10] PSM1 channel 2 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH3_IRQ    :1;   // [11] PSM1 channel 3 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH4_IRQ    :1;   // [12] PSM1 channel 4 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH5_IRQ    :1;   // [13] PSM1 channel 5 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH6_IRQ    :1;   // [14] PSM1 channel 6 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH7_IRQ    :1;   // [15] PSM1 channel 7 shared interrupt (m=4*0+1)
      bitfield32_t   PSM_M2_CH0_IRQ    :1;   // [16] PSM2 channel 0 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH1_IRQ    :1;   // [17] PSM2 channel 1 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH2_IRQ    :1;   // [18] PSM2 channel 2 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH3_IRQ    :1;   // [19] PSM2 channel 3 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH4_IRQ    :1;   // [20] PSM2 channel 4 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH5_IRQ    :1;   // [21] PSM2 channel 5 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH6_IRQ    :1;   // [22] PSM2 channel 6 shared interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH7_IRQ    :1;   // [23] PSM2 channel 7 shared interrupt (m=4*0+2)
      bitfield32_t   Reserved          :8;   // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_PSM_0_CI_T;

/* ----------------- ICM_IRQG_PSM_0_CEI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved          :8;   // [31:24] Reserved - read as zero, should be written as zero
      bitfield32_t   PSM_M2_CH7_EIRQ   :1;   // [23] PSM2 channel 7 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH6_EIRQ   :1;   // [22] PSM2 channel 6 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH5_EIRQ   :1;   // [21] PSM2 channel 5 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH4_EIRQ   :1;   // [20] PSM2 channel 4 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH3_EIRQ   :1;   // [19] PSM2 channel 3 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH2_EIRQ   :1;   // [18] PSM2 channel 2 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH1_EIRQ   :1;   // [17] PSM2 channel 1 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH0_EIRQ   :1;   // [16] PSM2 channel 0 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M1_CH7_EIRQ   :1;   // [15] PSM1 channel 7 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH6_EIRQ   :1;   // [14] PSM1 channel 6 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH5_EIRQ   :1;   // [13] PSM1 channel 5 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH4_EIRQ   :1;   // [12] PSM1 channel 4 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH3_EIRQ   :1;   // [11] PSM1 channel 3 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH2_EIRQ   :1;   // [10] PSM1 channel 2 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH1_EIRQ   :1;   // [9]  PSM1 channel 1 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH0_EIRQ   :1;   // [8]  PSM1 channel 0 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M0_CH7_EIRQ   :1;   // [7]  PSM0 channel 7 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH6_EIRQ   :1;   // [6]  PSM0 channel 6 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH5_EIRQ   :1;   // [5]  PSM0 channel 5 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH4_EIRQ   :1;   // [4]  PSM0 channel 4 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH3_EIRQ   :1;   // [3]  PSM0 channel 3 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH2_EIRQ   :1;   // [2]  PSM0 channel 2 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH1_EIRQ   :1;   // [1]  PSM0 channel 1 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH0_EIRQ   :1;   // [0]  PSM0 channel 0 error interrupt (m=4*0+0)
#else/* little endian by default */
      bitfield32_t   PSM_M0_CH0_EIRQ   :1;   // [0]  PSM0 channel 0 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH1_EIRQ   :1;   // [1]  PSM0 channel 1 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH2_EIRQ   :1;   // [2]  PSM0 channel 2 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH3_EIRQ   :1;   // [3]  PSM0 channel 3 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH4_EIRQ   :1;   // [4]  PSM0 channel 4 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH5_EIRQ   :1;   // [5]  PSM0 channel 5 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH6_EIRQ   :1;   // [6]  PSM0 channel 6 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M0_CH7_EIRQ   :1;   // [7]  PSM0 channel 7 error interrupt (m=4*0+0)
      bitfield32_t   PSM_M1_CH0_EIRQ   :1;   // [8]  PSM1 channel 0 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH1_EIRQ   :1;   // [9]  PSM1 channel 1 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH2_EIRQ   :1;   // [10] PSM1 channel 2 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH3_EIRQ   :1;   // [11] PSM1 channel 3 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH4_EIRQ   :1;   // [12] PSM1 channel 4 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH5_EIRQ   :1;   // [13] PSM1 channel 5 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH6_EIRQ   :1;   // [14] PSM1 channel 6 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M1_CH7_EIRQ   :1;   // [15] PSM1 channel 7 error interrupt (m=4*0+1)
      bitfield32_t   PSM_M2_CH0_EIRQ   :1;   // [16] PSM2 channel 0 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH1_EIRQ   :1;   // [17] PSM2 channel 1 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH2_EIRQ   :1;   // [18] PSM2 channel 2 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH3_EIRQ   :1;   // [19] PSM2 channel 3 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH4_EIRQ   :1;   // [20] PSM2 channel 4 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH5_EIRQ   :1;   // [21] PSM2 channel 5 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH6_EIRQ   :1;   // [22] PSM2 channel 6 error interrupt (m=4*0+2)
      bitfield32_t   PSM_M2_CH7_EIRQ   :1;   // [23] PSM2 channel 7 error interrupt (m=4*0+2)
      bitfield32_t   Reserved          :8;   // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_PSM_0_CEI_T;

/* ----------------- ICM_IRQG_TOM_[k]_CI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   TOM_M1_CH15_IRQ   :1;   // [31] TOMm channel 15 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH14_IRQ   :1;   // [30] TOMm channel 14 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH13_IRQ   :1;   // [29] TOMm channel 13 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH12_IRQ   :1;   // [28] TOMm channel 12 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH11_IRQ   :1;   // [27] TOMm channel 11 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH10_IRQ   :1;   // [26] TOMm channel 10 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH9_IRQ    :1;   // [25] TOMm channel 9 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH8_IRQ    :1;   // [24] TOMm channel 8 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH7_IRQ    :1;   // [23] TOMm channel 7 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH6_IRQ    :1;   // [22] TOMm channel 6 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH5_IRQ    :1;   // [21] TOMm channel 5 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH4_IRQ    :1;   // [20] TOMm channel 4 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH3_IRQ    :1;   // [19] TOMm channel 3 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH2_IRQ    :1;   // [18] TOMm channel 2 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH1_IRQ    :1;   // [17] TOMm channel 1 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH0_IRQ    :1;   // [16] TOMm channel 0 interrupt (m=2*k+1)
      bitfield32_t   TOM_M0_CH15_IRQ   :1;   // [15] TOMm channel 15 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH14_IRQ   :1;   // [14] TOMm channel 14 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH13_IRQ   :1;   // [13] TOMm channel 13 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH12_IRQ   :1;   // [12] TOMm channel 12 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH11_IRQ   :1;   // [11] TOMm channel 11 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH10_IRQ   :1;   // [10] TOMm channel 10 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH9_IRQ    :1;   // [9]  TOMm channel 9 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH8_IRQ    :1;   // [8]  TOMm channel 8 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH7_IRQ    :1;   // [7]  TOMm channel 7 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH6_IRQ    :1;   // [6]  TOMm channel 6 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH5_IRQ    :1;   // [5]  TOMm channel 5 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH4_IRQ    :1;   // [4]  TOMm channel 4 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH3_IRQ    :1;   // [3]  TOMm channel 3 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH2_IRQ    :1;   // [2]  TOMm channel 2 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH1_IRQ    :1;   // [1]  TOMm channel 1 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH0_IRQ    :1;   // [0]  TOMm channel 0 interrupt (m=2*k+0)
#else/* little endian by default */
      bitfield32_t   TOM_M0_CH0_IRQ    :1;   // [0]  TOMm channel 0 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH1_IRQ    :1;   // [1]  TOMm channel 1 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH2_IRQ    :1;   // [2]  TOMm channel 2 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH3_IRQ    :1;   // [3]  TOMm channel 3 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH4_IRQ    :1;   // [4]  TOMm channel 4 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH5_IRQ    :1;   // [5]  TOMm channel 5 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH6_IRQ    :1;   // [6]  TOMm channel 6 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH7_IRQ    :1;   // [7]  TOMm channel 7 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH8_IRQ    :1;   // [8]  TOMm channel 8 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH9_IRQ    :1;   // [9]  TOMm channel 9 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH10_IRQ   :1;   // [10] TOMm channel 10 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH11_IRQ   :1;   // [11] TOMm channel 11 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH12_IRQ   :1;   // [12] TOMm channel 12 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH13_IRQ   :1;   // [13] TOMm channel 13 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH14_IRQ   :1;   // [14] TOMm channel 14 interrupt (m=2*k+0)
      bitfield32_t   TOM_M0_CH15_IRQ   :1;   // [15] TOMm channel 15 interrupt (m=2*k+0)
      bitfield32_t   TOM_M1_CH0_IRQ    :1;   // [16] TOMm channel 0 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH1_IRQ    :1;   // [17] TOMm channel 1 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH2_IRQ    :1;   // [18] TOMm channel 2 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH3_IRQ    :1;   // [19] TOMm channel 3 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH4_IRQ    :1;   // [20] TOMm channel 4 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH5_IRQ    :1;   // [21] TOMm channel 5 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH6_IRQ    :1;   // [22] TOMm channel 6 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH7_IRQ    :1;   // [23] TOMm channel 7 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH8_IRQ    :1;   // [24] TOMm channel 8 interrupt (m=2*k+1)
	  bitfield32_t   TOM_M1_CH9_IRQ    :1;   // [25] TOMm channel 9 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH10_IRQ   :1;   // [26] TOMm channel 10 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH11_IRQ   :1;   // [27] TOMm channel 11 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH12_IRQ   :1;   // [28] TOMm channel 12 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH13_IRQ   :1;   // [29] TOMm channel 13 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH14_IRQ   :1;   // [30] TOMm channel 14 interrupt (m=2*k+1)
      bitfield32_t   TOM_M1_CH15_IRQ   :1;   // [31] TOMm channel 15 interrupt (m=2*k+1)
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_TOM_CI_T;

/* ----------------- ICM_IRQG_ATOM_[k]_CI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   ATOM_M3_CH7_IRQ    :1;   // [31] ATOMm channel 7 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH6_IRQ    :1;   // [30] ATOMm channel 6 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH5_IRQ    :1;   // [29] ATOMm channel 5 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH4_IRQ    :1;   // [28] ATOMm channel 4 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH3_IRQ    :1;   // [27] ATOMm channel 3 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH2_IRQ    :1;   // [26] ATOMm channel 2 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH1_IRQ    :1;   // [25] ATOMm channel 1 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH0_IRQ    :1;   // [24] ATOMm channel 0 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M2_CH7_IRQ    :1;   // [23] ATOMm channel 7 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH6_IRQ    :1;   // [22] ATOMm channel 6 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH5_IRQ    :1;   // [21] ATOMm channel 5 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH4_IRQ    :1;   // [20] ATOMm channel 4 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH3_IRQ    :1;   // [19] ATOMm channel 3 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH2_IRQ    :1;   // [18] ATOMm channel 2 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH1_IRQ    :1;   // [17] ATOMm channel 1 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH0_IRQ    :1;   // [16] ATOMm channel 0 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M1_CH7_IRQ    :1;   // [15] ATOMm channel 7 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH6_IRQ    :1;   // [14] ATOMm channel 6 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH5_IRQ    :1;   // [13] ATOMm channel 5 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH4_IRQ    :1;   // [12] ATOMm channel 4 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH3_IRQ    :1;   // [11] ATOMm channel 3 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH2_IRQ    :1;   // [10] ATOMm channel 2 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH1_IRQ    :1;   // [9]  ATOMm channel 1 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH0_IRQ    :1;   // [8]  ATOMm channel 0 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M0_CH7_IRQ    :1;   // [7]  ATOMm channel 7 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH6_IRQ    :1;   // [6]  ATOMm channel 6 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH5_IRQ    :1;   // [5]  ATOMm channel 5 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH4_IRQ    :1;   // [4]  ATOMm channel 4 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH3_IRQ    :1;   // [3]  ATOMm channel 3 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH2_IRQ    :1;   // [2]  ATOMm channel 2 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH1_IRQ    :1;   // [1]  ATOMm channel 1 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH0_IRQ    :1;   // [0]  ATOMm channel 0 interrupt (m=4*k+0)
#else/* little endian by default */
      bitfield32_t   ATOM_M0_CH0_IRQ    :1;   // [0]  ATOMm channel 0 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH1_IRQ    :1;   // [1]  ATOMm channel 1 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH2_IRQ    :1;   // [2]  ATOMm channel 2 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH3_IRQ    :1;   // [3]  ATOMm channel 3 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH4_IRQ    :1;   // [4]  ATOMm channel 4 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH5_IRQ    :1;   // [5]  ATOMm channel 5 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH6_IRQ    :1;   // [6]  ATOMm channel 6 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M0_CH7_IRQ    :1;   // [7]  ATOMm channel 7 interrupt (m=4*k+0)
      bitfield32_t   ATOM_M1_CH0_IRQ    :1;   // [8]  ATOMm channel 0 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH1_IRQ    :1;   // [9]  ATOMm channel 1 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH2_IRQ    :1;   // [10] ATOMm channel 2 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH3_IRQ    :1;   // [11] ATOMm channel 3 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH4_IRQ    :1;   // [12] ATOMm channel 4 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH5_IRQ    :1;   // [13] ATOMm channel 5 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH6_IRQ    :1;   // [14] ATOMm channel 6 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M1_CH7_IRQ    :1;   // [15] ATOMm channel 7 interrupt (m=4*k+1)
      bitfield32_t   ATOM_M2_CH0_IRQ    :1;   // [16] ATOMm channel 0 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH1_IRQ    :1;   // [17] ATOMm channel 1 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH2_IRQ    :1;   // [18] ATOMm channel 2 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH3_IRQ    :1;   // [19] ATOMm channel 3 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH4_IRQ    :1;   // [20] ATOMm channel 4 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH5_IRQ    :1;   // [21] ATOMm channel 5 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH6_IRQ    :1;   // [22] ATOMm channel 6 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M2_CH7_IRQ    :1;   // [23] ATOMm channel 7 interrupt (m=4*k+2)
      bitfield32_t   ATOM_M3_CH0_IRQ    :1;   // [24] ATOMm channel 0 interrupt (m=4*k+3)
	  bitfield32_t   ATOM_M3_CH1_IRQ    :1;   // [25] ATOMm channel 1 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH2_IRQ    :1;   // [26] ATOMm channel 2 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH3_IRQ    :1;   // [27] ATOMm channel 3 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH4_IRQ    :1;   // [28] ATOMm channel 4 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH5_IRQ    :1;   // [29] ATOMm channel 5 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH6_IRQ    :1;   // [30] ATOMm channel 6 interrupt (m=4*k+3)
      bitfield32_t   ATOM_M3_CH7_IRQ    :1;   // [31] ATOMm channel 7 interrupt (m=4*k+3)
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_ATOM_CI_T;

/* ----------------- ICM_IRQG_CLS_[k]_MEI Definitions ----------------------- */

typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved_4      :4;   // [31:28] Reserved - read as zero, should be written as zero
      bitfield32_t   FIFO_M3_EIRQ    :1;   // [27] Error interrupt FIFOm_EIRQ (m=4*k+2)
      bitfield32_t   SPE_M3_EIRQ     :1;   // [26] Error interrupt SPEm_EIRQ (m=4*k+3)
      bitfield32_t   MCS_M3_EIRQ     :1;   // [25] Error interrupt MCSm_EIRQ (m=4*k+3)
      bitfield32_t   TIM_M3_EIRQ     :1;   // [24] Error interrupt TIMm_EIRQ (m=4*k+3)
      bitfield32_t   Reserved_3      :4;   // [23:20] Reserved - read as zero, should be written as zero
      bitfield32_t   FIFO_M2_EIRQ    :1;   // [19] Error interrupt FIFOm_EIRQ (m=4*k+2)
      bitfield32_t   SPE_M2_EIRQ     :1;   // [18] Error interrupt SPEm_EIRQ (m=4*k+2)
      bitfield32_t   MCS_M2_EIRQ     :1;   // [17] Error interrupt MCSm_EIRQ (m=4*k+2)
      bitfield32_t   TIM_M2_EIRQ     :1;   // [16] Error interrupt TIMm_EIRQ (m=4*k+2)
      bitfield32_t   Reserved_2      :4;   // [15:12] Reserved - read as zero, should be written as zero
      bitfield32_t   FIFO_M1_EIRQ    :1;   // [11] Error interrupt FIFOm_EIRQ (m=4*k+1)
      bitfield32_t   SPE_M1_EIRQ     :1;   // [10] Error interrupt SPEm_EIRQ (m=4*k+1)
      bitfield32_t   MCS_M1_EIRQ     :1;   // [9] Error interrupt MCSm_EIRQ (m=4*k+1)
      bitfield32_t   TIM_M1_EIRQ     :1;   // [8] Error interrupt TIMm_EIRQ (m=4*k+1)
      bitfield32_t   Reserved_1      :4;   // [7:4] Reserved - read as zero, should be written as zero
      bitfield32_t   FIFO_M0_EIRQ    :1;   // [3] Error interrupt FIFOm_EIRQ (m=4*k+0)
      bitfield32_t   SPE_M0_EIRQ     :1;   // [2] Error interrupt SPEm_EIRQ (m=4*k+0)
      bitfield32_t   MCS_M0_EIRQ     :1;   // [1] Error interrupt MCSm_EIRQ (m=4*k+0)
      bitfield32_t   TIM_M0_EIRQ     :1;   // [0] Error interrupt TIMm_EIRQ (m=4*k+0)
#else/* little endian by default */
      bitfield32_t   TIM_M0_EIRQ     :1;   // [0] Error interrupt TIMm_EIRQ (m=4*k+0)
      bitfield32_t   MCS_M0_EIRQ     :1;   // [1] Error interrupt MCSm_EIRQ (m=4*k+0)
      bitfield32_t   SPE_M0_EIRQ     :1;   // [2] Error interrupt SPEm_EIRQ (m=4*k+0)
      bitfield32_t   FIFO_M0_EIRQ    :1;   // [3] Error interrupt FIFOm_EIRQ (m=4*k+0)
      bitfield32_t   Reserved_1      :4;   // [7:4] Reserved - read as zero, should be written as zero
      bitfield32_t   TIM_M1_EIRQ     :1;   // [8] Error interrupt TIMm_EIRQ (m=4*k+1)
      bitfield32_t   MCS_M1_EIRQ     :1;   // [9] Error interrupt MCSm_EIRQ (m=4*k+1)
      bitfield32_t   SPE_M1_EIRQ     :1;   // [10] Error interrupt SPEm_EIRQ (m=4*k+1)
      bitfield32_t   FIFO_M1_EIRQ    :1;   // [11] Error interrupt FIFOm_EIRQ (m=4*k+1)
      bitfield32_t   Reserved_2      :4;   // [15:12] Reserved - read as zero, should be written as zero
      bitfield32_t   TIM_M2_EIRQ     :1;   // [16] Error interrupt TIMm_EIRQ (m=4*k+2)
      bitfield32_t   MCS_M2_EIRQ     :1;   // [17] Error interrupt MCSm_EIRQ (m=4*k+2)
      bitfield32_t   SPE_M2_EIRQ     :1;   // [18] Error interrupt SPEm_EIRQ (m=4*k+2)
      bitfield32_t   FIFO_M2_EIRQ    :1;   // [19] Error interrupt FIFOm_EIRQ (m=4*k+2)
      bitfield32_t   Reserved_3      :4;   // [23:20] Reserved - read as zero, should be written as zero
      bitfield32_t   TIM_M3_EIRQ     :1;   // [24] Error interrupt TIMm_EIRQ (m=4*k+3)
      bitfield32_t   MCS_M3_EIRQ     :1;   // [25] Error interrupt MCSm_EIRQ (m=4*k+3)
      bitfield32_t   SPE_M3_EIRQ     :1;   // [26] Error interrupt SPEm_EIRQ (m=4*k+3)
      bitfield32_t   FIFO_M3_EIRQ    :1;   // [27] Error interrupt FIFOm_EIRQ (m=4*k+2)
      bitfield32_t   Reserved_4      :4;   // [31:28] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_ICM_IRQG_CLS_MEI_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/07/16   MTH Created from version 3A in CT_GTM.             */
/*                        WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */
/*  2   AVJ-1  09/20/17   DSR Added Error Handlers                           */
/*                                                                           */
/*===========================================================================*/
#endif /* DD_ICM_SUPPORT_H */
