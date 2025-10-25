#include <stdio.h>
#include <string.h>

int main() {
    char mode[10];

        printf("Enter Camera Mode (ON / OFF): ");
        scanf("%s", mode);

    if (strcmp(mode, "ON") == 0)
        printf("Camera Activated\n");

    else if (strcmp(mode, "OFF") == 0)
        printf("Camera Deactivated\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
