#ifndef PWR1214_H
#define PWR1214_H

#define PWR1214_MAX_READ 255
#define PWR1214_MIN_READ 0

typedef enum
{
    PWR_STATUS_OK,
    PWR_STATUS_HIGH,
    PWR_STATUS_LOW
} PwrStatus;

typedef struct 
{
    int addres;
    char id[4];
} PwrSensor;


int get_power_reading(PwrSensor *const);
PwrStatus get_power_status(PwrSensor *const);

#endif