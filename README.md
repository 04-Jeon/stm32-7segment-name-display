# stm32-7segment-name-display
Coursework project for the Programming and Digital Interfacing module at the
University of York (Dec 2024). Two push buttons spell two names, one letter per
second, on a single 7-segment display driven by a NUCLEO-G071RB (Mbed OS, C++).

## How it works

| Input | Display sequence |
|---|---|
| Blue on-board button | S → E → U → N → G |
| External button | J → E → O → N → 1 |

Each letter stays on for 1 second. After the sequence finishes, all display segments are
turned off and the MCU resets using `NVIC_SystemReset()`.

## Demonstration Video
The following video demonstrates the operation of the STM32 7-segment display.
[Watch the STM32 7-Segment Display Demonstration](https://youtube.com/shorts/hlXeTxjFZRA)

## Hardware

- ST NUCLEO-G071RB
- Common-cathode 7-segment display (5161AS), HIGH = segment on
- 7 current-limiting resistors (100 Ω)
- 1 external push button, breadboard, jumper wires

## Wiring

| Signal | Arduino name | MCU pin |
|---|---|---|
| Segment a | D1 | PC4 |
| Segment b | D2 | PA10 |
| Segment c | D3 | PB3 |
| Segment d | D4 | PB5 |
| Segment e | D5 | PB4 |
| Segment f | D6 | PB14 |
| Segment g | D7 | PA8 |
| External button | D8 | PA9 |
| Blue user button | – | PC13 |

Each segment pin goes through a resistor to the display. The display's common
pins and the external button's other leg go to GND. Both buttons use the
internal pull-up, so a press reads as `false`.

## Circuit Schematic
The following schematic illustrates the connections between the STM32 microcontroller, two push buttons, and the 7-segment display.

![STM32 7-segment display circuit schematic](images/circuit-schematic.png)

## Display Output

The following images show the characters displayed on the 7-segment display.

| Character | Display |
|:---:|:---:|
| S | ![S](images/S.jpeg) |
| E | ![E](images/E.jpeg) |
| U | ![U](images/U.jpeg) |
| N | ![N](images/N.jpeg) |
| G | ![G](images/G.jpeg) |
| J | ![J](images/J.jpeg) |
| O | ![O](images/O.jpeg) |

## Repository contents

- `main.cpp`: my original code, as submitted for the coursework.
- `examples/ai-refactored.cpp`: a cleaned-up version produced with AI assistance
  from my project report. The refactored version preserves the intended display sequences
  while making segment initialisation more consistent. It clears all seven segments at
  the start of `show()` and after each sequence, and drops redundant lines. The
  changes are marked with `CHANGE` comments. It is kept for comparison only.

## Problems I ran into

- **Wrong letters:** in the first version, segments from the previous letter
  stayed on, so letters came out wrong. Fixed by explicitly setting the segments
  that must be off.
- **`=` instead of `==`:** a typo in the button condition caused an error.
- **External button never responded:** my two `while(true)` loops could not be
  exited, so the second one never ran. A flag variable `K` fixed it, and the final
  version replaced the loops with two independent `if` checks, so the buttons work
  in any order.


## Notes

- S and J are approximations on a 7-segment display. (S has no middle bar, J is
  drawn with segments a, c, d). I kept them as submitted.
- The AI-assisted version is provided for comparison and learning; it does not replace the original coursework implementation.

## Development Environment

- IDE: Keil Studio Cloud
- Programming language: C++
- Framework / Platform: Mbed OS
- Microcontroller: STM32 NUCLEO-G071RB
