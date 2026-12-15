#include<stdio.h>
int main()
{   float pop = 100000;
    int year;

    for(year = 10; year >= 1;  year --)
    {
        printf("Population at the end of year %d = %.0f\n", year, pop);
        pop = pop / 1.1;

    }
    return 0;
}