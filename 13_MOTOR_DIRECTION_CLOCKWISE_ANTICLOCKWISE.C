#include <stdio.h>
#include <string.h>

int main() {
    char dir[20];

        printf("Enter Motor Direction (CLOCKWISE / ANTICLOCKWISE): ");
        scanf("%s", dir);

    if (strcmp(dir, "CLOCKWISE") == 0)
        printf("Motor Rotating Clockwise\n");

    else if (strcmp(dir, "ANTICLOCKWISE") == 0)
        printf("Motor Rotating Anticlockwise\n");

    else
        printf("Invalid Direction!\n");
        
    return 0;
}
