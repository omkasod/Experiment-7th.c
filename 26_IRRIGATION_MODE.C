#include <stdio.h>
#include <string.h>

int main() {
    char mode[10];

        printf("Enter Irrigation Mode (AUTO / MANUAL): ");
        scanf("%s", mode);

    if (strcmp(mode, "AUTO") == 0)
        printf("Automatic Irrigation Activated\n");

    else if (strcmp(mode, "MANUAL") == 0)
        printf("Manual Irrigation Mode Enabled\n");
        
    else
        printf("Invalid Mode!\n");

    return 0;
}
