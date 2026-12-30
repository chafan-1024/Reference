#ifndef SCHM_FLS_17_PMU_H
#define SCHM_FLS_17_PMU_H





#include "Std_Types.h"



#define FLS_EA_INIT ((uint8)0)
#define FLS_EA_WRITE ((uint8)1)
#define FLS_EA_ERASE ((uint8)2)
#define FLS_EA_WRITE_REPAIR ((uint8)3)
#define FLS_EA_MAIN ((uint8)4)
extern void SchM_Enter_Fls_17_Pmu_Init ( void );
extern void SchM_Exit_Fls_17_Pmu_Init ( void );
extern void SchM_Enter_Fls_17_Pmu_Erase ( void );
extern void SchM_Exit_Fls_17_Pmu_Erase ( void );
extern void SchM_Enter_Fls_17_Pmu_Write ( void );
extern void SchM_Exit_Fls_17_Pmu_Write ( void );
extern void SchM_Enter_Fls_17_Pmu_Main ( void );
extern void SchM_Exit_Fls_17_Pmu_Main ( void );
extern void SchM_Enter_Fls_17_Pmu_ResumeErase ( void );
extern void SchM_Exit_Fls_17_Pmu_ResumeErase ( void );
#endif
