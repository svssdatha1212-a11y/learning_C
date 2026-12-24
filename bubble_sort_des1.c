//C program to read n integers into an array and sort them in descending order using bubble sort.
#include <Stdio.h>

int main(){
    int a[50], n, i, j, temp;
    printf("Enter number of elements(1-50): ");
    if(scanf("%d", &n) != 1 || n < 1 || n > 50){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter %d elements: \n", n);
    for(i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            printf("Invalid input.\n");
            return 1;
        }
    }

    for(i = 0; i < n - 1; i++){
        for(j = 0; j < n - 1 - i; j++){
            if(a[j] < a[j + 1]){
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Sorted array(descending): ");
    for(i = 0; i < n; i++){
        printf("%d ", a[i]);
    }

    return 0;
}