#include "EnvironmentGuard.h"

EnvironmentGuard::EnvironmentGuard(PinName sda, PinName scl)
    : _sensor(sda, scl) {
}

float EnvironmentGuard::readTemperature(void) {
    return _sensor.temp();
}

bool EnvironmentGuard::isOverTemperature(void) {
    float temperature = readTemperature();
    return (temperature > 30.0f);
}
