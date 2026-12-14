#include<stdio.h>
int main()
{
int a,b,sum;

printf("Enter two numbers: ");
scanf("%d %d", &a, &b);

sum = a+b;

printf("Sum = %d\n", sum);

if(a>b)
{
	printf("%d is bigger\n", a);
}
else if(b>a)
{
	printf("%d is bigger\n", b);
}
else
{
	printf("both are equal\n");
}

if(sum%2==0)
{
	printf("The sum is EVEN\n");
}
else 
{
	printf("The sum is ODD\n");
}

if(sum>=1000)
{
	printf("Big bill! Give 5%% discount: %.2f\n", (float)sum*0.95);
}

return 0;
}