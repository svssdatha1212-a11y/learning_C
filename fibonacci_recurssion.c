//C program to print fibonacci seires upto n terms
#include <stdio.h>

void printFibonacci(int n, int t1, int t2){
    if(n > 0){
        printf("%d ", t1);
        printFibonacci(n - 1, t2, t1 + t2);
    }
}

int main(){
    int n;
    printf("Enter the number of terms: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        printf("Invalid input.\n");
        return 1;
    }
    printFibonacci(n, 0, 1);

    return 0;
}