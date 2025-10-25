
#include <stdio.h>
#include <string.h>

int main() {

    char command[10];

        printf("Enter Command (ON / OFF): ");
        scanf("%s", command);

    if (strcmp(command, "ON") == 0)
        printf("System Turned ON\n");

    else if (strcmp(command, "OFF") == 0)
        printf("System Turned OFF\n");
        
    else
        printf("Invalid Input!\n");
    return 0;
}
