// Toggles the built-in LED once per button press, ignoring contact bounce.
const int BUTTON = 2;  // other leg to GND
const unsigned long DEBOUNCE_MS = 30;

int stableState = HIGH;
int lastReading = HIGH;
unsigned long changedAt = 0;

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  int reading = digitalRead(BUTTON);
  if (reading != lastReading) {
    lastReading = reading;
    changedAt = millis();
  }
  if (reading != stableState && millis() - changedAt >= DEBOUNCE_MS) {
    stableState = reading;
    if (stableState == LOW) digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
  }
}
