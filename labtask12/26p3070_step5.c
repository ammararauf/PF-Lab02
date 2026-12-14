#include<stdio.h>
int main()
{
int a,b,choice,count=0;

do{
printf("0.Exit, \t 1. Add, \t 2. Subtract, \t 3. Multiply, \t 4. Divide.\n");
printf("choice: ");
scanf("%d", &choice);

printf("Enter two numbers: ");
scanf("%d %d", &a, &b);

switch(choice)
{
	case 0:
		break;
	case 1:
		printf("%d + %d = %d\n", a,b,a+b);
		break;

	case 2:
		printf("%d - %d = %d\n", a,b,a-b);
		break;

	case 3:
		printf("%d * %d = %d\n", a,b,a*b);
		break;

	case 4:
		if(b==0)
		{
			printf("Cannot divide by zero!\n");
		}
		else
		{
			printf("%d / %d = %.2f\n", a,b,(float)a/b);
		}
		break;
	default:
		printf("Invalid choice\n");
		break;
}

if(choice>0 && choice<5 && b!=0)
{
	count=count+1;
}
}
while(choice!=0);

printf("COUNTER = %d", count);
return 0;
}