#include<stdio.h>
double triangle_area(double b,double h);
int main()
{
    double base,height,area;

    printf("Enter Base:");
    scanf("%lf",&base);

    printf("Enter height:");
    scanf("%lf",height);

    area=triangle_area(base,height);

    printf("The Area is=%lf\n",area);

    return 0;
}
double triangle_area(double b,double h)
{
    double result=0.5*b*h;
    return result;
}
