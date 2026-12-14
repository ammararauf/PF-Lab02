#include<stdio.h>
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
float divide(int a, int b);
int isEven(int n);
void printTable(int n);

int add(int a, int b)
{
	int c;
	c= a + b;

	return(c);
}

int subtract(int a, int b)
{
	int c;
	c= a - b;

	return(c);
}
int multiply(int a, int b)
{
	int c;
	c= a * b;

	return(c);
}
float divide(int a, int b)
{
	float c;
	c= (float)a / b;

	return(c);
}
void printTable(int n)
{
	int i;

	for(int i=1; i<11; i++)
	{
		printf("%d x %d = %d \n", n,i,n*i);
	}
}
int isEven(int n)
{
	if(n%2 == 0)
	{
		return(1);		
	}
return(0);
}

int main()
{
int a,b,choice,table,num,count=0;

do{
printf("=== Bilal's Shop Calculator ===\n\n");
printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Table of a number\n6. Even or odd\n0. Exit\n");
printf("Your choice: ");
scanf("%d", &choice);

switch(choice)
{
	case 0:
		break;
	case 1:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		printf("%d + %d = %d\n", a,b,add(a,b));
		count++;
		break;

	case 2:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		printf("%d - %d = %d\n", a,b,subtract(a,b));
		count++;
		break;

	case 3:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		printf("%d * %d = %d\n", a,b,multiply(a,b));
		count++;
		break;

	case 4:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		if(b==0)
		{
			printf("Cannot divide by zero!\n");
		}
		else
		{
			printf("%d / %d = %.2f\n", a,b,divide(a,b));
			count++;
		}
		break;
	case 5:
		printf("Enter table for = ");
		scanf("%d", &table);

		printTable(table);

		count++;
		break;
	case 6:
		printf("Enter number = ");
		scanf("%d", &num);

		if(isEven(num))
		{
		 	printf("%d is EVEN\n", num);
		}
		else
		{
			printf("%d is ODD\n", num);
		}		
		count++;
		break;
	default:
		printf("Invalid choice\n");
		break;
}
}
while(choice!=0);

printf("You did %d calculation(s) today. Allah Hafiz!\n", count);
return 0;
}