#include <stdio.h>

struct DeviceStatus {
    unsigned int powerOn : 1;
    unsigned int connected : 1;
    unsigned int charging : 1;
    unsigned int error : 1;
};

int main(void) {
    struct DeviceStatus device = {1, 1, 0, 0};

    printf("Power: %s\n", device.powerOn ? "ON" : "OFF");
    printf("Connection: %s\n",
           device.connected ? "Connected" : "Disconnected");
    printf("Charging: %s\n",
           device.charging ? "Yes" : "No");
    printf("Error: %s\n",
           device.error ? "Detected" : "None");

    return 0;
}
