//C program to sort array elements in ascending order using bubble sort.
/*Bubble sort: It is a sorting algorithm that repeatedly compares adjacent elements and
swaps them if they are in the wrong order until the array is sorted.*/
#include <stdio.h>
#define MAX_SIZE 100

void bubbleSort(int arr[], int n){
    int temp;

    for(int i = 0; i < n - 1; i++){
        int swapped = 0;
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if(swapped == 0){
            break;
        }
    }
}

int main(){
    int arr[MAX_SIZE], n;
    printf("---ARRAY SORTING SYSTEM---\n");
    printf("Enter the number of elements(1-100): ");
    if(scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);

    for(int i = 0; i < n; i++){
        printf("Element %d: ", i + 1);
        if(scanf("%d", &arr[i]) != 1){
            printf("Invalid input.\n");
            return 1;
        }
    }

    bubbleSort(arr, n);
    printf("\nArray after sorting in ascending order: \n");

    for(int i = 0; i < n; i++){
    printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}