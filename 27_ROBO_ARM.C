#include <stdio.h>
#include <string.h>

int main() {
    char arm[10];

        printf("Enter Arm Command (OPEN / CLOSE): ");
         scanf("%s", arm);

    if (strcmp(arm, "OPEN")==0)
        printf("Robot Arm Opened\n");

    else if (strcmp(arm, "CLOSE")==0)
        printf("Robot Arm Closed\n");

    else
        printf("Invalid Command!\n");

    return 0;
}
