#include<stdio.h>
int main()
{
    int i, a, b, c, d;
    int limit = 20000;

    printf("Ramanujan up to %d: \n", limit);

    for(i = 1; i <= limit; i++)
    {
        int count = 0;

        for(a = 1; a * a * a < i; a++)
        {
            for(b = a; a * a * a + b * b * b <= i; b++)
            {
                if(a * a * a + b * b * b == i)
                {
                    count++;
                    if(count == 1)
                    {
                        c = a;
                        d = b;
                    }
                    else
                    {
                        printf("%d = %d^3 + %d^3 = %d^3 + %d^3\n", i, c, d, a, b);
                        break;
                    }
                }
            }
            if(count >= 2)
                break;
        }
    }
    return 0;
}