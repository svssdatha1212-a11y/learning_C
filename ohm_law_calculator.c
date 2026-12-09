//C program to calculate voltage using current and resistance based on Ohm's law.
#include <stdio.h>

int main(){
    float current, resistance, voltage;

    printf("Enter current(in amperes): ");
    if(scanf("%f", &current) != 1){
        printf("Invalid current input.\n");
        return 1;
    }

    printf("Enter resistance(in ohms): ");
    if((scanf("%f", &resistance) != 1) || resistance < 0){
        printf("Invalid resistance input.\n");
        return 1;
    }

    voltage = current * resistance;

    printf("voltage = %.2f V\n", voltage);

    return 0;
}