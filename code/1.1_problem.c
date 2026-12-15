/*calculation Ramesh's gross salary*/
#include <stdio.h>
int main(){
    float bp, da, hra, grpay;
    printf("\nEnter Basic salary of Ramesh:");
    scanf("%f", &bp);
    da = 0.4*bp;
    hra = 0.2*bp;
    grpay = bp + da + hra;
    printf("basic salary of Ramesh = %f\n", bp);
    printf("dearness allowance = %f\n", da);
    printf("house rent allowance = %f\n", hra);
    printf("gross salary of Ramesh = %f\n", grpay);
    return 0;
}