#include<stdio.h>
int main()
{
int laptop, current, monthly;
int month = 0;

printf("laptop price =");
scanf("%d", &laptop);

printf("current saving =");
scanf("%d", &current);

printf("monthly saving =");
scanf("%d", &monthly);
 
while(current<laptop){
 current= current + monthly;
 month++;
  printf("Month %d: savings = %d\n",month,current);
}
printf("Sara can buy the laptop after %d months", month);

return 0;
}

/*While loop deals with this case correctly since its a condition based scenerio and if the condition is fulfilled at the very beginning then the loop will not run and we will automaticaly get a "0 month" output*/