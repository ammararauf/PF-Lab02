#include<stdio.h>
int main()
{
int a,b;

printf("Enter first number: ");
scanf("%d", &a);

printf("Enter second number: ");
scanf("%d", &b);

printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n%d / %d = %.2f\n%d %% %d = %d",a ,b ,a+b ,a ,b ,a-b ,a ,b ,a*b ,a ,b ,(float)a/b ,a ,b ,a%b);

return 0;