//C program to calculate electrical power using voltage and current.
#include <stdio.h>

int main(){
    float voltage, current, power;
    printf("Enter voltage(in volts): ");
    if(scanf("%f", &voltage) != 1){
        printf("Invalid voltage input.\n");
        return 1;
    }

    printf("Enter current(in amperes): ");
    if(scanf("%f", &current) != 1){
        printf("Invalid current input.\n");
        return 1;
    }

    power = voltage * current;
    printf("Power = %.2f W\n", power);

    return 0;
}