#include <TinyMotor.h>

// Confirm these example pin assignments against your board and driver.
#if defined(ARDUINO_ARCH_ESP32)
TinyMotor robot(25, 26, 27, 32);
#elif defined(ARDUINO_ARCH_ESP8266)
TinyMotor robot(4, 5, 12, 14);
#else
TinyMotor robot(2, 3, 4, 5);
#endif

// Send F, B, L or R at 9600 baud for a short movement; S stops.
unsigned long startedAt = 0;
bool moving = false;

void setup() {
    robot.init();
    Serial.begin(9600);
}

void loop() {
    if (moving && millis() - startedAt >= 500) {
        robot.stopMotors();
        moving = false;
    }

    if (!Serial.available()) {
        return;
    }

    char command = Serial.read();
    switch (command) {
    case 'F':
        robot.moveForward();
        break;
    case 'B':
        robot.moveBackward();
        break;
    case 'L':
        robot.moveLeft();
        break;
    case 'R':
        robot.moveRight();
        break;
    case 'S':
        robot.stopMotors();
        moving = false;
        return;
    default:
        return;
    }

    startedAt = millis();
    moving = true;
}
