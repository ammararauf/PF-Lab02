#include<stdio.h>
int readUnits(void);
float calculateBill(int units);
int main()
{
int a;
float b;
a=readUnits();
printf("Units consumed = %d\n",a);

b=calculateBill(a);
printf("Total bill = Rs. %.2f",b);

return 0;
}

int readUnits(void)
{
int units;

do
{
printf("Enter units consumed = ");
scanf("%d", &units);

if(units<0)
   printf("Units cannot be negative.\n");

}
while(units<0);

return(units);

}

float calculateBill(int units)
{
float bill;

if(units<=100)
{
  bill=units*10;
}
else if(units<=300)
{
   bill=(units-100)*15+(100*10);
}
else 
{
   bill=(units-300)*20+(100*10)+(200*15);
}
if(bill>3000)
  bill=bill+(0.05*bill);

return(bill);

}

