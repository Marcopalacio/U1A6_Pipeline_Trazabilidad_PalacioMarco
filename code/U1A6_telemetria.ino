#include <Arduino.h>
// U1A6 - Telemetría sensores IR
// Arduino Uno

void setup() {
  Serial.begin(9600);
}

void loop() {
  int s1 = analogRead(A0);
  int s2 = analogRead(A1);

  unsigned long tiempo = millis();

  // Formato CSV: millis,s1,s2
  Serial.print(tiempo);
  Serial.print(",");
  Serial.print(s1);
  Serial.print(",");
  Serial.println(s2);

  delay(200);  // 5 Hz
}