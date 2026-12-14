#include<stdio.h>
int main()
{
	int year;

	printf("Enter year = ");
	scanf("%d", &year);

	if(year%4==0){
	
		if(year%100!=0){
		  if(year%400!=0)
		    printf("Leap year");}
		else 
			printf("Not a Leap Year");}
		
	else
	printf("Not a Leap Year");
	
	return 0;
}