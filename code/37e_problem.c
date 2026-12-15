#include <stdio.h>
#include <math.h>
#define pi 3.14159
int main(){
    float angle, rad;
    printf("\nEnter angle in degrees:");

    scanf("%f", &angle);

    
    rad = angle*pi/180;
    
    printf("sin(%g) = %g\n", angle, sin(rad));
    printf("cos(%g) = %g\n", angle, cos(rad));
    printf("tan(%g) = %g\n", angle, tan(rad));
    printf("csc(%g) = %g\n", angle, 1/sin(rad));
    printf("sec(%g) = %g\n", angle, 1/cos(rad));
    printf("cot(%g) = %g\n", angle, 1/tan(rad));
    return 0;
}