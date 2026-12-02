# IoT-Based Ship-to-Shore Monitoring Using KiwisIoT

## Project Overview

This project demonstrates an IoT-based ship-to-shore monitoring system using the NodeMCU ESP8266 and KiwisIoT platform. It enables remote monitoring of ship-related data and allows information collected onboard to be transmitted to a shore-based dashboard.

The ESP8266 collects data from connected monitoring sensors, processes the readings, and sends the information to KiwisIoT through a Wi-Fi connection.

## Hardware Components

- NodeMCU ESP8266
- Ship monitoring sensor(s)
- Jumper wires
- USB Power supply

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- Required Sensor Libraries
- KiwisIoT Arduino Library
- KiwisIoT Dashboard

## Circuit Connections

Connect the monitoring sensor(s) to the NodeMCU ESP8266 according to the hardware configuration used in the project.

## Working Principle

The connected sensors collect ship-related monitoring data. The NodeMCU ESP8266 receives and processes the sensor readings before transmitting the information to the KiwisIoT platform.

The online dashboard provides a remote interface for viewing the received data, helping shore-based users observe ship monitoring information without being physically onboard.

## KiwisIoT Dashboard

- Monitor ship-related sensor readings remotely.
- View onboard monitoring information.
- Observe updated data through dashboard widgets.
- Access monitoring information from shore.
- Visualize connected sensor data online.

## Configuration

Update your Wi-Fi credentials and KiwisIoT Topic ID in the Arduino program.

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";
const char* topic = "YOUR_TOPIC_ID";
```

## Applications

- Ship-to-shore communication systems
- Remote ship monitoring
- Marine equipment monitoring
- Vessel monitoring systems
- Maritime IoT applications
- Marine operations monitoring

## Project Reference

**Hackster.io Project:**  
[IoT-Based Ship-to-Shore Monitoring Using KiwisIoT](https://www.hackster.io/harispidy07/iot-based-ship-to-shore-monitoring-using-kiwisiot-feba3d)

**KiwisIoT Platform:**  
https://kiwisiot.in/

**KiwisIoT GitHub Repository:**  
https://github.com/Kiwistron/KiwisIoT-Projects

## Author

**Hariprasath S**

GitHub: https://github.com/harispidy07

---

_Connecting onboard ship monitoring with shore-based IoT technology._
