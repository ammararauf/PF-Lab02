#include<stdio.h>
#define ROW 3
#define COL 4
int main()
{
int marks[ROW][COL];
int total[ROW]={0};
int i,j,topper,student;
float average;

for(int i=0; i<ROW; i++)
{
	printf("Enter 4 marks for student %d = ", i+1);

	for(int j=0; j<COL; j++)
	{
		scanf("%d",&marks[i][j]);
		total[i] = total[i] + marks[i][j];
	}
}

printf("student\tsub1\tsub2\tsub3\tsub4\ttotal\taverage\n");

for(i=0; i<ROW ;i++)
{
	printf("student %d\t", i+1);

	for(int j=0; j<COL; j++)
	{
		printf("%d\t",marks[i][j]);
	}
	printf("%d\t", total[i]);
	average = total[i]/4.0;
	printf("%.2f\n", average);
}

topper = total[0];
student = 1;
for(i=0; i<ROW; i++)
{
	if(total[i]>topper)
	{
		topper = total[i];
		student = i+1;
	}
}
printf("Class topper = student %d with %d marks", student, topper);

return 0;
}