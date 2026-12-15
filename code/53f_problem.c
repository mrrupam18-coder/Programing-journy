#include<stdio.h>
void main()
{
    float x1, y1, x2, y2, x3, y3;
    printf("Enter the coordinates of three points\n");
    scanf("%f %f %f %f %f %f", &x1, &y1, &x2, &y2, &x3, &y3);

    if((x1*(y2-y3) + x2*(y3-y1) +x3*(y1-y2) == 0))
    {
        printf("The points are collinear.\n");
    }
    else
    {
        printf("The points are not collinear.\n");
        
    }
    

}