#include <stdio.h> 
int main(){
    int C, D, t;
    printf("\nEnter value of C and D: ");
    scanf("%d %d", &C, &D);
    
    printf("\nBefore interchange: C = %d, D = %d", C, D);
    t = C;
    C = D;
    D = t;
    printf("\nAfter interchange: C = %d, D = %d", C, D);
    
    return 0;
}

