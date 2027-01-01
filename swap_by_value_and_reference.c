/*C program to swap integers using:
CALL BY VALUE: Swap the vallues inside the function without affecting the original variables.
CALL BY REFERENCE: Swap the values and reflect the changes in the original variables.*/
#include <stdio.h>

void swapByValue(int x, int y){
    int t = x;
    x = y;
    y = t;
    printf("num1 = %d, num2 = %d\n", x, y);
}
void swapByReference(int *x, int *y){
    int t = *x;
    *x = *y;
    *y = t;
    printf("num1 = %d, num2 = %d\n", *x, *y);
}

int main(){
    int num1, num2;
    printf("Enter the value of first number: ");
    if(scanf("%d", &num1) != 1){
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter the value of second number: ");
    if(scanf("%d", &num2) != 1){
        printf("Invalid input.\n");
        return 1;
    }
    printf("Before Swapping:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
    printf("After Swapping:\n");
    swapByValue(num1, num2);
    swapByReference(&num1, &num2);

    return 0;
}