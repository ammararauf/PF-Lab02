#include<stdio.h>
int main()
{
int age;
float cgpa;
char grade;

int*pAge=NULL;
float*pCgpa=NULL;
char*pGrade=NULL;

printf("Enter age = ");
scanf("%d", &age);

printf("Enter cgpa = ");
scanf("%f", &cgpa);

printf("Enter grade = ");
scanf(" %c", &grade);

pAge = &age;
pCgpa = &cgpa;
pGrade = &grade;

printf("age = %d via pointer = %d &age = %p pAge = %p\n",age,*pAge, &age, pAge);
printf("cgpa = %.2f via pointer = %.2f &cgpa = %p pCgpa = %p\n",cgpa,*pCgpa, &cgpa, pCgpa);
printf("grade = %c via pointer = %c &grade = %p pGrade = %p\n",grade,*pGrade, &grade, pGrade);
printf("&pAge = %p &pCgpa = %p &pGrade = %p\n",&pAge,&pCgpa,&pGrade);

*pAge = *pAge + 1;
*pCgpa = *pCgpa + 0.25;
*pGrade = *pGrade + 1;

printf("After changing through pointers:\nage = %d, cgpa = %.2f, grade = %c",*pAge,*pCgpa,*pGrade);

return 0;
}