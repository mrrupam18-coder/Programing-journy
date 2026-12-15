#include<stdio.h>
int main()
{
    int length, breadth, area, perimeter;
    printf("Enter the length of rectangle:");
    scanf("%d", &length);
    printf("Enter the breadth of rectangle:");
    scanf("%d", &breadth);


    area = length * breadth;
    perimeter = 2*(length + breadth);

    printf("\nCalculated Area = %d", area);
    printf("\nCalculated Perimeter = %d", perimeter);

    if(area > perimeter)
    {
        printf("The area of rectangle is gratter than its perimeter.\n");

    }
    
        else if(area < perimeter)
        {
            printf("The area of rectangle is less than its perimeter.\n");
        }
        else
        {
            printf("The area and perimeter of the rectangle are equal.\n");

        }
        return 0;
    }
    