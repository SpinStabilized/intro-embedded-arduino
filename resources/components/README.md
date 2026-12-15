# Component Reference Guides

Quick-reference wiring diagrams, pinouts, Fritzing schematics, and verified starter sketches for individual parts in your Arduino kit. Use these guides whenever you want to review how a specific component is wired or combine parts for your own projects.

## Available Components

| Component     | Description                                                                                          | Guide                            |
|:--------------|:-----------------------------------------------------------------------------------------------------|:---------------------------------|
| Standard LEDs | Single LED and dual-LED (train crossing) breadboard wiring, polarity, and current-limiting resistors | [blink_led](blink_led/README.md) |
| RGB LED       | Common-cathode/common-anode RGB LED wiring, PWM color mixing, and demo sketch                        | [rgb_led](rgb_led/README.md)     |

*(Additional sensor and actuator guides will be added here throughout the semester.)*

## What Is Inside Each Component Folder?

Each component directory follows the same layout:

- **`README.md`** — Parts list, pinout, wiring table, and key notes/warnings.
- **`schematics/`** — Breadboard and schematic images (`.png`) along with editable [Fritzing](https://fritzing.org/) source files (`.fzz`).
- **`src/`** — Minimal, self-contained demo sketch(es) you can upload right away to verify your wiring works before building a larger project.

## Before You Wire

1. **Unplug USB power** from your Arduino Uno before adding, removing, or moving wires on your breadboard.
1. **Check component polarity** (LED legs, diodes, polarized capacitors, and sensor `VCC`/`GND` pins) before reconnecting USB.
1. **Install required libraries** if a component guide calls for one—see the [Course Libraries Guide](../../libraries/README.md).
1. **Something not lighting up or reading values?** Check the [Troubleshooting Guide](../troubleshooting.md).
