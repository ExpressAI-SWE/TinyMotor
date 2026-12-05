#include <TinyMotor.h>

// Confirm these example pin assignments against your board and driver.
#if defined(ARDUINO_ARCH_ESP32)
TinyMotor robot(25, 26, 27, 32);
#elif defined(ARDUINO_ARCH_ESP8266)
TinyMotor robot(4, 5, 12, 14);
#else
TinyMotor robot(2, 3, 4, 5);
#endif

// Send G at 9600 baud to demonstrate each direction once; S cancels.
constexpr unsigned long interval = 500;
unsigned long changedAt = 0;
uint8_t phase = 0;

void setup() {
    robot.init();
    Serial.begin(9600);
}

void loop() {
    if (Serial.available()) {
        char command = Serial.read();
        if (command == 'S') {
            robot.stopMotors();
            phase = 0;
        } else if (command == 'G' && phase == 0) {
            robot.moveForward();
            changedAt = millis();
            phase = 1;
        }
    }

    if (phase == 0 || millis() - changedAt < interval) {
        return;
    }

    changedAt = millis();
    switch (phase) {
    case 1:
    case 3:
    case 5:
        robot.stopMotors();
        ++phase;
        break;
    case 2:
        robot.moveBackward();
        ++phase;
        break;
    case 4:
        robot.moveLeft();
        ++phase;
        break;
    case 6:
        robot.moveRight();
        ++phase;
        break;
    default:
        robot.stopMotors();
        phase = 0;
        break;
    }
}
