void setup() {
  pinMode(8, OUTPUT); // C3 Super Mini LED
}
void loop() {
  digitalWrite(8, HIGH);
  delay(500);
  digitalWrite(8, LOW);
  delay(500);
}
