#include <stdio.h>
int isLeap(int y);
int daysInMonth(int m, int y);
int dayOfWeek(int d, int m, int y);
void printMonthName(int m);
void printMonth(int m, int y);
void yearSummary(int y, int *friday13, int *sundayStarts, int *longestGap);
int main()
{
int m, y;
int friday13, sundayStarts, longestGap;

printf("Enter month and year (mm yyyy, 1900-2100): ");
scanf("%d %d", &m, &y);

while(m < 1 || m > 12 || y < 1900 || y > 2100)
{
	printf("Invalid input. Enter month and year again: ");
        scanf("%d %d", &m, &y);
}

printMonth(m, y);

yearSummary(y, &friday13, &sundayStarts, &longestGap);

printf("\nIn %d: %d Friday the 13th(s), %d month(s) start on a Sunday,\n", y, friday13, sundayStarts);
printf("longest gap between two Friday the 13ths: %d days\n",longestGap);

return 0;
}

int isLeap(int y)
{
if(y % 400 == 0)
{
	return 1;
}
else if(y % 100 == 0)
{
        return 0;
}
else if(y % 4 == 0)
{
        return 1;
}
else
{
        return 0;
}
}

int daysInMonth(int m, int y)
{
if(m == 2)
{
    if(isLeap(y))
    {
    	return 29;
    }
    else
    {
        return 28;
    }
}
else if(m == 4 || m == 6 || m == 9 || m == 11)
{
    return 30;
}
else
{
    return 31;
}
}

int dayOfWeek(int d, int m, int y)
{
int days, i;

days = 0;

for(i = 1900; i < y; i++)
{
    if(isLeap(i))
    {
        days = days + 366;
    }
    else
    {
        days = days + 365;
    }
}

for(i = 1; i < m; i++)
{
    days = days + daysInMonth(i, y);
}

days = days + d - 1;

return (days + 0) % 7;
}

void printMonthName(int m)
{
switch(m)
{
    case 1:
    	printf("January");
        break;

    case 2:
        printf("February");
        break;

    case 3:
        printf("March");
        break;

    case 4:
        printf("April");
        break;

    case 5:
        printf("May");
        break;

        case 6:
            printf("June");
            break;

        case 7:
            printf("July");
            break;

        case 8:
            printf("August");
            break;

        case 9:
            printf("September");
            break;

        case 10:
            printf("October");
            break;

        case 11:
            printf("November");
            break;

        case 12:
            printf("December");
            break;
}
}

void printMonth(int m, int y)
{
int start, total, i, day;

printMonthName(m);
printf(" %d\n", y);

printf("Mo Tu We Th Fr Sa Su\n");

start = dayOfWeek(1, m, y);

total = daysInMonth(m, y);

/*start tells us how many blank columns come before day 1. After that, every 7 positions complete one week. Therefore, we can start a new line using the position counter without calling dayOfWeek() again*/

for(i = 0; i < start; i++)
{
    printf("   ");
}

for(day = 1; day <= total; day++)
{
    if(day == 13 && (start + day - 1) % 7 == 4)
    {
    	printf("%2d* ", day);
    }
    else
    {
        printf("%2d  ", day);
    }

    if((start + day) % 7 == 0)
    {
        printf("\n");
    }
}
if((start + total) % 7 != 0)
{
    printf("\n");
}
}

void yearSummary(int y, int *friday13, int *sundayStarts, int *longestGap)
{
int m, day, count, previous, gap;

*friday13 = 0;
*sundayStarts = 0;
*longestGap = 0;
previous = -1;

for(m = 1; m <= 12; m++)
{
    if(dayOfWeek(1, m, y) == 6)
    {
        (*sundayStarts)++;
    }

    if(dayOfWeek(13, m, y) == 4)
    {
        (*friday13)++;

        day = 0;

        for(count = 1; count < m; count++)
        {
            day = day + daysInMonth(count, y);
        }

        day = day + 13;

        if(previous != -1)
        {
            gap = day - previous;

            if(gap > *longestGap)
            {
                *longestGap = gap;
            }
        }

        previous = day;
    }
}
}
