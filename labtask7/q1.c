#include<stdio.h>
void welcome(void);
void printSquare(int side, char ch);
int main()
{
int side, ch; 

welcome();

printf("Enter side = ");
scanf("%d",&side);

printf("Enter character = ");
scanf(" %c", &ch);

printSquare(side,ch);

welcome();

return 0;
}

void printSquare(int side, char ch)
{
int i,j;

for(i=1;i<=side;i++)
{
	for(j=1;j<=side;j++)
	{
		printf("%c", ch);
	}
printf("\n");
}
return;
}

void welcome(void)
{
printf("==============================\n\tPattern Printer v1.0\n==============================\n");

return;
}
