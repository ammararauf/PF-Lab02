#include<stdio.h>
int main()
{
	int pennies = 368;
	int quarter, dime, nickel, pennies_left;

	quarter = pennies/25;
	pennies = pennies%25;

	dime = pennies/10;
	pennies = pennies%10;

	nickel = pennies/5; 
	pennies = pennies%5;

	pennies_left = pennies;

	printf("Number of quarters = %d\nNumber of dimes= %d\nNumber of nickels = %d\nNumber of pennies= %d", quarter, dime, nickel, pennies_left);

	return 0;
}
