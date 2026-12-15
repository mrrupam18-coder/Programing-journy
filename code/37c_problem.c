#include <stdio.h>
#include <math.h>
int main(){
    double L1, L2, G1, G2, D;
    printf("\nEnter the latitude and longitude of two points (L1, G1, L2, G2):");
    scanf("%lf %lf %lf %lf", &L1, &G1, &L2, &G2);


    D = 3963 * acos(sin (L1)*sin (L2) + cos (L1)*cos (L2)*cos(G2 - G1));


    printf("Distance between the two points = %f miles\n", D);
    return 0;
}