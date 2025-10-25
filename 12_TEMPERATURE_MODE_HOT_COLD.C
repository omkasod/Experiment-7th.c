#include <stdio.h>
#include <string.h>

int main() {
    char temp[10];

        printf("Enter Temperature Mode (HOT / COLD): ");
        scanf("%s", temp);

    if (strcmp(temp, "HOT") == 0)
        printf("Heater Activated\n");

    else if (strcmp(temp, "COLD") == 0)
        printf("Cooler Activated\n");

    else
        printf("Invalid Temperature Mode!\n");
        
    return 0;
}
