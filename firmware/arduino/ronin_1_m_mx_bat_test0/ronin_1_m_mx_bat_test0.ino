/*
 * ronin_1_m_mx_bat_test0
 * 
 * STM32F103C8(C6/CB)T6 (BluePill)
 * 
 * Copyright (C) 2026. Sklyar Roman https://github.com/S-LABc/bat-emu
 */

#include <Wire.h>

#define SLAVE_DJI_MCU_ADDR 0x40 // DJI MCU MSP430 (423496 1580mAh and 844297 4350mAh)

static constexpr uint8_t I2C_DJI_SDA = PB7;
static constexpr uint8_t I2C_DJI_SCL = PB6;

TwoWire SMBusDJI(I2C_DJI_SDA, I2C_DJI_SCL);

uint8_t requested_register = 0;
static constexpr uint8_t BAT_CMD = 0xC0;
uint8_t HACK_ANS[3] = {0x00, 0x00, 0x00};

void setup() {
  Serial.begin(115200);

  SMBusDJI.begin(SLAVE_DJI_MCU_ADDR);
  SMBusDJI.onReceive(receiveEvent);
  SMBusDJI.onRequest(requestEvent);

  delay(1000);
  Serial.println("Battery Test 0");
}

void loop() {}

void receiveEvent(int howMany) {
  if (howMany > 0) {
    requested_register = SMBusDJI.read();
    Serial.print("Received from gimbal: 0x");
    Serial.println(requested_register, HEX);
  }

  SMBusDJI.flush();
}

void requestEvent() {
  if (requested_register == BAT_CMD) {
    SMBusDJI.write(HACK_ANS, sizeof(HACK_ANS));
    printSendedDataGimbal(HACK_ANS, sizeof(HACK_ANS));
  }
  
  requested_register = 0;
  SMBusDJI.flush();
}

void printSendedDataGimbal(uint8_t *data, uint8_t length) {
  Serial.print("Send to gimbal: ");
  for (uint8_t i = 0; i < length; ++i) {
    Serial.print("0x");
    if (data[i] < 0x10) Serial.print("0");

    Serial.print(data[i], HEX);
    if ((length - i) > 1) {
      Serial.print(", ");
    }
    else {
      Serial.println();
    }
  }
}
