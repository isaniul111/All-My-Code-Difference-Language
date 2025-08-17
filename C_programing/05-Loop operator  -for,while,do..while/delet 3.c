#include<stdio.h>
int main()
{
    int num,sum=0,initial,finalnum,rem,temp,fact,i;

    printf("Enter initial number:");
    scanf("%d",&initial);
    printf("Enter final number:");
    scanf("%d",&finalnum);


    for(i=initial; i<=finalnum; i++)
    {
        temp=i;
        while(temp!=0)
        {
            rem=temp%10;
            fact=1;
            for(i=1; i<=fact; i++)
            {
                fact=fact*i;
            }
            sum=sum+fact;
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
