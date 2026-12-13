//C program to calculate the percentage concentration of a solution.
#include <stdio.h>

int main(){
    float mass, volume, percentage;

    printf("Enter mass of solute(g): ");
    if(scanf("%f", &mass) != 1 || mass < 0){
        printf("Invalid mass input.\n");
        return 1;
    }

    printf("Enter volume of solution(mL): ");
    if(scanf("%f", &volume) != 1 || volume <= 0){
        printf("Invalid volume input.\n");
        return 1;
    }

    percentage = (mass / volume) * 100;
    printf("\nPercentage concentration = %.2f %% w/v\n", percentage);

    return 0;
}