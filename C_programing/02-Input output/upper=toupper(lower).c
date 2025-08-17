#include<stdio.h>
int main()
{
    char lower,upper;
    printf("Enter any Lowercase:");
    scanf("%c",&lower);

    upper=toupper(lower);
    printf("Upper case letter is:%c",upper);
    return 0;

}
