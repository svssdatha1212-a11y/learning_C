//C program to find the GCD(GREATEST COMMON DIVISOR) of two numbers using recursion.
#include <stdio.h>

int gcd(int a, int b){
    if(b == 0){
        return a;
    }
    return gcd(b, a%b);
}

int main(){
    int num1, num2, result;
    printf("Enter two numbers(using spaces): ");
    if(scanf("%d %d", &num1, &num2) != 2 || num1 < 0 || num2 < 0){
        printf("Invalid input.\n");
        return 1;
    }
    if(num1 == 0 && num2 == 0){
        printf("GCD of 0 and 0 is undefined.\n");
        return 1;
    }

    result = gcd(num1, num2);
    printf("GCD of %d and %d : %d\n", num1, num2, result);

    return 0;
}