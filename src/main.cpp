#include <Arduino.h>
#include "EEPROM.h"
#include <Wire.h>
#include "DS3231.h"

DS3231 Rtc;


void setup(){
  Wire.begin();
  Serial.begin(115200);

}

void loop(){

}
