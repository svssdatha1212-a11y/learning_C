//C program to execute numbers in floyd triangle pattern.
#include <stdio.h>
int main(){
    int i, j, n, num=1;
    printf("Enter the number of rows: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        printf("Invalid input.\n");
        return 1;
    }

    for(i = 1; i <= n; i++){
        for(j = 1; j <= i; j++){
            printf("%d ", num);
            num++;
        }
        printf("\n");
    }

    return 0;
}