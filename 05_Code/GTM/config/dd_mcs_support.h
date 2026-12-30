#ifndef DD_MCS_SUPPORT_H
#define DD_MCS_SUPPORT_H
/*===========================================================================*/
/* FILE: dd_mcs_support.h                                                    */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains an assortment of functions that can be used to access  */
/* MCS registers.                                                            */
/*===========================================================================*/

/*****************************************************************************/
/*  Includes                                                                 */
/*****************************************************************************/
#include "ct_config_init.h"

#include "ct_hw_gtm.h"


/*****************************************************************************/
/*  Address Definitions                                                      */
/*  Macros are provided to access registers from a chan ptr (CH_CTRL addr)   */
/*****************************************************************************/

/* Use this mask to calculate base MCS address */
/* from the address of the control register    */
#define MCS_BASE_ADDR_MASK        ( (uint32_t)0xFFFFF000 )
#define MCS_MODULE_MASK           ( (uint32_t)0x0000F000 )
#define MCS_MODULE_ADJUST         ( (uint32_t)0 )
#define MCS_SIZE                  ( (uint32_t)0x1000 )
#define MCS_MEM_SPACING           ( (uint32_t)0x8000 )
#define MCS_CHAN_SIZE             ( (uint32_t)0x80 )
#define MCS_CHAN_NUM_MASK         ( (uint32_t)0x00000380 )

#define MCS_MEM_MASK              ( (uint32_t)0x00007FFF)

/* determine the offset of the argument from the chan ptr or base addr   */
/* z = abs h/w address of desired channel register                       */
#define MCS_CH_DELTA_AFTER(z)     ( z - ADDR_GTM_MCS0_CH0_CTRL )            /* address is after the ctrl reg */
#define MCS_CH_DELTA_BEFORE(z)    ( ADDR_GTM_MCS0_CH0_CTRL - z )            /* address is before the ctrl reg */
#define MCS_GLB_DELTA(z)          ( z - (ADDR_GTM_MCS0_CH0_CTRL & MCS_BASE_ADDR_MASK) )  /* delta from module base addr (always positive) */

/* MCS global regs:                                                          */
/* y specifies the MCS module */
#define MCS_CTRL_STAT(y)        ( CT_PTR_CONV( ADDR_GTM_MCS0_CTRL_STAT + (MCS_SIZE*y) ) )
#define MCS_ERR(y)              ( CT_PTR_CONV( ADDR_GTM_MCS0_ERR  + (MCS_SIZE*y) ) )

/* MCS Channel Control address */
/* x specifies the MCS module   */
/* y specifies the Channel number */
#define MCS_CH_CTRL_ADDR(x,y)   ( CT_PTR_CONV( ADDR_GTM_MCS0_CH0_CTRL + (MCS_SIZE*x) + (MCS_CHAN_SIZE*y)) )

/* x = address of channel control register                                   */
/* First mask the argument to get the module base address,                   */
/* then add in the reg offset that is determined from TOM0 glb regs.         */
/* Finally convert the abs addr to a pointer                                 */
#define MCS_RESET(x)            ( CT_PTR_CONV( ((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_RESET) ) )
/* Make reverse compatible with GTM 1.x generation */
#define MCS_RST(x)				MCS_RESET((uint32_t)x)
#define MCS_CTRG(x)             ( CT_PTR_CONV( ((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_CTRG) ) )
#define MCS_STRG(x)             ( CT_PTR_CONV( ((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_STRG) ) )
#define MCS_CAT(x)              ( CT_PTR_CONV( ((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_CAT) ) )
#define MCS_CWT(x)              ( CT_PTR_CONV( ((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_CWT) ) )
#define MCS_REG_PROT(x)         ( CT_PTR_CONV( ((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_REG_PROT) ) )

#define MCS_CHAN_NUMBER(x)      ( (x & MCS_CHAN_NUM_MASK ) / MCS_CHAN_SIZE )
#define MCS_NUMBER(x)           ( (( x & MCS_MODULE_MASK ) / MCS_SIZE ) - MCS_MODULE_ADJUST )


/* MCS channel regs:                                                         */
/* x = address of channel control register (simulator addr or h/w addr)      */
/* Add the signed register offset to the channel pointer given in the arg.   */
/* The reg offset is determined from MCS0_CH0 registers.                     */
/* Finally convert the abs addr to a pointer                                 */
#define MCS_CH_R0(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R0)  ) )
#define MCS_CH_R1(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R1)  ) )
#define MCS_CH_R2(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R2)  ) )
#define MCS_CH_R3(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R3)  ) )
#define MCS_CH_R4(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R4)  ) )
#define MCS_CH_R5(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R5)  ) )
#define MCS_CH_R6(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R6)  ) )
#define MCS_CH_R7(x)            ( CT_PTR_CONV((uint32_t)x - MCS_CH_DELTA_BEFORE(ADDR_GTM_MCS0_CH0_R7)  ) )
#define MCS_CH_CTRL(x)          ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_CTRL)) )
#define MCS_CH_ACB(x)           ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_ACB) ) )
#define MCS_CH_MHB(x)           ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_MHB) ) )
#define MCS_CH_PC(x)            ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_PC)  ) )
#define MCS_CH_IRQ_NOTIFY(x)    ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_IRQ_NOTIFY) ) )
#define MCS_CH_IRQ_EN(x)        ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_IRQ_EN)     ) )
#define MCS_CH_IRQ_FORCINT(x)   ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_IRQ_FORCINT)) )
#define MCS_CH_IRQ_MODE(x)      ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_IRQ_MODE)   ) )
#define MCS_CH_EIRQ_EN(x)       ( CT_PTR_CONV((uint32_t)x + MCS_CH_DELTA_AFTER(ADDR_GTM_MCS0_CH0_EIRQ_EN)    ) )


/* Macros to find MCS AEI master bus addresses for MCS channels*/
/* y is the channel number of the MCS instance.*/
#define  AEI_MCS_CH_R0(y)            (AEI_MCS_CH0_R0 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R1(y)            (AEI_MCS_CH0_R1 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R2(y)            (AEI_MCS_CH0_R2 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R3(y)            (AEI_MCS_CH0_R3 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R4(y)            (AEI_MCS_CH0_R4 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R5(y)            (AEI_MCS_CH0_R5 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R6(y)            (AEI_MCS_CH0_R6 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_R7(y)            (AEI_MCS_CH0_R7 + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_CTRL(y)          (AEI_MCS_CH0_CTRL + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_ACB(y)           (AEI_MCS_CH0_ACB + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_MHB(y)           (AEI_MCS_CH0_MHB + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_PC(y)            (AEI_MCS_CH0_PC + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_IRQ_NOTIFY(y)    (AEI_MCS_CH0_IRQ_NOTIFY + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_IRQ_EN(y)        (AEI_MCS_CH0_IRQ_EN + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_IRQ_FORCINT(y)   (AEI_MCS_CH0_IRQ_FORCINT + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_IRQ_MODE(y)      (AEI_MCS_CH0_IRQ_MODE + (y * MCS_CHAN_SIZE))
#define  AEI_MCS_CH_EIRQ_EN(y)       (AEI_MCS_CH0_EIRQ_EN + (y * MCS_CHAN_SIZE))

/* y specifies the MCS module            */
/* z specifies the index into MCS memory */
#define MCS_MEM_ADDR_RAW(y, z)  ((ADDR_GTM_MCS0_MEM+(MCS_MEM_SPACING*y)) + z)   /* 1 of 2 defs */
#define MCS_MEM(addr)           (*((uint32_t volatile *)(addr) ) )              /* 1 of 2 defs */

/* Reports the start address of the configuration registers for the specified MCS channel */
/* x = address of channel control register                                                */
#define MCS_CONV_CTRL_TO_START_ADDR(x)           ((uint32_t)x)

/* Reports the start address of the global configuration registers for the   */
/* module containing the specified MCS channel                               */
#define MCS_CONV_CTRL_TO_GBL_ADDR(x)             (((uint32_t)x & MCS_BASE_ADDR_MASK ) + MCS_GLB_DELTA(ADDR_GTM_MCS0_CTRG))

/* Macros to report Ctrl Address from the Ch start address                        */
/* y = start address of MCS channel configuration registers.                      */
#define MCS_CONV_START_TO_CTRL_ADDR(y)           ((uint32_t)y )

/* x = an MCS parameter in core address space to be converted to MCS address space */
#define MCS_CONV_CORE_ADDR_TO_MCS(x)             ( (uint32_t)(x) & MCS_MEM_MASK) )

/* mcs_num - the MCS index */
/* wraddr - the MCS WRADDR to convert to Pool offset */
#define WRADDR_OFFSET(mcs_num)	((mcs_num < 7)? (MCS0_WRADDR0):(MCS7_WRADDR0))
#define CONV_MCS_WRADDR_TO_POOL_OFS(wraddr, mcs_num)   ((( wraddr - WRADDR_OFFSET(mcs_num)) & 0x1FF) % 0x18)

/*****************************************************************************/
/*  Generic Macros                                                           */
/*****************************************************************************/
#define MCS_Enable_Chan( mcs_ch_addr )      ( MCS_CH_CTRL( mcs_ch_addr ) = MCS_CH_ENABLE  )
#define MCS_Disable_Chan( mcs_ch_addr )     ( MCS_CH_CTRL( mcs_ch_addr ) = MCS_CH_DISABLE )

#define MCS_Enable_Ints_Out( mcs_ch_addr )  ( MCS_CH_IRQ_EN( mcs_ch_addr ) = MCS_CH_IRQ_ENABLE )
#define MCS_Disable_Ints_Out( mcs_ch_addr ) ( MCS_CH_IRQ_EN( mcs_ch_addr ) = MCS_CH_IRQ_DISABLE )



/*************************************/
/* MCS 0 Code and Data space Size    */
/*************************************/

#if (CT_GTM_NUM_MCS_MODULES_USED > 0)

#ifdef __TASKING__

#include "mcs0array_gtm31_10_mcs00.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS0_CODE_SPACE_SIZE (uint32_t)( MCS0_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS0_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS0_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS0_CODE;
	extern uint32_t SIZE_OF_MCS0_RAM;

	#define CT_GTM_MCS0_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS0_CODE )   /* In bytes */
	#define CT_GTM_MCS0_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS0_RAM )    /* In bytes */

	#endif

#endif

/*************************************/
/* MCS 1 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 1)

#ifdef __TASKING__

#include "mcs1array_gtm31_10_mcs01.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS1_CODE_SPACE_SIZE (uint32_t)( MCS1_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS1_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS1_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS1_CODE;
	extern uint32_t SIZE_OF_MCS1_RAM;

	#define CT_GTM_MCS1_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS1_CODE )   /* In bytes */
	#define CT_GTM_MCS1_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS1_RAM )    /* In bytes */

#endif

#endif
/*************************************/
/* MCS 2 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 2)

#ifdef __TASKING__

#include "mcs2array_gtm31_10_mcs02.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS2_CODE_SPACE_SIZE (uint32_t)( MCS2_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS2_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS2_RAM )    /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS2_CODE;
	extern uint32_t SIZE_OF_MCS2_RAM;

    #define CT_GTM_MCS2_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS2_CODE )   /* In bytes */
    #define CT_GTM_MCS2_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS2_RAM )    /* In bytes */

#endif

#endif

/*************************************/
/* MCS 3 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 3)

#ifdef __TASKING__

#include "mcs3array_gtm31_10_mcs03.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS3_CODE_SPACE_SIZE (uint32_t)( MCS3_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS3_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS3_RAM )         /* In bytes */

#else
    extern uint32_t SIZE_OF_MCS3_CODE;
	extern uint32_t SIZE_OF_MCS3_RAM;

    #define CT_GTM_MCS3_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS3_CODE )   /* In bytes */
    #define CT_GTM_MCS3_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS3_RAM )    /* In bytes */
#endif

#endif

/*************************************/
/* MCS 4 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 4)

#ifdef __TASKING__

#include "mcs4array_gtm31_10_mcs04.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS4_CODE_SPACE_SIZE (uint32_t)( MCS4_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS4_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS4_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS4_CODE;
	extern uint32_t SIZE_OF_MCS4_RAM;

    #define CT_GTM_MCS4_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS4_CODE )   /* In bytes */
    #define CT_GTM_MCS4_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS4_RAM )    /* In bytes */

#endif

#endif

/*************************************/
/* MCS 5 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 5)

#ifdef __TASKING__

#include "mcs5array_gtm31_10_mcs05.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS5_CODE_SPACE_SIZE (uint32_t)( MCS5_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS5_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS5_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS5_CODE;
	extern uint32_t SIZE_OF_MCS5_RAM;

    #define CT_GTM_MCS5_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS5_CODE )   /* In bytes */
    #define CT_GTM_MCS5_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS5_RAM )    /* In bytes */

#endif

#endif

/*************************************/
/* MCS 6 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 6)

#ifdef __TASKING__

#include "mcs6array_gtm31_10_mcs06.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS6_CODE_SPACE_SIZE (uint32_t)( MCS6_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS6_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS6_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS6_CODE;
	extern uint32_t SIZE_OF_MCS6_RAM;

	#define CT_GTM_MCS6_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS6_CODE )   /* In bytes */
	#define CT_GTM_MCS6_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS6_RAM )    /* In bytes */

#endif

#endif

/*************************************/
/* MCS 7 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 7)

#ifdef __TASKING__

#include "mcs7array_gtm31_10_mcs07.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS7_CODE_SPACE_SIZE (uint32_t)( MCS7_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS7_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS7_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS7_CODE;
	extern uint32_t SIZE_OF_MCS7_RAM;

	#define CT_GTM_MCS7_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS7_CODE )   /* In bytes */
	#define CT_GTM_MCS7_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS7_RAM )    /* In bytes */

#endif

#endif

/*************************************/
/* MCS 8 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 8)

#ifdef __TASKING__

#include "mcs8array_gtm31_10_mcs08.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS8_CODE_SPACE_SIZE (uint32_t)( MCS8_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS8_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS8_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS8_CODE;
	extern uint32_t SIZE_OF_MCS8_RAM;

	#define CT_GTM_MCS8_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS8_CODE )   /* In bytes */
	#define CT_GTM_MCS8_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS8_RAM )    /* In bytes */

#endif

#endif

/*************************************/
/* MCS 9 Code and Data space Size    */
/*************************************/
#if (CT_GTM_NUM_MCS_MODULES_USED > 9)

#ifdef __TASKING__

#include "mcs9array_gtm31_10_mcs09.h"

	/* Size of the Tasking array includes PRAM, so use start of the globals for the size */
	#define CT_GTM_MCS9_CODE_SPACE_SIZE (uint32_t)( MCS9_GLOBAL_PRAM_START )   /* In bytes */
	#define CT_GTM_MCS9_TOTAL_MEM_SIZE  (uint32_t)( SIZE_OF_MCS9_RAM )         /* In bytes */

#else

	extern uint32_t SIZE_OF_MCS9_CODE;
	extern uint32_t SIZE_OF_MCS9_RAM;

	#define CT_GTM_MCS9_CODE_SPACE_SIZE (uint32_t)( &SIZE_OF_MCS9_CODE )   /* In bytes */
	#define CT_GTM_MCS9_TOTAL_MEM_SIZE  (uint32_t)( &SIZE_OF_MCS9_RAM )    /* In bytes */
#endif

#endif


/*****************************************************************************/
/*  General Function Prototypes                                              */
/*****************************************************************************/
void DD_MCS_Init_All_Devices( void );

void DD_MCS_Init_Accelerated_Sched( uint32_t mcs_num );          /* Do not call this function without approval from the microcode group */

void DD_MCS_Init_CTRIG_TIM_FOUT( uint32_t mcs_num );

void DD_MCS_Assign_and_Enable_Channel( uint32_t  ptr_mcs_ctrl,
									   uint32_t  ptr_primitive,
									   uint32_t  ptr_channel_ram,
									   uint32_t  ptr_channel_stack );

void DD_MCS_Handle_Chan_Interrupt( uint32_t mcs_ctrl_addr,
								   void     callback_function( void ) );

bool_t DD_MCS_Interrupt_Is_Valid( uint32_t mcs_ctrl_addr );

void DD_GTM_Handle_MCS_Error_Interrupt( void );

void DD_MCS_Halt_On_AEIM_Error(uint8_t mcs_module_num, uint8_t enable_halt);

void DD_MCS_Halt_On_Stack_Error(uint8_t mcs_module_num, uint8_t enable_halt);

/*****************************************************************************/
/*  Register Structures                                                      */
/*****************************************************************************/

/* ------------- MCS[i]_CH[x]_CTRL Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved_3	:13; // [31:19] Reserved - read as zero, should be written as zero
		bitfield32_t	SP_CNT	    :3;	 // [18:16] Stack pointer counter value (stack depth)
		bitfield32_t	Reserved_2  :5;	 // [15:11] Reserved - read as zero, should be written as zero
		bitfield32_t	SAT	        :1;	 // [10]    Successful ARU transfer bit
		bitfield32_t	CWT	        :1;	 // [9]     Cancel WURM instr state
		bitfield32_t	CAT	        :1;	 // [8]     Cancel ARU transfer state
		bitfield32_t	N	        :1;	 // [7]     Negative bit state
		bitfield32_t	V	        :1;	 // [6]     Overflow bit state
		bitfield32_t	Z	        :1;	 // [5]     Zero bit state
		bitfield32_t	CY	        :1;	 // [4]     Carry bit state
		bitfield32_t	Reserved_1	:1;	 // [3]     Reserved - read as zero, should be written as zero
		bitfield32_t	ERR	        :1;	 // [2]     Error state
		bitfield32_t	IRQ	        :1;	 // [1]     Interrupt state
		bitfield32_t	EN	        :1;	 // [0]     Enable MCS chan
#else/* little endian by default */
		bitfield32_t	EN	        :1;	 // [0]     Enable MCS chan
		bitfield32_t	IRQ	        :1;	 // [1]     Interrupt state
		bitfield32_t	ERR	        :1;	 // [2]     Error state
		bitfield32_t	Reserved_1	:1;	 // [3]     Reserved - read as zero, should be written as zero
		bitfield32_t	CY	        :1;	 // [4]     Carry bit state
		bitfield32_t	Z	        :1;	 // [5]     Zero bit state
		bitfield32_t	V	        :1;	 // [6]     Overflow bit state
		bitfield32_t	N	        :1;	 // [7]     Negative bit state
		bitfield32_t	CAT	        :1;	 // [8]     Cancel ARU transfer state
		bitfield32_t	CWT	        :1;	 // [9]     Cancel WURM instr state
		bitfield32_t	SAT	        :1;	 // [10]    Successful ARU transfer bit
		bitfield32_t	Reserved_2  :5;	 // [15:11] Reserved - read as zero, should be written as zero
		bitfield32_t	SP_CNT	    :3;	 // [18:16] Stack pointer counter value (stack depth)
		bitfield32_t	Reserved_3	:13; // [31:19] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_CTRL_T;

#define MCS_CH_ENABLE             ( (uint32_t)1 << 0 )
#define MCS_CH_DISABLE            ( (uint32_t)0 << 0 )

/* ------------- MCS[i]_CH[x]_PC Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved    :16;	 // [31:16] Reserved - read as zero, should be written as zero
		bitfield32_t	PCx         :16;	 // [15:0]  Current Program Counter (only writes when ch is disabled)
#else/* little endian by default */
		bitfield32_t	PCx         :16;	 // [15:0]  Current Program Counter (only writes when ch is disabled)
		bitfield32_t	Reserved    :16;	 // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_PC_T;

/* ------------- MCS[i]_CH[x]_R[y] Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved    :8;	     // [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	DATA        :24;	 // [23:0]  Data of general purpose register R[y]
#else/* little endian by default */
		bitfield32_t	DATA        :24;	 // [23:0]  Data of general purpose register R[y]
		bitfield32_t	Reserved    :8;	     // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_R_T;

/* ------------- MCS[i]_CH[x]_ACB Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved    :27;	 // [31:5] Reserved - read as zero, should be written as zero
		bitfield32_t	ACB4        :1;	     // [4]    ARU control bit 4 (read only mirrors internal state)
		bitfield32_t	ACB3        :1;	     // [3]    ARU control bit 3 (read only mirrors internal state)
		bitfield32_t	ACB2        :1;	     // [2]    ARU control bit 2 (read only mirrors internal state)
		bitfield32_t	ACB1        :1;	     // [1]    ARU control bit 1 (read only mirrors internal state)
		bitfield32_t	ACB0        :1;	     // [0]    ARU control bit 0 (read only mirrors internal state)
#else/* little endian by default */
		bitfield32_t	ACB0        :1;	     // [0]    ARU control bit 0 (read only mirrors internal state)
		bitfield32_t	ACB1        :1;	     // [1]    ARU control bit 1 (read only mirrors internal state)
		bitfield32_t	ACB2        :1;	     // [2]    ARU control bit 2 (read only mirrors internal state)
		bitfield32_t	ACB3        :1;	     // [3]    ARU control bit 3 (read only mirrors internal state)
		bitfield32_t	ACB4        :1;	     // [4]    ARU control bit 4 (read only mirrors internal state)
		bitfield32_t	Reserved    :27;	 // [31:5] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_ACB_T;

/* ------------- MCS[i]_CH[x]_MHB Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	  :24;  // [31:8] Reserved - read as zero, should be written as zero
		bitfield32_t	DATA          :8;	// [7:0]  Data of memory high bit register MHB
#else/* little endian by default */
		bitfield32_t	DATA          :8;	// [7:0]  Data of memory high bit register MHB
		bitfield32_t	Reserved	  :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_MHB_T;

/* ------------- MCS[i]_CH[x]_IRQ_NOTIFY Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	  :29;  // [31:3] Reserved - read as zero, should be written as zero
		bitfield32_t	ERR_IRQ       :1;	// [2]    MCS channel x ERR IRQ released
		bitfield32_t	STK_ERR_IRQ   :1;	// [1]    Stack counter overflow/underflow of channel x
		bitfield32_t	MCS_IRQ       :1;	// [0]    Interrupt request by MCS-channel x
#else/* little endian by default */
		bitfield32_t	MCS_IRQ       :1;	// [0]    Interrupt request by MCS-channel x
		bitfield32_t	STK_ERR_IRQ   :1;	// [1]    Stack counter overflow/underflow of channel x
		bitfield32_t	ERR_IRQ       :1;	// [2]    MCS channel x ERR IRQ released
		bitfield32_t	Reserved	  :29;  // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_IRQ_NOTIFY_T;

/* ------------- MCS[i]_CH[x]_IRQ_EN Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	    :29;  // [31:3] Reserved - read as zero, should be written as zero
		bitfield32_t	MEM_ERR_IRQ_EN  :1;	  // [2]    MCS chan x ERR_IRQ interrupt enable
		bitfield32_t	STK_ERR_IRQ_EN  :1;	  // [1]    MCS chan x STK_ERR_IRQ interrupt enable
		bitfield32_t	MCS_IRQ_EN	    :1;   // [0]    MCS chan x MCS_IRQ interrupt enable
#else/* little endian by default */
		bitfield32_t	MCS_IRQ_EN	    :1;   // [0]    MCS chan x MCS_IRQ interrupt enable
		bitfield32_t	STK_ERR_IRQ_EN  :1;	  // [1]    MCS chan x STK_ERR_IRQ interrupt enable
		bitfield32_t	MEM_ERR_IRQ_EN  :1;	  // [2]    MCS chan x ERR_IRQ interrupt enable
		bitfield32_t	Reserved	    :29;  // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_IRQ_EN_T;

#define MCS_CH_IRQ_ENABLE          ( (uint32_t)1 << 0 )
#define MCS_CH_IRQ_DISABLE_MASK    ( (uint32_t)0 << 0 )
#define MCS_CH_STK_ERR_IRQ_ENABLE  ( (uint32_t)1 << 1 )
#define MCS_CH_STK_ERR_IRQ_DISABLE ( (uint32_t)0 << 1 )
#define MCS_CH_MEM_ERR_IRQ_ENABLE  ( (uint32_t)1 << 2 )
#define MCS_CH_MEM_ERR_IRQ_DISABLE ( (uint32_t)0 << 2 )

/* ------------- MCS[i]_CH[x]_IRQ_FORCINT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	       :29;  // [31:3] Reserved - read as zero, should be written as zero
		bitfield32_t	TRIG_MEM_ERR_IRQ   :1;	 // [2]    Trigger IRQ bit in MCS_CH_[x]_IRQ_NOTIFY register by software
		bitfield32_t	TRIG_STK_ERR_IRQ   :1;	 // [1]    Trigger IRQ bit in MCS_CH_[x]_IRQ_NOTIFY register by software
		bitfield32_t	TRIG_MCS_IRQ       :1;	 // [0]    Trigger IRQ bit in MCS_CH_[x]_IRQ_NOTIFY register by software
#else/* little endian by default */
		bitfield32_t	TRIG_MCS_IRQ       :1;	 // [0]    Trigger IRQ bit in MCS_CH_[x]_IRQ_NOTIFY register by software
		bitfield32_t	TRIG_STK_ERR_IRQ   :1;	 // [1]    Trigger IRQ bit in MCS_CH_[x]_IRQ_NOTIFY register by software
		bitfield32_t	TRIG_MEM_ERR_IRQ   :1;	 // [2]    Trigger IRQ bit in MCS_CH_[x]_IRQ_NOTIFY register by software
		bitfield32_t	Reserved	       :29;  // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_IRQ_FORCINT_T;

/* ------------- MCS[i]_CH[x]_IRQ_MODE Definitions -------------- */
/* IRQ_MODE - IRQ mode selection is global and comes from ct_config_init.h    */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved    :30;	 // [31:2] Reserved - read as zero, should be written as zero
		bitfield32_t	IRQ_MODE    :2;	     // [1:0]  IRQ mode selection
#else/* little endian by default */
		bitfield32_t	IRQ_MODE    :2;	     // [1:0]  IRQ mode selection
		bitfield32_t	Reserved    :30;	 // [31:2] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_IRQ_MODE_T;

/* ------------- MCS[i]_CH[x]_EIRQ_EN Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved	     :29;  // [31:3] Reserved - read as zero, should be written as zero
		bitfield32_t	MEM_ERR_EIRQ_EN  :1;   // [2]    MCS chan x ERR_EIRQ interrupt enable
		bitfield32_t	STK_ERR_EIRQ_EN  :1;   // [1]    MCS chan x STK_ERR_EIRQ interrupt enable
		bitfield32_t	MCS_EIRQ_EN	     :1;   // [0]    MCS chan x MCS_EIRQ interrupt enable
#else/* little endian by default */
		bitfield32_t	MCS_EIRQ_EN	     :1;   // [0]    MCS chan x MCS_EIRQ interrupt enable
		bitfield32_t	STK_ERR_EIRQ_EN  :1;   // [1]    MCS chan x STK_ERR_EIRQ interrupt enable
		bitfield32_t	MEM_ERR_EIRQ_EN  :1;   // [2]    MCS chan x ERR_EIRQ interrupt enable
		bitfield32_t	Reserved	     :29;  // [31:3] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CH_EIRQ_EN_T;

/* ------------- MCS[i]_CTRL_STAT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved_5	    :5;   // [31:27] Reserved - read as zero, should be written as zero
		bitfield32_t	HLT_AEIM_ERR    :1;	  // [26]    Halt on AEI bus master error
		bitfield32_t	EN_XOREG        :1;	  // [25]    Enable extended register set
		bitfield32_t	EN_TIM_FOUT     :1;	  // [24]    Enable routing of TIM[i]_CH[x]_F_OUT signal
		bitfield32_t	Reserved_4      :1;   // [23]    Reserved - read as zero, should be written as zero
		bitfield32_t	ERR_SRC_ID      :3;	  // [22:20] Error source identifier
		bitfield32_t	Reserved_3	    :2;   // [19:18] Reserved - read as zero, should be written as zero
		bitfield32_t	HLT_SP_OFL      :1;	  // [17]    Halt on stack pointer overflow
		bitfield32_t	RAM_RST         :1;	  // [16]    RAM reset bit
		bitfield32_t	Reserved_2	    :4;   // [15:12] Reserved - read as zero, should be written as zero
		bitfield32_t	SCD_CH          :4;   // [11:8]  Channel selection for scheduling algorithm
		bitfield32_t	Reserved_1	    :6;   // [7:2]   Reserved - read as zero, should be written as zero
		bitfield32_t	SCD_MODE        :2;   // [0:1]   MCS submodule scheduling mode
#else/* little endian by default */
		bitfield32_t	SCD_MODE        :2;   // [0:1]   MCS submodule scheduling mode
		bitfield32_t	Reserved_1	    :6;   // [7:2]   Reserved - read as zero, should be written as zero
		bitfield32_t	SCD_CH          :4;   // [11:8]  Channel selection for scheduling algorithm
		bitfield32_t	Reserved_2	    :4;   // [15:12] Reserved - read as zero, should be written as zero
		bitfield32_t	RAM_RST         :1;	  // [16]    RAM reset bit
		bitfield32_t	HLT_SP_OFL      :1;	  // [17]    Halt on stack pointer overflow
		bitfield32_t	Reserved_3	    :2;   // [19:18] Reserved - read as zero, should be written as zero
		bitfield32_t	ERR_SRC_ID      :3;	  // [22:20] Error source identifier
		bitfield32_t	Reserved_4      :1;   // [23]    Reserved - read as zero, should be written as zero
		bitfield32_t	EN_TIM_FOUT     :1;	  // [24]    Enable routing of TIM[i]_CH[x]_F_OUT signal
		bitfield32_t	EN_XOREG        :1;	  // [25]    Enable extended register set
		bitfield32_t	HLT_AEIM_ERR    :1;	  // [26]    Halt on AEI bus master error
		bitfield32_t	Reserved_5	    :5;   // [31:27] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CTRL_STAT_T;

/* SCD_MODE */
typedef enum
{
   GTM_MCS_ACCELERATED,       /* 0 = Accelerated MCS scheduler  */
   GTM_MCS_ROUND_ROBIN,       /* 1 = Round-Robin MCS scheduler  */
   GTM_MCS_SINGLE_PRIORITY,   /* 2 = Single priority scheduler  */
   GTM_MCS_MULTIPLE_PRIORITY  /* 3 = Multipe priority scheduler */
}  GTM_MCS_SCHED_T;

/* ERR_SRC_ID */
typedef enum
{
   GTM_NO_HW_ERROR,            /* 0 = No HW generated error occurred                         */
   GTM_ECC_ERROR,              /* 1 = ECC error was detected                                 */
   GTM_MEMORY_OVERFLOW,        /* 2 = Memory overflow was detected                           */
   GTM_INVALID_OPCODE,         /* 3 = Invalid opcode was detected                            */
   GTM_DIVIDE_BY_ZERO,         /* 4 = Divide by zero was detected                            */
   GTM_INVALID_REG_WRITE,      /* 5 = Invalid write to a GPR from write protected channel    */
   GTM_INVALID_MEM_WRITE,      /* 6 = Invalid memory write access to protected memory region */
   GTM_INVALID_AEI_BUS_MASTER  /* 7 = Invalid AEI bus master access                          */
}  GTM_MCS_ERR_SRC_ID_T;

/* ------------- MCS[i]_REG_PROT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
      bitfield32_t	 Reserved  :16;      // [31:16] Reserved - read as zero, should be written as zero
      bitfield32_t	 WPROT7    :2;       // [15:14] Register Write Protection of MCS-channel 7
      bitfield32_t	 WPROT6    :2;       // [13:12] Register Write Protection of MCS-channel 6
      bitfield32_t	 WPROT5    :2;       // [11:10] Register Write Protection of MCS-channel 5
      bitfield32_t	 WPROT4    :2;       // [9:8]   Register Write Protection of MCS-channel 4
      bitfield32_t	 WPROT3    :2;       // [7:6]   Register Write Protection of MCS-channel 3
      bitfield32_t	 WPROT2    :2;       // [5:4]   Register Write Protection of MCS-channel 2
      bitfield32_t	 WPROT1    :2;       // [3:2]   Register Write Protection of MCS-channel 1
      bitfield32_t   WPROT0    :2;       // [1:0]   Register Write Protection of MCS-channel 0
#else/* little endian by default */
      bitfield32_t   WPROT0    :2;       // [1:0]   Register Write Protection of MCS-channel 0
      bitfield32_t	 WPROT1    :2;       // [3:2]   Register Write Protection of MCS-channel 1
      bitfield32_t	 WPROT2    :2;       // [5:4]   Register Write Protection of MCS-channel 2
      bitfield32_t	 WPROT3    :2;       // [7:6]   Register Write Protection of MCS-channel 3
      bitfield32_t	 WPROT4    :2;       // [9:8]   Register Write Protection of MCS-channel 4
      bitfield32_t	 WPROT5    :2;       // [11:10] Register Write Protection of MCS-channel 5
      bitfield32_t	 WPROT6    :2;       // [13:12] Register Write Protection of MCS-channel 6
      bitfield32_t	 WPROT7    :2;       // [15:14] Register Write Protection of MCS-channel 7
      bitfield32_t	 Reserved  :16;      // [31:16] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_REG_PROT_T;

/* WPROTx (x = MCS channel # = 0..7) */
typedef enum
{
   GTM_MCS_NO_WPROT,                 /* 0 = No register write protection activated                   */
   GTM_MCS_WPROT_FROM_PREV_CHAN,     /* 1 = Previous MCS channel cannot write to its RS[y] registers */
   GTM_MCS_WPROT_FROM_CUR_CHAN       /* 2 = Current MCS channel cannot write to its R[y[ registers   */
}  GTM_MCS_WPROTx_T;

/* ------------- MCS[i]_CTRG Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved      :8;   // [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	TRG23         :1;	// [23]    trigger bit
		bitfield32_t	TRG22         :1;	// [22]    trigger bit
		bitfield32_t	TRG21         :1;	// [21]    trigger bit
		bitfield32_t	TRG20         :1;	// [20]    trigger bit
		bitfield32_t	TRG19         :1;	// [19]    trigger bit
		bitfield32_t	TRG18         :1;	// [18]    trigger bit
		bitfield32_t	TRG17         :1;	// [17]    trigger bit
		bitfield32_t	TRG16         :1;	// [16]    trigger bit
		bitfield32_t	TRG15         :1;	// [15]    trigger bit
		bitfield32_t	TRG14         :1;	// [14]    trigger bit
		bitfield32_t	TRG13         :1;	// [13]    trigger bit
		bitfield32_t	TRG12         :1;	// [12]    trigger bit
		bitfield32_t	TRG11         :1;	// [11]    trigger bit
		bitfield32_t	TRG10         :1;	// [10]    trigger bit
		bitfield32_t	TRG9          :1;	// [9]     trigger bit
		bitfield32_t	TRG8          :1;	// [8]     trigger bit
		bitfield32_t	TRG7          :1;	// [7]     trigger bit
		bitfield32_t	TRG6          :1;	// [6]     trigger bit
		bitfield32_t	TRG5          :1;	// [5]     trigger bit
		bitfield32_t	TRG4          :1;	// [4]     trigger bit
		bitfield32_t	TRG3          :1;	// [3]     trigger bit
		bitfield32_t	TRG2          :1;	// [2]     trigger bit
		bitfield32_t	TRG1          :1;	// [1]     trigger bit
		bitfield32_t	TRG0          :1;	// [0]     trigger bit
#else/* little endian by default */
		bitfield32_t	TRG0          :1;	// [0]     trigger bit
		bitfield32_t	TRG1          :1;	// [1]     trigger bit
		bitfield32_t	TRG2          :1;	// [2]     trigger bit
		bitfield32_t	TRG3          :1;	// [3]     trigger bit
		bitfield32_t	TRG4          :1;	// [4]     trigger bit
		bitfield32_t	TRG5          :1;	// [5]     trigger bit
		bitfield32_t	TRG6          :1;	// [6]     trigger bit
		bitfield32_t	TRG7          :1;	// [7]     trigger bit
		bitfield32_t	TRG8          :1;	// [8]     trigger bit
		bitfield32_t	TRG9          :1;	// [9]     trigger bit
		bitfield32_t	TRG10         :1;	// [10]    trigger bit
		bitfield32_t	TRG11         :1;	// [11]    trigger bit
		bitfield32_t	TRG12         :1;	// [12]    trigger bit
		bitfield32_t	TRG13         :1;	// [13]    trigger bit
		bitfield32_t	TRG14         :1;	// [14]    trigger bit
		bitfield32_t	TRG15         :1;	// [15]    trigger bit
		bitfield32_t	TRG16         :1;	// [16]    trigger bit
		bitfield32_t	TRG17         :1;	// [17]    trigger bit
		bitfield32_t	TRG18         :1;	// [18]    trigger bit
		bitfield32_t	TRG19         :1;	// [19]    trigger bit
		bitfield32_t	TRG20         :1;	// [20]    trigger bit
		bitfield32_t	TRG21         :1;	// [21]    trigger bit
		bitfield32_t	TRG22         :1;	// [22]    trigger bit
		bitfield32_t	TRG23         :1;	// [23]    trigger bit
		bitfield32_t	Reserved      :8;   // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CTRG_T;

/* ------------- MCS[i]_STRG Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved      :8;   // [31:24] Reserved - read as zero, should be written as zero
		bitfield32_t	TRG23         :1;	// [23]    trigger bit
		bitfield32_t	TRG22         :1;	// [22]    trigger bit
		bitfield32_t	TRG21         :1;	// [21]    trigger bit
		bitfield32_t	TRG20         :1;	// [20]    trigger bit
		bitfield32_t	TRG19         :1;	// [19]    trigger bit
		bitfield32_t	TRG18         :1;	// [18]    trigger bit
		bitfield32_t	TRG17         :1;	// [17]    trigger bit
		bitfield32_t	TRG16         :1;	// [16]    trigger bit
		bitfield32_t	TRG15         :1;	// [15]    trigger bit
		bitfield32_t	TRG14         :1;	// [14]    trigger bit
		bitfield32_t	TRG13         :1;	// [13]    trigger bit
		bitfield32_t	TRG12         :1;	// [12]    trigger bit
		bitfield32_t	TRG11         :1;	// [11]    trigger bit
		bitfield32_t	TRG10         :1;	// [10]    trigger bit
		bitfield32_t	TRG9          :1;	// [9]     trigger bit
		bitfield32_t	TRG8          :1;	// [8]     trigger bit
		bitfield32_t	TRG7          :1;	// [7]     trigger bit
		bitfield32_t	TRG6          :1;	// [6]     trigger bit
		bitfield32_t	TRG5          :1;	// [5]     trigger bit
		bitfield32_t	TRG4          :1;	// [4]     trigger bit
		bitfield32_t	TRG3          :1;	// [3]     trigger bit
		bitfield32_t	TRG2          :1;	// [2]     trigger bit
		bitfield32_t	TRG1          :1;	// [1]     trigger bit
		bitfield32_t	TRG0          :1;	// [0]     trigger bit
#else/* little endian by default */
		bitfield32_t	TRG0          :1;	// [0]     trigger bit
		bitfield32_t	TRG1          :1;	// [1]     trigger bit
		bitfield32_t	TRG2          :1;	// [2]     trigger bit
		bitfield32_t	TRG3          :1;	// [3]     trigger bit
		bitfield32_t	TRG4          :1;	// [4]     trigger bit
		bitfield32_t	TRG5          :1;	// [5]     trigger bit
		bitfield32_t	TRG6          :1;	// [6]     trigger bit
		bitfield32_t	TRG7          :1;	// [7]     trigger bit
		bitfield32_t	TRG8          :1;	// [8]     trigger bit
		bitfield32_t	TRG9          :1;	// [9]     trigger bit
		bitfield32_t	TRG10         :1;	// [10]    trigger bit
		bitfield32_t	TRG11         :1;	// [11]    trigger bit
		bitfield32_t	TRG12         :1;	// [12]    trigger bit
		bitfield32_t	TRG13         :1;	// [13]    trigger bit
		bitfield32_t	TRG14         :1;	// [14]    trigger bit
		bitfield32_t	TRG15         :1;	// [15]    trigger bit
		bitfield32_t	TRG16         :1;	// [16]    trigger bit
		bitfield32_t	TRG17         :1;	// [17]    trigger bit
		bitfield32_t	TRG18         :1;	// [18]    trigger bit
		bitfield32_t	TRG19         :1;	// [19]    trigger bit
		bitfield32_t	TRG20         :1;	// [20]    trigger bit
		bitfield32_t	TRG21         :1;	// [21]    trigger bit
		bitfield32_t	TRG22         :1;	// [22]    trigger bit
		bitfield32_t	TRG23         :1;	// [23]    trigger bit
		bitfield32_t	Reserved      :8;   // [31:24] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_STRG_T;

/* ------------- MCS[i]_RESET Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
		bitfield32_t	RST7          :1;	// [7]    Sofware reset of channel 7
		bitfield32_t	RST6          :1;	// [6]    Sofware reset of channel 6
		bitfield32_t	RST5          :1;	// [5]    Sofware reset of channel 5
		bitfield32_t	RST4          :1;	// [4]    Sofware reset of channel 4
		bitfield32_t	RST3          :1;	// [3]    Sofware reset of channel 3
		bitfield32_t	RST2          :1;	// [2]    Sofware reset of channel 2
		bitfield32_t	RST1          :1;	// [1]    Sofware reset of channel 1
		bitfield32_t	RST0          :1;	// [0]    Sofware reset of channel 0
#else/* little endian by default */
		bitfield32_t	RST0          :1;	// [0]    Sofware reset of channel 0
		bitfield32_t	RST1          :1;	// [1]    Sofware reset of channel 1
		bitfield32_t	RST2          :1;	// [2]    Sofware reset of channel 2
		bitfield32_t	RST3          :1;	// [3]    Sofware reset of channel 3
		bitfield32_t	RST4          :1;	// [4]    Sofware reset of channel 4
		bitfield32_t	RST5          :1;	// [5]    Sofware reset of channel 5
		bitfield32_t	RST6          :1;	// [6]    Sofware reset of channel 6
		bitfield32_t	RST7          :1;	// [7]    Sofware reset of channel 7
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_RESET_T;

#define MCS_SET_RST_BITS(z)      ( (uint32_t)1 << z )

/* ------------- MCS[i]_CAT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
		bitfield32_t	CAT7          :1;	// [7]    Cancel ARU transfer for channel 7
		bitfield32_t	CAT6          :1;	// [6]    Cancel ARU transfer for channel 6
		bitfield32_t	CAT5          :1;	// [5]    Cancel ARU transfer for channel 5
		bitfield32_t	CAT4          :1;	// [4]    Cancel ARU transfer for channel 4
		bitfield32_t	CAT3          :1;	// [3]    Cancel ARU transfer for channel 3
		bitfield32_t	CAT2          :1;	// [2]    Cancel ARU transfer for channel 2
		bitfield32_t	CAT1          :1;	// [1]    Cancel ARU transfer for channel 1
		bitfield32_t	CAT0          :1;	// [0]    Cancel ARU transfer for channel 0
#else/* little endian by default */
		bitfield32_t	CAT0          :1;	// [0]    Cancel ARU transfer for channel 0
		bitfield32_t	CAT1          :1;	// [1]    Cancel ARU transfer for channel 1
		bitfield32_t	CAT2          :1;	// [2]    Cancel ARU transfer for channel 2
		bitfield32_t	CAT3          :1;	// [3]    Cancel ARU transfer for channel 3
		bitfield32_t	CAT4          :1;	// [4]    Cancel ARU transfer for channel 4
		bitfield32_t	CAT5          :1;	// [5]    Cancel ARU transfer for channel 5
		bitfield32_t	CAT6          :1;	// [6]    Cancel ARU transfer for channel 6
		bitfield32_t	CAT7          :1;	// [7]    Cancel ARU transfer for channel 7
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CAT_T;

/* ------------- MCS[i]_CWT Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
		bitfield32_t	CWT7          :1;	// [7]    Cancel WURM instruction for channel 7
		bitfield32_t	CWT6          :1;	// [6]    Cancel WURM instruction for channel 6
		bitfield32_t	CWT5          :1;	// [5]    Cancel WURM instruction for channel 5
		bitfield32_t	CWT4          :1;	// [4]    Cancel WURM instruction for channel 4
		bitfield32_t	CWT3          :1;	// [3]    Cancel WURM instruction for channel 3
		bitfield32_t	CWT2          :1;	// [2]    Cancel WURM instruction for channel 2
		bitfield32_t	CWT1          :1;	// [1]    Cancel WURM instruction for channel 1
		bitfield32_t	CWT0          :1;	// [0]    Cancel WURM instruction for channel 0
#else/* little endian by default */
		bitfield32_t	CWT0          :1;	// [0]    Cancel WURM instruction for channel 0
		bitfield32_t	CWT1          :1;	// [1]    Cancel WURM instruction for channel 1
		bitfield32_t	CWT2          :1;	// [2]    Cancel WURM instruction for channel 2
		bitfield32_t	CWT3          :1;	// [3]    Cancel WURM instruction for channel 3
		bitfield32_t	CWT4          :1;	// [4]    Cancel WURM instruction for channel 4
		bitfield32_t	CWT5          :1;	// [5]    Cancel WURM instruction for channel 5
		bitfield32_t	CWT6          :1;	// [6]    Cancel WURM instruction for channel 6
		bitfield32_t	CWT7          :1;	// [7]    Cancel WURM instruction for channel 7
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_CWT_T;

/* ------------- MCS[i]_ERR Definitions -------------- */

typedef union {
	struct {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
		bitfield32_t	ERR7          :1;	// [7]    Error State of MCS-channel 7
		bitfield32_t	ERR6          :1;	// [6]    Error State of MCS-channel 6
		bitfield32_t	ERR5          :1;	// [5]    Error State of MCS-channel 5
		bitfield32_t	ERR4          :1;	// [4]    Error State of MCS-channel 4
		bitfield32_t	ERR3          :1;	// [3]    Error State of MCS-channel 3
		bitfield32_t	ERR2          :1;	// [2]    Error State of MCS-channel 2
		bitfield32_t	ERR1          :1;	// [1]    Error State of MCS-channel 1
		bitfield32_t	ERR0          :1;	// [0]    Error State of MCS-channel 0
#else/* little endian by default */
		bitfield32_t	ERR0          :1;	// [0]    Error State of MCS-channel 0
		bitfield32_t	ERR1          :1;	// [1]    Error State of MCS-channel 1
		bitfield32_t	ERR2          :1;	// [2]    Error State of MCS-channel 2
		bitfield32_t	ERR3          :1;	// [3]    Error State of MCS-channel 3
		bitfield32_t	ERR4          :1;	// [4]    Error State of MCS-channel 4
		bitfield32_t	ERR5          :1;	// [5]    Error State of MCS-channel 5
		bitfield32_t	ERR6          :1;	// [6]    Error State of MCS-channel 6
		bitfield32_t	ERR7          :1;	// [7]    Error State of MCS-channel 7
		bitfield32_t	Reserved      :24;  // [31:8] Reserved - read as zero, should be written as zero
#endif/* little endian def ends here */
	} F;
	uint32_t U32;
} GTM_MCS_ERR_T;

/****************************************************************************/
/* MCS Error Information                                                    */
/****************************************************************************/
typedef struct
{
	uint32_t mcs_num;
	uint32_t mcs_ch_num;
	GTM_MCS_ERR_SRC_ID_T Err_Src_Id;
	uint32_t Err_IRQN ;
	uint32_t Stk_Err_IRQN ;


}GTM_MCS_Error_T;

/*===========================================================================*/
/* This variable can be read by program team to MCS Error Information        */
/*===========================================================================*/
extern GTM_MCS_Error_T DD_GTM_MCS_Err_Info;

/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev   SCR  Date(D/M/Y) By  Description                                    */
/* ==== ===== =========== === ===============================================*/
/*  1   xxxx   09/14/16   MTH Created from version 11 in CT_GTM.             */
/*                            Added support for up to 10 MCS modules.        */
/*                        WED Consolidated both endian defs into one file    */
/*                            Upgraded definitions to GTM v3.1.5             */
/*  2   AVJ-1  09/20/17   DSR Added Error Handlers                           */
/*  3   AVJ-2  02/08/18   DSR New macros added to support GM LLIO requirement*/
/*  4   XXXX   09/27/18   DSR Added DD_MCS_Init_CTRIG_TIM_FOUT driver        */
/*                            Added new macros for CCM                       */
/*  4   AVJ-3  01/29/19   DSR New macros for MCS master interface            */
/*  5   AVJ-4  07/17/19   MTH Added support for Tasking                      */
/*===========================================================================*/
#endif /* DD_MCS_SUPPORT_H */
