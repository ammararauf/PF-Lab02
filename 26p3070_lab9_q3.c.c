#include<stdio.h>
int main()
{
float score[7],sum,high,low,final;
int i,found;

for(i=0;i<7;i++)
{
	printf("Judge %d score = ",i+1);
	scanf("%f",&score[i]);
}

sum=0;
high=score[0];
low=score[0];

for(i=0;i<7;i++)
{
	sum=sum+score[i];

	if(score[i]>high)
	{
		high=score[i];
	}

	if(score[i]<low)
	{
		low=score[i];
	}
}

final=(sum-high-low)/5;

printf("Highest score dropped: %.1f\n", high);
printf("Lowest score dropped: %.1f\n", low);
printf("Final score: %.2f\n",final);

found=0;
for(i=0;i<7;i++)
{
	if(score[i]==10)
	{
		printf("Judge %d gave a perfect 10!\n",i+1);
		found=1;
		break;
	}
}

if(found==0)
{
	printf("No judge gave a perfect 10\n");
}

return 0;
}