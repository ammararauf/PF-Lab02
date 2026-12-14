#include<stdio.h>
int main()
{
	float tax_rate, salary, tax_amount, salary_remaining;
	
	printf("Enter tax rate = ");
	scanf("%f", &tax_rate);

	printf("Enter salary = ");
	scanf("%f", &salary);

	tax_amount = salary*tax_rate/100;
	salary_remaining = salary - tax_amount;

	printf("Tax amount = %.2f\nNet income = %.2f", tax_amount, salary_remaining);

	return 0;
}