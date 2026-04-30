#include <stdio.h>
#include "pwr1214.h"

int get_power_reading(PwrSensor *const sensor)
{
    int reading = 140;

    if (reading <= PWR1214_MAX_READ && reading >= PWR1214_MIN_READ)
    {
        return reading;
    }
    return -1;
}

PwrStatus get_power_status(PwrSensor *const sensor)
{
    return PWR_STATUS_HIGH;
}