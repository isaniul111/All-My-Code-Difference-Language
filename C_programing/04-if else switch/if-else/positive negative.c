#include<stdio.h>
int main()
{
    int num;
    printf("Enter any number:");
    scanf("%d",&num);

    if(num>0)
        printf("Posotive");
    else if(num<0)
        printf("Negative");
    else
        printf("Zero");



    getch();
}
