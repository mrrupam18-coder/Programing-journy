#include<stdio.h>
int main()
{
    int num, abs_value;
    printf("Enter a integer number:");
    scanf("%d", &num);
    if(num < 0)
    {
        abs_value = -num;

    }
    else
    {
        abs_value = num;

    }
    printf("The absolute value of %d is %d. \n", num, abs_value);
    return 0;
}