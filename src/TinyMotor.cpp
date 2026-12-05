#include "TinyMotor.h"
#include <Arduino.h>

TinyMotor::TinyMotor(uint8_t pin1, uint8_t pin2, uint8_t pin3, uint8_t pin4)
    : in1(pin1), in2(pin2), in3(pin3), in4(pin4) {}

void TinyMotor::init() {
    // Initialization code here
    pinMode(in1, OUTPUT);
    pinMode(in2, OUTPUT);
    pinMode(in3, OUTPUT);
    pinMode(in4, OUTPUT);
    stopMotors();
}

void TinyMotor::moveForward() {
    // Move forward code here
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
}

void TinyMotor::moveBackward() {
    // Move backward code here
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    digitalWrite(in3, LOW);
    digitalWrite(in4, HIGH);
}

void TinyMotor::moveLeft() {
    // Move left code here
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
}

void TinyMotor::moveRight() {
    // Move right code here
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(in3, LOW);
    digitalWrite(in4, HIGH);
}

void TinyMotor::stopMotors() {
    // Stop motors code here
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
    digitalWrite(in3, LOW);
    digitalWrite(in4, LOW);
}
