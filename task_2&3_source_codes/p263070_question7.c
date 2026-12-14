#include<stdio.h>
int main()
{
	int eng, math, history, total;
	float avg;

	printf("English marks = ");
	scanf("%d", &eng);

	printf("Mathematics marks = ");
	scanf("%d", &math);

 	printf("History marks = ");
	scanf("%d", &history);

	total = eng+math+history;

	avg = (float)(eng+math+history)/300*100;

	printf("Total = %d\nAverage score = %.2f", total, avg);

	return 0;
}
