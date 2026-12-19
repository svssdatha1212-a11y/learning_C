//C program to calculate electrical resistance using voltage and current.
#include <stdio.h>

int main(){
    float voltage, current, resistance;
    printf("Enter voltage(V): ");
    if(scanf("%f", &voltage) != 1 || voltage < 0){
        printf("Invalid voltage input.\n");
        return 1;
    }

    printf("Enter current(A): ");
    if(scanf("%f", &current) != 1 || current <= 0){
        printf("Invalid current input.\n");
        return 1;
    }

    resistance = voltage / current;
    printf("\nElectrical resistance = %.2f ohms\n", resistance);

    return 0;
}