#ifndef OS_H_
#define OS_H_

#define OS_PERIOD_TIME (1U)
#define STM_80MHZ_1MS(x) ((x) * 80000U)
#define STM_40MHZ_1MS(x) ((x) * 40000U)
#define STM_40MHZ_1MS_Modify(x) ((x) * 66600U)

FUNC ( boolean, FFBL_CODE ) Os_Get1msFlag ( void );
FUNC ( void, FFBL_CODE ) Os_Clear1msFlag ( void );
FUNC ( void, FBL_CDOE ) Os_Start ( void );
FUNC ( void, FBL_CODE ) Isr1ms ( void );
#endif
