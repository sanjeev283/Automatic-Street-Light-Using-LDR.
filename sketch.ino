const int sensorPin = A0;
const int ledPin = 9;
void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}
void loop() {
  int sensorValue = analogRead(sensorPin);
  Serial.print("Light Reading: ");
  Serial.println(sensorValue);
  // Dark condition
  if (sensorValue > 500) {
    digitalWrite(ledPin, HIGH);
    Serial.println("LED ON - Dark");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("LED OFF - Bright");
  }
  delay(500);
}
