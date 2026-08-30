#include<stdio.h>
int main()
{
    float celsius = 37.5;
    float fahrenheit = celsius*9.0/5.0+32.0;
    float kelvin = celsius+273.15;

    printf("================ TEMPERATURE CONVERSION =================\n");
    printf("Temperature in Celsius:\t %.2f C \nTemperature in Fahrenheit:\t %.2f F \nTemperature in Kelvin:\t %.2f K \n", celsius,fahrenheit,kelvin);
    printf("=========================================================");

    return 0;
}