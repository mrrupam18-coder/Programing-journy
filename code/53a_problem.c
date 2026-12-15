#include<stdio.h>
int main()
{
    int num, originalNum, reverseNum = 0, remainder;
    printf("Enter a five-digit number;");
    scanf("%d", &num);
    originalNum = num;
    while (num != 0)
    {
        remainder = num % 10;
        reverseNum = reverseNum * 10 + remainder;
        num = num / 10;
    }
    printf("Reversed Number = %d\n", reverseNum);
    if (originalNum == reverseNum)
    {
        printf("The original and reversed numbers are equal. \n");
    }
    else
    {
        printf("the original and reverssed numbers are not equal. \n");
    }
    return 0;

}