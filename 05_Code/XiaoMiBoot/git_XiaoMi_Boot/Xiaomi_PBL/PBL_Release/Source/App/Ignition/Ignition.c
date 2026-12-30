#include "Std_Types.h"
#include "Dio.h"
#include "Ignition.h"

#define IG_PERIOD (1U)
#define IG_DEBOUNCE_TH (20U)

uint16 IgnitionDebounceCount = 0U;
boolean IgnitionStatus = TRUE;
boolean LastIgStatus = TRUE;

#if 0
void Ignition_MainFunction ( void ) {
    Dio_LevelType IgRaw;

    IgRaw = Dio_ReadChannel ( DioConf_DioChannel_IGN_MON );

    if ( LastIgStatus == IgRaw ) {
        IgnitionDebounceCount++;

        if ( IgnitionDebounceCount >= IG_DEBOUNCE_TH ) {
            IgnitionStatus = IgRaw;
            IgnitionDebounceCount = 0U;
        }
    } else {
        IgnitionDebounceCount = 0U;
    }

    LastIgStatus = IgRaw;

}


boolean IgnitionIsOn ( void ) {
    return IgnitionStatus;
}
#endif