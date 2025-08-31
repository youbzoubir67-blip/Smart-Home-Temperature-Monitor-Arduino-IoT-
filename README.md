# Smart Home Temperature Monitor (Arduino + DHT11)

An Arduino-based temperature & humidity monitor using the **DHT11** sensor.
Prints readings over Serial every second and exposes a simple serial protocol
so you can pipe data to a PC dashboard (e.g., Python/Processing) or extend to MQTT.

## Hardware
- Arduino Uno/Nano (ATmega328P) or compatible
- DHT11 sensor (or DHT22)
- 10k pull-up resistor (if your DHT board doesn't include one)
- Jumper wires

**Wiring (Arduino Uno):**
- DHT VCC → 5V
- DHT GND → GND
- DHT DATA → D2

## Firmware
See `firmware/smart_home_temp_monitor.ino`.

**Serial Output (JSON per line):**
```json
{"temp_c": 24.5, "hum": 48.0, "ts": 1234567}
```

## Build
- Install Arduino IDE
- Install **DHT sensor library** by Adafruit (via Library Manager)
- Board: Arduino Uno
- Port: (your COM port)
- Upload

## Extend
- Replace `SERIAL_ONLY` with WiFi/MQTT (ESP8266/ESP32) to push to a cloud dashboard.
- Add a buzzer/relay to control a fan when temperature exceeds a threshold.

## License
MIT
