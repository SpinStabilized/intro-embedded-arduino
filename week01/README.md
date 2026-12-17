# Week 01: Getting Started & Blinking an LED

Welcome to **Intro to Embedded Programming with Arduino**! This week you will connect your Arduino Uno to your computer, upload your first program, explore how every Arduino sketch is structured, and experiment with LED blink timing and patterns.

## Learning Objectives

By the end of this week, you will be able to:

- Connect an Arduino Uno to your computer and select the right **Board** and **Port** in the Arduino IDE.
- Verify (compile) and upload a sketch to the microcontroller.
- Explain the roles of `setup()` and `loop()` in an Arduino program.
- Use `pinMode()`, `digitalWrite()`, and `delay()` to control a digital output pin.

## Parts Needed

- 1 × Arduino Uno
- 1 × USB data cable (matching your computer and Uno)
- Computer with Arduino IDE installed *(pre-installed on STEM Academy lab laptops; practicing at home? See [First-Time Arduino IDE Setup](../resources/ide_setup.md))*

## Files in This Folder

| File                                                         | Description                                                                   |
|:-------------------------------------------------------------|:------------------------------------------------------------------------------|
| [`docs/week01_slides.pdf`][slides]                           | Week 1 lecture slides (PDF)                                                   |
| [`src/blink/blink.ino`][blink]                               | Classic starter Blink sketch—clean and minimal                                |
| [`src/blink_annotated/blink_annotated.ino`][blink_annotated] | Heavily commented walkthrough explaining every line, keyword, and syntax rule |

> **Reminder:** Before editing any starter sketch, use **File -> Save As...** in the Arduino IDE to save your own working copy in a separate folder (such as `Documents/Arduino/`). See [Git & GitHub Basics](../resources/git_basics.md) for details.

## Lab Steps

### Part 1: Upload Your First Sketch (Built-In LED)

1. Plug your Arduino Uno into your computer using the USB cable. Confirm the green **`ON`** LED lights up steadily on the board.
1. Open the **Arduino IDE**.
1. Select your board and port:
   - Go to **Tools -> Board -> Arduino AVR Boards -> Arduino Uno** (or use the board selector dropdown at the top).
   - Go to **Tools -> Port** and select your Arduino Uno's USB port.
1. Open [`src/blink/blink.ino`][blink].
1. Click **Verify** (checkmark icon) to compile the code and check for errors.
1. Click **Upload** (right-arrow icon) to send the compiled program to your Uno.

> **Verify vs. Upload:** Unlike Python or JavaScript, C/C++ is a **compiled** language. **Verify** translates your code into machine instructions and checks for syntax errors; **Upload** compiles it and flashes the finished program onto your Uno's **ATmega328P** microcontroller.

1. Watch the small built-in **`L`** LED on the Arduino board (near digital pin `13`)—it should blink on and off steadily!

### Part 2: Explore How the Code Works

1. Open [`src/blink_annotated/blink_annotated.ino`][blink_annotated] and read through the comments from top to bottom.
1. Notice how every line maps to the core building blocks of an Arduino sketch:

| Element                           | What It Does                                                                          |
|:----------------------------------|:--------------------------------------------------------------------------------------|
| `// ...` and `/* ... */`          | **Comments**—ignored by the compiler, written to explain code to humans.              |
| `{ ... }`                         | **Curly braces**—group statements together into a function or code block.             |
| `;`                               | **Semicolon**—ends a statement (like a period at the end of a sentence).              |
| `void setup() { ... }`            | Runs **once** when the Arduino powers on or resets; used to configure pins.           |
| `void loop() { ... }`             | Runs **forever**, repeating top-to-bottom as fast as the board can execute it.        |
| `LED_BUILTIN`                     | Built-in constant mapped to the on-board LED pin (**pin `13`** on the Uno).           |
| `pinMode(pin, OUTPUT)`            | Configures a digital pin to drive voltage out (`OUTPUT`) or read signals (`INPUT`).   |
| `digitalWrite(pin, HIGH)` / `LOW` | Sets a digital output pin ON (`HIGH`, `5 V`) or OFF (`LOW`, `0 V`).                   |
| `delay(ms)`                       | Pauses the program for the given number of **milliseconds** (`1000 ms` = `1 second`). |

#### Quick Experiments (Test Your Understanding)

Save a personal copy of `blink_annotated.ino` (**File -> Save As...**) and try these three quick checks:

1. **Press the Reset button** on the Arduino Uno. What happens to the **`L`** LED? *(Hint: resetting restarts your sketch from `setup()`.)*
1. **Unplug the USB cable, wait 2 seconds, and plug it back in** without clicking Upload. Does the LED still blink? *(Your compiled code is stored in the ATmega328P microcontroller's flash memory—it does not need the Arduino IDE open to run!)*
1. **Comment out the second `delay(1000);`** by putting `//` in front of it, then upload. Why does the LED suddenly look like it stays ON constantly? *(Think about how many microseconds pass between setting the pin `LOW` and `loop()` immediately running `digitalWrite(LED_BUILTIN, HIGH);` again!)*

## Challenges

Using your saved personal copy of `blink.ino` (**File -> Save As...**), try as many of these modifications as time allows:

1. **Change the Rhythm:** Make the LED blink twice as fast, then try an asymmetric pattern (for example, quick flash ON for `100 ms`, long pause OFF for `900 ms`).
1. **Heartbeat:** Create a double-beat pulse (`on-off-on-long off`) that looks like a heartbeat.
1. **Morse Code SOS:** Program the LED to blink **S-O-S** (`· · ·  — — —  · · ·`), using short flashes for dots, longer flashes for dashes, and a clear pause before repeating.

## Arduino Reference

Official documentation for the Arduino built-ins used in this week's sketches:

| Item                                 | Purpose                                                       |
|:-------------------------------------|:--------------------------------------------------------------|
| [`setup()`][ref-setup]               | Runs once at power-on or reset to configure pins and hardware |
| [`loop()`][ref-loop]                 | Runs repeatedly forever after `setup()` finishes              |
| [`pinMode()`][ref-pinmode]           | Configures a pin as `INPUT`, `INPUT_PULLUP`, or `OUTPUT`      |
| [`digitalWrite()`][ref-digitalwrite] | Sets a digital output pin `HIGH` (5 V) or `LOW` (0 V)         |
| [`delay()`][ref-delay]               | Pauses the program for a specified number of milliseconds     |
| [`Constants`][ref-constants]         | Built-in constants `LED_BUILTIN`, `OUTPUT`, `HIGH`, `LOW`     |

## Need Help?

- Unfamiliar hardware or programming term? Check the [Course Glossary](../resources/glossary.md).
- Setting up Arduino IDE on a personal laptop? See [First-Time Arduino IDE Setup](../resources/ide_setup.md).
- Looking for pin numbers, `GND`, or `Reset` on the board? Check the [Arduino Uno Pinout Diagram](../resources/pinouts/arduino_uno_pinout.png).
- Board not detected, upload error, or LED not lighting up? Check the [Troubleshooting Guide](../resources/troubleshooting.md).
- Need help downloading or updating course files? See [Git & GitHub Basics](../resources/git_basics.md).

[slides]: docs/week01_slides.pdf
[blink]: src/blink/blink.ino
[blink_annotated]: src/blink_annotated/blink_annotated.ino

<!-- Arduino Reference Links -->
[ref-setup]: https://docs.arduino.cc/language-reference/en/structure/sketch/setup/
[ref-loop]: https://docs.arduino.cc/language-reference/en/structure/sketch/loop/
[ref-pinmode]: https://docs.arduino.cc/language-reference/en/functions/digital-io/pinMode/
[ref-digitalwrite]: https://docs.arduino.cc/language-reference/en/functions/digital-io/digitalwrite/
[ref-delay]: https://docs.arduino.cc/language-reference/en/functions/time/delay/
[ref-constants]: https://docs.arduino.cc/language-reference/#variables
