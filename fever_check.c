//C program to check human body temperature and detect fever.
#include <stdio.h>

int main(){
    float temp;

    printf("Enter the body temperature in Fahrenheit: ");
    if(scanf("%f", &temp) != 1){
        printf("Invalid input!Please enter a valid temperature.\n");
        return 1;
    }

    else if(temp < 80 || temp > 115){
        printf("Invalid temperature.\n");
    }

    else if(temp < 95){
        printf("Body temperature is too low.\n");
    }

    else if(temp <= 99.4){
        printf("Body temperature is normal.\n");
    }

    else if(temp < 100.4){
        printf("Body temperature is above normal.\n");
    }

    else{
        printf("You have a fever!\n");
    }

    return 0;
}