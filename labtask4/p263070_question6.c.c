#include<stdio.h>
int main()
{
  int w, even;

  printf("Enter watermelon weight(kg) = ");
  scanf("%d", &w);

  even = w%2==0;

  if(w>2 && even){
   printf("YES");
  }
  else{
   printf("NO");
}
  return 0;
}