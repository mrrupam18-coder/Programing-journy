#include <stdio.h>
#include <math.h>
int main(){
    double x, y, r, theta;
    printf("\nEnter cartesian coordinates (x y):");
    scanf("%lf %lf ", &x, &y);
    r = sqrt(x*x + y*y);

    theta = atan2(y, x);
    printf("Polar coordinates (r, theta): (%lf, %lf)\n", r, theta);
    return 0;
}