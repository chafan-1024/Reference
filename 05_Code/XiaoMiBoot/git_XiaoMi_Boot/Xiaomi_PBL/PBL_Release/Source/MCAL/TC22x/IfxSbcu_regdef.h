#ifndef IFXSBCU_REGDEF_H
#define IFXSBCU_REGDEF_H 1

#include "Ifx_TypesReg.h"





typedef struct _Ifx_SBCU_ACCEN0_Bits {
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
} Ifx_SBCU_ACCEN0_Bits;


typedef struct _Ifx_SBCU_ACCEN1_Bits {
    unsigned int reserved_0: 32;
} Ifx_SBCU_ACCEN1_Bits;


typedef struct _Ifx_SBCU_CON_Bits {
    unsigned int TOUT: 16;
    unsigned int DBG: 1;
    unsigned int reserved_17: 7;
    unsigned int SPC: 8;
} Ifx_SBCU_CON_Bits;


typedef struct _Ifx_SBCU_DBADR1_Bits {
    unsigned int ADR1: 32;
} Ifx_SBCU_DBADR1_Bits;


typedef struct _Ifx_SBCU_DBADR2_Bits {
    unsigned int ADR2: 32;
} Ifx_SBCU_DBADR2_Bits;


typedef struct _Ifx_SBCU_DBADRT_Bits {
    unsigned int FPIADR: 32;
} Ifx_SBCU_DBADRT_Bits;


typedef struct _Ifx_SBCU_DBBOS_Bits {
    unsigned int OPC: 4;
    unsigned int SVM: 1;
    unsigned int reserved_5: 3;
    unsigned int WR: 1;
    unsigned int reserved_9: 3;
    unsigned int RD: 1;
    unsigned int reserved_13: 19;
} Ifx_SBCU_DBBOS_Bits;


typedef struct _Ifx_SBCU_DBBOST_Bits {
    unsigned int FPIOPC: 4;
    unsigned int FPISVM: 1;
    unsigned int FPIACK: 2;
    unsigned int FPIRDY: 1;
    unsigned int FPIWR: 1;
    unsigned int FPIRST: 2;
    unsigned int FPIOPS: 1;
    unsigned int FPIRD: 1;
    unsigned int FPIABORT: 1;
    unsigned int FPITOUT: 1;
    unsigned int ENDINIT: 1;
    unsigned int FPITAG: 6;
    unsigned int reserved_22: 10;
} Ifx_SBCU_DBBOST_Bits;


typedef struct _Ifx_SBCU_DBCNTL_Bits {
    unsigned int EO: 1;
    unsigned int OA: 1;
    unsigned int reserved_2: 2;
    unsigned int RA: 1;
    unsigned int reserved_5: 7;
    unsigned int CONCOM0: 1;
    unsigned int CONCOM1: 1;
    unsigned int CONCOM2: 1;
    unsigned int reserved_15: 1;
    unsigned int ONG: 1;
    unsigned int reserved_17: 3;
    unsigned int ONA1: 2;
    unsigned int reserved_22: 2;
    unsigned int ONA2: 2;
    unsigned int reserved_26: 2;
    unsigned int ONBOS0: 1;
    unsigned int ONBOS1: 1;
    unsigned int ONBOS2: 1;
    unsigned int ONBOS3: 1;
} Ifx_SBCU_DBCNTL_Bits;


typedef struct _Ifx_SBCU_DBDAT_Bits {
    unsigned int FPIDATA: 32;
} Ifx_SBCU_DBDAT_Bits;


typedef struct _Ifx_SBCU_DBGNTT_Bits {
    unsigned int DMAH: 1;
    unsigned int reserved_1: 4;
    unsigned int DMAM: 1;
    unsigned int reserved_6: 1;
    unsigned int CPU0: 1;
    unsigned int reserved_8: 4;
    unsigned int HSMRMI: 1;
    unsigned int HSMCMI: 1;
    unsigned int reserved_14: 1;
    unsigned int DMAL: 1;
    unsigned int DMACHNR: 8;
    unsigned int reserved_24: 8;
} Ifx_SBCU_DBGNTT_Bits;


typedef struct _Ifx_SBCU_DBGRNT_Bits {
    unsigned int DMAH: 1;
    unsigned int reserved_1: 4;
    unsigned int DMAM: 1;
    unsigned int reserved_6: 1;
    unsigned int CPU0: 1;
    unsigned int reserved_8: 4;
    unsigned int HSMRMI: 1;
    unsigned int HSMCMI: 1;
    unsigned int reserved_14: 1;
    unsigned int DMAL: 1;
    unsigned int reserved_16: 16;
} Ifx_SBCU_DBGRNT_Bits;


typedef struct _Ifx_SBCU_EADD_Bits {
    unsigned int FPIADR: 32;
} Ifx_SBCU_EADD_Bits;


typedef struct _Ifx_SBCU_ECON_Bits {
    unsigned int ERRCNT: 14;
    unsigned int TOUT: 1;
    unsigned int RDY: 1;
    unsigned int ABT: 1;
    unsigned int ACK: 2;
    unsigned int SVM: 1;
    unsigned int WRN: 1;
    unsigned int RDN: 1;
    unsigned int TAG: 6;
    unsigned int OPC: 4;
} Ifx_SBCU_ECON_Bits;


typedef struct _Ifx_SBCU_EDAT_Bits {
    unsigned int FPIDAT: 32;
} Ifx_SBCU_EDAT_Bits;


typedef struct _Ifx_SBCU_ID_Bits {
    unsigned int MODREV: 8;
    unsigned int MODNUMBER: 8;
    unsigned int reserved_16: 16;
} Ifx_SBCU_ID_Bits;


typedef struct _Ifx_SBCU_PRIOH_Bits {
    unsigned int RESERVED8: 4;
    unsigned int RESERVED9: 4;
    unsigned int RESERVEDA: 4;
    unsigned int RESERVEDB: 4;
    unsigned int HSMRMI: 4;
    unsigned int HSMCMI: 4;
    unsigned int RESERVEDE: 4;
    unsigned int DMAL: 4;
} Ifx_SBCU_PRIOH_Bits;


typedef struct _Ifx_SBCU_PRIOL_Bits {
    unsigned int DMAH: 4;
    unsigned int RESERVED1: 4;
    unsigned int RESERVED2: 4;
    unsigned int RESERVED3: 4;
    unsigned int RESERVED4: 4;
    unsigned int DMAM: 4;
    unsigned int RESERVED6: 4;
    unsigned int CPU0: 4;
} Ifx_SBCU_PRIOL_Bits;







typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_ACCEN0_Bits B;
} Ifx_SBCU_ACCEN0;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_ACCEN1_Bits B;
} Ifx_SBCU_ACCEN1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_CON_Bits B;
} Ifx_SBCU_CON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBADR1_Bits B;
} Ifx_SBCU_DBADR1;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBADR2_Bits B;
} Ifx_SBCU_DBADR2;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBADRT_Bits B;
} Ifx_SBCU_DBADRT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBBOS_Bits B;
} Ifx_SBCU_DBBOS;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBBOST_Bits B;
} Ifx_SBCU_DBBOST;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBCNTL_Bits B;
} Ifx_SBCU_DBCNTL;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBDAT_Bits B;
} Ifx_SBCU_DBDAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBGNTT_Bits B;
} Ifx_SBCU_DBGNTT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_DBGRNT_Bits B;
} Ifx_SBCU_DBGRNT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_EADD_Bits B;
} Ifx_SBCU_EADD;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_ECON_Bits B;
} Ifx_SBCU_ECON;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_EDAT_Bits B;
} Ifx_SBCU_EDAT;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_ID_Bits B;
} Ifx_SBCU_ID;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_PRIOH_Bits B;
} Ifx_SBCU_PRIOH;


typedef union {
    unsigned int U;
    signed int I;
    Ifx_SBCU_PRIOL_Bits B;
} Ifx_SBCU_PRIOL;
typedef volatile struct _Ifx_SBCU {
    unsigned char reserved_0[8];
    Ifx_SBCU_ID ID;
    unsigned char reserved_C[4];
    Ifx_SBCU_CON CON;
    Ifx_SBCU_PRIOH PRIOH;
    Ifx_SBCU_PRIOL PRIOL;
    unsigned char reserved_1C[4];
    Ifx_SBCU_ECON ECON;
    Ifx_SBCU_EADD EADD;
    Ifx_SBCU_EDAT EDAT;
    unsigned char reserved_2C[4];
    Ifx_SBCU_DBCNTL DBCNTL;
    Ifx_SBCU_DBGRNT DBGRNT;
    Ifx_SBCU_DBADR1 DBADR1;
    Ifx_SBCU_DBADR2 DBADR2;
    Ifx_SBCU_DBBOS DBBOS;
    Ifx_SBCU_DBGNTT DBGNTT;
    Ifx_SBCU_DBADRT DBADRT;
    Ifx_SBCU_DBBOST DBBOST;
    Ifx_SBCU_DBDAT DBDAT;
    unsigned char reserved_54[164];
    Ifx_SBCU_ACCEN1 ACCEN1;
    Ifx_SBCU_ACCEN0 ACCEN0;
} Ifx_SBCU;





#endif
