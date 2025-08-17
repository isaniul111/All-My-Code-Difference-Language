#include<stdio.h>
int main()
{
    double n,i,sum=0;
    printf("Enter last number:");
    scanf("%lf",&n);

    for(i=1; i<=n; i++)
    {
        sum=sum+i;

        if(i==1)
            printf("\n 1 +");
        else if(i==n)
            printf("(1/%lf)",i);
        else
            printf("(1/%lf)+",i);
    }
    printf("=%.2lf",sum);

    getch();
}
