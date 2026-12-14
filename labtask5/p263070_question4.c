#include<stdio.h>
int main()
{
int students,marks,i;
int highest = 0;
int pass = 0;
int fail = 0;
int total = 0;
float avg;

printf("Number of students = ");
scanf("%d",&students);

for(i=1;i<=students;i++){
   printf("Marks of student %d = ", i);
   scanf("%d",&marks);
	
	total = total + marks;

	if(marks>highest){
   	  highest= marks;}

	if(marks>=50){
   	  pass= pass+1;}
 	else{
      	  fail= fail+1;}
}
avg = (float)total/students;

printf("Passed: %d\nFailed: %d\nHighest: %d\nAverage: %.2f", pass,fail,highest,avg);

return 0;
}