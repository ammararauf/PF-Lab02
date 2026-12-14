#include<stdio.h>
int main()
{
int rows,i,j,k;

printf("Enter rows = ");
scanf("%d", &rows);

for(i=0;i<=rows;i++)
{
	for(j=1;j<=rows-i;j++)
	{
	   printf(" ");	
	}
	for(k=1;k<=i+1;k++)
	{
	   printf("%d ",i);
	}
printf("\n");
}
for(i=rows-1;i>=0;i--)
{
	for(j=1;j<=rows-i;j++)
	{
	   printf(" ");
	}
	for(k=1;k<=i+1;k++)
	{
	   printf("%d ", i);
	}
printf("\n");
}
return 0;
}
	