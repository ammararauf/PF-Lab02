#include<stdio.h>
int main()
{
int guard[7],new_roster[7],k,i,id,found;

printf("Enter guard IDs for Day 1 to Day 7 = \n");
for(i=0;i<7;i++)
{
	printf("Day %d = ",i+1);
	scanf("%d",&guard[i]);
}

printf("Shift roster forward by how many days (1-6)? ");
scanf("%d",&k);

for(i=0;i<7;i++)
{
	new_roster[(i+k)%7]=guard[i];
}

printf("Day\tOld\tNew\n");
for(i=0;i<7;i++)
{
	printf("Day %d\t%d\t%d\n",i+1,guard[i],new_roster[i]);
}

printf("Enter your guard ID = ");
scanf("%d",&id);

found=0;
for(i=0;i<7;i++)
{
	if(new_roster[i]==id)
	{
		printf("Guard %d now has duty on Day %d\n",id,i+1);
		found=1;
		break;
	}
}

if(found==0)
{
	printf("Guard ID not found in the new roster\n");
}

return 0;
}