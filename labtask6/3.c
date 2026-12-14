#include<stdio.h>
int main()
{
float x,n,k,j,power,fact;
float sum=0;

printf("Enter x = ");
scanf("%f", &x);

printf("Enter n = ");
scanf("%f", &n);

for(k=0;k<=n;k++)
{
	power = 1;
	fact=1;

	for(j=1;j<=k;j++)
	{  
	   power=power*x;
	}
	for(j=1;j<=k;j++)
	{
	  fact=fact*j;
	}
sum=sum+(power/fact);
}
printf("%.1f\n",sum);

return 0;
}