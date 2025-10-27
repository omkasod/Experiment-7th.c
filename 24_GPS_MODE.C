#include <stdio.h>
#include <string.h>

int main() {
    char gps[10];

        printf("Enter GPS Command (ON / OFF): ");
        scanf("%s", gps);

    if (strcmp(gps, "ON") == 0)
        printf("GPS Activated\n");

    else if (strcmp(gps, "OFF") == 0)
        printf("GPS Deactivated\n");

    else
        printf("Invalid Command!\n");

    return 0;
}
