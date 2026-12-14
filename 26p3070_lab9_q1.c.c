#include<stdio.h>
int main()
{
int runs[6],best,total,i,best_over;
float runrate;

for(i=0;i<=5;i++)
{
	printf("runs in over %d = ",i+1);
	scanf("%d",&runs[i]);
}


total = 0;
for( i=0 ;i<=5;i++)
{	
	total = total + runs[i];
}
printf("total runs = %d\n", total);
runrate = (float)total/6;
printf("run rate = %.2f\n",runrate);

best=0;
for(i=0;i<=5;i++)
{	
	if(runs[i]>best)
	{ 	
		best=runs[i];
		best_over=i+1;
	}
	
}
printf("Best over = Over %d with %d runs\n", best_over,best);

if(total<60)
{
	printf("Needed %d more runs to reach 60\n",60-total);
}

return 0;
}