#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Decimal number:");
    scanf("%d",&num1);
    printf("Octal number:");
    scanf("%o",&num2);

    printf("Octal number:%o\n",num1);
    printf("Decimal number:%d",num2);
    getch();
}
