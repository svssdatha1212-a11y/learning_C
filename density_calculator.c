//C program to calculate the density of an object using mass and volume.
#include <stdio.h>

int main(){
    float mass, volume, density;

    printf("Enter mass(in kg): ");
    if((scanf("%f", &mass) != 1) || mass < 0){
        printf("Invalid mass input.\n");
        return 1;
    }

    printf("Enter Volume(in m^3): ");
    if((scanf("%f", &volume) != 1) || volume <= 0){
        printf("Invalid volume input.\n");
        return 1;
    }

        density = mass / volume;

        printf("Density = %.2f kg/m^3", density);

    return 0;
}