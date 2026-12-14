int potPin = A0;
int ledPin = 9;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  long total = 0;

  for (int i = 0; i < 10; i++) {
    total += analogRead(potPin);
  }

  int potValue = total / 10;

  int brightness = map(potValue, 0, 1023, 0, 255);

  analogWrite(ledPin, brightness);

  delay(20);
}
