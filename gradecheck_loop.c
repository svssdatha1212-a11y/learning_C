/*
Reads marks of 5 subjects (each out of 100), then prints
the total, the percentage and the grade.

 Grade table:
   90 and above  -> O
   80 to 89      -> A
   70 to 79      -> B
   60 to 69      -> C
   50 to 59      -> D
   40 to 49      -> E
   below 40      -> F (Fail)
 */

#include <stdio.h>

int main() {
    float mark;
    float total = 0;
    float percentage;
    int i;

    // Read marks of 5 subjects using a loop 
    for (i = 1; i <= 5; i++) {
        printf("Enter marks of subject %d (out of 100): ", i);

        if (scanf("%f", &mark) != 1 || mark < 0 || mark > 100) {
            printf("Invalid input. Marks must be between 0 and 100.\n");
            return 1;
        }

        total = total + mark;
    }

    percentage = total / 5;

    printf("\nTotal      : %.2f out of 500\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    // else-if chain: only ONE grade is printed 
    if (percentage >= 90) {
        printf("Grade : S\n");
    }
    else if (percentage >= 80){
        printf("Grade : A\n");
    }
    else if (percentage >= 70){
        printf("Grade : B\n");
    }
    else if (percentage >= 60){
        printf("Grade : C\n");
    }
    else if (percentage >= 50){
        printf("Grade : D\n");
    }
    else if (percentage >= 40){
        printf("Grade : E\n");
    }
    else {
        printf("Grade : F (Fail)\n");
    }

    return 0;
}