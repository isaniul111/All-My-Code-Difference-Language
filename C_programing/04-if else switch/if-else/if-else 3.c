#include<stdio.h>
int main()
{
    int num1,num2;

    printf("Enter 1st number:");
    scanf("%d",&num1);

    printf("Enter 2nd number:");
    scanf("%d",&num2);

    if(num1>num2)
        printf("Large number=%d",num1);

    else if(num1<num2)
        printf("Large number=%d",num2);
    else
        printf("Number are equal");


    return 0;
}
