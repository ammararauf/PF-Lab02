#include <stdio.h>
long long nextCollatz(long long n);
int collatzLength(long long n, long long *peak);
void printSequence(long long n);
void longestChain(int low, int high, int *start, int *length);
void highestPeak(int low, int high, int *start, long long *peak);
int main()
{
long long n, peak;
int steps;
int low, high;
int start, length;
int peakStart;
long long highest;

printf("Enter n (1-1000000): ");
scanf("%lld", &n);

while(n < 1 || n > 1000000)
{
    printf("Invalid input. Enter n again: ");
    scanf("%lld", &n);
}

printSequence(n);

steps = collatzLength(n, &peak);

printf("\nSteps: %d Peak: %lld\n", steps, peak);

printf("Enter range (low high), 1 <= low <= high <= 1000000: ");
scanf("%d %d", &low, &high);

while(low < 1 || high > 1000000 || low > high)
{
    printf("Invalid range. Enter again: ");
    scanf("%d %d", &low, &high);
}

longestChain(low, high, &start, &length);

printf("Longest chain: starts at %d (%d steps)\n", start, length);

highestPeak(low, high, &peakStart, &highest);

printf("Highest peak: starts at %d (peak %lld)\n", peakStart, highest);

return 0;
}

long long nextCollatz(long long n)
{
if(n % 2 == 0)
{
    return n / 2;
}
else
{
    return 3 * n + 1;
}
}

int collatzLength(long long n, long long *peak)
{
int steps;

steps = 0;
*peak = n;

while(n != 1)
{
    n = nextCollatz(n);

    if(n > *peak)
    {
        *peak = n;
    }

    steps++;
}

return steps;
}

void printSequence(long long n)
{
int count;

count = 1;

while(n != 1)
{
    printf("%lld", n);

    n = nextCollatz(n);

    if(count % 10 == 0)
    {
        printf("\n-> ");
    }
    else
    {
        printf(" -> ");
    }

    count++;
}

printf("%lld\n", n);
}
void longestChain(int low, int high, int *start, int *length)
{
int i, steps;
long long peak;

*length = -1;

for(i = low; i <= high; i++)
{
    steps = collatzLength(i, &peak);

    if(steps > *length)
    {
        *length = steps;
        *start = i;
    }
}
}

void highestPeak(int low, int high, int *start, long long *peak)
{
int i;
long long currentPeak;

*peak = -1;

for(i = low; i <= high; i++)
{
    collatzLength(i, &currentPeak);

    if(currentPeak > *peak)
    {
        *peak = currentPeak;
        *start = i;
    }
}
}

/*Full range 1 to 1000000:
Longest chain: starts at 837799 (524 steps)
Highest peak: starts at 704511 (56991483520)*/

/*Larger values cannot be represented correctly if it is stored in int. This causes integer overflow and produces incorrect peak values*/
