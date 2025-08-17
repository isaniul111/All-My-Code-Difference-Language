
#include<stdio.h>
int main()
{
    int choice;
    float temp,convertedtemp;

    prinf("Temperature convertion manu");
    prinf("1.Farenheit to Celcious");
    prinf("2.Celcious to Farenheit");
    prinf("Enter your choice:");
    scanf("%d",&choice);

    switch(choice)
    {
    case 1:
    {
        printf("Enter Fatenheit temperature:");
        scanf("%f",&temp);
        convertedtemp=(temp-32)/1.8;

        printf("Temperature in Celcious is:%f",convertedtemp);

    }
    case 2:
    {
        printf("Enter Celcious temperature:");
        scanf("%f",&temp);
        convertedtemp=(temp*9)/5+32;

        printf("Temperature in Fatenheit is:%f",convertedtemp);


    }
    default:
        printf("Not vaild number");

    }

    getch();
}
