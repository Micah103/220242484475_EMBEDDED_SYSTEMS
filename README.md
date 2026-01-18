# EnvironmentGuard Library

EnvironmentGuard is a simple Mbed-compatible library for monitoring temperature
using the LM75B sensor.

## Features
- Read temperature in degrees Celsius
- Detect over-temperature conditions (> 30°C)

## Example Usage

#include "EnvironmentGuard.h"

EnvironmentGuard guard(D14, D15);

int main() {
    if (guard.isOverTemperature()) {
        // Take action (LED, alarm, etc.)
    }
}
