//To check whether the given number is a prime number or not.
#include <stdio.h>

int main(){
    int n, f=0;
    int scan_check;

    printf("Enter the value of n: ");
    scan_check = scanf("%d", &n);

    if(scan_check != 1 || n <= 0){
        printf("Invalid input.\n");
        return 1;
    }

    if(n == 1){
        printf("The given number is neither prime nor composite number.\n");
        return 0;
    }

    for(int i = 2; i < n; i++){
        if(n % i == 0){
            f = 1; //checking whether a divisor exists or not.
            break; //Used to terminate for loop when the divisor is found.
        }
    }
    if(f == 0){
        printf("The given number is a Prime number.\n");
    }

    else{
        printf("The given number is Not a prime number.\n");
    }

    return 0;
}