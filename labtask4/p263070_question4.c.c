#include<stdio.h>
int main()
{
   float weight, height, bmi;

   printf("Enter Weight(kg) = ");
   scanf("%f", &weight);

   printf("Enter Height(m) = ");
   scanf("%f", &height);

   bmi= weight/height*height;
   
   printf("BMI = %.2f \n", bmi);
 
   if(bmi<18.5)
     printf("Underweight");
   else if(18.5<=bmi<25)
     printf("Normal");
   else if(25<=bmi<30)
     printf("Overweight");
   else if(bmi>=30)
     printf("Obese");
 
   return 0;
}

