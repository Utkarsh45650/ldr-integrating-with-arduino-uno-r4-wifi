#include <Arduino.h>
int ldrPin=A0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ldrPin, INPUT);
  analogRead(ldrPin);
}

void loop() {
  // put your main code here, to run repeatedly:
  int ldrValue=analogRead(ldrPin);
  int lightPercent=map(ldrValue, 0, 1023, 0, 100);
  Serial.print("LDR Value: ");
  Serial.print(ldrValue);
  Serial.print(" Light Percent: ");
  Serial.println(lightPercent);
  delay(300);
}
