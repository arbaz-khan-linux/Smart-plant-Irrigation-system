/*
 * Project: Smart Plant Irrigation System
 * Author: Arbaz Khan
 * Components: ESP8266, Soil Moisture Sensor, Relay, DHT11
 */

#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_DEVICE_NAME "SmartIrrigation"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
#include <DHT.h>

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

#define SOIL_PIN A0
#define RELAY_PIN D1
#define DHTPIN D2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);
BlynkTimer timer;

void checkSensors() {
  int soilValue = analogRead(SOIL_PIN);
  int moisturePercent = map(soilValue, 1023, 0, 0, 100);
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  Blynk.virtualWrite(V1, moisturePercent);
  Blynk.virtualWrite(V2, t);
  Blynk.virtualWrite(V3, h);

  // Automatic Pump Control
  if (moisturePercent < 30) {
    digitalWrite(RELAY_PIN, LOW); // Pump ON
    Blynk.logEvent("low_moisture", "Watering the plant...");
  } else {
    digitalWrite(RELAY_PIN, HIGH); // Pump OFF
  }
}

void setup() {
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH); // Initially OFF
  Serial.begin(9600);
  Blynk.begin(auth, ssid, pass);
  dht.begin();
  timer.setInterval(2000L, checkSensors);
}

void loop() {
  Blynk.run();
  timer.run();
}