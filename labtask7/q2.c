#include<stdio.h>
#include<math.h>
int main()
{
double a,b,c,area;

printf("Enter a = ");
scanf("%lf",&a);

printf("Enter b = ");
scanf("%lf", &b);

c=sqrt(pow(a,2)+pow(b,2));
printf("Hypotenuse = %.2f \n",c);

printf("Rounded up = %.0f\n",ceil(c));
printf("Rounded down = %.0f\n", floor(c));

area= 0.5*a*b;

printf("Area = %.2f \n",area);

return 0;
}