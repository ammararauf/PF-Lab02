#include<stdio.h>
int main()
{
int rows,i,j,k;
char symbol;

printf("Enter rows = ");
scanf("%d",&rows);

printf("Enter symbol = ");
scanf(" %c", &symbol);

for(i=1;i<=rows;i++)
{
	for(j=1;j<=rows-i;j++)
	{
	   printf(" ");
	}
	for(k=1;k<2*i;k++)
	{
	   printf("%c",symbol);
	}
printf("\n");
}
return 0;
}