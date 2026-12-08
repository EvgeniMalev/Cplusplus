
const int potentiometer = A0;

int value = 0;
int percentage = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {

 
  value = analogRead(potentiometer);

 
  percentage = map(value, 0, 1023, 0, 100);

 
  Serial.print("ADC Value: ");
  Serial.print(value);

  Serial.print(" | Position: ");
  Serial.print(percentage);
  Serial.println("%");

  delay(200);
}
