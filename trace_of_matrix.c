//C program to calculate the trace of a matrix.
#include <stdio.h>

int main(){
    int n, i, j, trace = 0;
    int m[10][10];

    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    if (n < 1 || n > 10){
        printf("Invalid order.");
        return 1;                  // ends the program here
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            scanf("%d", &m[i][j]);
        }
    }

    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            if (i == j)
                trace += m[i][j];
        }
    }

    printf("Trace = %d", trace);
    return 0;
}