//C program to calculate Body Mass Index(BMI) and identify weight category of the person.
#include <stdio.h>

int main(){
    float weight, height, bmi;

    printf("Enter your weight in kilograms: ");

    if(scanf("%f", &weight) != 1){
        printf("Invalid input! Please enter a valid weight.\n");
        return 1;
    }

    if(weight <= 0){
        printf("Weight must be greater than zero.\n");
        return 1;
    }

    printf("Enter your height in meters: ");

    if(scanf("%f", &height) != 1){
        printf("Invalid input! Please enter a valid height.\n");
        return 1;
    }

    if(height <= 0){
        printf("Height must be greater than zero.\n");
        return 1;
    }

    bmi = weight / (height * height);

    printf("Your BMI: %.2f\n", bmi);

    if(bmi < 18.5){
        printf("Category: Underweight.\n");
    }

    else if(bmi < 25){
        printf("Category: Normal weight.\n");
    }

    else if(bmi < 30){
        printf("Category: Overweight.\n");
    }

    else{
        printf("Category: Obesity.\n");
    }

    return 0;
}