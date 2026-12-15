#include<stdio.h>
#include<math.h>
int main()
{
    float x, term, sum;
    int i;

    printf("Enter the value of x: ");
    scanf("%f", &x);
    

    term = (x - 1) / x;

    sum = term;

    for(i = 2; i <= 7; i++)
    {
        sum = sum + 0.5 * pow(term, i);


    }
    printf("The sum of the series is : %f", sum);

    return 0;

}