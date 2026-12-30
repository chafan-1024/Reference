#ifndef CT_HW_GTM_ARU_H
#define CT_HW_GTM_ARU_H
/*===========================================================================*/
/* FILE: ct_hw_gtm_aru.h                                                     */
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: Define GTM ARU registers for complex timer (ct) software.    */
/*===========================================================================*/
                                                                             
/*===========================================================================*/
/* REUSE:                                                                    */
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */
/* Complex I/O group.                                                        */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/
#include "ct_config_init.h"

/***********************/
/*  ARU Definitions    */
/***********************/

#if ( CT_GTM_NUM_TIM_MODULES > 0 )

/* NOTE: please reference tst_tim_config.h  */
#define  TIM0_WRADDR0        ( 0x001 )
#define  TIM0_WRADDR1        ( 0x002 )
#define  TIM0_WRADDR2        ( 0x003 )
#define  TIM0_WRADDR3        ( 0x004 )
#define  TIM0_WRADDR4        ( 0x005 )
#define  TIM0_WRADDR5        ( 0x006 )
#define  TIM0_WRADDR6        ( 0x007 )
#define  TIM0_WRADDR7        ( 0x008 )

#endif

#if ( CT_GTM_NUM_TIM_MODULES > 1 )

#define  TIM1_WRADDR0        ( 0x009 )
#define  TIM1_WRADDR1        ( 0x00A )
#define  TIM1_WRADDR2        ( 0x00B )
#define  TIM1_WRADDR3        ( 0x00C )
#define  TIM1_WRADDR4        ( 0x00D )
#define  TIM1_WRADDR5        ( 0x00E )
#define  TIM1_WRADDR6        ( 0x00F )
#define  TIM1_WRADDR7        ( 0x010 )

#endif

#if ( CT_GTM_NUM_TIM_MODULES > 2 )

#define  TIM2_WRADDR0        ( 0x011 )
#define  TIM2_WRADDR1        ( 0x012 )
#define  TIM2_WRADDR2        ( 0x013 )
#define  TIM2_WRADDR3        ( 0x014 )
#define  TIM2_WRADDR4        ( 0x015 )
#define  TIM2_WRADDR5        ( 0x016 )
#define  TIM2_WRADDR6        ( 0x017 )
#define  TIM2_WRADDR7        ( 0x018 )

#endif

#if ( CT_GTM_NUM_TIM_MODULES > 3 )

#define  TIM3_WRADDR0        ( 0x019 )
#define  TIM3_WRADDR1        ( 0x01A )
#define  TIM3_WRADDR2        ( 0x01B )
#define  TIM3_WRADDR3        ( 0x01C )
#define  TIM3_WRADDR4        ( 0x01D )
#define  TIM3_WRADDR5        ( 0x01E )
#define  TIM3_WRADDR6        ( 0x01F )
#define  TIM3_WRADDR7        ( 0x020 )

#endif

#if ( CT_GTM_NUM_TIM_MODULES > 4 )

#define  TIM4_WRADDR0        ( 0x021 )
#define  TIM4_WRADDR1        ( 0x022 )
#define  TIM4_WRADDR2        ( 0x023 )
#define  TIM4_WRADDR3        ( 0x024 )
#define  TIM4_WRADDR4        ( 0x025 )
#define  TIM4_WRADDR5        ( 0x026 )
#define  TIM4_WRADDR6        ( 0x027 )
#define  TIM4_WRADDR7        ( 0x028 )

#endif

#if ( CT_GTM_NUM_TIM_MODULES > 5 )

#define  TIM5_WRADDR0        ( 0x029 )
#define  TIM5_WRADDR1        ( 0x02A )
#define  TIM5_WRADDR2        ( 0x02B )
#define  TIM5_WRADDR3        ( 0x02C )
#define  TIM5_WRADDR4        ( 0x02D )
#define  TIM5_WRADDR5        ( 0x02E )
#define  TIM5_WRADDR6        ( 0x02F )
#define  TIM5_WRADDR7        ( 0x030 )

#endif

#if ( CT_GTM_NUM_TIM_MODULES > 6 )

#define  TIM6_WRADDR0        ( 0x031 )
#define  TIM6_WRADDR1        ( 0x032 )
#define  TIM6_WRADDR2        ( 0x033 )
#define  TIM6_WRADDR3        ( 0x034 )
#define  TIM6_WRADDR4        ( 0x035 )
#define  TIM6_WRADDR5        ( 0x036 )
#define  TIM6_WRADDR6        ( 0x037 )
#define  TIM6_WRADDR7        ( 0x038 )

#endif

/* More TIMx_WRADDRy addresses are defined */
/* starting at 0x19F                       */

/* ARU addresses 0x039 - 0x050 are UNUSED */

#if ( CT_GTM_NUM_FIFO_MODULES > 0 )

/* NOTE: please reference tst_f2a_config.h  */
#define  F2A0_WRADDR0        ( 0x051 )
#define  F2A0_WRADDR1        ( 0x052 )
#define  F2A0_WRADDR2        ( 0x053 )
#define  F2A0_WRADDR3        ( 0x054 )
#define  F2A0_WRADDR4        ( 0x055 )
#define  F2A0_WRADDR5        ( 0x056 )
#define  F2A0_WRADDR6        ( 0x057 )
#define  F2A0_WRADDR7        ( 0x058 )

#endif

#if ( CT_GTM_NUM_FIFO_MODULES > 1 )

#define  F2A1_WRADDR0        ( 0x059 )
#define  F2A1_WRADDR1        ( 0x05A )
#define  F2A1_WRADDR2        ( 0x05B )
#define  F2A1_WRADDR3        ( 0x05C )
#define  F2A1_WRADDR4        ( 0x05D )
#define  F2A1_WRADDR5        ( 0x05E )
#define  F2A1_WRADDR6        ( 0x05F )
#define  F2A1_WRADDR7        ( 0x060 )

#endif

/* More F2Ax_WRADDRy addresses are defined */
/* starting at 0x1A7                       */

#if ( CT_GTM_NUM_BRC_MODULES > 0 )

/* NOTE: please reference tst_brc_config.h  */
#define  BRC_WRADDR0         ( 0x061 )
#define  BRC_WRADDR1         ( 0x062 )
#define  BRC_WRADDR2         ( 0x063 )
#define  BRC_WRADDR3         ( 0x064 )
#define  BRC_WRADDR4         ( 0x065 )
#define  BRC_WRADDR5         ( 0x066 )
#define  BRC_WRADDR6         ( 0x067 )
#define  BRC_WRADDR7         ( 0x068 )
#define  BRC_WRADDR8         ( 0x069 )
#define  BRC_WRADDR9         ( 0x06A )
#define  BRC_WRADDR10        ( 0x06B )
#define  BRC_WRADDR11        ( 0x06C )
#define  BRC_WRADDR12        ( 0x06D )
#define  BRC_WRADDR13        ( 0x06E )
#define  BRC_WRADDR14        ( 0x06F )
#define  BRC_WRADDR15        ( 0x070 )
#define  BRC_WRADDR16        ( 0x071 )
#define  BRC_WRADDR17        ( 0x072 )
#define  BRC_WRADDR18        ( 0x073 )
#define  BRC_WRADDR19        ( 0x074 )
#define  BRC_WRADDR20        ( 0x075 )
#define  BRC_WRADDR21        ( 0x076 )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 0 )

/* NOTE: please reference tst_mcs_config.h  */
#define  MCS0_WRADDR0        ( 0x077 )
#define  MCS0_WRADDR1        ( 0x078 )
#define  MCS0_WRADDR2        ( 0x079 )
#define  MCS0_WRADDR3        ( 0x07A )
#define  MCS0_WRADDR4        ( 0x07B )
#define  MCS0_WRADDR5        ( 0x07C )
#define  MCS0_WRADDR6        ( 0x07D )
#define  MCS0_WRADDR7        ( 0x07E )
#define  MCS0_WRADDR8        ( 0x07F )
#define  MCS0_WRADDR9        ( 0x080 )
#define  MCS0_WRADDR10       ( 0x081 )
#define  MCS0_WRADDR11       ( 0x082 )
#define  MCS0_WRADDR12       ( 0x083 )
#define  MCS0_WRADDR13       ( 0x084 )
#define  MCS0_WRADDR14       ( 0x085 )
#define  MCS0_WRADDR15       ( 0x086 )
#define  MCS0_WRADDR16       ( 0x087 )
#define  MCS0_WRADDR17       ( 0x088 )
#define  MCS0_WRADDR18       ( 0x089 )
#define  MCS0_WRADDR19       ( 0x08A )
#define  MCS0_WRADDR20       ( 0x08B )
#define  MCS0_WRADDR21       ( 0x08C )
#define  MCS0_WRADDR22       ( 0x08D )
#define  MCS0_WRADDR23       ( 0x08E )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 1 )

#define  MCS1_WRADDR0        ( 0x08F )
#define  MCS1_WRADDR1        ( 0x090 )
#define  MCS1_WRADDR2        ( 0x091 )
#define  MCS1_WRADDR3        ( 0x092 )
#define  MCS1_WRADDR4        ( 0x093 )
#define  MCS1_WRADDR5        ( 0x094 )
#define  MCS1_WRADDR6        ( 0x095 )
#define  MCS1_WRADDR7        ( 0x096 )
#define  MCS1_WRADDR8        ( 0x097 )
#define  MCS1_WRADDR9        ( 0x098 )
#define  MCS1_WRADDR10       ( 0x099 )
#define  MCS1_WRADDR11       ( 0x09A )
#define  MCS1_WRADDR12       ( 0x09B )
#define  MCS1_WRADDR13       ( 0x09C )
#define  MCS1_WRADDR14       ( 0x09D )
#define  MCS1_WRADDR15       ( 0x09E )
#define  MCS1_WRADDR16       ( 0x09F )
#define  MCS1_WRADDR17       ( 0x0A0 )
#define  MCS1_WRADDR18       ( 0x0A1 )
#define  MCS1_WRADDR19       ( 0x0A2 )
#define  MCS1_WRADDR20       ( 0x0A3 )
#define  MCS1_WRADDR21       ( 0x0A4 )
#define  MCS1_WRADDR22       ( 0x0A5 )
#define  MCS1_WRADDR23       ( 0x0A6 )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 2 )

#define  MCS2_WRADDR0        ( 0x0A7 )
#define  MCS2_WRADDR1        ( 0x0A8 )
#define  MCS2_WRADDR2        ( 0x0A9 )
#define  MCS2_WRADDR3        ( 0x0AA )
#define  MCS2_WRADDR4        ( 0x0AB )
#define  MCS2_WRADDR5        ( 0x0AC )
#define  MCS2_WRADDR6        ( 0x0AD )
#define  MCS2_WRADDR7        ( 0x0AE )
#define  MCS2_WRADDR8        ( 0x0AF )
#define  MCS2_WRADDR9        ( 0x0B0 )
#define  MCS2_WRADDR10       ( 0x0B1 )
#define  MCS2_WRADDR11       ( 0x0B2 )
#define  MCS2_WRADDR12       ( 0x0B3 )
#define  MCS2_WRADDR13       ( 0x0B4 )
#define  MCS2_WRADDR14       ( 0x0B5 )
#define  MCS2_WRADDR15       ( 0x0B6 )
#define  MCS2_WRADDR16       ( 0x0B7 )
#define  MCS2_WRADDR17       ( 0x0B8 )
#define  MCS2_WRADDR18       ( 0x0B9 )
#define  MCS2_WRADDR19       ( 0x0BA )
#define  MCS2_WRADDR20       ( 0x0BB )
#define  MCS2_WRADDR21       ( 0x0BC )
#define  MCS2_WRADDR22       ( 0x0BD )
#define  MCS2_WRADDR23       ( 0x0BE )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 3 )

#define  MCS3_WRADDR0        ( 0x0BF )
#define  MCS3_WRADDR1        ( 0x0C0 )
#define  MCS3_WRADDR2        ( 0x0C1 )
#define  MCS3_WRADDR3        ( 0x0C2 )
#define  MCS3_WRADDR4        ( 0x0C3 )
#define  MCS3_WRADDR5        ( 0x0C4 )
#define  MCS3_WRADDR6        ( 0x0C5 )
#define  MCS3_WRADDR7        ( 0x0C6 )
#define  MCS3_WRADDR8        ( 0x0C7 )
#define  MCS3_WRADDR9        ( 0x0C8 )
#define  MCS3_WRADDR10       ( 0x0C9 )
#define  MCS3_WRADDR11       ( 0x0CA )
#define  MCS3_WRADDR12       ( 0x0CB )
#define  MCS3_WRADDR13       ( 0x0CC )
#define  MCS3_WRADDR14       ( 0x0CD )
#define  MCS3_WRADDR15       ( 0x0CE )
#define  MCS3_WRADDR16       ( 0x0CF )
#define  MCS3_WRADDR17       ( 0x0D0 )
#define  MCS3_WRADDR18       ( 0x0D1 )
#define  MCS3_WRADDR19       ( 0x0D2 )
#define  MCS3_WRADDR20       ( 0x0D3 )
#define  MCS3_WRADDR21       ( 0x0D4 )
#define  MCS3_WRADDR22       ( 0x0D5 )
#define  MCS3_WRADDR23       ( 0x0D6 )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 4 )

#define  MCS4_WRADDR0        ( 0x0D7 )
#define  MCS4_WRADDR1        ( 0x0D8 )
#define  MCS4_WRADDR2        ( 0x0D9 )
#define  MCS4_WRADDR3        ( 0x0DA )
#define  MCS4_WRADDR4        ( 0x0DB )
#define  MCS4_WRADDR5        ( 0x0DC )
#define  MCS4_WRADDR6        ( 0x0DD )
#define  MCS4_WRADDR7        ( 0x0DE )
#define  MCS4_WRADDR8        ( 0x0DF )
#define  MCS4_WRADDR9        ( 0x0E0 )
#define  MCS4_WRADDR10       ( 0x0E1 )
#define  MCS4_WRADDR11       ( 0x0E2 )
#define  MCS4_WRADDR12       ( 0x0E3 )
#define  MCS4_WRADDR13       ( 0x0E4 )
#define  MCS4_WRADDR14       ( 0x0E5 )
#define  MCS4_WRADDR15       ( 0x0E6 )
#define  MCS4_WRADDR16       ( 0x0E7 )
#define  MCS4_WRADDR17       ( 0x0E8 )
#define  MCS4_WRADDR18       ( 0x0E9 )
#define  MCS4_WRADDR19       ( 0x0EA )
#define  MCS4_WRADDR20       ( 0x0EB )
#define  MCS4_WRADDR21       ( 0x0EC )
#define  MCS4_WRADDR22       ( 0x0ED )
#define  MCS4_WRADDR23       ( 0x0EE )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 5 )

#define  MCS5_WRADDR0        ( 0x0EF )
#define  MCS5_WRADDR1        ( 0x0F0 )
#define  MCS5_WRADDR2        ( 0x0F1 )
#define  MCS5_WRADDR3        ( 0x0F2 )
#define  MCS5_WRADDR4        ( 0x0F3 )
#define  MCS5_WRADDR5        ( 0x0F4 )
#define  MCS5_WRADDR6        ( 0x0F5 )
#define  MCS5_WRADDR7        ( 0x0F6 )
#define  MCS5_WRADDR8        ( 0x0F7 )
#define  MCS5_WRADDR9        ( 0x0F8 )
#define  MCS5_WRADDR10       ( 0x0F9 )
#define  MCS5_WRADDR11       ( 0x0FA )
#define  MCS5_WRADDR12       ( 0x0FB )
#define  MCS5_WRADDR13       ( 0x0FC )
#define  MCS5_WRADDR14       ( 0x0FD )
#define  MCS5_WRADDR15       ( 0x0FE )
#define  MCS5_WRADDR16       ( 0x0FF )
#define  MCS5_WRADDR17       ( 0x100 )
#define  MCS5_WRADDR18       ( 0x101 )
#define  MCS5_WRADDR19       ( 0x102 )
#define  MCS5_WRADDR20       ( 0x103 )
#define  MCS5_WRADDR21       ( 0x104 )
#define  MCS5_WRADDR22       ( 0x105 )
#define  MCS5_WRADDR23       ( 0x106 )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 6 )

#define  MCS6_WRADDR0        ( 0x107 )
#define  MCS6_WRADDR1        ( 0x108 )
#define  MCS6_WRADDR2        ( 0x109 )
#define  MCS6_WRADDR3        ( 0x10A )
#define  MCS6_WRADDR4        ( 0x10B )
#define  MCS6_WRADDR5        ( 0x10C )
#define  MCS6_WRADDR6        ( 0x10D )
#define  MCS6_WRADDR7        ( 0x10E )
#define  MCS6_WRADDR8        ( 0x10F )
#define  MCS6_WRADDR9        ( 0x110 )
#define  MCS6_WRADDR10       ( 0x111 )
#define  MCS6_WRADDR11       ( 0x112 )
#define  MCS6_WRADDR12       ( 0x113 )
#define  MCS6_WRADDR13       ( 0x114 )
#define  MCS6_WRADDR14       ( 0x115 )
#define  MCS6_WRADDR15       ( 0x116 )
#define  MCS6_WRADDR16       ( 0x117 )
#define  MCS6_WRADDR17       ( 0x118 )
#define  MCS6_WRADDR18       ( 0x119 )
#define  MCS6_WRADDR19       ( 0x11A )
#define  MCS6_WRADDR20       ( 0x11B )
#define  MCS6_WRADDR21       ( 0x11C )
#define  MCS6_WRADDR22       ( 0x11D )
#define  MCS6_WRADDR23       ( 0x11E )

#endif

/* More MCSx_WRADDRy addresses are defined */
/* starting at 0x1AF                       */

#if ( CT_GTM_NUM_ATOM_MODULES > 0 )

/* NOTE: please reference tst_atom_config.h  */
#define  ATOM0_WRADDR0       ( 0x11F )
#define  ATOM0_WRADDR1       ( 0x120 )
#define  ATOM0_WRADDR2       ( 0x121 )
#define  ATOM0_WRADDR3       ( 0x122 )
#define  ATOM0_WRADDR4       ( 0x123 )
#define  ATOM0_WRADDR5       ( 0x124 )
#define  ATOM0_WRADDR6       ( 0x125 )
#define  ATOM0_WRADDR7       ( 0x126 )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 1 )

#define  ATOM1_WRADDR0       ( 0x127 )
#define  ATOM1_WRADDR1       ( 0x128 )
#define  ATOM1_WRADDR2       ( 0x129 )
#define  ATOM1_WRADDR3       ( 0x12A )
#define  ATOM1_WRADDR4       ( 0x12B )
#define  ATOM1_WRADDR5       ( 0x12C )
#define  ATOM1_WRADDR6       ( 0x12D )
#define  ATOM1_WRADDR7       ( 0x12E )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 2 )

#define  ATOM2_WRADDR0       ( 0x12F )
#define  ATOM2_WRADDR1       ( 0x130 )
#define  ATOM2_WRADDR2       ( 0x131 )
#define  ATOM2_WRADDR3       ( 0x132 )
#define  ATOM2_WRADDR4       ( 0x133 )
#define  ATOM2_WRADDR5       ( 0x134 )
#define  ATOM2_WRADDR6       ( 0x135 )
#define  ATOM2_WRADDR7       ( 0x136 )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 3 )

#define  ATOM3_WRADDR0       ( 0x137 )
#define  ATOM3_WRADDR1       ( 0x138 )
#define  ATOM3_WRADDR2       ( 0x139 )
#define  ATOM3_WRADDR3       ( 0x13A )
#define  ATOM3_WRADDR4       ( 0x13B )
#define  ATOM3_WRADDR5       ( 0x13C )
#define  ATOM3_WRADDR6       ( 0x13D )
#define  ATOM3_WRADDR7       ( 0x13E )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 4 )

#define  ATOM4_WRADDR0       ( 0x13F )
#define  ATOM4_WRADDR1       ( 0x140 )
#define  ATOM4_WRADDR2       ( 0x141 )
#define  ATOM4_WRADDR3       ( 0x142 )
#define  ATOM4_WRADDR4       ( 0x143 )
#define  ATOM4_WRADDR5       ( 0x144 )
#define  ATOM4_WRADDR6       ( 0x145 )
#define  ATOM4_WRADDR7       ( 0x146 )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 5 )

#define  ATOM5_WRADDR0       ( 0x147 )
#define  ATOM5_WRADDR1       ( 0x148 )
#define  ATOM5_WRADDR2       ( 0x149 )
#define  ATOM5_WRADDR3       ( 0x14A )
#define  ATOM5_WRADDR4       ( 0x14B )
#define  ATOM5_WRADDR5       ( 0x14C )
#define  ATOM5_WRADDR6       ( 0x14D )
#define  ATOM5_WRADDR7       ( 0x14E )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 6 )

#define  ATOM6_WRADDR0       ( 0x14F )
#define  ATOM6_WRADDR1       ( 0x150 )
#define  ATOM6_WRADDR2       ( 0x151 )
#define  ATOM6_WRADDR3       ( 0x152 )
#define  ATOM6_WRADDR4       ( 0x153 )
#define  ATOM6_WRADDR5       ( 0x154 )
#define  ATOM6_WRADDR6       ( 0x155 )
#define  ATOM6_WRADDR7       ( 0x156 )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 7 )

#define  ATOM7_WRADDR0       ( 0x157 )
#define  ATOM7_WRADDR1       ( 0x158 )
#define  ATOM7_WRADDR2       ( 0x159 )
#define  ATOM7_WRADDR3       ( 0x15A )
#define  ATOM7_WRADDR4       ( 0x15B )
#define  ATOM7_WRADDR5       ( 0x15C )
#define  ATOM7_WRADDR6       ( 0x15D )
#define  ATOM7_WRADDR7       ( 0x15E )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 8 )

#define  ATOM8_WRADDR0       ( 0x15F )
#define  ATOM8_WRADDR1       ( 0x160 )
#define  ATOM8_WRADDR2       ( 0x161 )
#define  ATOM8_WRADDR3       ( 0x162 )
#define  ATOM8_WRADDR4       ( 0x163 )
#define  ATOM8_WRADDR5       ( 0x164 )
#define  ATOM8_WRADDR6       ( 0x165 )
#define  ATOM8_WRADDR7       ( 0x166 )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 9 )

#define  ATOM9_WRADDR0       ( 0x167 )
#define  ATOM9_WRADDR1       ( 0x168 )
#define  ATOM9_WRADDR2       ( 0x169 )
#define  ATOM9_WRADDR3       ( 0x16A )
#define  ATOM9_WRADDR4       ( 0x16B )
#define  ATOM9_WRADDR5       ( 0x16C )
#define  ATOM9_WRADDR6       ( 0x16D )
#define  ATOM9_WRADDR7       ( 0x16E )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 10 )

#define  ATOM10_WRADDR0       ( 0x16F )
#define  ATOM10_WRADDR1       ( 0x170 )
#define  ATOM10_WRADDR2       ( 0x171 )
#define  ATOM10_WRADDR3       ( 0x172 )
#define  ATOM10_WRADDR4       ( 0x173 )
#define  ATOM10_WRADDR5       ( 0x174 )
#define  ATOM10_WRADDR6       ( 0x175 )
#define  ATOM10_WRADDR7       ( 0x176 )

#endif

#if ( CT_GTM_NUM_ATOM_MODULES > 11 )

#define  ATOM11_WRADDR0       ( 0x177 )
#define  ATOM11_WRADDR1       ( 0x178 )
#define  ATOM11_WRADDR2       ( 0x179 )
#define  ATOM11_WRADDR3       ( 0x17A )
#define  ATOM11_WRADDR4       ( 0x17B )
#define  ATOM11_WRADDR5       ( 0x17C )
#define  ATOM11_WRADDR6       ( 0x17D )
#define  ATOM11_WRADDR7       ( 0x17E )

#endif

/* NOTE: please reference tst_dpll_config.h  */
#define  DPLL_WRADDR0        ( 0x17F )
#define  DPLL_WRADDR1        ( 0x180 )
#define  DPLL_WRADDR2        ( 0x181 )
#define  DPLL_WRADDR3        ( 0x182 )
#define  DPLL_WRADDR4        ( 0x183 )
#define  DPLL_WRADDR5        ( 0x184 )
#define  DPLL_WRADDR6        ( 0x185 )
#define  DPLL_WRADDR7        ( 0x186 )
#define  DPLL_WRADDR8        ( 0x187 )
#define  DPLL_WRADDR9        ( 0x188 )
#define  DPLL_WRADDR10       ( 0x189 )
#define  DPLL_WRADDR11       ( 0x18A )
#define  DPLL_WRADDR12       ( 0x18B )
#define  DPLL_WRADDR13       ( 0x18C )
#define  DPLL_WRADDR14       ( 0x18D )
#define  DPLL_WRADDR15       ( 0x18E )
#define  DPLL_WRADDR16       ( 0x18F )
#define  DPLL_WRADDR17       ( 0x190 )
#define  DPLL_WRADDR18       ( 0x191 )
#define  DPLL_WRADDR19       ( 0x192 )
#define  DPLL_WRADDR20       ( 0x193 )
#define  DPLL_WRADDR21       ( 0x194 )
#define  DPLL_WRADDR22       ( 0x195 )
#define  DPLL_WRADDR23       ( 0x196 )
#define  DPLL_WRADDR24       ( 0x197 )
#define  DPLL_WRADDR25       ( 0x198 )
#define  DPLL_WRADDR26       ( 0x199 )
#define  DPLL_WRADDR27       ( 0x19A )
#define  DPLL_WRADDR28       ( 0x19B )
#define  DPLL_WRADDR29       ( 0x19C )
#define  DPLL_WRADDR30       ( 0x19D )
#define  DPLL_WRADDR31       ( 0x19E )


#if ( CT_GTM_NUM_TIM_MODULES > 7 )

#define  TIM7_WRADDR0        ( 0x19F )
#define  TIM7_WRADDR1        ( 0x1A0 )
#define  TIM7_WRADDR2        ( 0x1A1 )
#define  TIM7_WRADDR3        ( 0x1A2 )
#define  TIM7_WRADDR4        ( 0x1A3 )
#define  TIM7_WRADDR5        ( 0x1A4 )
#define  TIM7_WRADDR6        ( 0x1A5 )
#define  TIM7_WRADDR7        ( 0x1A6 )

#endif

#if ( CT_GTM_NUM_FIFO_MODULES > 2 )

#define  F2A2_WRADDR0        ( 0x1A7 )
#define  F2A2_WRADDR1        ( 0x1A8 )
#define  F2A2_WRADDR2        ( 0x1A9 )
#define  F2A2_WRADDR3        ( 0x1AA )
#define  F2A2_WRADDR4        ( 0x1AB )
#define  F2A2_WRADDR5        ( 0x1AC )
#define  F2A2_WRADDR6        ( 0x1AD )
#define  F2A2_WRADDR7        ( 0x1AE )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 7 )

#define  MCS7_WRADDR0        ( 0x1AF )
#define  MCS7_WRADDR1        ( 0x1B0 )
#define  MCS7_WRADDR2        ( 0x1B1 )
#define  MCS7_WRADDR3        ( 0x1B2 )
#define  MCS7_WRADDR4        ( 0x1B3 )
#define  MCS7_WRADDR5        ( 0x1B4 )
#define  MCS7_WRADDR6        ( 0x1B5 )
#define  MCS7_WRADDR7        ( 0x1B6 )
#define  MCS7_WRADDR8        ( 0x1B7 )
#define  MCS7_WRADDR9        ( 0x1B8 )
#define  MCS7_WRADDR10       ( 0x1B9 )
#define  MCS7_WRADDR11       ( 0x1BA )
#define  MCS7_WRADDR12       ( 0x1BB )
#define  MCS7_WRADDR13       ( 0x1BC )
#define  MCS7_WRADDR14       ( 0x1BD )
#define  MCS7_WRADDR15       ( 0x1BE )
#define  MCS7_WRADDR16       ( 0x1BF )
#define  MCS7_WRADDR17       ( 0x1C0 )
#define  MCS7_WRADDR18       ( 0x1C1 )
#define  MCS7_WRADDR19       ( 0x1C2 )
#define  MCS7_WRADDR20       ( 0x1C3 )
#define  MCS7_WRADDR21       ( 0x1C4 )
#define  MCS7_WRADDR22       ( 0x1C5 )
#define  MCS7_WRADDR23       ( 0x1C6 )
#endif

#if ( CT_GTM_NUM_MCS_MODULES > 8 )

#define  MCS8_WRADDR0        ( 0x1C7 )
#define  MCS8_WRADDR1        ( 0x1C8 )
#define  MCS8_WRADDR2        ( 0x1C9 )
#define  MCS8_WRADDR3        ( 0x1CA )
#define  MCS8_WRADDR4        ( 0x1CB )
#define  MCS8_WRADDR5        ( 0x1CC )
#define  MCS8_WRADDR6        ( 0x1CD )
#define  MCS8_WRADDR7        ( 0x1CE )
#define  MCS8_WRADDR8        ( 0x1CF )
#define  MCS8_WRADDR9        ( 0x1D0 )
#define  MCS8_WRADDR10       ( 0x1D1 )
#define  MCS8_WRADDR11       ( 0x1D2 )
#define  MCS8_WRADDR12       ( 0x1D3 )
#define  MCS8_WRADDR13       ( 0x1D4 )
#define  MCS8_WRADDR14       ( 0x1D5 )
#define  MCS8_WRADDR15       ( 0x1D6 )
#define  MCS8_WRADDR16       ( 0x1D7 )
#define  MCS8_WRADDR17       ( 0x1D8 )
#define  MCS8_WRADDR18       ( 0x1D9 )
#define  MCS8_WRADDR19       ( 0x1DA )
#define  MCS8_WRADDR20       ( 0x1DB )
#define  MCS8_WRADDR21       ( 0x1DC )
#define  MCS8_WRADDR22       ( 0x1DD )
#define  MCS8_WRADDR23       ( 0x1DE )

#endif

#if ( CT_GTM_NUM_MCS_MODULES > 9 )

#define  MCS9_WRADDR0        ( 0x1DF )
#define  MCS9_WRADDR1        ( 0x1E0 )
#define  MCS9_WRADDR2        ( 0x1E1 )
#define  MCS9_WRADDR3        ( 0x1E2 )
#define  MCS9_WRADDR4        ( 0x1E3 )
#define  MCS9_WRADDR5        ( 0x1E4 )
#define  MCS9_WRADDR6        ( 0x1E5 )
#define  MCS9_WRADDR7        ( 0x1E6 )
#define  MCS9_WRADDR8        ( 0x1E7 )
#define  MCS9_WRADDR9        ( 0x1E8 )
#define  MCS9_WRADDR10       ( 0x1E9 )
#define  MCS9_WRADDR11       ( 0x1EA )
#define  MCS9_WRADDR12       ( 0x1EB )
#define  MCS9_WRADDR13       ( 0x1EC )
#define  MCS9_WRADDR14       ( 0x1ED )
#define  MCS9_WRADDR15       ( 0x1EE )
#define  MCS9_WRADDR16       ( 0x1EF )
#define  MCS9_WRADDR17       ( 0x1F0 )
#define  MCS9_WRADDR18       ( 0x1F1 )
#define  MCS9_WRADDR19       ( 0x1F2 )
#define  MCS9_WRADDR20       ( 0x1F3 )
#define  MCS9_WRADDR21       ( 0x1F4 )
#define  MCS9_WRADDR22       ( 0x1F5 )
#define  MCS9_WRADDR23       ( 0x1F6 )

#endif

/* ARU addresses 0x1F7 - 0x1FD are UNUSED */


#define  ARU_EMPTY_ADDR      ( 0x1FE )
#define  ARU_FULL_ADDR       ( 0x1FF )

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   10/06/16   MTH Created from version 3 in CT_GTM.              */
/*                                                                           */
/*===========================================================================*/
#endif /* CT_HW_GTM_ARU_H */
