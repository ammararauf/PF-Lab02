#include<stdio.h>
void printTable(int start, int end, int step);
float toFahrenheit(float c);
float toCelsius(float f);
int main()
{
int start,step,end;
float f,c;

printf("Start = ");
scanf("%d",&start);

printf("End = ");
scanf("%d",&end);

printf("Step = ");
scanf("%d",&step);

printTable(start,end,step);

printf("Enter temperature in Fahrenheit = ");
scanf("%f",&f);
c = toCelsius(f);
printf("%.1f F to %.2f C",f,c);

return 0;
}

float toFahrenheit(float c)
{
float F;

F = c*(9.0/5.0)+32;

return(F);

}

float toCelsius(float f)
{
float C;

C = (f-32)*(5.0/9.0);

return(C);

}

void printTable(int start, int end, int step)
{

printf("Celsius\tFahrenheit\n");

do{
printf("%d\t%.1f\n",start,toFahrenheit(start));

start=start+step;

}
while(start<=end);

return;

}
