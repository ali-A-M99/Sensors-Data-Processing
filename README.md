# Sensors and data processing

[![Compile sketches](https://github.com/ali-A-M99/Sensors-Data-Processing/actions/workflows/compile.yml/badge.svg)](https://github.com/ali-A-M99/Sensors-Data-Processing/actions/workflows/compile.yml)
![Board: Arduino Uno R3](https://img.shields.io/badge/board-Arduino%20Uno%20R3-00979D?logo=arduino&logoColor=white)
![Language: C++](https://img.shields.io/badge/language-C%2B%2B-00599C?logo=cplusplus&logoColor=white)
[![License: MIT](https://img.shields.io/badge/license-MIT-green)](LICENSE)

Reading real-world sensors with an Arduino and turning raw signals into useful numbers.

## Ultrasonic distance measurement

An Arduino Uno R3 times the echo from an HC-SR04 ultrasonic sensor and prints the distance in centimetres. The [distance sketch](ultrasonic_distance/ultrasonic_distance.ino) uses only the Arduino core, with no extra libraries.

### Wire the sensor

| HC-SR04 pin | Arduino Uno R3 |
| --- | --- |
| VCC | 5V |
| GND | GND |
| TRIG | D8 |
| ECHO | D9 |

### Take a reading

1. Open `ultrasonic_distance/ultrasonic_distance.ino` in Arduino IDE.
2. Select **Arduino Uno** and the board's port, then upload the sketch.
3. Open **Serial Monitor** at **9600 baud**, or **Serial Plotter** to see the distance as a live graph. Aim the sensor at a flat surface within its nominal 2–400 cm range.

Each successful reading is one number in centimetres. For example, an echo of 580 µs gives `10.00`. If no echo arrives within 30 ms, the sketch prints `No echo`; check the D8/D9 connections and the target's distance and angle.

### How it works

1. The Arduino sends a 10 µs pulse on TRIG, and the sensor emits an ultrasonic burst.
2. ECHO stays HIGH for as long as the sound takes to reach the target and come back.
3. Sound travels about 1 cm every 29 µs, so the round trip takes about 58 µs per centimetre: **distance (cm) = echo time (µs) / 58**.
4. The sketch waits 65 ms before the next measurement so old echoes do not mix with new ones.

These timings follow the [HC-SR04 datasheet](https://cdn.sparkfun.com/datasheets/Sensors/Proximity/HCSR04.pdf).

## Related

- [Arduino fundamentals and actuators](https://github.com/ali-A-M99/Arduino-Fundamentals-Actuators): LEDs, serial output, a servo and DC motors.

## License

[MIT](LICENSE)
