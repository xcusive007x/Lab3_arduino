#include <Arduino.h>

const int analogPin = A0;

void setup( ) {
  Serial.begin(115200);
  delay(1000);
  Serial.println("Starting VR Analog Read...");
}

void loop( ) {
  int vrValue = analogRead(analogPin);
  float Voltage = (vrValue * 3.3) / 1023.0;
  int percentage = map(vrValue, 0, 1023, 0, 100);

  Serial.print("Raw Value: ");
  Serial.print(vrValue);
  Serial.print(" (");
  Serial.print(percentage);
  Serial.print("%)");
  Serial.print("  ,  ");
  Serial.print("Volatge: ");
  Serial.print(Voltage);
  Serial.println("V");

  delay(500);
}