#ifndef DD_DPLL_SUPPORT_H
#define DD_DPLL_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_dpll_support.h                                                   */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of definitions that can be used to       */
/* access the DPLL registers in the GTM.                                     */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Definitions                                                              */
/*****************************************************************************/

/* This macro is used to simplify the syntax when accessing a DPLL register */
/* or memory location.                                                      */
/* "x" is an address, something like: DPLL_Reg->IRQ_NOTIFY                  */
#define CT_DPLL_ACCESS(x)          ( CT_PTR_CONV( (uint32_t)&(x) ) )

/* --------------------------------------- */
/*      DPLL Memory Size Definitions       */
/* --------------------------------------- */

/* Size of the state arrays is always 64 */
#define CT_GTM_DPLL_RAM1C_SIZE	( 64 )

/* Define the Number of parameters in each of the DPLL RAM Regions.        */
/* These numbers should correspond with the data in DPLL_AOSV_2 register,  */
/* which is controlled by DPLL_OSV.OSS. We currently configure these       */
/* for the smallest size possible (128), which is enough for 2 rotations   */
/* of 60 teeth.                                                            */
#define CT_GTM_DPLL_RAM2_MIN  ( 128 )
#define CT_GTM_DPLL_OSS_FIELD (DPLL_OSS_128)

/* The size of the RAM2 regions is based on the DPLL_OSW.OSS register field */
#define CT_GTM_DPLL_RAM2_SIZE ( CT_GTM_DPLL_RAM2_MIN * ( 1 << (uint8_t)CT_GTM_DPLL_OSS_FIELD) )
/* These offsets are used when an address is assigned to the pointer of     */
/* each region in dd_gtm_eppd_init().                                       */
/* Offset needs to be in terms of bytes, so multiply by 4.                  */
#define CT_GTM_DPLL_RAM2B_OFFSET    (   CT_GTM_DPLL_RAM2_SIZE * 4 )
#define CT_GTM_DPLL_RAM2C_OFFSET    ( ( CT_GTM_DPLL_RAM2_SIZE * 4 ) * 2 )
#define CT_GTM_DPLL_RAM2D_OFFSET    ( ( CT_GTM_DPLL_RAM2_SIZE * 4 ) * 3 )



/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/


/* ------------------------------------------------- */
/*               DPLL Register Definitions           */
/* ------------------------------------------------- */

/* ------------- DPLL_CTRL_0 Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	RMO 	   :1;	// [31] Reference Mode               
		bitfield32_t	TEN 	   :1;	// [30] TRIGGER Enable               
		bitfield32_t	SEN  	   :1;	// [29] STATE Enable                 
		bitfield32_t	IDT  	   :1;	// [28] Input Delay TRIGGER          
		bitfield32_t	IDS  	   :1;	// [27] Input Delay STATE            
		bitfield32_t	AMT  	   :1;	// [26] Adapte Mode TRIGGER          
		bitfield32_t	AMS	       :1;	// [25] Adapt Mode STATE             
		bitfield32_t	TNU	       :9;	// [24:16] TRIGGER Number               
		bitfield32_t	SNU        :5;	// [15:11] STATE Number                 
		bitfield32_t	IFP	       :1;	// [10]    Input Filter Position        
		bitfield32_t	MLT	       :10;	// [9:0]   Multiplier for TRIGGER       
#else/* little endian by default */
		bitfield32_t	MLT	       :10;	// [9:0]   Multiplier for TRIGGER       
		bitfield32_t	IFP	       :1;	// [10]    Input Filter Position        
		bitfield32_t	SNU        :5;	// [15:11] STATE Number                 
		bitfield32_t	TNU	       :9;	// [24:16] TRIGGER Number               
		bitfield32_t	AMS	       :1;	// [25] Adapt Mode STATE             
		bitfield32_t	AMT  	   :1;	// [26] Adapte Mode TRIGGER          
		bitfield32_t	IDS  	   :1;	// [27] Input Delay STATE            
		bitfield32_t	IDT  	   :1;	// [28] Input Delay TRIGGER          
		bitfield32_t	SEN  	   :1;	// [29] STATE Enable                 
		bitfield32_t	TEN 	   :1;	// [30] TRIGGER Enable               
		bitfield32_t	RMO 	   :1;	// [31] Reference Mode               
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_CTRL_0_T;

typedef enum
{
    DPLL_IFP_TIME_RELATED,              /* = 0 TRIGGER_FT and STATE_FT are time values.         */
    DPLL_IFP_POSITION_RELATED           /* = 1 TRIGGER_FT and STATE_FT are position values.     */
}   GTM_DPLL_IFP_T;

typedef enum
{
    DPLL_RMO_NORMAL_MODE,               /* = 0 Normal mode, TRIGGER used to generate SUB_INC1.  */
    DPLL_RMO_EMERGENCY_MODE             /* = 1 Emergency mode, STATE used to generate SUB_INC1. */
}   GTM_DPLL_RMO_T;


/* ------------- DPLL_CTRL_1 Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	TSL	       :2;	// [31:30] Definition of active slope for signal TRIGGER each active slope is an event defined by TNU
		bitfield32_t	SSL	       :2;	// [29:28] STATE slope select
		bitfield32_t	SMC	       :1;	// [27] Synchronous Motor Control
		bitfield32_t	TS0_HRT	   :1;	// [26] TS0_HRT
		bitfield32_t	TS0_HRS	   :1;	// [25] TS0_HRS
		bitfield32_t	SYSF	   :1;	// [24] SYN_NS for FULL_SCALE
		bitfield32_t	SWR	       :1;	// [23] Software Reset
		bitfield32_t	LCD        :1;	// [22] Locking condition definition                [new in 1.5.0]
		bitfield32_t	SYN_NT	   :6;	// [21:16] Synchronization number of TRIGGER; summarized number of virtual increments   [changed in 1.5.0]
		bitfield32_t	SYN_NS	   :5;	// [15:11] Synchronization number of STATE
		bitfield32_t	PCM2	   :1;	// [10] Pulse Correction Mode for SUB_INC2 generation.
		bitfield32_t	DLM2	   :1;	// [9] Direct Load Mode for SUB_INC2 generation
		bitfield32_t	SGE2	   :1;	// [8] SUB_INC2 generator enable
		bitfield32_t	PCM1	   :1;	// [7] Pulse Correction Mode for SUB_INC1 generation
		bitfield32_t	DLM1	   :1;	// [6] Direct Load Mode for SUB_INC1 generation
		bitfield32_t	SGE1	   :1;	// [5] SUB_INC1 generator enable
		bitfield32_t	PIT	       :1;	// [4] Plausibility value PVT to next valid TRIGGER is time related
		bitfield32_t	COA	       :1;	// [3] Correction strategy in automatic end mode (DMO=0)
		bitfield32_t	IDDS       :1;	// [2] Input direction detection strategy in the case of SMC=0          [new in 1.5.0]
		bitfield32_t	DEN	       :1;	// [1] DPLL enable
		bitfield32_t	DMO	       :1;	// [0] DPLL mode select
#else/* little endian by default */
		bitfield32_t	DMO	       :1;	// [0] DPLL mode select
		bitfield32_t	DEN	       :1;	// [1] DPLL enable
		bitfield32_t	IDDS       :1;	// [2] Input direction detection strategy in the case of SMC=0          [new in 1.5.0]
		bitfield32_t	COA	       :1;	// [3] Correction strategy in automatic end mode (DMO=0)
		bitfield32_t	PIT	       :1;	// [4] Plausibility value PVT to next valid TRIGGER is time related
		bitfield32_t	SGE1	   :1;	// [5] SUB_INC1 generator enable
		bitfield32_t	DLM1	   :1;	// [6] Direct Load Mode for SUB_INC1 generation
		bitfield32_t	PCM1	   :1;	// [7] Pulse Correction Mode for SUB_INC1 generation
		bitfield32_t	SGE2	   :1;	// [8] SUB_INC2 generator enable
		bitfield32_t	DLM2	   :1;	// [9] Direct Load Mode for SUB_INC2 generation
		bitfield32_t	PCM2	   :1;	// [10] Pulse Correction Mode for SUB_INC2 generation.
		bitfield32_t	SYN_NS	   :5;	// [15:11] Synchronization number of STATE
		bitfield32_t	SYN_NT	   :6;	// [21:16] Synchronization number of TRIGGER; summarized number of virtual increments   [changed in 1.5.0]
		bitfield32_t	LCD        :1;	// [22] Locking condition definition                [new in 1.5.0]
		bitfield32_t	SWR	       :1;	// [23] Software Reset
		bitfield32_t	SYSF	   :1;	// [24] SYN_NS for FULL_SCALE
		bitfield32_t	TS0_HRS	   :1;	// [25] TS0_HRS
		bitfield32_t	TS0_HRT	   :1;	// [26] TS0_HRT
		bitfield32_t	SMC	       :1;	// [27] Synchronous Motor Control
		bitfield32_t	SSL	       :2;	// [29:28] STATE slope select
		bitfield32_t	TSL	       :2;	// [31:30] Definition of active slope for signal TRIGGER each active slope is an event defined by TNU
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_CTRL_1_T;

typedef enum
{
    DPLL_DMO_AUTOMATIC_END,             /* = 0 Stall when SUB_INC1 pulses complete.      */
    DPLL_DMO_CONTINUOUS                 /* = 1 Continuous SUB_INC1 mode.                 */
}   GTM_DPLL_DMO_T;

typedef enum
{
    DPLL_DEN_DISABLED,               /* = 0 The DPLL is not enabled      */
    DPLL_DEN_ENABLED                 /* = 1 The DPLL is enabled          */
}   GTM_DPLL_DEN_T;


typedef enum
{
    DPLL_IDDS_USE_THMI,                 /* = 0 Input direction is determined with THMI.  */
    DPLL_IDDS_USE_TDIR                  /* = 1 Input direction is determined by TDIR.    */
}   GTM_DPLL_IDDS_T;

typedef enum
{
    DPLL_COA_USE_CMU_CLK0,              /* = 0 (DMO=0) Use CMU_CLK0 to burst SUB_INC1.   */
    DPLL_COA_DISTRIBUTE                 /* = 1 (DMO=0) Distribute SUB_INC1 evenly.       */
}   GTM_DPLL_COA_T;

typedef enum
{
    DPLL_PIT_IS_POSITION,               /* = 0 Plausibility value is position related.  */
    DPLL_PIT_IS_TIME                    /* = 1 Plausibility value is time related.      */
}   GTM_DPLL_PIT_T;

typedef enum
{
    DPLL_SGE_SUB_INC_DISABLED,               /* = 0 The SUB_INCx generator is not enabled  */
    DPLL_SGE_SUB_INC_ENABLED                 /* = 1 The SUB_INCx generator is enabled.      */
}   GTM_DPLL_SGE_T;


typedef enum
{
    DPLL_DLM_USE_ADD_IN_CAL,            /* = 0 ADD_IN_CAL is used in SUB_INCx generation. */
    DPLL_DLM_USE_ADD_IN_LD              /* = 1 ADD_IN_LD from CPU is used in SUB_INCx gen.*/
}   GTM_DPLL_DLM_T;

typedef enum
{
    DPLL_PCM_IGNORE_MPVAL,            /* = 0 DPLL does not use MPVALx in SUB_INCx gen. */
    DPLL_PCM_USE_MPVAL                /* = 1 DPLL uses MPVALx in SUB_INCx generation.  */
}   GTM_DPLL_PCM_T;

typedef enum
{
    DPLL_LCD_IS_1_TIMES,               /* = 0 Locking condition is 1 times missing TRIGGERS in profile. */
    DPLL_LCD_IS_N_1_TIMES              /* = 1 Locking conditin is n-1 times missing TRIGGERS in profile.*/
}   GTM_DPLL_LCD_T;

typedef enum
{
    DPLL_SWR_DISABLED,                 /* = 0 no software reset enabled. */
    DPLL_SWR_ENABLED                   /* = 1 software reset enabled.    */
}   GTM_DPLL_SWR_T;

typedef enum
{
    DPLL_SYSF_FULL_SCALE,              /* = 0 SYN_S value is valid for HALF_SCALE. */
    DPLL_SYSF_HALF_SCALE               /* = 1 SYN_S value is valid for FULL_SCALE.*/
}   GTM_DPLL_SYSF_T;

typedef enum
{
    DPLL_TS0_HRS_1_TIMES_STATE_RES,    /* = 0 the resolution of the used DPLL input TBU_TS0 bits is equal to the STATE input time stamp resolution */
    DPLL_TS0_HRS_8_TIMES_STATE_RES     /* = 1 the STATE input time stamps have a 8 times higher resolution as the TBU_TS0 DPLL input*/
}   GTM_DPLL_TS0_HRS_T;

typedef enum
{
    DPLL_TS0_HRT_1_TIMES_TRIGGER_RES,  /* = 0 the resolution of the used DPLL input TBU_TS0 bits is equal to the TRIGGER input time stamp resolution */
    DPLL_TS0_HRT_8_TIMES_TRIGGER_RES   /* = 1 the TRIGGER input time stamps have a 8 times higher resolution as the TBU_TS0 input*/
}   GTM_DPLL_TS0_HRT_T;

typedef enum
{
    DPLL_TRIGGER_NOT_SMC,              /* = 0 TRIGGER and STATE inputs are used for a control different to SMC.. */
    DPLL_TRIGGER_SMC                   /* = 1 the TRIGGER input reflects a combined sensor signal for*/
                                       /*     SMC and in the case of RMO=1 also STATE reflects a different combined sensor signal*/
}   GTM_DPLL_SMC_T;

typedef enum
{
    DPLL_SSL_STATE_NO_SLOPE,            /* = 00 No slope is used. Used in emergency mode */
    DPLL_SSL_STATE_LO_HI,               /* = 01 Low to high slope is the active slope.   */
    DPLL_SSL_STATE_HI_LO,               /* = 10 High to low slope is the active slope.   */
    DPLL_SSL_STATE_BOTH                 /* = 11 Both slopes are considered active slope. */
}   GTM_DPLL_SSL_T;

typedef enum
{
    DPLL_TSL_TRIG_NO_SLOPE,             /* = 00 No slope is used. Used in emergency mode */
    DPLL_TSL_TRIG_LO_HI,                /* = 01 Low to high slope is the active slope.   */
    DPLL_TSL_TRIG_HI_LO,                /* = 10 High to low slope is the active slope.   */
    DPLL_TSL_TRIG_BOTH                  /* = 11 Both slopes are considered active slope. */
}   GTM_DPLL_TSL_T;


/* ------------- DPLL_CTRL_2 Definitions  -------------- */
typedef union {
    struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
        bitfield32_t    WAD7          :1;   // [23]
        bitfield32_t    WAD6          :1;   // [22]   
        bitfield32_t    WAD5          :1;   // [21]   
        bitfield32_t    WAD4          :1;   // [20]   
        bitfield32_t    WAD3          :1;   // [19]   
        bitfield32_t    WAD2          :1;   // [18] 
        bitfield32_t    WAD1          :1;   // [17]   
        bitfield32_t    WAD0          :1;   // [16] 
        bitfield32_t    AEN7          :1;   // [15]   
        bitfield32_t    AEN6          :1;   // [14]   
        bitfield32_t    AEN5          :1;   // [13]   
        bitfield32_t    AEN4          :1;   // [12]   
        bitfield32_t    AEN3          :1;   // [11]   
        bitfield32_t    AEN2          :1;   // [10]   
        bitfield32_t    AEN1          :1;   // [9]   
        bitfield32_t    AEN0          :1;   // [8]   
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
#else/* little endian by default */
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
        bitfield32_t    AEN0          :1;   // [8]   
        bitfield32_t    AEN1          :1;   // [9]   
        bitfield32_t    AEN2          :1;   // [10] 
        bitfield32_t    AEN3          :1;   // [11]  
        bitfield32_t    AEN4          :1;   // [12]  
        bitfield32_t    AEN5          :1;   // [13]   
        bitfield32_t    AEN6          :1;   // [14]   
        bitfield32_t    AEN7          :1;   // [15]   
        bitfield32_t    WAD0          :1;   // [16] 
        bitfield32_t    WAD1          :1;   // [17] 
        bitfield32_t    WAD2          :1;   // [18] 
        bitfield32_t    WAD3          :1;   // [19]   
        bitfield32_t    WAD4          :1;   // [20]   
        bitfield32_t    WAD5          :1;   // [21]   
        bitfield32_t    WAD6          :1;   // [22]   
        bitfield32_t    WAD7          :1;   // [25]   
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
#endif/* little endian def ends here */
    } F;
    uint32_t U32;
} GTM_DPLL_CTRL_2_T;


/* ------------- DPLL_CTRL_3 Definitions  -------------- */
typedef union {
    struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
        bitfield32_t    WAD15         :1;   // [23]
        bitfield32_t    WAD14         :1;   // [22]   
        bitfield32_t    WAD13         :1;   // [21]   
        bitfield32_t    WAD12         :1;   // [20]   
        bitfield32_t    WAD11         :1;   // [19]   
        bitfield32_t    WAD10         :1;   // [18] 
        bitfield32_t    WAD9          :1;   // [17]   
        bitfield32_t    WAD8          :1;   // [16] 
        bitfield32_t    AEN15         :1;   // [15]   
        bitfield32_t    AEN14         :1;   // [14]   
        bitfield32_t    AEN13         :1;   // [13]   
        bitfield32_t    AEN12         :1;   // [12]   
        bitfield32_t    AEN11         :1;   // [11]   
        bitfield32_t    AEN10         :1;   // [10]   
        bitfield32_t    AEN9          :1;   // [9]   
        bitfield32_t    AEN8          :1;   // [8]   
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
#else/* little endian by default */
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
        bitfield32_t    AEN8          :1;   // [8]   
        bitfield32_t    AEN9          :1;   // [9]   
        bitfield32_t    AEN10         :1;   // [10] 
        bitfield32_t    AEN11         :1;   // [11]  
        bitfield32_t    AEN12         :1;   // [12]  
        bitfield32_t    AEN13         :1;   // [13]   
        bitfield32_t    AEN14         :1;   // [14]   
        bitfield32_t    AEN15         :1;   // [15]   
        bitfield32_t    WAD8          :1;   // [16] 
        bitfield32_t    WAD9          :1;   // [17] 
        bitfield32_t    WAD10         :1;   // [18] 
        bitfield32_t    WAD11         :1;   // [19]   
        bitfield32_t    WAD12         :1;   // [20]   
        bitfield32_t    WAD13         :1;   // [21]   
        bitfield32_t    WAD14         :1;   // [22]   
        bitfield32_t    WAD15         :1;   // [25]   
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
#endif/* little endian def ends here */
    } F;
    uint32_t U32;
} GTM_DPLL_CTRL_3_T;


/* ------------- DPLL_CTRL_4 Definitions  -------------- */
typedef union {
    struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
        bitfield32_t    WAD23         :1;   // [23]
        bitfield32_t    WAD22         :1;   // [22]   
        bitfield32_t    WAD21         :1;   // [21]   
        bitfield32_t    WAD20         :1;   // [20]   
        bitfield32_t    WAD19         :1;   // [19]   
        bitfield32_t    WAD18         :1;   // [18] 
        bitfield32_t    WAD17         :1;   // [17]   
        bitfield32_t    WAD16         :1;   // [16] 
        bitfield32_t    AEN23         :1;   // [15]   
        bitfield32_t    AEN22         :1;   // [14]   
        bitfield32_t    AEN21         :1;   // [13]   
        bitfield32_t    AEN20         :1;   // [12]   
        bitfield32_t    AEN19         :1;   // [11]   
        bitfield32_t    AEN18         :1;   // [10]   
        bitfield32_t    AEN17         :1;   // [9]   
        bitfield32_t    AEN16         :1;   // [8]   
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
#else/* little endian by default */
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
        bitfield32_t    AEN16         :1;   // [8]   
        bitfield32_t    AEN17         :1;   // [9]   
        bitfield32_t    AEN18         :1;   // [10] 
        bitfield32_t    AEN19         :1;   // [11]  
        bitfield32_t    AEN20         :1;   // [12]  
        bitfield32_t    AEN21         :1;   // [13]   
        bitfield32_t    AEN22         :1;   // [14]   
        bitfield32_t    AEN23         :1;   // [15]   
        bitfield32_t    WAD16         :1;   // [16] 
        bitfield32_t    WAD17         :1;   // [17] 
        bitfield32_t    WAD18         :1;   // [18] 
        bitfield32_t    WAD19         :1;   // [19]   
        bitfield32_t    WAD20         :1;   // [20]   
        bitfield32_t    WAD21         :1;   // [21]   
        bitfield32_t    WAD22         :1;   // [22]   
        bitfield32_t    WAD23         :1;   // [25]   
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
#endif/* little endian def ends here */
    } F;
    uint32_t U32;
} GTM_DPLL_CTRL_4_T;


/* ------------- DPLL_CTRL_5 Definitions  -------------- */
typedef union {
    struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
        bitfield32_t    WAD31         :1;   // [23]
        bitfield32_t    WAD30         :1;   // [22]   
        bitfield32_t    WAD29         :1;   // [21]   
        bitfield32_t    WAD28         :1;   // [20]   
        bitfield32_t    WAD27         :1;   // [19]   
        bitfield32_t    WAD26         :1;   // [18] 
        bitfield32_t    WAD25         :1;   // [17]   
        bitfield32_t    WAD24         :1;   // [16] 
        bitfield32_t    AEN31         :1;   // [15]   
        bitfield32_t    AEN30         :1;   // [14]   
        bitfield32_t    AEN29         :1;   // [13]   
        bitfield32_t    AEN28         :1;   // [12]   
        bitfield32_t    AEN27         :1;   // [11]   
        bitfield32_t    AEN26         :1;   // [10]   
        bitfield32_t    AEN25         :1;   // [9]   
        bitfield32_t    AEN24         :1;   // [8]   
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
#else/* little endian by default */
        bitfield32_t    Reserved1     :8;   // [7:0] Reserved
        bitfield32_t    AEN31         :1;   // [8]   
        bitfield32_t    AEN30         :1;   // [9]   
        bitfield32_t    AEN29         :1;   // [10] 
        bitfield32_t    AEN28         :1;   // [11]  
        bitfield32_t    AEN27         :1;   // [12]  
        bitfield32_t    AEN26         :1;   // [13]   
        bitfield32_t    AEN25         :1;   // [14]   
        bitfield32_t    AEN24         :1;   // [15]   
        bitfield32_t    WAD31         :1;   // [16] 
        bitfield32_t    WAD30         :1;   // [17] 
        bitfield32_t    WAD29         :1;   // [18] 
        bitfield32_t    WAD28         :1;   // [19]   
        bitfield32_t    WAD27         :1;   // [20]   
        bitfield32_t    WAD26         :1;   // [21]   
        bitfield32_t    WAD25         :1;   // [22]   
        bitfield32_t    WAD24         :1;   // [25]   
        bitfield32_t    Reserved2     :8;   // [31:24] Reserved
#endif/* little endian def ends here */
    } F;
    uint32_t U32;
} GTM_DPLL_CTRL_5_T;


typedef enum
{
    DPLL_AEN_DISABLED,                 /* = 0 the corresponding action is not enabled. */
    DPLL_AEN_ENABLED                   /* = 1 the corresponding action is enabled.    */
}GTM_DPLL_AEN_T;

typedef enum
{
    DPLL_WAD_DISABLE_AENI_WRITE,     /* = 0 the corresponding AENi bit is not writeable. */
    DPLL_WAD_ENABLE_AENI_WRITE       /* = 1 the corresponding AENi bit is writeable.    */
}GTM_DPLL_WAD_T;

/*--------------DPLL_ACT_STA---------------------------*/
/*
ACT_N[i],(i=0...NOAC-1): New output data values concerning to action i provided
0 = no new output data available after a recent PMT request or actual event value is in the past
   or invalid.
1 = either new PMTR data received or calculation is repeated to be more precise by taking into 
   account new TRIGGER or STATE values
*/
typedef union{
   struct{
     bitfield32_t    ACT_N     :32;  // [31:0]   
   }F;
    uint32_t U32;
}DPLL_ACT_STA_T;

/* ------------- DPLL_OSW Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved2     :22;  // [31:10]   Reserved
        bitfield32_t    OSS           :2;   // [9:8]     Offset size kof RAM region 2
        bitfield32_t    Reserved1     :6;   // [7:2]     Reserved
        bitfield32_t    SWON_T        :1;   // [1:1]     Switch bit for LSB address of TRIGGER
        bitfield32_t    SWON_S        :1;   // [0:0]     Switch bit for LSB address of STATE
#else/* little endian by default */
        bitfield32_t    SWON_S        :1;   // [0:0]     Switch bit for LSB address of STATE
        bitfield32_t    SWON_T        :1;   // [1:1]     Switch bit for LSB address of TRIGGER
        bitfield32_t    Reserved1     :6;   // [7:2]     Reserved
        bitfield32_t    OSS           :2;   // [9:8]     Offset size kof RAM region 2
        bitfield32_t    Reserved2     :22;  // [31:10]   Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_OSW_T;

typedef enum
{
    DPLL_OSS_128,                       /* = 00 Offset size 128 of RAM region 2.   */
    DPLL_OSS_256,                       /* = 01 Offset size 256 of RAM region 2.   */
    DPLL_OSS_512,                       /* = 10 Offset size 512 of RAM region 2.   */
    DPLL_OSS_1024                       /* = 11 Offset size 1024 of RAM region 2.  */
}   GTM_DPLL_OSS_T;


/* ------------- DPLL_AOSV_2 Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	AOSV_2d       :8;	// [31:24]   Address offset value of the RAM 2c region.
		bitfield32_t	AOSV_2c       :8;	// [23:16]   Address offset value of the RAM 2c region.
		bitfield32_t	AOSV_2b       :8;	// [15:8]    Address offset value of the RAM 2b region.
		bitfield32_t	AOSV_2a       :8;	// [7:0]     Address offset value of the RAM 2a region.
#else/* little endian by default */
		bitfield32_t	AOSV_2a       :8;	// [7:0]     Address offset value of the RAM 2a region.
		bitfield32_t	AOSV_2b       :8;	// [15:8]    Address offset value of the RAM 2b region.
		bitfield32_t	AOSV_2c       :8;	// [23:16]   Address offset value of the RAM 2c region.
		bitfield32_t	AOSV_2d       :8;	// [31:24]   Address offset value of the RAM 2c region.
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_AOSV_2_T;

/* ------------- DPLL_APT Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved3     :8;	// [31:24] Reserved
		bitfield32_t	APT_2b        :10;	// [23:14] Address pointer for RAM 2b (TSF_T)
		bitfield32_t	WAPT_2b       :1;	// [13]    Write bit for address pointer APT_2b, read as zero
		bitfield32_t	Reserved2     :1;	// [12]    Reserved
		bitfield32_t	APT           :10;	// [11:2]  Address pointer for RAM 2a (RDT_T) and 2d (DT_T)
		bitfield32_t	WAPT          :1;	// [1]     Write bit for address pointer APT, read as zero
		bitfield32_t	Reserved1     :1;	// [0]     Reserved
#else/* little endian by default */
		bitfield32_t	Reserved1     :1;	// [0]     Reserved
		bitfield32_t	WAPT          :1;	// [1]     Write bit for address pointer APT, read as zero
		bitfield32_t	APT           :10;	// [11:2]  Address pointer for RAM 2a (RDT_T) and 2d (DT_T)
		bitfield32_t	Reserved2     :1;	// [12]    Reserved
		bitfield32_t	WAPT_2b       :1;	// [13]    Write bit for address pointer APT_2b, read as zero
		bitfield32_t	APT_2b        :10;	// [23:14] Address pointer for RAM 2b (TSF_T)
		bitfield32_t	Reserved3     :8;	// [31:24] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_APT_T;


/* ------------- DPLL_APS Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved3     :12;	// [31:20] Reserved
		bitfield32_t	APS_1c2       :6;	// [19:14] Address pointer for RAM 1c2 (TSF_S)
		bitfield32_t	WAPS_1c2      :1;	// [13]    Write bit for address pointer APT_2b, read as zero
		bitfield32_t	Reserved2     :5;	// [12:8]  Reserved
		bitfield32_t	APS           :6;	// [7:2]   Address pointer for RAM 1c1 (RDT_S) and 1c4(DT_S)
		bitfield32_t	WAPS          :1;	// [1]     Write bit for address pointer APS, read as zero
		bitfield32_t	Reserved1     :1;	// [0]     Reserved
#else/* little endian by default */
		bitfield32_t	Reserved1     :1;	// [0]     Reserved
		bitfield32_t	WAPS          :1;	// [1]     Write bit for address pointer APS, read as zero
		bitfield32_t	APS           :6;	// [7:2]   Address pointer for RAM 1c1 (RDT_S) and 1c4(DT_S)
		bitfield32_t	Reserved2     :5;	// [12:8]  Reserved
		bitfield32_t	WAPS_1c2      :1;	// [13]    Write bit for address pointer APT_2b, read as zero
		bitfield32_t	APS_1c2       :6;	// [19:14] Address pointer for RAM 1c2 (TSF_S)
		bitfield32_t	Reserved3     :12;	// [31:20] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_APS_T;


/* ------------- DPLL_APT_2c Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved2     :20;	// [31:12]   Reserved
		bitfield32_t	APT_2c        :10;	// [11:2]    Address pointer for RAM 2c
		bitfield32_t	Reserved1     :2;	// [1:0]     Reserved
#else/* little endian by default */
		bitfield32_t	Reserved1     :2;	// [1:0]     Reserved
		bitfield32_t	APT_2c        :10;	// [11:2]    Address pointer for RAM 2c
		bitfield32_t	Reserved2     :20;	// [31:12]   Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_APT_2c_T;

/* ------------- DPLL_APS_1c3 Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved2     :24;	// [31:8]    Reserved
		bitfield32_t	APS_1c3       :6;	// [7:2]     Address pointer for RAM 1c3
		bitfield32_t	Reserved1     :2;	// [1:0]     Reserved
#else/* little endian by default */
		bitfield32_t	Reserved1     :2;	// [1:0]     Reserved
		bitfield32_t	APS_1c3       :6;	// [7:2]     Address pointer for RAM 1c3
		bitfield32_t	Reserved2     :24;	// [31:8]    Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_APS_1c3_T;

/* ------------- DPLL_NUTC Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	WVTN          :1;	// [31]    Write control bit for VTN; read as zero.
		bitfield32_t	WSYN          :1;	// [30]    Write control bit for SYN_T and SYN_T_Old; read as zero.
		bitfield32_t	WNUT          :1;	// [29]    Write control bit for NUTE; read as zero.
		bitfield32_t	Reserved2     :4;	// [28:25] Reserved
		bitfield32_t	VTN           :6;	// [24:19] Number of virtual increments in the current NUTE region.
		bitfield32_t	SYN_T_Old     :3;	// [18:16] Num of real and virtual events in the last increment.
		bitfield32_t	SYN_T         :3;	// [15:13] Num of real and virtual events in the current increment.
		bitfield32_t	Reserved1     :2;	// [12:11] Reserved
		bitfield32_t	FST           :1;	// [10]    Full scale of TRIGGER
		bitfield32_t	NUTE          :10;	// [9:0]   Number of recent TRIGGER events used for SUB_INC1 and action calc.
#else/* little endian by default */
		bitfield32_t	NUTE          :10;	// [9:0]   Number of recent TRIGGER events used for SUB_INC1 and action calc.
		bitfield32_t	FST           :1;	// [10]    Full scale of TRIGGER
		bitfield32_t	Reserved1     :2;	// [12:11] Reserved
		bitfield32_t	SYN_T         :3;	// [15:13] Num of real and virtual events in the current increment.
		bitfield32_t	SYN_T_Old     :3;	// [18:16] Num of real and virtual events in the last increment.
		bitfield32_t	VTN           :6;	// [24:19] Number of virtual increments in the current NUTE region.
		bitfield32_t	Reserved2     :4;	// [28:25] Reserved
		bitfield32_t	WNUT          :1;	// [29]    Write control bit for NUTE; read as zero.
		bitfield32_t	WSYN          :1;	// [30]    Write control bit for SYN_T and SYN_T_Old; read as zero.
		bitfield32_t	WVTN          :1;	// [31]    Write control bit for VTN; read as zero.
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_NUTC_T;

typedef enum
{
    DPLL_NUTE_NOT_WRITABLE,                  /* = 0 = the NUTE value is not writeable   */
    DPLL_NUTE_WRITABLE                       /* = 1 = the NUTE value is writeable       */
}   GTM_DPLL_WNUT_T;

typedef enum
{
    DPLL_SYN_T_NOT_WRITABLE,                  /* = 0 = the SYN_T value is not writeable   */
    DPLL_SYN_T_WRITABLE                       /* = 1 = the SYN_T value is writeable       */
}   GTM_DPLL_WSYNT_T;

typedef enum
{
    DPLL_VTN_NOT_WRITABLE,                  /* = 0 = the VTN value is not writeable   */
    DPLL_VTN_WRITABLE                       /* = 1 = the VTN value is writeable       */
}   GTM_DPLL_WVTN_T;


/* ------------- DPLL_NUSC Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	WVSN          :1;	// [31]    Write control bit for VSN; read as zero.
		bitfield32_t	WSYN          :1;	// [30]    Write control bit for SYN_S and SYN_S_Old; read as zero.
		bitfield32_t	WNUS          :1;	// [29]    Write control bit for NUSE; read as zero.
		bitfield32_t	Reserved1     :4;	// [28:25] Reserved
		bitfield32_t	VSN           :6;	// [24:19] Number of virtual increments in the current NUSE region.
		bitfield32_t	SYN_S_Old     :6;	// [18:13] Num of real and virtual events in the last increment.
		bitfield32_t	SYN_S         :6;	// [12:7]  Num of real and virtual events in the current increment.
		bitfield32_t	FSS           :1;	// [6]     Full scale of STATE
		bitfield32_t	NUSE          :6;	// [5:0]   Number of recent STATE events used for SUB_INCx calculations.
#else/* little endian by default */
		bitfield32_t	NUSE          :6;	// [5:0]   Number of recent STATE events used for SUB_INCx calculations.
		bitfield32_t	FSS           :1;	// [6]     Full scale of STATE
		bitfield32_t	SYN_S         :6;	// [12:7]  Num of real and virtual events in the current increment.
		bitfield32_t	SYN_S_Old     :6;	// [18:13] Num of real and virtual events in the last increment.
		bitfield32_t	VSN           :6;	// [24:19] Number of virtual increments in the current NUSE region.
		bitfield32_t	Reserved1     :4;	// [28:25] Reserved
		bitfield32_t	WNUS          :1;	// [29]    Write control bit for NUSE; read as zero.
		bitfield32_t	WSYN          :1;	// [30]    Write control bit for SYN_S and SYN_S_Old; read as zero.
		bitfield32_t	WVSN          :1;	// [31]    Write control bit for VSN; read as zero.
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_NUSC_T;

typedef enum
{
    DPLL_VSN_NOT_WRITABLE,                  /* = 0 = the VSN value is not writeable   */
    DPLL_VSN_WRITABLE                       /* = 1 = the VSN is writeable            */
}   GTM_DPLL_WVSN_T;

typedef enum
{
    DPLL_SYN_S_NOT_WRITABLE,                  /* = 0 = the SYN_S value is not writeable   */
    DPLL_SYN_S_WRITABLE                       /* = 1 = the SYN_S value is writeable       */
}   GTM_DPLL_WSYNS_T;

typedef enum
{
    DPLL_NUSE_NOT_WRITABLE,                  /* = 0 = the NUSE value is not writeable   */
    DPLL_NUSE_WRITABLE                       /* = 1 = the NUSE value is writeable       */
}   GTM_DPLL_WNUS_T;

/* ------------- DPLL_NTI_CNT Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved1     :22;	// [31:10]   Reserved
		bitfield32_t	NTI_CNT       :10;	// [9:0]     Number of active TRIGGER events to next DPLL_CDTI interrupt.
#else/* little endian by default */
		bitfield32_t	NTI_CNT       :10;	// [9:0]     Number of active TRIGGER events to next DPLL_CDTI interrupt.
		bitfield32_t	Reserved1     :22;	// [31:10]   Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_NTI_CNT_T;

/* ------------- DPLL_IRQ_NOTIFY Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved :4;	// [31:28] Reserved
		bitfield32_t	DCGI	 :1;	// [27] STATE out of range
		bitfield32_t	SORI	 :1;	// [26] STATE out of range
		bitfield32_t	TORI	 :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	CDSI	 :1;	// [24] Calculation of STATE duration done
		bitfield32_t	CDTI	 :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	TE4I	 :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	TE3I	 :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TE2I	 :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TE1I	 :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TE0I	 :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	LL2I	 :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	GL2I	 :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	EI	     :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	LL1I	 :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	GL1I	 :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	W1I	     :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	W2I	     :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	PWI	     :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	TASI	 :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	SASI	 :1;	// [8] STATE active slope interrupt.
		bitfield32_t	MTI	     :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	MSI	     :1;	// [6] Missing STATE interrupt.
		bitfield32_t	TISI	 :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	SISI	 :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TAXI	 :1;	// [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	TINI	 :1;	// [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	PEI	     :1;	// [1] DPLL enable interrupt
		bitfield32_t	PDI	     :1;	// [0] DPLL disable interrupt
#else/* little endian by default */
		bitfield32_t	PDI	     :1;	// [0] DPLL disable interrupt
		bitfield32_t	PEI	     :1;	// [1] DPLL enable interrupt
		bitfield32_t	TINI	 :1;	// [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	TAXI	 :1;	// [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	SISI	 :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TISI	 :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	MSI	     :1;	// [6] Missing STATE interrupt.
		bitfield32_t	MTI	     :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	SASI	 :1;	// [8] STATE active slope interrupt.
		bitfield32_t	TASI	 :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	PWI	     :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	W2I	     :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	W1I	     :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	GL1I	 :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	LL1I	 :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	EI	     :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	GL2I	 :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	LL2I	 :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	TE0I	 :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	TE1I	 :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TE2I	 :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TE3I	 :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TE4I	 :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	CDTI	 :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	CDSI	 :1;	// [24] Calculation of STATE duration done
		bitfield32_t	TORI	 :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	SORI	 :1;	// [26] STATE out of range
		bitfield32_t	DCGI	 :1;	// [27] STATE out of range
		bitfield32_t	Reserved :4;	// [31:28] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_IRQ_NOTIFY_T;

/* ------------- DPLL_IRQ_EN Definitions  ------------------ */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved :4;	// [31:28] Reserved
		bitfield32_t	DCGI_EN	 :1;	// [27] STATE out of range
		bitfield32_t	SORI_EN	 :1;	// [26] STATE out of range
		bitfield32_t	TORI_EN	 :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	CDSI_EN	 :1;	// [24] Calculation of STATE duration done
		bitfield32_t	CDTI_EN	 :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	TE4I_EN	 :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	TE3I_EN	 :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TE2I_EN	 :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TE1I_EN	 :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TE0I_EN	 :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	LL2I_EN	 :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	GL2I_EN	 :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	EI_EN	 :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	LL1I_EN	 :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	GL1I_EN	 :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	W1I_EN	 :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	W2I_EN	 :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	PWI_EN	 :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	TASI_EN	 :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	SASI_EN	 :1;	// [8] STATE active slope interrupt.
		bitfield32_t	MTI_EN	 :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	MSI_EN	 :1;	// [6] Missing STATE interrupt.
		bitfield32_t	TISI_EN	 :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	SISI_EN	 :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TAXI_EN	 :1;	// [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	TINI_EN	 :1;	// [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	PEI_EN	 :1;	// [1] DPLL enable interrupt
		bitfield32_t	PDI_EN	 :1;	// [0] DPLL disable interrupt
#else/* little endian by default */
		bitfield32_t	PDI_EN	 :1;	// [0] DPLL disable interrupt
		bitfield32_t	PEI_EN	 :1;	// [1] DPLL enable interrupt
		bitfield32_t	TINI_EN	 :1;	// [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	TAXI_EN	 :1;	// [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	SISI_EN	 :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TISI_EN	 :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	MSI_EN	 :1;	// [6] Missing STATE interrupt.
		bitfield32_t	MTI_EN	 :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	SASI_EN	 :1;	// [8] STATE active slope interrupt.
		bitfield32_t	TASI_EN	 :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	PWI_EN	 :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	W2I_EN	 :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	W1I_EN	 :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	GL1I_EN	 :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	LL1I_EN	 :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	EI_EN	 :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	GL2I_EN	 :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	LL2I_EN	 :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	TE0I_EN	 :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	TE1I_EN	 :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TE2I_EN	 :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TE3I_EN	 :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TE4I_EN	 :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	CDTI_EN	 :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	CDSI_EN	 :1;	// [24] Calculation of STATE duration done
		bitfield32_t	TORI_EN	 :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	SORI_EN	 :1;	// [26] STATE out of range
		bitfield32_t	DCGI_EN	 :1;	// [27] STATE out of range
		bitfield32_t	Reserved :4;	// [31:28] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_IRQ_EN_T;

typedef enum
{
    DPPL_DISABLE_IRQ_DISABLED,      /* 0 = The DPLL disable interrupt is not enabled*/
    DPPL_DISABLE_IRQ_ENABLED        /* 1 = The DPLL disable interrupt is enabled */
}   GTM_DPLL_PDI_IRQ_EN_T;

typedef enum
{
    DPPL_ENABLE_IRQ_DISABLED,      /* 0 = The DPLL enable interrupt is not enabled*/
    DPPL_ENABLE_IRQ_ENABLED        /* 1 = The DPLL enable interrupt is enabled */
}   GTM_DPLL_PEI_IRQ_EN_T;

typedef enum
{
    TINI_IRQ_DISABLED,      /* 0 = Minimum hold time violation of TRIGGER interrupt is not enabled*/
    TINI_IRQ_ENABLED        /* 1 = The minimum hold time violation of TRIGGER interrupt is enabled */
}   GTM_DPLL_TINI_IRQ_EN_T;


typedef enum
{
    TAXI_IRQ_DISABLED,      /* 0 = Maximum hold time violation of TRIGGER interrupt is not enabled*/
    TAXI_IRQ_ENABLED        /* 1 = The maximum hold time violation of TRIGGER interrupt is enabled */
}   GTM_DPLL_TAXI_IRQ_EN_T;


typedef enum
{
    SISI_IRQ_DISABLED,      /* 0 = The interrupt at the inactive slope of STATE is not enabled*/
    SISI_IRQ_ENABLED        /* 1 = The interrupt at the inactive slope of STATE is enabled */
}   GTM_DPLL_SISI_IRQ_EN_T;


typedef enum
{
    TISI_IRQ_DISABLED,      /* 0 = The interrupt at the inactive slope of TRIGGER is not enabled*/
    TISI_IRQ_ENABLED        /* 1 = The interrupt at the inactive slope of TRIGGER is enabled */
}   GTM_DPLL_TISI_IRQ_EN_T;


typedef enum
{
    MSI_IRQ_DISABLED,      /* 0 = The missing STATE interrupt is not enabled */
    MSI_IRQ_ENABLED        /* 1 = The missing STATE interrupt is enabled     */
}   GTM_DPLL_MSI_IRQ_EN_T;


typedef enum
{
    MTI_IRQ_DISABLED,      /* 0 = The missing TRIGGER interrupt is not enabled. */
    MTI_IRQ_ENABLED        /* 1 = The missing TRIGGER interrupt is enabled     */
}   GTM_DPLL_MTI_IRQ_EN_T;

typedef enum
{
    SASI_IRQ_DISABLED,      /* 0 = The active slope STATE interrupt is not enabled. */
    SASI_IRQ_ENABLED        /* 1 = The active slope STATE interrupt is enabled  */
}   GTM_DPLL_SASI_IRQ_EN_T;

typedef enum
{
    TASI_IRQ_DISABLED,      /* 0 = The active slope TRIGGER interrupt is not enabled */
    TASI_IRQ_ENABLED        /* 1 = The active slope TRIGGER interrupt is enabled  */
}   GTM_DPLL_TASI_IRQ_EN_T;

typedef enum
{
    PVT_IRQ_DISABLED,      /* 0 = The plausibility violation interrupt is not enabled */
    PVT_IRQ_ENABLED        /* 1 = The plausibility violation interrupt is enabled  */
}   GTM_DPLL_PWI_IRQ_EN_T;

typedef enum
{
    RAM_WRITE_REGION_2_IRQ_DISABLED,      /* 0 = The RAM write access to RAM region 2 is not enabled*/
    RAM_WRITE_REGION_2_IRQ_ENABLED        /* 1 = The RAM write access to RAM region 2 is enabled    */
}   GTM_DPLL_W2I_IRQ_EN_T;

typedef enum
{
    RAM_WRITE_REGION_1B_1C_IRQ_DISABLED,   /* 0 = The Write access to RAM region 1b or 1c interrupt is not enabled*/
    RAM_WRITE_REGION_1B_1C_IRQ_ENABLED     /* 1 = The Write access to RAM region 1b or 1c interrupt is enabled    */
}   GTM_DPLL_W1I_IRQ_EN_T;

typedef enum
{
    LOCK_IRQ_DISABLED,      /* 0 = The lock getting interrupt is not requested*/
    LOCK_IRQ_ENABLED        /* 1 = The lock getting interrupt is requested    */
}   GTM_DPLL_GL1I_IRQ_EN_T;

typedef enum
{
    LOCK_LOST_IRQ_DISABLED,      /* 0 = The lock loss interrupt is not requested*/
    LOCK_LOST_IRQ_ENABLED        /* 1 = The lock loss interrupt is requested    */
}   GTM_DPLL_LL1I_IRQ_EN_T;

typedef enum
{
    ERROR_IRQ_DISABLED,      /* 0 = The error interrupt is not enabled*/
    ERROR_IRQ_ENABLED        /* 1 = The error interrupt is enabled   */
}   GTM_DPLL_EI_IRQ_EN_T;

typedef enum
{
    LOCK_SUB_INC2_IRQ_DISABLED,      /* 0 = The lock getting interrupt is not requested*/
    LOCK_SUB_INC2_IRQ_ENABLED        /* 1 = The lock getting interrupt is requested    */
}   GTM_DPLL_GL2I_IRQ_EN_T;

typedef enum
{
    LOCK_LOST_SUB_INC2_IRQ_DISABLED,      /* 0 = The lock loss interrupt is not requested*/
    LOCK_LOST_SUB_INC2_IRQ_ENABLED        /* 1 = The lock loss interrupt is requested    */
}   GTM_DPLL_LL2I_IRQ_EN_T;

typedef enum
{
    TE0I_IRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 0 enabled*/
    TE0I_IRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 0 enabled */
}   GTM_DPLL_TE0I_IRQ_EN_T;

typedef enum
{
    TE1I_IRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 1 enabled*/
    TE1I_IRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 1 enabled */
}   GTM_DPLL_TE1I_IRQ_EN_T;

typedef enum
{
    TE2I_IRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 2 enabled*/
    TE2I_IRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 2 enabled */
}   GTM_DPLL_TE2I_IRQ_EN_T;

typedef enum
{
    TE3I_IRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 3 enabled*/
    TE3I_IRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 3 enabled */
}   GTM_DPLL_TE3I_IRQ_EN_T;

typedef enum
{
    TE4I_IRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 4 enabled*/
    TE4I_IRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 4 enabled */
}   GTM_DPLL_TE4I_IRQ_EN_T;

typedef enum
{
    CDTI_IRQ_DISABLED,      /* 0 = No Interrupt on calculated TRIGGER duration enabled */
    CDTI_IRQ_ENABLED        /* 1 = Interrupt on calculated TRIGGER duration enabled  */
}   GTM_DPLL_CDTI_IRQ_EN_T;

typedef enum
{
    CSDI_IRQ_DISABLED,      /* 0 = No Interrupt on calculated STATE duration enabled */
    CSDI_IRQ_ENABLED        /* 1 = Interrupt on calculated STATE duration enabled    */
}   GTM_DPLL_CDSI_IRQ_EN_T;


typedef enum
{
    TRIGGER_OUT_OF_RANGE_IRQ_DISABLED,      /* 0 = No Interrupt when TRIGGER is out of range enabled  */
    TRIGGER_OUT_OF_RANGE_IRQ_ENABLED        /* 1 = Interrupt when TRIGGER is out of range enabled    */
}   GTM_DPLL_TORI_IRQ_EN_T;


typedef enum
{
    STATE_OUT_OF_RANGE_IRQ_DISABLED,      /* 0 = No Interrupt when STATE is out of range enabled  */
    STATE_OUT_OF_RANGE_IRQ_ENABLED        /* 1 = Interrupt when STATE is out of range enabled    */
}   GTM_DPLL_SORI_IRQ_EN_T;

typedef enum
{
    DIRECT_CHANGE_IRQ_DISABLED,      /* 0 = No Interrupt when a direction change of TRIGGER is detected   */
    DIRECT_CHANGE_IRQ_ENABLED        /* 1 = Interrupt when a direction change of TRIGGER is detected       */
}   GTM_DPLL_DCGI_IRQ_EN_T;

/* ------------- DPLL_IRQ_FORCINT Definitions  ------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved     :4;	// [31:28] Reserved
		bitfield32_t	TRG_DCGI	 :1;	// [27] STATE out of range
		bitfield32_t	TRG_SORI	 :1;	// [26] STATE out of range
		bitfield32_t	TRG_TORI	 :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	TRG_CDSI	 :1;	// [24] Calculation of STATE duration done
		bitfield32_t	TRG_CDTI	 :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	TRG_TE4I	 :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	TRG_TE3I	 :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TRG_TE2I	 :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TRG_TE1I	 :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TRG_TE0I	 :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	TRG_LL2I	 :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	TRG_GL2I	 :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	TRG_EI	     :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	TRG_LL1I	 :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	TRG_GL1I	 :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	TRG_W1I	     :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	TRG_W2I	     :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	TRG_PWI	     :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	TRG_TASI	 :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	TRG_SASI	 :1;	// [8] STATE active slope interrupt.
		bitfield32_t	TRG_MTI	     :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	TRG_MSI	     :1;	// [6] Missing STATE interrupt.
		bitfield32_t	TRG_TISI	 :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	TRG_SISI	 :1;	// [4] STATE inactive slope interrupt.
        bitfield32_t    TRG_TAXI     :1;    // [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
        bitfield32_t    TRG_TINI     :1;    // [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	TRG_PEI	     :1;	// [1] DPLL enable interrupt
		bitfield32_t	TRG_PDI	     :1;	// [0] DPLL disable interrupt
#else/* little endian by default */
		bitfield32_t	TRG_PDI	     :1;	// [0] DPLL disable interrupt
		bitfield32_t	TRG_PEI	     :1;	// [1] DPLL enable interrupt
        bitfield32_t    TRG_TINI     :1;    // [2] TRIGGER minimum hold time violation interrupt (deltaT)
        bitfield32_t    TRG_TAXI     :1;    // [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	TRG_SISI	 :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TRG_TISI	 :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	TRG_MSI	     :1;	// [6] Missing STATE interrupt.
		bitfield32_t	TRG_MTI	     :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	TRG_SASI	 :1;	// [8] STATE active slope interrupt.
		bitfield32_t	TRG_TASI	 :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	TRG_PWI	     :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	TRG_W2I	     :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	TRG_W1I	     :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	TRG_GL1I	 :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	TRG_LL1I	 :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	TRG_EI	     :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	TRG_GL2I	 :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	TRG_LL2I	 :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	TRG_TE0I	 :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	TRG_TE1I	 :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TRG_TE2I	 :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TRG_TE3I	 :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TRG_TE4I	 :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	TRG_CDTI	 :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	TRG_CDSI	 :1;	// [24] Calculation of STATE duration done
		bitfield32_t	TRG_TORI	 :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	TRG_SORI	 :1;	// [26] STATE out of range
		bitfield32_t	TRG_DCGI	 :1;	// [27] STATE out of range
		bitfield32_t	Reserved     :4;	// [31:28] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_IRQ_FORCINT_T;

/* ------------- DPLL_IRQ_MODE Definitions  ------------- */
/* IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h    */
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
   uint32_t U32;
} GTM_DPLL_CH_IRQ_MODE_T;

typedef enum
{
    DPLL_IRQ_LEVEL_MODE,                         //0b00 = Level mode
    DPLL_IRQ_PULSEL_MODE,                        //0b01 = Pulse mode
    DPLL_IRQ_PULSE_NOTIFY_MODE,                  //0b10 = Pulse-Notify mode
    DPLL_IRQ_SINGLE_PULSE_MODE                   //0b11 = Single-Pulse mode
}   GTM_DPLL_IRQ_MODE_T;

/* ------------- DPLL_EIRQ_EN Definitions  ------------------ */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved     :4;	// [31:28] Reserved
		bitfield32_t	DCGI_EIRQ_EN :1;	// [27] STATE out of range
		bitfield32_t	SORI_EIRQ_EN :1;	// [26] STATE out of range
		bitfield32_t	TORI_EIRQ_EN :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	CDSI_EIRQ_EN :1;	// [24] Calculation of STATE duration done
		bitfield32_t	CDTI_EIRQ_EN :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	TE4I_EIRQ_EN :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	TE3I_EIRQ_EN :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TE2I_EIRQ_EN :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TE1I_EIRQ_EN :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TE0I_EIRQ_EN :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	LL2I_EIRQ_EN :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	GL2I_EIRQ_EN :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	EI_EIRQ_EN	 :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	LL1I_EIRQ_EN :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	GL1I_EIRQ_EN :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	W1I_EIRQ_EN	 :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	W2I_EIRQ_EN	 :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	PWI_EIRQ_EN	 :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	TASI_EIRQ_EN :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	SASI_EIRQ_EN :1;	// [8] STATE active slope interrupt.
		bitfield32_t	MTI_EIRQ_EN	 :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	MSI_EIRQ_EN	 :1;	// [6] Missing STATE interrupt.
		bitfield32_t	TISI_EIRQ_EN :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	SISI_EIRQ_EN :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TAXI_EIRQ_EN :1;	// [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	TINI_EIRQ_EN :1;	// [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	PEI_EIRQ_EN	 :1;	// [1] DPLL enable interrupt
		bitfield32_t	PDI_EIRQ_EN	 :1;	// [0] DPLL disable interrupt
#else/* little endian by default */
		bitfield32_t	PDI_EIRQ_EN	 :1;	// [0] DPLL disable interrupt
		bitfield32_t	PEI_EIRQ_EN	 :1;	// [1] DPLL enable interrupt
		bitfield32_t	TINI_EIRQ_EN :1;	// [2] TRIGGER minimum hold time violation interrupt (deltaT)
		bitfield32_t	TAXI_EIRQ_EN :1;	// [3] TRIGGER maximum hold time violation interrupt (deltaT>THMA>0)
		bitfield32_t	SISI_EIRQ_EN :1;	// [4] STATE inactive slope interrupt.
		bitfield32_t	TISI_EIRQ_EN :1;	// [5] TRIGGER inactive slope interrupt.
		bitfield32_t	MSI_EIRQ_EN	 :1;	// [6] Missing STATE interrupt.
		bitfield32_t	MTI_EIRQ_EN	 :1;	// [7] Missing TRIGGER interrupt.
		bitfield32_t	SASI_EIRQ_EN :1;	// [8] STATE active slope interrupt.
		bitfield32_t	TASI_EIRQ_EN :1;	// [9] TRIGGER active slope interrupt.
		bitfield32_t	PWI_EIRQ_EN	 :1;	// [10] Plausibility window (PVT) violation interrupt of TRIGGER.
		bitfield32_t	W2I_EIRQ_EN	 :1;	// [11] RAM write access to RAM region 2 interrupt
		bitfield32_t	W1I_EIRQ_EN	 :1;	// [12] Write access to RAM region 1b or 1c interrupt
		bitfield32_t	GL1I_EIRQ_EN :1;	// [13] Get of lock interrupt, for SUB_INC1
		bitfield32_t	LL1I_EIRQ_EN :1;	// [14] Lost of lock interrupt for SUB_INC1
		bitfield32_t	EI_EIRQ_EN	 :1;	// [15] Error interrupt (see status register bit 31)
		bitfield32_t	GL2I_EIRQ_EN :1;	// [16] Get of lock interrupt, for SUB_INC2
		bitfield32_t	LL2I_EIRQ_EN :1;	// [17] Lost of lock interrupt for SUB_INC2
		bitfield32_t	TE0I_EIRQ_EN :1;	// [18] TRIGGER event interrupt 0
		bitfield32_t	TE1I_EIRQ_EN :1;	// [19] TRIGGER event interrupt 1
		bitfield32_t	TE2I_EIRQ_EN :1;	// [20] TRIGGER event interrupt 2
		bitfield32_t	TE3I_EIRQ_EN :1;	// [21] TRIGGER event interrupt 3
		bitfield32_t	TE4I_EIRQ_EN :1;	// [22] TRIGGER event interrupt 4
		bitfield32_t	CDTI_EIRQ_EN :1;	// [23] Calculation of TRIGGER duration done, only while NTI_CNT is zero
		bitfield32_t	CDSI_EIRQ_EN :1;	// [24] Calculation of STATE duration done
		bitfield32_t	TORI_EIRQ_EN :1;	// [25] TRIGGER out of range interrupt
		bitfield32_t	SORI_EIRQ_EN :1;	// [26] STATE out of range
		bitfield32_t	DCGI_EIRQ_EN :1;	// [27] STATE out of range
		bitfield32_t	Reserved     :4;	// [31:28] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_EIRQ_EN_T;

typedef enum
{
    DPPL_DISABLE_EIRQ_DISABLED,      /* 0 = The DPLL disable interrupt is not enabled*/
    DPPL_DISABLE_EIRQ_ENABLED        /* 1 = The DPLL disable interrupt is enabled */
}   GTM_DPLL_PDI_EIRQ_EN_T;

typedef enum
{
    DPPL_ENABLE_EIRQ_DISABLED,      /* 0 = The DPLL enable interrupt is not enabled*/
    DPPL_ENABLE_EIRQ_ENABLED        /* 1 = The DPLL enable interrupt is enabled */
}   GTM_DPLL_PEI_EIRQ_EN_T;

typedef enum
{
    TINI_EIRQ_DISABLED,      /* 0 = Minimum hold time violation of TRIGGER interrupt is not enabled*/
    TINI_EIRQ_ENABLED        /* 1 = The minimum hold time violation of TRIGGER interrupt is enabled */
}   GTM_DPLL_TINI_EIRQ_EN_T;


typedef enum
{
    TAXI_EIRQ_DISABLED,      /* 0 = Maximum hold time violation of TRIGGER interrupt is not enabled*/
    TAXI_EIRQ_ENABLED        /* 1 = The maximum hold time violation of TRIGGER interrupt is enabled */
}   GTM_DPLL_TAXI_EIRQ_EN_T;


typedef enum
{
    SISI_EIRQ_DISABLED,      /* 0 = The interrupt at the inactive slope of STATE is not enabled*/
    SISI_EIRQ_ENABLED        /* 1 = The interrupt at the inactive slope of STATE is enabled */
}   GTM_DPLL_SISI_EIRQ_EN_T;


typedef enum
{
    TISI_EIRQ_DISABLED,      /* 0 = The interrupt at the inactive slope of TRIGGER is not enabled*/
    TISI_EIRQ_ENABLED        /* 1 = The interrupt at the inactive slope of TRIGGER is enabled */
}   GTM_DPLL_TISI_EIRQ_EN_T;


typedef enum
{
    MSI_EIRQ_DISABLED,      /* 0 = The missing STATE interrupt is not enabled */
    MSI_EIRQ_ENABLED        /* 1 = The missing STATE interrupt is enabled     */
}   GTM_DPLL_MSI_EIRQ_EN_T;


typedef enum
{
    MTI_EIRQ_DISABLED,      /* 0 = The missing TRIGGER interrupt is not enabled. */
    MTI_EIRQ_ENABLED        /* 1 = The missing TRIGGER interrupt is enabled     */
}   GTM_DPLL_MTI_EIRQ_EN_T;

typedef enum
{
    SASI_EIRQ_DISABLED,      /* 0 = The active slope STATE interrupt is not enabled. */
    SASI_EIRQ_ENABLED        /* 1 = The active slope STATE interrupt is enabled  */
}   GTM_DPLL_SASI_EIRQ_EN_T;

typedef enum
{
    TASI_EIRQ_DISABLED,      /* 0 = The active slope TRIGGER interrupt is not enabled */
    TASI_EIRQ_ENABLED        /* 1 = The active slope TRIGGER interrupt is enabled  */
}   GTM_DPLL_TASI_EIRQ_EN_T;

typedef enum
{
    PVT_EIRQ_DISABLED,      /* 0 = The plausibility violation interrupt is not enabled */
    PVT_EIRQ_ENABLED        /* 1 = The plausibility violation interrupt is enabled  */
}   GTM_DPLL_PWI_EIRQ_EN_T;

typedef enum
{
    RAM_WRITE_REGION_2_EIRQ_DISABLED,      /* 0 = The RAM write access to RAM region 2 is not enabled*/
    RAM_WRITE_REGION_2_EIRQ_ENABLED        /* 1 = The RAM write access to RAM region 2 is enabled    */
}   GTM_DPLL_W2I_EIRQ_EN_T;

typedef enum
{
    RAM_WRITE_REGION_1B_1C_EIRQ_DISABLED,   /* 0 = The Write access to RAM region 1b or 1c interrupt is not enabled*/
    RAM_WRITE_REGION_1B_1C_EIRQ_ENABLED     /* 1 = The Write access to RAM region 1b or 1c interrupt is enabled    */
}   GTM_DPLL_W1I_EIRQ_EN_T;

typedef enum
{
    LOCK_EIRQ_DISABLED,      /* 0 = The lock getting interrupt is not requested*/
    LOCK_EIRQ_ENABLED        /* 1 = The lock getting interrupt is requested    */
}   GTM_DPLL_GL1I_EIRQ_EN_T;

typedef enum
{
    LOCK_LOST_EIRQ_DISABLED,      /* 0 = The lock loss interrupt is not requested*/
    LOCK_LOST_EIRQ_ENABLED        /* 1 = The lock loss interrupt is requested    */
}   GTM_DPLL_LL1I_EIRQ_EN_T;

typedef enum
{
    ERROR_EIRQ_DISABLED,      /* 0 = The error interrupt is not enabled*/
    ERROR_EIRQ_ENABLED        /* 1 = The error interrupt is enabled   */
}   GTM_DPLL_EI_EIRQ_EN_T;

typedef enum
{
    LOCK_SUB_INC2_EIRQ_DISABLED,      /* 0 = The lock getting interrupt is not requested*/
    LOCK_SUB_INC2_EIRQ_ENABLED        /* 1 = The lock getting interrupt is requested    */
}   GTM_DPLL_GL2I_EIRQ_EN_T;

typedef enum
{
    LOCK_LOST_SUB_INC2_EIRQ_DISABLED,      /* 0 = The lock loss interrupt is not requested*/
    LOCK_LOST_SUB_INC2_EIRQ_ENABLED        /* 1 = The lock loss interrupt is requested    */
}   GTM_DPLL_LL2I_EIRQ_EN_T;

typedef enum
{
    TE0I_EIRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 0 enabled*/
    TE0I_EIRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 0 enabled */
}   GTM_DPLL_TE0I_EIRQ_EN_T;

typedef enum
{
    TE1I_EIRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 1 enabled*/
    TE1I_EIRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 1 enabled */
}   GTM_DPLL_TE1I_EIRQ_EN_T;

typedef enum
{
    TE2I_EIRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 2 enabled*/
    TE2I_EIRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 2 enabled */
}   GTM_DPLL_TE2I_EIRQ_EN_T;

typedef enum
{
    TE3I_EIRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 3 enabled*/
    TE3I_EIRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 3 enabled */
}   GTM_DPLL_TE3I_EIRQ_EN_T;

typedef enum
{
    TE4I_EIRQ_DISABLED,      /* 0 = No Interrupt on TRIGGER event 4 enabled*/
    TE4I_EIRQ_ENABLED        /* 1 = Interrupt on TRIGGER event 4 enabled */
}   GTM_DPLL_TE4I_EIRQ_EN_T;

typedef enum
{
    CDTI_EIRQ_DISABLED,      /* 0 = No Interrupt on calculated TRIGGER duration enabled */
    CDTI_EIRQ_ENABLED        /* 1 = Interrupt on calculated TRIGGER duration enabled  */
}   GTM_DPLL_CDTI_EIRQ_EN_T;

typedef enum
{
    CSDI_EIRQ_DISABLED,      /* 0 = No Interrupt on calculated STATE duration enabled */
    CSDI_EIRQ_ENABLED        /* 1 = Interrupt on calculated STATE duration enabled    */
}   GTM_DPLL_CDSI_EIRQ_EN_T;


typedef enum
{
    TRIGGER_OUT_OF_RANGE_EIRQ_DISABLED,      /* 0 = No Interrupt when TRIGGER is out of range enabled  */
    TRIGGER_OUT_OF_RANGE_EIRQ_ENABLED        /* 1 = Interrupt when TRIGGER is out of range enabled    */
}   GTM_DPLL_TORI_EIRQ_EN_T;


typedef enum
{
    STATE_OUT_OF_RANGE_EIRQ_DISABLED,      /* 0 = No Interrupt when STATE is out of range enabled  */
    STATE_OUT_OF_RANGE_EIRQ_ENABLED        /* 1 = Interrupt when STATE is out of range enabled    */
}   GTM_DPLL_SORI_EIRQ_EN_T;

typedef enum
{
    DIRECT_CHANGE_EIRQ_DISABLED,      /* 0 = No Interrupt when a direction change of TRIGGER is detected   */
    DIRECT_CHANGE_EIRQ_ENABLED        /* 1 = Interrupt when a direction change of TRIGGER is detected       */
}   GTM_DPLL_DCGI_EIRQ_EN_T;

/* ------------- DPLL_INC_CNT1 Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   INC_CNT1        :24;   // [23:0]  Actual num of pulses to be sent out in automatic end mode.
#else/* little endian by default */
      bitfield32_t   INC_CNT1        :24;   // [23:0]  Actual num of pulses to be sent out in automatic end mode.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_INC_CNT1_T;

/* ------------- DPLL_INC_CNT2 Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   INC_CNT2        :24;   // [23:0]  Actual num of pulses to be sent out in automatic end mode.
#else/* little endian by default */
      bitfield32_t   INC_CNT2        :24;   // [23:0]  Actual num of pulses to be sent out in automatic end mode.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_INC_CNT2_T;

/* ------------- DPLL_APT_Sync Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved2     :8;	// [24:31] Address pointer for RAM 2b at time of synchronization
        bitfield32_t	APT_2b_Old    :10;	// [23:14] Reserved
		bitfield32_t	Reserved1     :7;	// [13:7]  Reserved
		bitfield32_t	APT_2b_Status :1;	// [6]     Address pointer 2b status
		bitfield32_t	APT_2b_Ext    :6;	// [5:0]   Address pointer extension for RAM 2b
#else/* little endian by default */
		bitfield32_t	APT_2b_Ext    :6;	// [5:0]   Address pointer extension for RAM 2b
		bitfield32_t	APT_2b_Status :1;	// [6]     Address pointer 2b status
		bitfield32_t	Reserved1     :7;	// [13:7]  Reserved
        bitfield32_t	APT_2b_Old    :10;	// [23:14] Reserved
		bitfield32_t	Reserved2     :8;	// [24:31] Address pointer for RAM 2b at time of synchronization
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_APT_SYNC_T;

typedef enum
{
   DPLL_NO_APT_2B_EXT,           /* 0 = APT_2b_Ext is NOT to be considered.  */
   DPLL_USE_APT_2B_EXT           /* 1 = APT_2b_Ext is to be considered.      */
}  GTM_DPLL_APT_2b_Status_T;

/* ------------- DPLL_APS_Sync Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved2      :12;  // [20:31] Address pointer for RAM 1c2 at time of synchronization
        bitfield32_t    APS_1c2_Old    :6; // [19:14] Reserved
        bitfield32_t    Reserved1      :7;  // [13:7]  Reserved
        bitfield32_t    APS_1c2_Status :1;  // [6]     Address pointer 1c2 status
        bitfield32_t    APS_1c2_Ext    :6;  // [5:0]   Address pointer extension for RAM 1c2
#else/* little endian by default */
        bitfield32_t    APS_1c2_Ext    :6;  // [5:0]   Address pointer extension for RAM 1c2
        bitfield32_t    APS_1c2_Status :1;  // [6]     Address pointer 1c2 status
        bitfield32_t    Reserved1      :7;  // [13:7]  Reserved
        bitfield32_t    APS_1c2_Old    :6; // [19:14] Reserved
        bitfield32_t    Reserved2      :12;  // [20:31]  Address pointer for RAM 1c2 at time of synchronization
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_APS_SYNC_T;

typedef enum
{
   DPLL_NO_APT_1C2_EXT,          /* 0 = APT_1c2 Ext is NOT to be considered.  */
   DPLL_USE_APT_1C2_EXT          /* 1 = APT_1c2 Ext is to be considered.      */
}  GTM_DPLL_APT_1c2_Status_T;

/* ------------- DPLL_TBU_TS0_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TBU_TS0_T       :24;   // [23:0]  Value of TBU_TS0 at the last TRIGGER event.
#else/* little endian by default */
      bitfield32_t   TBU_TS0_T       :24;   // [23:0]  Value of TBU_TS0 at the last TRIGGER event.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TBU_TS0_T_T;

/* ------------- DPLL_TBU_TS0_S Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TBU_TS0_S       :24;   // [23:0]  Value of TBU_TS0 at the last STATE event.
#else/* little endian by default */
      bitfield32_t   TBU_TS0_S       :24;   // [23:0]  Value of TBU_TS0 at the last STATE event.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TBU_TS0_S_T;

/* ------------- DPLL_ADD_IN_LD1 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   ADD_IN_LD1      :24;   // [23:0]  Input value for SUB_INC1 generation, given by CPU.
#else/* little endian by default */
      bitfield32_t   ADD_IN_LD1      :24;   // [23:0]  Input value for SUB_INC1 generation, given by CPU.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_ADD_IN_LD1_T;

/* ------------- DPLL_ADD_IN_LD2 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   ADD_IN_LD2      :24;   // [23:0]  Input value for SUB_INC2 generation, given by CPU.
#else/* little endian by default */
      bitfield32_t   ADD_IN_LD2      :24;   // [23:0]  Input value for SUB_INC2 generation, given by CPU.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_ADD_IN_LD2_T;

/* ------------- DPLL_STATUS Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	ERR	       :1;	// [31] Error (bit in 0-8, 10 or 12 is set)
		bitfield32_t	LOCK1      :1;	// [30] DPLL Lock status concerning SUB_INC1
		bitfield32_t	FTD  	   :1;	// [29] First TRIGGER detected
		bitfield32_t	FSD  	   :1;	// [28] First STATE detected
		bitfield32_t	SYT 	   :1;	// [27] Synchronization condition of TRIGGER fixed
		bitfield32_t	SYS 	   :1;	// [26] Synchronization condition of STATE fixed
		bitfield32_t	LOCK2      :1;	// [25] DPLL Lock status concerning SUB_INC2
		bitfield32_t	Reserved4  :1;	// [24] Reserved
		bitfield32_t	BWD1 	   :1;	// [23] Backwards drive of SUB_INC1
		bitfield32_t	BWD2 	   :1;	// [22] Backwards drive of SUB_INC2
		bitfield32_t	ITN 	   :1;	// [21] Increment number of TRIGGER is not plausible
		bitfield32_t	ISN 	   :1;	// [20] Increment number of STATE is not plausible
		bitfield32_t	CAIP1	   :1;	// [19] Calculation of actions 0 to 11 in progress (1st part)
		bitfield32_t	CAIP2	   :1;	// [18] Calculation of actions 12 to 23 in progress (2nd part)
		bitfield32_t	CSVT       :1;	// [17] Current signal value TRIGGER
		bitfield32_t	CSVS       :1;	// [16] Current signal value STATE
		bitfield32_t	LOW_RES	   :1;	// [15] Low resolution of TBU_TS0 is used for DPLL input
		bitfield32_t	Reserved3  :2;	// [13:14] Reserved
		bitfield32_t	RAM2_ERR   :1;	// [12] DPLL internal acces to not configured RAM2 memory space
		bitfield32_t	MT  	   :1;	// [11] Missing TRIGGER detected
		bitfield32_t	TOR 	   :1;	// [10] TRIGGER out of range
		bitfield32_t	MS  	   :1;	// [9] Missing STATE detected
		bitfield32_t	SOR  	   :1;	// [8] STATE out of range
		bitfield32_t	PSE        :1;	// [7] Prediction sapce configuration error
		bitfield32_t	RCT        :1;	// [6] Resolution conflict TRIGGER
		bitfield32_t	RCS  	   :1;	// [5] Resolution conflict STATE
		bitfield32_t	CRO	       :1;	// [4] Calculated Reciprocal value overflow
		bitfield32_t	CTO	       :1;	// [3] Calculated TRIGGER duration overflow
		bitfield32_t	Reserved2  :1;	// [2] Reserved
		bitfield32_t	CSO	       :1;	// [1] Calculated STATE duration overflow
        bitfield32_t    FPCE       :1;  // [0] Fast pulse correction error
#else/* little endian by default */
        bitfield32_t    FPCE       :1;  // [0] Fast pulse correction error
        bitfield32_t    CSO        :1;  // [1] Calculated STATE duration overflow
        bitfield32_t    Reserved2  :1;  // [2] Reserved
        bitfield32_t    CTO        :1;  // [3] Calculated TRIGGER duration overflow
        bitfield32_t    CRO        :1;  // [4] Calculated Reciprocal value overflow
        bitfield32_t    RCS        :1;  // [5] Resolution conflict STATE
        bitfield32_t    RCT        :1;  // [6] Resolution conflict TRIGGER
        bitfield32_t    PSE        :1;  // [7] Prediction sapce configuration error
        bitfield32_t    SOR        :1;  // [8] STATE out of range
        bitfield32_t    MS         :1;  // [9] Missing STATE detected
        bitfield32_t    TOR        :1;  // [10] TRIGGER out of range
        bitfield32_t    MT         :1;  // [11] Missing TRIGGER detected
        bitfield32_t    RAM2_ERR   :1;  // [12] DPLL internal acces to not configured RAM2 memory space
        bitfield32_t    Reserved3  :2;  // [13:14] Reserved
        bitfield32_t    LOW_RES    :1;  // [15] Low resolution of TBU_TS0 is used for DPLL input
        bitfield32_t    CSVS       :1;  // [16] Current signal value STATE
        bitfield32_t    CSVT       :1;  // [17] Current signal value TRIGGER
        bitfield32_t    CAIP2      :1;  // [18] Calculation of actions 12 to 23 in progress (2nd part)
        bitfield32_t    CAIP1      :1;  // [19] Calculation of actions 0 to 11 in progress (1st part)
        bitfield32_t    ISN        :1;  // [20] Increment number of STATE is not plausible
        bitfield32_t    ITN        :1;  // [21] Increment number of TRIGGER is not plausible
        bitfield32_t    BWD2       :1;  // [22] Backwards drive of SUB_INC2
        bitfield32_t    BWD1       :1;  // [23] Backwards drive of SUB_INC1
        bitfield32_t    Reserved4  :1;  // [24] Reserved
        bitfield32_t    LOCK2      :1;  // [25] DPLL Lock status concerning SUB_INC2
        bitfield32_t    SYS        :1;  // [26] Synchronization condition of STATE fixed
        bitfield32_t    SYT        :1;  // [27] Synchronization condition of TRIGGER fixed
        bitfield32_t    FSD        :1;  // [28] First STATE detected
        bitfield32_t    FTD        :1;  // [29] First TRIGGER detected
        bitfield32_t    LOCK1      :1;  // [30] DPLL Lock status concerning SUB_INC1
        bitfield32_t    ERR        :1;  // [31] Error (bit in 0-8, 10 or 12 is set)
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_STATUS_T;


/* ------------- DPLL_ID_PMTR_x Definition  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved1  :23;	// [31:9]  Reserved                
		bitfield32_t	ID_PMTR_x  :9;	// [8:0]   ID infor to the input signal MPTR_x from the ARU.      
#else/* little endian by default */
		bitfield32_t	ID_PMTR_x  :9;	// [8:0]   ID infor to the input signal MPTR_x from the ARU.      
		bitfield32_t	Reserved1  :23;	// [31:9]  Reserved                
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_ID_PMTR_x_T;

/* ------------- DPLL_CTRL_0_Shadow_Trigger Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	RMO 	   :1;	// [31]    Reference Mode               
		bitfield32_t	Reserved3  :2;	// [29:29] Reserved                
		bitfield32_t	IDT  	   :1;	// [28]    Input Delay TRIGGER          
		bitfield32_t	Reserved2  :1;	// [27]    Reserved           
		bitfield32_t	AMT  	   :1;	// [26]    Adapte Mode TRIGGER          
		bitfield32_t	Reserved1  :15;	// [15:11] Reserved                 
		bitfield32_t	IFP	       :1;	// [10]  Input Filter Position        
		bitfield32_t	MLT	       :10;	// [9:0] Multiplier for TRIGGER       
#else/* little endian by default */
		bitfield32_t	MLT	       :10;	// [9:0] Multiplier for TRIGGER       
		bitfield32_t	IFP	       :1;	// [10]  Input Filter Position        
		bitfield32_t	Reserved1  :15;	// [15:11] Reserved                 
		bitfield32_t	AMT  	   :1;	// [26]    Adapte Mode TRIGGER          
		bitfield32_t	Reserved2  :1;	// [27]    Reserved           
		bitfield32_t	IDT  	   :1;	// [28]    Input Delay TRIGGER          
		bitfield32_t	Reserved3  :2;	// [29:29] Reserved                
		bitfield32_t	RMO 	   :1;	// [31]    Reference Mode               
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_CTRL_0_Shadow_Trigger_T;

/* ------------- DPLL_CTRL_0_Shadow_State Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	RMO 	   :1;	// [31]    Reference Mode               
		bitfield32_t	Reserved4  :3;	// [30:28] Reserved         
		bitfield32_t	IDS  	   :1;	// [27]    Input Delay STATE            
		bitfield32_t	Reserved3  :1;	// [26]    Reserved         
		bitfield32_t	AMS	       :1;	// [25]    Adapt Mode STATE             
		bitfield32_t	Reserved2  :14;	// [24:11] Reserved                 
		bitfield32_t	IFP	       :1;	// [10]    Input Filter Position        
		bitfield32_t	Reserved1  :10;	// [9:0]   Reserved      
#else/* little endian by default */
		bitfield32_t	Reserved1  :10;	// [9:0]   Reserved      
		bitfield32_t	IFP	       :1;	// [10]    Input Filter Position        
		bitfield32_t	Reserved2  :14;	// [24:11] Reserved                 
		bitfield32_t	AMS	       :1;	// [25]    Adapt Mode STATE             
		bitfield32_t	Reserved3  :1;	// [26]    Reserved         
		bitfield32_t	IDS  	   :1;	// [27]    Input Delay STATE            
		bitfield32_t	Reserved4  :3;	// [30:28] Reserved         
		bitfield32_t	RMO 	   :1;	// [31]    Reference Mode               
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_CTRL_0_Shadow_State_T;

/* ------------- DPLL_CTRL_1_Shadow_Trigger Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved2  :24;	// [31:8] Reserved
		bitfield32_t	PCM1	   :1;	// [7]   Pulse Correction Mode for SUB_INC1 generation
		bitfield32_t	DLM1	   :1;	// [6]   Direct Load Mode for SUB_INC1 generation
		bitfield32_t	SGE1	   :1;	// [5]   SUB_INC1 generator enable
		bitfield32_t	PIT	       :1;	// [4]   Plausibility value PVT to next valid TRIGGER is time related
		bitfield32_t	COA	       :1;	// [3]   Correction strategy in automatic end mode (DMO=0)
		bitfield32_t	Reserved1  :2;	// [2:1] Reserved
		bitfield32_t	DMO	       :1;	// [0]   DPLL mode select
#else/* little endian by default */
		bitfield32_t	DMO	       :1;	// [0]   DPLL mode select
		bitfield32_t	Reserved1  :2;	// [2:1] Reserved
		bitfield32_t	COA	       :1;	// [3]   Correction strategy in automatic end mode (DMO=0)
		bitfield32_t	PIT	       :1;	// [4]   Plausibility value PVT to next valid TRIGGER is time related
		bitfield32_t	SGE1	   :1;	// [5]   SUB_INC1 generator enable
		bitfield32_t	DLM1	   :1;	// [6]   Direct Load Mode for SUB_INC1 generation
		bitfield32_t	PCM1	   :1;	// [7]   Pulse Correction Mode for SUB_INC1 generation
		bitfield32_t	Reserved2  :24;	// [31:8] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_CTRL_1_Shadow_Trigger_T;

/* ------------- DPLL_CTRL_1_Shadow_State Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield32_t    Reserved3  :21; // [31:11]
        bitfield32_t    PCM2       :1;  // [10]  Pulse Correction Mode for SUB_INC2 generation.
        bitfield32_t    DLM2       :1;  // [9]   Direct Load Mode for SUB_INC2 generation
        bitfield32_t    SGE2       :1;  // [8]   SUB_INC2 generator enable
        bitfield32_t    PCM1       :1;  // [7]   Pulse Correction Mode for SUB_INC1 generation
        bitfield32_t    DLM1       :1;  // [6]   Direct Load Mode for SUB_INC1 generation
        bitfield32_t    SGE1       :1;  // [5]   SUB_INC1 generator enable
        bitfield32_t    Reserved2  :1;  // [4]   Reserved
        bitfield32_t    COA        :1;  // [3]   Correction strategy in automatic end mode (DMO=0)
        bitfield32_t    Reserved1  :2;  // [2:1] Reserved
        bitfield32_t    DMO        :1;  // [0]   DPLL mode select
#else/* little endian by default */
		bitfield32_t	DMO	       :1;	// [0]   DPLL mode select
		bitfield32_t	Reserved1  :2;	// [2:1] Reserved
		bitfield32_t	COA	       :1;	// [3]   Correction strategy in automatic end mode (DMO=0)
		bitfield32_t	Reserved2  :1;	// [4]   Reserved
		bitfield32_t	SGE1	   :1;	// [5]   SUB_INC1 generator enable
		bitfield32_t	DLM1	   :1;	// [6]   Direct Load Mode for SUB_INC1 generation
		bitfield32_t	PCM1	   :1;	// [7]   Pulse Correction Mode for SUB_INC1 generation
		bitfield32_t	SGE2	   :1;	// [8]   SUB_INC2 generator enable
		bitfield32_t	DLM2	   :1;	// [9]   Direct Load Mode for SUB_INC2 generation
		bitfield32_t	PCM2	   :1;	// [10]  Pulse Correction Mode for SUB_INC2 generation.
        bitfield32_t    Reserved3  :21; // [31:11]
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_CTRL_1_Shadow_State_T;

/* ------------- DPLL_RAM_INI Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved2  :27;	// [31:5] Reserved
		bitfield32_t	INIT_RAM   :1;	// [4]    Start init of all RAM regions
        bitfield32_t	Reserved1  :1;	// [3]    Reserved
		bitfield32_t	INIT_2     :1;	// [2]    RAM region 2 init in progress
		bitfield32_t	INIT_1b    :1;	// [1]    RAM region 1b init in progress
		bitfield32_t	INIT_1a    :1;	// [0]    RAM region 1a init in progress
#else/* little endian by default */
		bitfield32_t	INIT_1a    :1;	// [0]    RAM region 1a init in progress
		bitfield32_t	INIT_1b    :1;	// [1]    RAM region 1b init in progress
		bitfield32_t	INIT_2     :1;	// [2]    RAM region 2 init in progress
        bitfield32_t	Reserved1  :1;	// [3]    Reserved
		bitfield32_t	INIT_RAM   :1;	// [4]    Start init of all RAM regions
		bitfield32_t	Reserved2  :27;	// [31:5] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_RAM_INI_T;


/* ------------- Memory Map of DPLL Registers -------------- */
typedef volatile struct
{
	GTM_DPLL_CTRL_0_T                   CTRL_0;                 // Offset = 0x000
	GTM_DPLL_CTRL_1_T                   CTRL_1;                 // Offset = 0x004
	GTM_DPLL_CTRL_2_T                   CTRL_2;                 // Offset = 0x008
	GTM_DPLL_CTRL_3_T                   CTRL_3;                 // Offset = 0x00C
	GTM_DPLL_CTRL_4_T                   CTRL_4;                 // Offset = 0x010
	GTM_DPLL_CTRL_5_T                   CTRL_5;                 // Offset = 0x014
	DPLL_ACT_STA_T                      ACT_STA;                // Offset = 0x018
	GTM_DPLL_OSW_T                      OSW;                    // Offset = 0x01C
	GTM_DPLL_AOSV_2_T                   AOSV_2;                 // Offset = 0x020
	GTM_DPLL_APT_T                      APT;                    // Offset = 0x024
	GTM_DPLL_APS_T                      APS;                    // Offset = 0x028
	GTM_DPLL_APT_2c_T                   APT_2c;                 // Offset = 0x02C
	GTM_DPLL_APS_1c3_T                  APS_1c3;                // Offset = 0x030
	GTM_DPLL_NUTC_T                     NUTC;                   // Offset = 0x034
	GTM_DPLL_NUSC_T                     NUSC;                   // Offset = 0x038
	GTM_DPLL_NTI_CNT_T                  NTI_CNT;                // Offset = 0x03C
	GTM_DPLL_IRQ_NOTIFY_T               IRQ_NOTIFY;             // Offset = 0x040
	GTM_DPLL_IRQ_EN_T                   IRQ_EN;                 // Offset = 0x044
	GTM_DPLL_IRQ_FORCINT_T              IRQ_FORCINT;            // Offset = 0x048
	GTM_DPLL_CH_IRQ_MODE_T              IRQ_MODE;               // Offset = 0x04C
	GTM_DPLL_EIRQ_EN_T                  EIRQ_EN;                // Offset = 0x050
	uint32_t                            Reserved1[23];          // offset = 0x054 - 0x0AC
	GTM_DPLL_INC_CNT1_T                 INC_CNT1;               // Offset = 0x0B0
	GTM_DPLL_INC_CNT2_T                 INC_CNT2;               // Offset = 0x0B4
	GTM_DPLL_APT_SYNC_T                 APT_SYNC;               // Offset = 0x0B8
	GTM_DPLL_APS_SYNC_T                 APS_SYNC;               // Offset = 0x0BC
	GTM_DPLL_TBU_TS0_T_T                TBU_TS0_T;              // Offset = 0x0C0
	GTM_DPLL_TBU_TS0_T_T                TBU_TS0_S;              // Offset = 0x0C4
	GTM_DPLL_ADD_IN_LD1_T               ADD_IN_LD1;             // Offset = 0x0C8
	GTM_DPLL_ADD_IN_LD2_T               ADD_IN_LD2;             // Offset = 0x0CC
	uint32_t                            Reserved2[11];          // offset = 0x0D0 - 0x0F8
	GTM_DPLL_STATUS_T                   STATUS;                 // Offset = 0x0FC
	GTM_DPLL_ID_PMTR_x_T                ID_PMTR_x[32];          // Offset = 0x100 - 0x17C
	uint32_t                            Reserved3[24];          // offset = 0x180 - 0x1DC
	GTM_DPLL_CTRL_0_Shadow_Trigger_T    CTRL_0_Shadow_Trigger;  // Offset = 0x1E0
	GTM_DPLL_CTRL_0_Shadow_State_T      CTRL_0_Shadow_State;    // Offset = 0x1E4
	GTM_DPLL_CTRL_1_Shadow_Trigger_T    CTRL_1_Shadow_Trigger;  // Offset = 0x1E8
	GTM_DPLL_CTRL_1_Shadow_State_T      CTRL_1_Shadow_State;    // Offset = 0x1EC
	uint32_t                            Reserved4[3];           // offset = 0x1F0 - 0x1F8
	GTM_DPLL_RAM_INI_T                  RAM_INI;                // Offset = 0x1FC

} GTM_DPLL_Register_T;


/* ------------------------------------------------- */
/*         DPLL RAM 1a Register Definitions          */
/* ------------------------------------------------- */

/* -------------DPLL_PSA[i] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;  // [24:31]
      bitfield32_t   PSA                 :24; // [0:23] Position information of a desired action (i=0...NOAC-1)1).
#else/* little endian by default */
      bitfield32_t   PSA                 :24; // [0:23] Position information of a desired action (i=0...NOAC-1)1).
      bitfield32_t   Reserved            :8;  // [24:31]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSA_T;


/* -------------DPLL_DLA[i] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;  // [24:31]
      bitfield32_t   DLA                 :24; // [0:23] Time to React for Action i, (RAM1a, i=0...NOAC-1)1).
#else/* little endian by default */
      bitfield32_t   DLA                 :24; // [0:23] Time to React for Action i, (RAM1a, i=0...NOAC-1)1).
      bitfield32_t   Reserved            :8;  // [24:31]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DLA_T;


/* -------------DPLL_NA[i] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;  // [24:31]
      bitfield32_t   NOT_USED            :4;  // [20:23]
      bitfield32_t   DW                  :10; // [10:19] number of events to Action_i (integer part, i=0...NOAC-1)1).
      bitfield32_t   DB                  :10; // [0:9] number of events to Action_i (fractional part, i=0...NOAC-1)1).
#else/* little endian by default */
      bitfield32_t   DB                  :10; // [0:9] number of events to Action_i (fractional part, i=0...NOAC-1)1).
      bitfield32_t   DW                  :10; // [10:19] number of events to Action_i (integer part, i=0...NOAC-1)1).
      bitfield32_t   NOT_USED            :4;  // [20:23]
      bitfield32_t   Reserved            :8;  // [24:31]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NA_T;


/* -------------DPLL_DTA[i] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;  // [24:31]
      bitfield32_t   DTA                 :24; // [0:23] calculated relative time to ACTION_i (i=0...NOAC-1)1).
#else/* little endian by default */
      bitfield32_t   DTA                 :24; // [0:23] calculated relative time to ACTION_i (i=0...NOAC-1)1).
      bitfield32_t   Reserved            :8;  // [24:31]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DTA_T;

typedef struct
{
    GTM_DPLL_PSA_T    PSA[32];
    GTM_DPLL_DLA_T    DLA[32];
    GTM_DPLL_NA_T     NA[32];
    GTM_DPLL_DTA_T    DTA[32];
} GTM_DPLL_RAM1A_T;


/* ------------------------------------------------- */
/*         DPLL RAM 1B Register Definitions          */
/* ------------------------------------------------- */

/* ------------- DPLL_TS_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TRIGGER_TS      :24;   // [23:0]  Time stamp value of the last valid TRIGGER input.
#else/* little endian by default */
      bitfield32_t   TRIGGER_TS      :24;   // [23:0]  Time stamp value of the last valid TRIGGER input.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TS_T_T;

/* ------------- DPLL_TS_T_Old Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TRIGGER_TS_old  :24;   // [23:0]  Time stamp value of the last valid TRIGGER but one input.
#else/* little endian by default */
      bitfield32_t   TRIGGER_TS_old  :24;   // [23:0]  Time stamp value of the last valid TRIGGER but one input.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TS_T_Old_T;

/* ------------- DPLL_FTV_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TRIGGER_FT      :24;   // [23:0]  Filter value of the last valid TRIGGER input.
#else/* little endian by default */
      bitfield32_t   TRIGGER_FT      :24;   // [23:0]  Filter value of the last valid TRIGGER input.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_FTV_T_T;

/* ------------- DPLL_TS_S Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   STATE_TS        :24;   // [23:0]  Time stamp value of the last valid STATE input.
#else/* little endian by default */
      bitfield32_t   STATE_TS        :24;   // [23:0]  Time stamp value of the last valid STATE input.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TS_S_T;

/* ------------- DPLL_TS_S_Old Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   STATE_TS_old    :24;   // [23:0]  Time stamp value of the last valid STATE but one input.
#else/* little endian by default */
      bitfield32_t   STATE_TS_old    :24;   // [23:0]  Time stamp value of the last valid STATE but one input.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TS_S_Old_T;

/* ------------- DPLL_FTV_S Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   STATE_FT        :24;   // [23:0]  Filter value of the last valid STATE input.
#else/* little endian by default */
      bitfield32_t   STATE_FT        :24;   // [23:0]  Filter value of the last valid STATE input.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_FTV_S_T;

/* ------------- DPLL_THMI Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        : 8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        : 8;   // [23:16]
      bitfield32_t   THMI            :16;   // [15:0]  Min time between active and inactive TRIGGER slope.
#else/* little endian by default */
      bitfield32_t   THMI            :16;   // [15:0]  Min time between active and inactive TRIGGER slope.
      bitfield32_t   NOT_USED        : 8;   // [23:16]
      bitfield32_t   Reserved        : 8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_THMI_T;

/* ------------- DPLL_THMA Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        : 8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        : 8;   // [23:16]
      bitfield32_t   THMA            :16;   // [15:0]  Max time between active and inactive TRIGGER slope.
#else/* little endian by default */
      bitfield32_t   THMA            :16;   // [15:0]  Max time between active and inactive TRIGGER slope.
      bitfield32_t   NOT_USED        : 8;   // [23:16]
      bitfield32_t   Reserved        : 8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_THMA_T;

/* ------------- DPLL_THVAL Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   THVAL           :24;  // [23:0]  Measured time from the last valid slope to next inactive.
#else/* little endian by default */
      bitfield32_t   THVAL           :24;   // [23:0]  Measured time from the last valid slope to next inactive.
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_THVAL_T;

/* ------------- DPLL_TOV Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        : 8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        : 8;   // [23:16] Reserved
      bitfield32_t   TOV_DW          : 8;   // [15:10] Decision value (integer part) for missing TRIGGER interrupt
      bitfield32_t   TOV_DB          : 10;  // [9:0] Decision value (fractional part) for missing TRIGGER interrupt

#else/* little endian by default */
      bitfield32_t   TOV_DB          : 10;  // [9:0] Decision value (fractional part) for missing TRIGGER interrupt
      bitfield32_t   TOV_DW          : 8;   // [15:10] Decision value (integer part) for missing TRIGGER interrupt
      bitfield32_t   NOT_USED        : 8;   // [23:16] Reserved
      bitfield32_t   Reserved        : 8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TOV_T;

/* ------------- DPLL_TOV_S Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :16;   // [31:24] Reserved
      bitfield32_t   NOT_USED        : 8;   // [23:16]
      bitfield32_t   DW              : 6;   // [15:10] Decision value (integer part) for missing STATE interrupt.
      bitfield32_t   DB              :10;   // [9:0] Decision value (fractional part) for missing STATE interrupt

#else/* little endian by default */
      bitfield32_t   DB              :10;   // [9:0] Decision value (fractional part) for missing STATE interrupt
      bitfield32_t   DW              : 6;   // [15:10] Decision value (integer part) for missing STATE interrupt.
      bitfield32_t   NOT_USED        : 8;   // [23:16]
      bitfield32_t   Reserved        :16;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TOV_S_T;

/* ------------- DPLL_ADD_IN_CAL1 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   ADD_IN_CAL1     :24;   // [23:0]  DPLL calculated input value for SUB_INC1 generation.
#else/* little endian by default */
      bitfield32_t   ADD_IN_CAL1     :24;   // [23:0]  DPLL calculated input value for SUB_INC1 generation.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_ADD_IN_CAL1_T;

/* ------------- DPLL_ADD_IN_CAL2 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   ADD_IN_CAL2     :24;   // [23:0]  DPLL calculated input value for SUB_INC2 generation.
#else/* little endian by default */
      bitfield32_t   ADD_IN_CAL2     :24;   // [23:0]  DPLL calculated input value for SUB_INC2 generation.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_ADD_IN_CAL2_T;

/* ------------- DPLL_MPVAL1 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   SIX1            :8;    // [23:16] sign extension for MPVAL1
      bitfield32_t   MPVAL1          :16;   // [15:0]  Missing pulses for direction coreectin of SUB_INC1 by CPU (16 bit signed)
#else/* little endian by default */
      bitfield32_t   MPVAL1          :16;   // [15:0]  Missing pulses for direction coreectin of SUB_INC1 by CPU (16 bit signed)
      bitfield32_t   SIX1            :8;    // [23:16] sign extension for MPVAL1
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_MPVAL1_T;

/* ------------- DPLL_MPVAL2 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   SIX2            :8;    // [23:16] sign extension for MPVAL2
      bitfield32_t   MPVAL2          :16;   // [15:0]  Missing pulses for direction coreectin of SUB_INC2 by CPU (16 bit signed)
#else/* little endian by default */
      bitfield32_t   MPVAL2          :16;   // [15:0]  Missing pulses for direction coreectin of SUB_INC2 by CPU (16 bit signed)
      bitfield32_t   SIX2            :8;    // [23:16] sign extension for MPVAL2
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_MPVAL2_T;

/* ------------- DPLL_NMB_T_TAR Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :8;   // [23:16]
      bitfield32_t   NMB_T_TAR       :16;  // [15:0]  Target number of pulses for TRIGGER
#else/* little endian by default */
      bitfield32_t   NMB_T_TAR       :16;  // [15:0]  Target number of pulses for TRIGGER
      bitfield32_t   NOT_USED        :8;   // [23:16]
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NMB_T_TAR_T;

/* ------------- DPLL_NMB_T_TAR_OLD Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :8;   // [23:16]
      bitfield32_t   NMB_T_TAR_OLD   :16;  // [15:0]  Target number of pulses for TRIGGER
#else/* little endian by default */
      bitfield32_t   NMB_T_TAR_OLD   :16;  // [15:0]  Target number of pulses for TRIGGER
      bitfield32_t   NOT_USED        :8;   // [23:16]
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NMB_T_TAR_OLD_T;

/* ------------- DPLL_NMB_S_TAR Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :4;   // [23:20]
      bitfield32_t   NMB_S_TAR       :20;  // [19:0]  Target number of pulses for STATE
#else/* little endian by default */
      bitfield32_t   NMB_S_TAR       :20;  // [19:0]  Target number of pulses for STATE
      bitfield32_t   NOT_USED        :4;   // [23:20]
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NMB_S_TAR_T;

/* ------------- DPLL_NMB_S_TAR_OLD Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :4;   // [23:20]
      bitfield32_t   NMB_S_TAR_OLD   :20;  // [19:0]  Target number of pulses for STATE
#else/* little endian by default */
      bitfield32_t   NMB_S_TAR_OLD   :20;  // [19:0]  Target number of pulses for STATE
      bitfield32_t   NOT_USED        :4;   // [23:20]
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NMB_S_TAR_OLD_T;

/* ------------- DPLL_RCDT_TX Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RCDT_TX         :24;   // [23:0]  Reciprocal value of the expected increment duration TRIGGER
#else/* little endian by default */
      bitfield32_t   RCDT_TX         :24;   // [23:0]  Reciprocal value of the expected increment duration TRIGGER
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RCDT_TX_T;

/* ------------- DPLL_RCDT_SX Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RCDT_SX         :24;   // [23:0]  Reciprocal value of the expected increment duration STATE
#else/* little endian by default */
      bitfield32_t   RCDT_SX         :24;   // [23:0]  Reciprocal value of the expected increment duration STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RCDT_SX_T;

/* ------------- DPLL_RCDT_TX_NOM Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RCDT_TX_NOM     :24;   // [23:0]  Reciprocal value of the expected nominal increment duration TRIGGER
#else/* little endian by default */
      bitfield32_t   RCDT_TX_NOM     :24;   // [23:0]  Reciprocal value of the expected nominal increment duration TRIGGER
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RCDT_TX_NOM_T;

/* ------------- DPLL_RCDT_SX_NOM Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RCDT_SX_NOM     :24;   // [23:0]  Reciprocal value of the expected nominal increment duration STATE
#else/* little endian by default */
      bitfield32_t   RCDT_SX_NOM     :24;   // [23:0]  Reciprocal value of the expected nominal increment duration STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RCDT_SX_NOM_T;

/* ------------- DPLL_RDT_T_ACT Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RDT_T_ACT       :24;   // [23:0]  Reciprocal value of the last  increment of TRIGGER.
#else/* little endian by default */
      bitfield32_t   RDT_T_ACT       :24;   // [23:0]  Reciprocal value of the last  increment of TRIGGER.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RDT_T_ACT_T;

/* ------------- DPLL_RDT_S_ACT Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RDT_S_ACT       :24;   // [23:0]  Reciprocal value of the last increment of STATE.
#else/* little endian by default */
      bitfield32_t   RDT_S_ACT       :24;   // [23:0]  Reciprocal value of the last increment of STATE.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RDT_S_ACT_T;

/* ------------- DPLL_DT_T_ACT Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   DT_T_ACT        :24;   // [23:0]  Duration of the last  TRIGGER increment.
#else/* little endian by default */
      bitfield32_t   DT_T_ACT        :24;   // [23:0]  Duration of the last  TRIGGER increment.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DT_T_ACT_T;

/* ------------- DPLL_DT_S_ACT Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   DT_S_ACT        :24;   // [23:0]  Duration of the last  STATE increment.
#else/* little endian by default */
      bitfield32_t   DT_S_ACT        :24;   // [23:0]  Duration of the last  STATE increment.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DT_S_ACT_T;

/* ------------- DPLL_EDT_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   EDT_T           :24;   // [23:0]  Signed difference between actual value and a simple prediction of last TRIGGER inc.
#else/* little endian by default */
      bitfield32_t   EDT_T           :24;   // [23:0]  Signed difference between actual value and a simple prediction of last TRIGGER inc.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_EDT_T_T;

/* ------------- DPLL_MEDT_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   MEDT_T          :24;   // [23:0]  Weighted difference of prediction errors of TRIGGER.
#else/* little endian by default */
      bitfield32_t   MEDT_T          :24;   // [23:0]  Weighted difference of prediction errors of TRIGGER.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_MEDT_T_T;

/* ------------- DPLL_EDT_S Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   EDT_S           :24;   // [23:0]  Signed difference between actual value and a simple prediction of last STATE inc.
#else/* little endian by default */
      bitfield32_t   EDT_S           :24;   // [23:0]  Signed difference between actual value and a simple prediction of last STATE inc.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_EDT_S_T;

/* ------------- DPLL_MEDT_S Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   MEDT_S          :24;   // [23:0]  Weighted difference of prediction errors of STATE.
#else/* little endian by default */
      bitfield32_t   MEDT_S          :24;   // [23:0]  Weighted difference of prediction errors of STATE.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_MEDT_S_T;

/* ------------- DPLL_CDT_TX Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CDT_TX          :24;   // [23:0]  Prediction of the actual TRIGGER increment duration.
#else/* little endian by default */
      bitfield32_t   CDT_TX          :24;   // [23:0]  Prediction of the actual TRIGGER increment duration.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CDT_TX_T;

/* ------------- DPLL_CDT_SX Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CDT_SX          :24;   // [23:0]  Prediction of the actual STATE increment duration.
#else/* little endian by default */
      bitfield32_t   CDT_SX          :24;   // [23:0]  Prediction of the actual STATE increment duration.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CDT_SX_T;

/* ------------- DPLL_CDT_TX_NOM Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CDT_TX_NOM      :24;   // [23:0]  Prediction of the nominal TRIGGER duration.
#else/* little endian by default */
      bitfield32_t   CDT_TX_NOM      :24;   // [23:0]  Prediction of the nominal TRIGGER duration.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CDT_TX_NOM_T;

/* ------------- DPLL_CDT_SX_NOM Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CDT_SX_NOM      :24;   // [23:0]  Prediction of the nominal STATE duration.
#else/* little endian by default */
      bitfield32_t   CDT_SX_NOM      :24;   // [23:0]  Prediction of the nominal STATE duration.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CDT_SX_NOM_T;

/* ------------- DPLL_TLR Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :16;   // [23:8] must be written to zero.
      bitfield32_t   TLR             :8;    // [7:0]  TRIGGER locking range.
#else/* little endian by default */
      bitfield32_t   TLR             :8;    // [7:0]  TRIGGER locking range.
      bitfield32_t   NOT_USED        :16;   // [23:8] must be written to zero.
	  bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TLR_T;

/* ------------- DPLL_SLR Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :16;   // [23:8] must be written to zero.
      bitfield32_t   SLR             :8;    // [7:0]  STATE locking range.
#else/* little endian by default */
      bitfield32_t   SLR             :8;    // [7:0]  STATE locking range.
      bitfield32_t   NOT_USED        :16;   // [23:8] must be written to zero.
	  bitfield32_t   Reserved        :8;   // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_SLR_T;

/* ------------- DPLL_PDT[] Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   DW_DB           :24;   // [23:0]  Projected increment sum relations for Action_i
#else/* little endian by default */
      bitfield32_t   DW_DB           :24;   // [23:0]  Projected increment sum relations for Action_i
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PDT_T;

/* ------------- DPLL_MLS1 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :6;   // [23:18]
      bitfield32_t   MLS1            :18;   // [17:0]  Calc number of sub-pulses between two STATE events
#else/* little endian by default */
      bitfield32_t   MLS1            :18;   // [17:0]  Calc number of sub-pulses between two STATE events
      bitfield32_t   NOT_USED        :6;   // [23:18]
      bitfield32_t   Reserved        :8;   // [31:23] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_MLS1_T;

/* ------------- DPLL_MLS2 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;   // [31:24] Reserved
      bitfield32_t   NOT_USED        :6;   // [23:18]
      bitfield32_t   MLS2            :18;   // [17:0]  Calc number of sub-pulses between two STATE events (SMC=1, RMO=1)
#else/* little endian by default */
      bitfield32_t   MLS2            :18;   // [17:0]  Calc number of sub-pulses between two STATE events (SMC=1, RMO=1)
      bitfield32_t   NOT_USED        :6;   // [23:18]
      bitfield32_t   Reserved        :8;   // [31:23] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_MLS2_T;

/* ------------- DPLL_CNT_NUM_1 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CNT_NUM_1       :24;   // [23:0]  Counter for number of SUB_INC1 pulses.
#else/* little endian by default */
      bitfield32_t   CNT_NUM_1       :24;   // [23:0]  Counter for number of SUB_INC1 pulses.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CNT_NUM_1_T;

/* ------------- DPLL_CNT_NUM_2 Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CNT_NUM_2       :24;   // [23:0]  Counter for number of SUB_INC2 pulses.
#else/* little endian by default */
      bitfield32_t   CNT_NUM_2       :24;   // [23:0]  Counter for number of SUB_INC2 pulses.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CNT_NUM_2_T;

/* ------------- DPLL_PVT Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PVT             :24;   // [23:0]  Plausibility value of next valid TRIGGER slope.
#else/* little endian by default */
      bitfield32_t   PVT             :24;   // [23:0]  Plausibility value of next valid TRIGGER slope.
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PVT_T;

/* ------------- DPLL_PSTC Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSTC            :24;   // [23:0]  Actual calculated position stamp of TRIGGER
#else/* little endian by default */
      bitfield32_t   PSTC            :24;   // [23:0]  Actual calculated position stamp of TRIGGER
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSTC_T;

/* ------------- DPLL_PSSC Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSSC            :24;   // [23:0]  Actual calculated position stamp of STATE
#else/* little endian by default */
      bitfield32_t   PSSC            :24;   // [23:0]  Actual calculated position stamp of STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSSC_T;

/* ------------- DPLL_PSTM Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSTM            :24;   // [23:0]  Measured position stamp of TRIGGER
#else/* little endian by default */
      bitfield32_t   PSTM            :24;   // [23:0]  Measured position stamp of TRIGGER
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSTM_T;

/* ------------- DPLL_PSTM_OLD Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSTM_OLD        :24;   // [23:0]  Measured position stamp at last but one TRIGGER
#else/* little endian by default */
      bitfield32_t   PSTM_OLD        :24;   // [23:0]  Measured position stamp at last but one TRIGGER
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSTM_Old_T;

/* ------------- DPLL_PSSM Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSSM            :24;   // [23:0]  Measured position stamp of STATE
#else/* little endian by default */
      bitfield32_t   PSSM            :24;   // [23:0]  Measured position stamp of STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSSM_T;

/* ------------- DPLL_PSSM_OLD Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSSM_OLD        :24;   // [23:0]  Measured position stamp at last but one STATE
#else/* little endian by default */
      bitfield32_t   PSSM_OLD        :24;   // [23:0]  Measured position stamp at last but one STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSSM_Old_T;

/* ------------- DPLL_NMB_T Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   NOT_USED        :8;    // [23:16]
	  bitfield32_t   NMB_T           :16;   // [15:0]  Number of pulses for TRIGGER (in normal mode)
#else/* little endian by default */
      bitfield32_t   NMB_T           :16;   // [15:0]  Number of pulses for TRIGGER (in normal mode)
      bitfield32_t   NOT_USED        :8;    // [23:16]
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NMB_T_T;

/* ------------- DPLL_NMB_S Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   NOT_USED        :8;    // [23:16]
      bitfield32_t   NMB_S           :24;   // [23:0]  Number of pulses for STATE (in emergency mode)
#else/* little endian by default */
      bitfield32_t   NMB_S           :24;   // [23:0]  Number of pulses for STATE (in emergency mode)
      bitfield32_t   NOT_USED        :8;    // [23:16]
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NMB_S_T;

/* ------------- Memory Map of Registers in RAM 1b Region -------------- */
typedef volatile struct
{
    uint32_t    TS_T;               // Offset = 0x00
    uint32_t    TS_T_Old;           // Offset = 0x04
    uint32_t    FTV_T;              // Offset = 0x08
    uint32_t    Reserved1;          // Offset = 0x0C
    uint32_t    TS_S;               // Offset = 0x10
    uint32_t    TS_S_Old;           // Offset = 0x14
    uint32_t    FTV_S;              // Offset = 0x18
    uint32_t    Reserved2;          // Offset = 0x1C
    uint32_t    THMI;               // Offset = 0x20
    uint32_t    THMA;               // Offset = 0x24
    uint32_t    THVAL;              // Offset = 0x28
    uint32_t    Reserved3;          // Offset = 0x2C
    uint32_t    TOV;                // Offset = 0x30
    uint32_t    TOV_S;              // Offset = 0x34
    uint32_t    ADD_IN_CAL1;        // Offset = 0x38
    uint32_t    ADD_IN_CAL2;        // Offset = 0x3C
    uint32_t    MPVAL1;             // Offset = 0x40
    uint32_t    MPVAL2;             // Offset = 0x44
    uint32_t    NMB_T_TAR;          // Offset = 0x48
    uint32_t    NMB_T_TAR_OLD;      // Offset = 0x4C
    uint32_t    NMB_S_TAR;          // Offset = 0x50
    uint32_t    NMB_S_TAR_OLD;      // Offset = 0x54
    uint32_t    Reserved4;          // Offset = 0x58
    uint32_t    Reserved5;          // Offset = 0x5C
    uint32_t    RCDT_TX;            // Offset = 0x60
    uint32_t    RCDT_SX;            // Offset = 0x64
    uint32_t    RCDT_TX_NOM;        // Offset = 0x68
    uint32_t    RCDT_SX_NOM;        // Offset = 0x6C
    uint32_t    RDT_T_ACT;          // Offset = 0x70
    uint32_t    RDT_S_ACT;          // Offset = 0x74
    uint32_t    DT_T_ACT;           // Offset = 0x78
    uint32_t    DT_S_ACT;           // Offset = 0x7C
    uint32_t    EDT_T;              // Offset = 0x80
    uint32_t    MEDT_T;             // Offset = 0x84
    uint32_t    EDT_S;              // Offset = 0x88
    uint32_t    MEDT_S;             // Offset = 0x8C
    uint32_t    CDT_TX;             // Offset = 0x90
    uint32_t    CDT_SX;             // Offset = 0x94
    uint32_t    CDT_TX_NOM;         // Offset = 0x98
    uint32_t    CDT_SX_NOM;         // Offset = 0x9C
    uint32_t    TLR;                // Offset = 0xA0
    uint32_t    SLR;                // Offset = 0xA4
    uint32_t    Reserved6[22];      // Offset = 0xA8 -0xFC
    uint32_t    PDT[32];            // Offset = 0x100-0x17C
    uint32_t    Reserved7[16];      // Offset = 0x180-0x1BC
    uint32_t    MLS1;               // Offset = 0x1C0
    uint32_t    MLS2;               // Offset = 0x1C4
    uint32_t    CNT_NUM_1;          // Offset = 0x1C8
    uint32_t    CNT_NUM_2;          // Offset = 0x1CC
    uint32_t    PVT;                // Offset = 0x1D0
    uint32_t    Reserved8[3];       // Offset = 0x1D4-0x1DC
    uint32_t    PSTC;               // Offset = 0x1E0
    uint32_t    PSSC;               // Offset = 0x1E4
    uint32_t    PSTM;               // Offset = 0x1E8
    uint32_t    PSTM_Old;           // Offset = 0x1EC
    uint32_t    PSSM;               // Offset = 0x1F0
    uint32_t    PSSM_Old;           // Offset = 0x1F4
    uint32_t    NMB_T;              // Offset = 0x1F8
    uint32_t    NMB_S;              // Offset = 0x1FC

} GTM_DPLL_RAM1B_T;


/* ------------------------------------------------- */
/*             DPLL RAM 1C Definitions               */
/* ------------------------------------------------- */

/* ------------- DPLL_RDT_S Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RDT_S           :24;   // [23:0]  Reciprocal of the Period of STATE
#else/* little endian by default */
      bitfield32_t   RDT_S           :24;   // [23:0]  Reciprocal of the Period of STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RDT_S_T;

/* ------------- DPLL_TSF_S Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TSF_S           :24;   // [23:0]  Time stamp field of valid STATE slopes
#else/* little endian by default */
      bitfield32_t   TSF_S           :24;   // [23:0]  Time stamp field of valid STATE slopes
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TSF_S_T;

/* ------------- DPLL_ADT_S[] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   NOT_USED        :2;    // [22:23]
      bitfield32_t   NS              :6;    // [16:21] Number of STATEs;
      bitfield32_t   PD_S            :16;   // [15:0]  Physical deviation of STATE
#else/* little endian by default */
      bitfield32_t   PD_S            :16;   // [15:0]  Physical deviation of STATE
      bitfield32_t   NS              :6;    // [16:21] Number of STATEs;
      bitfield32_t   NOT_USED        :2;    // [22:23]
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_ADT_S_T;


/* ------------- DPLL_DT_S[] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   DT_S            :24;   // [23:0]  Difference time of STATE (Period)
#else/* little endian by default */
      bitfield32_t   DT_S            :24;   // [23:0]  Difference time of STATE (Period)
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DT_S_T;

typedef struct
{
    GTM_DPLL_RDT_S_T    RDT_S[CT_GTM_DPLL_RAM1C_SIZE];
    GTM_DPLL_TSF_S_T    TSF_S[CT_GTM_DPLL_RAM1C_SIZE];
    GTM_DPLL_ADT_S_T    ADT_S[CT_GTM_DPLL_RAM1C_SIZE];
    GTM_DPLL_DT_S_T      DT_S[CT_GTM_DPLL_RAM1C_SIZE];
} GTM_DPLL_RAM1C_T;



/* ------------------------------------------------- */
/*             DPLL RAM EXT Definitions              */
/* ------------------------------------------------- */


/* ------------- DPLL_TSAC[z] z:(0...NOAC-1) Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TSAC            :24;   // [23:0]  calculated time stamp for ACTION z (z = 0...NOAC-1)1)
#else/* little endian by default */
      bitfield32_t   TSAC            :24;   // [23:0]  calculated time stamp for ACTION z (z = 0...NOAC-1)1)
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TSAC_T;


/* ------------- DPLL_PSAC[z] z:(0...NOAC-1) Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   PSAC            :24;   // [23:0]  Calculated position value for the start of ACTION z
#else/* little endian by default */
      bitfield32_t   PSAC            :24;   // [23:0]  Calculated position value for the start of ACTION z       	                                    //normal or emergency mode according to equations DPLL-17 or DPLL-20 respectively (z = 0...NOAC-1).
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_PSAC_T;



/* ------------- DPLL_ACB_[] Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved         :3;    // [31:29] Reserved
      bitfield32_t   ACB_3            :5;    // [28:24] Action Control Bits of ACTION_(i+3)
      bitfield32_t   Reserved1        :3;    // [23:21] Reserved
      bitfield32_t   ACB_2            :5;    // [20:16] Action Control Bits of ACTION_(i+2)
      bitfield32_t   Reserved2        :3;    // [15:13] Reserved
      bitfield32_t   ACB_1            :5;    // [12:8] Action Control Bits of ACTION_(i+1)
      bitfield32_t   Reserved3        :3;    // [7:5] Reserved
      bitfield32_t   ACB_0            :5;    // [4:0] Action Control Bits of ACTION_(i+1)
#else/* little endian by default */
      bitfield32_t   ACB_0            :5;    // [4:0] Action Control Bits of ACTION_(i+1)
      bitfield32_t   Reserved3        :3;    // [7:5] Reserved
      bitfield32_t   ACB_1            :5;    // [12:8] Action Control Bits of ACTION_(i+1)
      bitfield32_t   Reserved2        :3;    // [15:13] Reserved
      bitfield32_t   ACB_2            :5;    // [20:16] Action Control Bits of ACTION_(i+2)
      bitfield32_t   Reserved1        :3;    // [23:21] Reserved
      bitfield32_t   ACB_3            :5;    // [28:24] Action Control Bits of ACTION_(i+3)
      bitfield32_t   Reserved         :3;    // [31:29] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_ACB_T;

/* ------------- DPLL_CTRL_11 Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   WACBU            :1;    // [31] write enable for ACB use
      bitfield32_t   WSTATE_EXT       :1;    // [30] write enable of STATE_EXT
      bitfield32_t   WPCMF2_INCCNT_B  :1;    // [29] write enable of PCMF2_INCCNT_B
      bitfield32_t   WINCF            :1;    // [28] write enable for INC_CNT2 fast
      bitfield32_t   WFSYL2           :1;    // [27] write enable for Force Synchronization Loss 2.
      bitfield32_t   WPCMF2           :1;    // [26] write enable for pulse correction mode fast 2
      bitfield32_t   WERZ2            :1;    // [25] write enable for error zero 2.
      bitfield32_t   WSIP2            :1;    // [24] write enable for simplified increment prediction 2.
      bitfield32_t   WADS             :1;    // [23] write enable of ADS
      bitfield32_t   WADT             :1;    // [22] write enable of ADT
      bitfield32_t   WPCMF1_INCCNT_B  :1;    // [21] write enable of PCMF1_INCCNT_B
      bitfield32_t   WINCF            :1;    // [20] write enable for INC_CNT1 fast
      bitfield32_t   WFSYL1           :1;    // [19] write enable for Force Synchronization Loss 1.
      bitfield32_t   WPCMF1           :1;    // [18] write enable for pulse correction mode fast 1
      bitfield32_t   WERZ1            :1;    // [17] write enable for error zero 1.
      bitfield32_t   WSIP1            :1;    // [16] write enable for simplified increment prediction 1.
      bitfield32_t   ACBU             :1;    // [15] ACB use
      bitfield32_t   STATE_EXT        :1;    // [14] Use of STATE engine extension
      bitfield32_t   PCMF2_INCCNT_B   :1;    // [13] no increment of INC_CNT2 when PCMF2 active
      bitfield32_t   INCF             :1;    // [12] INC_CNT2 fast
      bitfield32_t   FSYL2            :1;    // [11] Force Synchronization Loss of LOCK2
      bitfield32_t   PCMF2            :1;    // [10] Pulse correction mode fast for INC_CNT2
      bitfield32_t   ERZ2             :1;    // [9] Error is assumed as zero
      bitfield32_t   SIP2             :1;    // [8] simplified increment prediction
      bitfield32_t   ADS              :1;    // [7] correction of DT_S_ACTUAL, CDT_SX_nom_corr by PD_S
      bitfield32_t   ADT              :1;    // [6] correction of DT_T_ACTUAL, CDT_TX_nom_corr by PD_T
      bitfield32_t   PCMF1_INCCNT_B   :1;    // [5] no increment of INC_CNT1 when PCMF1 active
      bitfield32_t   INCF1            :1;    // [4] INC_CNT1 fast correction
      bitfield32_t   FSYL1            :1;    // [3] Force Synchronization Loss of LOCK1.
      bitfield32_t   PCMF1            :1;    // [2] Pulse correction mode fast for INC_CNT1
      bitfield32_t   ERZ1             :1;    // [1] Error is assumed as zero
      bitfield32_t   SIP1             :1;    // [0] simplified increment prediction
#else/* little endian by default */
      bitfield32_t   SIP1             :1;    // [0] simplified increment prediction
      bitfield32_t   ERZ1             :1;    // [1] Error is assumed as zero
      bitfield32_t   PCMF1            :1;    // [2] Pulse correction mode fast for INC_CNT1
      bitfield32_t   FSYL1            :1;    // [3] Force Synchronization Loss of LOCK1.
      bitfield32_t   INCF1            :1;    // [4] INC_CNT1 fast correction
      bitfield32_t   PCMF1_INCCNT_B   :1;    // [5] no increment of INC_CNT1 when PCMF1 active
      bitfield32_t   ADT              :1;    // [6] correction of DT_T_ACTUAL, CDT_TX_nom_corr by PD_T
      bitfield32_t   ADS              :1;    // [7] correction of DT_S_ACTUAL, CDT_SX_nom_corr by PD_S
      bitfield32_t   SIP2             :1;    // [8] simplified increment prediction
      bitfield32_t   ERZ2             :1;    // [9] Error is assumed as zero
      bitfield32_t   PCMF2            :1;    // [10] Pulse correction mode fast for INC_CNT2
      bitfield32_t   FSYL2            :1;    // [11] Force Synchronization Loss of LOCK2
      bitfield32_t   INCF             :1;    // [12] INC_CNT2 fast
      bitfield32_t   PCMF2_INCCNT_B   :1;    // [13] no increment of INC_CNT2 when PCMF2 active
      bitfield32_t   STATE_EXT        :1;    // [14] Use of STATE engine extension
      bitfield32_t   ACBU             :1;    // [15] ACB use
      bitfield32_t   WSIP1            :1;    // [16] write enable for simplified increment prediction 1.
      bitfield32_t   WERZ1            :1;    // [17] write enable for error zero 1.
      bitfield32_t   WPCMF1           :1;    // [18] write enable for pulse correction mode fast 1
      bitfield32_t   WFSYL1           :1;    // [19] write enable for Force Synchronization Loss 1.
      bitfield32_t   WINCF1           :1;    // [20] write enable for INC_CNT1 fast
      bitfield32_t   WPCMF1_INCCNT_B  :1;    // [21] write enable of PCMF1_INCCNT_B
      bitfield32_t   WADT             :1;    // [22] write enable of ADT
      bitfield32_t   WADS             :1;    // [23] write enable of ADS
      bitfield32_t   WSIP2            :1;    // [24] write enable for simplified increment prediction 2.
      bitfield32_t   WERZ2            :1;    // [25] write enable for error zero 2.
      bitfield32_t   WPCMF2           :1;    // [26] write enable for pulse correction mode fast 2
      bitfield32_t   WFSYL2           :1;    // [27] write enable for Force Synchronization Loss 2.
      bitfield32_t   WINCF2           :1;    // [28] write enable for INC_CNT2 fast
      bitfield32_t   WPCMF2_INCCNT_B  :1;    // [29] write enable of PCMF2_INCCNT_B
      bitfield32_t   WSTATE_EXT       :1;    // [30] write enable of STATE_EXT
      bitfield32_t   WACBU            :1;    // [31] write enable for ACB use
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CTRL_11_T;

typedef enum
{
    DPLL_SIP1_INC_PRED_CALC,      /* = 0 Current increment calculated using past increment   */
	DPLL_SIP1_INC_PRED_CONT       /* = 1 Current increment calculated without using past inc */
}GTM_DPLL_SIP1_T;

typedef enum
{
    DPLL_ERZ1_USE_MEDT_VALUE,      /* = 0 Use MEDT_T value as provided                       */
	DPLL_ERZ1_USE_0_NOT_MEDT_T     /* = 1 Use 0 instead of MEDT_T in corresponding equations */
}GTM_DPLL_ERZ1_T;

typedef enum
{
    DPLL_PCMF1_NO_FAST_PULSE_UPDATE,  /* = 0 No fast update of pulses, provided by MPVAL1    */
	DPLL_PCMF1_USE_FAST_PULSE_UPDATE  /* = 1 Use rapid pulse generator without waiting       */
}GTM_DPLL_PCMF1_T;

typedef enum
{
    DPLL_FSYL1_NO_FORCE_SYNC_LOST,    /* = 0 No forced loss of synchronization on LOCK1      */
	DPLL_FSYL1_FORCE_SYNC_LOST        /* = 1 Force loss of synchronization on lOCK1          */
}GTM_DPLL_FSYL1_T;

typedef enum
{
    DPLL_INCF1_CALC_AFTER_ACTIVE_SLOPE,  /* = 0 INC_CNT1 is calculated after active slope    */
	DPLL_INCF1_CALC_BEFORE_ACTIVE_SLOPE  /* = 1 ICN_CNT1 is calclated before active slope    */
}GTM_DPLL_INCF1_T;

typedef enum
{
    DPLL_PCMF1_INCCNT_B_ADD_MPVAL1,       /* = 0 MPVAL1 is added to INC_CNT1 with fast pulse correction     */
	DPLL_PCMF1_INCCNT_B_DO_NOT_ADD_MPVAL1 /* = 1 MPVAL1 is not added to INC_CNT1 with fast pulse correction */
}GTM_DPLL_PCMF_INCCNT_B_T;

typedef enum
{
    DPLL_ADT_NO_PD_CORRECTION,         /* = 0 DT_T_Actual NOT corrected by physical deviation */
	DPLL_ADT_PC_CORRECTION             /* = 1 DT_T_Actual is corrected by physical deviation  */
}GTM_DPLL_ADT_T;

typedef enum
{
    DPLL_ADS_NO_PD_CORRECTION,         /* = 0 DT_S_Actual NOT corrected by physical deviation */
	DPLL_ADS_PC_CORRECTION             /* = 1 DT_S_Actual is corrected by physical deviation  */
}GTM_DPLL_ADS_T;

typedef enum
{
    DPLL_SIP2_INC_PREDICTION_CALC,     /* = 0 Current increment calculated using past inc.         */
	DPLL_SIP2_INC_PREDICTIN_CONT       /* = 1 Current increment calculated without using past inc. */
}GTM_DPLL_SIP2_T;

typedef enum
{
    DPLL_ERZ2_USE_MEDT_VALUE,          /* = 0 Use MEDT_T value as provided                       */
	DPLL_ERZ2_USE_0_NOT_MEDT_T         /* = 1 Use 0 instead of MEDT_T in corresponding equations */
}GTM_DPLL_ERZ2_T;

typedef enum
{
    DPLL_PCMF2_NO_FAST_PULSE_UPDATE,  /* = 0 No fast update of pulses, provided by MPVAL2    */
	DPLL_PCMF2_USE_FAST_PULSE_UPDATE  /* = 1 Use rapid pulse generator without waiting       */
}GTM_DPLL_PCMF2_T;

typedef enum
{
    DPLL_FSYL2_NO_FORCE_SYNC_LOST,     /* = 0 No forced loss of synchronization  on LOCK2        */
	DPLL_FSYL2_FORCE_SYNC_LOST         /* = 1 Force loss of synchronization on LOCK2             */
}GTM_DPLL_FSYL2_T;

typedef enum
{
    DPLL_INCF2_CALC_AFTER_ACTIVE_SLOPE,  /* = 0 INC_CNT2 is calculated after active slope    */
	DPLL_INCF2_CALC_BEFORE_ACTIVE_SLOPE  /* = 1 ICN_CNT2 is calclated before active slope    */
}GTM_DPLL_INCF2_T;

typedef enum
{
    DPLL_PCMF2_INCCNT_B_ADD_MPVAL1,       /* = 0 MPVAL2 is added to INC_CNT1 with fast pulse correction     */
	DPLL_PCMF2_INCCNT_B_DO_NOT_ADD_MPVAL1 /* = 1 MPVAL2 is not added to INC_CNT1 with fast pulse correction */
}GTM_DPLL_PCMF2_INCCNT_B_T;

typedef enum
{
    DPLL_STATE_EXT_DISABLED,              /* = 0 STATE extension is not considered    */
	DPLL_STATE_EXT_ENABLED                /* = 1 STATE extension is enabled           */
}GTM_DPLL_STATE_EXT_T;

typedef enum
{
    DPLL_ACBU_NOT_CONSIDERED,              /* = 0 ACB values are not considered in Past decision  */
	DPLL_ACBU_ARE_CONSIDERED               /* = 1 ACB values are considered in Past decision      */
}GTM_DPLL_ACBU_T;

/* ------------- DPLL_THVAL2 Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   THVAL           :24;   // [23:0]  time from active to inactive slope of TRIGGER
#else/* little endian by default */
      bitfield32_t   THVAL           :24;   // [23:0]  time from active to inactive slope of TRIGGER
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_THVAL2_T;


/* ------------- DPLL_TIDEL Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TIDEL           :24;   // [23:0]  TRIGGER input delay
#else/* little endian by default */
      bitfield32_t   TIDEL           :24;   // [23:0]  TRIGGER input delay
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TIDEL_T;

/* ------------- DPLL_SIDEL Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   SIDEL           :24;   // [23:0]  STATE input delay
#else/* little endian by default */
      bitfield32_t   SIDEL           :24;   // [23:0]  STATE input delay
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_SIDEL_T;

/* ------------- DPLL_CTN_MIN Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CTN_MIN         :24;   // [23:0]  CDT_T_NOM min value
#else/* little endian by default */
      bitfield32_t   CTN_MIN         :24;   // [23:0]  CDT_T_NOM min value
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CTN_MIN_T;


/* -------------DPLL_CTN_MAX Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CTN_MAX         :24;   // [23:0]  CDT_T_NOM max value
#else/* little endian by default */
      bitfield32_t   CTN_MAX         :24;   // [23:0]  CDT_T_NOM max value
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CTN_MAX_T;


/* -------------DPLL_CSN_MIN Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CSN_MIN         :24;   // [23:0]  CDT_S_NOM min value
#else/* little endian by default */
      bitfield32_t   CSN_MIN         :24;   // [23:0]  CDT_S_NOM min value
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CSN_MIN_T;


/* -------------DPLL_CSN_MAX Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CSN_MAX         :24;   // [23:0]  CDT_S_NOM max value
#else/* little endian by default */
      bitfield32_t   CSN_MAX         :24;   // [23:0]  CDT_S_NOM max value
	  bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CSN_MAX_T;


/* -------------DPLL_STA Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   CNT_S           :3;    // [21:23] Count STATE
      bitfield32_t   Reserved1       :1;    // [20] Reserved
      bitfield32_t   STA_S           :8;    // [12:19] Status of STATE state machine
      bitfield32_t   CNT_T           :3;    // [9:11] Count TRIGGER
      bitfield32_t   Reserved2       :1;    // [8] Reserved
      bitfield32_t   STA_T           :8;    // [0:7] Status of TRIGGER state machine
#else/* little endian by default */
      bitfield32_t   STA_T           :8;    // [0:7] Status of TRIGGER state machine
      bitfield32_t   Reserved2       :1;    // [8] Reserved
      bitfield32_t   CNT_T           :3;    // [9:11] Count TRIGGER
      bitfield32_t   STA_S           :8;    // [12:19] Status of STATE state machine
      bitfield32_t   Reserved1       :1;    // [20] Reserved
      bitfield32_t   CNT_S           :3;    // [21:23] Count STATE
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_STA_T;


/* -------------DPLL_INCF1_OFFSET Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;    // [31:24] Reserved
      bitfield32_t   DPLL_INCF1_OFFSET   :24;   // [23:0]  start value of the ADD_IN_ADDER1
#else/* little endian by default */
      bitfield32_t   DPLL_INCF1_OFFSET   :24;   // [23:0]  start value of the ADD_IN_ADDER1
	  bitfield32_t   Reserved            :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_INCF1_OFFSET_T;


/* -------------DPLL_INCF2_OFFSET Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;    // [31:24] Reserved
      bitfield32_t   DPLL_INCF2_OFFSET   :24;   // [23:0]  start value of the ADD_IN_ADDER2
#else/* little endian by default */
      bitfield32_t   DPLL_INCF2_OFFSET   :24;   // [23:0]  start value of the ADD_IN_ADDER2
	  bitfield32_t   Reserved            :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_INCF2_OFFSET_T;


/* -------------DPLL_DT_T_START Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;    // [31:24] Reserved
      bitfield32_t   DPLL_DT_T_START     :24;   // [23:0]  start value of DPLL_DT_T_ACT for the 1st increment after SIP1 is set to 1
#else/* little endian by default */
      bitfield32_t   DPLL_DT_T_START     :24;   // [23:0]  start value of DPLL_DT_T_ACT for the 1st increment after SIP1 is set to 1
	  bitfield32_t   Reserved            :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DT_T_START_T;


/* -------------DPLL_DT_S_START Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;    // [31:24] Reserved
      bitfield32_t   DPLL_DT_S_START     :24;   // [23:0] start value of DPLL_DT_S_ACT for the 1st increment after SIP2 is set to 1
#else/* little endian by default */

      bitfield32_t   DPLL_DT_S_START     :24;   // [23:0] start value of DPLL_DT_S_ACT for the 1st increment after SIP2 is set to 1
	  bitfield32_t   Reserved            :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DT_S_START_T;


/* -------------DPLL_STA_MASK Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :16; // [31:16] Reserved
      bitfield32_t   STA_NOTIFY_S        :8;  // [15:8]notify value for STA_S of register DPLL_STA
      bitfield32_t   STA_NOTIFY_T        :8;  // [0:7] notify value for STA_T of register DPLL_STA
#else/* little endian by default */
      bitfield32_t   STA_NOTIFY_T        :8;  // [0:7] notify value for STA_T of register DPLL_STA
      bitfield32_t   STA_NOTIFY_S        :8;  // [15:8]notify value for STA_S of register DPLL_STA
      bitfield32_t   Reserved            :16; // [31:16] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_STA_MASK_T;


/* -------------DPLL_STA_FLAG Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :21; // [31:11] Reserved
      bitfield32_t   INC_CNT2_FLAG       :1;  // [10] Flag according to DPLL_INC_CNT2_MASK.INC_CNT2_NOTIFY
      bitfield32_t   INC_CNT1_FLAG       :1;  // [9] Flag according to DPLL_INC_CNT1_MASK.INC_CNT1_NOTIFY
      bitfield32_t   STA_FLAG_S          :1;  // [8] Flag according to DPLL_STA_MASK.STA_NOTIFY_S
      bitfield32_t   Reserved1           :7;  // [1:7]
      bitfield32_t   STA_FLAG_T          :1;  // [0] Flag according to DPLL_MASK.STA_NOTIFY_T
#else/* little endian by default */
      bitfield32_t   STA_FLAG_T          :1;  // [0] Flag according to DPLL_MASK.STA_NOTIFY_T
      bitfield32_t   Reserved1           :7;  // [1:7]
      bitfield32_t   STA_FLAG_S          :1;  // [8] Flag according to DPLL_STA_MASK.STA_NOTIFY_S
      bitfield32_t   INC_CNT1_FLAG       :1;  // [9] Flag according to DPLL_INC_CNT1_MASK.INC_CNT1_NOTIFY
      bitfield32_t   INC_CNT2_FLAG       :1;  // [10] Flag according to DPLL_INC_CNT2_MASK.INC_CNT2_NOTIFY
      bitfield32_t   Reserved            :21; // [31:11] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_STA_FLAG_T;


/* -------------DPLL_INC_CNT1_MASK Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;    // [31:24] Reserved
      bitfield32_t   INC_CNT1_NOTIFY     :24;   // [23:0] notify value for INC_CNT1 of register DPLL_INC_CNT1.
#else/* little endian by default */

      bitfield32_t   INC_CNT1_NOTIFY     :24;   // [23:0]notify value for INC_CNT1 of register DPLL_INC_CNT1.
	  bitfield32_t   Reserved            :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_INC_CNT1_MASK_T;


/* -------------DPLL_INC_CNT2_MASK Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :8;    // [31:24] Reserved
      bitfield32_t   INC_CNT2_NOTIFY     :24;   // [23:0] notify value for INC_CNT2 of register DPLL_INC_CNT2.
#else/* little endian by default */

      bitfield32_t   INC_CNT2_NOTIFY     :24;   // [23:0]notify value for INC_CNT2 of register DPLL_INC_CNT2.
	  bitfield32_t   Reserved            :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_INC_CNT2_MASK_T;


/* -------------DPLL_NUSC_EXT1 Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :1;  // [31] Reserved
      bitfield32_t   WSYN                :1;  // [30] write control bit for SYN_S and SYN_S_OLD; read as zero
      bitfield32_t   Reserved1           :7;  // [23:29] Reserved
      bitfield32_t   SYN_S_OLD           :7;  // [16:22]no:of real and virtual events to be considered for the current increment.
      bitfield32_t   Reserved2           :9;  // [15:7]
      bitfield32_t   SYN_S               :7;  // [0:6] no:of real and virtual events to be considered for the current increment.
#else/* little endian by default */
      bitfield32_t   SYN_S               :7;  // [0:6] no:of real and virtual events to be considered for the current increment.
      bitfield32_t   Reserved2           :9;  // [15:7]
      bitfield32_t   SYN_S_OLD           :7;  // [16:22]no:of real and virtual events to be considered for the current increment.
      bitfield32_t   Reserved1           :7;  // [23:29] Reserved
      bitfield32_t   WSYN                :1;  // [30] write control bit for SYN_S and SYN_S_OLD; read as zero
      bitfield32_t   Reserved            :1;  // [31] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NUSC_EXT1_T;


/* -------------DPLL_NUSC_EXT2 Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   WVSN                :1;  // [31] write control bit for VSN; read as zero.
      bitfield32_t   Reserved            :1;  // [30]
      bitfield32_t   WNUS                :1;  // [29] write control bit for NUSE; read as zero.
      bitfield32_t   Reserved1           :6;  // [23:28]
      bitfield32_t   VSN                 :7;  // [16:22]FULL_SCALE of STATE
      bitfield32_t   FSS                 :1;  // [15] FULL_SCALE of STATE
      bitfield32_t   Reserved2           :8;  // [7:14]
      bitfield32_t   NUSE                :7;  // [0:6] Number of recent STATE events
#else/* little endian by default */
      bitfield32_t   NUSE                :7;  // [0:6] Number of recent STATE events
      bitfield32_t   Reserved2           :8;  // [7:14]
      bitfield32_t   FSS                 :1;  // [15] FULL_SCALE of STATE
      bitfield32_t   VSN                 :7;  // [16:22]FULL_SCALE of STATE
      bitfield32_t   Reserved1           :6;  // [23:28]
      bitfield32_t   WNUS                :1;  // [29] write control bit for NUSE; read as zero.
      bitfield32_t   Reserved            :1;  // [30]
      bitfield32_t   WVSN                :1;  // [31] write control bit for VSN; read as zero.
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_NUSC_EXT2_T;


/* -------------DPLL_APS_EXT Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :11; // [21:31]
      bitfield32_t   APS_1C2             :7;  // [14:20] Address pointer STATE for RAM region 1c2;
      bitfield32_t   WAPS_1C2            :1;  // [13] Write bit for address pointer APS_1C2, read as zero
      bitfield32_t   Reserved1           :4;  // [9:12]
      bitfield32_t   APS                 :7;  // [2:9] Address pointer STATE;
      bitfield32_t   WAPS                :1;  // [1] Write bit for address pointer APS, read as zero.
      bitfield32_t   Reserved2           :1;  // [0]
#else/* little endian by default */
      bitfield32_t   Reserved2           :1;  // [0]
      bitfield32_t   WAPS                :1;  // [1] Write bit for address pointer APS, read as zero.
      bitfield32_t   APS                 :7;  // [2:9] Address pointer STATE;
      bitfield32_t   Reserved1           :4;  // [9:12]
      bitfield32_t   WAPS_1C2            :1;  // [13] Write bit for address pointer APS_1C2, read as zero
      bitfield32_t   APS_1C2             :7;  // [14:20] Address pointer STATE for RAM region 1c2;
      bitfield32_t   Reserved            :11; // [21:31]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_APS_EXT_T;


/* -------------DPLL_APS_1C3_EXT Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :23; // [9:31]
      bitfield32_t   APS_1C3             :7;  // [2:8] Address pointer STATE for RAM region 1c3;;
      bitfield32_t   Reserved1           :2;  // [1:0]
#else/* little endian by default */
      bitfield32_t   Reserved1           :2;  // [1:0]
      bitfield32_t   APS_1C3             :7;  // [2:8] Address pointer STATE for RAM region 1c3;
      bitfield32_t   Reserved            :23; // [9:31]
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_APS_1C3_EXT_T;


/* -------------DPLL_APS_SYNC_EXT Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :9;  // [23:31] Reserved
      bitfield32_t   APS_1C2_OLD         :7;  // [16:22]Address pointer STATE for RAM region 1c2 at synchronization time;
      bitfield32_t   APS_1C2_STATUS      :1;  // [15] Address pointer 1c2 status
      bitfield32_t   Reserved1           :8;  // [7:14] Reserved
      bitfield32_t   APS_1C2_EXT         :7;  // [0:6] Address pointer 1c2 extension
#else/* little endian by default */
      bitfield32_t   APS_1C2_EXT         :7;  // [0:6] Address pointer 1c2 extension
      bitfield32_t   Reserved1           :8;  // [7:14] Reserved
      bitfield32_t   APS_1C2_STATUS      :1;  // [15] Address pointer 1c2 status
      bitfield32_t   APS_1C2_OLD         :7;  // [16:22] Address pointer STATE for RAM region 1c2 at synchronization time;
      bitfield32_t   Reserved            :9;  // [23:31] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_APS_SYNC_EXT_T;


/* -------------DPLL_CTRL_EXT Definitions  -------------- */
typedef union
{
   struct
   {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved            :10;  // [22:31] Reserved
      bitfield32_t   SYN_NS              :6;   // [16:21] Synchronization number of STATE
      bitfield32_t   Reserved1           :10;  // [6:15] Reserved
      bitfield32_t   SNU                 :6;   // [0:5] STATE number
#else/* little endian by default */
      bitfield32_t   SNU                 :6;   // [0:5] STATE number
      bitfield32_t   Reserved1           :10;  // [6:15] Reserved
      bitfield32_t   SYN_NS              :6;   // [16:21] Synchronization number of STATE
      bitfield32_t   Reserved            :10;  // [22:31] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_CTRL_EXT_T;

/* ------------- Memory Map of Registers in RAM EXT Region -------------- */
typedef volatile struct
{
    uint32_t          TSAC[32];           // Offset = 0x0000
    uint32_t          PSAC[32];           // Offset = 0x0080
    uint32_t          ACB[8];             // Offset = 0x0100
    uint32_t          CTRL_11;            // Offset = 0x0120
    uint32_t          THVAL2;             // Offset = 0x0124
    uint32_t          TIDEL;              // Offset = 0x0128
    uint32_t          SIDEL;              // Offset = 0x012C
    uint32_t          CTN_MIN;            // Offset = 0x0130
    uint32_t          CTN_MAX;            // Offset = 0x0134
    uint32_t          CSN_MIN;            // Offset = 0x0138
    uint32_t          CSN_MAX;            // Offset = 0x013C
    uint32_t          STA;                // Offset = 0x0140
    uint32_t          INCF1_OFFSET;       // Offset = 0x0144
    uint32_t          INCF2_OFFSET;       // Offset = 0x0148
    uint32_t          DT_T_START;         // Offset = 0x014C
    uint32_t          DT_S_START;         // Offset = 0x0150
    uint32_t          STA_MASK;           // Offset = 0x0154
    uint32_t          STA_FLAG;           // Offset = 0x0158
    uint32_t          INC_CNT1_MASK;      // Offset = 0x015C
    uint32_t          INC_CNT2_MASK;      // Offset = 0x0160
    uint32_t          NUSC_EXT1;          // Offset = 0x0164
    uint32_t          NUSC_EXT2;          // Offset = 0x0168
    uint32_t          ABS_EXT;            // Offset = 0x016C
    uint32_t          ABS_1C3_EXT;        // Offset = 0x0170
    uint32_t          ABS_SYNC_EXT;       // Offset = 0x0174
    uint32_t          CTRL_EXT;           // Offset = 0x0178
} GTM_DPLL_EXT_T;


/* ------------------------------------------------- */
/*               DPLL RAM 2 Definitions              */
/* ------------------------------------------------- */

/* ------------- DPLL_RDT_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   RDT_T           :24;   // [23:0]  Reciprocal of the Period of TRIGGER
#else/* little endian by default */
      bitfield32_t   RDT_T           :24;   // [23:0]  Reciprocal of the Period of TRIGGER
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_RDT_T_T;

/* ------------- DPLL_TSF_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   TSF_T           :24;   // [23:0]  Time stamp field of valid TRIGGER slopes
#else/* little endian by default */
      bitfield32_t   TSF_T           :24;   // [23:0]  Time stamp field of valid TRIGGER slopes
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_TSF_T_T;

/* ------------- DPLL_ADT_T Definitions  -------------- */
typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved   :13;	// [31:19] Reserved
		bitfield32_t	NT         :3;	// [18:16] Number of nominal TRIGGERS in the increment
		bitfield32_t	TINT       :3;	// [15:13] TRIGGER Interrupt Information
		bitfield32_t	PD         :13;	// [12:0]  Physical Deviation
#else/* little endian by default */
		bitfield32_t	PD         :13;	// [12:0]  Physical Deviation
		bitfield32_t	TINT       :3;	// [15:13] TRIGGER Interrupt Information
		bitfield32_t	NT         :3;	// [18:16] Number of nominal TRIGGERS in the increment
		bitfield32_t	Reserved   :13;	// [31:19] Reserved
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_DPLL_ADT_T_T;

/* ------------- DPLL_DT_T Definitions  -------------- */
typedef union
{
   struct
   {  
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
      bitfield32_t   DT_T            :24;   // [23:0]  Difference time of TRIGGER (Period)
#else/* little endian by default */
      bitfield32_t   DT_T            :24;   // [23:0]  Difference time of TRIGGER (Period)
      bitfield32_t   Reserved        :8;    // [31:24] Reserved
#endif/* little endian def ends here */
   }  F;
   uint32_t U32;
} GTM_DPLL_DT_T_T;

typedef struct
{
    GTM_DPLL_RDT_T_T    RDT_T[CT_GTM_DPLL_RAM2_SIZE];
    GTM_DPLL_TSF_T_T    TSF_T[CT_GTM_DPLL_RAM2_SIZE];
    GTM_DPLL_ADT_T_T    ADT_T[CT_GTM_DPLL_RAM2_SIZE];
    GTM_DPLL_DT_T_T      DT_T[CT_GTM_DPLL_RAM2_SIZE];
} GTM_DPLL_RAM2_T;


/* ------------------------------------------------- */
/*      DPLL Pointers to Registers and Memory        */
/* ------------------------------------------------- */

/* These pointers to the RAM regions are initialized in dd_gtm_eppx_init() */
extern GTM_DPLL_Register_T  *DPLL_Reg;
extern GTM_DPLL_RAM1A_T     *DPLL_RAM_1a;
extern GTM_DPLL_RAM1B_T     *DPLL_RAM_1b;
extern GTM_DPLL_RAM1C_T     *DPLL_RAM_1c;
extern GTM_DPLL_EXT_T       *DPLL_RAM_Ext;
extern GTM_DPLL_RAM2_T      *DPLL_RAM_2;



/*****************************************************************************/
/*  Register Definitions                                                     */
/*****************************************************************************/

#define DPLL_CTRL_0             ( CT_PTR_CONV((ADDR_GTM_DPLL_CTRL_0) ))
#define DPLL_CTRL_1             ( CT_PTR_CONV((ADDR_GTM_DPLL_CTRL_1) ))  // Used by GTM_EPPB



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(M/D/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxxx  09/14/16   MTH Created from version 3A in CT_GTM.             */
/*             08/29/16   WED Consolidated both endian defs into one file    */
/*                         Corrected definition of DPLL_APS                  */
/*             12/6/16    DSR added defintions for GTM3                      */
/*  2   xxxxx  01/23/17   MTH Fixed WINCF1 in DPLL_CTRL_11                   */
/*  3   xxxxx  09/15/17   WED Replaced delta symbol with "delta" (16 occur)  */
/*                                                                           */  
/*===========================================================================*/
#endif /* DD_DPLL_SUPPORT_H */
