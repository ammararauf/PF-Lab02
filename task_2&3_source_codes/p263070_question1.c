#include<stdio.h>
int main()
{
	float hours_travelled, distance_travelled, avg_speed;

	printf("Total hours travelled (h) = ");
	scanf("%f", &hours_travelled);
  	
	printf("Total distance travelled (km) = ");
	scanf("%f", &distance_travelled);

	avg_speed = distance_travelled/hours_travelled;

	printf("Average speed = %.2f km/h", avg_speed);

	return 0;
}