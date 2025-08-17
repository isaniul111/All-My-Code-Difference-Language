#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter any octal number:");
    scanf("%o",&num1);

    printf("Enter any hexadecimal number:");
    scanf("%x",&num2);

    printf("Hexadecimal number:%x\n",num1);

    printf("Octal number:%o",num2);
    getch();
}
