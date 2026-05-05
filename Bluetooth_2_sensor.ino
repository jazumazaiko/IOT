#include <BluetoothSerial.h>

const int ledPin = 2;
BluetoothSerial serialBt;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);
  Serial.begin(11500);
  serailBt.begin("Bluetooth Esp32");
  Serial.println("Bluetooth is ready to connect");
  Serial.println("")
}

void loop() {
  // put your main code here, to run repeatedly:

}
