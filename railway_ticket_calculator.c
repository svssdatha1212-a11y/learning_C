//C program to calculate railway ticket fares based on passenger age, travel distance and class of travel.
#include <stdio.h>

int main(){
    int age, choice;
    float distance, rate, fare, discount = 0;
    float finalFare;

    printf("----RAILWAY TICKET FARE CALCULATOR----\n");
    printf("Enter passenger age: ");
    if(scanf("%d", &age) != 1 || age <= 0 || age > 120){
        printf("Invalid age!\n");
        return 1;
    }

    printf("Enter travel distance(Km): ");
    if(scanf("%f", &distance) != 1 || distance <= 0){
        printf("Invalid distance!\n");
        return 1;
    }

    printf("\nSelect Travel class\n");
    printf("1. Sleeper Class\n");
    printf("2. AC Class\n");

    printf("Enter your choice: ");
    if(scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)){
        printf("Invalid choice!\n");
        return 1;
    }

    if(choice == 1){
        rate = 1.5;
    }
    else{
        rate = 3.0;
    }

    fare = distance * rate;

    if(age < 5){
        fare = 0;
        discount = 100;
    }
    else if(age >= 60){
        discount = 40;
    }

    finalFare = fare - (fare * discount / 100);

    printf("\n------TICKET DETAILS------\n");

    printf("Passenger Age: %d\n", age);
    printf("Travel distance: %.2f Km\n", distance);
    printf("Base Fare: Rs. %.2f\n", fare);
    printf("Discount: %.0f%%\n", discount);
    printf("Final fare: Rs. %.2f\n", finalFare);

    return 0;
}