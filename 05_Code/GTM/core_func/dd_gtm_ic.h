#ifndef DD_GTM_IC_H
#define DD_GTM_IC_H
/*===========================================================================*/
/* FILE: dd_gtm_ic.h                                                         */ 
/*===========================================================================*/
/* Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights Reserved.            */
/* Zhuoyun Confidential                                                       */ 
/*---------------------------------------------------------------------------*/
/* CONTROLLER:   GTM                                                         */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This file contains the device driver functions of the Input Capture al-   */
/* gorithm for the GTM.                                                      */
/*===========================================================================*/


/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/

#include "ct_types_init.h"
#include "ct_config_init.h"



/*===========================================================================*/
/* Definitions                                                               */
/*===========================================================================*/	

/*===========================================================================*/
/* Type Definitions                                                          */
/*===========================================================================*/

typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
		 bitfield32_t                  : 27;  /* bits 5-31 */
         bitfield32_t   Intr_Enable    :  1;  /* bit  4 */
         bitfield32_t   One_Shot_Mode  :  1;  /* bit  3 */
         bitfield32_t   ET1_Time_Base  :  1;  /* bit  2 */
         bitfield32_t   Rising_Edges   :  1;  /* bit  1 */
         bitfield32_t   All_Edges      :  1;  /* bit  0 */
#else/* little endian by default */
         bitfield32_t   All_Edges      :  1;  /* bit  0 */
         bitfield32_t   Rising_Edges   :  1;  /* bit  1 */
         bitfield32_t   ET1_Time_Base  :  1;  /* bit  2 */
         bitfield32_t   One_Shot_Mode  :  1;  /* bit  3 */
         bitfield32_t   Intr_Enable    :  1;  /* bit  4 */
		 bitfield32_t                  : 27;  /* bits 5-31 */
#endif/* little endian def ends here */
    }    F;		  
    uint32_t B;	  
} GTM_IC_Options_T;


typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        bitfield8_t                     :  7;  /* bits 1-7 */
        bitfield8_t     Pin_State       :  1;  /* bit 0    */
#else/* little endian by default */
        bitfield8_t     Pin_State       :  1;  /* bit 0    */
        bitfield8_t                     :  7;  /* bits 1-7 */
#endif/* little endian def ends here */
    }   F;
    uint8_t B;
} GTM_IC_All_Edge_Count_T;


typedef union
{
    struct
    {
#if (ENDIAN == BIG_ENDIAN)/* Big endian type */
        GTM_IC_All_Edge_Count_T    All_Edge_Count;       /* bits 24-31 */
        bitfield32_t               Edge_Time      : 24;  /* bits 0-23  */
#else/* little endian by default */
        bitfield32_t               Edge_Time      : 24;  /* bits 0-23  */
        GTM_IC_All_Edge_Count_T    All_Edge_Count;       /* bits 24-31 */
#endif/* little endian def ends here */
    }   F;
    uint32_t L;
} GTM_IC_Edge_Data_T;


typedef void (*Ptr_Callback_T)(void);


typedef volatile struct
{
    uint32_t            Ptr_TIM_CTRL;    /* 32 bits */
	Ptr_Callback_T      Ptr_Callback;    /* 32 bits */
    uint32_t            TIM_Chan_Num;    /*  8 bits */
	uint32_t            Options;         /*  8 bits */  /* packed by GTM_IC_Options_T */
	uint32_t            Rise_Filt_Thres; /* 24 bits */
	uint32_t            Fall_Filt_Thres; /* 24 bits */
	uint32_t            Xth_Count;       /* 24 bits */
    uint32_t            Coher_Data;      /*  8 bits */
	GTM_IC_Edge_Data_T  Edge_Data_0;     /* 32 bits */
    GTM_IC_Edge_Data_T  Edge_Data_1;     /* 32 bits */
} GTM_IC_Pram_T;


typedef struct
{
   uint32_t             Coher_Data;      /*   bits 7-0 = Coher_Data  */
   GTM_IC_Edge_Data_T   Edge_Data_0;     /*     bit 24 = Pin_State_0 */
                                         /*  bits 23-0 = Edge_Time_0 */
   GTM_IC_Edge_Data_T   Edge_Data_1;     /*     bit 24 = Pin_State_1 */
                                         /*  bits 23-0 = Edge_Time_1 */
} GTM_IC_Coher_Pram_T;

typedef enum
{
   GTM_TIM_INX,          /* 0 = Use signal TIM_IN(x)   as input for channel x */
   GTM_TIM_X_MINUS_1,    /* 1 = Use signal TIM_IN(X-1) as input for channel x */
   GTM_TIM_AUX_IN        /* 2 = Use Auxilary Input. This input can come from ATOM or TOM */
}  GTM_IC_TIM_INPUT_SRC_T;


/*===========================================================================*/
/* Prototypes                                                                */
/*===========================================================================*/

/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Init                                                  */
/*===========================================================================*/
/* PURPOSE: This function initializes the TIM and also parameter RAM.        */
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*             GTM_TIM_INPUT_SRC input_src: input source                     */
/* RETURN VALUE: None                                                        */ 
/*===========================================================================*/
void DD_GTM_IC_Init( GTM_IC_Pram_T *ptr_ic_pram , GTM_IC_TIM_INPUT_SRC_T input_src); 


/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Abort                                                 */
/*===========================================================================*/
/* PURPOSE: This function aborts any operations on the TIM channel.          */ 
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*===========================================================================*/
void DD_GTM_IC_Abort( GTM_IC_Pram_T *ptr_ic_pram ); 


/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Get_Edge_Data                                         */
/*===========================================================================*/
/* PURPOSE: This function coherently reads and returns captured edge time    */
/*          values (in two different time bases) and the input pin state at  */
/*          the time of the captured edge while also updating parameter RAM. */ 
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*                                                                           */
/* RETURN VALUE: GTM_IC_Coher_Pram_T ( uint32_t Coher_Data                   */
/*                                     uint32_t Edge_Data_0                  */
/*                                     uint32_t Edge_Data_1 )                */
/*===========================================================================*/
GTM_IC_Coher_Pram_T DD_GTM_IC_Get_Edge_Data( GTM_IC_Pram_T *ptr_ic_pram ); 


/*===========================================================================*/
/* FUNCTION: DD_GTM_IC_Int_Handler                                           */
/*===========================================================================*/
/* PURPOSE: Handle any interrupt coming from an IC TIM channel.              */
/*          Clears interrupt flag.                                           */
/*                                                                           */
/* PARAMETERS: GTM_IC_Pram_T *ptr_ic_pram: pointer to parameter RAM          */
/*                                                                           */
/* RETURN VALUE: None                                                        */
/*===========================================================================*/
void DD_GTM_IC_Int_Handler( GTM_IC_Pram_T *ptr_ic_pram );



/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */  
/* Rev. SCR   Date     By  Description                                       */
/* ==== ===== ======== === ==================================================*/  
/*  1.0 ----- 10/21/16 WED Created from GTM_IC-6.0.                          */ 
/*  1.1 ----- 02/07/18 WED Fixed end-of-file problem.                        */ 
/*                                                                           */  
/*===========================================================================*/

#endif /* DD_GTM_IC_H */
