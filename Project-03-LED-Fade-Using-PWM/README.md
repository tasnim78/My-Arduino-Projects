## 3. Basic Theory

### Pulse Width Modulation (PWM)

Pulse Width Modulation (PWM) is a technique used to control the average power delivered to an electronic load by varying the width of digital pulses while keeping the frequency constant.

In Arduino Uno, PWM is used to control the brightness of an LED. The Arduino rapidly switches its digital output between HIGH and LOW states. By changing the duty cycle, the average voltage supplied to the LED changes, which controls its brightness.

### Duty Cycle

Duty cycle is the percentage of one complete PWM period during which the signal remains HIGH.

The duty cycle can be expressed as:

**Duty Cycle (%) = (Ton / T) × 100**

Where:
- Ton = Time for which the signal remains HIGH.
- T = Total time period of one PWM cycle.

### PWM in Arduino Uno

Arduino Uno uses an 8-bit PWM resolution, providing output values from 0 to 255 through the `analogWrite()` function.

- 0: 0% duty cycle (LED OFF).
- 127: Approximately 50% duty cycle.
- 255: 100% duty cycle (Maximum brightness).

PWM output is available on specific Arduino Uno pins marked with the `~` symbol, such as D3, D5, D6, D9, D10, and D11.

### Working Concept

When the PWM duty cycle increases, the average power delivered to the LED increases, making it appear brighter. When the duty cycle decreases, the LED appears dimmer.

Thus, PWM allows brightness control without requiring a true analog voltage output.

