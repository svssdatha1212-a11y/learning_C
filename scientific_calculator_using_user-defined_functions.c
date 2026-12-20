/* C program to create a menu-driven scientific calculator using functions. 
User defined functions are functions that we create ourselves in a C program 
to perform a particular task.
Using user-defined functions with arguments and return values.*/
#include <stdio.h>
#include <math.h>

float add(float a, float b){
    return a + b;
}

float subtract(float a, float b){
    return a - b;
}

float multiply(float a, float b){
    return a * b;
}

float divide(float a, float b){
    return a / b;
}

float squareRoot(float a){
    return sqrt(a);
}

int main(){
    int choice;
    float num1, num2;

    do{

        printf("\n---SCIENTIFIC CALCULATOR---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Square Root\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        if(scanf("%d", &choice) != 1){
            printf("Invalid input.\n");
            return 1;
        }

        switch(choice){
            case 1:
                printf("Enter two numbers: ");
                if(scanf("%f %f", &num1, &num2) != 2){
                    printf("Invalid input.\n");
                    return 1;
                }
                printf("Result = %.2f\n", add(num1, num2));
                break;

            case 2:
                printf("Enter two numbers: ");
                if(scanf("%f %f", &num1, &num2) != 2){
                    printf("Invalid input.\n");
                    return 1;
                }
                printf("Result = %.2f\n", subtract(num1, num2));
                break;

            case 3:
                printf("Enter two numbers: ");
                if(scanf("%f %f", &num1, &num2) != 2){
                    printf("Invalid input.\n");
                    return 1;
                }
                printf("Result = %.2f\n", multiply(num1, num2));
                break;
            
            case 4:
                printf("Enter two numbers: ");
                if(scanf("%f %f", &num1, &num2) != 2){
                    printf("Invalid input.\n");
                    return 1;
                }
                if(num2 == 0){
                    printf("Division by zero is not possible.\n");
                }
                else{
                printf("Result = %.2f\n", divide(num1, num2));
                }
                break;

            case 5:
                printf("Enter a number: ");
                if(scanf("%f ", &num1) != 1){
                    printf("Invalid input.\n");
                    return 1;
                }
                
                if(num1 < 0){
                    printf("Square root of a negative number is not real.\n");
                }
                else{
                    printf("Result = %.2f\n", squareRoot(num1));
                }
                break;

            case 6:
                printf("Exiting calculator...\n");
                break;           
            default:
                printf("Invalid choiice. Please try again.\n");
            }

    }while(choice != 6);

    return 0;
}