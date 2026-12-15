/*calculation of area and perimeter of a rectangle*/
/*calculation of area and circumference of a circle*/

#include <stdio.h>
int main(){
    int L, b, area, perimeter;
    float r, area_circle, circumference;
    printf("\nEnter Length and breadth of rectengle:");
    scanf("%d %d", &L, &b);
    area = L * b;
    perimeter = 2 * (L + b);
    printf("Area of rectangle = %d\n", area);
    printf("perimeter of rectangle = %d\n", perimeter);

    printf("\nEnter radius of circle:");
    scanf("%f", &r);
    area_circle = 3.14 *r * r;
    circumference = 2 * 3.14 * r;
    printf("Area of circle = %f\n", area_circle);
    printf("circumference of circle = %f\n", circumference);
    return 0;
}