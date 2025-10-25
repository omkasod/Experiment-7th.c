#include <stdio.h>
#include <string.h>

int main() {
    char sensor[10];

        printf("Enter Sensor Command (ON / OFF): ");
        scanf("%s", sensor);

    if (strcmp(sensor, "ON") == 0)
        printf("Sensor Activated\n");

    else if (strcmp(sensor, "OFF") == 0)
        printf("Sensor Deactivated\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
