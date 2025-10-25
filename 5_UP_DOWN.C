#include <stdio.h>
#include <string.h>

int main() {
    char command[10];

        printf("Enter Movement (UP / DOWN): ");
        scanf("%s", command);

    if (strcmp(command, "UP") == 0)
        printf("Drone Moving Upward\n");

    else if (strcmp(command, "DOWN") == 0)
        printf("Drone Moving Downward\n");

    else
        printf("Invalid Input!\n");
        
    return 0;
}
