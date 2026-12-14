#include<stdio.h>
int main()
{
int i=2,count=0;
int j,sum;

while(count<4)
{
	sum=0;
	for(j=1;j<i;j++)
	{
		if(i%j==0)
		  sum=sum+j;
	}
	if(sum==i)
	{
	  printf("%d is a perfect number\n",i);
	
	  printf("1");
          for(j=2;j<i;j++)
          {
	  	if(i%j==0)
                  printf(" + %d",j);
          }
          printf(" = %d\n",i);
	  count++;
	}
i++;
}

return 0;
}
