/* C program to calculate the breathing rate of a person in breaths per minute.
Normal breathing rate classification is based on healthy adults at rest.
Inhale + Exhale = 1 Breath */

#include <stdio.h>

int main(){
    int breaths;
    float time, breathing_rate;

    printf("Enter the number of breaths: ");

    if(scanf("%d", &breaths) != 1){
        printf("Invalid input! Please enter a valid number of breaths.\n");
        return 1;
    }

    if(breaths <= 0){
        printf("Number of breaths must be greater than zero.\n");
        return 1;
    }

    printf("Enter the time taken in seconds: ");

    if(scanf("%f", &time) != 1){
        printf("Invalid input! Please enter a valid time.\n");
        return 1;
    }

    if(time <= 0){
        printf("Time must be greater than zero.\n");
        return 1;
    }

    breathing_rate = (breaths / time) * 60;

    printf("\nYour breathing rate is %.2f breaths per minute.\n", breathing_rate);

    if(breathing_rate < 12){
        printf("Breathing rate is below the typical adult resting range.\n");
    }

    else if(breathing_rate <= 20){
        printf("Breathing rate is within the typical adult resting range.\n");
    }

    else{
        printf("Breathing rate is above the typical adult resting range.\n");
    }

    return 0;
}