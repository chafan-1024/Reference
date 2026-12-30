#ifndef CT_TYPES_INIT_H
#define CT_TYPES_INIT_H
/*===========================================================================*/
/* FILE: ct_types_init.h                                                     */
/*===========================================================================*/
/*  Copyright Zhuoyun Intelligent Technology (Wuxi) Co., Ltd. All Rights reserved            */
/*  Zhuoyun Confidential                                                      */
/*---------------------------------------------------------------------------*/
/* DESCRIPTION:                                                              */
/* This module defines the standard reusable types used by the complex timer */
/* (ct) software.                                                            */
/*===========================================================================*/
/* REUSE: The APPLICATION is responsible for MODIFYING this file as needed.  */
/*        The information provided below is used as the default.             */
/*===========================================================================*/

/*===========================================================================*/
/* Include Files                                                             */
/*===========================================================================*/

/*===========================================================================*/
/* Function Prototypes                                                       */
/*===========================================================================*/
/*===========================================================================*/
/*   Global Constants                                                        */
/*===========================================================================*/

/*===========================================================================*/
/*   Standard Types                                                          */
/*===========================================================================*/

#ifdef CT_ENVIRONMENT  /* Defined in the make file fr ur test cde */
    #ifdef  CT_RH850_TYPES
      #include "renesas_diab_types.h"
    #else
      #include "tricore_hightec_types.h"
    #endif
#else
	#include "reuse.h"
#endif


typedef uint8_t         bitfield8_t;
typedef uint16_t        bitfield16_t;
typedef uint32_t        bitfield32_t;

#ifndef FALSE
#define FALSE (0)
#endif
#ifndef TRUE
#define TRUE  (1)
#endif

#ifndef NULL
#define NULL  (0)
#endif

typedef enum
{
   CT_FALSE = 0,   /* 0 = False */
   CT_TRUE         /* 1 = True  */
}  CT_TorF_T;


/*===========================================================================*/
/* FILE REVISION HISTORY (top to bottom: first revision to last revision)    */
/*===========================================================================*/
/*                                                                           */
/* Rev. SCR  Date     By  Description                                        */
/* ==== ==== ======== === ===================================================*/
/*  1   xxxx 08/31/16 MTH Created from version 4 in CT_GTM.                  */
/*                        Added #ifndef around TRUE/FALSE.                   */
/*                        Changed to include basic type file.                */
/*  2  AVJ-2 02/08/18 DSR Changes to support Renases build                   */
/*===========================================================================*/
#endif /* CT_TYPES_INIT_H */
