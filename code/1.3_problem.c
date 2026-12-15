/*calculation of aggregate & percentage*/

#include <stdio.h>
int main(){
    int m1, m2, m3, m4, m5, m6, m7, aggr;
    float per;
    printf("\nEnter marks in 7 subjects:");
    scanf("%d %d %d %d %d %d %d", &m1, &m2, &m3, &m4, &m5, &m6, &m7);
    aggr = m1 + m2 + m3 + m4 + m5 + m6 + m7;
    per = aggr / 7.0;
    printf("Aggregate marks = %d\n", aggr);
    printf("Percentage = %f\n", per);
    return 0;
}