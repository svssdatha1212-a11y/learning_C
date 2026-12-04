//To print the sum of elements in an array.
#include <stdio.h>

int main(){
    int a[100], n, i, sum = 0;
    printf("Enter the number of elements(1-100): ");

    if((scanf("%d", &n) != 1) || n < 1 || n > 100){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the array elements:\n");

    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++){
        sum += a[i];
    }

    printf("Sum of array elements is %d", sum);

    return 0;
}