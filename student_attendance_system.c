/*C program to calculate a student's attendance percentage based on 
the total number of classes conducted and classes attended.*/
#include <stdio.h>

int main(){
    int totalClasses, attendedClasses;
    float percentage;

    printf("---STUDENT ATTENDANCE SYSTEM---\n");
    printf("Enter total number of classes: ");
    if(scanf("%d", &totalClasses) != 1 || totalClasses <= 0){
        printf("Invalid total classes.\n");
        return 1;
    }

    printf("Enter number of classes attended: ");
    if(scanf("%d", &attendedClasses) != 1 || attendedClasses < 0 || attendedClasses > totalClasses){
        printf("Invalid attendance input.\n");
        return 1;
    }

    percentage = ((float)attendedClasses / totalClasses) * 100;

    printf("\n------ATTENDANCE REPORT------\n");
    printf("Total Classes: %d\n", totalClasses);
    printf("Attended Classes: %d\n", attendedClasses);
    printf("Attendance Percentage : %.2f%%\n", percentage);

    if(percentage >= 75){
        printf("Status: Eligible for examination.\n");
    }
    else{
        printf("Status: Not eligible for examination.\n");
    }

    return 0;
}