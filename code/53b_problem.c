#include<stdio.h>
int main()
{
    int age_rum, age_shyam, age_ajay;
    printf("\nEnter the age_rum, age_shyam, age_ajay:");
    scanf("%d %d %d", &age_rum, &age_shyam, &age_ajay);


    if(age_rum < age_shyam && age_rum < age_ajay)
    {
    printf("Rum is the yongest. \n");

    }
    else if (age_shyam < age_rum && age_shyam < age_ajay)
    {
        printf("Shyam is yongest. \n");

    }
    else if(age_ajay < age_rum && age_ajay < age_shyam)
    {
    printf("Ajay is yongest. \n");
    }
    else
    {
        printf("Two or more people share the yongest age. \n");
    }

    return 0;

}