/*C program to calculate a customers's grocery shopping bill
by accepting the prices and quantities of different products.*/
#include <stdio.h>

int main(){
    int n, i, quantity;
    float price, total = 0, discount, finalBill;

    printf("--GROCERY SHOPPING BILL CALCULATOR---\n");

    printf("Enter number of products: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        printf("Invalid number of products.\n");
        return 1;
    }

    for(i = 1; i <= n; i++){
        printf("Enter the price of product %d: Rs. ", i);
        if(scanf("%f", &price) != 1 || price <= 0){
            printf("Invalid price.\n");
            return 1;
        }
        printf("Enter quantity: ");
        if(scanf("%d", &quantity) != 1 || quantity <= 0){
            printf("Invalid quantity.\n");
            return 1;
        }
        total = total + (price * quantity);
    }

    if(total >= 2000){
        discount = total * 0.10;
    }
    else if(total >= 1000){
        discount = total * 0.05;
    }
    else{
        discount = 0;
    }
    finalBill = total - discount;

    printf("\n---FINAL GROCERY BILL---\n");
    printf("Total Amount: Rs. %.2f\n", total);
    printf("Discount: Rs. %.2f\n", discount);
    printf("Final Bill: Rs. %.2f\n",finalBill);

    return 0;
}
