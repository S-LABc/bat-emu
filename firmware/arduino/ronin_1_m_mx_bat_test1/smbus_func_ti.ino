// DESIGN_CAPACITY_TI_REG
void designCapacitySMBusTI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0x2C, 0x06, 0x5A}; // Capacity 1580
  SMBusTI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0xFE, 0x10, 0xA8}; // Capacity 4350
  SMBusTI.write(packet, 3);
  #endif
}

// FULL_CHARGE_CAPACITY_TI_REG
void fullChargeCapacitySMBusTI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0x6F, 0x06, 0x8E}; // Capacity 1647
  SMBusTI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0x74, 0x10, 0x2C}; // Capacity 4212
  SMBusTI.write(packet, 3);
  #endif
}

// CYCLE_COUNT_TI_REG
void cycleCountSMBusTI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0x00, 0x00, 0xC8}; // Cycle 0
  SMBusTI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0x19, 0x00, 0x22}; // Cycle 25
  SMBusTI.write(packet, 3);
  #endif
}

// SERIAL_NUMBER_TI_REG
void serialNumberSMBusTI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0xBC, 0x05, 0xEA}; // SN 1468
  SMBusTI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0x89, 0x03, 0x40}; // SN 905
  SMBusTI.write(packet, 3);
  #endif
}

// REMAINING_CAPACITY_TI_REG
void remainingCapacitySMBusTI() {
  #ifdef USE_BAT_MODEL_423496_1580MAH
  static uint8_t packet[3] = {0x49, 0x03, 0xF0}; // Capacity 841
  SMBusTI.write(packet, 3);
  #endif

  #ifdef USE_BAT_MODEL_844297_4350MAH
  static uint8_t packet[3] = {0xC3, 0x08, 0xF5}; // Capacity 2243
  SMBusTI.write(packet, 3);
  #endif
}

// CURRENT_TI_REG
void currentSMBusTI() {
  SMBusTI.write(0xB8);
  SMBusTI.write(0xFF);
  SMBusTI.write(0x50);
}

// TEMPERATURE_TI_REG
// 2962 (296.2 − 273.15) = 23.05 C
void temperatureSMBusTI() {
  SMBusTI.write(0x92);
  SMBusTI.write(0x0B);
  SMBusTI.write(0x87);
}

// CELL_VOLTAGE_1_TI_REG
void cellVoltage1SMBusTI() {
  SMBusTI.write(0x23);
  SMBusTI.write(0x0F);
  SMBusTI.write(0x0A);
}

// CELL_VOLTAGE_2_TI_REG
void cellVoltage2SMBusTI() {
  SMBusTI.write(0x23);
  SMBusTI.write(0x0F);
  SMBusTI.write(0x0C);
}

// CELL_VOLTAGE_3_TI_REG
void cellVoltage3SMBusTI() {
  SMBusTI.write(0x27);
  SMBusTI.write(0x0F);
  SMBusTI.write(0x72);
}

// CELL_VOLTAGE_4_TI_REG
void cellVoltage4SMBusTI() {
  SMBusTI.write(0x26);
  SMBusTI.write(0x0F);
  SMBusTI.write(0x71);
}

// AVERAGE_CURRENT_TI_REG
void averageCurrentSMBusTI() {
  SMBusTI.write(0x12);
  SMBusTI.write(0xFF);
  SMBusTI.write(0xC9);
}
