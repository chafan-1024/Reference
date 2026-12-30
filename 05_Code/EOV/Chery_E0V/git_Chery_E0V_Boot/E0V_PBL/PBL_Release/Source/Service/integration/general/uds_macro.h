/*
	2019-01-24 Grey
	uds_macro.h
	Added for procesing UDS macros.
*/

#ifndef UDS_MACRO_H
#define UDS_MACRO_H

#define EQ_KEEP 1
#define EQ_REMOVE 0

/** 
@{
* @brief CAN memory and pointer classes.
* @implements DBASE04001
*/
#define CAN_CODE
#define CAN_CONST
#define CAN_APPL_DATA
#define CAN_APPL_CONST
#define CAN_APPL_CODE
#define CAN_CALLOUT_CODE
#define CAN_VAR_NOINIT
#define CAN_VAR_POWER_ON_INIT
#define CAN_VAR_FAST
#define CAN_VAR
#define CAN_REGSPACE
/**@}*/


/** 
@{
* @brief CANIF memory and pointer classes.
* @implements DBASE04001
*/
#define CANIF_CODE
#define CANIF_CONST
#define CANIF_APPL_DATA
#define CANIF_APPL_CONST
#define CANIF_APPL_CODE
#define CANIF_CALLOUT_CODE
#define CANIF_VAR_NOINIT
#define CANIF_VAR_POWER_ON_INIT
#define CANIF_VAR_FAST
#define CANIF_VAR
#define CANIF_REGSPACE

#define CANTP_VAR
#define CANTP_CODE
#define DCM_CODE
#define DCM_VAR
#define DCM_CALLOUT_CODE

#define SECM_VAR
#define SECM_CODE

#endif
