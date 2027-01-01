void receiveEventTI(int howMany) {
  if (howMany > 0) {
    requested_register_ti = SMBusTI.read();

    #ifdef DEBUG_ENABLE
    Serial.print("TI:  0x");
    if (requested_register_ti < 0x10) Serial.print("0");
    Serial.print(requested_register_ti, HEX);
    #endif

    if (howMany > 1) {
      #ifdef DEBUG_ENABLE
      Serial.print(" ");
      #endif

      while (SMBusTI.available()) {
        #ifdef DEBUG_ENABLE
        Serial.print(SMBusTI.read(), HEX);
        Serial.print(" ");
        #endif
      }

      #ifdef DEBUG_ENABLE
      Serial.println();
      #endif
    }
  }

  SMBusTI.flush();
}

void requestEventTI() {
  switch (requested_register_ti) {
    case DESIGN_CAPACITY_TI_REG:
      designCapacitySMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" DESIGN_CAPACITY");
      #endif
      break;
    case FULL_CHARGE_CAPACITY_TI_REG:
      fullChargeCapacitySMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" FULL_CHARGE_CAPACITY");
      #endif
      break;
    case CYCLE_COUNT_TI_REG:
      cycleCountSMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" CYCLE_COUNT");
      #endif
      break;
    case SERIAL_NUMBER_TI_REG:
      serialNumberSMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" SERIAL_NUMBER");
      #endif
      break;
     case REMAINING_CAPACITY_TI_REG:
      remainingCapacitySMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" REMAINING_CAPACITY");
      #endif
      break;
    case CURRENT_TI_REG:
      currentSMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" CURRENT");
      #endif
      break;
    case TEMPERATURE_TI_REG:
      temperatureSMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" TEMPERATURE");
      #endif
      break;
    case CELL_VOLTAGE_1_TI_REG:
      cellVoltage1SMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" CELL_VOLTAGE_1");
      #endif
      break;
    case CELL_VOLTAGE_2_TI_REG:
      cellVoltage2SMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" CELL_VOLTAGE_2");
      #endif
      break;
    case CELL_VOLTAGE_3_TI_REG:
      cellVoltage3SMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" CELL_VOLTAGE_3");
      #endif
      break;
    case CELL_VOLTAGE_4_TI_REG:
      cellVoltage4SMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" CELL_VOLTAGE_4");
      #endif
      break;
    case AVERAGE_CURRENT_TI_REG:
      averageCurrentSMBusTI();
      #ifdef DEBUG_ENABLE
      Serial.println(" AVERAGE_CURRENT");
      #endif
      break;
  }

  requested_register_ti = 0;
  SMBusTI.flush();
}
