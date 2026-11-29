//To print the total amount to be paid for electricity based on consumed units by customer.
#include <stdio.h>

int main(){
    int units;
    float bill = 0.0,gst,total_amount;
    int scan_check;

    printf("Enter the number of units consumed: ");
    scan_check = scanf("%d", &units);

    if(scan_check != 1 || units < 0){
        printf("Invalid input.\n");
        return 1;
    }

    if(units <= 100){
        bill = units * 1.50;
    }

    else if(units > 100 && units <= 200){
        bill = (100 * 1.5) + ((units - 100) * 2.5);
    }

    else if(units > 200 && units <= 500){
        bill = (100 * 1.5) + (100 * 2.5) + ((units - 200) * 4.00); 
    }

    else{
       bill = (100 * 1.5) + (100 * 2.5) + (300 * 4.00) + ((units - 500) * 6.00);
    }

    gst = bill * 0.05;
    total_amount = bill + gst;

    printf("Electricity Bill: Rs. %.2f\n", bill);
    printf("GST : Rs. %.2f\n", gst);
    printf("Total amount to be paid: Rs. %.2f\n", total_amount);

    return 0;
}