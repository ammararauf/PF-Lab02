#include<stdio.h>
int sumProperDivisors(int n);
int isPrime(int n);
void classifyRange(int low, int high, int *deficient, int *perfect, int *abundant, int *primes);
void mostAbundant(int low, int high, int *number, int *excess);
int printAmicablePairs(int low, int high);
int main()
{
int low, high;
int dCount, pCount, aCount, prCount;
int mNum, mExc, pairTotal;

do
{
	printf("Enter range (low high), 2 <= low <= high <= 100000: ");
	scanf("%d %d", &low, &high);
} while(low < 2 || high > 100000 || low > high);

classifyRange(low, high, &dCount, &pCount, &aCount, &prCount);
mostAbundant(low, high, &mNum, &mExc);

printf("Deficient: %d\n", dCount);
printf("Perfect: %d\n", pCount);
printf("Abundant: %d\n", aCount);
printf("Primes: %d\n", prCount);

if(mNum != 0)
{
printf("Most abundant: %d (excess %d)\n", mNum, mExc);
}
else
{
	printf("Most abundant: none\n");
}
printf("Amicable pairs:\n");
pairTotal = printAmicablePairs(low, high);
printf("Total pairs: %d\n", pairTotal);

return 0;
}

/*Looping only while i * i <= n is enough because any divisor larger than sqrt(n) pairs up with a divisor smaller than sqrt(n). If i divides n, then n / i also divides n. When n is a perfect square and i * i == n, both factors are equal, so we only add i once to avoid counting it twice*/

int sumProperDivisors(int n)
{
int idx, total, twin;

if(n <= 1)
{
	return 0;
}

total = 1;
for(idx = 2; idx * idx <= n; idx++)
{
	if(n % idx == 0)
	{
		total = total + idx;
		twin = n / idx;
		if(twin != idx)
		{
			total = total + twin;
		}
	}
}

return total;
}

int isPrime(int n)
{
if(n < 2)
{
	return 0;
}

if(sumProperDivisors(n) == 1)
{
	return 1;
}

return 0;
}

void classifyRange(int low, int high, int *deficient, int *perfect, int *abundant, int *primes)
{
int val, sVal;

*deficient = 0;
*perfect = 0;
abundant = 0;
*primes = 0;

for(val = low; val <= high; val++)
{
	sVal = sumProperDivisors(val);

	if(sVal < val)
	{
		(*deficient)++;
	}
	else if(sVal == val)
	{
		(*perfect)++;
	}
	else
	{
		(*abundant)++;
	}

	if(isPrime(val))
	{
		(*primes)++;
	}
}
}

void mostAbundant(int low, int high, int *number, int *excess)
{
int val, sVal, gap;

*number = 0;
*excess = 0;

for(val = low; val <= high; val++)
{
	sVal = sumProperDivisors(val);
	if(sVal > val)
	{
		gap = sVal - val;
		if(gap > *excess)
		{
			*excess = gap;
			*number = val;
		}
	}
}
}

int printAmicablePairs(int low, int high)
{
int x, y, matches;

matches = 0;
for(x = low; x <= high; x++)
{
	y = sumProperDivisors(x);
	if(y > x && y <= high)
	{
		if(sumProperDivisors(y) == x)
		{
			printf("(%d, %d)\n", x, y);
			matches++;
		}
	}
}

return matches;
}