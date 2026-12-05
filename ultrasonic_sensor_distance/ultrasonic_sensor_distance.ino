const byte triggerPin = 8;
const byte echoPin = 9;
const unsigned long echoTimeoutUs = 30000;

void setup() {
  pinMode(triggerPin, OUTPUT);
  digitalWrite(triggerPin, LOW);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  const unsigned long echoUs = pulseInLong(echoPin, HIGH, echoTimeoutUs);
  if (echoUs == 0) {
    Serial.println("No echo");
  } else {
    Serial.println(echoUs / 58.0);
  }

  delay(65);
}
