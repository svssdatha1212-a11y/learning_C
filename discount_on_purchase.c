//To find the discount for the amount that you have purchased.
#include <stdio.h>

int main(){
	float amount, final_amount, discount = 0.0;
	int scan_check;
	
	printf("Enter the amount that you have purchased: ");
	scan_check = scanf("%f", &amount);
	
	if(scan_check != 1 || amount < 0){
		printf("Invalid input.\n");
		return 1;
	}
	
	if(amount > 5000){
		discount = amount * 0.20;
	}
	else if (amount >= 2000 && amount <= 5000){
		discount = amount * 0.10;
	}
	else if (amount >= 1000 && amount < 2000){
		discount = amount * 0.05;
	}
	else{
		discount = 0.0;
	}
	final_amount = amount - discount;
	
	printf("Purchase amount: Rs. %.2f\n", amount);
	printf("Discount amount: Rs. %.2f\n", discount);
	printf("Amount to pay: Rs. %.2f\n", final_amount);
	
	return 0;
}