
#ifndef __DEBUG_H__
#define __DEBUG_H__
#include "Platform_Types.h"




int ActivateSecureDebug(uint8 * data);
int DeactivateSecureDebug(void);
int GetSecureDebugStatus(unsigned char *status);
int ActivateSecurePFlash(unsigned char * data);



#endif /* __DEBUG_H__ */