#include <Adafruit_LTR390.h>

Adafruit_LTR390 sensor;

void setup() {
  Serial.begin(9600);
  Serial.println("Test run:");

  if (!sensor.begin()) {
    Serial.println("Sensor not found!");
    while (1);
  }

  sensor.setMode(LTR390_MODE_UVS);

  if (sensor.getMode() == LTR390_MODE_ALS) {
    Serial.println("In ALS Mode:");
  }
  else {
    Serial.println("In UVS Mode:");
  }

  sensor.setGain(LTR390_GAIN_3);

  Serial.println("Gain Value:");

  switch (sensor.getGain()) {
    case LTR390_GAIN_1:
      Serial.println(1);
      break;
    case LTR390_GAIN_3:
      Serial.println(3);
      break;
    case LTR390_GAIN_6:
      Serial.println(6);
      break;
    case LTR390_GAIN_9:
      Serial.println(9);
      break;
    case LTR390_GAIN_18:
      Serial.println(18);
      break;
  }

  sensor.setResolution(LTR390_RESOLUTION_16BIT);

  Serial.println("Resolution Value:");

  switch (sensor.getResolution()) {
    case LTR390_RESOLUTION_13BIT:
      Serial.println(13);
      break;
    case LTR390_RESOLUTION_16BIT:
      Serial.println(16);
      break;
    case LTR390_RESOLUTION_17BIT:
      Serial.println(17);
      break;
    case LTR390_RESOLUTION_18BIT:
      Serial.println(18);
      break;
    case LTR390_RESOLUTION_19BIT:
      Serial.println(19);
      break;
    case LTR390_RESOLUTION_20BIT:
      Serial.println(20);
      break;
  }
}

void loop() {
  if (sensor.newDataAvailable()) {
    Serial.print("UV Data: ");
    Serial.println(sensor.readUVS());
  }

  delay(100);
}

//Copied from previous lapse session :)