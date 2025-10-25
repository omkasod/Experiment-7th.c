#include<stdio.h>
#include<string.h>

int main(){
        char mode[20];
        printf("Enter connection mode(wifi/bluetooth): ");
        scanf("%s", mode);

    if(strcmp(mode, "Wifi")==0)
        printf("Wifi connection enabled\n");

    else if(strcmp(mode, "Bluetooth")==0)
        printf("Bluetooth connection Enabled\n");

    else
        printf("invalid connection mode\n");
    
    return 0;
}