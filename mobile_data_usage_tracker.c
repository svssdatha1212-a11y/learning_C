//C program to track daily mobile data usage.
#include <stdio.h>

int main(){
    float limit, used, remaining;

    printf("---MOBILE DATA USAGE TRACKER---\n");

    printf("Enter your daily data limit(GB): ");
    if(scanf("%f", &limit) != 1 || limit <= 0){
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter data used today(GB): ");
    if(scanf("%f", &used) != 1 || used < 0){
        printf("Invalid input.\n");
        return 1;
    }

    remaining = limit - used;

    printf("\n---DATA USAGE REPORT---\n");
    printf("Daily Data limit: %.2f GB\n", limit);
    printf("Data Used: %.2f GB\n", used);

    if(remaining > 0){
        printf("Remaining Data: %.2f GB\n", remaining);
        if(remaining <= limit * 0.20){
            printf("Warning: Only 20%% or less data remaining!\n");
        }
        else{
            printf("Status: Data available.\n");
        }
    }
    else if(remaining == 0){
        printf("Remaining Data: 0.00 GB\n");
        printf("Status: Daily data limit reached.\n");
    }
    else{
        printf("Extra Data USed: %.2f GB\n", -remaining);
        printf("Status: Daily data limit exceeded!\n");
    }

    return 0;
}