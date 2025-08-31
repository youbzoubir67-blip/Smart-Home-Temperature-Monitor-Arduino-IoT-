// Smart Home Temperature Monitor
// Board: Arduino Uno/Nano
// Requires: Adafruit Unified Sensor + DHT sensor library
#include <DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT11 // change to DHT22 if needed
DHT dht(DHTPIN, DHTTYPE);

// Uncomment to add simple threshold action (e.g., LED on D13)
const int LED_PIN = 13;
const float TEMP_ALERT = 30.0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
  dht.begin();
  delay(1000);
  Serial.println("{"status":"ready"}");
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature(); // Celsius

  if (isnan(h) || isnan(t)) {
    Serial.println("{"error":"sensor_read_failed"}");
    delay(1000);
    return;
  }

  // Simple alert on LED
  digitalWrite(LED_PIN, t >= TEMP_ALERT ? HIGH : LOW);

  // Emit compact JSON line (good for serial readers)
  Serial.print("{"temp_c":");
  Serial.print(t, 1);
  Serial.print(","hum":");
  Serial.print(h, 1);
  Serial.print(","ts":");
  Serial.print(millis());
  Serial.println("}");

  delay(1000);
}
