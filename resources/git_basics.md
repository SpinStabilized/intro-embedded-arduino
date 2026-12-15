# Git & GitHub Basics

New labs, starter code, and component guides are published to this repository each week. You have **two ways** to get the files onto your computer—pick whichever feels most comfortable.

> **Golden Rule:** Never edit your homework or lab work directly inside the downloaded/cloned course folder! Always open a starter sketch in the Arduino IDE and use **File -> Save As...** to save your own working copy in a separate folder (such as `Documents/Arduino/`). That way, pulling weekly updates will never conflict with or overwrite your code.

## Option 1: Download as a ZIP (No Git Required)

If you do not have Git installed, you can download the latest materials straight from your web browser:

1. Go to the main page of this course repository on GitHub.
1. Click the green **`<> Code`** button near the top right.
1. Click **Download ZIP**.
1. Unzip the downloaded file into a convenient folder on your computer.
1. Each time a new week is posted, repeat these steps to grab the newest files (and keep your own edited sketches saved in a separate folder).

## Option 2: Clone with Git (Recommended for Weekly Updates)

Using Git lets you grab each week's new materials with a single command.

### First-Time Setup

1. Install Git from [git-scm.com](https://git-scm.com/downloads) if you do not already have it (on macOS, running `git --version` in Terminal will prompt you to install it automatically).
1. Open **Terminal** (macOS/Linux) or **Git Bash / PowerShell** (Windows).
1. Navigate to the folder where you want to store the course materials, then clone the repository using the HTTPS URL from the green **`<> Code`** button:

   ```bash
   cd ~/Documents
   git clone https://github.com/<COURSE_ORG>/intro-embedded-arduino.git
   ```

1. This creates a new `intro-embedded-arduino/` folder containing all published weeks and resources.

### Getting New Materials Each Week

Before class each week, open your terminal inside the repository folder and run:

```bash
cd ~/Documents/intro-embedded-arduino
git pull
```

Git will download only the new or updated files—usually in just a couple of seconds.

## Fixing Common Git Issues

### "`git pull` failed: Your local changes would be overwritten by merge"

This happens if you accidentally edited a file directly inside the cloned `intro-embedded-arduino/` folder instead of saving a copy elsewhere.

1. **First, back up any changes you want to keep** by copying those `.ino` files to another folder (like `Documents/Arduino/`).
1. Then reset the course folder and pull the latest updates:

   ```bash
   git stash
   git pull
   ```

   *(If you later realize you needed something you stashed, run `git stash list` and `git stash show` to inspect it.)*

### "Arduino IDE says the sketch must be inside a folder of the same name"

Arduino requires every `sketch_name.ino` file to sit inside a folder named `sketch_name/`.

- Always copy or open the **entire sketch folder** (for example, `blink_annotated/`), not just the `.ino` file by itself.
- If the IDE asks *"Move the file into a folder?"*, click **OK**.

## Quick Command Reference

| Command                  | What It Does                                                         |
|:-------------------------|:---------------------------------------------------------------------|
| `git clone <url>`        | Downloads the repository for the first time                          |
| `git pull`               | Downloads the latest weekly updates from GitHub                      |
| `git status`             | Shows whether you have modified any files in the course folder       |
| `git stash`              | Temporarily sets aside local edits so `git pull` can succeed cleanly |
| `git log -n 5 --oneline` | Shows the 5 most recent course updates                               |
