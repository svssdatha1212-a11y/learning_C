//To convert the indian rupees into different countries values.As of (2-12-2026)
#include <stdio.h>

int main(){
    float inr;
    int scan_check;

    float usd_rate = 92.92;
    float gbp_rate = 121.10;
    float eur_rate = 101.01;
    float jpy_rate = 0.58;

    printf("Enter the value of money in indian rupees: ");
    scan_check = scanf("%f", &inr);

    if(scan_check != 1 || inr < 0){
        printf("please enter valid number.\n");
        return 1;
    }

    printf("USD: %.2f\n", inr/usd_rate);
    printf("Pounds: %.2f\n", inr/gbp_rate);
    printf("Euros: %.2f\n", inr/eur_rate);
    printf("Yen: %.2f\n", inr/jpy_rate);

    return 0;
}