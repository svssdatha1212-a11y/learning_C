//C program that helps users manage their monthly budget and track their daily-life expenses.
#include <stdio.h>

int main(){
    float budget, food, travel, shopping, entertainment;
    float total, balance;

    printf("--- MONTHLY EXPENSE TRACKER ---\n");

    printf("Enter your monthly budget: Rs. ");
    scanf("%f", &budget);

    printf("Enter food expenses: Rs. ");
    scanf("%f", &food);

    printf("Enter travel expenses: Rs. ");
    scanf("%f", &travel);

    printf("Enter shopping expenses: Rs. ");
    scanf("%f", &shopping);

    printf("Enter entertainment expenses: Rs. ");
    scanf("%f", &entertainment);

    total = food + travel + shopping + entertainment;

    balance = budget - total;

    printf("\n----- MONTHLY EXPENSE REPORT -----\n");

    printf("Monthly Budget: Rs. %.2f\n", budget);
    printf("Food: Rs. %.2f\n", food);
    printf("Travel: Rs. %.2f\n", travel);
    printf("Shopping: Rs. %.2f\n", shopping);
    printf("Entertainment: Rs. %.2f\n", entertainment);

    printf("---------------------------------\n");
    printf("Total Expenses: Rs. %.2f\n", total);

    if(balance > 0){
        printf("Remaining Balance: Rs. %.2f\n", balance);
        printf("Status: Within Budget");
    }
    else if(balance == 0){
        printf("Remaining Balance: Rs. 0.00\n");
        printf("Status: Budget Fully Used");
    }
    else{
        printf("Extra Spending: Rs. %.2f\n", -balance);
        printf("Status: Budget Exceeded");
    }

    return 0;
}