/*C program that demonstrates both left shift(<<) and right shift(>>) operators.*/
#include <stdio.h>
#include <limits.h>
/*limits.h is used to access INT_MAX, which represents the maximum value an integer can store.*/

int main(){
    int num, positions;

    printf("Enter a number: ");
    if(scanf("%d", &num) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the number of positions to shift: ");
    if(scanf("%d", &positions) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    if(num < 0 || positions < 0 || positions >= (int)(sizeof(int) * 8) || (INT_MAX >> positions)){
     /*INT_MAX is a predefinted macro in the header file. It represents the maximum value an int can store.*/
        printf("Invalid input! Enter a non-negative number and a valid shift count.\n");
        return 1;
    }

    printf("\n-----BITWISE SHIFT OPERATIONS-----\n");
    printf("Original number: %d\n", num);

    printf("Left Shift result:%d\n", num << positions);
    //left shift: Multiplies the number by 2 raised to the power of positions.
    printf("Right Shift result:%d\n", num >> positions);
    //right shift: Divides the number by 2 raised to the power of positions.

    return 0;
}