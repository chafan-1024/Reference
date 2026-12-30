#ifndef STD_TYPES_H
#define STD_TYPES_H





#include "Compiler.h"
#include "Platform_Types.h"
#define STD_MAJOR_VERSION 2U
#define STD_MINOR_VERSION 5U
#define STD_PATCH_VERSION 0U







#ifndef STATUSTYPEDEFINED
#define STATUSTYPEDEFINED

typedef unsigned char StatusType;
#define E_OK 0U

#endif






typedef uint8 Std_ReturnType;
#define E_NOT_OK 1U

typedef struct {
    uint16 vendorID;
    uint16 moduleID;
    uint8 sw_major_version;
    uint8 sw_minor_version;
    uint8 sw_patch_version;
} Std_VersionInfoType;


#define STD_HIGH 1U
#define STD_LOW 0U

#define STD_ACTIVE 1U
#define STD_IDLE 0U

#ifndef ON
#define ON 1U
#endif

#ifndef OFF
#define OFF 0U
#endif

#ifndef STD_ON
#define STD_ON 1U
#endif

#ifndef STD_OFF
#define STD_OFF 0U
#endif
#endif
