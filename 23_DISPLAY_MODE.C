#include <stdio.h>
#include <string.h>

int main() {
    char display[10];

        printf("Enter Display Command (ON / OFF): ");
        scanf("%s", display);

    if (strcmp(display, "ON") == 0)
        printf("Display Screen Turned ON\n");

    else if (strcmp(display, "OFF") == 0)
        printf("Display Screen Turned OFF\n");

    else
        printf("Invalid Display Command!\n");

    return 0;
}
