#include<stdio.h>
#include<string.h>

int main(){
        char mode[20];
        printf("Enter power mode(Eco/Performance):");
        scanf("%s", mode);


    if(strcmp(mode, "Eco")==0)
        printf("Power set to Eco mode\n");

    else if(strcmp(mode, "Performance\n")==0)
        printf("Power set to Performance mode\n");

    else
       printf("Invalid power mode\n");
    return 0;
}