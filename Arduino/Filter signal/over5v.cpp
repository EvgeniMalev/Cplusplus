const int analogPin = A0;
const int outputPin = 8;

float voltage = 0;

void setup() {
  pinMode(outputPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(analogPin);

  voltage = sensorValue * (10.0 / 1023.0);

  if (voltage > 5.0) {
    digitalWrite(outputPin, HIGH);
  } else {
    digitalWrite(outputPin, LOW);
  }

  Serial.println(voltage);

  delay(100);
}
