//C program to calculate factorial of a number using recursion.
/*Recursion is a programming technique in which a function calls itself to solve a problem.*/
#include <stdio.h>

unsigned long long factorial(int n){
    if(n == 0 || n == 1){
        return 1;
    }

    return n * factorial(n - 1);
}

int main(){
    int number;
    unsigned long long result;

    printf("Enter a non-negative integer: ");
    if(scanf("%d", &number) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    if(number < 0){
        printf("Factorial is not defined for negative integers.\n");
        return 1;
    }

    if(number > 20){
        printf("Enter a number between 0 and 20.\n");
        return 1;
    }

    result = factorial(number);

    printf("Factorial of %d = %llu\n", number, result);

    return 0;
}