#ifndef IFXOVC_REGDEF_H
#define IFXOVC_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_OVC_BLK_OMASK_Bits {
    Ifx_Strict_32Bit reserved_0: 5;
    Ifx_Strict_32Bit OMASK: 12;
    Ifx_Strict_32Bit ONE: 11;
    Ifx_Strict_32Bit reserved_28: 4;
} Ifx_OVC_BLK_OMASK_Bits;


typedef struct _Ifx_OVC_BLK_OTAR_Bits {
    Ifx_Strict_32Bit reserved_0: 5;
    Ifx_Strict_32Bit TBASE: 23;
    Ifx_Strict_32Bit reserved_28: 4;
} Ifx_OVC_BLK_OTAR_Bits;


typedef struct _Ifx_OVC_BLK_RABR_Bits {
    Ifx_Strict_32Bit reserved_0: 5;
    Ifx_Strict_32Bit OBASE: 17;
    Ifx_Strict_32Bit reserved_22: 2;
    Ifx_Strict_32Bit OMEM: 3;
    Ifx_Strict_32Bit reserved_27: 4;
    Ifx_Strict_32Bit OVEN: 1;
} Ifx_OVC_BLK_RABR_Bits;


typedef struct _Ifx_OVC_OSEL_Bits {
    Ifx_Strict_32Bit SHOVEN0: 1;
    Ifx_Strict_32Bit SHOVEN1: 1;
    Ifx_Strict_32Bit SHOVEN2: 1;
    Ifx_Strict_32Bit SHOVEN3: 1;
    Ifx_Strict_32Bit SHOVEN4: 1;
    Ifx_Strict_32Bit SHOVEN5: 1;
    Ifx_Strict_32Bit SHOVEN6: 1;
    Ifx_Strict_32Bit SHOVEN7: 1;
    Ifx_Strict_32Bit reserved_8: 24;
} Ifx_OVC_OSEL_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_OVC_BLK_OMASK_Bits B;
} Ifx_OVC_BLK_OMASK;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_OVC_BLK_OTAR_Bits B;
} Ifx_OVC_BLK_OTAR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_OVC_BLK_RABR_Bits B;
} Ifx_OVC_BLK_RABR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_OVC_OSEL_Bits B;
} Ifx_OVC_OSEL;
typedef volatile struct _Ifx_OVC_BLK {
    Ifx_OVC_BLK_RABR RABR;
    Ifx_OVC_BLK_OTAR OTAR;
    Ifx_OVC_BLK_OMASK OMASK;
} Ifx_OVC_BLK;
typedef volatile struct _Ifx_OVC {
    Ifx_OVC_OSEL OSEL;
    unsigned char reserved_4[12];
    Ifx_OVC_BLK BLK[8];
    unsigned char reserved_70[400];
} Ifx_OVC;





#endif
