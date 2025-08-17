#include<stdio.h>
int main()
{
    int choice;
    float temp,math;

    printf("Temperature convertion manu\n");
    printf("1.Farenheit to Celcious\n");
    printf("2.Celcious to Farenheit\n");
    printf("Enter your choice:");
    scanf("%d",&choice);

    switch(choice)
    {
    case 1:
        {
            printf("Enter Fatenheit temperature:");
            scanf("%f",&temp);
            math=(temp-32)/1.8;

            printf("Temperature in Celcious is:%f",math);
            break;
        }
    case 2:
        {
            printf("Enter Celcious temperature:");
            scanf("%f",&temp);
            math=(1.8*temp)+32;

            printf("Temperature in Fatenheit is:%f",math);
            break;
        }
    default:
        printf("Not vaild number");

    }

    getch();
}

