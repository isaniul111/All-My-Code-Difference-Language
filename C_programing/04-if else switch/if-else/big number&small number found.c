#include<stdio.h>
int main()
{
    int num1,num2;

    printf("Enter 1st number:");
    scanf("%d",&num1);

    printf("Enter 2nd number:");
    scanf("%d",&num2);

    if(num1<num2)
        printf("Num1=%d",num1);

    else if(num1>num2)
        printf("Num2=%d",num2);

    else
        printf("Equal");

    getch();
}
