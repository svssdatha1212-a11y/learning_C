//C program to calculate the wavelength of a wave using velocity and frequency.
#include <stdio.h>

int main(){
    float wave_speed, frequency, wavelength;

    printf("Enter wave speed(in m/s): ");
    if(scanf("%f", &wave_speed) != 1 || wave_speed < 0){
        printf("Invalid wave speed input.\n");
        return 1;
    }

    printf("Enter frequency(in Hz): ");
    if(scanf("%f", &frequency) != 1 || frequency <= 0){
        printf("Invalid frequency input.\n");
        return 1;
    }

    wavelength = wave_speed / frequency;
    printf("Wavelength = %.2f m\n", wavelength);

    return 0;
}