#include<stdio.h>
#include<math.h>
void main()
{
    int year, days = 0, i;
    int day;

    char*week[] = {"sunday", "Monday", "Tuesday", "Wednesday", "Thirsday", "Friday", "saterday"};

    printf("Enter the year:");
    scanf("%d", &year);

    for(i = 1; i < year; i++)
    {
        if((i % 400 == 0) ||
            (i % 4 == 0 && i % 100 != 0))
            {
            days += 366;
            }
            else
            {
            days +=365;
        }
    }
    day = days % 7;

    printf("1 January %d is %s\n", year, week[day]);
}