#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct Student {
    char studentName[100];
    int roll;
    int m1;
    int m2;
    int total;
    float avg;


};struct Student such[100];
void main()
{
    int n;
    system("cls");
    printf("Enter the number of students: ");
    scanf("%d", &n);
    for (int i = 0; i<n; i++)
    {
        printf("Enter the name of student %d: \n", i + 1);
        gets(such[i].studentName);
        printf("Enter the roll number of student %d: \n", i + 1);
        scanf("%d", &such[i].roll);
        printf("Enter the marks of the two subject: \n ",i + 1);
        scanf("%d %d", &such[i].m1, &such[i].m2);
        such[i].total = such[i].m1 + such[i].m2;
        such[i].avg = such[i].total / 2;

    }
    printf("\n studentname\troll\tm1\tm2\ttotal\tavg\n");

    for(int i = 0; i<n; i++)
    {
        printf("%s\t%d\t%d\t%d\t%d\t%f\n", such[i].studentName, such[i].roll, such[i].m1, such[i].m2, such[i].total, such[i].avg);
    }

}