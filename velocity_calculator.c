//C program to calculate the velocity of an object using distance and time.
#include <stdio.h>

int main(){
    float distance,time,velocity;

    printf("Enter the distance travelled(in meters): ");
    scanf("%f", &distance);

    printf("Enter time taken(in seconds): ");
    scanf("%f", &time);

    if(distance < 0 || time <= 0){
        printf("Invalid input! Please enter valid values.\n");
    }

    else{
        velocity = distance / time;
        printf("Velocity = %.2f m/s\n", velocity);
    }

    return 0;
}