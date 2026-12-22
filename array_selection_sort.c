//C program to start array elements in ascending order using selection sort.
/*selection sort: it is a sorting algorithm that repeatedly finds the smallest element from the unsorted
portion of an array and places it in its correct position.*/
#include <stdio.h>
#define MAX_SIZE 100

void selectionSort(int arr[], int n){
    int minIndex, temp;

    for(int i = 0; i < n - 1; i++){
        minIndex = i;

        for(int j = i + 1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        if(minIndex != i){
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

int main(){
    int arr[MAX_SIZE], n;

    printf("---ARRAY SELECTION SORT---\n");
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

    selectionSort(arr, n);

    printf("\nArray after sorting in ascending order:\n");

    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}