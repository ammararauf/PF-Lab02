#include<stdio.h>
#define ROW 2
#define COL 3
int main()
{
int shopA[ROW][COL], shopB[ROW][COL], total[ROW][COL];
int i,j,total2=0;

printf("Branch A sales (row 1 = Cakes, row 2 = Breads):\n");

for(i=0;i<ROW;i++)
{
	for(j=0;j<COL;j++)
	{
 		scanf("%d", &shopA[i][j]);
	}
}

printf("Branch B sales (row 1 = Cakes, row 2 = Breads):\n");

for(i=0;i<ROW;i++)
{
	for(j=0;j<COL;j++)
	{
 		scanf("%d", &shopB[i][j]);
	}
}

for(i=0;i<ROW;i++)
{
	for(j=0;j<COL;j++)
	{
 		total[i][j] = shopA[i][j] + shopB[i][j];
		total2 = total[i][j]+total2;
	}
}

printf("Combined sales\tMon\tTue\tWed\n");
printf("Cakes\t\t");

for(i=0;i<1;i++)
{
	for(j=0;j<COL;j++)
	{
 		printf("%d\t", total[i][j]);
	}
printf("\n");
}

printf("Breads\t\t");

for(i=1;i<2;i++)
{
	for(j=0;j<COL;j++)
	{
 		printf("%d\t", total[i][j]);
	}
printf("\n");
}

printf("Total items sold: %d", total2);

return 0;
}


