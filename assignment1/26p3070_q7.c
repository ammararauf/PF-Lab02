#include <stdio.h>
void swap(int *a, int *b);
void sortSides(int *a, int *b, int *c);
int isTriangle(int a, int b, int c);
void classify(int a, int b, int c, int *sideType, int *angleType);
double mySqrt(double x);
void areaPerimeter(int a, int b, int c, double *area, int *perimeter);
int main()
{
int a, b, c;
int sideType, angleType;
int perimeter;
double area;

int P, i, j, k;
int total, right;
int side, angle;

printf("Enter three sides: ");
scanf("%d %d %d", &a, &b, &c);

sortSides(&a, &b, &c);

printf("Sorted: %d %d %d\n", a, b, c);

if(isTriangle(a, b, c))
{
    classify(a, b, c, &sideType, &angleType);

    if(sideType == 0)
    {
        printf("Type: equilateral, ");
    }
    else if(sideType == 1)
    {
        printf("Type: isosceles, ");
    }
    else
    {
        printf("Type: scalene, ");
    }

    if(angleType == 0)
    {
        printf("acute\n");
    }
    else if(angleType == 1)
    {
        printf("right\n");
    }
    else
    {
        printf("obtuse\n");
    }

    areaPerimeter(a, b, c, &area, &perimeter);

    printf("Perimeter: %d Area: %.4lf\n", perimeter, area);
}
else
{
    printf("These sides cannot form a triangle.\n");
}

printf("sqrt(2) = %.6lf\n", mySqrt(2));

printf("Enter maximum perimeter (3-300): ");
scanf("%d", &P);

while(P < 3 || P > 300)
{
    printf("Invalid P. Enter again: ");
    scanf("%d", &P);
}

total = 0;
right = 0;

printf("Right triangles:\n");

for(i = 1; i <= P / 3; i++)
{
    for(j = i; i + 2 * j <= P; j++)
    {
            for(k = j; i + j + k <= P; k++)
            {
                if(isTriangle(i, j, k))
                {
                    total++;

                    classify(i, j, k, &side, &angle);

                    if(angle == 1)
                    {
                        printf("(%d, %d, %d)\n", i, j, k);
                        right++;
                    }
                }
            }
    }
}

    printf("Triangles with perimeter <= %d: %d (right: %d)\n",
           P, total, right);

    return 0;
}

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void sortSides(int *a, int *b, int *c)
{
    if(*a > *b)
    {
        swap(a, b);
    }

    if(*b > *c)
    {
        swap(b, c);
    }

    if(*a > *b)
    {
        swap(a, b);
    }
}

int isTriangle(int a, int b, int c)
{
    if(a > 0 && a + b > c)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void classify(int a, int b, int c, int *sideType, int *angleType)
{
    if(a == b && b == c)
    {
        *sideType = 0;
    }
    else if(a == b || b == c || a == c)
    {
        *sideType = 1;
    }
    else
    {
        *sideType = 2;
    }

    if(a * a + b * b == c * c)
    {
        *angleType = 1;
    }
    else if(a * a + b * b > c * c)
    {
        *angleType = 0;
    }
    else
    {
        *angleType = 2;
    }
}

double mySqrt(double x)
{
    double guess, newGuess, difference;

    if(x == 0)
    {
        return 0;
    }

    guess = x;

    if(guess < 1)
    {
        guess = 1;
    }

    do
    {
        newGuess = (guess + x / guess) / 2;

        difference = guess - newGuess;

        if(difference < 0)
        {
            difference = -difference;
        }

        guess = newGuess;

    } while(difference >= 1e-12);

    return guess;
}

void areaPerimeter(int a, int b, int c, double *area, int *perimeter)
{
    double s, value;

    *perimeter = a + b + c;

    s = (a + b + c) / 2.0;

    value = s * (s - a) * (s - b) * (s - c);

    *area = mySqrt(value);
}

/*We use integer squares to check if the triangle is right-angled. Using mySqrt() could give a slightly inaccurate result due to floating-point rounding*/