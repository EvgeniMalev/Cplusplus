const int buttonPin = 2;
const int outputPin = 8;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(outputPin, OUTPUT);
}

void loop() {

  if (digitalRead(buttonPin) == LOW) {


    digitalWrite(outputPin, HIGH);
    delay(100);
    digitalWrite(outputPin, LOW);

    while (digitalRead(buttonPin) == LOW);
  }
}
