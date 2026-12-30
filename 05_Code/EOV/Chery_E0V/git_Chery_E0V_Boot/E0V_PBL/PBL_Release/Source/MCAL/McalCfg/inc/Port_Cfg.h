/*******************************************************************************
**                                                                            **
** Copyright (C) Infineon Technologies (2013)                                 **
**                                                                            **
** All rights reserved.                                                       **
**                                                                            **
** This document contains proprietary information belonging to Infineon       **
** Technologies. Passing on and copying of this document, and communication   **
** of its contents is not permitted without prior written authorization.      **
**                                                                            **
********************************************************************************
**                                                                            **
**  FILENAME  : Port_Cfg.h                                                    **
**                                                                            **
**  $CC VERSION : \main\dev_tc23x_as4.0.3\8 $                                **
**                                                                            **
**  DATE, TIME: 2022-09-06, 11:16:51                                      **
**                                                                            **
**  GENERATOR : Build b141014-0350                                          **
**                                                                            **
**  AUTHOR    : DL-AUTOSAR-Engineering                                        **
**                                                                            **
**  VENDOR    : Infineon Technologies                                         **
**                                                                            **
**  DESCRIPTION  : Port configuration generated from 
                   ECU configuration file (Port.bmd )                         **
**                                                                            **
**  MAY BE CHANGED BY USER [yes/no]: no                                       **
**                                                                            **
*******************************************************************************/

#ifndef PORT_CFG_H
#define PORT_CFG_H


#define PORT_AR_RELEASE_MAJOR_VERSION     (4U)
#define PORT_AR_RELEASE_MINOR_VERSION     (0U)
#define PORT_AR_RELEASE_REVISION_VERSION  (3U)

#define PORT_SW_MAJOR_VERSION  (3U)
#define PORT_SW_MINOR_VERSION  (1U)
#define PORT_SW_PATCH_VERSION  (3U)

/*******************************************************************************
**                      Includes                                              **
*******************************************************************************/


/*******************************************************************************
**                      Global Macro Definitions                              **
*******************************************************************************/

/*
                     Container : PortGeneralConfiguration
*/


/*
Configuration: PORT_DEV_ERROR_DETECT
- if Selected, DET is Enabled 
- if Deselected, DET is Disabled 
*/
#define PORT_DEV_ERROR_DETECT       (STD_OFF)

/*
Configuration: PORT_VERSION_INFO_API 
- if Selected,  Function Port_GetVersionInfo is available  
- if Deselected, Function Port_GetVersionInfo is not available 
*/
#define PORT_VERSION_INFO_API       (STD_OFF)

/*
Configuration: PORT_SET_PIN_MODE_API 
- if Selected,  Function Port_SetPinMode is available  
- if Deselected, Function Port_SetPinMode is not available 
*/
#define PORT_SET_PIN_MODE_API       (STD_OFF)

/*
Configuration: PORT_SET_PIN_DIRECTION_API
- if Selected,  Function Port_SetPinDirection is available  
- if Deselected, Function Port_SetPinDirection is not available 
*/
#define PORT_SET_PIN_DIRECTION_API  (STD_OFF)

/* Port Fixed Address usage */
#define PORT_PB_FIXEDADDR           (STD_ON)

/*
Configuration: PORT_RUNNING_IN_USER_0_MODE_ENABLE 
- if STD_ON, enable User0 mode 
- if STD_OFF, enable User1 mode 
*/
#define PORT_RUNNING_IN_USER_0_MODE_ENABLE   (STD_OFF)

/*
Configuration: PORT_USER_MODE_INIT_API_ENABLE
- if STD_ON, Enable Protected Mode(user mode) in Init API 
- if STD_OFF, Enable Supervisor mode in Init API  
*/
#define PORT_USER_MODE_INIT_API_ENABLE         (STD_OFF)

/*
Configuration: PORT_USER_MODE_RUNTIME_API_ENABLE
- if STD_ON, Enable Protected Mode(user mode) in APIs other than Init/Deinit APIs
- if STD_OFF, Enable Supervisor mode in APIs other than Init/Deinit APIs
*/
#define PORT_USER_MODE_RUNTIME_API_ENABLE           (STD_OFF)



/*
Configuration: PORT_SAFETY_ENABLE
- if Selected,  Safety feature is enabled
- if Deselected, Safety features is disabled 
*/
#define PORT_SAFETY_ENABLE  (STD_OFF)


/*
Configuration: PORT_INIT_CHECK_API
- if Selected,  Safety feature is enabled
- if Deselected, Safety features is disabled 
*/
#define PORT_INIT_CHECK_API  (STD_OFF)

                                              
/* Definition to specify the ports available on the microcontroller
   Bit value = 0 implies the port is not available
   Bit value = 1 implies the port is available
   Bit 0 is for Port 0, Bit 1 is for Port 1, ... , Bit 31 is for Port 31 
*/
#define PORTS_AVAILABLE_00_31       (0x00b0cc05U)

/* Definition to specify the ports available on the microcontroller
   Bit value = 0 implies the port is not available
   Bit value = 1 implies the port is available
   Bit 0 is for Port 32, Bit 1 is for Port 33, ... , Bit 9 is for Port 41 
*/
#define PORTS_AVAILABLE_32_63       (0x00000302U)

/* Definition to specify the ports that are read only ports on the
   microcontroller
   Bit value = 0 implies the port readable/writable
   Bit value = 1 implies the port is read only port
   Bit 0 is for Port 0, Bit 1 is for Port 1, ... , Bit 31 is for Port 31 
*/
#define PORTS_READONLY_00_31        (0x00000000U)

/* Definition to specify the ports that are read only ports on the
   microcontroller
   Bit value = 0 implies the port readable/writable
   Bit value = 1 implies the port is read only port
   Bit 0 is for Port 32, Bit 1 is for Port 33, ... , Bit 9 is for Port 41 
*/
#define PORTS_READONLY_32_63        (0x00000300U)

/* Maximum Port Number(Hex) */
#define PORT_MAX_NUMBER             (41U)

/* Maximum PortPinID */
#define PORT_MAX_PIN_ID             (0x29fU)

/* Max Port Number available */
#define PORT_MAX_NUM                (12U)


#define PORTS_PCSR_00_31        (0x00000000U)

/* Definition to specify the ports that PCSR on the
   microcontroller
   Bit value = 0 implies the port supports PCSR
   Bit value = 1 implies the port does not support PCSR
   Bit 0 is for Port 32, Bit 1 is for Port 33, ... , Bit 9 is for Port 41 
*/
#define PORTS_PCSR_32_63        (0x00000300U)

/* Definitions to specify the pins available in the port 
   Bit value = 0 implies the pin is not available
   Bit value = 1 implies the pin is available
   Bit 0 is for Pin 0, Bit 1 is for Pin 1, ... , Bit 15 is for Pin 15
*/
#define PORT_AVAILABLE_PINS_PORT0  (0x0001U)
#define PORT_AVAILABLE_PINS_PORT1  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT2  (0x01ffU)
#define PORT_AVAILABLE_PINS_PORT3  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT4  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT5  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT6  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT7  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT8  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT9  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT10  (0x0060U)
#define PORT_AVAILABLE_PINS_PORT11  (0x1e4cU)
#define PORT_AVAILABLE_PINS_PORT12  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT13  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT14  (0x005bU)
#define PORT_AVAILABLE_PINS_PORT15  (0x002fU)
#define PORT_AVAILABLE_PINS_PORT16  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT17  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT18  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT19  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT20  (0x7b04U)
#define PORT_AVAILABLE_PINS_PORT21  (0x00c0U)
#define PORT_AVAILABLE_PINS_PORT22  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT23  (0x0002U)
#define PORT_AVAILABLE_PINS_PORT24  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT25  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT26  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT27  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT28  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT29  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT30  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT31  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT32  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT33  (0x07e0U)
#define PORT_AVAILABLE_PINS_PORT34  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT35  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT36  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT37  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT38  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT39  (0x0000U)
#define PORT_AVAILABLE_PINS_PORT40  (0x0fe0U)
#define PORT_AVAILABLE_PINS_PORT41  (0x007fU)
/* Total nubber of port config sets */
#define PORT_CONFIG_COUNT   (1U)
/*******************************************************************************
**                      Global Symbols                                        **
*******************************************************************************/
/* 
  User Defined Symbolic names of all port pins Port_ConfigSet0
*/

/*
                                   Port0                                      
*/

/* Symbolic Name: Port0 Pin0 */
/* To prevent double declaration */
#ifndef  PORT_0_0_GPIO
#define PORT_0_0_GPIO                          ((Port_PinType)(0x000))
#endif

/*
                                   Port2                                      
*/

/* Symbolic Name: Port2 Pin0 */
/* To prevent double declaration */
#ifndef  PORT_2_0_CAN0
#define PORT_2_0_CAN0                          ((Port_PinType)(0x020))
#endif

/* Symbolic Name: Port2 Pin1 */
/* To prevent double declaration */
#ifndef  PORT_2_1_CAN0
#define PORT_2_1_CAN0                          ((Port_PinType)(0x021))
#endif

/* Symbolic Name: Port2 Pin2 */
/* To prevent double declaration */
#ifndef  PORT_2_2_SPI_nSCS
#define PORT_2_2_SPI_nSCS                          ((Port_PinType)(0x022))
#endif

/* Symbolic Name: Port2 Pin3 */
/* To prevent double declaration */
#ifndef  PORT_2_3_TOM0
#define PORT_2_3_TOM0                          ((Port_PinType)(0x023))
#endif

/* Symbolic Name: Port2 Pin4 */
/* To prevent double declaration */
#ifndef  PORT_2_4_NOT_USED
#define PORT_2_4_NOT_USED                          ((Port_PinType)(0x024))
#endif

/* Symbolic Name: Port2 Pin5 */
/* To prevent double declaration */
#ifndef  PORT_2_5_SPI_MISO
#define PORT_2_5_SPI_MISO                          ((Port_PinType)(0x025))
#endif

/* Symbolic Name: Port2 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_2_6_SPI_MOSI
#define PORT_2_6_SPI_MOSI                          ((Port_PinType)(0x026))
#endif

/* Symbolic Name: Port2 Pin7 */
/* To prevent double declaration */
#ifndef  PORT_2_7_SPI_CLK
#define PORT_2_7_SPI_CLK                          ((Port_PinType)(0x027))
#endif

/* Symbolic Name: Port2 Pin8 */
/* To prevent double declaration */
#ifndef  PORT_2_8_NOT_USED
#define PORT_2_8_NOT_USED                          ((Port_PinType)(0x028))
#endif

/*
                                   Port10                                      
*/

/* Symbolic Name: Port10 Pin5 */
/* To prevent double declaration */
#ifndef  PORT_10_5_GPIO
#define PORT_10_5_GPIO                          ((Port_PinType)(0x0a5))
#endif

/* Symbolic Name: Port10 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_10_6_NOT_USED
#define PORT_10_6_NOT_USED                          ((Port_PinType)(0x0a6))
#endif

/*
                                   Port11                                      
*/

/* Symbolic Name: Port11 Pin2 */
/* To prevent double declaration */
#ifndef  PORT_11_2_TOM0
#define PORT_11_2_TOM0                          ((Port_PinType)(0x0b2))
#endif

/* Symbolic Name: Port11 Pin3 */
/* To prevent double declaration */
#ifndef  PORT_11_3_TOM0
#define PORT_11_3_TOM0                          ((Port_PinType)(0x0b3))
#endif

/* Symbolic Name: Port11 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_11_6_NOT_USED
#define PORT_11_6_NOT_USED                          ((Port_PinType)(0x0b6))
#endif

/* Symbolic Name: Port11 Pin9 */
/* To prevent double declaration */
#ifndef  PORT_11_9_TOM0
#define PORT_11_9_TOM0                          ((Port_PinType)(0x0b9))
#endif

/* Symbolic Name: Port11 Pin10 */
/* To prevent double declaration */
#ifndef  PORT_11_10_TOM0
#define PORT_11_10_TOM0                          ((Port_PinType)(0x0ba))
#endif

/* Symbolic Name: Port11 Pin11 */
/* To prevent double declaration */
#ifndef  PORT_11_11_GPIO
#define PORT_11_11_GPIO                          ((Port_PinType)(0x0bb))
#endif

/* Symbolic Name: Port11 Pin12 */
/* To prevent double declaration */
#ifndef  PORT_11_12_NOT_USED
#define PORT_11_12_NOT_USED                          ((Port_PinType)(0x0bc))
#endif

/*
                                   Port14                                      
*/

/* Symbolic Name: Port14 Pin0 */
/* To prevent double declaration */
#ifndef  PORT_14_0_GPIO
#define PORT_14_0_GPIO                          ((Port_PinType)(0x0e0))
#endif

/* Symbolic Name: Port14 Pin1 */
/* To prevent double declaration */
#ifndef  PORT_14_1_GPIO
#define PORT_14_1_GPIO                          ((Port_PinType)(0x0e1))
#endif

/* Symbolic Name: Port14 Pin3 */
/* To prevent double declaration */
#ifndef  PORT_14_3_RESERVED
#define PORT_14_3_RESERVED                          ((Port_PinType)(0x0e3))
#endif

/* Symbolic Name: Port14 Pin4 */
/* To prevent double declaration */
#ifndef  PORT_14_4_GPIO
#define PORT_14_4_GPIO                          ((Port_PinType)(0x0e4))
#endif

/* Symbolic Name: Port14 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_14_6_GPIO
#define PORT_14_6_GPIO                          ((Port_PinType)(0x0e6))
#endif

/*
                                   Port15                                      
*/

/* Symbolic Name: Port15 Pin0 */
/* To prevent double declaration */
#ifndef  PORT_15_0_GPIO
#define PORT_15_0_GPIO                          ((Port_PinType)(0x0f0))
#endif

/* Symbolic Name: Port15 Pin1 */
/* To prevent double declaration */
#ifndef  PORT_15_1_GPIO
#define PORT_15_1_GPIO                          ((Port_PinType)(0x0f1))
#endif

/* Symbolic Name: Port15 Pin2 */
/* To prevent double declaration */
#ifndef  PORT_15_2_GPIO
#define PORT_15_2_GPIO                          ((Port_PinType)(0x0f2))
#endif

/* Symbolic Name: Port15 Pin3 */
/* To prevent double declaration */
#ifndef  PORT_15_3_GPIO
#define PORT_15_3_GPIO                          ((Port_PinType)(0x0f3))
#endif

/* Symbolic Name: Port15 Pin5 */
/* To prevent double declaration */
#ifndef  PORT_15_5_GPIO
#define PORT_15_5_GPIO                          ((Port_PinType)(0x0f5))
#endif

/*
                                   Port20                                      
*/

/* Symbolic Name: Port20 Pin2 */
/* To prevent double declaration */
#ifndef  PORT_20_2_GPIO
#define PORT_20_2_GPIO                          ((Port_PinType)(0x142))
#endif

/* Symbolic Name: Port20 Pin8 */
/* To prevent double declaration */
#ifndef  PORT_20_8_GPIO
#define PORT_20_8_GPIO                          ((Port_PinType)(0x148))
#endif

/* Symbolic Name: Port20 Pin9 */
/* To prevent double declaration */
#ifndef  PORT_20_9_GPIO
#define PORT_20_9_GPIO                          ((Port_PinType)(0x149))
#endif

/* Symbolic Name: Port20 Pin11 */
/* To prevent double declaration */
#ifndef  PORT_20_11_GPIO
#define PORT_20_11_GPIO                          ((Port_PinType)(0x14b))
#endif

/* Symbolic Name: Port20 Pin12 */
/* To prevent double declaration */
#ifndef  PORT_20_12_GPIO
#define PORT_20_12_GPIO                          ((Port_PinType)(0x14c))
#endif

/* Symbolic Name: Port20 Pin13 */
/* To prevent double declaration */
#ifndef  PORT_20_13_TOM1
#define PORT_20_13_TOM1                          ((Port_PinType)(0x14d))
#endif

/* Symbolic Name: Port20 Pin14 */
/* To prevent double declaration */
#ifndef  PORT_20_14_GPIO
#define PORT_20_14_GPIO                          ((Port_PinType)(0x14e))
#endif

/*
                                   Port21                                      
*/

/* Symbolic Name: Port21 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_21_6_TDI
#define PORT_21_6_TDI                          ((Port_PinType)(0x156))
#endif

/* Symbolic Name: Port21 Pin7 */
/* To prevent double declaration */
#ifndef  PORT_21_7_TDO
#define PORT_21_7_TDO                          ((Port_PinType)(0x157))
#endif

/*
                                   Port23                                      
*/

/* Symbolic Name: Port23 Pin1 */
/* To prevent double declaration */
#ifndef  PORT_23_1_NOT_USED
#define PORT_23_1_NOT_USED                          ((Port_PinType)(0x171))
#endif

/*
                                   Port33                                      
*/

/* Symbolic Name: Port33 Pin5 */
/* To prevent double declaration */
#ifndef  PORT_33_5_NOT_USED
#define PORT_33_5_NOT_USED                          ((Port_PinType)(0x215))
#endif

/* Symbolic Name: Port33 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_33_6_NOT_USED
#define PORT_33_6_NOT_USED                          ((Port_PinType)(0x216))
#endif

/* Symbolic Name: Port33 Pin7 */
/* To prevent double declaration */
#ifndef  PORT_33_7_NOT_USED
#define PORT_33_7_NOT_USED                          ((Port_PinType)(0x217))
#endif

/* Symbolic Name: Port33 Pin8 */
/* To prevent double declaration */
#ifndef  PORT_33_8_NOT_USED
#define PORT_33_8_NOT_USED                          ((Port_PinType)(0x218))
#endif

/* Symbolic Name: Port33 Pin9 */
/* To prevent double declaration */
#ifndef  PORT_33_9_GPIO
#define PORT_33_9_GPIO                          ((Port_PinType)(0x219))
#endif

/* Symbolic Name: Port33 Pin10 */
/* To prevent double declaration */
#ifndef  PORT_33_10_GPIO
#define PORT_33_10_GPIO                          ((Port_PinType)(0x21a))
#endif

/*
                                   Port40                                      
*/

/* Symbolic Name: Port40 Pin5 */
/* To prevent double declaration */
#ifndef  PORT_40_5_NOT_USED
#define PORT_40_5_NOT_USED                          ((Port_PinType)(0x285))
#endif

/* Symbolic Name: Port40 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_40_6_NOT_USED
#define PORT_40_6_NOT_USED                          ((Port_PinType)(0x286))
#endif

/* Symbolic Name: Port40 Pin7 */
/* To prevent double declaration */
#ifndef  PORT_40_7_VADC
#define PORT_40_7_VADC                          ((Port_PinType)(0x287))
#endif

/* Symbolic Name: Port40 Pin8 */
/* To prevent double declaration */
#ifndef  PORT_40_8_VADC
#define PORT_40_8_VADC                          ((Port_PinType)(0x288))
#endif

/* Symbolic Name: Port40 Pin9 */
/* To prevent double declaration */
#ifndef  PORT_40_9_VADC
#define PORT_40_9_VADC                          ((Port_PinType)(0x289))
#endif

/* Symbolic Name: Port40 Pin10 */
/* To prevent double declaration */
#ifndef  PORT_40_10_VADC
#define PORT_40_10_VADC                          ((Port_PinType)(0x28a))
#endif

/* Symbolic Name: Port40 Pin11 */
/* To prevent double declaration */
#ifndef  PORT_40_11_NOT_USED
#define PORT_40_11_NOT_USED                          ((Port_PinType)(0x28b))
#endif

/*
                                   Port41                                      
*/

/* Symbolic Name: Port41 Pin0 */
/* To prevent double declaration */
#ifndef  PORT_41_0_NOT_USED
#define PORT_41_0_NOT_USED                          ((Port_PinType)(0x290))
#endif

/* Symbolic Name: Port41 Pin1 */
/* To prevent double declaration */
#ifndef  PORT_41_1_NOT_USED
#define PORT_41_1_NOT_USED                          ((Port_PinType)(0x291))
#endif

/* Symbolic Name: Port41 Pin2 */
/* To prevent double declaration */
#ifndef  PORT_41_2_VADC
#define PORT_41_2_VADC                          ((Port_PinType)(0x292))
#endif

/* Symbolic Name: Port41 Pin3 */
/* To prevent double declaration */
#ifndef  PORT_41_3_NOT_USED
#define PORT_41_3_NOT_USED                          ((Port_PinType)(0x293))
#endif

/* Symbolic Name: Port41 Pin4 */
/* To prevent double declaration */
#ifndef  PORT_41_4_VADC
#define PORT_41_4_VADC                          ((Port_PinType)(0x294))
#endif

/* Symbolic Name: Port41 Pin5 */
/* To prevent double declaration */
#ifndef  PORT_41_5_NOT_USED
#define PORT_41_5_NOT_USED                          ((Port_PinType)(0x295))
#endif

/* Symbolic Name: Port41 Pin6 */
/* To prevent double declaration */
#ifndef  PORT_41_6_VADC
#define PORT_41_6_VADC                          ((Port_PinType)(0x296))
#endif




/*******************************************************************************
**                      Global Type Definitions                               **
*******************************************************************************/

/*******************************************************************************
**                      Global Constant Declarations                          **
*******************************************************************************/

/*******************************************************************************
**                      Global Variable Declarations                          **
*******************************************************************************/

/*******************************************************************************
**                      Global Function Declarations                          **
*******************************************************************************/

/*******************************************************************************
**                      Global Inline Function Definitions                    **
*******************************************************************************/

#endif /* PORT_CFG_H */

