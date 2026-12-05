# TinyMotor

Arduino library for four-pin, two-channel H-bridge differential-drive control.

## Usage

```cpp
#include <TinyMotor.h>

TinyMotor robot(2, 3, 4, 5);

void setup() {
    robot.init();
}

void loop() {}
```

The constructor stores pin numbers; `init()` configures the outputs and sets them LOW. Use a compatible motor driver, not direct motor connections to GPIO. The first two pins control the left channel and the last two control the right channel. Choose valid output pins for your board. Driver enable/standby pins must be configured separately if required.

## Examples

| Sketch | Purpose |
| --- | --- |
| BasicMotor | Initialize the driver and leave it stopped. |
| SerialControl | Send F/B/L/R/S over Serial for direction control. |
| TimedMove | Send G to move briefly, or S to cancel, without blocking the loop. |
| MovementSequence | Send G to demonstrate all four directions once, with stops between movements; S cancels. |

The movement examples start stopped and require an explicit serial command at 9600 baud. Confirm your driver and GPIO assignments before use. Example pin assignments target the Uno/Nano, classic ESP32 and generic ESP8266; adapt them to other boards. CI checks every example on its board matrix.

## API

- `init()`
- `moveForward()`
- `moveBackward()`
- `moveLeft()` (pivot)
- `moveRight()` (pivot)
- `stopMotors()` (all inputs LOW; coast/brake behavior depends on driver)

Development version 0.1.0; board compatibility and hardware behavior have not yet been validated.

## Contributions

- Animuni-Express: original TinyMotor library and motor-control implementation.
- Codex (maintainer-requested credit for AI assistance): additional examples, CI improvements and repository maintenance.
