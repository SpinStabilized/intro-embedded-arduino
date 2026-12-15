# Troubleshooting Guide

Running into errors is a normal part of embedded programming! Use the checklists below to diagnose the most common software, USB, and circuit issues before raising your hand or opening an issue.

> **Safety First:** If your Arduino Uno, breadboard, or any component feels **hot**, smells burnt, or causes your computer to warn about USB power—**unplug the USB cable immediately** and ask an instructor to check your wiring for a short circuit (`5V` connected directly to `GND`).

## 1. Board Not Showing Up in the Arduino IDE

If **Tools -> Port** is grayed out or your Arduino Uno does not appear:

- **Check the USB cable:** Some USB cables are *charge-only* and do not have data wires inside. Try a known data cable or swap with a classmate's cable.
- **Check the green `ON` LED:** When plugged in, the green power LED on the Arduino Uno should light up steadily. If it is off or blinking weakly, unplug it right away and check for a short circuit on your breadboard.
- **Try a different USB port:** Plug directly into your computer instead of an unpowered USB hub.
- **Select both Board and Port:** In Arduino IDE 2.x, click the board selector dropdown at the top (or go to **Tools -> Board -> Arduino AVR Boards -> Arduino Uno**) and choose the matching port:
  - **Windows:** `COM3`, `COM4`, etc. (usually labeled *Arduino Uno*).
  - **macOS:** `/dev/cu.usbmodem...` (official Uno) or `/dev/cu.wchusbserial...` (CH340 clone).
  - **Linux:** `/dev/ttyACM0` or `/dev/ttyUSB0`.
- **Clone board drivers (CH340):** Official Arduino Uno boards work out of the box, while some third-party compatible boards use a CH340 USB-to-serial chip that requires a driver on Windows/macOS. Ask an instructor if you are unsure which board you have.

## 2. Upload Errors (`avrdude: stk500_getsync()` / `not in sync`)

If your code compiles fine (Verify succeeds) but **Upload** fails:

1. **Check Pins `0` (RX) and `1` (TX):** Anything plugged into digital pins `0` or `1` interferes with USB uploading. Unplug wires from pins `0` and `1` (or move them to pins `2`–`13`) and try uploading again.
1. **Verify the selected Board and Port:** Double-check that **Arduino Uno** and the correct port are selected. Unplugging the Uno, checking which port disappears from **Tools -> Port**, and plugging it back in is the quickest way to confirm which port is yours.
1. **Close competing programs:** Make sure no second Arduino IDE window or external serial terminal (PuTTY, CoolTerm, VS Code Serial Monitor) is holding the port open.
1. **Press Reset / Replug:** Unplug the USB cable, wait 3 seconds, plug it back in, and click **Upload** again.

## 3. Compile Errors (Sketch Will Not Verify)

Read the **very first red error line** in the Output console—later errors are often just ripple effects from the first one.

| Error Message                                     | Most Common Cause & Fix                                                                                                                                              |
|:--------------------------------------------------|:---------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| `expected ';' before ...`                         | Missing semicolon `;` at the end of the **previous** line                                                                                                            |
| `expected '}' at end of input`                    | Missing closing curly brace `}` on a function, `if` block, or loop—click next to a `{` in the IDE to highlight its matching `}`                                      |
| `'...' was not declared in this scope`            | Typo or wrong capitalization (C/C++ is case-sensitive: `digitalWrite` works, `digitalwrite` does not), or variable used outside the `{ }` block where it was created |
| `No such file or directory` (on `#include <...>`) | Required library is not installed—see the [Course Libraries Guide](../libraries/README.md)                                                                           |
| `redefinition of 'void setup()'`                  | You accidentally pasted two sketches into one file, or there are two `.ino` files inside the same sketch folder                                                      |

## 4. Serial Monitor Shows Nothing or Garbled Text

- **Nothing appears:**
  - Make sure `Serial.begin(9600);` is inside `setup()`.
  - Confirm you actually **Uploaded** the sketch (not just Verified it).
  - Press the physical **Reset** button on the Arduino Uno to re-run `setup()` from the beginning.
- **Weird symbols (`⸮⸮x⸮`) appear:**
  - The Serial Monitor baud rate dropdown (bottom-right corner) does not match `Serial.begin(...)` in your code. Set both to **`9600 baud`** (or whatever speed your sketch uses).

## 5. Circuit Works in Code, But Hardware Does Nothing

Unplug USB before rewiring, then check each item:

- **LED polarity:** LEDs only allow current in one direction.
  - **Long leg (anode, `+`)** goes toward the Arduino pin / resistor.
  - **Short leg / flat edge on the plastic rim (cathode, `-`)** goes toward **`GND`**.
- **Current-limiting resistor:** Standard LEDs always need a series resistor (typically `220 Ω` to `330 Ω`) to protect the LED and Arduino pin. Check the color bands or measure with a multimeter so you didn't accidentally grab a `10 kΩ` resistor (which makes an LED look almost completely off).
- **Breadboard rows vs. power rails:**
  - In the middle area, holes are connected in **5-hole horizontal rows** (`a–e` are connected; `f–j` are connected; the center trench separates the two sides).
  - Along the outer edges, the red (`+`) and blue (`-`) rails run **vertically**. On many full-size breadboards, there is a **break halfway down the rail**—if the colored line has a gap in the middle, bridge it with a jumper wire.
- **Common Ground (`GND`):** Your breadboard's blue `-` rail must be connected back to one of the Arduino Uno's **`GND`** pins.
- **Pushbutton orientation:** 4-pin tactile buttons have two internal pairs of connected legs. If a button seems "always pressed," rotate it 90 degrees or straddle it across the center trench of the breadboard and wire diagonally opposite corners.
- **Pin number mismatch:** Verify the physical pin number on the Arduino matches the constant in your code (and remember `analogWrite()` PWM only works on pins marked with **`~`**: `3`, `5`, `6`, `9`, `10`, `11`).
- **Loose jumper wires:** Gently wiggle jumper wires to make sure they are seated firmly in both the Arduino headers and the breadboard.

## 6. Still Stuck?

When asking an instructor (or filing a GitHub issue), having these four things ready will get you unstuck fast:

1. **What you expected to happen** vs. **what actually happened**.
1. **The exact error message** copied from the Output pane (not just *"it didn't work"*).
1. **Your current sketch code** (`.ino` file).
1. **A clear top-down photo** of your Arduino and breadboard wiring.
