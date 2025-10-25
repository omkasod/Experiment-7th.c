#include <stdio.h>
#include <string.h>

int main() {
    char mode[10];

         printf("Enter Mode (AUTO / MANUAL): ");
         scanf("%s", mode);

    if (strcmp(mode, "AUTO") == 0)
        printf("System set to Automatic Mode\n");

    else if (strcmp(mode, "MANUAL") == 0)
        printf("System set to Manual Mode\n");

    else
        printf("Invalid Mode!\n");
        
    return 0;
}
