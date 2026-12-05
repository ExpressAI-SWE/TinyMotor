#pragma once
#include <Arduino.h>

class TinyMotor {
private:
    uint8_t in1;
    uint8_t in2;
    uint8_t in3;
    uint8_t in4;

public:
    TinyMotor(uint8_t pin1, uint8_t pin2, uint8_t pin3, uint8_t pin4);

    void init();
    void moveForward();
    void moveBackward();
    void moveLeft();
    void moveRight();
    void stopMotors();
};
