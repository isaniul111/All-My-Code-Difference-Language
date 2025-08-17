#include<stdio.h>
int main()
{
    float a,b,c,sum,x;
    printf("Enter the value of a:",a);
    scanf("%f",&a);
    printf("Enter the value of b:",b);
    scanf("%f",&b);
    printf("Enter the value of c:",c);
    scanf("%f",&c);

    sum=a+b+c;
    x=sum/3;

    printf("Average=%.2f",x);
}
