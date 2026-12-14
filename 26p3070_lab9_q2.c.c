#include<stdio.h>
int main()
{
int locker[10],code,empty,found,i;

empty=0;
for(i=0;i<10;i++)
{
	printf("Locker %d = ",i+1);
	scanf("%d",&locker[i]);

	if(locker[i]==0)
	{
		empty++;
	}
}

printf("Enter item code to search = ");
scanf("%d",&code);

found=0;
for(i=0;i<10;i++)
{
	if(locker[i]==code)
	{
		printf("Item %d is in locker %d\n",code,i+1);
		found++;
	}
}

if(found==0)
{
	printf("Item %d is not in any locker.\n",code);
}
else
{
	printf("Total lockers with this item: %d\n",found);
}

printf("Empty lockers: %d\n",empty);

return 0;
}