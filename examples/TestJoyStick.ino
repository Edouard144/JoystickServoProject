void setup() {
  Serial.begin(9600);
}

void loop() {
  int x_val = analogRead(A0);
  Serial.println(x_val);
  delay(100);
}
