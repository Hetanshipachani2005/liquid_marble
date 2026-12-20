#include <Wire.h>
#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C  name(0x27, 16, 2);

void setup() {
  // put your setup code here, to run once:

  name.init();
  name.backlight();
  name.setCursor(4, 0);
  name.print("Hello, Tan");

  Wire.begin();
  Serial.begin(9600);
  int count=0;
  for (int i = 8; i <= 119; i++){
  Wire.beginTransmission(i);           
    int knock = Wire.endTransmission();  

    if (knock == 0) {                   
      Serial.print("Found device at 0x");
      if (i < 16) {
        Serial.print("0");             
      }
      Serial.println(i, HEX);
      count++;
    }

    
  }

  if (count == 0) {
    Serial.println("No devices found");
  }
}

void loop() {
}
