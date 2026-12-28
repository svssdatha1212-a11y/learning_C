//C program to calculate the library fine based on the number of overdue days.
#include <stdio.h>

int main(){
    int days;
    float fine = 0;

    printf("----LIBRARY FINE CALCULATOR----\n");
    printf("Enter number of overdue days: ");
    if(scanf("%d", &days) != 1 || days < 0){
        printf("Invalid number of days.\n");
        return 1;
    }

    if(days == 0){
        fine = 0;
    }
    else if(days <= 5){
        fine = days * 2;
    }
    else if(days <= 10){
        fine = (5 * 2) + ((days - 5) * 5);
    }
    else{
        fine = (5 * 2) + (5 * 5) + ((days - 10) * 10);
    }

    printf("\n------LIBRARY FINE DETAILS------\n");
    printf("Overdue Days: %d\n", days);
    printf("Total Fine: Rs. %.2f\n", fine);

    if(fine == 0){
        printf("Book returned on time.\n");
    }
    else{
        printf("Please pay your library fine.\n");
    }

    return 0;
}