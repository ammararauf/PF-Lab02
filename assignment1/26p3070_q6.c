#include <stdio.h>
int toBase(int n, int base);
int reverseNumber(int n);
int isPalindrome(int n);
void bestBase(int limit, int *base, int *count);
int main()
{
int n, base;
int N, i, binary;
int total;
int best, bestCount;

printf("Enter n (1-1000) and base (2-9): ");
scanf("%d %d", &n, &base);

while(n < 1 || n > 1000 || base < 2 || base > 9)
{
    printf("Invalid input. Enter again: ");
    scanf("%d %d", &n, &base);
}

binary = toBase(n, base);

printf("%d in base %d = %d", n, base, binary);

if(isPalindrome(binary))
{
    printf(" (palindrome)\n");
}
else
{
    printf(" (not palindrome)\n");
}

printf("Enter limit N (1-1000): ");
scanf("%d", &N);

while(N < 1 || N > 1000)
{
    printf("Invalid limit. Enter again: ");
    scanf("%d", &N);
}

total = 0;

printf("Palindromes in both base 10 and base 2:\n");

for(i = 1; i <= N; i++)
{
    if(isPalindrome(i) && isPalindrome(toBase(i, 2)))
    {
        printf("%d = %d\n", i, toBase(i, 2));
        total++;
    }
}

printf("Count: %d\n", total);

bestBase(N, &best, &bestCount);

printf("Base with the most palindromes in 1-%d: %d (%d palindromes)\n", N, best, bestCount);

return 0;
}

int toBase(int n, int base)
{
int result, remainder, place;

result = 0;
place = 1;

while(n > 0)
{
    remainder = n % base;

    result = result + remainder * place;

    n = n / base;

    if(n > 0)
    {
        place = place * 10;
    }
}

return result;
}

int reverseNumber(int n)
{
int reverse, digit;

reverse = 0;

while(n > 0)
{
    digit = n % 10;

    reverse = reverse * 10 + digit;

    n = n / 10;
}

return reverse;
}

int isPalindrome(int n)
{
if(n == reverseNumber(n))
{
    return 1;
}
else
{
    return 0;
}
}

void bestBase(int limit, int *base, int *count)
{
int i, j, total;

*count = -1;

for(i = 2; i <= 9; i++)
{
    total = 0;

    for(j = 1; j <= limit; j++)
    {
        if(isPalindrome(toBase(j, i)))
        {
            total++;
        }
    }

    if(total > *count)
    {
        *count = total;
        *base = i;
    }
}
}

/*isPalindrome is always false for even k because its binary representation ends in 0. After reversing, the leading zero disappears. The largest binary value for numbers up to 1000 is 1111101000, which is 1111101000 as a decimal integer (1,111,101,000). It fits in a normal int*/
