#include <stdio.h>
#include <string.h>

int main() {
    char status[10];
        printf("Enter Battery Status (Full/Low): ");
        scanf("%s", status);

    if (strcmp(status, "Full") == 0)
        printf("Battery Fully Charged\n");

    else if (strcmp(status, "Low") == 0)
        printf("Battery Low! Please Recharge.\n");

    else
        printf("Invalid Battery Status!\n");

    return 0;
}
