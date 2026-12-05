#include <TinyMotor.h>

// Confirm these example pin assignments against your board and driver.
#if defined(ARDUINO_ARCH_ESP32)
TinyMotor robot(25, 26, 27, 32);
#elif defined(ARDUINO_ARCH_ESP8266)
TinyMotor robot(4, 5, 12, 14);
#else
TinyMotor robot(2, 3, 4, 5);
#endif

// Send G at 9600 baud for one short forward movement; S cancels.
constexpr unsigned long moveDuration = 500;
unsigned long startedAt = 0;
bool moving = false;

void setup() {
    robot.init();
    Serial.begin(9600);
}

void loop() {
    if (Serial.available()) {
        char command = Serial.read();
        if (command == 'G' && !moving) {
            robot.moveForward();
            startedAt = millis();
            moving = true;
        } else if (command == 'S') {
            robot.stopMotors();
            moving = false;
        }
    }

    if (moving && millis() - startedAt >= moveDuration) {
        robot.stopMotors();
        moving = false;
    }
}
