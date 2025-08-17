#include<stdio.h>
int power(int x)
{
    int result=x*x;
    return result;
}
int main()
{
    int n,c;
    printf("Enter any number:");
    scanf("%d",&n);

    c=power(n);

    printf("The Ans is:%d",c);

    return 0;
}
