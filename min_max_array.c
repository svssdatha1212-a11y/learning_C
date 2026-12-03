//To find the minimum value and maximum value of an array.
#include <stdio.h>

int main(){
    int n, a[100], min, max;
    printf("Enter number of values in the array(1-100): ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter element number %d: ", i);
        scanf("%d", &a[i]);
        printf("\n");
    }
    min = max = a[0];
    for(int i = 1; i < n; i++){
        if(min > a[i]){
            min = a[i];
        }
        if(max < a[i]){
            max = a[i];
        }
    }
    printf("Minimum : %d\n", min);
    printf("Maximum : %d\n", max);

    return 0;
}
