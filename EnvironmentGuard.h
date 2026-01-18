#ifndef ENVIRONMENT_GUARD_H
#define ENVIRONMENT_GUARD_H

#include "mbed.h"
#include "LM75B.h"

class EnvironmentGuard {
public:
    EnvironmentGuard(PinName sda, PinName scl);

    float readTemperature(void);
    bool isOverTemperature(void);

private:
    LM75B _sensor;
};

#endif
