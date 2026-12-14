#include<stdio.h>
int main()
{
	float num1, diff;
	int num2;

	printf("Number 1 = ");
	scanf("%f", &num1);

	num2 = (int)num1;
	diff = num1-num2;

	printf("Original value = %.2f\nConverted value = %d\nDifference = %.2f", num1,num2,diff);

	return 0;
}

/*The cast discards the fractional part*/