//C program to sort(ascending) a given list of numbers using selection sort.
#include <stdio.h>

int main(){
    int a[50], n, i, j, min, temp;

    printf("Enter number of elements(1-50): ");
    if(scanf("%d", &n) != 1 || n < 1 || n > 50){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            printf("Invalid input.\n");
            return 1;
        }
    }

    for(i = 0; i < n - 1; i++){
        min = i;
        for(j = i + 1; j < n; j++){
            if(a[j] < a[min]){
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Sorted array(ascending): ");
    for(i = 0; i < n; i++){
        printf("%d ", a[i]);
    }

    return 0;
}