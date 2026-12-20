int ledPin = 13;

int dotDuration = 200;
int dashDuration = 600;

void dot() {
  digitalWrite(ledPin, HIGH);
  delay(dotDuration);
  digitalWrite(ledPin, LOW);
  delay(dotDuration);
}

void dash() {
  digitalWrite(ledPin, HIGH);
  delay(dashDuration);
  digitalWrite(ledPin, LOW);
  delay(dotDuration);
}

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // H = ....
  dot();
  dot();
  dot();
  dot();
  delay(400);

  // A = .-
  dot();
  dash();
  delay(400);

  // F = ..-.
  dot();
  dot();
  dash();
  dot();
  delay(400);

  // S = ...
  dot();
  dot();
  dot();
  delay(400);

  // A = .-
  dot();
  dash();

  // Pause before repeating
  delay(2000);
}
