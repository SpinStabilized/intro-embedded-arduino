<a id="readme-top"></a>

<!-- PROJECT SHIELDS -->
[![Compile Sketches][ci-shield]][ci-url]
[![MIT License][license-shield]][license-url]
[![Arduino Uno][arduino-shield]][arduino-url]
[![Issues][issues-shield]][issues-url]

<!-- COURSE HEADER -->
<br />
<div align="center">
  <h1 align="center">Intro to Embedded Programming with Arduino</h1>

  <p align="center">
    A structured, week-by-week hands-on companion for the
    <strong>JHU APL STEM Academy</strong> Arduino course.
    <br />
    <a href="#course-schedule"><strong>Jump to Weekly Modules »</strong></a>
    <br />
    <br />
    <a href="#getting-started">Getting Started</a>
    &middot;
    <a href="resources/glossary.md">Glossary</a>
    &middot;
    <a href="resources/troubleshooting.md">Troubleshooting</a>
    &middot;
    <a href="resources/pinouts/arduino_uno_pinout.png">Arduino Uno Pinout</a>
    &middot;
    <a href="resources/git_basics.md">Git Basics</a>
    &middot;
    <a href="https://github.com/SpinStabilized/intro-embedded-arduino/issues/new?template=bug-report.md">Report an Issue</a>
  </p>
</div>

<!-- TABLE OF CONTENTS -->
<details>
  <summary>Table of Contents</summary>
  <ol>
    <li>
      <a href="#about-the-course">About the Course</a>
      <ul>
        <li><a href="#hardware--tools">Hardware &amp; Tools</a></li>
      </ul>
    </li>
    <li><a href="#course-schedule">Course Schedule</a></li>
    <li><a href="#repository-layout">Repository Layout</a></li>
    <li>
      <a href="#getting-started">Getting Started</a>
      <ul>
        <li><a href="#prerequisites">Prerequisites</a></li>
        <li><a href="#setup-instructions">Setup Instructions</a></li>
        <li><a href="#updating-each-week">Updating Each Week</a></li>
      </ul>
    </li>
    <li><a href="#contributing--feedback">Contributing &amp; Feedback</a></li>
    <li><a href="#license">License</a></li>
    <li><a href="#instructors--contact">Instructors &amp; Contact</a></li>
    <li><a href="#acknowledgments">Acknowledgments</a></li>
  </ol>
</details>

<!-- ABOUT THE COURSE -->
## About the Course

This repository bundles **schematics**, **documentation**, **starter code**, and **example sketches** for the Johns Hopkins University Applied Physics Laboratory (JHU APL) STEM Academy *Intro to Embedded Programming with Arduino* class.

- **Goal:** Give students a repeatable workflow for reading schematics, wiring circuits safely, and turning concepts into working C/C++ code.
- **Audience:** High school students with little or no prior experience in electronics or C/C++.
- **Format:** Each week lives in its own top-level folder (`week01/`, `week02/`, ...) with a consistent layout so you can focus on building rather than hunting for files.

### Hardware & Tools

- [![Arduino][Arduino-badge]][arduino-url]
- [![C++][Cpp-badge]][cpp-url]
- [![Git][Git-badge]][git-url]
- [![Fritzing][Fritzing-badge]][fritzing-url]

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- COURSE SCHEDULE -->
## Course Schedule

Checkboxes track which weekly modules have been published for the current semester:

- [x] **Week 01:** [Getting Started &amp; Digital Output (Blink)](week01/README.md)
- [ ] **Week 02:** *Coming soon*
- [ ] **Week 03:** *Coming soon*
- [ ] **Week 04:** *Coming soon*

> **Updates:** See the [Changelog](CHANGELOG.md) for a history of newly released modules, bug fixes, and documentation updates.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- REPOSITORY LAYOUT -->
## Repository Layout

```text
intro-embedded-arduino/
├── .github/                  # Automated sketch compilation & issue templates
├── resources/                # Course-wide guides (glossary, troubleshooting, Git basics)
├── week01/                   # Week 1 - Getting Started & Blink
│   ├── README.md             # Weekly guide, parts list, and lab prompts
│   ├── docs/                 # Lecture slides (PDF), handouts, notes
│   ├── schematics/           # Fritzing (.fzz) and exported PNG/PDF diagrams
│   └── src/                  # Arduino sketches (each in its own folder)
├── week02/                   # Week 2 - ...
├── CHANGELOG.md              # History of course material updates
├── LICENSE                   # MIT License
└── README.md                 # <- You are here
```

Every weekly folder follows the same structure:

| Folder / File | Purpose                                                                        |
|:--------------|:-------------------------------------------------------------------------------|
| `README.md`   | Objectives, required kit parts, wiring overview, and lab exercises.            |
| `schematics/` | Visual wiring diagrams (`.png`/`.pdf` for quick viewing, `.fzz` source).       |
| `docs/`       | Lecture slides, theory notes, and lab handouts.                                |
| `src/`        | Official example and starter sketches (`.ino`), each inside a matching folder. |

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- GETTING STARTED -->
## Getting Started

Follow these steps to get your board and the course sketches running on your computer.

### Prerequisites

- **Hardware:** An Arduino Uno (or compatible board) and USB cable. *(For APL STEM Academy students, kits are provided in class.)*
- **Software:**
  - [Arduino IDE >= 2.2.0][arduino-ide-url] *(already installed on APL STEM Academy lab computers)*
  - [Git][git-url] *(optional — see our [Git Basics Guide](resources/git_basics.md) if you want to learn how to use it)*

### Setup Instructions

1. **Get a local copy of the repository**

   - **Option A — Download ZIP (Fastest, no Git required):** Click the green **Code** button at the top of this page, choose **Download ZIP**, and extract it to a folder you can easily find (such as `Documents/Arduino`).
   - **Option B — Clone with Git (Recommended if you want easy weekly updates):**

     ```bash
     git clone https://github.com/SpinStabilized/intro-embedded-arduino.git
     cd intro-embedded-arduino
     ```

     *(New to Git? Read [resources/git_basics.md](resources/git_basics.md).)*

1. **Connect your Arduino Uno**

   Plug the Arduino Uno into your computer with the USB cable. The green **ON** power LED on the board should light up.
1. **Select your Board and Port in the Arduino IDE**

   - Click the **Select Board** dropdown near the top-left of the Arduino IDE (or use **Tools -> Board** and **Tools -> Port**).
   - Select **Arduino Uno** and the matching USB serial port (`COMx` on Windows, `/dev/cu.usbmodem...` on macOS, or `/dev/ttyACM0` on Linux).
   - Having trouble connecting? Check the [Troubleshooting Guide](resources/troubleshooting.md).
1. **Open and upload your first sketch**

   - Go to **File -> Open...** and select `week01/src/blink_annotated/blink_annotated.ino`.
   - Click **Verify** (checkmark icon) to compile the code.
   - Click **Upload** (right-arrow icon) to send the program to the Arduino.
   - Confirm the built-in LED (`L`) near pin 13 blinks once per second.

### Updating Each Week

New weekly modules are published right before class:

- **If you use Git:** Run `git pull origin main` inside your repository folder.
- **If you use Download ZIP:** Download the latest ZIP and copy the new `weekXX/` folder into your workspace.

> **Tip:** Avoid editing the example sketches directly if you plan to run `git pull`. Instead, use **File -> Save As...** in the Arduino IDE to save your own copy in a personal folder.
> **End-of-Semester Note:** This public repository is reset before each new STEM Academy semester. If you would like to keep these sketches, schematics, and guides for future projects at home, click **Code -> Download ZIP** (or keep your local `git clone`) before the end of the term!

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- CONTRIBUTING -->
## Contributing & Feedback

Spotted a typo, broken link, wiring mistake, or unclear instruction? Let us know so we can fix it for the whole class:

- [Report a bug or typo][bug-report-url]
- [Suggest an improvement or topic][suggestion-url]

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- LICENSE -->
## License

Distributed under the MIT License. See [`LICENSE`](LICENSE) for more information.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- CONTACT -->
## Instructors & Contact

**JHU APL STEM Academy — Intro to Embedded Programming with Arduino**

| Role            | Name             |
|:----------------|:-----------------|
| Lead Instructor | Brian McLaughlin |
| Co-Instructor   | AJ Rice          |
| Co-Instructor   | Erik LaNeave     |

- **Class Questions & Support:** Please ask during class sessions or reach out through the official APL STEM Academy program communication channels.
- **Repository Issues (Typos / Broken Code):** Please open a [GitHub Issue][issues-url] so all three instructors can see and respond to it.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- ACKNOWLEDGMENTS -->
## Acknowledgments

- [Arduino Documentation &amp; Built-In Examples](https://docs.arduino.cc/)
- [JHU APL STEM Academy](https://secwww.jhuapl.edu/stem/)
- [Best-README-Template](https://github.com/othneildrew/Best-README-Template) for README structure inspiration
- [Shields.io](https://shields.io/) for documentation badges

<p align="right">(<a href="#readme-top">back to top</a>)</p>

<!-- MARKDOWN LINKS & IMAGES -->
[ci-shield]: https://img.shields.io/github/actions/workflow/status/SpinStabilized/intro-embedded-arduino/compile-sketches.yml?style=for-the-badge&label=Sketches
[ci-url]: https://github.com/SpinStabilized/intro-embedded-arduino/actions/workflows/compile-sketches.yml
[license-shield]: https://img.shields.io/github/license/SpinStabilized/intro-embedded-arduino.svg?style=for-the-badge
[license-url]: LICENSE
[issues-shield]: https://img.shields.io/github/issues/SpinStabilized/intro-embedded-arduino.svg?style=for-the-badge
[issues-url]: https://github.com/SpinStabilized/intro-embedded-arduino/issues
[arduino-shield]: https://img.shields.io/badge/Board-Arduino%20Uno-00979D?style=for-the-badge&logo=arduino&logoColor=white
[arduino-url]: https://docs.arduino.cc/hardware/uno-rev3/
[arduino-ide-url]: https://www.arduino.cc/en/software
[bug-report-url]: https://github.com/SpinStabilized/intro-embedded-arduino/issues/new?template=bug-report.md
[suggestion-url]: https://github.com/SpinStabilized/intro-embedded-arduino/issues/new?template=curriculum-suggestion.md

[Arduino-badge]: https://img.shields.io/badge/Arduino_IDE-00979D?style=for-the-badge&logo=arduino&logoColor=white
[Cpp-badge]: https://img.shields.io/badge/C%2FC%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white
[cpp-url]: https://en.cppreference.com/
[Git-badge]: https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white
[git-url]: https://git-scm.com/
[Fritzing-badge]: https://img.shields.io/badge/Fritzing-D22630?style=for-the-badge
[fritzing-url]: https://fritzing.org/
