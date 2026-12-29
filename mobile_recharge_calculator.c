/*C program to stimulte a mobile recharge system by allowing users to select a recharge plan and checking
whether available balance is sufficient.*/
#include <stdio.h>

int main(){
    int choice;
    float balance, rechargeAmount, finalBalance;

    printf("-----MOBILE RECHARGE CALCULATOR-----\n");
    printf("\nAvailable Recharge Plans: \n");
    printf("1. Basic Plan      - Rs. 199\n");
    printf("2. Standard Plan   - Rs. 299\n");
    printf("3. Premium Plan    - Rs. 399\n");
    printf("4. Unlimited Plan  - Rs. 599\n");

    printf("\nEnter your current balance (Rs): ");
    if(scanf("%f", &balance) != 1 || balance < 0){
        printf("Invalid balance!\n");
        return 1;
    }

    printf("Select your recharge plan(1-4): ");
    if(scanf("%d", &choice) != 1 || choice < 1 || choice > 4){
        printf("Invalid plan selection!\n");
        return 1;
    }

    switch(choice){
        case 1:
            rechargeAmount = 199;
            break;
        case 2:
            rechargeAmount = 299;
            break;
        case 3:
            rechargeAmount = 399;
            break;
        case 4:
            rechargeAmount = 599;
            break;
        default:
            printf("Invalid plan selection.\n");
            return 1;
    }

    printf("\nRecharge Amount = Rs. %.2f\n", rechargeAmount);
    if(balance >= rechargeAmount){
        finalBalance = balance - rechargeAmount;
        printf("Recharge successful\n");
        printf("Remaining balance: Rs. %.2f\n", finalBalance);
    }
    else{
        printf("Insufficient balance!\n");
        printf("You need Rs. %.2f more.\n", rechargeAmount - balance);
    }

    return 0;
}