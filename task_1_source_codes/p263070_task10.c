#include<stdio.h>
int main()
{
    float PF_marks = 88.0;
    int  PF_Credit_Hours = 3;
    float Calculus_Marks = 76.5;
    int Calculus_Credit_Hours = 3;
    float Physics_Marks = 82.0; 
    int Physics_Credit_Hours = 2;
    double TWS = (PF_marks * 3) + (Calculus_Marks * 3) + (Physics_Marks * 2);
    int TCH = PF_Credit_Hours + Calculus_Credit_Hours + Physics_Credit_Hours;
    double WAP = TWS/TCH;

    printf("================ SEMESTER ACADEMIC REPORT =================\n");
    printf("Course \t\t Credit Hours \t Obtained Marks \n");
    printf("-----------------------------------------------------------\n");
    printf("Programming Fund. \t %d \t %.2f \nCalculus\t \t %d \t %.2f \nApplied Physics \t %d \t %.2f \n-----------------------------------------------------------\nTotal Credits:\t%d \t Weighted Average:\t%.2f%% \n===========================================================", PF_Credit_Hours, PF_marks, Calculus_Credit_Hours, Calculus_Marks, Physics_Credit_Hours, Physics_Marks, TCH, WAP);

    return 0;
}