# sensor-acquisition-system

Embedded Monitoring System

The device measures the environmental conditions in a remote area and transmits the readings to a web dashboard wirelessly. The dashboard will identify abnormal conditions and show appropriate alerts and connectivity failures. 

Version 1.0
Indoor placement with USB power, existing WiFi and a laptop
Sensors present: Position, Temperature and Humidity, Motion


Temperature and Humidity Sensor (DHT11)
The system currently reads the temprature and humidity values every 3 seconds. 
DHT sensor modules can only return values every 1 second and frequent reads can heat up the module.
Pinout Connections
DHT11           ESP32
S(Data) -->  GPIO 4 (D4)
VCC     -->  3V3
GND     --> GND

The module requires a pull out resistor between VCC and S (4.7k-10k ohms)
