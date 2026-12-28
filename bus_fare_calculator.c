//C program to calculate the bus ticket fare based on travel distance and passenger category.
#include <stdio.h>

int main(){
    int age, choice;
    float distance, fare, discount, total;

    printf("----BUS FARE CALCULATOR----\n");
    printf("Enter passenger age: ");
    if(scanf("%d", &age) != 1 || age <= 0 || age > 120){
        printf("Invalid age.\n");
        return 1;
    }

    printf("Enter travel distance in Km: ");
    if(scanf("%f", &distance) != 1 || distance <= 0){
        printf("Invalid distance!\n");
        return 1;
    }

    printf("\nPassenger Category:\n");
    printf("1. Regular Passenger\n");
    printf("2. Student\n");
    printf("3. Senior Citizen\n");

    printf("Enter your choice: ");
    if(scanf("%d", &choice) != 1 || (choice != 1 && choice != 2 && choice != 3)){
        printf("Invalid choice!\n");
        return 1;
    }

    fare = distance * 2.5;

    if(fare < 10){
        fare = 10;
    }
    switch(choice){
        case 1:
            discount = 0;
            break;
        case 2:
            if(age >= 25){
                printf("Not eligible for student discount!\n");
                return 0;
            }
            else{
            discount = 20;
            break;
            }
        case 3:
            if(age < 60){
                printf("Not eligible for senior discount!\n");
                return 0;
            }
            else{
                discount = 30;
                break;
            }
        default:
            printf("Invalid category!\n");
            return 1;
    }
    total = fare - (fare * discount / 100);

    printf("\n------BUS TICKET DETAILS------\n");
    printf("Passenger Age: %d\n", age);
    printf("Travel Distance: %.2f Km\n", distance);
    printf("Basic Fare: Rs. %.2f\n", fare);
    printf("Discount: %.0f%%\n", discount);
    printf("Final Ticket Fare: Rs. %.2f\n", total);

    return 0;
}