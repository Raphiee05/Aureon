
#include <Wire.h>

void setup() {
  Serial.begin(9600);
  Wire.begin(6, 7);
  delay(2000);
}

void loop() {
  Serial.println("Scanning...");

  int devices = 0;

  for (int address = 1; address < 127; address++) {
    Wire.beginTransmission(address);

    if (Wire.endTransmission() == 0) {
      Serial.print("Device found at 0x");
      Serial.println(address, HEX);
      devices++;
    }
  }

  if (devices == 0) {
    Serial.println("No I2C devices found!");
  }

  delay(3000);
}

