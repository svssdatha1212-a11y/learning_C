//C program to count the number of digits, spaces, special characters, and alphabets in a string.
#include <stdio.h>

int main(){
    char str[100];
    int digits, spaces, spl_chars, alpha, i = 0;
    printf("Enter a string: ");
    scanf("%99[^\n]", &str);
    alpha = spl_chars = spaces = digits = 0;
    while(str[i] != '\0'){
        if(str[i] == ' '){
            spaces ++;
        }
        else if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')){
            alpha ++;
        }
        else if(str[i] >= '0' && str[i] <= '9'){
            digits ++;
        }
        else{
            spl_chars ++;
        }
        i++;
    }
    printf("Digits              : %d\n", digits);
    printf("Spaces              : %d\n", spaces);
    printf("Special Characters  : %d\n", spl_chars);
    printf("Alphabets           : %d\n", alpha);

    return 0;
}