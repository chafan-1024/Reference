#ifndef _DET_H
#define _DET_H







#include "Std_Types.h"
#define DET_VENDOR_ID 40U


#define DET_MODULE_ID 15U



#define DET_AR_RELEASE_MAJOR_VERSION 4U
#define DET_AR_RELEASE_MINOR_VERSION 0U
#define DET_AR_RELEASE_REVISION_VERSION 2U

#define DET_SW_MAJOR_VERSION 1U
#define DET_SW_MINOR_VERSION 0U
#define DET_SW_PATCH_VERSION 0U
typedef struct {
    uint16 ModuleId;


    uint8 InstanceId;


    uint8 ApiId;


    uint8 ErrorId;

} tDet_Error ;
extern void Det_ReportError ( uint16 ModuleId, uint8 InstanceId, uint8 ApiId, uint8 ErrorId );


#endif
