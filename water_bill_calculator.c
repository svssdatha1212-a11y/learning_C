/*C program to claculate a household water bill based on the number of units consumed.
It uses different rates for different consumptionn levels.*/
#include <stdio.h>

int main(){
    int units;
    float waterCharge, fixedCharge = 50;
    float totalBill;

    printf("-----WATER BILL CALCULATOR-----\n");
    printf("Enter the water units consumed: ");
    if(scanf("%d", &units) != 1 || units < 0){
        printf("Invalid water consumption.\n");
        return 1;
    }

    if(units <= 30){
        waterCharge = units * 3;
    }
    else if(units <= 100){
        waterCharge = (30 * 3) + ((units - 30) * 5);
    }
    else{
        waterCharge = (30 * 3) + (70 * 5) + ((units - 100) * 7);
    }

    totalBill = waterCharge + fixedCharge;

    printf("\n=====WATER BILL DETAILS=====\n");
    printf("Water Units Consumed: %d\n", units);
    printf("Water Consumption charge: %.2f\n", waterCharge);
    printf("Fixed charge: %.2f\n", fixedCharge);

    printf("-----------------------\n");
    printf("Total water bill: Rs. %.2f\n", totalBill);
    if(units > 100){
        printf("Warning: High water consumption!\n");
    }
    else if(units == 0){
        printf("No water consumption recorded.\n");
    }
    else{
        printf("Water consumption is within the limit.\n");
    }

    return 0;
}