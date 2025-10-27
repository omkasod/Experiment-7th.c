#include <stdio.h>
#include <string.h>

int main() {
    char obstacle[10];

        printf("Obstacle Detected? (YES / NO): ");
        scanf("%s", obstacle);

    if (strcmp(obstacle, "YES") == 0)
        printf("Obstacle Ahead! Stopping Robot.\n");

    else if (strcmp(obstacle, "NO") == 0)
        printf("Path Clear. Continue Moving.\n");

    else
        printf("Invalid Response!\n");

    return 0;
}
