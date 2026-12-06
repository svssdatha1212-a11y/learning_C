//C program to check complementary DNA base pairs.
#include <stdio.h>

int main(){
    char base;

    printf("Enter a DNA base(A, T, G, C): ");

    if(scanf(" %c", &base) != 1){
        printf("Invalid input!\n");
        return 1;
    }

    if(base == 'A' || base == 'a'){
        printf("Complementary DNA base is Thymine(T).\n");
    }

    else if(base == 'T' || base == 't'){
        printf("Complementary DNA base is Adenine(A).\n");
    }

    else if(base == 'G' || base == 'g'){
        printf("Complementary DNA base is Cytosine(C).\n");
    }

    else if(base == 'C' || base == 'c'){
        printf("Complementary DNA base is Guanine(G).\n");
    }

    else{
        printf("Invalid DNA base! Please enter A, T, G or C.\n");
    }

    return 0;
}