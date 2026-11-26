
const int ledPin = 13;
const int buttonPin = 2;

volatile bool interruptFlag = false;

void setup() {
    pinMode(ledPin, OUTPUT);
    pinMode(buttonPin, INPUT_PULLUP);

    attachInterrupt(
        digitalPinToInterrupt(buttonPin),
        handleInterrupt,
        FALLING
    );
}

void loop() {
    if (interruptFlag) {
        interruptFlag = false;

        digitalWrite(ledPin, !digitalRead(ledPin));
    }
}

void handleInterrupt() {
    interruptFlag = true;
}
