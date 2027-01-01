#include "bat_regs.h"

// DEVICE_ID_DJI_REG DUMMY
// Service mode???
void dummyDeviceIDSMBusDJI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0x00, 0x00, 0x00};
  SMBusDJI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0x00, 0x00, 0x00};
  SMBusDJI.write(packet, 3);
  #endif
}

// DEVICE_ID_DJI_REG
void deviceIDSMBusDJI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0x61, 0x61, 0x9D};
  SMBusDJI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0x61, 0x61, 0x9D};
  SMBusDJI.write(packet, 3);
  #endif
}

// MANUFACTURER_INFO_DJI_REG
void manufacturerInfoSMBusDJI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[12] = {0x0A, 0x0A, 0x00, 0x04, 0x03, 0x0F, 0x00, 0x00, 0x01, 0x01, 0x00, 0x61};
  SMBusDJI.write(packet, 12);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[12] = {0x0A, 0x0C, 0x00, 0x04, 0x03, 0x15, 0x00, 0x00, 0x01, 0x01, 0x00, 0x95};
  SMBusDJI.write(packet, 12);
  #endif
}

// BARCODE_DJI_REG
// Decode RONIN_DJIBATnullnullnullnull. Bad PEC???
void barcodeSMBusDJI() {
  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[17] = {0x10, 0x52, 0x4F, 0x4E, 0x49, 0x4E, 0x5F, 0x44, 0x4A, 0x49, 0x42, 0x41, 0x54, 0x00, 0x00, 0x00, 0x00};
  SMBusDJI.write(packet, 17);
  #endif
}

// VOLTAGE_DJI_REG
// 0x3BFD = 15357 mV
void voltageSMBusDJI() {
  SMBusDJI.write(0xFD);
  SMBusDJI.write(0x3B);
  SMBusDJI.write(0xE3);
}

// AUTHENTIFICATION_DJI_REG
// HMAC SHA-1
void authentificationDummySMBusDJI() {
  SMBusDJI.write(0x14); // Payload Size 0d20
  SMBusDJI.write(0xBE);
  SMBusDJI.write(0x8F);
  SMBusDJI.write(0xA4);
  SMBusDJI.write(0xEC);
  SMBusDJI.write(0x28);
  SMBusDJI.write(0xA4);
  SMBusDJI.write(0x29);
  SMBusDJI.write(0xBB);
  SMBusDJI.write(0xA3);
  SMBusDJI.write(0xD2);
  SMBusDJI.write(0xD2);
  SMBusDJI.write(0x75);
  SMBusDJI.write(0x7B);
  SMBusDJI.write(0x84);
  SMBusDJI.write(0xD0);
  SMBusDJI.write(0x5B);
  SMBusDJI.write(0xB3);
  SMBusDJI.write(0x90);
  SMBusDJI.write(0xBB);
  SMBusDJI.write(0x46);
  SMBusDJI.write(0x1D); // PEC
}
