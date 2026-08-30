#include<stdio.h>
int main()
{
    int Batch = 2026;
    char Section = 'B';
    float Entry_Test_Score = 72.8;
    double Semester_Fee = 268500.50;

    printf("=========================================================================\n\t\tFAST-NUCES STUDENT PROFILE CARD\n=========================================================================\n");
    printf("Batch Year:\t %d \nSection:\t %c \nTest Score:\t %.1f \nSemester Fee:\t %.2f \n", Batch,Section,Entry_Test_Score,Semester_Fee);
    printf("Motto:\t \"Gotta do what you gotta do\"\n=========================================================================");

    return 0;

}