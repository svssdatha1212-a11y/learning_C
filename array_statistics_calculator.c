//C program to calculate the sum, average, largest and smallest elements of an array using functions.
#include <stdio.h>
#define MAX_SIZE 100

int calculateSum(int arr[], int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }

    return sum;
}

int findSmallest(int arr[], int n){
    int smallest = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] < smallest){
            smallest = arr[i];
        }
    }

    return smallest;
}

int findLargest(int arr[], int n){
    int largest = arr[0];

    for(int i = 1; i < n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }

    return largest;
}

int main(){
    int arr[MAX_SIZE], n;
    int sum, largest, smallest;
    float average;

    printf("---ARRAY STATISTICS CALCULATOR---\n");

    printf("Enter the number of elements(1-100): ");
    if(scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE){
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements: \n", n);
    for(int i = 0; i < n; i++){
        printf("Element %d: ", i + 1);
        if(scanf("%d", &arr[i]) != 1){
            printf("Invalid input.\n");
            return 1;
        }
    }

    sum = calculateSum(arr, n);
    average = (float)sum / n;
    largest = findLargest(arr, n);
    smallest = findSmallest(arr, n);

    printf("\n---RESULTS---\n");
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);

    return 0;
}