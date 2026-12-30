#include "Std_Types.h"
#include "Os.h"
#include "Appl.h"
#include "FL.h"
#include "Mcal.h"


FUNC ( int, FBL_CODE ) main ( void ) {

    Appl_StartRboot();
    Os_Start();
    Mcal_DisableAllInterrupts();
    ( void ) Appl_EcuStartup();
    

    for ( ;; ) {
        Appl_UpdateTriggerCondition();
        FL_MainFunction();
        test_stayincbt();
    }

    return 0;
}
