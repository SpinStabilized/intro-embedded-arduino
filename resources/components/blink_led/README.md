# Standard LED (Single & Dual Blink)

Light-Emitting Diodes (LEDs) are the most common visual output in embedded projects. Because an LED is a **diode**, electrical current only flows through it in **one direction**, and it must always be paired with a **current-limiting resistor** so it does not burn out or damage your Arduino pin.

## Parts Needed

### Single LED Circuit

- 1 × Arduino Uno + USB cable
- 1 × Breadboard
- 1 × Standard 5 mm LED (any color)
- 1 × Current-limiting resistor (`220 Ω` to `330 Ω`)
- Jumper wires

### Dual-LED ("Train Crossing") Circuit

- All parts above, plus:
  - 1 × Additional 5 mm LED (2 total)
  - 1 × Additional `220 Ω`–`330 Ω` resistor (2 total)
  - Extra jumper wires

## LED Polarity (Pinout)

| Lead          | Name    | Polarity       | How to Identify                                        | Connects To                               |
|:--------------|:--------|:---------------|:-------------------------------------------------------|:------------------------------------------|
| **Long leg**  | Anode   | `+` (Positive) | Longer metal leg                                       | Arduino digital output pin (via resistor) |
| **Short leg** | Cathode | `-` (Negative) | Shorter metal leg **and** flat spot on the plastic rim | Ground (`GND`)                            |

> **Tip:** If an LED's legs have been trimmed to the same length, feel or look for the **flat edge** along the base of the plastic lens—that side is always the cathode (`-` / `GND`).

## Wiring Guide

> Always unplug USB power from your Arduino Uno before wiring or moving components.

### Single LED

1. Connect an Arduino **`GND`** pin to the breadboard's blue (`-`) ground rail.
1. Place the LED across two separate rows on the breadboard.
1. Connect a **`220 Ω`–`330 Ω` resistor** in series between your chosen Arduino digital pin (for example, Pin `13` or the pin shown in `single_led.fzz`) and the LED's **long leg (anode, `+`)**.
1. Connect the LED's **short leg (cathode, `-`)** to the breadboard's **`GND`** rail.

*(Note: The resistor can sit on either the anode side or the cathode side of the LED—as long as it is in series in the loop, it limits current identically.)*

### Dual LED (Train Crossing)

- Build a **second identical LED + resistor circuit** connected to a second digital pin (each LED needs its **own** resistor so brightness stays even when both LEDs are on).
- Alternate turning one pin `HIGH` while the other is `LOW` to create a railroad-crossing flasher effect.

## Schematics

Open the included [Fritzing](https://fritzing.org/) files in `schematics/` to inspect the exact breadboard layouts:

- **`schematics/single_led.fzz`** — Basic single-LED breadboard circuit.
- **`schematics/train_crossing.fzz`** — Dual alternating LED breadboard circuit.

*(Tip: Export PNG images from Fritzing and place them alongside the `.fzz` files to preview them directly on GitHub.)*

## Minimal Example Code

```cpp
const int LED_PIN = 13;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // Turn LED on
  delay(500);                   // Wait 500 ms
  digitalWrite(LED_PIN, LOW);   // Turn LED off
  delay(500);                   // Wait 500 ms
}
```

See also the starter sketches in [`week01/src/`](../../../week01/src/) (and `src/blink_demo/` once populated).

## Common Pitfalls

- **LED does not light up at all:** Unplug USB and flip the LED around—it is very likely inserted backwards.
- **LED is extremely dim:** Check your resistor color bands; a `10 kΩ` resistor (brown-black-orange) looks similar at a glance to a `220 Ω` (red-red-brown) or `330 Ω` (orange-orange-brown) resistor but limits current far too much.
- **Pin mismatch:** Double-check that the digital pin number in your code matches the physical pin plugged into your Arduino Uno.
