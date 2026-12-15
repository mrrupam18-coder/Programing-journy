#include<stdio.h>
#include<math.h>
void main()
{
    float x, y, r, d;
    printf("Enter the coordinates of the point(x, y):");
    scanf("%f %f", &x, &y);

    printf("Enter the radius of circle:");
    scanf("%f", &r);

    d = sqrt(pow(x, 2) + pow(y, 2));
    if(d < r)
    {
        printf("The point is inside the circle.\n");
    }
    else if(d == r)
    {
        printf("The point is on the circle.\n");
    }
    else
    {
        printf("The point is outside the circle.\n");
    }


}