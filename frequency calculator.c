//C program to calculate frequency using time period.
#include <stdio.h>

int main(){
    float time_period, frequency;

    printf("Enter time period(seconds): ");
    if(scanf("%f", &time_period) != 1 || time_period <= 0){
        printf("Invalid time period.\n");
        return 1;
    }

    frequency = 1 / time_period;
    printf("\nFrequency = %.2fHz\n", frequency);

    return 0;
}