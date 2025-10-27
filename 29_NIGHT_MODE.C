#include <stdio.h>
#include <string.h>

int main() {
    char night[10];

        printf("Enter Night Mode Command (ON / OFF): ");

        scanf("%s", night);

    if (strcmp(night, "ON") == 0)
        printf("Night Mode Activated\n");

    else if (strcmp(night, "OFF") == 0)
        printf("Night Mode Deactivated\n");


    else
        printf("Invalid Command!\n");
    return 0;
}
