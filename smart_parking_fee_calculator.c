//C program to calculate parking fees based on the number of hours a vehicle is parked.
#include <stdio.h>

int main(){
    int choice, hours;
    float fee;

    printf("---SMART PARKING FEE CALCULATOR---\n");

    printf("1. Two Wheeler\n");
    printf("2. Four Wheeler\n");

    printf("Enter your vehicle type: ");
    if(scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter parking hours: ");
    if(scanf("%d", &hours) != 1){
        printf("Invalid input hours.\n");
        return 1;
    }

    if(hours <= 0){
        printf("\nInvalid input hours!\n");
    }
    else{
        switch(choice){
            case 1:
                fee = hours * 10;
                printf("\nVehicle: Two Wheeler");
                break;
            case 2:
                fee = hours * 20;
                printf("\nVechicle: Four Wheeler");
                break;
            default:
                printf("\nInvalid vehicle type!\n");
                return 1;
        }
        printf("\nParking Duration: %d hours\n", hours);
        printf("Total Parking fee: Rs. %.2f\n", fee);
    }

    return 0;
}