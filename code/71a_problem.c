#include<stdio.h>
int main()
{
    int x, y, z, isosceles, equilateral, scalene;

    printf("Enter the three sides of a triangle:");
    scanf("%d %d %d", &x, &y, &z);
    if (x <= 0 || y <= 0 || z<= 0)
    {
        printf("The triangle is invalid.\n");
    }

    else if (x == y && y == z)
    {
        printf("The triangle is equilateral.\n");
    }
    else if (x == y || y == z || z == x)
    {
        printf("The triangle is isosceles.\n");

    }
    else if (x != y && y != z && z != x)
    {
        printf("The triangle is scalene.\n");
    }

    return 0;
    

    

}