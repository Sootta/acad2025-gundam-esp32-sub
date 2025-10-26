#include <Arduino.h>
#include <CAN.h>

const unsigned long SERIAL_BAUD = 115200;

const int CAN_RX_PIN = 26;
const int CAN_TX_PIN = 27;

void setup() {
  Serial.begin(SERIAL_BAUD);
  CAN.setPins(CAN_RX_PIN, CAN_TX_PIN);
  // start the CAN bus at 250 kbps
  if (!CAN.begin(500E3)) {
    while (1);
  }
}

void loop() {

}