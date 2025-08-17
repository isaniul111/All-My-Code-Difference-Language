#include<stdio.h>
int main()
{
    int a=5,b=10;

    a=a-b;  //=5-10=-5
    b=a+b;  //=-5+10=5
    a=b-a;  //=5-(-5)=10

    printf("num 1=%d\n",a);
    printf("num 2=%d",b);

    return 0;

}

