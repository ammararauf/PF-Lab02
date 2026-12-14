#include<stdio.h>
int main()
{
int a,b,choice,table,num,count=0;

do{
printf("0.Exit, \t 1. Add, \t 2. Subtract, \t 3. Multiply, \t 4. Divide, \t 5.Table of a number: \t 6.Even or odd:\n");
printf("choice: ");
scanf("%d", &choice);

switch(choice)
{
	case 0:
		break;
	case 1:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		printf("%d + %d = %d\n", a,b,a+b);
		count++;
		break;

	case 2:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		printf("%d - %d = %d\n", a,b,a-b);
		count++;
		break;

	case 3:
	    	printf("Enter two numbers: ");
        	scanf("%d %d", &a, &b);
		printf("%d * %d = %d\n", a,b,a*b);
		count++;
		break;

	case 4:
	    	printf("Enter two numbers: ");
        	sscanf("%d %d", &a, &b);
		if(b==0)
		{
			printf("Cannot divide by zero!\n");
		}
		else
		{
			printf("%d / %d = %.2f\n", a,b,(float)a/b);
			count++;
		}
		break;
	case 5:
		printf("Enter table for = ");
		scanf("%d", &table);

		for(int i=1; i<11; i++)
		{
			printf("%d x %d = %d \n", table,i,table*i);
		}
		count++;
		break;
	case 6:
		printf("Enter number = ");
		scanf("%d", &num);

		if(num%2 == 0)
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

printf("COUNTER = %d", count);
return 0;