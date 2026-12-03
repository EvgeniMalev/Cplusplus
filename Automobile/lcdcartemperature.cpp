
#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int sensorPin = A0;

float temperature = 0;
float total = 0;
float average = 0;

const int samples = 10;

void setup() {
  lcd.begin(16, 2);
  Serial.begin(9600);

  lcd.print("CAR MONITOR");
  delay(2000);
  lcd.clear();
}

void loop() {

  total = 0;

  for (int i = 0; i < samples; i++) {
    int sensorValue = analogRead(sensorPin);

    float voltage = sensorValue * (5.0 / 1023.0);

    temperature = voltage * 100.0;

    total += temperature;

    delay(50);
  }

  average = total / samples;

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Temperature:");

  lcd.setCursor(0, 1);
  lcd.print(average, 1);
  lcd.print(" C");

  if (average >= 35.0) {
    lcd.setCursor(10, 1);
    lcd.print("HOT!");
  }

  Serial.print("Temperature: ");
  Serial.print(average);
  Serial.println(" C");

  delay(1000);
}
