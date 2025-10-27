#include <stdio.h>
#include <string.h>

int main() {
    char land[10];

        printf("Initiate Drone Landing? (YES / NO): ");
        scanf("%s", land);

    if (strcmp(land, "YES") == 0)
        printf("Drone Landing Sequence Started\n");

    else if (strcmp(land, "NO") == 0)
        printf("Drone Continues Flying\n");

    else
        printf("Invalid Response!\n");
    return 0;
}
