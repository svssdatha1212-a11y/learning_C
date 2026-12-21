//C program to search for an element in an array using linear search algorithm.
#include <stdio.h>
#define MAX_SIZE 100

int linearSearch(int arr[], int n, int key){
    for(int i = 0; i < n; i++){
        if(arr[i] == key){
            return i;
        }
    }

    return -1;
}

int main(){
    int arr[MAX_SIZE], n, key;
    int result;

    printf("---ARRAY ELEMENT SEARCH SYSTEM---\n");
    printf("Enter the number of elements(1-100): ");
    if(scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE){
        printf("Invalid array size.\n");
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

    printf("\nEnter the element to search: ");
    if(scanf("%d", &key) != 1){
        printf("Invalid search input.\n");
        return 1;
    }

    result = linearSearch(arr, n, key);

    if(result != -1){
        printf("\nElement found!\n");
        printf("Element = %d\n", key);
        printf("Position = %d\n", result + 1);
        printf("Array index = %d\n", result);
    }
    else{
        printf("Element not found in the array.\n");
    }

    return 0;
}