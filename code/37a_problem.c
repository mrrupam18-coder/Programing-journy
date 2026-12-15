/*calculate the sum of five digits*/
#include <stdio.h>
int main(){
    int a, b, c, d, e, sum;
    printf("\nEnter five digits:");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    sum = a + b + c + d + e;
    printf("sum of the five digits = %d\n", sum);
    return 0;
}