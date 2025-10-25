#include <stdio.h>
#include <string.h>

int main() {
    char speed[20];

        printf("Enter Speed Mode (LOW / MEDIUM / HIGH): ");
        scanf("%s", speed);

    if (strcmp(speed, "LOW") == 0)
        printf("Speed set to LOW\n");

    else if (strcmp(speed, "MEDIUM") == 0)
        printf("Speed set to MEDIUM\n");

    else if (strcmp(speed, "HIGH") == 0)
        printf("Speed set to HIGH\n");

    else
        printf("Invalid Speed Mode!\n");
        
    return 0;
}
