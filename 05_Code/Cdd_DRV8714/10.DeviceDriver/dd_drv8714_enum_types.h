#ifndef DD_DRV8714_ENUM_TYPES_H
#define DD_DRV8714_ENUM_TYPES_H

//=============================================================================
//
//       
//
//       
//
// ============================================================================
// %full_filespec  : dd_drv8714_enum_types.h
//
//
// %date_created   : Oct-28-2021 %
//
// %derived_by     : lzr5h6 %
//
// %date_modified  : Oct-28-2021 %
//
// %version        : 1.0
//
// ============================================================================
// @doc
//
// ============================================================================
// REUSE:
// DO NOT MODIFY THIS FILE. It contains no configurable parameters.
// none
//
//=============================================================================

// #include "io_type.h"
#include "reuse.h"

//=============================================================================
//@enum DRV8714_Device_Index_T
//=============================================================================
typedef enum DRV8714_Device_Index_Tag
{
    DRV8714_DEVICE_INDEX_0= 0,   //@emem Device Index 0
    DRV8714_DEVICE_INDEX_1= 1,   //@emem Device Index 1
    DRV8714_DEVICE_INDEX_2= 2,   //@emem Device Index 2
    DRV8714_DEVICE_INDEX_3=3,
    DRV8714_DEVICE_INDEX_MAX= 4   //@emem Device Index 3
 }DRV8714_Device_Index_T;

//=============================================================================
//@enum DRV8714_SDIA_Address_T
//=============================================================================
typedef enum DRV8714_SDIA_Address_Tag
{
   DRV8714_SDIA_IC_CTRL1_7 = 7,   //@emem IC_CTRL1 Register Address
   DRV8714_SDIA_IC_CTRL2_8 = 8,   //@emem IC_CTRL2 Register Address
   DRV8714_SDIA_BRG_CTRL1_9 = 9,  //@emem BRG_CTRL1 Register Address
   DRV8714_SDIA_BRG_CTRL2_10 = 10, //@emem BRG_CTRL2 Register Address
   DRV8714_SDIA_PWM_CTRL1_11 = 11, //@emem PWM_CTRL1 Register Address
   DRV8714_SDIA_PWM_CTRL2_12 = 12, //@emem PWM_CTRL2 Register Address
   DRV8714_SDIA_PWM_CTRL3_13 = 13, //@emem PWM_CTRL3 Register Address
   DRV8714_SDIA_PWM_CTRL4_14 = 14, //@emem PWM_CTRL4 Register Address
   DRV8714_SDIA_IDRV_CTRL1_15 = 15,    //@emem IDRV_CTRL1 Register Address
   DRV8714_SDIA_IDRV_CTRL2_16 = 16,    //@emem IDRV_CTRL2 Register Address
   DRV8714_SDIA_IDRV_CTRL3_17 = 17,    //@emem IDRV_CTRL3 Register Address
   DRV8714_SDIA_IDRV_CTRL4_18 = 18,    //@emem IDRV_CTRL4 Register Address
   DRV8714_SDIA_IDRV_CTRL9_23 = 23,    //@emem IDRV_CTRL9 Register Address
   DRV8714_SDIA_DRV_CTRL1_24 = 24, //@emem DRV_CTRL1 Register Address
   DRV8714_SDIA_DRV_CTRL2_25 = 25, //@emem DRV_CTRL2 Register Address
   DRV8714_SDIA_DRV_CTRL3_26 = 26, //@emem DRV_CTRL3 Register Address
   DRV8714_SDIA_DRV_CTRL4_27 = 27, //@emem DRV_CTRL4 Register Address
   DRV8714_SDIA_DRV_CTRL5_28 = 28, //@emem DRV_CTRL5 Register Address
   DRV8714_SDIA_DRV_CTRL6_29 = 29, //@emem DRV_CTRL6 Register Address
   DRV8714_SDIA_VDS_CTRL1_31 = 31, //@emem VDS_CTRL1 Register Address
   DRV8714_SDIA_VDS_CTRL2_32 = 32, //@emem VDS_CTRL2 Register Address
   DRV8714_SDIA_OLSC_CTRL1_35 = 35,    //@emem OLSC_CTRL1 Register Address
   DRV8714_SDIA_UVOV_CTRL_37 = 37,    //@emem UVOV_CTRL Register Address
   DRV8714_SDIA_CSA_CTRL1_38 = 38, //@emem CSA_CTRL1 Register Address
   DRV8714_SDIA_CSA_CTRL2_39 = 39, //@emem CSA_CTRL2 Register Address
   DRV8714_SDIA_CSA_CTRL3_40 = 40, //@emem CSA_CTRL3 Register Address
   DRV8714_SDIA_AGD_CTRL1_42 = 42, //@emem AGD_CTRL1 Register Address
   DRV8714_SDIA_PDR_CTRL1_43 = 43, //@emem PDR_CTRL1 Register Address
   DRV8714_SDIA_PDR_CTRL2_44 = 44, //@emem PDR_CTRL2 Register Address
   DRV8714_SDIA_PDR_CTRL3_45 = 45, //@emem PDR_CTRL3 Register Address
   DRV8714_SDIA_PDR_CTRL4_46 = 46, //@emem PDR_CTRL4 Register Address
   DRV8714_SDIA_PDR_CTRL5_47 = 47, //@emem PDR_CTRL5 Register Address
   DRV8714_SDIA_PDR_CTRL6_48 = 48, //@emem PDR_CTRL6 Register Address
   DRV8714_SDIA_PDR_CTRL7_49 = 49, //@emem PDR_CTRL7 Register Address
   DRV8714_SDIA_PDR_CTRL8_50 = 50, //@emem PDR_CTRL8 Register Address
   DRV8714_SDIA_PDR_CTRL9_51 = 51, //@emem PDR_CTRL9 Register Address
   DRV8714_SDIA_PDR_CTRL10_52 = 52,  //@emem PDR_CTRL10 Register Address
   DRV8714_SDIA_STC_CTRL1_53 = 53,   //@emem STC_CTRL1 Register Address
   DRV8714_SDIA_STC_CTRL2_54 = 54,   //@emem STC_CTRL2 Register Address
   DRV8714_SDIA_STC_CTRL3_55 = 55,   //@emem STC_CTRL3 Register Address
   DRV8714_SDIA_STC_CTRL4_56 = 56,   //@emem STC_CTRL4 Register Address
   DRV8714_SDIA_DCC_CTRL1_57 = 57,   //@emem DCC_CTRL1 Register Address
   DRV8714_SDIA_PST_CTRL1_58 = 58,   //@emem PST_CTRL1 Register Address
   DRV8714_SDIA_PST_CTRL2_59 = 59   //@emem PST_CTRL2 Register Address
}DRV8714_SDIA_Address_T;

//=============================================================================
//@enum DRV8714_SDOA_Address_T
//=============================================================================
typedef enum DRV8714_SDOA_Address_Tag
{
    DRV8714_SDOA_IC_STAT1_0= 0,       //@emem IC_STAT1 Register Address
    DRV8714_SDOA_VDS_STAT1_1= 1,      //@emem VDS_STAT1 Register Address
    DRV8714_SDOA_VGS_STAT1_3= 3,      //@emem VGS_STAT1 Register Address
    DRV8714_SDOA_IC_STAT2_5= 5,       //@emem IC_STAT2 Register Address
    DRV8714_SDOA_IC_STAT3_6= 6,       //@emem IC_STAT3 Register Address
    DRV8714_SDOA_IC_CTRL1_7 = 7,      //@emem IC_CTRL1 Register Address
    DRV8714_SDOA_IC_CTRL2_8= 8,       //@emem IC_CTRL2 Register Address
    DRV8714_SDOA_BRG_CTRL1_9= 9,      //@emem BRG_CTRL1 Register Address
    DRV8714_SDOA_BRG_CTRL2_10= 10,    //@emem BRG_CTRL2 Register Address
    DRV8714_SDOA_PWM_CTRL1_11= 11,    //@emem PWM_CTRL1 Register Address
    DRV8714_SDOA_PWM_CTRL2_12= 12,    //@emem PWM_CTRL2 Register Address
    DRV8714_SDOA_PWM_CTRL3_13= 13,    //@emem PWM_CTRL3 Register Address
    DRV8714_SDOA_PWM_CTRL4_14= 14,    //@emem PWM_CTRL4 Register Address
    DRV8714_SDOA_IDRV_CTRL1_15= 15,   //@emem IDRV_CTRL1 Register Address
    DRV8714_SDOA_IDRV_CTRL2_16= 16,   //@emem IDRV_CTRL2 Register Address
    DRV8714_SDOA_IDRV_CTRL3_17= 17,   //@emem IDRV_CTRL3 Register Address
    DRV8714_SDOA_IDRV_CTRL4_18= 18,   //@emem IDRV_CTRL4 Register Address
    DRV8714_SDOA_IDRV_CTRL9_23= 23,   //@emem IDRV_CTRL9 Register Address
    DRV8714_SDOA_DRV_CTRL1_24= 24,    //@emem DRV_CTRL1 Register Address
    DRV8714_SDOA_DRV_CTRL2_25= 25,    //@emem DRV_CTRL2 Register Address
    DRV8714_SDOA_DRV_CTRL3_26= 26,    //@emem DRV_CTRL3 Register Address
    DRV8714_SDOA_DRV_CTRL4_27= 27,    //@emem DRV_CTRL4 Register Address
    DRV8714_SDOA_DRV_CTRL5_28= 28,    //@emem DRV_CTRL5 Register Address
    DRV8714_SDOA_DRV_CTRL6_29= 29,    //@emem DRV_CTRL6 Register Address
    DRV8714_SDOA_VDS_CTRL1_31= 31,    //@emem VDS_CTRL1 Register Address
    DRV8714_SDOA_VDS_CTRL2_32= 32,    //@emem VDS_CTRL2 Register Address
    DRV8714_SDOA_OLSC_CTRL1_35= 35,   //@emem OLSC_CTRL1 Register Address
    DRV8714_SDOA_UVOV_CTRL_37= 37,   //@emem UVOV_CTRL Register Address
    DRV8714_SDOA_CSA_CTRL1_38= 38,    //@emem CSA_CTRL1 Register Address
    DRV8714_SDOA_CSA_CTRL2_39 = 39, // @emem CSA_CTRL2 Register Address
    DRV8714_SDOA_CSA_CTRL3_40 = 40, // @emem CSA_CTRL3 Register Address
    DRV8714_SDOA_AGD_CTRL1_42 = 42, // @emem AGD_CTRL1 Register Address
    DRV8714_SDOA_PDR_CTRL1_43 = 43, // @emem PDR_CTRL1 Register Address
    DRV8714_SDOA_PDR_CTRL2_44 = 44, // @emem PDR_CTRL2 Register Address
    DRV8714_SDOA_PDR_CTRL3_45 = 45, // @emem PDR_CTRL3 Register Address
    DRV8714_SDOA_PDR_CTRL4_46 = 46, // @emem PDR_CTRL4 Register Address
    DRV8714_SDOA_PDR_CTRL5_47 = 47, // @emem PDR_CTRL5 Register Address
    DRV8714_SDOA_PDR_CTRL6_48 = 48, // @emem PDR_CTRL6 Register Address
    DRV8714_SDOA_PDR_CTRL7_49 = 49, // @emem PDR_CTRL7 Register Address
    DRV8714_SDOA_PDR_CTRL8_50 = 50, // @emem PDR_CTRL8 Register Address
    DRV8714_SDOA_PDR_CTRL9_51 = 51, // @emem PDR_CTRL9 Register Address
    DRV8714_SDOA_PDR_CTRL10_52 = 52, // @emem PDR_CTRL10 Register Address
    DRV8714_SDOA_STC_CTRL1_53 = 53, // @emem STC_CTRL1 Register Address
    DRV8714_SDOA_STC_CTRL2_54 = 54, // @emem STC_CTRL2 Register Address
    DRV8714_SDOA_STC_CTRL3_55 = 55, // @emem STC_CTRL3 Register Address
    DRV8714_SDOA_STC_CTRL4_56 = 56, // @emem STC_CTRL4 Register Address
    DRV8714_SDOA_DCC_CTRL1_57 = 57, // @emem DCC_CTRL1 Register Address
    DRV8714_SDOA_PST_CTRL1_58 = 58, // @emem PST_CTRL1 Register Address
    DRV8714_SDOA_PST_CTRL2_59 = 59, // @emem PST_CTRL2 Register Address
    DRV8714_SDOA_SGD_STAT1_60 = 60, // @emem SGD_STAT1 Register Address
    DRV8714_SDOA_SGD_STAT2_61 = 61, // @emem SGD_STAT2 Register Address
    DRV8714_SDOA_SGD_STAT3_62 = 62 // @emem SGD_STAT3 Register Address
}DRV8714_SDOA_Address_T;

//=============================================================================
//@enum DRV8714_Message_T
//=============================================================================
typedef enum DRV8714_Message_Tag
{
    // @emem IC_CTRL1 at the address 7 in SDIA
        DRV8714_MESSAGE_WRITE_IC_CTRL1,
    // @emem IC_CTRL2 at the address 8 in SDIA
        DRV8714_MESSAGE_WRITE_IC_CTRL2,
    // @emem BRG_CTRL1 at the address 9 in SDIA
        DRV8714_MESSAGE_WRITE_BRG_CTRL1,
    // @emem BRG_CTRL2 at the address 10 in SDIA
        DRV8714_MESSAGE_WRITE_BRG_CTRL2,
    // @emem PWM_CTRL1 at the address 11 in SDIA
        DRV8714_MESSAGE_WRITE_PWM_CTRL1,
    // @emem PWM_CTRL2 at the address 12 in SDIA
        DRV8714_MESSAGE_WRITE_PWM_CTRL2,
    // @emem PWM_CTRL3 at the address 13 in SDIA
        DRV8714_MESSAGE_WRITE_PWM_CTRL3,
    // @emem PWM_CTRL4 at the address 14 in SDIA
        DRV8714_MESSAGE_WRITE_PWM_CTRL4,
    // @emem IDRV_CTRL1 at the address 15 in SDIA
        DRV8714_MESSAGE_WRITE_IDRV_CTRL1,
    // @emem IDRV_CTRL2 at the address 16 in SDIA
        DRV8714_MESSAGE_WRITE_IDRV_CTRL2,
    // @emem IDRV_CTRL3 at the address 17 in SDIA
        DRV8714_MESSAGE_WRITE_IDRV_CTRL3,
    // @emem IDRV_CTRL4 at the address 18 in SDIA
        DRV8714_MESSAGE_WRITE_IDRV_CTRL4,
    // @emem IDRV_CTRL9 at the address 23 in SDIA
        DRV8714_MESSAGE_WRITE_IDRV_CTRL9,
    // @emem DRV_CTRL1 at the address 24 in SDIA
        DRV8714_MESSAGE_WRITE_DRV_CTRL1,
    // @emem DRV_CTRL2 at the address 25 in SDIA
        DRV8714_MESSAGE_WRITE_DRV_CTRL2,
    // @emem DRV_CTRL3 at the address 26 in SDIA
        DRV8714_MESSAGE_WRITE_DRV_CTRL3,
    // @emem DRV_CTRL4 at the address 27 in SDIA
        DRV8714_MESSAGE_WRITE_DRV_CTRL4,
    // @emem DRV_CTRL5 at the address 28 in SDIA
        DRV8714_MESSAGE_WRITE_DRV_CTRL5,
    // @emem DRV_CTRL6 at the address 29 in SDIA
        DRV8714_MESSAGE_WRITE_DRV_CTRL6,
    // @emem VDS_CTRL1 at the address 31 in SDIA
        DRV8714_MESSAGE_WRITE_VDS_CTRL1,
    // @emem VDS_CTRL1 at the address 32 in SDIA
        DRV8714_MESSAGE_WRITE_VDS_CTRL2,
    // @emem OLSC_CTRL1 at the address 35 in SDIA
        DRV8714_MESSAGE_WRITE_OLSC_CTRL1,
    // @emem UVOV_CTRL at the address 37 in SDIA
        DRV8714_MESSAGE_WRITE_UVOV_CTRL,
    // @emem CSA_CTRL1 at the address 38 in SDIA
        DRV8714_MESSAGE_WRITE_CSA_CTRL1,
    // @emem CSA_CTRL2 at the address 39 in SDIA
        DRV8714_MESSAGE_WRITE_CSA_CTRL2,
    // @emem CSA_CTRL3 at the address 40 in SDIA
        DRV8714_MESSAGE_WRITE_CSA_CTRL3,
    // @emem AGD_CTRL1 at the address 42 in SDIA
        DRV8714_MESSAGE_WRITE_AGD_CTRL1,
    // @emem PDR_CTRL1 at the address 43 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL1,
    // @emem PDR_CTRL2 at the address 44 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL2,
    // @emem PDR_CTRL3 at the address 45 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL3,
    // @emem PDR_CTRL4 at the address 46 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL4,
    // @emem PDR_CTRL5 at the address 47 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL5,
    // @emem PDR_CTRL6 at the address 48 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL6,
    // @emem PDR_CTRL7 at the address 49 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL7,
    // @emem PDR_CTRL8 at the address 50 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL8,
    // @emem PDR_CTRL9 at the address 51 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL9,
    // @emem PDR_CTRL10 at the address 52 in SDIA
        DRV8714_MESSAGE_WRITE_PDR_CTRL10,
    // @emem STC_CTRL1 at the address 53 in SDIA
        DRV8714_MESSAGE_WRITE_STC_CTRL1,
    // @emem STC_CTRL2 at the address 54 in SDIA
        DRV8714_MESSAGE_WRITE_STC_CTRL2,
    // @emem STC_CTRL3 at the address 55 in SDIA
        DRV8714_MESSAGE_WRITE_STC_CTRL3,
    // @emem STC_CTRL4 at the address 56 in SDIA
        DRV8714_MESSAGE_WRITE_STC_CTRL4,
    // @emem DCC_CTRL1 at the address 57 in SDIA
        DRV8714_MESSAGE_WRITE_DCC_CTRL1,
    // @emem PST_CTRL1 at the address 58 in SDIA
        DRV8714_MESSAGE_WRITE_PST_CTRL1,
    // @emem PST_CTRL2 at the address 59 in SDIA
        DRV8714_MESSAGE_WRITE_PST_CTRL2,
    // @emem IC_STAT1 at the address 0 in SDOA
        DRV8714_MESSAGE_READ_IC_STAT1,
    // @emem VDS_STAT1 at the address 1 in SDOA
        DRV8714_MESSAGE_READ_VDS_STAT1,
    // @emem VGS_STAT1 at the address 3 in SDOA
       DRV8714_MESSAGE_READ_VGS_STAT1,
    // @emem IC_STAT2 at the address 5 in SDOA
       DRV8714_MESSAGE_READ_IC_STAT2,
    // @emem IC_STAT3 at the address 6 in SDOA
       DRV8714_MESSAGE_READ_IC_STAT3,
    // @emem IC_CTRL1 at the address 7 in SDOA
        DRV8714_MESSAGE_READ_IC_CTRL1,
    // @emem IC_CTRL2 at the address 8 in SDOA
        DRV8714_MESSAGE_READ_IC_CTRL2,
    // @emem BRG_CTRL1 at the address 9 in SDOA
        DRV8714_MESSAGE_READ_BRG_CTRL1,
    // @emem BRG_CTRL2 at the address 10 in SDOA
        DRV8714_MESSAGE_READ_BRG_CTRL2,
    // @emem PWM_CTRL1 at the address 11 in SDOA
        DRV8714_MESSAGE_READ_PWM_CTRL1,
    // @emem PWM_CTRL2 at the address 12 in SDOA
        DRV8714_MESSAGE_READ_PWM_CTRL2,
    // @emem PWM_CTRL3 at the address 13 in SDOA
        DRV8714_MESSAGE_READ_PWM_CTRL3,
    // @emem PWM_CTRL4 at the address 14 in SDOA
        DRV8714_MESSAGE_READ_PWM_CTRL4,
    // @emem IDRV_CTRL1 at the address 15 in SDOA
        DRV8714_MESSAGE_READ_IDRV_CTRL1,
    // @emem IDRV_CTRL2 at the address 16 in SDOA
        DRV8714_MESSAGE_READ_IDRV_CTRL2,
    // @emem IDRV_CTRL3 at the address 17 in SDOA
        DRV8714_MESSAGE_READ_IDRV_CTRL3,
    // @emem IDRV_CTRL4 at the address 18 in SDOA
        DRV8714_MESSAGE_READ_IDRV_CTRL4,
    // @emem IDRV_CTRL9 at the address 23 in SDOA
        DRV8714_MESSAGE_READ_IDRV_CTRL9,
    // @emem DRV_CTRL2 at the address 24 in SDOA
        DRV8714_MESSAGE_READ_DRV_CTRL1,
    // @emem DRV_CTRL2 at the address 25 in SDOA
        DRV8714_MESSAGE_READ_DRV_CTRL2,
    // @emem DRV_CTRL3 at the address 26 in SDOA
        DRV8714_MESSAGE_READ_DRV_CTRL3,
    // @emem DRV_CTRL4 at the address 27 in SDOA
        DRV8714_MESSAGE_READ_DRV_CTRL4,
    // @emem DRV_CTRL5 at the address 28 in SDOA
        DRV8714_MESSAGE_READ_DRV_CTRL5,
    // @emem   DRV_CTRL6 at the address 29 in SDOA
        DRV8714_MESSAGE_READ_DRV_CTRL6,
    // @emem   VDS_CTRL1 at the address 31 in SDOA
        DRV8714_MESSAGE_READ_VDS_CTRL1,
    // @emem   VDS_CTRL2 at the address 32 in SDOA
        DRV8714_MESSAGE_READ_VDS_CTRL2,
    // @emem   OLSC_CTRL1 at the address 35 in SDOA
        DRV8714_MESSAGE_READ_OLSC_CTRL1,
    // @emem   UVOV_CTRL at the address 37 in SDOA
        DRV8714_MESSAGE_READ_UVOV_CTRL,
    // @emem   CSA_CTRL1 at the address 38 in SDOA
        DRV8714_MESSAGE_READ_CSA_CTRL1,
    // @emem   CSA_CTRL2 at the address 39 in SDOA
        DRV8714_MESSAGE_READ_CSA_CTRL2,
    // @emem   CSA_CTRL3 at the address 40 in SDOA
        DRV8714_MESSAGE_READ_CSA_CTRL3,
    // @emem   AGD_CTRL1 at the address 42 in SDOA
        DRV8714_MESSAGE_READ_AGD_CTRL1,
    // @emem   PDR_CTRL1 at the address 43 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL1,
    // @emem   PDR_CTRL2 at the address 44 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL2,
    // @emem   PDR_CTRL3 at the address 45 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL3,
    // @emem   PDR_CTRL4 at the address 46 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL4,
    // @emem   PDR_CTRL5 at the address 47 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL5,
    // @emem   PDR_CTRL6 at the address 48 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL6,
    // @emem   PDR_CTRL7 at the address 49 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL7,
    // @emem   PDR_CTRL8 at the address 50 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL8,
    // @emem   PDR_CTRL9 at the address 51 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL9,
    // @emem   PDR_CTRL10 at the address 52 in SDOA
        DRV8714_MESSAGE_READ_PDR_CTRL10,
    // @emem   STC_CTRL1 at the address 53 in SDOA
        DRV8714_MESSAGE_READ_STC_CTRL1,
    // @emem STC_CTRL2 at the address 54 in SDOA
        DRV8714_MESSAGE_READ_STC_CTRL2,
    // @emem STC_CTRL3 at the address 55 in SDOA
        DRV8714_MESSAGE_READ_STC_CTRL3,
    // @emem STC_CTRL4 at the address 56 in SDOA
        DRV8714_MESSAGE_READ_STC_CTRL4,
    // @emem DCC_CTRL1 at the address 57 in SDOA
        DRV8714_MESSAGE_READ_DCC_CTRL1,
    // @emem PST_CTRL1 at the address 58 in SDOA
        DRV8714_MESSAGE_READ_PST_CTRL1,
    // @emem PST_CTRL2 at the address 59 in SDOA
        DRV8714_MESSAGE_READ_PST_CTRL2,
    // @emem SGD_STAT1 at the address 60 in SDOA
        DRV8714_MESSAGE_READ_SGD_STAT1,
    // @emem SGD_STAT2 at the address 61 in SDOA
        DRV8714_MESSAGE_READ_SGD_STAT2,
    // @emem SGD_STAT3 at the address 62 in SDOA
        DRV8714_MESSAGE_READ_SGD_STAT3,

        DRV8714_MESSAGE_WRITE_COMMON_REG,

        DRV8714_MESSAGE_READ_COMMON_REG,
    /* //@emem DAISY_CHAIN_PST_CTRL2 at the address 59 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PST_CTRL2,
        // @emem DAISY_CHAIN_PST_CTRL1 at the address 58 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PST_CTRL1,
        // @emem DAISY_CHAIN_DCC_CTRL1 at the address 57 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DCC_CTRL1,
        // @emem DAISY_CHAIN_STC_CTRL4 at the address 56 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_STC_CTRL4,
        // @emem DAISY_CHAIN_STC_CTRL3 at the address 55 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_STC_CTRL3,
        // @emem DAISY_CHAIN_STC_CTRL2 at the address 54 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_STC_CTRL2,
        // @emem DAISY_CHAIN_STC_CTRL1 at the address 53 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_STC_CTRL1,
        // @emem DAISY_CHAIN_PDR_CTRL10 at the address 52 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL10,
        // @emem DAISY_CHAIN_PDR_CTRL9 at the address 51 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL9,
        // @emem DAISY_CHAIN_PDR_CTRL8 at the address 50 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL8,
        // @emem DAISY_CHAIN_PDR_CTRL7 at the address 49 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL7,
        // @emem DAISY_CHAIN_PDR_CTRL6 at the address 48 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL6,
        // @emem DAISY_CHAIN_PDR_CTRL5 at the address 47 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL5,
        // @emem DAISY_CHAIN_PDR_CTRL4 at the address 46 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL4,
        // @emem DAISY_CHAIN_PDR_CTRL3 at the address 45 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL3,
        // @emem DAISY_CHAIN_PDR_CTRL2 at the address 44 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL2,
        // @emem DAISY_CHAIN_PDR_CTRL1 at the address 43 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PDR_CTRL1,
        // @emem DAISY_CHAIN_AGD_CTRL1 at the address 42 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_AGD_CTRL1,
        // @emem DAISY_CHAIN_CSA_CTRL3 at the address 40 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_CSA_CTRL3,
        // @emem DAISY_CHAIN_CSA_CTRL2 at the address 39 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_CSA_CTRL2,
        // @emem DAISY_CHAIN_CSA_CTRL1 at the address 38 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_CSA_CTRL1,
        // @emem DAISY_CHAIN_UVOV_CTRL at the address 37 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_UVOV_CTRL,
        // @emem DAISY_CHAIN_OLSC_CTRL1 at the address 35 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_OLSC_CTRL1,
        // @emem DAISY_CHAIN_VDS_CTRL2 at the address 32 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_VDS_CTRL2,
        // @emem DAISY_CHAIN_VDS_CTRL1 at the address 31 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_VDS_CTRL1,
        // @emem DAISY_CHAIN_DRV_CTRL6 at the address 29 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DRV_CTRL6,
        // @emem DAISY_CHAIN_DRV_CTRL5 at the address 28 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DRV_CTRL5,
        // @emem DAISY_CHAIN_DRV_CTRL4 at the address 27 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DRV_CTRL4,
        // @emem DAISY_CHAIN_DRV_CTRL3 at the address 26 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DRV_CTRL3,
        // @emem DAISY_CHAIN_DRV_CTRL2 at the address 25 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DRV_CTRL2,
        //*@emem DAISY_CHAIN_DRV_CTRL1 at the address 24 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_DRV_CTRL1,
        //*@emem DAISY_CHAIN_IDRV_CTRL9 at the address 23 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IDRV_CTRL9,
        //*@emem DAISY_CHAIN_IDRV_CTRL4 at the address 18 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IDRV_CTRL4,
        //*@emem DAISY_CHAIN_IDRV_CTRL3 at the address 17 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IDRV_CTRL3,
        //*@emem DAISY_CHAIN_IDRV_CTRL2 at the address 16 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IDRV_CTRL2,
        //*@emem DAISY_CHAIN_IDRV_CTRL1 at the address 15 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IDRV_CTRL1,
        //*@emem DAISY_CHAIN_PWM_CTRL4 at the address 14 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PWM_CTRL4,
        //*@emem DAISY_CHAIN_PWM_CTRL3 at the address 13 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PWM_CTRL3,
        //*@emem DAISY_CHAIN_PWM_CTRL2 at the address 12 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PWM_CTRL2,
        //*@emem DAISY_CHAIN_PWM_CTRL1 at the address 11 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_PWM_CTRL1,
        //*@emem DAISY_CHAIN_BRG_CTRL2 at the address 10 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_BRG_CTRL2,
        //*@emem DAISY_CHAIN_BRG_CTRL1 at the address 9 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_BRG_CTRL1,
        //*@emem DAISY_CHAIN_IC_CTRL2 at the address 8 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IC_CTRL2,
        //*@emem DAISY_CHAIN_IC_CTRL1 at the address 7 in SDIA
        DRV8714_MESSAGE_WRITE_DAISY_CHAIN_IC_CTRL1,*/
    //*@emem DAISY_CHAIN_SGD_STAT3 at the address 62 in SDOA
   /*DRV8714_MESSAGE_READ_DAISY_CHAIN_SGD_STAT3,
    //*@emem DAISY_CHAIN_SGD_STAT2 at the address 61 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_SGD_STAT2,
    //*@emem DAISY_CHAIN_SGD_STAT1 at the address 60 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_SGD_STAT1,
    //*@emem DAISY_CHAIN_PST_CTRL2 at the address 59 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PST_CTRL2,
    //*@emem DAISY_CHAIN_PST_CTRL1 at the address 58 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PST_CTRL1,
    //*@emem DAISY_CHAIN_DCC_CTRL1 at the address 57 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DCC_CTRL1,
    //@emem DAISY_CHAIN_STC_CTRL4 at the address 56 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_STC_CTRL4,
    //@emem DAISY_CHAIN_STC_CTRL3 at the address 55 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_STC_CTRL3,
    //@emem DAISY_CHAIN_STC_CTRL2 at the address 54 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_STC_CTRL2,
    //@emem DAISY_CHAIN_STC_CTRL1 at the address 53 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_STC_CTRL1,
    //@emem DAISY_CHAIN_PDR_CTRL10 at the address 52 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL10,
    //@emem DAISY_CHAIN_PDR_CTRL9 at the address 51 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL9,
    //@emem DAISY_CHAIN_PDR_CTRL8 at the address 50 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL8,
    //@emem DAISY_CHAIN_PDR_CTRL7 at the address 49 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL7,
    //@emem DAISY_CHAIN_PDR_CTRL6 at the address 48 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL6,
    //@emem DAISY_CHAIN_PDR_CTRL5 at the address 47 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL5,
    //@emem DAISY_CHAIN_PDR_CTRL4 at the address 46 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL4,
    //@emem DAISY_CHAIN_PDR_CTRL3 at the address 45 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL3,
    //@emem DAISY_CHAIN_PDR_CTRL2 at the address 44 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL2,
    //@emem DAISY_CHAIN_PDR_CTRL1 at the address 43 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PDR_CTRL1,
    //@emem DAISY_CHAIN_AGD_CTRL1 at the address 42 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_AGD_CTRL1,
    //@emem DAISY_CHAIN_CSA_CTRL3 at the address 40 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_CSA_CTRL3,
    //@emem DAISY_CHAIN_CSA_CTRL2 at the address 39 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_CSA_CTRL2,
    //@emem DAISY_CHAIN_CSA_CTRL1 at the address 38 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_CSA_CTRL1,
    //@emem DAISY_CHAIN_UVOV_CTRL at the address 37 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_UVOV_CTRL,
    //@emem DAISY_CHAIN_OLSC_CTRL1 at the address 35 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_OLSC_CTRL1,
    // @emem DAISY_CHAIN_VDS_CTRL2 at the address 32 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_VDS_CTRL2,
    // @emem DAISY_CHAIN_VDS_CTRL1 at the address 31 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_VDS_CTRL1,
    // @emem DAISY_CHAIN_DRV_CTRL6 at the address 29 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DRV_CTRL6,
    // @emem DAISY_CHAIN_DRV_CTRL5 at the address 28 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DRV_CTRL5,
    // @emem DAISY_CHAIN_DRV_CTRL4 at the address 27 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DRV_CTRL4,
    // @emem DAISY_CHAIN_DRV_CTRL3 at the address 26 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DRV_CTRL3,
    // @emem DAISY_CHAIN_DRV_CTRL2 at the address 25 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DRV_CTRL2,
    // @emem DAISY_CHAIN_DRV_CTRL1 at the address 24 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_DRV_CTRL1,
    // @emem DAISY_CHAIN_IDRV_CTRL9 at the address 23 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IDRV_CTRL9,
    // @emem DAISY_CHAIN_IDRV_CTRL4 at the address 18 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IDRV_CTRL4,
    // @emem DAISY_CHAIN_IDRV_CTRL3 at the address 17 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IDRV_CTRL3,
    // @emem DAISY_CHAIN_IDRV_CTRL2 at the address 16 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IDRV_CTRL2,
    // @emem DAISY_CHAIN_IDRV_CTRL1 at the address 15 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IDRV_CTRL1,
    // @emem DAISY_CHAIN_PWM_CTRL4 at the address 14 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PWM_CTRL4,
    // @emem DAISY_CHAIN_PWM_CTRL3 at the address 13 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PWM_CTRL3,
    // @emem DAISY_CHAIN_PWM_CTRL2 at the address 12 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PWM_CTRL2,
    // @emem DAISY_CHAIN_PWM_CTRL1 at the address 11 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_PWM_CTRL1,
    // @emem DAISY_CHAIN_BRG_CTRL2 at the address 10 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_BRG_CTRL2,
    // @emem DAISY_CHAIN_BRG_CTRL1 at the address 9 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_BRG_CTRL1,
    // @emem DAISY_CHAIN_IC_CTRL2 at the address 8 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IC_CTRL2,
    // @emem DAISY_CHAIN_IC_CTRL1 at the address 7 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IC_CTRL1,
    // @emem DAISY_CHAIN_IC_STAT3 at the address 6 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IC_STAT3,
    // @emem DAISY_CHAIN_IC_STAT2 at the address 5 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IC_STAT2,
    // @emem DAISY_CHAIN_VGS_STAT1 at the address 3 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_VGS_STAT1,
    // @emem DAISY_CHAIN_VDS_STAT1 at the address 1 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_VDS_STAT1,
    // @emem DAISY_CHAIN_IC_STAT1 at the address 0 in SDOA
    DRV8714_MESSAGE_READ_DAISY_CHAIN_IC_STAT1,*/
    DRV8714_MESSAGE_MAX
}DRV8714_Message_T;


//=============================================================================
//@enum DRV8714 Read/Write
//=============================================================================
typedef enum DRV8714_Spi_Read_Write_Tag
{
   DRV8714_SPI_WRITE,
   //@emem DRV8714 maximum words
   DRV8714_SPI_READ
}  DRV8714_Spi_Read_Write_Tag;

//=============================================================================
//@enum DRV8714 Lock_And_Unlock_The_Control_Registers_T
//=============================================================================
typedef enum DRV8714_Lock_And_Unlock_The_Control_Registers_Tag
{
    DRV8714_LOCK_AND_UNLOCK_THE_CONTROL_REGISTERS_UNLOCK_ALL_CONTROL_REGISTERS = 3,   //@emem Unlock all control registers
    DRV8714_LOCK_AND_UNLOCK_THE_CONTROL_REGISTERS_LOCK_THE_CONTROL_REGISTERS = 6   //@emem Lock the control registers
 }DRV8714_Lock_And_Unlock_The_Control_Registers_T;

//=============================================================================
//@enum DRV8714 Bridge_PWM_Control_Mode_T
//=============================================================================
typedef enum DRV8714_Bridge_PWM_Control_Mode_Tag
{
    DRV8714_BRIDGE_PWM_CONTROL_MODE_INDEPENDENT_HALF_BRIDGE = 0,   //@emem Independent Half_Bridge
    DRV8714_BRIDGE_PWM_CONTROL_MODE_H_BRIDGE_PH_EN = 1,   //@emem Independent Half_Bridge
    DRV8714_BRIDGE_PWM_CONTROL_MODE_H_BRIDGE_PWM = 2,   //@emem H_Bridge PWM
    DRV8714_BRIDGE_PWM_CONTROL_MODE_SOLENOID_CONTROL = 3   //@emem Solenoid Control
 }DRV8714_Bridge_PWM_Control_Mode_T;

//=============================================================================
//@enum DRV8714 Charge_Pump_Operating_Mode_T
//=============================================================================
typedef enum DRV8714_Charge_Pump_Operating_Mode_Tag
{
    DRV8714_CHARGE_PUMP_OPERATING_MODE_AUTOMATIC_SWITCH_BETWEEN_TRIPLER_AND_DOUBLER_MODE = 0,   //@emem Automatic switch between tripler and doubler mode
    DRV8714_CHARGE_PUMP_OPERATING_MODE_ALWAYS_DOUBLER_MODE = 1,   //@emem Always doubler mode
    DRV8714_CHARGE_PUMP_OPERATING_MODE_ALWAYS_TRIPLER_MODE = 2,   //@emem Always tripler mode
    DRV8714_CHARGE_PUMP_OPERATING_MODE_RSVD = 3   //@emem RSVD
 }DRV8714_Charge_Pump_Operating_Mode_T;

//=============================================================================
//@enum DRV8714 Half_bridge_Output_State_Control_T
//=============================================================================
typedef enum DRV8714_Half_bridge_Output_State_Control_Tag
{
    DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_HIGH_IMPEDANCE = 0,   //@emem High impedance
    DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_DRIVE_LOW_SIDE = 1,   //@emem Drive low_side
    DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_DRIVE_HIGH_SIDE = 2,   //@emem Drive high_side
    DRV8714_HALF_BRIDGE_OUTPUT_STATE_CONTROL_INPUT_PWM_CONTROL = 3   //@emem Input PWM control
 }DRV8714_Half_bridge_Output_State_Control_T;

 //=============================================================================
 //@enum DRV8714 Half_bridge_Number_T
 //=============================================================================
 typedef enum DRV8714_Half_Bridge_Number_Tag
 {
     DRV8714_HALF_BRIDGE_1 = 1,   //@emem Half-Bridge1
     DRV8714_HALF_BRIDGE_2 = 2,   //@emem Half-Bridge2
     DRV8714_HALF_BRIDGE_3 = 3,   //@emem Half-Bridge3
     DRV8714_HALF_BRIDGE_4 = 4    //@emem Half-Bridge4
  }DRV8714_Half_Bridge_Number_T;



  //=============================================================================
   //@enum DRV8714 Post_Charge_Proportional_Control_Gain_T
   //=============================================================================
   typedef enum DRV8714_Post_Charge_Proportional_Control_Gain_Tag
   {
        DRV8714_DISABLED = 0,   //@emem DISABLED
        DRV8714_GAIN_2 = 1,     //@emem 2
        DRV8714_GAIN_4 = 2,     //@emem 4
        DRV8714_GAIN_15 = 2     //@emem 15
    }DRV8714_Post_Charge_Proportional_Control_Gain_T;


 //=============================================================================
 //@enum DRV8714 Half_bridge_Number_T
 //=============================================================================
 typedef enum DRV8714_Hbridge_Brg_Mode_Tag
 {
    DRV8714_HBRIDGE_PH_EN_MODE = 1,   //@emem H-Bridge PH/EN
    DRV8714_HBRIDGE_PWM_MODE = 2   //@emem H-Bridge PWM
 }DRV8714_Hbridge_Brg_Mode_T;


 //=============================================================================
  //@enum DRV8714 H_bridge_Number_T
  //=============================================================================
  typedef enum DRV8714_H_Bridge_Number_Tag
  {
      DRV8714_H_BRIDGE_1_2 = 0,   //@emem H-Bridge 1/2
      DRV8714_H_BRIDGE_3_4 = 1   //@emem H-Bridge 3/4
   }DRV8714_H_Bridge_Number_T;

   //=============================================================================
    // @enum DRV8714 H_bridge_PH_Mode_T
    //=============================================================================
    typedef enum DRV8714_H_Bridge_PH_Mode_Tag
    {
        DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_IN_PH_PIN = 0,   //@emem IN/PH signal is sourced from the IN/PH pin.
        DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_PH_BIT = 1   //@emem IN/PH signal is sourced from the S_IN/PH bit
     }DRV8714_H_Bridge_PH_Mode_T;

    //=============================================================================
    //@enum DRV8714 H_bridge_EN_Mode_T
    //=============================================================================
    typedef enum DRV8714_H_Bridge_EN_Mode_Tag
    {
        DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_IN_EN_PIN = 0,   //@emem IN/EN signal is sourced from the IN/EN pin.
        DRV8714_H_BRIDGE_SIGNAL_SOURCED_FROM_S_IN_EN_BIT = 1   //@emem IN/EN signal is sourced from the S_IN/EN bit
    }DRV8714_H_Bridge_EN_Mode_T;


//=============================================================================
//@enum DRV8714 H_bridge_Number_T
//=============================================================================
typedef enum DRV8714_Solenoid_Number_Tag
{
     DRV8714_SOLENOID_1_2 = 0,   //@emem SOLENOID 1/2
     DRV8714_SOLENOID_3_4 = 1    //@emem SOLENOID 3/4
}DRV8714_Solenoid_Number_T;

//=============================================================================
//@enum DRV8714 solenoid_EN_Mode_T
//=============================================================================
typedef enum DRV8714_solenoid_Mode_Tag
{
    DRV8714_SOLENOID_DISABLE = 0,   //@emem SOLENOID ENABLE
    DRV8714_SOLENOID_ENABLE = 1     //@emem SOLENOID DISABLE
}DRV8714_Solenoid_Mode_T;

//=============================================================================
//@enum DRV8714 solenoid_PWM_Mode_T
//=============================================================================
typedef enum DRV8714_solenoid_PWM_Mode_Tag
{
    DRV8714_SOLENOID_PWM_OFF = 0,   //@emem SOLENOID PWM OFF
    DRV8714_sOLENOID_PWM_ON = 1     //@emem SOLENOID PWM ON
}DRV8714_Solenoid_PWM_Mode_T;

//=============================================================================
//@enum DRV8714 Configure_PWM_Input_Source_For_Half_bridge_T
//=============================================================================
typedef enum DRV8714_Configure_PWM_Input_Source_For_Half_bridge_Tag
{
    DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN1 = 0, // @emem IN1
    DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN2 = 1, // @emem IN2
    DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN3 = 2, // @emem IN3
    DRV8714_CONFIGURE_PWM_INPUT_SOURCE_FOR_HALF_BRIDGE_IN4 = 3 // @emem IN4
 }DRV8714_Configure_PWM_Input_Source_For_Half_bridge_T;


//=============================================================================
//@enum DRV8714 Half_bridge_Peak_Sink_Pull_Down_T
//=============================================================================
typedef enum DRV8714_Half_bridge_Peak_Sink_Pull_Down_Tag
{
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_0pt5mA = 0, // @emem Current_0pt5mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_1mA = 1, // @emem Current_1mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_2mA = 2, // @emem Current_2mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_3mA = 3, // @emem Current_3mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_4mA = 4, // @emem Current_4mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_5mA = 5, // @emem Current_5mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_6mA = 6, // @emem Current_6mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_7mA = 7, // @emem Current_7mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_8mA = 8, // @emem Current_8mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_12mA = 9, // @emem Current_12mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_16mA = 10, // @emem Current_16mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_20mA = 11, // @emem Current_20mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_24mA = 12, // @emem Current_24mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_31mA = 13, // @emem Current_31mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_48mA = 14, // @emem Current_48mA
    DRV8714_HALF_BRIDGE_PEAK_SINK_PULL_DOWN_CURRENT_62mA = 15 // @emem Current_62mA
 }DRV8714_Half_bridge_Peak_Sink_Pull_Down_T;

//=============================================================================
//@enum DRV8714 Half_bridge_Peak_Source_Pull_Up_T
//=============================================================================
typedef enum DRV8714_Half_bridge_Peak_Source_Pull_Up_Tag
{
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_0pt5mA = 0, // @emem Current_0pt5mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_1mA = 1, // @emem Current_1mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_2mA = 2, // @emem Current_2mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_3mA = 3, // @emem Current_3mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_4mA = 4, // @emem Current_4mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_5mA = 5, // @emem Current_5mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_6mA = 6, // @emem Current_6mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_7mA = 7, // @emem Current_7mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_8mA = 8, // @emem Current_8mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_12mA = 9, // @emem Current_12mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_16mA = 10, // @emem Current_16mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_20mA = 11, // @emem Current_20mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_24mA = 12, // @emem Current_24mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_31mA = 13, // @emem Current_31mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_48mA = 14, // @emem Current_48mA
    DRV8714_HALF_BRIDGE_PEAK_SOURCE_PULL_UP_CURRENT_62mA = 15 // @emem Current_62mA
 }DRV8714_Half_bridge_Peak_Source_Pull_Up_T;

//=============================================================================
//@enum DRV8714 VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T
//=============================================================================
typedef enum DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_Tag
{
    DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_LATCHED_FAULT = 0, // @emem Latched_Fault
    DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_CYCLE_BY_CYCLE = 1, // @emem Cycle_by_Cycle
    DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_WARNING_REPORT_ONLY = 2, // @emem Warning_Report_Only
    DRV8714_VDS_OVERCURRENT_MONITOR_MODE_FOR_HALF_BRIDGES_DISABLED = 3 // @emem Disabled
 }DRV8714_VDS_Overcurrent_Monitor_Mode_for_Half_bridges_T;

//=============================================================================
//@enum DRV8714 VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T
//=============================================================================
typedef enum DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_Tag
{
    DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_LATCHED_FAULT = 0, // @emem Latched_Fault
    DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_CYCLE_BY_CYCLE = 1, // @emem Cycle_by_Cycle
    DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_WARNING_REPORT_ONLY = 2, // @emem Warning_Report_Only
    DRV8714_VGS_GATE_FAULT_MONITOR_MODE_FOR_HALF_BRIDGES_DISABLED = 3 // @emem Disabled
 }DRV8714_VGS_Gate_Fault_Monitor_Mode_for_Half_bridges_T;

//=============================================================================
//@enum DRV8714 VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_Tag
{
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_2US = 0, // @emem Time_2us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_4US = 1, // @emem Time_4us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_8US = 2, // @emem Time_8us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_12US = 3, // @emem Time_12us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_16US = 4, // @emem Time_16us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_24US = 5, // @emem Time_24us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_32US = 6, // @emem Time_32us
    DRV8714_VGS_DRIVE_AND_VDS_MONITOR_BLANKING_TIME_FOR_HALF_BRIDGE_TIME_96US = 7  // @emem Time_96us
 }DRV8714_VGS_Drive_and_VDS_Monitor_Blanking_Time_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 Insertable_Digital_Dead_time_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_Tag
{
    DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_0US = 0,   // @emem Dead_Time_0us
    DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_2US = 1,   // @emem Dead_Time_2us
    DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_4US = 2,   // @emem Dead_Time_4us
    DRV8714_INSERTABLE_DIGITAL_DEAD_TIME_FOR_HALF_BRIDGE_DEAD_TIME_8US = 3    // @emem Dead_Time_8us
 }DRV8714_Insertable_Digital_Dead_time_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_Tag
{
    DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_0US = 0,   // @emem Deglitch_Time_0us
    DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_2US = 1,   // @emem Deglitch_Time_2us
    DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_4US = 2,   // @emem Deglitch_Time_4us
    DRV8714_VDS_OVERCURRENT_MONITOR_DEGLITCH_TIME_FOR_HALF_BRIDGE_DEGLITCH_TIME_8US = 3    // @emem Deglitch_Time_8us
 }DRV8714_VDS_Overcurrent_Monitor_Deglitch_Time_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_Tag
{
    DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_PROGRAMMED_IDRVN = 0,   // @emem Programmed_IDRVN
    DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_CURRENT_8mA = 1,       // @emem Current_8mA
    DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_CURRENT_31mA = 2,      // @emem Current_31mA
    DRV8714_IDRVN_GATE_PULLDOWN_CURRENT_AFTER_VDS_OCP_FAULT_FOR_HALF_BRIDGE_CURRENT_62mA = 3       // @emem Current_62mA
 }DRV8714_IDRVN_Gate_Pulldown_Current_After_VDS_OCP_Fault_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 VDS_Overcurrent_Monitor_T
//=============================================================================
typedef enum DRV8714_VDS_Overcurrent_Monitor_Tag 
{
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT06V = 0, // @emem Threshold_0pt06V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT08V = 1, // @emem Threshold_0pt08V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT10V = 2, // @emem Threshold_0pt10V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT12V = 3, // @emem Threshold_0pt12V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT14V = 4, // @emem Threshold_0pt14V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT16V = 5, // @emem Threshold_0pt16V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT18V = 6, // @emem Threshold_0pt18V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT2V = 7, // @emem Threshold_0pt2V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT3V = 8, // @emem Threshold_0pt3V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT4V = 9, // @emem Threshold_0pt4V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT5V = 10, // @emem Threshold_0pt5V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT6V = 11, // @emem Threshold_0pt6V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_0PT7V = 12, // @emem Threshold_0pt7V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_1V = 13, // @emem Threshold_1V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_1PT4V = 14, // @emem Threshold_1pt4V
    DRV8714_VDS_OVERCURRENT_MONITOR_THRESHOLD_2V = 15 // @emem Threshold_2V
 }DRV8714_VDS_Overcurrent_Monitor_T;

//=============================================================================
//@enum DRV8714 PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T
//=============================================================================
typedef enum DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_Tag
{
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_1US = 0, // @emem Time_1us
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_2US = 1, // @emem Time_2us
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_4US = 2, // @emem Time_4us
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_DEGLITCH_TIME_TIME_8US = 3 // @emem Time_8us
 }DRV8714_PVDD_Supply_Overvoltage_Monitor_Deglitch_Time_T;

//=============================================================================
//@enum DRV8714 PVDD_Supply_Overvoltage_Monitor_Mode_T
//=============================================================================
typedef enum DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_Tag
{
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_LATCHED_FAULT = 0, // @emem Latched_Fault
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_AUTOMATIC_RECOVERY = 1, // @emem Automatic_Recovery
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_WARNING_REPORT_ONLY = 2, // @emem Warning_Report_Only
    DRV8714_PVDD_SUPPLY_OVERVOLTAGE_MONITOR_MODE_DISABLED = 3 // @emem Disabled
 }DRV8714_PVDD_Supply_Overvoltage_Monitor_Mode_T;

//=============================================================================
//@enum DRV8714_Current_Shunt_Amplifier_Gain_T
//=============================================================================
typedef enum DRV8714_Current_Shunt_Amplifier_Gain_Tag
{
    DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_10V_V = 0, // @emem Gain_10V_V
    DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_20V_V = 1, // @emem Gain_20V_V
    DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_40V_V = 2, // @emem Gain_40V_V
    DRV8714_CURRENT_SHUNT_AMPLIFIER_GAIN_GAIN_80V_V = 3 // @emem Gain_80V_V
 }DRV8714_Current_Shunt_Amplifier_Gain_T;

//=============================================================================
//@enum DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T
//=============================================================================
typedef enum DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_Tag
{
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_0_PERCENTAGE = 0, // @emem 0_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_25_PERCENTAGE = 1, // @emem 25_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_37PT5_PERCENTAGE = 2, // @emem 37pt5_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_50_PERCENTAGE = 3, // @emem 50_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_62PT5_PERCENTAGE = 4, // @emem 62pt5_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_75_PERCENTAGE = 5, // @emem 75_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_87PT5_PERCENTAGE = 6, // @emem 87pt5_Percentage
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TIME_PERCENTAGE_OF_TDRV_100_PERCENTAGE = 7  // @emem 100_Percentage
 }DRV8714_Current_Shunt_Amplifier_Blanking_Time_percentage_of_TDRV_T;

//=============================================================================
//@enum DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T
//=============================================================================
typedef enum DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_Tag
{
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_1 = 0, // @emem Half_bridge_1
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_2 = 1, // @emem Half_bridge_2
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_3 = 2, // @emem Half_bridge_3
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_4 = 3, // @emem Half_bridge_4
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_5 = 4, // @emem Half_bridge_5
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_6 = 5, // @emem Half_bridge_6
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_7 = 6, // @emem Half_bridge_7
    DRV8714_CURRENT_SHUNT_AMPLIFIER_BLANKING_TRIGGER_SOURCE_HALF_BRIDGE_8 = 7  // @emem Half_bridge_8
 }DRV8714_Current_Shunt_Amplifier_Blanking_Trigger_Source_T;

//=============================================================================
//@enum DRV8714 Adaptive_Gate_Driver_ISTRONG_Configuration_T
//=============================================================================
typedef enum DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_Tag
{
    DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_PULLDOWN = 0,   // @emem ISTRONG_Pulldown
    DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_62mA = 1,      // @emem ISTRONG_62mA
    DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_ISTRONG_124mA = 2,     // @emem ISTRONG_124mA
    DRV8714_ADAPTIVE_GATE_DRIVER_ISTRONG_CONFIGURATION_RSVD = 3               // @emem RSVD
 }DRV8714_Adaptive_Gate_Driver_ISTRONG_Configuration_T;

//=============================================================================
//@enum DRV8714 Adaptive_Gate_Driver_VSH_Threshold_Configuration_T
//=============================================================================
typedef enum DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_Tag
{
    DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_0PT5V = 0, // @emem VDRAIN_0pt5V
    DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_1V = 1,    // @emem VDRAIN_1V
    DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_1PT5V = 2, // @emem VDRAIN_1pt5V
    DRV8714_ADAPTIVE_GATE_DRIVER_VSH_THRESHOLD_CONFIGURATION_VDRAIN_2V = 3     // @emem VDRAIN_2V
 }DRV8714_Adaptive_Gate_Driver_VSH_Threshold_Configuration_T;

//=============================================================================
//@enum DRV8714 Maximum_Gate_Drive_Current_Limit_T
//=============================================================================
typedef enum DRV8714_Maximum_Gate_Drive_Current_Limit_Tag
{
    DRV8714_MAXIMUM_GATE_DRIVE_CURRENT_LIMIT_DRIVE_CURRENT_64mA = 0,          // @emem Drive_Current_64mA
    DRV8714_MAXIMUM_GATE_DRIVE_CURRENT_LIMIT_DRIVE_CURRENT_32mA = 1,         // @emem Drive_Current_32mA
    DRV8714_MAXIMUM_GATE_DRIVE_CURRENT_LIMIT_DRIVE_CURRENT_16mA = 2,         // @emem Drive_Current_16mA
    DRV8714_MAXIMUM_GATE_DRIVE_CURRENT_LIMIT_DRIVE_CURRENT_8mA = 3           // @emem Drive_Current_8mA
 }DRV8714_Maximum_Gate_Drive_Current_Limit_T;

//=============================================================================
//@enum DRV8714 PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_Tag
{
    DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_EIGHT = 0, // @emem One_by_Eight
    DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_FOUR = 1, // @emem One_by_Four
    DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_THREE_BY_EIGHT = 2, // @emem Three_by_Eight
    DRV8714_PDR_CONTROL_LOOP_PRE_CHARGE_AND_PRE_DISCHARGE_TIME_FOR_HALF_BRIDGE_ONE_BY_TWO = 3 // @emem One_by_Two
 }DRV8714_PDR_Control_Loop_Pre_charge_and_Pre_discharge_Time_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T
//=============================================================================
typedef enum DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_Tag
{
    DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_4mA = 0, // @emem Current_4mA
    DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_8mA = 1, // @emem Current_8mA
    DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_16mA = 2, // @emem Current_16mA
    DRV8714_PDR_CONTROL_LOOP_INITIAL_PRE_CHARGE_AND_PRE_DISCHARGE_CURRENT_SETTING_CURRENT_32mA = 3 // @emem Current_32mA
 }DRV8714_PDR_Control_Loop_Initial_Pre_charge_and_Pre_discharge_Current_Setting_T;

//=============================================================================
//@enum DRV8714 PDR_Proportional_Controller_Gain_Setting_T
//=============================================================================
typedef enum DRV8714_PDR_Proportional_Controller_Gain_Setting_Tag
{
    DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_1 = 0, // @emem Gain_1
    DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_2 = 1, // @emem Gain_2
    DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_3 = 2, // @emem Gain_3
    DRV8714_PDR_PROPORTIONAL_CONTROLLER_GAIN_SETTING_GAIN_4 = 3 // @emem Gain_4
 }DRV8714_PDR_Proportional_Controller_Gain_Setting_T;

//=============================================================================
//@enum DRV8714 STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_Tag
{
    DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_1 = 0, // @emem Gain_1
    DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_2 = 1, // @emem Gain_2
    DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_3 = 2, // @emem Gain_3
    DRV8714_STC_PROPORTIONAL_CONTROLLER_GAIN_SETTING_FOR_HALF_BRIDGE_GAIN_4 = 3 // @emem Gain_4
 }DRV8714_STC_Proportional_Controller_Gain_Setting_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_Tag
{
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT35US = 0,  //@emem Node_0pt35us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT56US = 1,  //@emem Node_0pt56us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT77US  = 2,  //@emem Node_0pt77us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_0PT98US  = 3,  //@emem Node_0pt98us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_1PT33US  = 4,  //@emem Node_1pt33us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_1PT68US = 5,  //@emem Node_1pt68us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_2PT03US  = 6,  //@emem Node_2pt03us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_2PT45US = 7,  //@emem Node_2pt45us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_2PT94US = 8,  //@emem Node_2pt94us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_3PT99US  = 9,  //@emem Node_3pt99us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_4PT97US = 10, //@emem Node_4pt97us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_5PT95US = 11, //@emem Node_5pt95us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_7PT98US = 12, //@emem Node_7pt98us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_9PT94US = 13, //@emem Node_9pt94us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_11PT97US= 14, //@emem Node_11pt97us
    DRV8714_SET_SWITCH_NODE_VSH_RISE_AND_FALL_TIME_FOR_HALF_BRIDGE_NODE_15PT96US= 15  //@emem Node_15pt96 us
 } DRV8714_Set_Switch_node_VSH_Rise_and_Fall_Time_for_Half_bridge_T;

//=============================================================================
//@enum DRV8714 Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T
//=============================================================================
typedef enum DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_Tag
{
    DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_DISABLED = 0, // @emem Disabled
    DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_2 = 1, // @emem control_gain_2
    DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_4 = 2, // @emem control_gain_4
    DRV8714_POST_CHARGE_PROPORTIONAL_CONTROL_GAIN_SETTING_FOR_HALF_BRIDGE_CONTROL_GAIN_15 = 3  // @emem control_gain_15
 } DRV8714_Post_Charge_Proportional_Control_Gain_Setting_for_Half_bridge_T;

#endif//DD_DRV8714_ENUM_TYPES_H
