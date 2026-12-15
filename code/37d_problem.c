
/*calculate wind-chill factor (wcf)*/
#include <stdio.h>
#include <math.h>

int main() {
    float t, v, wcf;
    printf("\nEnter temperature (°F) and wind speed (mph): ");
    scanf("%f %f", &t, &v);

    wcf = 35.74 + 0.6215 * t - 35.75 * pow(v, 0.16) + 0.4275 * t * pow(v, 0.16);
    printf("Wind-Chill Factor: %f", wcf);
    return 0;
}