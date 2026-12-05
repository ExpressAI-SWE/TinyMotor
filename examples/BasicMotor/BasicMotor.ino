#include <TinyMotor.h>

TinyMotor robot(2, 3, 4, 5);

void setup() {
    robot.init();
    robot.stopMotors();
}

void loop() {
    // Add movement commands after confirming driver wiring and pin assignments.
}
