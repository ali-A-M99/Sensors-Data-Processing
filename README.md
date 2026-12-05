# Ultrasonic distance measurement

An Arduino Uno R3 reads the echo from an HC-SR04 ultrasonic sensor and prints the distance in centimetres. The [distance sketch](ultrasonic_sensor_distance/ultrasonic_sensor_distance.ino) runs on its own and uses the Arduino core.

## Wire the sensor

| HC-SR04 pin | Arduino Uno R3 |
| --- | --- |
| VCC | 5V |
| GND | GND |
| TRIG | D8 |
| ECHO | D9 |

## Take a reading

1. Open `ultrasonic_sensor_distance.ino` in Arduino IDE.
2. Select **Arduino Uno** and the board's port, then upload the sketch.
3. Open **Serial Monitor** at **9600 baud**. Aim the sensor at a flat surface within its nominal 2–400 cm range.

Each successful reading is one number in centimetres. For example, a measured echo duration of 580 µs gives `10.00`. If no echo completes within 30 ms, the sketch prints `No echo`. When that happens, check the D8/D9 connections and the target's distance and angle.

The sketch sends a 10 µs trigger, divides the echo duration in microseconds by 58, and waits 65 ms after each measurement before triggering again. These timings follow the [HC-SR04 datasheet](https://cdn.sparkfun.com/datasheets/Sensors/Proximity/HCSR04.pdf).

For output devices, see [Arduino fundamentals and actuators](https://github.com/ali-A-M99/Arduino-Fundamentals-Actuators).
