#pragma once

/* TI IC SMBus Registers bq30z55 */
const uint8_t TEMPERATURE_TI_REG = 0x08;
const uint8_t VOLTAGE_TI_REG = 0x09;
const uint8_t CURRENT_TI_REG = 0x0A;
const uint8_t AVERAGE_CURRENT_TI_REG = 0x0B;
const uint8_t RELATIVE_STATE_OF_CHARGE_TI_REG = 0x0D;
const uint8_t REMAINING_CAPACITY_TI_REG = 0x0F;
const uint8_t FULL_CHARGE_CAPACITY_TI_REG = 0x10;
const uint8_t STATUS_TI_REG = 0x16;
const uint8_t CYCLE_COUNT_TI_REG = 0x17;
const uint8_t DESIGN_CAPACITY_TI_REG = 0x18;
const uint8_t MANUFACTURER_DATE_TI_REG = 0x1B;
const uint8_t SERIAL_NUMBER_TI_REG = 0x1C;
const uint8_t MANUFACTURER_DATA_TI_REG = 0x23;
const uint8_t AUTHENTIFICATION_TI_REG = 0x2F;
const uint8_t CELL_VOLTAGE_1_TI_REG = 0x3F;
const uint8_t CELL_VOLTAGE_2_TI_REG = 0x3E;
const uint8_t CELL_VOLTAGE_3_TI_REG = 0x3D;
const uint8_t CELL_VOLTAGE_4_TI_REG = 0x3C;

/* DJI IC SMBus Registers MSP430*/
const uint8_t DEVICE_ID_DJI_REG = 0xC0;
const uint8_t MANUFACTURER_INFO_DJI_REG = 0x25;
const uint8_t BARCODE_DJI_REG = 0xC5;
const uint8_t AUTHENTIFICATION_DJI_REG = 0x2F;
const uint8_t VOLTAGE_DJI_REG = 0xE2;
