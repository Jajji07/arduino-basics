// Blinks two LEDs at different speeds without delay().
const int LED_A = 8;
const int LED_B = 9;
unsigned long lastA = 0;
unsigned long lastB = 0;

void setup() {
  pinMode(LED_A, OUTPUT);
  pinMode(LED_B, OUTPUT);
}

void loop() {
  unsigned long now = millis();
  if (now - lastA >= 500) {
    lastA = now;
    digitalWrite(LED_A, !digitalRead(LED_A));
  }
  if (now - lastB >= 170) {
    lastB = now;
    digitalWrite(LED_B, !digitalRead(LED_B));
  }
}
