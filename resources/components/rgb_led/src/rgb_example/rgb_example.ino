/******************************************************************************
 * RGB LED Color Fading Controller
 *
 * Description:
 *   This Arduino sketch creates a smooth color transition effect using an RGB
 *   LED. The LED cycles through colors by fading from red to green, green to
 *   blue, and blue back to red in a continuous loop.
 *
 * Hardware Requirements:
 *   - Arduino board (Uno, Nano, etc.)
 *   - Common cathode RGB LED
 *   - 1x 220Ω resistor (between the cathode and ground)
 *
 * Pin Connections:
 *   - Pin 3 (PWM) -> Blue LED channel (through 220Ω resistor)
 *   - Pin 5 (PWM) -> Green LED channel (through 220Ω resistor)
 *   - Pin 6 (PWM) -> Red LED channel (through 220Ω resistor)
 *   - GND -> RGB LED common cathode
 *
 * Author: Brian McLaughlin
 * Version: 1.0
 * Date: 2026-03-03
 *
 *****************************************************************************/

// ============================================================================
// PIN DEFINITIONS
// ============================================================================

const unsigned short PIN_BLUE  = 3;  // PWM pin for blue LED channel
const unsigned short PIN_GREEN = 5;  // PWM pin for green LED channel
const unsigned short PIN_RED   = 6;  // PWM pin for red LED channel

// ============================================================================
// CONSTANTS
// ============================================================================

const unsigned short DELAY_TIME = 10;  // Delay in ms between color steps
                                       // (lower = faster fade)
const unsigned short MAX_PWM    = 255; // Maximum PWM value (full brightness)
const unsigned short MIN_PWM    = 0;   // Minimum PWM value (no illumination)

// ============================================================================
// GLOBAL VARIABLES
// ============================================================================

unsigned short redValue   = 0;  // Current PWM value for red channel (0-255)
unsigned short greenValue = 0;  // Current PWM value for green channel (0-255)
unsigned short blueValue  = 0;  // Current PWM value for blue channel (0-255)

// ============================================================================
// SETUP FUNCTION
// ============================================================================

/**
 * Initialize the Arduino board and RGB LED pins
 * Sets up PWM output pins and initializes with red LED fully on
 */
void setup() {
    // Configure LED pins as outputs
    pinMode(PIN_RED, OUTPUT);
    pinMode(PIN_GREEN, OUTPUT);
    pinMode(PIN_BLUE, OUTPUT);

    // Initialize LED to full red
    redValue   = MAX_PWM;
    greenValue = MIN_PWM;
    blueValue  = MIN_PWM;

    analogWrite(PIN_RED, redValue);
    analogWrite(PIN_GREEN, greenValue);
    analogWrite(PIN_BLUE, blueValue);
}

// ============================================================================
// MAIN LOOP
// ============================================================================

/**
 * Main program loop - cycles through RGB color transitions
 * Creates a continuous color wheel effect: Red -> Green -> Blue -> Red
 */
void loop() {
    // Transition 1: Red to Green (fade out red, fade in green)
    for (unsigned int i = 0; i < MAX_PWM; i++) {
        redValue--;
        greenValue++;

        analogWrite(PIN_RED, redValue);
        analogWrite(PIN_GREEN, greenValue);
        delay(DELAY_TIME);
    }

    // Transition 2: Green to Blue (fade out green, fade in blue)
    for (unsigned int i = 0; i < MAX_PWM; i++) {
        greenValue--;
        blueValue++;

        analogWrite(PIN_GREEN, greenValue);
        analogWrite(PIN_BLUE, blueValue);
        delay(DELAY_TIME);
    }

    // Transition 3: Blue to Red (fade out blue, fade in red)
    for (unsigned int i = 0; i < MAX_PWM; i++) {
        blueValue--;
        redValue++;

        analogWrite(PIN_BLUE, blueValue);
        analogWrite(PIN_RED, redValue);
        delay(DELAY_TIME);
    }
}
