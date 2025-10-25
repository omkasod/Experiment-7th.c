#include<stdio.h>
#include<string.h>

int main(){
   char colour[10];

    printf("Enter light colour (RED/GREEN/BLUE): ");
    scanf("%s", colour);

    if(strcmp(colour, "RED")==0)
        printf("Red light ON\n");

    else if(strcmp(colour, "GREEN")==0)
        printf("Green light ON\n");

    else if(strcmp(colour, "BLUE")==0)
        printf("Blue light ON\n");
        
    else
        printf("Invalid colour\n");
    return 0;
}