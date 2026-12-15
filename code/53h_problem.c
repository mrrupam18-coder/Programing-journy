#include<stdio.h>
void main()
{
    float x, y;
    printf("Enter the coordinates (x, y):");
    scanf("%f %f", &x, &y);

    if(x == 0 && y == 0)
    {
        printf("The point is at origin.\n");
    }
    else if(x == 0)
    {
        printf("The point is on y-axis.\n");
    }
    else if(y == 0)
    {
        printf("The point is on x-axis.\n");
    }
    else
    {
        printf("The point is on neither axis.\n");
    }

}