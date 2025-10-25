#include <stdio.h>
#include <string.h>

int main() {
    char light[10];

        printf("Enter Light Command (ON / OFF): ");
        scanf("%s", light);

    if (strcmp(light, "ON") == 0)
        printf("Light Turned ON\n");

    else if (strcmp(light, "OFF") == 0)
        printf("Light Turned OFF\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
