/*
 * vl53l0x.h
 *
 *  Created on: Oct 9, 2024
 *      Author: mdundas
 */

#ifndef INC_VL53L0X_H_
#define INC_VL53L0X_H_

#include "vl53l0x_api.h"

extern uint8_t Message[64];
extern uint8_t MessageLen;

extern VL53L0X_RangingMeasurementData_t RangingData;
extern VL53L0X_Dev_t  vl53l0x_c; // center module
extern VL53L0X_DEV    Dev;

extern VL53L0X_Version_t pVersion;
extern VL53L0X_DeviceInfo_t pVL53L0X_DeviceInfo;


//
// VL53L0X initialization stuff
//
extern uint32_t refSpadCount;
extern uint8_t isApertureSpads;
extern uint8_t VhvSettings;
extern uint8_t PhaseCal;

void vl5310x_init();



#endif /* INC_VL53L0X_H_ */
