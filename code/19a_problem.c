/*calculation of temperature fahrenheit to centrigrade degrees*/
#include <stdio.h>
int main(){
    float F, C ;
    printf("\nEnter temperature in Fahrenheit:");
    scanf("%f", &F);

    C = (F - 32) * 5/9;
    printf("Temperature in centrigrade degrees = %f\n", C);
    return 0;
}