#include <stdio.h>
#include <string.h>

int main() {
    char rotate[20];

        printf("Enter Command (LEFT / RIGHT): ");
        scanf("%s", rotate);

    if (strcmp(rotate, "LEFT") == 0)
        printf("Robot Turning Left\n");

    else if (strcmp(rotate, "RIGHT") == 0)
        printf("Robot Turning Right\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
