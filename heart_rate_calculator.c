//C program to calculate the heart rate of a person in beats per minute(BPM).
//This classification is intended for adults at rest, not children,athletes or people exercising.
#include <stdio.h>

int main(){
    float beats,time,heart_rate;

    printf("Enter the the number of heartbeats: ");
    
    if(scanf("%f", &beats) != 1){
        printf("Invalid input! Please enter a valid number of heart beats.\n");
        return 1;
    }

    if(beats <= 0){
        printf("Number of heart beats must be greater than zero.\n");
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

    heart_rate = (beats / time) * 60;

    printf("\nYour heart rate is %.2f BPM.\n", heart_rate);

    if(heart_rate < 60){
        printf("Heart rate is below the typical adult testing range.\n");
    }

    else if(heart_rate <= 100){
        printf("Heart rate is within the normal adult resting range.\n");
    }

    else{
        printf("Heart rate is above the typical adult resting range.\n");
    }

    return 0;
}