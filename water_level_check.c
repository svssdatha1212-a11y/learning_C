//C program that monitors water level of a water tank based on the input.
#include <stdio.h>

int main(){
    int level;

    printf("---SMART WATER TANK MONITOR---\n");
    printf("Enter water level: ");
    if(scanf("%d", &level) != 1 || level < 0 || level > 100){
        printf("Invalid input.\n");
        return 1;
    }

    if(level == 0){
        printf("Tank is EMPTY.\n");
    }
    else if(level <= 25){
        printf("Water level is LOW.\n");
    }
    else if(level <= 50){
        printf("Water level is MEDIUM.\n");
    }
    else if(level <= 90){
        printf("Water level is NORMAL.\n");
    }
    else if(level < 95){
        printf("Water level is ALMOST FULL.\n");
    }
    else{
        printf("Tank is full.\n");
    }

    return 0;
}