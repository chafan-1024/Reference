#ifndef IFXXBAR_REGDEF_H
#define IFXXBAR_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_XBAR_ACCEN0_Bits {
    unsigned int EN0: 1;
    unsigned int EN1: 1;
    unsigned int EN2: 1;
    unsigned int EN3: 1;
    unsigned int EN4: 1;
    unsigned int EN5: 1;
    unsigned int EN6: 1;
    unsigned int EN7: 1;
    unsigned int EN8: 1;
    unsigned int EN9: 1;
    unsigned int EN10: 1;
    unsigned int EN11: 1;
    unsigned int EN12: 1;
    unsigned int EN13: 1;
    unsigned int EN14: 1;
    unsigned int EN15: 1;
    unsigned int EN16: 1;
    unsigned int EN17: 1;
    unsigned int EN18: 1;
    unsigned int EN19: 1;
    unsigned int EN20: 1;
    unsigned int EN21: 1;
    unsigned int EN22: 1;
    unsigned int EN23: 1;
    unsigned int EN24: 1;
    unsigned int EN25: 1;
    unsigned int EN26: 1;
    unsigned int EN27: 1;
    unsigned int EN28: 1;
    unsigned int EN29: 1;
    unsigned int EN30: 1;
    unsigned int EN31: 1;
} Ifx_XBAR_ACCEN0_Bits;


typedef struct _Ifx_XBAR_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_XBAR_ACCEN1_Bits;


typedef struct _Ifx_XBAR_ARBCON_Bits {
    unsigned int PRERREN: 1;
    unsigned int SCERREN: 1;
    unsigned int SETPRINT: 1;
    unsigned int SETSCINT: 1;
    unsigned int INTACK: 1;
    unsigned int reserved_5: 15;
    unsigned int SPC: 12;
} Ifx_XBAR_ARBCON_Bits;


typedef struct _Ifx_XBAR_ARBITER0_DBADD_Bits {
    unsigned int reserved_0: 27;
    unsigned int ADDRESS: 1;
    unsigned int reserved_28: 4;
} Ifx_XBAR_ARBITER0_DBADD_Bits;


typedef struct _Ifx_XBAR_ARBITER0_DBMADD_Bits {
    unsigned int reserved_0: 2;
    unsigned int ADDRESS: 19;
    unsigned int reserved_21: 11;
} Ifx_XBAR_ARBITER0_DBMADD_Bits;


typedef struct _Ifx_XBAR_ARBITER4_DBADD_Bits {
    unsigned int reserved_0: 2;
    unsigned int ADDRESS: 29;
    unsigned int reserved_31: 1;
} Ifx_XBAR_ARBITER4_DBADD_Bits;


typedef struct _Ifx_XBAR_ARBITER4_DBMADD_Bits {
    unsigned int reserved_0: 2;
    unsigned int ADDRESS: 29;
    unsigned int reserved_31: 1;
} Ifx_XBAR_ARBITER4_DBMADD_Bits;


typedef struct _Ifx_XBAR_ARBITER6_DBADD_Bits {
    unsigned int reserved_0: 28;
    unsigned int ADDRESS: 3;
    unsigned int reserved_31: 1;
} Ifx_XBAR_ARBITER6_DBADD_Bits;


typedef struct _Ifx_XBAR_ARBITER6_DBMADD_Bits {
    unsigned int reserved_0: 28;
    unsigned int ADDRESS: 3;
    unsigned int reserved_31: 1;
} Ifx_XBAR_ARBITER6_DBMADD_Bits;


typedef struct _Ifx_XBAR_ARBITER7_DBADD_Bits {
    unsigned int reserved_0: 29;
    unsigned int ADDRESS: 1;
    unsigned int reserved_30: 2;
} Ifx_XBAR_ARBITER7_DBADD_Bits;


typedef struct _Ifx_XBAR_ARBITER7_DBMADD_Bits {
    unsigned int reserved_0: 29;
    unsigned int ADDRESS: 1;
    unsigned int reserved_30: 2;
} Ifx_XBAR_ARBITER7_DBMADD_Bits;


typedef struct _Ifx_XBAR_ARBITERD_DBADD_Bits {
    unsigned int reserved_0: 2;
    unsigned int ADDRESS: 30;
} Ifx_XBAR_ARBITERD_DBADD_Bits;


typedef struct _Ifx_XBAR_ARBITERD_DBMADD_Bits {
    unsigned int ADDRESS: 32;
} Ifx_XBAR_ARBITERD_DBMADD_Bits;


typedef struct _Ifx_XBAR_DBCON_Bits {
    unsigned int DBEN: 1;
    unsigned int DBSAT: 1;
    unsigned int REARM: 1;
    unsigned int SETDBEVT: 1;
    unsigned int reserved_4: 12;
    unsigned int RDEN: 1;
    unsigned int WREN: 1;
    unsigned int SVMEN: 1;
    unsigned int ADDEN: 1;
    unsigned int ERREN: 1;
    unsigned int reserved_21: 2;
    unsigned int MASEN: 1;
    unsigned int MASTER: 6;
    unsigned int reserved_30: 2;
} Ifx_XBAR_DBCON_Bits;


typedef struct _Ifx_XBAR_DBSAT_Bits {
    unsigned int SCI0: 1;
    unsigned int reserved_1: 3;
    unsigned int SCI4: 1;
    unsigned int reserved_5: 1;
    unsigned int SCI6: 1;
    unsigned int SCI7: 1;
    unsigned int reserved_8: 7;
    unsigned int SCID: 1;
    unsigned int reserved_16: 16;
} Ifx_XBAR_DBSAT_Bits;


typedef struct _Ifx_XBAR_ERR_Bits {
    unsigned int RD: 1;
    unsigned int WR: 1;
    unsigned int SVM: 1;
    unsigned int reserved_3: 1;
    unsigned int OPC: 4;
    unsigned int TR_ID: 8;
    unsigned int ADDR_ECC: 8;
    unsigned int MCI_SBS: 8;
} Ifx_XBAR_ERR_Bits;


typedef struct _Ifx_XBAR_ERRADDR_Bits {
    unsigned int ADDR: 32;
} Ifx_XBAR_ERRADDR_Bits;


typedef struct _Ifx_XBAR_EXTCOND_Bits {
    unsigned int reserved_0: 3;
    unsigned int WFWD: 1;
    unsigned int reserved_4: 2;
    unsigned int FREQDISF: 1;
    unsigned int reserved_7: 2;
    unsigned int NODELTR: 1;
    unsigned int NORMW: 1;
    unsigned int reserved_11: 2;
    unsigned int MAX_WS: 7;
    unsigned int reserved_20: 12;
} Ifx_XBAR_EXTCOND_Bits;


typedef struct _Ifx_XBAR_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODTYPE: 8;
    unsigned int MODNUMBER: 16;
} Ifx_XBAR_ID_Bits;


typedef struct _Ifx_XBAR_IDINTEN_Bits {
    unsigned int ENSCI0: 1;
    unsigned int reserved_1: 3;
    unsigned int ENSCI4: 1;
    unsigned int reserved_5: 1;
    unsigned int ENSCI6: 1;
    unsigned int ENSCI7: 1;
    unsigned int reserved_8: 7;
    unsigned int ENSCID: 1;
    unsigned int ENMCI0: 1;
    unsigned int reserved_17: 4;
    unsigned int ENMCI5: 1;
    unsigned int reserved_22: 6;
    unsigned int ENMCI12: 1;
    unsigned int ENMCI13: 1;
    unsigned int reserved_30: 2;
} Ifx_XBAR_IDINTEN_Bits;


typedef struct _Ifx_XBAR_IDINTSAT_Bits {
    unsigned int IDSCI0: 1;
    unsigned int reserved_1: 3;
    unsigned int IDCSCI4: 1;
    unsigned int reserved_5: 1;
    unsigned int IDSCI6: 1;
    unsigned int IDSCI7: 1;
    unsigned int reserved_8: 7;
    unsigned int IDSCID: 1;
    unsigned int IDMCI0: 1;
    unsigned int reserved_17: 4;
    unsigned int IDMCI5: 1;
    unsigned int reserved_22: 6;
    unsigned int IDMCI12: 1;
    unsigned int IDMCI13: 1;
    unsigned int reserved_30: 2;
} Ifx_XBAR_IDINTSAT_Bits;


typedef struct _Ifx_XBAR_INTSAT_Bits {
    unsigned int SCSCI0: 1;
    unsigned int reserved_1: 3;
    unsigned int SCSCI4: 1;
    unsigned int reserved_5: 1;
    unsigned int SCSCI6: 1;
    unsigned int SCSCI7: 1;
    unsigned int reserved_8: 7;
    unsigned int SCSCID: 1;
    unsigned int PRSCI0: 1;
    unsigned int reserved_17: 3;
    unsigned int PRSCI4: 1;
    unsigned int reserved_21: 1;
    unsigned int PRSCI6: 1;
    unsigned int PRSCI7: 1;
    unsigned int reserved_24: 7;
    unsigned int PRSCID: 1;
} Ifx_XBAR_INTSAT_Bits;


typedef struct _Ifx_XBAR_PRIOH_Bits {
    unsigned int reserved_0: 32;
} Ifx_XBAR_PRIOH_Bits;


typedef struct _Ifx_XBAR_PRIOL_Bits {
    unsigned int MASTER0: 4;
    unsigned int reserved_4: 16;
    unsigned int MASTER5: 4;
    unsigned int MASTER6: 4;
    unsigned int MASTER7: 4;
} Ifx_XBAR_PRIOL_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ACCEN0_Bits B;
} Ifx_XBAR_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ACCEN1_Bits B;
} Ifx_XBAR_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBCON_Bits B;
} Ifx_XBAR_ARBCON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER0_DBADD_Bits B;
} Ifx_XBAR_ARBITER0_DBADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER0_DBMADD_Bits B;
} Ifx_XBAR_ARBITER0_DBMADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER4_DBADD_Bits B;
} Ifx_XBAR_ARBITER4_DBADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER4_DBMADD_Bits B;
} Ifx_XBAR_ARBITER4_DBMADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER6_DBADD_Bits B;
} Ifx_XBAR_ARBITER6_DBADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER6_DBMADD_Bits B;
} Ifx_XBAR_ARBITER6_DBMADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER7_DBADD_Bits B;
} Ifx_XBAR_ARBITER7_DBADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITER7_DBMADD_Bits B;
} Ifx_XBAR_ARBITER7_DBMADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITERD_DBADD_Bits B;
} Ifx_XBAR_ARBITERD_DBADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ARBITERD_DBMADD_Bits B;
} Ifx_XBAR_ARBITERD_DBMADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_DBCON_Bits B;
} Ifx_XBAR_DBCON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_DBSAT_Bits B;
} Ifx_XBAR_DBSAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ERR_Bits B;
} Ifx_XBAR_ERR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ERRADDR_Bits B;
} Ifx_XBAR_ERRADDR;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_EXTCOND_Bits B;
} Ifx_XBAR_EXTCOND;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_ID_Bits B;
} Ifx_XBAR_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_IDINTEN_Bits B;
} Ifx_XBAR_IDINTEN;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_IDINTSAT_Bits B;
} Ifx_XBAR_IDINTSAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_INTSAT_Bits B;
} Ifx_XBAR_INTSAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_PRIOH_Bits B;
} Ifx_XBAR_PRIOH;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_XBAR_PRIOL_Bits B;
} Ifx_XBAR_PRIOL;
typedef volatile struct _Ifx_XBAR_ARBITER0 {
    Ifx_XBAR_ARBCON ARBCON;
    Ifx_XBAR_PRIOH PRIOH;
    Ifx_XBAR_PRIOL PRIOL;
    Ifx_XBAR_ERRADDR ERRADDR;
    Ifx_XBAR_ERR ERR;
    Ifx_XBAR_DBCON DBCON;
    Ifx_XBAR_ARBITER0_DBADD DBADD;
    Ifx_XBAR_ARBITER0_DBMADD DBMADD;
} Ifx_XBAR_ARBITER0;


typedef volatile struct _Ifx_XBAR_ARBITER4 {
    Ifx_XBAR_ARBCON ARBCON;
    Ifx_XBAR_PRIOH PRIOH;
    Ifx_XBAR_PRIOL PRIOL;
    Ifx_XBAR_ERRADDR ERRADDR;
    Ifx_XBAR_ERR ERR;
    Ifx_XBAR_DBCON DBCON;
    Ifx_XBAR_ARBITER4_DBADD DBADD;
    Ifx_XBAR_ARBITER4_DBMADD DBMADD;
} Ifx_XBAR_ARBITER4;


typedef volatile struct _Ifx_XBAR_ARBITER6 {
    Ifx_XBAR_ARBCON ARBCON;
    Ifx_XBAR_PRIOH PRIOH;
    Ifx_XBAR_PRIOL PRIOL;
    Ifx_XBAR_ERRADDR ERRADDR;
    Ifx_XBAR_ERR ERR;
    Ifx_XBAR_DBCON DBCON;
    Ifx_XBAR_ARBITER6_DBADD DBADD;
    Ifx_XBAR_ARBITER6_DBMADD DBMADD;
} Ifx_XBAR_ARBITER6;


typedef volatile struct _Ifx_XBAR_ARBITER7 {
    Ifx_XBAR_ARBCON ARBCON;
    Ifx_XBAR_PRIOH PRIOH;
    Ifx_XBAR_PRIOL PRIOL;
    Ifx_XBAR_ERRADDR ERRADDR;
    Ifx_XBAR_ERR ERR;
    Ifx_XBAR_DBCON DBCON;
    Ifx_XBAR_ARBITER7_DBADD DBADD;
    Ifx_XBAR_ARBITER7_DBMADD DBMADD;
} Ifx_XBAR_ARBITER7;


typedef volatile struct _Ifx_XBAR_ARBITERD {
    Ifx_XBAR_ARBCON ARBCON;
    Ifx_XBAR_PRIOH PRIOH;
    Ifx_XBAR_PRIOL PRIOL;
    Ifx_XBAR_ERRADDR ERRADDR;
    Ifx_XBAR_ERR ERR;
    Ifx_XBAR_DBCON DBCON;
    Ifx_XBAR_ARBITERD_DBADD DBADD;
    Ifx_XBAR_ARBITERD_DBMADD DBMADD;
} Ifx_XBAR_ARBITERD;
typedef volatile struct _Ifx_XBAR {
    Ifx_XBAR_EXTCOND EXTCOND;
    Ifx_XBAR_ARBITERD ARBITERD;
    unsigned char reserved_24[32];
    Ifx_XBAR_ARBITER0 ARBITER0;
    unsigned char reserved_64[224];
    Ifx_XBAR_ARBITER4 ARBITER4;
    unsigned char reserved_164[96];
    Ifx_XBAR_ARBITER6 ARBITER6;
    unsigned char reserved_1E4[32];
    Ifx_XBAR_ARBITER7 ARBITER7;
    unsigned char reserved_224[484];
    Ifx_XBAR_ID ID;
    Ifx_XBAR_DBSAT DBSAT;
    Ifx_XBAR_INTSAT INTSAT;
    Ifx_XBAR_IDINTSAT IDINTSAT;
    Ifx_XBAR_IDINTEN IDINTEN;
    unsigned char reserved_41C[220];
    Ifx_XBAR_ACCEN1 ACCEN1;
    Ifx_XBAR_ACCEN0 ACCEN0;
} Ifx_XBAR;





#endif
