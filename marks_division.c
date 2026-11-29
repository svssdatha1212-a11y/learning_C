//To display the division of stuednet marks by entering his percentage.
#include <stdio.h>

int main(){
    int percent_marks;
    int scan_check;
    scan_check = scanf("%d", &percent_marks);

    if(scan_check != 1 || percent_marks < 0 || percent_marks > 100){
        printf("Invalid percentage.\n");
        return 1;
    }

    if(percent_marks >= 80){
        printf("First division.\n");
    }

    else if(percent_marks >= 60 && percent_marks < 80){
        printf("Second division.\n");
    }
    else{
        printf("Third division.\n");
    }
    return 0;
}