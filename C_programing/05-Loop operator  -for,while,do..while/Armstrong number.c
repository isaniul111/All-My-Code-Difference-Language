#include<stdio.h>
int main()
{
    int num,r,temp,initial,finalnum,sum=0,i;

    printf("Enter initial number:");
    scanf("%d",&initial);
    printf("Enter final number:");
    scanf("%d",&finalnum);

    for(i=initial; i<=finalnum; i++)
    {
        temp=i;

        while(temp!=0)
        {
            r=temp%10;
            sum=sum+r*r*r;
            temp=temp/10;
        }
        if(sum==i)
        {
            printf("%d\n",i);
        }
        sum=0;
    }

    getch();
}
