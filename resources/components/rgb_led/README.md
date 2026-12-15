# RGB LED

An **RGB LED** combines three separate LEDs—**Red**, **Green**, and **Blue**—inside a single 4-pin package. By varying the brightness of each color channel with **PWM** (`analogWrite()`), you can mix nearly any color of the rainbow.

## Parts Needed

- 1 × Arduino Uno + USB cable
- 1 × Breadboard
- 1 × 4-pin RGB LED *(check whether your kit uses **Common Cathode** or **Common Anode**)*
- 3 × Current-limiting resistors (`220 Ω` to `330 Ω` — **one for each color pin**)
- Jumper wires

## Pinout

Holding the RGB LED with the legs pointing down and the **longest leg second from the left** (flat edge of the rim on the left):

| Pin (Left to Right)         | Color / Function | Connects To                                           |
|:----------------------------|:-----------------|:------------------------------------------------------|
| **1** *(next to flat edge)* | **Red (R)**      | Arduino PWM pin (`~`) via `220 Ω`–`330 Ω` resistor    |
| **2** *(longest leg)*       | **Common**       | **`GND`** (Common Cathode) or **`5V`** (Common Anode) |
| **3**                       | **Green (G)**    | Arduino PWM pin (`~`) via `220 Ω`–`330 Ω` resistor    |
| **4**                       | **Blue (B)**     | Arduino PWM pin (`~`) via `220 Ω`–`330 Ω` resistor    |

> **Common Cathode vs. Common Anode:**
>
> - **Common Cathode (most common in starter kits):** The longest leg connects to **`GND`**. Higher `analogWrite()` values (`255`) are **brighter**; `0` is **off**.
> - **Common Anode:** The longest leg connects to **`5V`**. The logic is inverted—`0` is **full brightness** and `255` is **off**.

## Breadboard Schematic

![RGB LED Breadboard Wiring](schematics/rgb_led_breadboard.png)

- Editable Fritzing source file: [`schematics/rgb_led.fzz`](schematics/rgb_led.fzz)

## Wiring Guide

> Always unplug USB power from your Arduino Uno before wiring or moving components.

1. Place the RGB LED across **four adjacent rows** on the breadboard (gently spread the legs slightly if needed so each leg sits in its own row).
1. Connect the **longest leg (Common)** to your breadboard's **`GND`** rail (for a Common Cathode LED) and ensure the rail connects to an Arduino **`GND`** pin.
1. Place one **`220 Ω`–`330 Ω` resistor** in series with **each** of the Red, Green, and Blue legs.
1. Connect the other ends of the three resistors to the **PWM pins (marked with `~` on the Uno: `3`, `5`, `6`, `9`, `10`, `11`)** specified at the top of [`src/rgb_example/rgb_example.ino`](src/rgb_example/rgb_example.ino) and shown in the breadboard diagram above.

## Demo Sketch

Open and upload [`src/rgb_example/rgb_example.ino`](src/rgb_example/rgb_example.ino) in the Arduino IDE to test all three channels and cycle through mixed colors.

### Quick Color Mixing Reference (Common Cathode)

| Color       | Red (`0–255`) | Green (`0–255`) | Blue (`0–255`) |
|:------------|:-------------:|:---------------:|:--------------:|
| **Off**     |      `0`      |       `0`       |      `0`       |
| **Red**     |     `255`     |       `0`       |      `0`       |
| **Green**   |      `0`      |      `255`      |      `0`       |
| **Blue**    |      `0`      |       `0`       |     `255`      |
| **Yellow**  |     `255`     |      `255`      |      `0`       |
| **Cyan**    |      `0`      |      `255`      |     `255`      |
| **Magenta** |     `255`     |       `0`       |     `255`      |
| **White**   |     `255`     |      `255`      |     `255`      |

## Common Pitfalls

- **Always use 3 separate resistors (one per color leg):** Putting a single resistor on the shared Common leg causes the red channel (which has a lower forward voltage) to steal current from green and blue, making mixed colors look washed out or wrong.
- **Colors won't smoothly fade or blend:** Make sure all three color wires are connected to **PWM-capable pins** (labeled with a tilde **`~`** on the Uno: `3`, `5`, `6`, `9`, `10`, `11`). Non-PWM pins can only turn fully ON or OFF.
- **Colors appear inverted (e.g., white is off and off is white):** You likely have a Common Anode LED wired as Common Cathode (or vice versa). Check the common pin wiring and invert values with `255 - brightness` if using Common Anode.
- **Red looks much brighter than Green or Blue:** That is normal—red LEDs have a lower forward voltage (~2.0 V vs. ~3.2 V for green/blue). You can balance white by slightly lowering the red PWM value in code (or using a slightly larger resistor such as `330 Ω` on the red pin).
