#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

#define DHT_PIN D4
#define DHT_TYPE DHT11

#define WATER_PIN A0
#define VIBRATION_PIN D5

DHT dht(DHT_PIN, DHT_TYPE);

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration threshold
const int WATER_LIMIT = 400;

// Change to false if your SW-420
// module outputs LOW when vibration is detected.
const bool VIBRATION_ACTIVE_HIGH = true;

void setup() {
  Serial.begin(115200);

  dht.begin();
  pinMode(VIBRATION_PIN, INPUT);

  kiwisiot.begin();

  Serial.println("Ship-to-Shore Monitoring Started");
}

void loop() {
  kiwisiot.run();

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  int waterLevel = analogRead(WATER_PIN);
  int vibrationValue = digitalRead(VIBRATION_PIN);

  bool vibrationDetected;

  if (VIBRATION_ACTIVE_HIGH) {
    vibrationDetected = (vibrationValue == HIGH);
  } else {
    vibrationDetected = (vibrationValue == LOW);
  }

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("DHT sensor reading failed!");
    delay(2000);
    return;
  }

  bool waterAlert = (waterLevel > WATER_LIMIT);

  String vibrationStatus =
      vibrationDetected ? "VIBRATION DETECTED" : "NO VIBRATION";

  String shipStatus = "SHIP STATUS NORMAL";

  if (waterAlert || vibrationDetected) {
    shipStatus = "SHIP MONITORING ALERT";
  }

  // Send data to KiwisIoT
  kiwisiot.send("0", String(temperature));
  kiwisiot.send("1", String(humidity));
  kiwisiot.send("2", String(waterLevel));
  kiwisiot.send("3", vibrationStatus);
  kiwisiot.send("4", shipStatus);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Water Sensor Reading: ");
  Serial.println(waterLevel);

  Serial.print("Water Alert: ");
  Serial.println(waterAlert ? "DETECTED" : "NORMAL");

  Serial.print("Vibration Status: ");
  Serial.println(vibrationStatus);

  Serial.print("Ship Monitoring Status: ");
  Serial.println(shipStatus);

  Serial.println("----------------------------");

  delay(2000);
}