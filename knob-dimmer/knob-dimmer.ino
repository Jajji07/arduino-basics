// Sets an LED's brightness with a potentiometer, using PWM.
const int POT = A0;
const int LED = 9;  // PWM pin, LED through a 220 ohm resistor

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(POT);                 // 0 to 1023
  int duty = map(raw, 0, 1023, 0, 255);      // 0 to 255
  analogWrite(LED, duty);
  Serial.print(raw);
  Serial.print(',');
  Serial.println(duty);
  delay(20);
}
