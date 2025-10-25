#include <stdio.h>
#include <string.h>

int main() {
    char alarm[10];

        printf("Enter Alarm Command (START / STOP): ");
        scanf("%s", alarm);

    if (strcmp(alarm, "START") == 0)
        printf("Alarm Started\n");

    else if (strcmp(alarm, "STOP") == 0)
        printf("Alarm Stopped\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
