#include <stdio.h>
#include <string.h>

int main() {
    char pump[10];

        printf("Enter Pump Command (ON / OFF): ");
        scanf("%s", pump);

    if (strcmp(pump, "ON") == 0)
        printf("Water Pump Activated\n");

    else if (strcmp(pump, "OFF") == 0)
        printf("Water Pump Deactivated\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
