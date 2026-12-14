#include<stdio.h>
int main()
{
int i,j,symbol;

printf("Enter symbol = ");
scanf("%c", &symbol);

for(i=5;i>=1;i--)
{
	for(j=5;j>=i;j--)
	{
	   printf("%c", symbol);
	}
printf("\n");
}
for(i=5;i>=1;i--)
{
	for(j=2;j<=i;j++)
	{
	   printf("%c", symbol);
	}
printf("\n");
}
return 0;
}