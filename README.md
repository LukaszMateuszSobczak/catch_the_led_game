# Catch The LED

A simple yet engaging embedded systems project demonstrating interactive LED control with button inputs and audio feedback on an AVR microcontroller.

## Description

**Catch The LED** is an interactive embedded system that controls a bank of LEDs through physical button inputs. Each button press illuminates a corresponding LED and triggers a buzzer, creating a responsive feedback mechanism. This project demonstrates fundamental concepts of embedded systems programming including GPIO configuration, input/output handling, and real-time hardware control.

The project is designed for the **ATmega32** microcontroller and showcases practical application of AVR C programming with hardware abstraction through preprocessor macros.

## Technologies Used

- **Microcontroller**: ATmega32
- **Programming Language**: C (AVR C)
- **Build System**: GNU Make
- **Compiler**: avr-gcc
- **Flashing Tool**: avrdude
- **Clock Speed**: 11.0592 MHz

## Hardware Requirements

- ATmega32 Microcontroller
- 5 × LEDs (connected to PORTC: PC0-PC4)
- 5 × Push Buttons (connected to PORTD: PD0-PD4)
- 1 × Buzzer/Speaker (connected to PORTD: PD7)
- Appropriate resistors for LEDs and buttons
- USBASP programmer (or compatible AVR programmer)
- Power supply (5V recommended for standard ATmega32 setup)

## Installation

### Prerequisites

Ensure you have the following tools installed on your system:

- `avr-gcc` - AVR C Compiler
- `avr-binutils` - AVR binary utilities
- `avrdude` - AVR microcontroller programmer
- `make` - Build automation tool

### Installation on Linux (Debian/Ubuntu)

```bash
sudo apt-get update
sudo apt-get install avr-libc avrdude gcc-avr make
```

### Installation on macOS (with Homebrew)

```bash
brew install avr-libc avrdude gcc-avr make
```

### Installation on Windows

Download and install:
- WinAVR from official repository or use MSYS2/MinGW with avr-gcc packages

### Project Setup

1. Clone or download the project:
```bash
git clone <https://github.com/LukaszMateuszSobczak/catch_the_led_game>
cd catche_the_led
```

2. Verify hardware connections match the pin definitions in `main.c`:
   - LEDs on PORTC (PC0-PC4)
   - Buttons on PORTD (PD0-PD4)
   - Buzzer on PORTD (PD7)

## Running

### Compiling the Project

Build the executable and generate the hex file:

```bash
make all
```

This command:
- Compiles `main.c` to an ELF file
- Converts the ELF file to Intel HEX format
- Displays memory usage for flash and SRAM

### Flashing to Microcontroller

Connect your USBASP programmer and flash the compiled hex file:

```bash
make flash
```

Alternatively, use avrdude directly:

```bash
avrdude -c usbasp -p m32 -U flash:w:main.hex:i
```

### Cleaning Build Artifacts

Remove compiled files:

```bash
make clean
```

## Main Features

### 1. **Button-Controlled LED Activation**
   - Each of the 5 buttons controls a corresponding LED
   - Pressing a button immediately illuminates its paired LED
   - Releasing the button turns the LED off instantly
   - No debouncing delay - real-time response

### 2. **Audio Feedback System**
   - Buzzer activates whenever any button is pressed
   - Provides immediate auditory confirmation of user input
   - Buzzer deactivates when all buttons are released

### 3. **Low-Level Hardware Control**
   - Direct GPIO port manipulation for maximum efficiency
   - Macro-based abstraction for clean, readable code
   - Minimal memory footprint suitable for embedded systems

### 4. **Real-Time Processing**
   - Continuous polling loop monitors all inputs simultaneously
   - Fast response time due to simple, optimized code
   - Suitable for real-time interactive applications

### 5. **Memory Efficient**
   - Compiled with `-Os` optimization flag
   - Minimal SRAM and Flash memory usage
   - Flash: < 500 bytes (typical)
   - SRAM: ~100 bytes (typical)

## Code Structure

The project consists of a single `main.c` file organized into:

1. **Hardware Definitions** - Macros for LEDs, buttons, and buzzer
2. **Initialization** - GPIO port configuration and initial states
3. **Main Loop** - Continuous input monitoring and output control

### Key Macros

- `LED_ON(led)` / `LED_OFF(led)` - Control LED states
- `BTN_IS_ON(btn)` - Check if button is pressed
- `BUZZ_ON` / `BUZZ_OFF` - Control buzzer

## Future Enhancements

Potential improvements for this project:

- [ ] Add button debouncing logic
- [ ] Implement LED patterns and animations
- [ ] Add timer-based functionality
- [ ] Implement interrupt-driven input handling
- [ ] Add configurable buzzer tones
- [ ] Create a game mode with score tracking
- [ ] Add EEPROM storage for settings

## Troubleshooting

### Compilation Errors
- Ensure `avr-gcc` is installed: `avr-gcc --version`
- Check that all required tools are in PATH

### Flashing Errors
- Verify USBASP programmer is connected
- Check microcontroller is powered correctly
- Ensure correct MCU type specified in Makefile (`atmega32`)

### Hardware Not Responding
- Verify all electrical connections
- Test GPIO pins with a multimeter
- Check for correct pin assignments in `main.c`
- Ensure adequate debounce capacitors on buttons

## License

This project is provided as-is for educational purposes.

## Author

Created as a demonstration of embedded systems programming with AVR microcontrollers.

---

**Note**: This project requires basic embedded systems knowledge and proper hardware setup. Always ensure correct power supply voltages and proper electrical connections before powering the system.
