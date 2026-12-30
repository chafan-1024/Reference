/*===========================================================================*/  
/* FILE: dd_gtm_hpwm.c                                                       */   
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* DESCRIPTION: This module contains the device driver functions for         */
/*              the GTM3_HPWM function.                                      */
/*                                                                           */
/* TRACEABILITY INFO:                                                        */
/*   Design Document(s):                                                     */
/*     MCD-8528                                                              */
/*===========================================================================*/

/*===========================================================================*/  
/* REUSE:                                                                    */  
/* DO NOT MODIFY THIS FILE.  Coordinate any desired changes with the         */  
/* Complex I/O group.                                                        */  
/*===========================================================================*/  


/*===========================================================================*/  
/* Include Files                                                             */  
/*===========================================================================*/  


#include "dd_tom_support.h"
#include "dd_atom_support.h"

/*===========================================================================*/  
/* TOM Definitions                                                           */
/*===========================================================================*/  

const GTM_TOM_TGC0_GLB_CTRL_T   HPWM_DISUPD_ALL =     /* TGC0 only */
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      0,                         // UPEN_CTRL7 [31:30] TOM chan 7 enable update
      0,                         // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0,                         // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,                         // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,                         // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,                         // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      GTM_TOM_CH_UPDATE_DISABLE, // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      GTM_TOM_CH_UPDATE_DISABLE, // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      FALSE,                     // RST_CH7    [15]    Software reset chan 7
      FALSE,                     // RST_CH6    [14]    Software reset chan 6
      FALSE,                     // RST_CH5    [13]    Software reset chan 5
      FALSE,                     // RST_CH4    [12]    Software reset chan 4
      FALSE,                     // RST_CH3    [11]    Software reset chan 3
      FALSE,                     // RST_CH2    [10]    Software reset chan 2
      FALSE,                     // RST_CH1    [9]     Software reset chan 1
      FALSE,                     // RST_CH0    [8]     Software reset chan 0
      0,                         //			   [7:1]   Reserved - read as zero, should be written as zero
      FALSE                      // HOST_TRIG  [0]     Trigger request
#else/* little endian by default */
      FALSE,                     // HOST_TRIG  [0]     Trigger request
      0,                         //			   [7:1]   Reserved - read as zero, should be written as zero
      FALSE,                     // RST_CH0    [8]     Software reset chan 0
      FALSE,                     // RST_CH1    [9]     Software reset chan 1
      FALSE,                     // RST_CH2    [10]    Software reset chan 2
      FALSE,                     // RST_CH3    [11]    Software reset chan 3
      FALSE,                     // RST_CH4    [12]    Software reset chan 4
      FALSE,                     // RST_CH5    [13]    Software reset chan 5
      FALSE,                     // RST_CH6    [14]    Software reset chan 6
      FALSE,                     // RST_CH7    [15]    Software reset chan 7
      GTM_TOM_CH_UPDATE_DISABLE, // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      GTM_TOM_CH_UPDATE_DISABLE, // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,                         // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,                         // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,                         // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,                         // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,                         // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0                          // UPEN_CTRL7 [31:30] TOM chan 7 enable update
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_AGC_GLB_CTRL_T   HPWM_DISUPD_ALL_ATOM_BOOST =     /* TGC0 only */
{
   {
      FALSE,                     // HOST_TRIG  [0]     Trigger request
      0,                         //			   [7:1]   Reserved - read as zero, should be written as zero
      FALSE,                     // RST_CH0    [8]     Software reset chan 0
      FALSE,                     // RST_CH1    [9]     Software reset chan 1
      FALSE,                     // RST_CH2    [10]    Software reset chan 2
      FALSE,                     // RST_CH3    [11]    Software reset chan 3
      FALSE,                     // RST_CH4    [12]    Software reset chan 4
      FALSE,                     // RST_CH5    [13]    Software reset chan 5
      FALSE,                     // RST_CH6    [14]    Software reset chan 6
      FALSE,                     // RST_CH7    [15]    Software reset chan 7
      GTM_ATOM_CH_UPDATE_DISABLE, // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      0,                          // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,                          // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,	                      // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      GTM_ATOM_CH_UPDATE_DISABLE, // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,                          // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,                          // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      GTM_ATOM_CH_UPDATE_DISABLE  // UPEN_CTRL7 [31:30] TOM chan 7 enable update
   }
};

const GTM_TOM_TGC0_GLB_CTRL_T   HPWM_ENUPD_ALL =     /* TGC0 only */
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      0,                        // UPEN_CTRL7 [31:30] TOM chan 7 enable update
      0,                        // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0,                        // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,                        // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,                        // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,                        // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      GTM_TOM_CH_UPDATE_ENABLE, // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      GTM_TOM_CH_UPDATE_ENABLE, // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      FALSE,                    // RST_CH7    [15]    Software reset chan 7
      FALSE,                    // RST_CH6    [14]    Software reset chan 6
      FALSE,                    // RST_CH5    [13]    Software reset chan 5
      FALSE,                    // RST_CH4    [12]    Software reset chan 4
      FALSE,                    // RST_CH3    [11]    Software reset chan 3
      FALSE,                    // RST_CH2    [10]    Software reset chan 2
      FALSE,                    // RST_CH1    [9]     Software reset chan 1
      FALSE,                    // RST_CH0    [8]     Software reset chan 0
      0,                        //			  [7:1]   Reserved - read as zero, should be written as zero
      FALSE                     // HOST_TRIG  [0]     Trigger request
#else/* little endian by default */
      FALSE,                    // HOST_TRIG  [0]     Trigger request
      0,                        //			  [7:1]   Reserved - read as zero, should be written as zero
      FALSE,                    // RST_CH0    [8]     Software reset chan 0
      FALSE,                    // RST_CH1    [9]     Software reset chan 1
      FALSE,                    // RST_CH2    [10]    Software reset chan 2
      FALSE,                    // RST_CH3    [11]    Software reset chan 3
      FALSE,                    // RST_CH4    [12]    Software reset chan 4
      FALSE,                    // RST_CH5    [13]    Software reset chan 5
      FALSE,                    // RST_CH6    [14]    Software reset chan 6
      FALSE,                    // RST_CH7    [15]    Software reset chan 7
      GTM_TOM_CH_UPDATE_ENABLE, // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      GTM_TOM_CH_UPDATE_ENABLE, // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,                        // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,                        // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,                        // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,                        // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,                        // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0                         // UPEN_CTRL7 [31:30] TOM chan 7 enable update
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_AGC_GLB_CTRL_T   HPWM_ENUPD_ALL_ATOM_BOOST =     /* TGC0 only */
{
   {
      FALSE,                    // HOST_TRIG  [0]     Trigger request
      0,                        //			  [7:1]   Reserved - read as zero, should be written as zero
      FALSE,                    // RST_CH0    [8]     Software reset chan 0
      FALSE,                    // RST_CH1    [9]     Software reset chan 1
      FALSE,                    // RST_CH2    [10]    Software reset chan 2
      FALSE,                    // RST_CH3    [11]    Software reset chan 3
      FALSE,                    // RST_CH4    [12]    Software reset chan 4
      FALSE,                    // RST_CH5    [13]    Software reset chan 5
      FALSE,                    // RST_CH6    [14]    Software reset chan 6
      FALSE,                    // RST_CH7    [15]    Software reset chan 7
      GTM_ATOM_CH_UPDATE_ENABLE,    // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      0,                            // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,                            // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,                            // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      GTM_ATOM_CH_UPDATE_ENABLE,    // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,                            // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,                            // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      GTM_ATOM_CH_UPDATE_ENABLE     // UPEN_CTRL7 [31:30] TOM chan 7 enable update
   }
};

const GTM_TOM_TGC0_GLB_CTRL_T   HPWM_RST_ALL = /* TGC0 only */
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      0,            // UPEN_CTRL7 [31:30] TOM chan 7 enable update
      0,            // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0,            // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,            // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,            // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,            // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,            // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,            // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      0,            // RST_CH7    [15]    Software reset chan 7
      0,            // RST_CH6    [14]    Software reset chan 6
      0,            // RST_CH5    [13]    Software reset chan 5
      0,            // RST_CH4    [12]    Software reset chan 4
      0,            // RST_CH3    [11]    Software reset chan 3
      0,            // RST_CH2    [10]    Software reset chan 2
      TRUE,         // RST_CH1    [9]     Software reset chan 1
      TRUE,         // RST_CH0    [8]     Software reset chan 0
      0,            //			  [7:1]   Reserved - read as zero, should be written as zero
      FALSE         // HOST_TRIG  [0]     Trigger request
#else/* little endian by default */
      FALSE,        // HOST_TRIG  [0]     Trigger request
      0,            //			  [7:1]   Reserved - read as zero, should be written as zero
      TRUE,         // RST_CH0    [8]     Software reset chan 0
      TRUE,         // RST_CH1    [9]     Software reset chan 1
      0,            // RST_CH2    [10]    Software reset chan 2
      0,            // RST_CH3    [11]    Software reset chan 3
      0,            // RST_CH4    [12]    Software reset chan 4
      0,            // RST_CH5    [13]    Software reset chan 5
      0,            // RST_CH6    [14]    Software reset chan 6
      0,            // RST_CH7    [15]    Software reset chan 7
      0,            // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      0,            // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,            // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,            // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,            // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,            // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,            // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0             // UPEN_CTRL7 [31:30] TOM chan 7 enable update
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_AGC_GLB_CTRL_T   HPWM_RST_ALL_ATOM_BOOST = /* TGC0 only */
{
   {
      FALSE,        // HOST_TRIG  [0]     Trigger request
      0,            //[7:1]   Reserved - read as zero, should be written as zero
      TRUE,         // RST_CH0    [8]     Software reset chan 0
      0,            // RST_CH1    [9]     Software reset chan 1
      0,            // RST_CH2    [10]    Software reset chan 2
      0,            // RST_CH3    [11]    Software reset chan 3
      TRUE,         // RST_CH4    [12]    Software reset chan 4
      0,            // RST_CH5    [13]    Software reset chan 5
      0,            // RST_CH6    [14]    Software reset chan 6
      TRUE,         // RST_CH7    [15]    Software reset chan 7
      0,            // UPEN_CTRL0 [17:16] TOM chan 0 enable update
      0,            // UPEN_CTRL1 [19:18] TOM chan 1 enable update
      0,            // UPEN_CTRL2 [21:20] TOM chan 2 enable update
      0,            // UPEN_CTRL3 [23:22] TOM chan 3 enable update
      0,            // UPEN_CTRL4 [25:24] TOM chan 4 enable update
      0,            // UPEN_CTRL5 [27:26] TOM chan 5 enable update
      0,            // UPEN_CTRL6 [29:28] TOM chan 6 enable update
      0             // UPEN_CTRL7 [31:30] TOM chan 7 enable update
   }
};


const GTM_TOM_TGC0_ENDIS_CTRL_T   HPWM_DIS_ALL = /* ENDIS or OUTEN, STAT or CTRL registers, TGC0 only */
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      0,                        //             [31:16] Reserved - read as zero, should be written as zero
      0,						// ENDIS_CTRL7 [15:14] TOM chan 7 enable/disable
      0,						// ENDIS_CTRL6 [13:12] TOM chan 6 enable/disable
      0,						// ENDIS_CTRL5 [11:10] TOM chan 5 enable/disable
      0,						// ENDIS_CTRL4 [9:8]   TOM chan 4 enable/disable
      0,                        // ENDIS_CTRL3 [7:6]   TOM chan 3 enable/disable
      0,                        // ENDIS_CTRL2 [5:4]   TOM chan 2 enable/disable
      GTM_TOM_CH_STAT_DISABLE,  // ENDIS_CTRL1 [3:2]   TOM chan 1 enable/disable
      GTM_TOM_CH_STAT_DISABLE   // ENDIS_CTRL0 [1:0]   TOM chan 0 enable/disable
#else/* little endian by default */
      GTM_TOM_CH_STAT_DISABLE,  // ENDIS_CTRL0 [1:0]   TOM chan 0 enable/disable
      GTM_TOM_CH_STAT_DISABLE,  // ENDIS_CTRL1 [3:2]   TOM chan 1 enable/disable
      0,                        // ENDIS_CTRL2 [5:4]   TOM chan 2 enable/disable
      0,                        // ENDIS_CTRL3 [7:6]   TOM chan 3 enable/disable
      0,						// ENDIS_CTRL4 [9:8]   TOM chan 4 enable/disable
      0,						// ENDIS_CTRL5 [11:10] TOM chan 5 enable/disable
      0,						// ENDIS_CTRL6 [13:12] TOM chan 6 enable/disable
      0,						// ENDIS_CTRL7 [15:14] TOM chan 7 enable/disable
      0                         //             [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_AGC_ENDIS_CTRL_T   HPWM_DIS_ALL_ATOM_BOOST = /* ENDIS or OUTEN, STAT or CTRL registers, TGC0 only */
{
   {
      GTM_ATOM_CH_STAT_DISABLE,			// ENDIS_CTRL0 [1:0]   ATOM chan 0 enable/disable
      0,		                              // ENDIS_CTRL1 [3:2]   ATOM chan 1 enable/disable
      0,		                              // ENDIS_CTRL2 [5:4]   ATOM chan 2 enable/disable
      0,							// ENDIS_CTRL3 [7:6]   ATOM chan 3 enable/disable
      GTM_ATOM_CH_STAT_DISABLE,			// ENDIS_CTRL4 [9:8]   ATOM chan 4 enable/disable
      0,							// ENDIS_CTRL5 [11:10] ATOM chan 5 enable/disable
      0,							// ENDIS_CTRL6 [13:12] ATOM chan 6 enable/disable
      GTM_ATOM_CH_STAT_DISABLE,			// ENDIS_CTRL7 [15:14] ATOM chan 7 enable/disable
      0						      //[31:16] Reserved - read as zero, should be written as zero
   }
};

const GTM_TOM_TGC0_ENDIS_CTRL_T   HPWM_EN_ALL = /* ENDIS or OUTEN, STAT or CTRL registers, TGC0 only */
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      0,                        //             [31:16] Reserved - read as zero, should be written as zero
      0,						// ENDIS_CTRL7 [15:14] TOM chan 7 enable/disable
      0,						// ENDIS_CTRL6 [13:12] TOM chan 6 enable/disable
      0,						// ENDIS_CTRL5 [11:10] TOM chan 5 enable/disable
      0,						// ENDIS_CTRL4 [9:8]   TOM chan 4 enable/disable
      0,                        // ENDIS_CTRL3 [7:6]   TOM chan 3 enable/disable
      0,                        // ENDIS_CTRL2 [5:4]   TOM chan 2 enable/disable
      GTM_TOM_CH_STAT_ENABLE,   // ENDIS_CTRL1 [3:2]   TOM chan 1 enable/disable
      GTM_TOM_CH_STAT_ENABLE    // ENDIS_CTRL0 [1:0]   TOM chan 0 enable/disable
#else/* little endian by default */
      GTM_TOM_CH_STAT_ENABLE,   // ENDIS_CTRL0 [1:0]   TOM chan 0 enable/disable
      GTM_TOM_CH_STAT_ENABLE,   // ENDIS_CTRL1 [3:2]   TOM chan 1 enable/disable
      0,                        // ENDIS_CTRL2 [5:4]   TOM chan 2 enable/disable
      0,                        // ENDIS_CTRL3 [7:6]   TOM chan 3 enable/disable
      0,						// ENDIS_CTRL4 [9:8]   TOM chan 4 enable/disable
      0,						// ENDIS_CTRL5 [11:10] TOM chan 5 enable/disable
      0,						// ENDIS_CTRL6 [13:12] TOM chan 6 enable/disable
      0,						// ENDIS_CTRL7 [15:14] TOM chan 7 enable/disable
      0                         //             [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_AGC_ENDIS_CTRL_T   HPWM_EN_ALL_ATOM_BOOST = /* ENDIS or OUTEN, STAT or CTRL registers, TGC0 only */
{
   {
      GTM_ATOM_CH_STAT_ENABLE,			// ENDIS_CTRL0 [1:0]   ATOM chan 0 enable/disable
      0,		                              // ENDIS_CTRL1 [3:2]   ATOM chan 1 enable/disable
      0,		                              // ENDIS_CTRL2 [5:4]   ATOM chan 2 enable/disable
      0,							// ENDIS_CTRL3 [7:6]   ATOM chan 3 enable/disable
      GTM_ATOM_CH_STAT_ENABLE,			// ENDIS_CTRL4 [9:8]   ATOM chan 4 enable/disable
      0,							// ENDIS_CTRL5 [11:10] ATOM chan 5 enable/disable
      0,							// ENDIS_CTRL6 [13:12] ATOM chan 6 enable/disable
      GTM_ATOM_CH_STAT_ENABLE,			// ENDIS_CTRL7 [15:14] ATOM chan 7 enable/disable
      0						      //[31:16] Reserved - read as zero, should be written as zero
   }
};

const GTM_TOM_CH_CTRL_T   HPWM_CTRL_MASTER =
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      FALSE,                // FREEZE     [31]    FREEZE mode
      0,                    //            [30]    Reserved - read as zero, should be written as zero
      FALSE,                // GCM        [29]    Gated counter mode enable
      FALSE,                // SPEM       [28]    Sensor pattern evaluation for BLDC motor
      FALSE,                // BITREV     [27]    Bit-reversing of CN0 output
      FALSE,                // OSM        [26]    One-shot mode
      FALSE,                // SPE_TRIG   [25]    SPE trigger to reset CN0
      GTM_TOM_TRGOUT_CCU0,  // TRIGOUT    [24]    Trigger output selection
      FALSE,                // EXTTRIGOUT [23]    Select TIM_EXT_CAPTURE(x) as output signal
      FALSE,                // EXT_TRIG   [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,                // OSM_TRIG   [21]    Enable trigger of one-shot pulse
      GTM_TOM_RST_ON_CM0,   // RST_CCU0   [20]    Reset source of CCU0
	  GTM_TOM_UDMODE_OFF,   // UDMODE     [19:18] Up/down counter mode
      FALSE,                // TRIG_PULSE [17]    Trigger output pulse length
      0,                    //            [16]    Reserved - read as zero, should be written as zero
      FALSE,                // ECLK_SRC   [15]    Extend clock source
      GTM_TOM_FXCLK0,       // CLK_SRC_SR [14:12] Clock source select for channel
      GTM_TOM_SL_HI,        // SL         [11]    Signal level for duty cycle
      0,                    //            [10:8]  Reserved - read as zero, should be written as zero
      FALSE,                // SR0_TRIG   [7]     SR0 used to generate trigger
      0                     //            [6:0]   Reserved - read as zero, should be written as zero
#else/* little endian by default */
      0,                    //            [6:0]   Reserved - read as zero, should be written as zero
      FALSE,                // SR0_TRIG   [7]     SR0 used to generate trigger
      0,                    //            [10:8]  Reserved - read as zero, should be written as zero
      GTM_TOM_SL_HI,        // SL         [11]    Signal level for duty cycle
      GTM_TOM_FXCLK0,       // CLK_SRC_SR [14:12] Clock source select for channel
      FALSE,                // ECLK_SRC   [15]    Extend clock source
      0,                    //            [16]    Reserved - read as zero, should be written as zero
      FALSE,                // TRIG_PULSE [17]    Trigger output pulse length
      GTM_TOM_UDMODE_OFF,   // UDMODE     [19:18] Up/down counter mode
      GTM_TOM_RST_ON_CM0,   // RST_CCU0   [20]    Reset source of CCU0
      FALSE,                // OSM_TRIG   [21]    Enable trigger of one-shot pulse
      FALSE,                // EXT_TRIG   [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,                // EXTTRIGOUT [23]    Select TIM_EXT_CAPTURE(x) as output signal
      GTM_TOM_TRGOUT_CCU0,  // TRIGOUT    [24]    Trigger output selection
      FALSE,                // SPE_TRIG   [25]    SPE trigger to reset CN0
      FALSE,                // OSM        [26]    One-shot mode
      FALSE,                // BITREV     [27]    Bit-reversing of CN0 output
      FALSE,                // SPEM       [28]    Sensor pattern evaluation for BLDC motor
      FALSE,                // GCM        [29]    Gated counter mode enable
      0,                    //            [30]    Reserved - read as zero, should be written as zero
      FALSE                 // FREEZE     [31]    FREEZE mode
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_CH_CTRL_T   HPWM_CTRL_MASTER_ATOM_BOOST =
{
   {
      GTM_ATOM_MODE_SOMP,		// [1:0]	ATOM channel mode select
      FALSE,					// [2]		Select time base value TBU_TS1 or TBU_TS2.
      FALSE,					// [3]		ARU Input stream enable
      0,						// [8:4]	ATOM Mode control bits
      FALSE,					// [9]		CCUx compare strategy select
      FALSE,					// [10]		Extended update mode
      GTM_ATOM_SL_HI,			// [11]		Initial signal level
      GTM_ATOM_CMU_CLK0,		// [14:12]	actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      FALSE,					// [15]		Extend CLK_SRC
      FALSE,					// [16]		CPU Write request bit for late compare register update
      FALSE,					// [17]		Trigger output pulse length of one SYS_CLK period (SOMC, SOMB modes only)
      GTM_ATOM_UDMODE_OFF,		// [19:18]	Up/down counter mode
      GTM_ATOM_RST_ON_CM0,		// [20]		Reset source of CCU0
      FALSE,					// [21]		Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      FALSE,					// [22]		Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,					// [23]		Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      GTM_ATOM_TRGOUT_CCU0,		// [24]		Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      FALSE,					// [25]		Serve Lat stretegy indicator
      FALSE,					// [26]		One-shot mode
      FALSE,					// [27]		ARU blocking mode
      FALSE,					// [28]		Reserved - read as zero, should be written as zero
      FALSE,					// [29]		External forced update
      FALSE,					// [30]		SOMB mode
      FALSE						// [31]		FREEZE mode
   }
};


const GTM_TOM_CH_CTRL_T   HPWM_CTRL_MASTER_SLAVE =
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      FALSE,                    // FREEZE     [31]    FREEZE mode
      0,                        //            [30]    Reserved - read as zero, should be written as zero
      FALSE,                    // GCM        [29]    Gated counter mode enable
      FALSE,                    // SPEM       [28]    Sensor pattern evaluation for BLDC motor
      FALSE,                    // BITREV     [27]    Bit-reversing of CN0 output
      FALSE,                    // OSM        [26]    One-shot mode
      FALSE,                    // SPE_TRIG   [25]    SPE trigger to reset CN0
      GTM_TOM_TRGOUT_CCU0,      // TRIGOUT    [24]    Trigger output selection
      FALSE,                    // EXTTRIGOUT [23]    Select TIM_EXT_CAPTURE(x) as output signal
      FALSE,                    // EXT_TRIG   [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,                    // OSM_TRIG   [21]    Enable trigger of one-shot pulse
	  GTM_TOM_RST_ON_PREV_TRIG, // RST_CCU0   [20]    Reset source of CCU0
	  GTM_TOM_UDMODE_OFF,       // UDMODE     [19:18] Up/down counter mode
      FALSE,                    // TRIG_PULSE [17]    Trigger output pulse length
      0,                        //            [16]    Reserved - read as zero, should be written as zero
      FALSE,                    // ECLK_SRC   [15]    Extend clock source
      GTM_TOM_FXCLK0,           // CLK_SRC_SR [14:12] Clock source select for channel
      GTM_TOM_SL_HI,            // SL         [11]    Signal level for duty cycle
      0,                        //            [10:8]  Reserved - read as zero, should be written as zero
      FALSE,                    // SR0_TRIG   [7]     SR0 used to generate trigger
      0                         //            [6:0]   Reserved - read as zero, should be written as zero
#else/* little endian by default */
      0,                        //            [6:0]   Reserved - read as zero, should be written as zero
      FALSE,                    // SR0_TRIG   [7]     SR0 used to generate trigger
      0,                        //            [10:8]  Reserved - read as zero, should be written as zero
      GTM_TOM_SL_HI,            // SL         [11]    Signal level for duty cycle
      GTM_TOM_FXCLK0,           // CLK_SRC_SR [14:12] Clock source select for channel
      FALSE,                    // ECLK_SRC   [15]    Extend clock source
      0,                        //            [16]    Reserved - read as zero, should be written as zero
      FALSE,                    // TRIG_PULSE [17]    Trigger output pulse length
      GTM_TOM_UDMODE_OFF,       // UDMODE     [19:18] Up/down counter mode
	  GTM_TOM_RST_ON_PREV_TRIG, // RST_CCU0   [20]    Reset source of CCU0
      FALSE,                    // OSM_TRIG   [21]    Enable trigger of one-shot pulse
      FALSE,                    // EXT_TRIG   [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,                    // EXTTRIGOUT [23]    Select TIM_EXT_CAPTURE(x) as output signal
      GTM_TOM_TRGOUT_CCU0,      // TRIGOUT    [24]    Trigger output selection
      FALSE,                    // SPE_TRIG   [25]    SPE trigger to reset CN0
      FALSE,                    // OSM        [26]    One-shot mode
      FALSE,                    // BITREV     [27]    Bit-reversing of CN0 output
      FALSE,                    // SPEM       [28]    Sensor pattern evaluation for BLDC motor
      FALSE,                    // GCM        [29]    Gated counter mode enable
      0,                        //            [30]    Reserved - read as zero, should be written as zero
      FALSE                     // FREEZE     [31]    FREEZE mode
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_CH_CTRL_T   HPWM_CTRL_MASTER_SLAVE_ATOM_BOOST =
{
   {
      GTM_ATOM_MODE_SOMP,		// [1:0]	ATOM channel mode select
      FALSE,					// [2]		Select time base value TBU_TS1 or TBU_TS2.
      FALSE,					// [3]		ARU Input stream enable
      0,						// [8:4]	ATOM Mode control bits
      FALSE,					// [9]		CCUx compare strategy select
      FALSE,					// [10]		Extended update mode
      GTM_ATOM_SL_HI,			// [11]		Initial signal level
      GTM_ATOM_CMU_CLK0,		// [14:12]	actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      FALSE,					// [15]		Extend CLK_SRC
      FALSE,					// [16]		CPU Write request bit for late compare register update
      FALSE,					// [17]		Trigger output pulse length of one SYS_CLK period (SOMC, SOMB modes only)
      GTM_ATOM_UDMODE_OFF,		// [19:18]	Up/down counter mode
      GTM_ATOM_RST_ON_TRIG,		// [20]		Reset source of CCU0
      FALSE,					// [21]		Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      FALSE,					// [22]		Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,					// [23]		Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      GTM_ATOM_TRGOUT_CCU0,		// [24]		Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      FALSE,					// [25]		Serve Lat stretegy indicator
      FALSE,					// [26]		One-shot mode
      FALSE,					// [27]		ARU blocking mode
      FALSE,					// [28]		Reserved - read as zero, should be written as zero
      FALSE,					// [29]		External forced update
      FALSE,					// [30]		SOMB mode
      FALSE						// [31]		FREEZE mode
   }
};

const GTM_TOM_CH_CTRL_T   HPWM_CTRL_SLAVE =
{
	{
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      FALSE,                // FREEZE     [31]    FREEZE mode
      0,                    //            [30]    Reserved - read as zero, should be written as zero
      FALSE,                // GCM        [29]    Gated counter mode enable
      FALSE,                // SPEM       [28]    Sensor pattern evaluation for BLDC motor
      FALSE,                // BITREV     [27]    Bit-reversing of CN0 output
      FALSE,                // OSM        [26]    One-shot mode
      FALSE,                // SPE_TRIG   [25]    SPE trigger to reset CN0
      GTM_TOM_TRGOUT_PREV,  // TRIGOUT    [24]    Trigger output selection
      FALSE,                // EXTTRIGOUT [23]    Select TIM_EXT_CAPTURE(x) as output signal
      FALSE,                // EXT_TRIG   [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,                // OSM_TRIG   [21]    Enable trigger of one-shot pulse
      GTM_TOM_RST_ON_TRIG,  // RST_CCU0   [20]    Reset source of CCU0
      GTM_TOM_UDMODE_OFF,   // UDMODE     [19:18] Up/down counter mode
      FALSE,                // TRIG_PULSE [17]    Trigger output pulse length
      0,                    //            [16]    Reserved - read as zero, should be written as zero
      FALSE,                // ECLK_SRC   [15]    Extend clock source
      GTM_TOM_FXCLK0,       // CLK_SRC_SR [14:12] Clock source select for channel
      GTM_TOM_SL_HI,        // SL         [11]    Signal level for duty cycle
      0,                    //            [10:8]  Reserved - read as zero, should be written as zero
	  FALSE,                // SR0_TRIG   [7]     SR0 used to generate trigger
      0                     //            [6:0]   Reserved - read as zero, should be written as zero
#else/* little endian by default */
      0,                    //            [6:0]   Reserved - read as zero, should be written as zero
      FALSE,                // SR0_TRIG   [7]     SR0 used to generate trigger
      0,                    //            [10:8]  Reserved - read as zero, should be written as zero
      GTM_TOM_SL_HI,        // SL         [11]    Signal level for duty cycle
      GTM_TOM_FXCLK0,       // CLK_SRC_SR [14:12] Clock source select for channel
      FALSE,                // ECLK_SRC   [15]    Extend clock source
      0,                    //            [16]    Reserved - read as zero, should be written as zero
      FALSE,                // TRIG_PULSE [17]    Trigger output pulse length
      GTM_TOM_UDMODE_OFF,   // UDMODE     [19:18] Up/down counter mode
      GTM_TOM_RST_ON_TRIG,  // RST_CCU0   [20]    Reset source of CCU0
      FALSE,                // OSM_TRIG   [21]    Enable trigger of one-shot pulse
      FALSE,                // EXT_TRIG   [22]    Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,                // EXTTRIGOUT [23]    Select TIM_EXT_CAPTURE(x) as output signal
      GTM_TOM_TRGOUT_PREV,  // TRIGOUT    [24]    Trigger output selection
      FALSE,                // SPE_TRIG   [25]    SPE trigger to reset CN0
      FALSE,                // OSM        [26]    One-shot mode
      FALSE,                // BITREV     [27]    Bit-reversing of CN0 output
      FALSE,                // SPEM       [28]    Sensor pattern evaluation for BLDC motor
      FALSE,                // GCM        [29]    Gated counter mode enable
      0,                    //            [30]    Reserved - read as zero, should be written as zero
      FALSE                 // FREEZE     [31]    FREEZE mode
#endif/* little endian def ends here */
	}
};

const GTM_ATOM_CH_CTRL_T   HPWM_CTRL_SLAVE_ATOM_BOOST =
{
   {
      GTM_ATOM_MODE_SOMP,		// [1:0]	ATOM channel mode select
      FALSE,					// [2]		Select time base value TBU_TS1 or TBU_TS2.
      FALSE,					// [3]		ARU Input stream enable
      0,						// [8:4]	ATOM Mode control bits
      FALSE,					// [9]		CCUx compare strategy select
      FALSE,					// [10]		Extended update mode
      GTM_ATOM_SL_HI,			// [11]		Initial signal level
      GTM_ATOM_CMU_CLK0,		// [14:12]	actual CMU clock source (SOMS)/ shadow register for CMU clock source (SOMP)
      FALSE,					// [15]		Extend CLK_SRC
      FALSE,					// [16]		CPU Write request bit for late compare register update
      FALSE,					// [17]		Trigger output pulse length of one SYS_CLK period (SOMC, SOMB modes only)
      GTM_ATOM_UDMODE_OFF,		// [19:18]	Up/down counter mode
      GTM_ATOM_RST_ON_TRIG,		// [20]		Reset source of CCU0
      FALSE,					// [21]		Enable trigger of one-shot pulse by trigger signal OSM_TRIG
      FALSE,					// [22]		Select TIM_EXT_CAPTURE(x) as trigger signal
      FALSE,					// [23]		Select TIM_EXT_CAPTURE(x) as potential output signal TRIG_[x]
      GTM_ATOM_TRGOUT_PREV,		// [24]		Trigger output selection (output signal TRIG_CHx) of module ATOM_CHx
      FALSE,					// [25]		Serve Lat stretegy indicator
      FALSE,					// [26]		One-shot mode
      FALSE,					// [27]		ARU blocking mode
      FALSE,					// [28]		Reserved - read as zero, should be written as zero
      FALSE,					// [29]		External forced update
      FALSE,					// [30]		SOMB mode
      FALSE						// [31]		FREEZE mode
   }
};



/*===========================================================================*/
/* FILE REVISION HISTORY                                                     */
/*===========================================================================*/
/*                                                                           */
/* Rev  SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/
/*  6.0 AXM-4 12/17/19 SKR Newly Created to fix the tasking bug              */
/*  7.0 AXM-5 02/26/20 NID No changes to this file                           */
/*  8.0 AXM-6 07/20/20 DSR No changes to this file                           */
/*  9.0 AXM-7 08/19/20 SKR Sync two HPWMs with a calibratible delay          */
/* 10.0 AXM-8 02/03/21 SKR No changes to this file                           */
/*===========================================================================*/

