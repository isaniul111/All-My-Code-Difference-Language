#include<stdio.h>
int main()
{
    int n,i,sum=0;
    printf("Enter any number:");
    scanf("%d",&n);

    for(i=1; i<=n; i=i+3)
    {
        sum=sum+pow(i,3);
    }
    printf("%d\n",sum);


    getch();
}
