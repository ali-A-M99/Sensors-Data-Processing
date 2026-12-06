/*
  Ultrasonic distance
  Measures distance with an HC-SR04 sensor and prints it in centimetres.

  Wiring:
    HC-SR04 VCC  -> 5V
    HC-SR04 GND  -> GND
    HC-SR04 TRIG -> D8
    HC-SR04 ECHO -> D9

  Output (Serial Monitor or Serial Plotter, 9600 baud):
    one number per line in cm, or "No echo" when nothing returns within 30 ms.
*/

const byte triggerPin = 8;
const byte echoPin = 9;

const unsigned long echoTimeoutUs = 30000;  // longer than the echo from the sensor's 4 m limit
const float usPerCm = 58.0;                 // echo time in microseconds per cm (datasheet)
const unsigned long measureGapMs = 65;      // datasheet asks for 60 ms+ between measurements

void setup() {
  pinMode(triggerPin, OUTPUT);
  digitalWrite(triggerPin, LOW);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // A clean 10 us HIGH pulse starts one measurement.
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  const unsigned long echoUs = pulseInLong(echoPin, HIGH, echoTimeoutUs);
  if (echoUs == 0) {
    Serial.println("No echo");
  } else {
    Serial.println(echoUs / usPerCm);
  }

  delay(measureGapMs);
}
