#include<stdio.h>
int main()
{
	int num1, num2,a,b;
	
	printf("Enter number 1 = ");
	scanf("%d", &num1);

	printf("Enter number 2 = ");
	scanf("%d", &num2);

	a = num2;
	b = num1;
	num2 = b;
	num1 = a;
		
	printf("Swapped value of number 1 = %d\nSwapped value of number 2 = %d", num1, num2);

	return 0;
}