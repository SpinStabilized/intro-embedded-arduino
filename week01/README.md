# Week 01: Getting Started & Blinking an LED

Welcome to **Intro to Embedded Programming with Arduino**! This week you will set up the Arduino IDE, connect your Arduino Uno to your computer, upload your first program, and explore how every Arduino sketch is structured.

## Learning Objectives

By the end of this week, you will be able to:

- Connect an Arduino Uno to your computer and select the right **Board** and **Port** in the Arduino IDE.
- Verify (compile) and upload a sketch to the microcontroller.
- Explain the roles of `setup()` and `loop()` in an Arduino program.
- Use `pinMode()`, `digitalWrite()`, and `delay()` to control a digital output pin.
- *(Extension)* Wire an external LED safely on a breadboard with a current-limiting resistor.

## Parts Needed

- 1 × Arduino Uno
- 1 × USB data cable (matching your computer and Uno)
- Computer with [Arduino IDE](https://www.arduino.cc/en/software) installed
- *(For the external LED extension)* 1 × Breadboard, 1 × 5 mm LED, 1 × `220 Ω`–`330 Ω` resistor, and jumper wires

## Files in This Folder

| Sketch                                                       | Description                                                                   |
|:-------------------------------------------------------------|:------------------------------------------------------------------------------|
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
1. Open [`src/blink/blink.ino`](src/blink/blink.ino).
1. Click **Verify** (checkmark icon) to compile the code and check for errors.
1. Click **Upload** (right-arrow icon) to send the compiled program to your Uno.
1. Watch the small built-in **`L`** LED on the Arduino board—it should blink on and off steadily!

### Part 2: Explore How the Code Works

1. Open [`src/blink_annotated/blink_annotated.ino`](src/blink_annotated/blink_annotated.ino) and read through the comments.
1. Pay close attention to:
   - **Comments** (`//` and `/* ... */`) — ignored by the compiler, written for humans.
   - **`setup()`** — runs **once** when the Arduino powers on or resets (used to configure pins with `pinMode()`).
   - **`loop()`** — runs **forever**, repeating top-to-bottom as fast as the microcontroller can execute it.
   - **Semicolons (`;`) and curly braces (`{ }`)** — C/C++ punctuation rules that tell the compiler where statements and code blocks begin and end.

### Part 3: External Breadboard LED *(Optional / Extension)*

Once the built-in LED blinks reliably, try wiring a real LED on your breadboard:

1. **Unplug the USB cable** from your Arduino Uno before wiring.
1. Follow the wiring instructions and polarity guide in the [Standard LED Component Guide](../resources/components/blink_led/README.md).
1. Reconnect USB and upload your sketch to verify your external LED blinks!

## Challenges

Save a personal copy of `blink.ino` (**File -> Save As...**) and try these modifications:

1. **Change the Rhythm:** Make the LED blink twice as fast, then try an asymmetric pattern (for example, quick flash ON for `100 ms`, long pause OFF for `900 ms`).
1. **Heartbeat:** Create a double-beat pulse (`on-off-on-long off`) that looks like a heartbeat.
1. **Morse Code SOS:** Program the LED to blink **S-O-S** (`· · ·  — — —  · · ·`), using short flashes for dots, longer flashes for dashes, and a clear pause before repeating.
1. **Bonus — Railroad Crossing:** Wire a second LED (with its own `220 Ω`–`330 Ω` resistor) to a second digital pin and alternate them back and forth.

## Need Help?

- Board not detected, upload error, or LED not lighting up? Check the [Troubleshooting Guide](../resources/troubleshooting.md).
- Need help downloading or updating course files? See [Git & GitHub Basics](../resources/git_basics.md).

[blink]: src/blink/blink.ino
[blink_annotated]: src/blink_annotated/blink_annotated.ino
