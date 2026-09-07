float checkdistance_8_9() {
  digitalWrite(8, LOW);
  delayMicroseconds(2);
  digitalWrite(8, HIGH);
  delayMicroseconds(10);
  digitalWrite(8, LOW);
  float distance = pulseIn(9, HIGH) / 58.00;
  delay(10);
  return distance;
}

void setup(){
  pinMode(8, OUTPUT);
  pinMode(9, INPUT);
  Serial.begin(9600);
}

void loop(){
  Serial.println(checkdistance_8_9());

}
