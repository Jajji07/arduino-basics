# Arduino basics

Small starter sketches for the Arduino Uno. These are practice examples, not finished projects. They were drafted with AI help and compile for the Uno, but have not been run on hardware yet.

| Sketch | Shows | Pins |
|---|---|---|
| `blink-without-delay` | Timing two LEDs with `millis()` | LEDs on 8 and 9 |
| `button-debounce` | One clean toggle per press | Button from 2 to GND |
| `knob-dimmer` | Analog input to PWM output | Potentiometer on A0, LED on 9 |

Use a 220 Ω resistor in series with each LED.
