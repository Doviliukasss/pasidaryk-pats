#include <Arduino.h>

String name = "";

void setup() {
Serial.begin(9600);
Serial.println("irasykite varda");
}

void loop() {
  if (Serial.available()>0){
    name = Serial.readStringUntil('\n');
    name.trim();
    Serial.print(name);
    Serial.println(",hello");
    Serial.println("irasykite kita varda");
  }
  // put your main code here, to run repeatedly:
}
