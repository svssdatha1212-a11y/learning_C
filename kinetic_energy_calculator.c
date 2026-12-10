//C program to calculate the kinetic energy of an object using mass and velocity.
#include <stdio.h>

int main(){
    float mass, velocity, kinetic_energy;

    printf("Enter mass(in kg): ");
    if(scanf("%f", & mass) != 1 || mass < 0){
        printf("Invalid mass input.\n");
        return 1;
    }

    printf("Enter velocity(in m/s): ");
    if(scanf("%f", &velocity) != 1){
        printf("Invalid velocity input.\n");
        return 1;
    }

    kinetic_energy = 0.5 * mass * velocity * velocity;
    printf("Kinetic energy = %.2f J\n", kinetic_energy);

    return 0;
}