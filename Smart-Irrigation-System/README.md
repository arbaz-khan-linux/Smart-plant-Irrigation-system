# IoT-Based Smart Plant Irrigation System
An automated irrigation system that monitors soil moisture and environment conditions in real-time using IoT.

## Key Features
- **Real-time Monitoring:** Temperature and Humidity tracking via DHT11.
- **Automated Watering:** Pump activates automatically when soil moisture drops below 30%.
- **Cloud Integration:** Mobile dashboard control using the **Blynk IoT App**.
- **Hardware:** NodeMCU (ESP8266), Capacitive Soil Moisture Sensor, Submersible Pump.

## Project Timeline
- **Developed:** July 2023 - October 2023
- **Platform:** Arduino IDE & Blynk Cloud

## How it Works
1. The **Soil Moisture Sensor** reads the volumetric water content in the soil.
2. Data is processed by the **NodeMCU**.
3. If moisture is low, the **Relay** triggers the water pump.
4. All data is sent to the **Blynk App** via Wi-Fi for remote monitoring.

## Author
**Arbaz Khan** - ECE Graduate (2025)