
#include<stdio.h>
/*Function Categories:
showMenu() = No arguments, no return value
readNonNegative() = No arguments, returns a value
printLine(int length) = Arguments, no return value
power(int base,int exp) = Arguments, returns a value
-factorial(), gcd() and lcm() also belong to category 4.
-power() returns a value instead of printing it because its result can be reused in other calculations.*/
void showMenu(void);
int readNonNegative(void);
void printLine(int length);
long power(int base,int exp);
long factorial(int n);
int gcd(int a,int b);
int lcm(int a,int b);
int main()
{
int choice,a,b;

do
{
showMenu();

printf("Choice: ");
scanf("%d",&choice);

if(choice==1)
{
	printf("Enter a non-negative number: ");
           a=readNonNegative();

        printf("Enter a non-negative number: ");
           b=readNonNegative();

        printLine(20);

        printf("%d ^ %d = %ld\n",a,b,power(a,b));

        printLine(20);
}

else if(choice==2)
{
	printf("Enter a non-negative number: ");
           a=readNonNegative();

        printLine(20);

        printf("%d! = %ld\n",a,factorial(a));

        printLine(20);
}

else if(choice==3)
{
         printf("Enter a non-negative number: ");
            a=readNonNegative();

         printf("Enter a non-negative number: ");
            b=readNonNegative();

         printLine(20);

         printf("GCD = %d\n",gcd(a,b));
         printf("LCM = %d\n",lcm(a,b));

         printLine(20);
}

else if(choice==4)
{
	printf("Goodbye!\n");
}

else
{
	printf("Invalid choice.\n");
}

}
while(choice!=4);

return 0;
}

void showMenu(void)
{
printf("\n----- MINI MATH TOOLKIT -----\n");
printf("1.Power\n");
printf("2.Factorial\n");
printf("3.GCD and LCM\n");
printf("4.Exit\n");
}

int readNonNegative(void)
{
int n;

scanf("%d",&n);

while(n<0)
{
	printf("Enter a non-negative number: ");
        scanf("%d",&n);
}

return(n);
}

void printLine(int length)
{
int i;

for(i=1;i<=length;i++)
{
	printf("-");
}

printf("\n");
}

long power(int base,int exp)
{
int i;
long result=1;

for(i=1;i<=exp;i++)
{
	result=result*base;
}

return(result);
}

long factorial(int n)
{
int i;
long fact=1;

for(i=1;i<=n;i++)
{
	fact=fact*i;
}

return(fact);
}

int gcd(int a,int b)
{
int i,gcdValue=1;

for(i=1;i<=a && i<=b;i++)
{
	if(a%i==0 && b%i==0)
        {
        	gcdValue=i;
        }
}

return(gcdValue);
}

int lcm(int a,int b)
{
int result;

if(a==0 || b==0)
{
	return 0;
}

result=(a*b)/gcd(a,b);

return(result);
}
