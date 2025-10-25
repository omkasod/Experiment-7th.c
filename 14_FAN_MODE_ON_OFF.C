#include <stdio.h>
#include <string.h>

int main() {
    char fan[10];

        printf("Enter Fan Command (ON / OFF): ");
        scanf("%s", fan);

    if (strcmp(fan, "ON") == 0)
        printf("Fan Turned ON\n");

    else if (strcmp(fan, "OFF") == 0)
        printf("Fan Turned OFF\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
