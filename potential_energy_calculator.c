//C program to calculate the potential energy of an object using mass and height.
#include <stdio.h>

int main(){
    float mass, height, potential_energy;
    const float gravity = 9.8;  //const means teh value cannot be changed during program execution.

    printf("Enter mass(in kg): ");
    if(scanf("%f", &mass) != 1 || mass < 0){
        printf("Invalid mass input.\n");
        return 1;
    }

    printf("Enter height(in meters): ");
    if(scanf("%f", &height) != 1){
        printf("Invalid height input.\n");
        return 1;
    }

    potential_energy = mass * gravity * height;
    printf("Potential energy = %.2f J\n", potential_energy);

    return 0;
}