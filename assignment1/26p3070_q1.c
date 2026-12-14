#include<stdio.h>
void swap(int *x, int *y);
void sortDescending(int *a, int *b, int *c, int *d);
void splitDigits(int n, int *d1, int *d2, int *d3, int *d4);
int kaprekarStep(int n, int *big, int *small);
int stepsTo6174(int n, int show);
int main()
{
int n, d1, d2, d3, d4, steps;
int i, maxSteps, smallestNum, countMax, totalSteps;

do
{
	printf("Enter a 4-digit number (1000-9999): ");
	scanf("%d", &n);

	if(n < 1000 || n > 9999)
	{
		printf("Invalid. Try again.\n");
	}
	else
	{
		splitDigits(n, &d1, &d2, &d3, &d4);
		if(d1 == d2 && d2 == d3 && d3 == d4)
		{
			printf("All digits are the same. Try again.\n");
		}
	}
} while(n < 1000 || n > 9999 || (d1 == d2 && d2 == d3 && d3 == d4));

steps = stepsTo6174(n, 1);
printf("Reached 6174 in %d step(s).\n\n", steps);

maxSteps = 0;
smallestNum = 0;
countMax = 0;
totalSteps = 0;

for(i = 1000; i <= 9999; i++)
{
	splitDigits(i, &d1, &d2, &d3, &d4);
	if(d1 == d2 && d2 == d3 && d3 == d4)
	{
		continue;
	}

	steps = stepsTo6174(i, 0);
	totalSteps = totalSteps + steps;

	if(steps > maxSteps)
	{
		maxSteps = steps;
		smallestNum = i;
		countMax = 1;
	}
	else if(steps == maxSteps)
	{
		countMax++;
	}
}

printf("Maximum steps: %d\n", maxSteps);
printf("Smallest number with max steps: %d\n", smallestNum);
printf("Numbers needing max steps: %d\n", countMax);
printf("Total step counts: %d\n", totalSteps);

return 0;
}

void swap(int *x, int *y)
{
int temp;

temp = *x;
*x = *y;
*y = temp;

return;
}

/*5 swaps are enough to sort 4 values because the first two comparisons put the larger value of each pair in *a and *c, and the smaller in *b and *d. Comparing *a with *c places the overall largest in *a, and comparing *b with *d places the overall smallest in *d. Only the middle two elements (*b and *c) can still be out of order, so 1 final swap finishes sorting all 4*/
void sortDescending(int *a, int *b, int *c, int *d)
{
if(*a < *b)
{
	swap(a, b);
}
if(*c < *d)
{
	swap(c, d);
}
if(*a < *c)
{
	swap(a, c);
}
if(*b < *d)
{
	swap(b, d);
}
if(*b < *c)
{
	swap(b, c);
}
return;
}

void splitDigits(int n, int *d1, int *d2, int *d3, int *d4)
{
*d4 = n % 10;
n = n / 10;

*d3 = n % 10;
n = n / 10;

*d2 = n % 10;
n = n / 10;

*d1 = n % 10;

return;
}

int kaprekarStep(int n, int *big, int *small)
{
int d1, d2, d3, d4;

splitDigits(n, &d1, &d2, &d3, &d4);
sortDescending(&d1, &d2, &d3, &d4);

*big = d1 * 1000 + d2 * 100 + d3 * 10 + d4;
*small = d4 * 1000 + d3 * 100 + d2 * 10 + d1;

return *big - *small;
}

int stepsTo6174(int n, int show)
{
int big, small, diff, count;

count = 0;
while(n != 6174)
{
	diff = kaprekarStep(n, &big, &small);
	count++;

	if(show == 1)
	{
		printf("Step %d: %04d - %04d = %04d\n", count, big, small, diff);
	}

	n = diff;
}

return count;
}