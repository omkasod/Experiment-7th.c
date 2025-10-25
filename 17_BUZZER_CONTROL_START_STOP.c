#include <stdio.h>
#include <string.h>

int main() {
    char buzzer[10];

        printf("Enter Buzzer Command (START / STOP): ");
        scanf("%s", buzzer);

    if (strcmp(buzzer, "START") == 0)
        printf("Buzzer Started\n");

    else if (strcmp(buzzer, "STOP") == 0)
        printf("Buzzer Stopped\n");

    else
        printf("Invalid Command!\n");

    return 0;
}
