#define SLAVE_ADDR_TI 0x0B // TI Gas Gauge BQ30Z55
#define SLAVE_ADDR_DJI 0x40 // DJI MCU MSP430

void setupSMBusTI() {
  SMBusTI.begin(SLAVE_ADDR_TI);
  SMBusTI.onReceive(receiveEventTI);
  SMBusTI.onRequest(requestEventTI);
}

void setupSMBusDJI() {
  SMBusDJI.begin(SLAVE_ADDR_DJI);
  SMBusDJI.onReceive(receiveEventDJI);
  SMBusDJI.onRequest(requestEventDJI);
}
