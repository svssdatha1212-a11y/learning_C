//C program to caldulate the pH of a solution using hydrogen ion concentration.
#include <stdio.h>
#include <math.h>

int main(){
    float concentration, ph;
    printf("Enter hydrogen ion concentration(in mol/L): ");
    if(scanf("%f", &concentration) != 1 || concentration <= 0){
        printf("Invalid concentration input.\n");
        return 1;
    }

    ph = -log10(concentration);
    printf("pH = %.2f\n", ph);

    if(ph < 7){
        printf("Solution is Acidic medium.\n");
    }
    else if(fabs(ph - 7.0) < 0.01){  //fabs() = floating point absolute Vaule.
        printf("Solution is Neutral.\n");
    }
    else{
        printf("Solution is Basic.\n");
    }

    return 0;
}