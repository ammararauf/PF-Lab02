#include<stdio.h>
int gcd(int a, int b);
void normalize(int *num, int *den);
int readFraction(int *num, int *den);
int operate(char op, int n1, int d1, int n2, int d2, int *rn, int *rd);
int compare(int n1, int d1, int n2, int d2);
void printMixed(int num, int den);
int main()
{
int choice, n1, d1, n2, d2, rn, rd, result;
char op;

do
{
	printf("\n----- FRACTION CALCULATOR -----\n");
        printf("1. Add  2. Subtract  3. Multiply  4. Divide  5. Compare  6. Exit\n");
        printf("Choice = ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 5)
        {
            do
            {
            	printf("First fraction (a/b): ");
                result = readFraction(&n1, &d1);

                if(result == 0)
                {
                    printf("Denominator cannot be zero. Try again.\n");
                }
            }
            while(result == 0);

            do
            {
                printf("Second fraction (a/b): ");
                result = readFraction(&n2, &d2);

                if(result == 0)
                {
                    printf("Denominator cannot be zero. Try again.\n");
                }
            }
            while(result == 0);

            switch(choice)
            {
                case 1:
                    op = '+';
                    break;

                case 2:
                    op = '-';
                    break;

                case 3:
                    op = '*';
                    break;

                case 4:
                    op = '/';
                    break;

                case 5:
                    result = compare(n1, d1, n2, d2);

                    printf("%d/%d ", n1, d1);

                    if(result == -1)
                    {
                        printf("<");
                    }
                    else if(result == 1)
                    {
                        printf(">");
                    }
                    else
                    {
                        printf("=");
                    }
                    printf("%d/%d\n", n2, d2);
                    break;
            }

            if(choice >= 1 && choice <= 4)
            {
            	result = operate(op, n1, d1, n2, d2, &rn, &rd);

                if(result == 0)
                {
                    printf("Cannot divide by zero\n");
                }
                else
                {
                    printf("Result = %d/%d = ", rn, rd);
                    printMixed(rn, rd);
                    printf("\n");
                }
            }
        }
        else if(choice == 6)
        {
            printf("Goodbye!\n");
        }
        else
        {
            printf("Invalid choice\n");
        }

    }
    while(choice != 6);

    return 0;
}

int gcd(int a, int b)
{
    int temp;

    if(a < 0)
    {
        a = a*-1;
    }

    if(b < 0)
    {
        b = b*-1;
    }

    while(b!=0)
    {
        temp = b;
        b = a%b;
        a = temp;
    }

    return(a);
}

void normalize(int *num, int *den)
{
    int g;

    if(*num == 0)
    {
        *den = 1;
        return;
    }

    if(*den < 0)
    {
        *num = *num*-1;
        *den = *den*-1;
    }

    g = gcd(*num, *den);

    *num = *num/g;
    *den = *den/g;
}

int readFraction(int *num, int *den)
{
    scanf("%d/%d", num, den);

    if(*den == 0)
    {
        return(0);
    }

    normalize(num, den);

    return(1);
}

int operate(char op, int n1, int d1, int n2, int d2, int *rn, int *rd)
{
    switch(op)
    {
        case '+':
            *rn = n1*d2 + n2*d1;
            *rd = d1*d2;
            break;

        case '-':
            *rn = n1*d2 - n2*d1;
            *rd = d1*d2;
            break;

        case '*':
            *rn = n1*n2;
            *rd = d1*d2;
            break;

        case '/':
            if(n2 == 0)
            {
                return(0);
            }

            *rn = n1*d2;
            *rd = d1*n2;
            break;

        default:
            return(0);
    }

    normalize(rn, rd);

    return(1);
}

int compare(int n1, int d1, int n2, int d2)
{
int left, right;

left = n1 * d2;
right = n2 * d1;

if(left < right)
{
	return(-1);
}
else if(left > right)
{
        return(1);
}
else
{
        return(0);
}
}
void printMixed(int num, int den)
{
int whole, rem, sign = 1;

if(num < 0)
{
	sign = -1;
        num = num * -1;
}

whole = num/den;
rem = num%den;

if(whole == 0)
{
	printf("%d/%d", sign * rem, den);
}
else if(rem == 0)
{
        printf("%d", sign * whole);
}
else
{
        printf("%d %d/%d", sign * whole, rem, den);
}
}

/*When numerators and denominators become large, multiplication can cause integer overflow if the result exceeds the range of int. Simplifying fractions before multiplying can decrease the values and help prevent overflow*/
