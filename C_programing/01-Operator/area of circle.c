#include<stdio.h>
int main()
{
    float r,area;
    printf("Enter redious:");
    scanf("%f",&r);

    area=3.1416*r*r;

    printf("Area of circle is:%.2f",area);
    getch();
}
