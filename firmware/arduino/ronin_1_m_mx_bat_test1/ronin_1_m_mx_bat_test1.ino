/*
 * ronin_1_m_mx_bat_test1
 * 
 * STM32F103C8(C6/CB)T6 (BluePill)
 * 
 * Copyright (C) 2026. Sklyar Roman https://github.com/S-LABc/bat-emu
 */

#include <Wire.h>
#include "bat_regs.h"

#define DEBUG_ENABLE
#define DEVICE_ID_DUMMY_ENABLE
//#define USE_BAT_MODEL_423496_1580MAH // 14.4V
//#define USE_BAT_MODEL_824380_3400MAH // 14.8V
#define USE_BAT_MODEL_844297_4350MAH // 15.2V

#define SMBUS_TI_SMBD PB7
#define SMBUS_TI_SMBC PB6
TwoWire SMBusTI(SMBUS_TI_SMBD, SMBUS_TI_SMBC);

#define SMBUS_DJI_SMBD PB11
#define SMBUS_DJI_SMBC PB10
TwoWire SMBusDJI(SMBUS_DJI_SMBD, SMBUS_DJI_SMBC);

uint8_t requested_register_ti = 0;
uint8_t requested_register_dji = 0;

void setup() {
  Serial.begin(115200);
  setupSMBusTI();
  setupSMBusDJI();
  delay(100);
}

void loop() {}
