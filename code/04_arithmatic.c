#include <stdio.h>

int main(){
    int a = 8;
    int b = 3;
    int c = a+b;
    printf("the value of a is %d, the value of b is %d and the sum is %d\n",a, b, c);
    //modulus operator is used to get the remainder
    printf("The remainder when a is divided by b is %d\n", a%b);
    return 0;
}