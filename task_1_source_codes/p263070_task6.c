#include<stdio.h>
int main()
{
    float radius = 7.5;
    float pi = 3.14159;
    float Diameter = 2*radius;
    float Circumference = 2*pi*radius;
    float Area = pi*radius*radius;

    printf("================ CIRCLE GEOMETRY REPORT ================\nGiven Radius: \t\t\t %.3f cm \nCalculated Diameter: \t\t %.3f cm \nCalculated Circumference: \t %.3f cm \nCalculated Area: \t\t %.3f sq.cm\n========================================================", radius,Diameter,Circumference,Area);

   return 0;
}