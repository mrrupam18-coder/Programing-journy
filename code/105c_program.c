#include <stdio.h>
#include <math.h>

int main()
{
    float p, q, r, a, n;
    int i;

    for (i = 1; i <= 10; i++)
    {
        printf("\n____set %d____\n", i);

        printf("Enter principal (p): ");
        scanf("%f", &p);

        printf("Enter Annual Rate in %% (r): ");
        scanf("%f", &r);

        printf("Enter number of years (n): ");
        scanf("%f", &n);

        printf("Enter compounding frequency (q): ");
        scanf("%f", &q);

        a = p * pow(1 + (r / (100 * q)), n * q);
        printf("Amount: %.2f\n", a);
    }

    return 0;
}