#ifndef CAL_H
#define CAL_H



#include "Std_Types.h"



extern const uint32 Cal_Crc32Tab[256];


void Cal_Crc32Init ( uint32 *curCrc );

void Cal_ComputeCrc32 ( uint32 *curCrc, const uint8 *buf, const uint32 size );

void Cal_CrcFinalize ( uint32 *curCrc );

#endif
