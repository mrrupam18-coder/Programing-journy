#include<stdio.h>
int main()
{
    float weight, height, bmi;
    printf("Enter weight in kg and height in meters:");
    scanf("%f %f", &weight, &height);

    bmi = weight / (height  * height);
    printf("BMI = %.2f\n", bmi);

    if(bmi >= 40)
    {
        printf("category : morbidly obese\n");

    }
    else if (bmi >= 30 && bmi <= 30.9)
    {
        printf("category : obese\n");

    }
    else if (bmi >= 25 && bmi <= 25.9)
    {
        printf("category : overweight\n");

    }
    else if (bmi >= 18.5 && bmi <= 24.9)
    {
        printf("category : ideal\n");

    }
    else if (bmi >= 17.6 && bmi <= 18.5)
    {
        printf("category : underweight\n");

    }
    else if (bmi >= 15.1 && bmi <= 17.5)
    {
        printf("category : anorexic\n");

    }
    else if(bmi < 15)
    {
        printf("category : starvation\n");

    }
    else
    {
        printf("category : invalid\n");
    }

    return 0;
}