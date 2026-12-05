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

## API

- `init()`
- `moveForward()`
- `moveBackward()`
- `moveLeft()` (pivot)
- `moveRight()` (pivot)
- `stopMotors()` (all inputs LOW; coast/brake behavior depends on driver)

Development version 0.1.0; board compatibility and hardware behavior have not yet been validated.
