#include <stdio.h>
#include <string.h>

int main() {
    char lock[10];

        printf("Enter Safety Lock Command (LOCK / UNLOCK): ");
        scanf("%s", lock);

    if (strcmp(lock, "LOCK") == 0)
        printf("Safety System Locked\n");

    else if (strcmp(lock, "UNLOCK") == 0)
        printf("Safety System Unlocked\n");

    else
        printf("Invalid Command!\n");
        
    return 0;
}
