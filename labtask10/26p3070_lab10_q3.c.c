#include <stdio.h>
int main() {

int table[5][5];
int i, j;
int sum = 0;

for (i = 0; i < 5; i++) 
{
        for (j = 0; j < 5; j++) 
	{
        	table[i][j] = (i + 1) * (j + 1);
        }
}

printf("Times-Table Chart (1 to 5):\n\n");
for (i = 0; i < 5; i++) 
{
        for (j = 0; j < 5; j++) 
	{
            printf("%4d", table[i][j]);
        }
printf("\n");
}
 
printf("\nDiagonal numbers: ");
for (i = 0; i < 5; i++) 
{
        printf("%4d", table[i][i]);
}
printf("\n");

for (i = 0; i < 5; i++) 
{
        for (j = 0; j < 5; j++) 
	{
            sum = sum + table[i][j];
        }
}
printf("\nSum of all 25 numbers: %d\n", sum);

return 0;
}