#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character:");
    scanf("%c", &ch);

    ((ch >= 'A' && ch<= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9'))

    ? printf("not a special character\n")
    : printf("special character\n");

    return 0;
    
}