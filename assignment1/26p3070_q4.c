#include<stdio.h>
int isLeap(int y);
int daysInMonth(int m, int y);
int isValidDate(int d, int m, int y);
void nextDay(int *d, int *m, int *y);
int dayOfWeek(int d, int m, int y);
void addDays(int *d, int *m, int *y, int k, int *friday13);
void printDayName(int w);
int main()
{
int d, m, y, k, w, f13;

do
{
	printf("Enter date (dd mm yyyy): ");
	scanf("%d %d %d", &d, &m, &y);

	if(isValidDate(d,m,y))
	{
		printf("Invalid date.\n");
	}
}while(isValidDate(d, m, y));

w = dayOfWeek(d, m, y);
printf("%02d-%02d-%04d is a ", d, m, y);
printDayName(w);
printf("\n");

do
{
	printf("Days to add (0-30000): ");
	scanf("%d", &k);
}while(k<0 || k>30000);

addDays(&d, &m, &y, k, &f13);

if(y > 2100)
{
	printf("Result is beyond the year 2100.\n");
}
else
{
	w = dayOfWeek(d, m, y);
	printf("New date: %02d-%02d-%04d (", d, m, y);
	printDayName(w);
	printf(")\n");
	printf("Friday the 13ths passed: %d\n", f13);
}

return 0;
}

int isLeap(int y)
{
if((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
{
	return 1;
}
return 0;
}

int daysInMonth(int m, int y)
{
switch(m)
{
	case 1:
	case 3:
	case 5:
	case 7:
	case 8:
	case 10:
	case 12:
		return 31;
	case 4:
	case 6:
	case 9:
	case 11:
		return 30;
	case 2:
		if(isLeap(y))
		{
			return 29;
		}
		return 28;
	default:
		return 0;
}
}

int isValidDate(int d, int m, int y)
{
int maxDays;

if(y < 1900 || y > 2100)
{
	return 0;
}
if(m < 1 || m > 12)
{
	return 0;
}

maxDays = daysInMonth(m, y);
if(d < 1 || d > maxDays)
{
	return 0;
}

return 1;
}

void nextDay(int *d, int *m, int *y)
{
int maxDays;

maxDays = daysInMonth(*m, *y);
(*d)++;

if(*d > maxDays)
{
	*d = 1;
	(*m)++;
	if(*m > 12)
	{
		*m = 1;
		(*y)++;
	}
}
}

int dayOfWeek(int d, int m, int y)
{
int cd = 1, cm = 1, cy = 1900;
int dow = 0; /* 0 = Monday */

while(cy < y || cm < m || cd < d)
{
	nextDay(&cd, &cm, &cy);
	dow = (dow + 1) % 7;
}
return dow;
}

/*addDays must not call dayOfWeek() inside its loop because dayOfWeek() itself loops from 1900-01-01 up to the given date. Calling it on every step of k would turn an O(k) advance into repeated O(days_since_1900) scans, wasting time unnecessarily.*/

void addDays(int *d, int *m, int *y, int k, int *friday13)
{
int i, dow;
*friday13 = 0;

dow = dayOfWeek(*d, *m, *y);

for(i = 0; i < k; i++)
{
	nextDay(d, m, y);
	dow = (dow + 1) % 7;

	if(*d == 13 && dow == 4) /* 4 = Friday */
	{
		(*friday13)++;
	}
}
}

void printDayName(int w)
{
switch(w)
{
	case 0: printf("Monday"); break;
	case 1: printf("Tuesday"); break;
	case 2: printf("Wednesday"); break;
	case 3: printf("Thursday"); break;
	case 4: printf("Friday"); break;
	case 5: printf("Saturday"); break;
	case 6: printf("Sunday"); break;
	default: printf("Unknown"); break;
}
}