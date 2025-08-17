#include<stdio.h>
void calculate_power(double base,double exp)
{
    double result=1,i;
    for(i=1;i<=exp;i++)
    {
        result=result*base;
    }
    printf("%.1lf\n",result);
}

int main()
{
    double base,exp;
    printf("Enter base:");
    scanf("%lf",&base);

    printf("Enter Exp:");
    scanf("%lf",&exp);

    calculate_power(base,exp);



    return 0;
}
