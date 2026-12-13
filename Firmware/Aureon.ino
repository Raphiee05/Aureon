#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_LTR390.h>

#define ScreenWidth 128
#define ScreenHeight 64

Adafruit_SSD1306 display(ScreenWidth, ScreenHeight, &Wire, -1);

float UVI;
Adafruit_LTR390 sensor;

void setup() {
  // put your setup code here, to run once:
  Wire.begin(6, 7);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.setCursor(0, 0);
  display.print("AUREON");

  display.drawLine(0,10,128,10,WHITE);
  display.setCursor(0,15);
  display.print("UV INDEX:");

  display.setTextSize(1);
  display.setCursor(80,30);
  display.print("STATUS:");

  display.setCursor(83,40);
  display.print("xxxxx");

  for (int i = 0; i < 11; i++){
  display.drawRect(i*12,56,8,8,WHITE);
  }

  display.display();

  Serial.begin(9600);
  Serial.println("AUREON");

  if (!sensor.begin()) {
    Serial.println("Sensor not found!");
    while (1);
  }

  sensor.setMode(LTR390_MODE_UVS);
  sensor.setGain(LTR390_GAIN_18);
  sensor.setResolution(LTR390_RESOLUTION_20BIT);
  
} 

void loop() {
  if (sensor.newDataAvailable()) {
    UVI = sensor.readUVS() / 2300.0;
    Serial.print("UV INDEX:");
    Serial.print(UVI);
  }

  display.fillRect(0, 30, 75, 24, BLACK);
  display.setCursor(0,30);
  display.setTextSize(3);
  display.print(UVI,1);

  for (int j = 0; j < 11; j++){
    if (j < int(UVI)){
      display.fillRect(j*12,56,8,8,WHITE);
    }
    else{
      display.fillRect(j*12,56,8,8,BLACK);
      display.drawRect(j*12,56,8,8,WHITE);
    }
  }

  display.setTextSize(1);
  display.fillRect(72,40,60,7,BLACK);
  
  if (UVI < 3){
    display.setCursor(89,40);
    display.print("LOW");
  }
  else if (UVI < 6){
    display.setCursor(76,40);
    display.print("MODERATE");
  }
  else if (UVI < 8){
    display.setCursor(87,40);
    display.print("HIGH");
  }
  else if (UVI < 11){
    display.setCursor(72,40);
    display.setTextSize(1);
    display.print("VERY HIGH");
  }
  else{
    display.setCursor(78,40);
    display.print("EXTREME");
  }
  display.display();

  delay(100);
}