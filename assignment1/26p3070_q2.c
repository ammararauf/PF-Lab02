#include<stdio.h>
int absValue(int x);
char cellAt(int row, int col, int n);
void printDiamondRow(int row, int n, int k);
int main()
{
int row,n,k;

do
{
printf("Enter size n (odd, 5-21)= ");
scanf("%d", &n);
}
while(n%2==0 || n<5 || n>21);

do
{
printf("Enter number of diamonds k (1-4)= ");
scanf("%d", &k);
}
while(k<1 || k>4);

for(row=0; row<n; row++)
{
	printDiamondRow(row, n, k);
}
return 0;
}
int absValue(int x)
{
if(x<0)
{
	return(x*-1);
}
else
{
	return(x);
}
}
char cellAt(int row, int col, int n)
{
int c=n/2;
int level;

if(row<c)
{
	level=row;
}
else
{
	level= 2*c - row;
}

if(absValue(row-c)+absValue(col-c)==c)
{
	return((level+1)%10+'0');
}
else if(row==n/2 || col==n/2)
{
	return('+');
}
else
{
	return(' ');
}
}
void printDiamondRow(int row, int n, int k)
{
int x,col,c=n/2;
int last = n-1 - absValue(row - c);

for(x=0; x<k; x++)
{
	if(x < k-1)
	{
		for(col=0; col<n; col++)
		{
			printf("%c", cellAt(row, col, n));
		}
		printf(" ");
	}
	else
        {
            for(col = 0; col <= last; col++)
            {
                printf("%c", cellAt(row, col, n));
            }
        }
}
printf("\n");

return;
}