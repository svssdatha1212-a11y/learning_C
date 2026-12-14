//C program to conver the celsius to kelvin.
#include <stdio.h>

int main(){
    float celsius, kelvin;
    printf("Enter temperature in Celsius: ");
    if(scanf("%f", &celsius) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    kelvin = celsius + 273.15;
    printf("Temperature in Kelvin = %.2f K\n", kelvin);

    return 0;
}