# Arduino Digital Push-Button Counter

An interactive digital counter using an Arduino Uno and a 5161AS common-cathode seven-segment display.

## How It Works
- The display starts at 0.
- Each button press increases the number by one.
- Holding the button does not continuously increase the number.
- A 200 ms cooldown prevents multiple registrations.
- The counter returns to 0 after reaching 9.

## Components
- Arduino Uno
- 5161AS seven-segment display
- 6 x 220-ohm resistors
- 1 x 1k-ohm resistor
- Push button
- Breadboard
- Jumper wires

## Pin Connections

| Segment | Arduino Pin |
| --- | --- |
| A | D3 |
| B | D4 |
| C | D5 |
| D | D6 |
| E | D7 |
| F | D8 |
| G | D9 |
| Push Button | D2 |
| Common Cathode | GND |

## Skills Learned
- Seven-segment display control
- Two-dimensional arrays
- For loops
- Custom functions
- Switch debouncing
- Signal edge detection
- Hardware troubleshooting

## Troubleshooting
Segments D and E were initially swapped.
The issue was resolved by swapping the corresponding jumper wires.

A 1k-ohm resistor was used for segment G due to limited component availability, with no noticeable brightness difference.

## Demonstration
[Watch the demonstration](demo.mp4)
