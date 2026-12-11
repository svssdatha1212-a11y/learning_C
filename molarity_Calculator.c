//C program to calculate the molarity of a solution using moles and volume.
#include <stdio.h>

int main(){
    float moles, volume, molarity;

    printf("Enter the number of moles(in mol): ");
    if(scanf("%f", &moles) != 1 || moles < 0){
        printf("Invalid moles input.\n");
        return 1;
    }

    printf("Enter volume of solution(in litres): ");
    if(scanf("%f", &volume) != 1 || volume <= 0){
        printf("Invalid volume input.\n");
        return 1;
    }

    molarity = moles / volume;
    printf("Molarity = %.2f mol/L\n", molarity);

    return 0;
}