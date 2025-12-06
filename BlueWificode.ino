#include <WiFi.h>
#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);

  // Start Wi-Fi Access Point
  const char* ap_ssid = "ESP32_Classroom";
  const char* ap_pass = "12345678";   // must be >= 8 characters
  WiFi.softAP(ap_ssid, ap_pass);
  
  Serial.print("WiFi AP started. SSID: ");
  Serial.println(ap_ssid);
  Serial.print("IP address: ");
  Serial.println(WiFi.softAPIP());

  // Start Bluetooth Classic
  if (!SerialBT.begin("ESP32_BT")) { 
    Serial.println("Bluetooth start failed");
  } else {
    Serial.println("Bluetooth started");
  }
}

void loop() {
  // Optional: simple Bluetooth echo
  if (SerialBT.available()) {
    char c = SerialBT.read();
    Serial.print("BT Received: ");
    Serial.println(c);
  }
}
