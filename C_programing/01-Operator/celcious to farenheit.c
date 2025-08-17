#include<stdio.h>
int main()
{
    float c,f,C,F;
    printf("Enter temperature in celcious:");
    scanf("%f",&c);
    printf("Enter temperature in Farenheit:");
    scanf("%f",&f);

    C=(f-32)/1.8;
    F=9*c/5+32;

    printf("Farenheit temperature is:%.2f\n",F);
    printf("Celcious temprature is:%.2f",C);
    getch();
}
