#include<stdio.h>
int main()
{
	int a,b;
	float x,y,z;

	printf("a= ");
	scanf("%d", &a);

	printf("b= ");
	scanf("%d", &b);

	x = a/b;
	y = (float) a / b;
	z = (float) (a / b);

	printf("x = %f\ny = %f\nz = %f", x,y,z);

	return 0;
}

/*Casting before division will divide in float, giving the exact value while casting after will divide in integer first, removing the decimal part of the answer, afterwards it will be type casted into float.*/

