#include <stdio.h>
#include <string.h>

int main() {
    char move[20];

        printf("Enter Direction (FORWARD / BACKWARD): ");
        scanf("%s", move);

    if (strcmp(move, "FORWARD") == 0)
        printf("Robot Moving Forward\n");

    else if (strcmp(move, "BACKWARD") == 0)
         printf("Robot Moving Backward\n");

    else
        printf("Invalid Direction!\n");
        
    return 0;
}
