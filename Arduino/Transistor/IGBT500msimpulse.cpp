const int buttonPin = 2;
const int outputPin = 8;

bool lastButtonState = HIGH;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(outputPin, OUTPUT);

  digitalWrite(outputPin, LOW);
}

void loop() {
  bool buttonState = digitalRead(buttonPin);

  if (lastButtonState == HIGH && buttonState == LOW) {

    digitalWrite(outputPin, HIGH);
    delay(500);
    digitalWrite(outputPin, LOW);

  }

  lastButtonState = buttonState;
}
