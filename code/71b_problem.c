#include<stdio.h>
int main()
{

    float white, cyan, magenta, yellow, black;
    float r, g, b;

    printf("Enter RGB values (0-255): ");
    scanf("%f %f %f", &r, &g, &b);
    
    r = r / 255.0;
    g = g / 255.0;
    b = b / 255;

    white = (r > g) ? ((r > b) ? r : b) : ((g > b) ? g : b);

    if (white == 0)
    {
        cyan = magenta = yellow = 0;
    }
    else
    {
        cyan = (white - r) / white;
        magenta = (white - g) / white;
        yellow = (white - b) / white;
        
    }

    black = 1 - white;

    printf("%.2f\n", cyan);
    printf("%.2f\n", magenta);
    printf("%.2f\n", yellow);
    printf("%.2f\n", black);

    return 0;


}