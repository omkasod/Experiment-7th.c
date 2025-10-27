#include <stdio.h>
#include <string.h>

int main() {

    char mode[10];

    printf("Enter Camera Mode (PHOTO/VIDEO): ");
    scanf("%s", mode);

    if (strcmp(mode, "PHOTO")==0)
        printf("Camera set to PHOTO Mode\n");

    else if (strcmp(mode, "VIDEO")==0)
        printf("Camera set to VIDEO Mode\n");
        
    else
        printf("Invalid Camera Mode!\n");
    return 0;
}
