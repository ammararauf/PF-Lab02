#include<stdio.h>
int main()
{
 int i;
 int runs;
 int b=0;
 int dot=0;
 int total=0;

 for(i=1;i<=6;i++){
  printf("ball %d runs = \t",i);
  scanf("%d", &runs);
   

    total=total+runs;

    if(runs ==4 || runs==6){
      b = b+1;}
    else if(runs == 0){
       dot = dot+1;}
}

printf("Total runs = %d\nbounderies = %d\nDot balls = %d", total,b,dot);

return 0;

}
