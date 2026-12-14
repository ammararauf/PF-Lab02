#include<stdio.h>
int main()
{
  int a,b,c;

  printf("Enter a = ");
  scanf("%d", &a);

  printf("Enter b = ");
  scanf("%d", &b);

  printf("Enter c = ");
  scanf("%d", &c);

  if(a>b){

    if(a>c){
      printf("Value of a = %d which is the largest value", a);
  }

    else{
      printf("Value of c = %d which is the largest value", c); 
  } 
  }else{

    if(b>c){
      printf("Value of b = %d which is the largest value", b);
  }
    else{
     printf("Value of c = %d which is the largest value", c);
  }
  }

  return 0;
}