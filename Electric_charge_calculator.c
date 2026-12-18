//C program to calculate electric charge using current and time.
#include <stdio.h>

int main(){
    float current, time, charge;
    printf("Enter electric current(A): ");
    if(scanf("%f", &current) != 1 || current < 0){
        printf("Invalid current input.\n");
        return 1;
    }

    printf("Enter time(seconds): ");
    if(scanf("%f", &time) != 1 || time <= 0){
        printf("Invalid time input.\n");
        return 1;
    }

    charge = current * time;

    printf("\nElectric charge = %.2f C\n", charge);

    return 0;
}