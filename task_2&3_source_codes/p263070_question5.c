#include<stdio.h>
#include<math.h>
int main()
{
	float a,b,c,x1,x2;

	printf("a= ");
	scanf("%f", &a);

	printf("b= ");
	scanf("%f", &b);

	printf("c= ");
	scanf("%f", &c);

	x1 = (-b-sqrt(pow(b,2)-4*a*c))/(2*a);
	x2 = (-b+sqrt(pow(b,2)-4*a*c))/(2*a);

	printf("x1 = %.2f\nx2= %.2f", x1,x2);

	return 0;
}
	
	

	