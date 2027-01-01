void receiveEventDJI(int howMany) {
  if (howMany > 0) {
    requested_register_dji = SMBusDJI.read();

    #ifdef DEBUG_ENABLE
    Serial.print("DJI: 0x");
    if (requested_register_dji < 0x10) Serial.print("0");
    Serial.print(requested_register_dji, HEX);
    #endif

    if (howMany > 1) {
      #ifdef DEBUG_ENABLE
      Serial.print(" ");
      #endif

      while (SMBusDJI.available()) {
        #ifdef DEBUG_ENABLE
        Serial.print(SMBusDJI.read(), HEX);
        Serial.print(" ");
        #endif
      }

      #ifdef DEBUG_ENABLE
      Serial.println();
      #endif
    }
  }

  SMBusDJI.flush();
}

void requestEventDJI() {
  switch (requested_register_dji) {
    case DEVICE_ID_DJI_REG:
      #ifdef DEVICE_ID_DUMMY_ENABLE
      dummyDeviceIDSMBusDJI();
      #ifdef DEBUG_ENABLE
      Serial.println(" DUMMY_DEVICE_ID");
      #endif
      #else
      deviceIDSMBusDJI();
      #ifdef DEBUG_ENABLE
      Serial.println(" DEVICE_ID");
      #endif
      #endif
      break;
    case MANUFACTURER_INFO_DJI_REG:
      manufacturerInfoSMBusDJI();
      #ifdef DEBUG_ENABLE
      Serial.println(" MANUFACTURER_INFO");
      #endif
      break;
    case BARCODE_DJI_REG:
      barcodeSMBusDJI();
      #ifdef DEBUG_ENABLE
      Serial.println(" BARCODE");
      #endif
      break;
    case VOLTAGE_DJI_REG:
      voltageSMBusDJI();
      #ifdef DEBUG_ENABLE
      Serial.println(" VOLTAGE");
      #endif
      break;
    case AUTHENTIFICATION_DJI_REG:
      authentificationDummySMBusDJI();
      #ifdef DEBUG_ENABLE
      Serial.println(" AUTHENTIFICATION");
      #endif
      break;
  }

  requested_register_dji = 0;
  SMBusDJI.flush();
}
