//C program to calculate the force acting on an object using mass and acceleration.

#include <stdio.h>

int main(){
    float mass, acceleration, force;
    printf("Enter mass(in kg): ");
    scanf("%f", &mass);

    printf("Enter acceleration(in m/s^2): ");
    scanf("%f", &acceleration);

    if(mass < 0){
        printf("Invalid mass! Mass cannot be negative.\n");
    }

    else{
        force = mass * acceleration;
        printf("Force = %.2f N\n", force);
    }

    return 0;
}