#include <Arduino.h>
int pH_Value;
float Voltage;
void setup()
{
  Serial.begin(9600);
}
void loop()
{
  pH_Value = analogRead(A0);
  Voltage = pH_Value * (5 / 1023.0)-0.1;
  Serial.println(Voltage);
  delay(500);
}