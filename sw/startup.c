#include <stdio.h>
#include "pwr1214.h"

int main(int argc, char **argv)
{
    PwrSensor senor_1 = {0x01, "AD2"};
    
    int power_value = get_power_reading(&senor_1);
    PwrStatus power_status = get_power_status(&senor_1);

    printf("The power sensor with ID:[%s] has value: %d and status: %d\n", senor_1.id, power_value, power_status);

    printf("Startup completed!\n");
    return 0;
}