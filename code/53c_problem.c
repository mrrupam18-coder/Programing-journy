#include<stdio.h>
int main()
{ 
    float sum, angle1, angle2, angle3;
    printf("Enter the three angle of triangle:");
    scanf("%f %f %f", &angle1, &angle2, &angle3);

    sum = angle1 + angle2 + angle3;


    if(sum == 180 && angle1 > 0 && angle2 > 0 && angle3 > 0)
    {
    printf("The triangle is valid. \n");
    }
    else 
    {
        printf("The triangle is not valid. \n");

    }
    return 0;


}