#include <stdio.h>
#include <string.h>

int main() {
    char humidity[20];

        printf("Enter Humidity Level (HIGH / NORMAL / LOW): ");
        scanf("%s", humidity);

    if (strcmp(humidity, "HIGH") == 0)
        printf("Humidity Level: HIGH - Dehumidifier ON\n");

    else if (strcmp(humidity, "NORMAL") == 0)
        printf("Humidity Level Normal\n");

    else if (strcmp(humidity, "LOW") == 0)
        printf("Humidity Low - Humidifier ON\n");

    else
        printf("Invalid Humidity Level!\n");

    return 0;
}
