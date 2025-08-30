/*
 * Port_Cfg.h
 *
 *  Created on: Apr 11, 2024
 *      Author: Heba Maher
 */

#ifndef PORT_CFG_H_
#define PORT_CFG_H_

/*
 * Module Version 1.0.0
 */
#define PORT_CFG_SW_MAJOR_VERSION              (1U)
#define PORT_CFG_SW_MINOR_VERSION              (0U)
#define PORT_CFG_SW_PATCH_VERSION              (0U)

/*
 * AUTOSAR Version 4.0.3
 */
#define PORT_CFG_AR_RELEASE_MAJOR_VERSION     (4U)
#define PORT_CFG_AR_RELEASE_MINOR_VERSION     (0U)
#define PORT_CFG_AR_RELEASE_PATCH_VERSION     (3U)

/* Pre-compile option for Development Error Detect */
#define PORT_DEV_ERROR_DETECT               (STD_ON)

/* Pre-compile option for Version Info API */
#define PORT_VERSION_INFO_API               (STD_ON)

/* Pre-compile option for presence of Port_SetPinDirection API */
#define PORT_SET_PIN_DIRECTION_API          (STD_ON)

/* Pre-compile option for presence of Port_SetPinMode API */
#define PORT_SET_PIN_MODE_API               (STD_ON)

/* Number of PINS */
#define PORT_CONFIGURED_CHANNELS                (39U) /*All pins except JTAG pins*/

/* Port Configured Port ID's  */
#define PORT_PortA                  (Port_PortType)0
#define PORT_PortB                  (Port_PortType)1
#define PORT_PortC                  (Port_PortType)2
#define PORT_PortD                  (Port_PortType)3
#define PORT_PortE                  (Port_PortType)4
#define PORT_PortF                  (Port_PortType)5

/* Port Configured Channel ID's */
#define PORT_Pin0                   (Port_PinType)0
#define PORT_Pin1                   (Port_PinType)1
#define PORT_Pin2                   (Port_PinType)2
#define PORT_Pin3                   (Port_PinType)3
#define PORT_Pin4                   (Port_PinType)4
#define PORT_Pin5                   (Port_PinType)5
#define PORT_Pin6                   (Port_PinType)6
#define PORT_Pin7                   (Port_PinType)7

#endif /* PORT_CFG_H_ */
