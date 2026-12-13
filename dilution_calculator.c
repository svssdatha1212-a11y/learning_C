//C program to calculate the final concentration of a solution after dilution.
#include <stdio.h>

int main(){
    float initial_concentration, initial_volume;
    float final_volume, final_concentration;

    printf("Enter initial concentration(mol/L): ");
    if(scanf("%f", &initial_concentration) != 1 || initial_concentration <= 0){
        printf("Invalid initial concentration.\n");
        return 1;
    }

    printf("Enter initial volume(L): ");
    if(scanf("%f", &initial_volume) != 1 || initial_volume <= 0){
        printf("Invalid initial volume.\n");
        return 1;
    }

    printf("Enter final volume after dilution(L): ");
    if(scanf("%f", &final_volume) != 1 || final_volume < initial_volume){
        printf("Invalid final volume. It must be greater than or equal to initial volume.\n");
        return 1;
    }

    final_concentration = (initial_concentration * initial_volume) / final_volume;
    printf("\nFinal concentration = %.3f mol/L\n", final_concentration);

    return 0;
}