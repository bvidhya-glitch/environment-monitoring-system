Build and Flash to board
    1. Create a main folder -> with main.c and CMakeLists.txt files
    2. Create a CMakeLists.txt in the root folder too.
    3. After finishing the code in main.c, Build the project "ESP-IDF: Build your project"
    4. Choose target "Choose Espressif Device Target" - esp32
    5. Choose board - ESP32 chip
    6. Ensure the USB-to-UART driver is installed - check device manager
    7. Choose port "Select Monitor Port to Use" - COM7 (USB to serial)
    8. Flash the code "Flash your project"
    9. See the output in the monitor terminal "Monitor Device"
    10. After changing the code, build, flash and monitor with "Build, Flash and Start a Monitor on your Device"

Temperature & Humidity Sensor (DHT11)
The module has a 3 pinout structure - the pin with a 'S' on it is the Data Pin
Data - VCC - GND
There should be a pull out resistor (4.7-10k ohm) between the Data pin and VCC


#CMakeLists.txt (in the main folder)

idf_component_register(
    SRCS "main.c"
    INCLUDE_DIRS "."
    REQUIRES esp_driver_gpio
)

#CMakeLists.txt (in the root folder)
cmake_minimum_required(VERSION 3.22)

include($ENV{IDF_PATH}/tools/cmake/project.cmake)

project(sensor_acquisition_system)