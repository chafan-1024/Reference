#ifndef DCM_TYPES_H
#define DCM_TYPES_H


#include "Dcm.h"
#include "FL.h"
#include "SecM.h"
#include "Dcm_Cfg.h"



typedef void ( *Dcm_ServiceFct ) ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );


typedef void ( *Dcm_PendingFct ) ( const FL_ResultType errorCode, \
                                   const Dcm_BuffType * rxBuff, \
                                   Dcm_BuffType * txBuff );


typedef struct {

    const uint8 SID;


    const boolean funcAddrSupportted;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_ServiceFct serviceFct;


    const Dcm_PendingFct pendingFct;
} Dcm_ServiceTableType;


typedef struct {

    const Dcm_SessionType sessionType;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];
} Dcm_SessionRowType;


typedef struct {

    const Dcm_ResetType resetType;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];
} Dcm_ResetRowType;

#if(DCM_READDID_PBL_NUM > 0)

typedef uint16 ( *Dcm_ReadDataFct ) ( uint8 *readData );


typedef struct {
    const uint16 DID;
    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];
    const Dcm_ReadDataFct readDataFct;
} Dcm_ReadDidRowType;
#endif


typedef SecM_StatusType ( *Dcm_GenerateSeedFct ) ( SecM_SeedType *seed );


typedef SecM_StatusType ( *Dcm_CompareKeyFct ) ( SecM_KeyType key, SecM_SeedType seed );


typedef struct {

    const uint8 reqSeedId;


    const uint8 sendKeyId;


    const Dcm_SecurityType secAccessLevel;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];


    const Dcm_GenerateSeedFct generateSeed;


    const Dcm_CompareKeyFct compareKey;
} Dcm_SecurityRowType;

#if (DCM_COM_CONTROL_NUM > 0)

typedef struct {

    const Dcm_ComControlType controlType;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];
} Dcm_ComControlRowType;
#endif


typedef FL_ResultType ( *Dcm_WriteDataFct ) ( const uint8 *data, const uint16 length );


typedef struct {

    const uint16 DID;


    const uint16 dataLength;


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];


    const Dcm_WriteDataFct writeDataFct;
} Dcm_WriteDidRowType;


typedef void ( *Dcm_RoutineControlFct ) ( const Dcm_BuffType * rxBuff, Dcm_BuffType * txBuff );


typedef struct {

    const uint16 routineId;


    const uint16 optionLength;


    const boolean funcAddrSupp;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];


    const Dcm_RoutineControlFct routineControl;
} Dcm_RoutineControlRowType;


typedef struct {

    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];
} Dcm_DownloadRowType;

#if (DCM_DTC_SET_NUM > 0)

typedef struct {

    const Dcm_DTCSettingType DTCSet;


    const Dcm_SessionType sessionSupp[DCM_SESSION_SUPPORT_NUM];


    const Dcm_SecurityType securitySupp[DCM_SECURITY_SUPPORT_NUM];
} Dcm_DTCSettingRowType;
#endif


extern const Dcm_ServiceTableType Dcm_ServiceTable[DCM_SERVICE_NUM];

extern const Dcm_SessionRowType Dcm_SessionRow[DCM_SESSION_NUM];
extern const Dcm_SessionRowType Dcm_FuncAddrSessionRow[DCM_FUNCADDR_SESSION_NUM] ;

extern const Dcm_ResetRowType Dcm_ResetRow[DCM_RESET_NUM];

#if(DCM_READDID_PBL_NUM > 0)
extern const Dcm_ReadDidRowType Dcm_ReadDidRow_PBL[DCM_READDID_PBL_NUM];
#endif

#if(DCM_READDID_SBL_NUM > 0)
extern const Dcm_ReadDidRowType Dcm_ReadDidRow_SBL[DCM_READDID_SBL_NUM];
#endif

extern const Dcm_SecurityRowType Dcm_SecurityRow[DCM_SECURITY_NUM];

#if (DCM_COM_CONTROL_NUM > 0)
extern const Dcm_ComControlRowType Dcm_ComControlRow[DCM_COM_CONTROL_NUM];
#endif

extern const Dcm_WriteDidRowType Dcm_WriteDidRow[DCM_WRITEDID_NUM];

extern const Dcm_RoutineControlRowType Dcm_RoutineControlRow[DCM_ROUTINE_CONTROL_NUM];

extern const Dcm_RoutineControlRowType DCM_RoutineControlRow_03[DCM_ROUTINE_CONTROL_INDEX];

extern const Dcm_DownloadRowType Dcm_DownloadRow;

extern const Dcm_DTCSettingRowType Dcm_DTCSettingRow[DCM_DTC_SET_NUM];


#endif
