#include "TinyMotor.h"
#include <cassert>
#include <cstdio>

namespace {
uint8_t modes[256] = {};
uint8_t levels[256] = {};

void expect(uint8_t a, uint8_t b, uint8_t c, uint8_t d) {
    assert(levels[2] == a);
    assert(levels[3] == b);
    assert(levels[4] == c);
    assert(levels[5] == d);
}
} // namespace

void pinMode(uint8_t pin, uint8_t mode) {
    modes[pin] = mode;
}

void digitalWrite(uint8_t pin, uint8_t value) {
    assert(modes[pin] == OUTPUT);
    levels[pin] = value;
}

int main() {
    TinyMotor robot(2, 3, 4, 5);
    for (uint8_t pin = 2; pin <= 5; ++pin) {
        assert(modes[pin] == 0);
        levels[pin] = HIGH;
    }
    robot.init();
    for (uint8_t pin = 2; pin <= 5; ++pin) {
        assert(modes[pin] == OUTPUT);
    }
    expect(LOW, LOW, LOW, LOW);

    robot.moveForward();
    expect(HIGH, LOW, HIGH, LOW);
    robot.moveBackward();
    expect(LOW, HIGH, LOW, HIGH);
    robot.moveLeft();
    expect(LOW, HIGH, HIGH, LOW);
    robot.moveRight();
    expect(HIGH, LOW, LOW, HIGH);
    robot.stopMotors();
    expect(LOW, LOW, LOW, LOW);

    TinyMotor second(6, 7, 8, 9);
    second.init();
    second.moveForward();
    assert(levels[6] == HIGH && levels[7] == LOW);
    assert(levels[8] == HIGH && levels[9] == LOW);
    expect(LOW, LOW, LOW, LOW);

    std::puts("All TinyMotor GPIO tests passed.");
}
