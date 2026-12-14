#include<stdio.h>
int main()
{
int ticket[7],i,j,forged,gen;

for(i=0;i<7;i++)
{
	printf("Ticket of person %d = ",i+1);
	scanf("%d",&ticket[i]);
}

forged=0;
gen=0;

printf("--- GATE REPORT ---\n");

for(i=0;i<7;i++)
{
	for(j=0;j<i;j++)
	{
		if(ticket[i]==ticket[j])
		{
			printf("FORGED: person %d used ticket %d, already used by person %d\n",i+1,ticket[i],j+1);
			forged++;
			break;
		}
	}

	if(j==i)
	{
		gen++;
	}
}

printf("Genuine = %d, Forged = %d\n",gen,forged);

return 0;
}